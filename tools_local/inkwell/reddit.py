#!/usr/bin/env python3
"""Two gallery images for posting Inkwell: real firmware screens, 3 x 3.

    python3 tools_local/inkwell/reddit.py SHOTS_DIR OUT_DIR

SHOTS_DIR holds the gallery shots (tools_local/inkwell/gallery.list, run in
CI with `gh workflow run inkwell-shots.yml -f set=gallery` and published to
the inkwell-shots-out branch). Screens are pasted at exactly 2x with
nearest-neighbour scaling, so every firmware pixel stays a sharp 2x2 block,
and laid out at the panel's own 3:5 proportions on a light grey sheet.
"""
import pathlib
import sys

from PIL import Image, ImageDraw, ImageFont

SHOTS = pathlib.Path(sys.argv[1])
OUT = pathlib.Path(sys.argv[2])
ROOT = pathlib.Path(__file__).resolve().parents[2]
FONT = ROOT / "inkwell-site" / "fonts" / "inter-latin-600-normal.woff2"

S = 2                         # output scale; screens are 480 x 800 at 1x
SCREEN = (480, 800)
MARGIN, GAP_X, GAP_Y = 120, 60, 64
TOP, CAPTION = 150, 54
PAPER, INK, MUTE, HAIR = (232, 231, 226), (22, 22, 21), (110, 108, 102), (198, 196, 189)

SHEETS = {
    "inkwell-1-clocks-and-dashboards": ("Clocks & dashboards", [
        ("g_hoy_4", "Today · The Daily"), ("g_hoy_7", "Today · Poster"), ("g_hoy_11", "Today · Almanac"),
        ("g_reloj_4", "Noir"), ("g_reloj_6", "Capsule"), ("g_reloj_8", "Words"),
        ("g_weather_1", "Weather"), ("g_markets_1", "Markets"), ("g_reloj_9", "Analog"),
    ]),
    "inkwell-2-beyond-the-clock": ("Beyond the clock", [
        ("g_rss_1", "RSS"), ("g_news_1", "Kagi News"), ("g_theory_1", "Music Theory"),
        ("g_pomodoro", "Pomodoro"), ("g_rpn", "RPN 12C"), ("g_chess_10", "Chess"),
        ("g_tak_8", "Tak"), ("g_minesweeper_4", "Minesweeper"), ("g_mastermind_22", "Mastermind"),
    ]),
}


def font(size):
    return ImageFont.truetype(str(FONT), size * S)


def spaced(draw, xy, text, f, track, fill):
    x, y = xy
    for ch in text:
        draw.text((x, y), ch, font=f, fill=fill)
        x += draw.textlength(ch, font=f) + track * S


def sheet(title, items):
    cols, rows = 3, (len(items) + 2) // 3
    w = 2 * MARGIN + cols * SCREEN[0] + (cols - 1) * GAP_X
    h = TOP + rows * (SCREEN[1] + CAPTION) + (rows - 1) * GAP_Y + MARGIN - 20
    img = Image.new("RGB", (w * S, h * S), PAPER)
    d = ImageDraw.Draw(img)
    spaced(d, (MARGIN * S, 62 * S), title.upper(), font(22), 6, INK)
    d.rectangle((MARGIN * S, 104 * S, (w - MARGIN) * S, 107 * S - 1), fill=INK)
    cap = font(17)
    for i, (shot, label) in enumerate(items):
        c, r = i % cols, i // cols
        x = MARGIN + c * (SCREEN[0] + GAP_X)
        y = TOP + r * (SCREEN[1] + CAPTION + GAP_Y)
        screen = Image.open(SHOTS / f"{shot}.png").convert("RGB")
        assert screen.size == SCREEN, (shot, screen.size)
        d.rectangle(((x - 1) * S, (y - 1) * S, (x + SCREEN[0] + 1) * S - 1, (y + SCREEN[1] + 1) * S - 1), fill=HAIR)
        img.paste(screen.resize((SCREEN[0] * S, SCREEN[1] * S), Image.NEAREST), (x * S, y * S))
        spaced(d, (x * S, (y + SCREEN[1] + 20) * S), label.upper(), cap, 3.4, MUTE)
    return img


OUT.mkdir(parents=True, exist_ok=True)
for name, (title, items) in SHEETS.items():
    path = OUT / f"{name}.png"
    sheet(title, items).save(path)
    print(path)
