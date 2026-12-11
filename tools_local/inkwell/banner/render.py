#!/usr/bin/env python3
"""Render Inkwell's README hero and tour plates to PNG, light and dark.

    python3 tools_local/inkwell/banner/render.py hero [layout] [out_dir]
    python3 tools_local/inkwell/banner/render.py plates [out_dir]

Everything on them is a real firmware screenshot. Take the gallery shots
(tools_local/inkwell/gallery.list; in CI: gh workflow run inkwell-shots.yml
-f set=gallery, published to the inkwell-shots-out branch), then pick.sh
copies the ones in picks.txt into inkwell-site/screens, which the site,
banner.html and plates.html all read. Needs Playwright and Chrome or Chromium; Pillow quantises
the result so it stays small.
"""
import asyncio
import pathlib
import sys

from PIL import Image
from playwright.async_api import async_playwright

HERE = pathlib.Path(__file__).resolve().parent
DOCS = HERE.parents[2] / "docs" / "inkwell"
MODE = sys.argv[1] if len(sys.argv) > 1 else "hero"


def save(raw, out, colors=128):
    img = Image.open(raw).convert("RGB")
    img.quantize(colors=colors, method=Image.Quantize.MEDIANCUT, dither=Image.Dither.NONE).save(out)
    raw.unlink()
    print(out)


async def main():
    async with async_playwright() as p:
        chrome = next((c for c in ["/usr/bin/google-chrome", "/usr/bin/chromium"] if pathlib.Path(c).exists()), None)
        browser = await p.chromium.launch(executable_path=chrome, args=["--allow-file-access-from-files"])
        page = await browser.new_page(viewport={"width": 2400, "height": 1200})
        if MODE == "hero":
            layout = sys.argv[2] if len(sys.argv) > 2 else "a"
            out = pathlib.Path(sys.argv[3]) if len(sys.argv) > 3 else DOCS
            out.mkdir(parents=True, exist_ok=True)
            for theme in ["light", "dark"]:
                await page.goto(f"file://{HERE}/banner.html?layout={layout}&theme={theme}")
                await page.evaluate("document.fonts.ready")
                await page.wait_for_timeout(300)
                raw = out / f"hero-{theme}.raw.png"
                await page.screenshot(path=str(raw))
                save(raw, out / f"hero-{theme}.png")
        else:
            out = pathlib.Path(sys.argv[2]) if len(sys.argv) > 2 else DOCS / "tour"
            out.mkdir(parents=True, exist_ok=True)
            await page.goto(f"file://{HERE}/plates.html")
            names = await page.evaluate("window.PLATE_NAMES")
            for name in names:
                for theme in ["light", "dark"]:
                    await page.goto(f"file://{HERE}/plates.html?plate={name}&theme={theme}")
                    await page.evaluate("document.fonts.ready")
                    await page.wait_for_timeout(300)
                    raw = out / f"{name}-{theme}.raw.png"
                    await page.screenshot(path=str(raw), full_page=True)
                    save(raw, out / f"{name}-{theme}.png")
        await browser.close()


asyncio.run(main())
