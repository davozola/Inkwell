#!/usr/bin/env python3
"""Reddit gallery slides: real firmware screens and real photos, 1600 x 1200.

    python3 tools_local/inkwell/reddit.py SHOTS_DIR OUT_DIR [MANCALA_ORIGINAL]

SHOTS_DIR holds the gallery shots (tools_local/inkwell/gallery.list, run in
CI with `gh workflow run inkwell-shots.yml -f set=gallery` and published to
the inkwell-shots-out branch). Every slide is 4:3, so Reddit shows the whole
gallery at one size on desktop and mobile. A screen slide carries four
480 x 800 panels at 0.75 (box filter, the panel's own 3:5). A photo slide
carries device photos from docs/inkwell/photos at their own 3:4, resized and
nothing else, on the same paper. The landscape Mancala slide is cropped from
the full-size original when its path is given.
"""
import pathlib
import sys

from PIL import Image, ImageDraw, ImageFont, ImageOps

SHOTS = pathlib.Path(sys.argv[1])
OUT = pathlib.Path(sys.argv[2])
MANCALA = pathlib.Path(sys.argv[3]) if len(sys.argv) > 3 else None
ROOT = pathlib.Path(__file__).resolve().parents[2]
PHOTOS = ROOT / "docs" / "inkwell" / "photos"
FONT = ROOT / "inkwell-site" / "fonts" / "inter-latin-600-normal.woff2"

W, H = 1600, 1200
PAPER, INK, MUTE, HAIR = (232, 231, 226), (22, 22, 21), (110, 108, 102), (198, 196, 189)
SW, SH = 360, 600   # a 480 x 800 panel at 0.75
MARGIN = 40
STAGGER = 96        # the 2nd and 4th screen sit lower

SCREENS = [
    ("clocks", "Clock faces", [("g_reloj_4", "Noir"), ("g_reloj_6", "Capsule"), ("g_reloj_8", "Words"), ("g_reloj_9", "Analog")]),
    ("today", "Today, your day on one page", [("g_hoy_4", "The Daily"), ("g_hoy_7", "Poster"), ("g_hoy_10", "Ticket"), ("g_hoy_11", "Almanac")]),
    ("desk", "On the desk", [("g_weather_1", "Weather"), ("g_markets_1", "Markets"), ("g_naval_1", "Naval weather"), ("g_hoy_5", "Today · Calm")]),
    ("reading", "Reading", [("g_rss_1", "RSS"), ("g_news_1", "Kagi News"), ("g_wikipedia_1", "Wikipedia"), ("g_discover_1", "Discover")]),
    ("music-tools", "Music & tools", [("g_theory_1", "Music theory · Chords"), ("g_theory_3", "Music theory · Rhythm"), ("g_rpn", "RPN 12C"), ("g_pomodoro", "Pomodoro")]),
    ("games", "Games", [("g_chess_10", "Chess"), ("g_tak_8", "Tak"), ("g_minesweeper_4", "Minesweeper"), ("g_mastermind_22", "Mastermind")]),
    ("more-games", "More games", [("g_sudoku_8", "Sudoku"), ("g_hive_4", "Hive"), ("g_misterios_3", "Mysteries"), ("g_laberint_1", "Kids · Maze")]),
]
PHOTO_PAIRS = [
    ["capsule-clock", "word-clock"], ["today", "weather"], ["markets", "rss"],
    ["noir-clock", "tak"],
]
CAPTIONS = {"capsule-clock": "Capsule", "word-clock": "Words", "today": "Today", "weather": "Weather",
            "markets": "Markets", "rss": "RSS", "noir-clock": "Noir", "tak": "Tak", "maze": "Kids · Maze",
            "mancala": "Mancala"}


def caps(d, xy, text, size, track, fill, right=False):
    f = ImageFont.truetype(str(FONT), size)
    text = text.upper()
    width = sum(d.textlength(c, font=f) + track for c in text) - track
    x, y = xy
    if right:
        x -= width
    for c in text:
        d.text((x, y), c, font=f, fill=fill)
        x += d.textlength(c, font=f) + track


def sheet(title):
    img = Image.new("RGB", (W, H), PAPER)
    d = ImageDraw.Draw(img)
    caps(d, (MARGIN, 46), title, 19, 5, INK)
    caps(d, (W - MARGIN, 46), "Inkwell · real firmware" if title != "On a real desk" else "Inkwell · real device", 15, 4, MUTE, right=True)
    d.rectangle((MARGIN, 84, W - MARGIN, 86), fill=INK)
    return img, d


def screen_slide(title, items):
    img, d = sheet(title)
    gap = (W - 2 * MARGIN - 4 * SW) // 3
    block = SH + STAGGER + 40
    top = 86 + (H - 86 - block) // 2
    for i, (shot, label) in enumerate(items):
        x = MARGIN + i * (SW + gap)
        y = top + (STAGGER if i % 2 else 0)
        s = Image.open(SHOTS / f"{shot}.png").convert("L")
        assert s.size == (480, 800), (shot, s.size)
        d.rectangle((x - 1, y - 1, x + SW, y + SH), fill=HAIR)
        img.paste(s.resize((SW, SH), Image.BOX), (x, y))
        caps(d, (x, y + SH + 16), label, 14, 3, MUTE)
    return img


def photo_slide(names):
    img, d = sheet("On a real desk")
    ims = [Image.open(PHOTOS / f"{n}.jpg").convert("RGB") for n in names]
    top, bottom, gap = 112, H - 64, 28
    h = bottom - top
    fit = lambda h: sum(round(im.width * h / im.height) for im in ims) + gap * (len(ims) - 1)
    while fit(h) > W - 2 * MARGIN:
        h -= 1
    x, y = (W - fit(h)) // 2, top + (bottom - top - h) // 2
    for n, im in zip(names, ims):
        w = round(im.width * h / im.height)
        img.paste(im.resize((w, h), Image.LANCZOS), (x, y))
        caps(d, (x, y + h + 12), CAPTIONS[n], 14, 3, MUTE)
        x += w + gap
    return img


def mancala_slide():
    img, d = sheet("On a real desk")
    src = ImageOps.exif_transpose(Image.open(MANCALA)).convert("RGB")
    w, h = src.size
    ch = round(w * 3 / 4)
    top = round(h * 0.56 - ch / 2)
    photo = src.crop((0, top, w, top + ch))
    ph = H - 112 - 64
    pw = round(ph * 4 / 3)
    img.paste(photo.resize((pw, ph), Image.LANCZOS), ((W - pw) // 2, 112))
    caps(d, ((W - pw) // 2, 112 + ph + 12), "Mancala, turned on its side", 14, 3, MUTE)
    return img


OUT.mkdir(parents=True, exist_ok=True)
for k, (slug, title, items) in enumerate(SCREENS, 1):
    p = OUT / f"inkwell-screens-{k}-{slug}.png"
    screen_slide(title, items).save(p)
    print(p)
for k, names in enumerate(PHOTO_PAIRS, 1):
    p = OUT / f"inkwell-photos-{k}-{'-'.join(names)}.png"
    photo_slide(names).save(p)
    print(p)
if MANCALA:
    p = OUT / f"inkwell-photos-{len(PHOTO_PAIRS) + 1}-mancala-landscape.png"
    mancala_slide().save(p)
    print(p)
