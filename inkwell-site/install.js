// Installs the latest Inkwell image on a reTerminal Sticky over Web Serial.
// esptool-js (vendor/esptool.js, Apache-2.0) does the talking; this file only
// fetches the image, drives the steps and reports progress.
import { ESPLoader, Transport } from "./vendor/esptool.js";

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

    const started = performance.now();
    say(`Installing Inkwell ${image.version}…`);
    await loader.writeFlash({
      fileArray: [{ data: image.data, address: image.address }],
      flashMode: "keep",
      flashFreq: "keep",
      flashSize: "keep",
      eraseAll: false,
      compress: true,
      reportProgress: (_, written, total) => {
        const done = written / total;
        fill.style.width = `${(done * 100).toFixed(1)}%`;
        const elapsed = (performance.now() - started) / 1000;
        const left = done > 0.03 ? Math.max(0, Math.round(elapsed / done - elapsed)) : null;
        say(`Installing Inkwell ${image.version}: ${Math.floor(done * 100)}%` + (left === null ? "" : `, about ${left < 60 ? `${left} s` : `${Math.ceil(left / 60)} min`} left`));
      },
    });
    await loader.after("hard_reset");
    const took = Math.round((performance.now() - started) / 1000);
    fill.style.width = "100%";
    say(`Done in ${took < 60 ? `${took} s` : `${Math.floor(took / 60)} min ${took % 60} s`}. The Sticky is restarting with Inkwell ${image.version}.`);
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
