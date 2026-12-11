#!/usr/bin/env python3
"""Render Inkwell's README hero (banner.html) to PNG, light and dark.

    python3 tools_local/inkwell/banner/render.py [layout] [out_dir]

The screens are real firmware screenshots from the gallery shots
(tools_local/inkwell/gallery.list, published to the inkwell-shots-out
branch); copy the ones the layout names into tools_local/inkwell/banner/screens/
as today.png, clock.png, clock2.png and game.png. Needs Playwright and Chrome
(or Chromium). Pillow quantises the result so it stays small.
"""
import asyncio
import pathlib
import sys

from PIL import Image
from playwright.async_api import async_playwright

HERE = pathlib.Path(__file__).resolve().parent
LAYOUT = sys.argv[1] if len(sys.argv) > 1 else "a"
OUT = pathlib.Path(sys.argv[2]) if len(sys.argv) > 2 else HERE.parents[2] / "docs" / "inkwell"


async def main():
    async with async_playwright() as p:
        chrome = next((c for c in ["/usr/bin/google-chrome", "/usr/bin/chromium"] if pathlib.Path(c).exists()), None)
        browser = await p.chromium.launch(executable_path=chrome, args=["--allow-file-access-from-files"])
        page = await browser.new_page(viewport={"width": 2400, "height": 1200})
        for theme in ["light", "dark"]:
            await page.goto(f"file://{HERE}/banner.html?layout={LAYOUT}&theme={theme}")
            await page.evaluate("document.fonts.ready")
            await page.wait_for_timeout(300)
            raw = OUT / f"hero-{theme}.raw.png"
            await page.screenshot(path=str(raw))
            img = Image.open(raw).convert("RGB").quantize(colors=96, method=Image.Quantize.MEDIANCUT, dither=Image.Dither.NONE)
            img.save(OUT / f"hero-{theme}.png")
            raw.unlink()
            print(OUT / f"hero-{theme}.png")
        await browser.close()


asyncio.run(main())
