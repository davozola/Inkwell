<p align="center">
  <img src="docs/inkwell/banner.jpg" alt="Five photos of a reTerminal Sticky on a desk running Inkwell: a capsule clock, the Today page, a word clock, the weather and an RSS reader" width="100%">
</p>

<h1 align="center">Inkwell</h1>

<p align="center">
  <strong>A little screen. A lot to explore.</strong><br>
  Open-source firmware that turns the Seeed reTerminal Sticky into an e-ink desk companion.
</p>

<p align="center">
  <a href="https://davozola.github.io/Inkwell/#install"><strong>Install from your browser</strong></a> &nbsp;·&nbsp;
  <a href="https://davozola.github.io/Inkwell/">Website</a> &nbsp;·&nbsp;
  <a href="https://github.com/davozola/Inkwell/releases/latest">Latest release</a> &nbsp;·&nbsp;
  <a href="#everything-on-it">What's on it</a> &nbsp;·&nbsp;
  <a href="README.es.md">Español</a>
</p>

---

The [reTerminal Sticky](https://www.seeedstudio.com/reTerminal-Sticky-p-6861.html) is a 3.97-inch e-paper
screen with touch, Wi-Fi, Bluetooth, a microphone and a temperature sensor,
made to sit on a desk. Inkwell started as a few apps for mine. Then came a
clock, a weather page, a couple of games, a Catalan course, a Bluetooth slide
clicker…

Things got a little out of hand, in a good way. It's now **30 apps and 50+
games**, every one of them drawn for e-paper rather than ported to it, and it
installs from your browser in a few minutes.

- **A desk clock with eleven faces**, and a Today page that puts your whole day on one sheet.
- **A calm reader**: books (it's built on CrossPoint), RSS, Kagi News, Hacker News, Wikipedia.
- **A Bluetooth sidekick** that clicks your slides and fires your shortcuts, with nothing to install on the computer.
- **A tiny console**: Chess, Go, Hive, Tak, Mancala, logic puzzles, detective cases, and ten games for small children.
- **No Inkwell account, no companion app, no telemetry.** Free and MIT licensed.

<p align="center">
  <img src="docs/inkwell/photos/noir-clock.jpg" width="24%" alt="Noir clock face">
  <img src="docs/inkwell/photos/markets.jpg" width="24%" alt="The Markets panel">
  <img src="docs/inkwell/photos/tak.jpg" width="24%" alt="Tak, a board game, on a five by five board">
  <img src="docs/inkwell/photos/maze.jpg" width="24%" alt="A children's maze from KIDS">
</p>
<p align="center"><sub>Every photo here is a real Sticky running Inkwell, shot on a desk.</sub></p>

## Install

You need a reTerminal Sticky, a USB-C cable and a computer.

**From your browser (easiest).** Open the
[install page](https://davozola.github.io/Inkwell/#install) in Chrome or Edge,
connect the Sticky, wake it up, press **Install Inkwell** and pick it from the
list. It takes about five minutes and the Sticky restarts into Inkwell. Your SD
card isn't touched.

**From the terminal.** Download `inkwell-sticky-full.bin` from the
[latest release](https://github.com/davozola/Inkwell/releases/latest), then:

```bash
pip install esptool
esptool.py --chip esp32s3 --baud 921600 write_flash 0x0 inkwell-sticky-full.bin
```

If esptool can't find the Sticky, add `--port` (`/dev/cu.usbmodem1101` on a
Mac, `/dev/ttyACM0` on Linux, `COM5` on Windows). If it still doesn't show up,
hold the boot button while plugging it in.

Updates are installed the same way. Inkwell uses one large app slot on the
Sticky, so it doesn't update itself over Wi-Fi.

## Everything on it

Sorted by when you'd reach for it. Labels say what an app needs beyond the
Sticky itself; anything without one works offline.

<img src="docs/inkwell/photos/today.jpg" width="200" align="right" alt="The Today page on a reTerminal Sticky">

### On your desk

| | |
| --- | --- |
| **Clock** | Eleven faces, each with its own type: editorial, dot matrix, poster, grotesque, noir, terminal, capsule, pixel, analog, handwritten, and one that says the time in words. Sets itself over Wi-Fi. |
| **Today** `Wi-Fi` | Time, weather, markets, the sea and this day in history on one page. Ten designs; tap any part to open its app. |
| **Weather** `Wi-Fi` | Open-Meteo forecasts for up to six cities. |
| **Naval Weather** `Wi-Fi` | Wind in knots, waves, swell and water temperature. Can use your own meteoblue key. |
| **Markets** `Wi-Fi` | Three tickers out of twenty-one, a detail page for each, and your portfolio. |
| **Room** | Temperature and humidity from the Sticky's own sensor, with the last 24 hours. |
| **Pomodoro** | A focus timer that rings even when you're in another app. |
| **Wallpapers** | 66 public-domain prints (Hokusai, Hiroshige, Dürer, Piranesi…) dithered for the sleep screen. Built in. |
| **Chess Clock** | With increment; each player taps their half. |

### Read

| | |
| --- | --- |
| **Books** | The full [CrossPoint](https://github.com/crosspoint-reader/crosspoint-reader) reader: EPUB, fonts, dictionary, KOReader sync. |
| **RSS** `Wi-Fi` | Your own sites, newest first, set up from your phone with a QR code. |
| **News** `Wi-Fi` | Today's edition of [Kagi News](https://news.kagi.com), by topic, with favourites saved to the card. |
| **Hacker News** `Wi-Fi` | The front page and the articles behind it. |
| **The Batch** `Wi-Fi` | DeepLearning.AI's weekly newsletter, story by story. |
| **Reading Stats** | Your reading, in numbers. |

### Listen

| | |
| --- | --- |
| **Jukebox** `Wi-Fi` `Plex account` | A remote for Plexamp: cover art, queue, volume. Links to your Plex account; nothing to install on the player. |
| **Liner Notes** | Notes on the records in *your* collection, from a pack you build, with a button that plays the album through Jukebox. |
| **FM-1 Guides** | Guides to six community firmwares for the M-VAVE FM-1 synth. In Spanish. |

### Work

| | |
| --- | --- |
| **Presenter** `Bluetooth` | A slide clicker for PowerPoint, Keynote and Google Slides, with a talk timer. Pairs as a keyboard. |
| **Deck** `Bluetooth` | Pages of shortcut buttons for macOS, Windows, Chrome, Office and ON1 Photo RAW. |
| **Voice** `Wi-Fi` `your API key` | Speak for up to a minute; Gemini or OpenAI (your key) turns it into a titled note with a summary and transcript. |
| **Notes** · **Handwriting** | Lists you tick off with one hand, and a notebook for your finger. |
| **Calculator** · **RPN 12C** | Big keys, and an HP-12C-style financial calculator. |

### Explore

| | |
| --- | --- |
| **Wikipedia** `Wi-Fi` | English or Spanish, following the device language, kept on the card once read. |
| **On This Day** `Wi-Fi` | What happened on a day like today. |
| **Discover** `Wi-Fi` | What's new and rising on GitHub, by topic. |
| **Music Theory** | Scales, chords, progressions and Euclidean rhythms. |
| **Parlem** · **Dita** | Catalan for beginners: 300 useful phrases with tips, and a Catalan saying a day. |

### Play

<img src="docs/inkwell/photos/mancala.jpg" width="200" align="right" alt="Mancala in landscape on a reTerminal Sticky">

Fifty-two games, many with a computer opponent at three levels.

- **Board and strategy:** Chess, Go (9×9 to 19×19), Hive, Tak, Mancala, Reversi, Checkers, Connect Four, Hex, Dots and Boxes, Battleship, Toy Battle
- **Cards and dice:** Solitaire, Hearts, Jaipur, Sea Salt, Underhand, Yahtzee, Knucklebones
- **Puzzles:** Sudoku, Kakuro, Picross, D&Diagrams, Slitherlink, Shikaku, Akari, Hashi, Minesweeper, Mastermind, Triples, Tactics (Lichess puzzles)
- **Words and deduction:** Wordle, Connections and Trivia (`Wi-Fi` for their puzzles), Murdle, Mysteries (six detective cases)
- **With friends:** Insider, Forehead, Wavelength, Inner Clock
- **For little ones:** KIDS, ten picture games in English, Spanish or Catalan (pictures, pairs, letters, numbers, a mole to whack, memory, sums, a maze, dots to join), plus Paint

Each of the apps and games Inkwell adds, in more detail: [docs/inkwell/apps.md](docs/inkwell/apps.md).

<br clear="right">

<p align="center">
  <img src="docs/inkwell/games.png" alt="Screen captures of some of Inkwell's games" width="100%">
</p>

## What it needs, honestly

- **Nothing extra** for the clock (once it knows the time), books, the room
  sensor, wallpapers, notes, calculators, Music Theory, the Catalan apps and
  almost every game.
- **Wi-Fi** for the apps marked `Wi-Fi`. Each talks to its source directly
  (Open-Meteo, Kagi News, Wikipedia, GitHub…); the Hacker News and The Batch
  readers fetch article text through [r.jina.ai](https://jina.ai/reader).
- **Your own account or key** for Jukebox (Plex) and Voice (Gemini or OpenAI),
  and optionally meteoblue in Naval Weather. Keys are kept as files on your SD
  card.

There's no Inkwell account, no companion app and no telemetry: the firmware
doesn't report anything about you or your device.

Apps and games follow the device language, **English** or **Spanish**. KIDS
also speaks Catalan.

## Hardware

Inkwell runs on the **Seeed reTerminal Sticky** (ESP32-S3, 3.97" 800×480
e-paper with touch). That's the only device it's built and tested
for. The underlying CrossPoint firmware also runs on Xteink e-readers; if
that's what you have, use [CrossPoint](https://github.com/crosspoint-reader/crosspoint-reader)
or [CrossPlay](https://github.com/ma-r-s/crossplay).

## Build it yourself

```bash
pip install platformio
git clone --recursive https://github.com/davozola/Inkwell
cd Inkwell
pio run -e gh_release_sticky
```

Apps live in [`src/apps_local/`](src/apps_local/), one folder each. A good
place to start is [docs/building-apps.md](docs/building-apps.md) and the
[shelf](docs/shelf.md), which is where apps and games are registered.

## Contributing

Bugs and ideas are very welcome: [open an issue](https://github.com/davozola/Inkwell/issues/new/choose).
Reader problems (EPUB rendering, fonts, sync) usually belong upstream in
CrossPoint; the issue form points you there. See
[CONTRIBUTING.md](CONTRIBUTING.md) before sending a pull request.

## Credits

Inkwell stands on two projects and wouldn't exist without them.

- **[CrossPoint Reader](https://github.com/crosspoint-reader/crosspoint-reader)**,
  by the CrossPoint Reader organisation and its contributors: the open-source
  e-reader firmware Inkwell is built on, with the reader, the display and touch
  drivers, fonts, sync and device support.
- **[CrossPlay](https://github.com/ma-r-s/crossplay)**, by
  **[Mario Ruiz](https://github.com/ma-r-s)**: a fork of CrossPoint that added
  the app and games platform, the shelf and many of the games. Inkwell began as
  a fork of CrossPlay, and a lot of what you see here is Mario's work. If you
  like the games, go and star his project.

Inkwell follows CrossPoint and merges its improvements; the apps it adds live
in their own folders so that stays easy.

Data and content: [Open-Meteo](https://open-meteo.com), [meteoblue](https://www.meteoblue.com),
[Kagi News](https://news.kagi.com), [Hacker News](https://news.ycombinator.com),
[Wikipedia](https://www.wikipedia.org), [GitHub](https://github.com),
[Lichess](https://lichess.org) puzzles (CC0) and the
[Art Institute of Chicago](https://www.artic.edu)'s public-domain collection.
See [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md).

Inkwell is an independent project, not affiliated with Seeed Studio, Xteink,
Plex, Kagi or any of the services it talks to.

## Licence

[MIT](LICENSE), like CrossPoint and CrossPlay. The original authors' copyright
notices are kept.
