#!/usr/bin/env python3
"""Lay simulator screenshots side by side in dark bezels on a paper background,
the way docs/inkwell/hero.png and games.png look.

    tools_local/inkwell/frame.py out.png shot1.png shot2.png ...
"""
import sys

from PIL import Image, ImageDraw, ImageFilter

BG = (244, 241, 234)
BEZEL = (42, 42, 42)
SCREEN_W, SCREEN_H = 480, 800
PAD = 22          # bezel around the screen
GAP = 40          # between devices
MARGIN = 48       # around the whole strip
RADIUS = 34


def main():
    out, shots = sys.argv[1], sys.argv[2:]
    dev_w, dev_h = SCREEN_W + 2 * PAD, SCREEN_H + 2 * PAD
    width = 2 * MARGIN + len(shots) * dev_w + (len(shots) - 1) * GAP
    height = 2 * MARGIN + dev_h
    canvas = Image.new("RGB", (width, height), BG)

    shadow = Image.new("L", (width, height), 0)
    sd = ImageDraw.Draw(shadow)
    for i in range(len(shots)):
        x = MARGIN + i * (dev_w + GAP)
        sd.rounded_rectangle((x + 6, MARGIN + 14, x + dev_w + 6, MARGIN + dev_h + 14), RADIUS, fill=90)
    shadow = shadow.filter(ImageFilter.GaussianBlur(14))
    canvas.paste(Image.new("RGB", (width, height), (170, 165, 155)), (0, 0), shadow)

    draw = ImageDraw.Draw(canvas)
    for i, path in enumerate(shots):
        x = MARGIN + i * (dev_w + GAP)
        draw.rounded_rectangle((x, MARGIN, x + dev_w, MARGIN + dev_h), RADIUS, fill=BEZEL)
        shot = Image.open(path).convert("RGB")
        if shot.size != (SCREEN_W, SCREEN_H):
            shot = shot.resize((SCREEN_W, SCREEN_H), Image.LANCZOS)
        canvas.paste(shot, (x + PAD, MARGIN + PAD))
    canvas.save(out, optimize=True)


if __name__ == "__main__":
    main()
