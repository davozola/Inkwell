// Installs the latest Inkwell image on a reTerminal Sticky over Web Serial.
// esptool-js (vendor/esptool.js, Apache-2.0) does the talking; this file only
// fetches the image, drives the steps and reports progress.
import { ESPLoader, Transport } from "./vendor/esptool.js";
import { md5 } from "./md5.js";

// Updates only rewrite what changed: the image is compared with the flash in
// blocks of this size (a whole number of 4 KB sectors) and equal blocks are
// skipped. Each comparison is a round trip, so blocks are large: a changed
// block costs a little more to write, an unchanged one much less to check.
const BLOCK = 1024 * 1024;

const button = document.getElementById("install-button");
const status = document.getElementById("install-status");
const bar = document.getElementById("install-bar");
const fill = document.getElementById("install-fill");

function say(text) {
  status.textContent = text;
}

if (!("serial" in navigator)) {
  button.disabled = true;
  say("Your browser can't talk to USB devices. Open this page in Chrome or Edge on a computer, or use the terminal below.");
} else {
  button.addEventListener("click", install);
}

async function fetchImage() {
  const manifest = await (await fetch("firmware/manifest.json", { cache: "no-store" })).json();
  const part = manifest.builds[0].parts[0];
  const response = await fetch(new URL(part.path, new URL("firmware/manifest.json", location.href)), { cache: "no-store" });
  if (!response.ok) throw new Error(`could not download the firmware (${response.status})`);
  return { version: manifest.version, data: new Uint8Array(await response.arrayBuffer()), address: part.offset };
}

// The blocks of the image that differ from the flash, joined into runs.
async function changedParts(loader, image) {
  // The same version already installed: one comparison says so.
  try {
    if ((await loader.flashMd5sum(image.address, image.data.length)) === md5(image.data)) return [];
  } catch {
    // compare block by block below
  }
  const runs = [];
  const blocks = Math.ceil(image.data.length / BLOCK);
  for (let off = 0; off < image.data.length; off += BLOCK) {
    const chunk = image.data.subarray(off, Math.min(off + BLOCK, image.data.length));
    fill.style.width = `${((off / image.data.length) * 100).toFixed(1)}%`;
    say(`Checking what is already on the Sticky: ${off / BLOCK + 1} of ${blocks}…`);
    let same = false;
    try {
      same = (await loader.flashMd5sum(image.address + off, chunk.length)) === md5(chunk);
    } catch {
      same = false;
    }
    if (same) continue;
    const last = runs[runs.length - 1];
    if (last && last.end === off) last.end = off + chunk.length;
    else runs.push({ start: off, end: off + chunk.length });
  }
  return runs.map((r) => ({ data: image.data.slice(r.start, r.end), address: image.address + r.start }));
}

async function install() {
  let port;
  try {
    port = await navigator.serial.requestPort();
  } catch {
    return; // closed the port picker
  }
  button.disabled = true;
  bar.hidden = false;
  fill.style.width = "0%";
  let transport;
  try {
    say("Downloading Inkwell…");
    const image = await fetchImage();

    say("Connecting to the Sticky…");
    transport = new Transport(port, false);
    const loader = new ESPLoader({ transport, baudrate: 921600, romBaudrate: 115200, terminal: undefined });
    const chip = await loader.main();
    if (!/ESP32-S3/i.test(chip)) throw new Error(`this is an ${chip}, not a reTerminal Sticky`);

    say("Checking what is already on the Sticky…");
    const parts = await changedParts(loader, image);
    if (parts.length === 0) {
      await loader.after("hard_reset");
      fill.style.width = "100%";
      say(`Inkwell ${image.version} is already on this Sticky. Nothing to install.`);
      return;
    }
    const changed = parts.reduce((n, p) => n + p.data.length, 0);
    const started = performance.now();
    say(`Installing Inkwell ${image.version}…`);
    let before = 0;
    const sizes = parts.map((p) => p.data.length);
    await loader.writeFlash({
      fileArray: parts,
      flashMode: "keep",
      flashFreq: "keep",
      flashSize: "keep",
      eraseAll: false,
      compress: true,
      reportProgress: (index, written, total) => {
        before = sizes.slice(0, index).reduce((n, x) => n + x, 0);
        const done = Math.min(1, (before + (total ? written / total : 0) * sizes[index]) / changed);
        fill.style.width = `${(done * 100).toFixed(1)}%`;
        const elapsed = (performance.now() - started) / 1000;
        const left = done > 0.03 ? Math.max(0, Math.round(elapsed / done - elapsed)) : null;
        say(`Installing Inkwell ${image.version}: ${Math.floor(done * 100)}%` + (left === null ? "" : `, about ${left < 60 ? `${left} s` : `${Math.ceil(left / 60)} min`} left`));
      },
    });
    await loader.after("hard_reset");
    const took = Math.round((performance.now() - started) / 1000);
    fill.style.width = "100%";
    const mb = (n) => (n / 1048576).toFixed(1);
    say(`Done in ${took < 60 ? `${took} s` : `${Math.floor(took / 60)} min ${took % 60} s`}, writing ${mb(changed)} of ${mb(image.data.length)} MB. The Sticky is restarting with Inkwell ${image.version}.`);
  } catch (error) {
    say(`Installation failed: ${error.message || error}. Unplug the Sticky, plug it back in and try again; if it keeps failing, hold its boot button while plugging it in.`);
  } finally {
    try {
      if (transport) await transport.disconnect();
    } catch {
      // already closed
    }
    button.disabled = false;
  }
}
