<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/inkwell/hero-dark.png">
  <img src="docs/inkwell/hero-light.png" alt="Inkwell. A little screen. A lot to explore. Two real Inkwell screens: The Daily, a one-page newspaper with the time, weather, markets and this day in history, and the Noir clock face." width="100%">
</picture>

Inkwell is free, open-source firmware for the Seeed
[reTerminal Sticky](https://www.seeedstudio.com/reTerminal-Sticky-p-6861.html),
the 3.97-inch e-paper display. It turns the Sticky into a desk companion:
eleven clock faces and a daily dashboard, a calm reader, Bluetooth tools for
work and more than fifty games, every screen drawn for paper. No Inkwell
account, no companion app, no telemetry.

<p align="center">
  <a href="https://davozola.github.io/Inkwell/#install"><strong>Install from your browser</strong></a> &nbsp;·&nbsp;
  <a href="https://davozola.github.io/Inkwell/">Website</a> &nbsp;·&nbsp;
  <a href="https://github.com/davozola/Inkwell/releases/latest">Latest release</a> &nbsp;·&nbsp;
  <a href="#a-tour">Tour</a> &nbsp;·&nbsp;
  <a href="README.es.md">Español</a>
</p>

<p align="center">
  <img src="docs/inkwell/photos/capsule-clock.jpg" width="16%" alt="A real Sticky on its stand showing the Capsule clock">
  <img src="docs/inkwell/photos/today.jpg" width="16%" alt="The Today page on a real Sticky">
  <img src="docs/inkwell/photos/word-clock.jpg" width="16%" alt="The word clock on a real Sticky: it is nine past ten">
  <img src="docs/inkwell/photos/weather.jpg" width="16%" alt="The weather for Barcelona on a real Sticky">
  <img src="docs/inkwell/photos/rss.jpg" width="16%" alt="The RSS reader on a real Sticky">
  <img src="docs/inkwell/photos/tak.jpg" width="16%" alt="Tak on a real Sticky">
</p>
<p align="center"><sub>Not renders: a real Sticky running Inkwell, on a real desk.</sub></p>

## How it came about

The reTerminal Sticky is a lovely little thing: e-paper with touch, Wi-Fi,
Bluetooth, a microphone and a temperature sensor, made to sit on a desk.
Inkwell started as a few apps for mine. Then came a clock, a weather page, a
couple of games, a Catalan course, a Bluetooth slide clicker…

Things got a little out of hand, in a good way. It now runs 30 apps and 50+
games, built on the [CrossPoint](https://github.com/crosspoint-reader/crosspoint-reader)
e-book reader and Mario Ruiz's [CrossPlay](https://github.com/ma-r-s/crossplay),
and it installs from your browser in a few minutes.

## A tour

Every picture below is a screenshot taken from the firmware itself, at the
panel's own resolution.

### Clocks and dashboards

The screen you'll look at most. Eleven clock faces, each with its own type,
and Today, which puts the time, the weather, the markets, the sea and this day
in history on one page, in ten designs.

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/inkwell/tour/clocks-dark.png">
  <img src="docs/inkwell/tour/clocks-light.png" alt="Inkwell screens: Today in The Daily and Poster designs, the Noir, Words, Capsule, Analog and Handwritten clock faces, Weather, Markets, Naval Weather, Room and the Almanac Today" width="100%">
</picture>

### Reading and discovery

The CrossPoint e-book reader, and around it your own RSS feeds, Kagi News,
Hacker News, DeepLearning.AI's The Batch, Wikipedia, On This Day and what's
rising on GitHub, all in the same quiet layout.

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/inkwell/tour/reading-dark.png">
  <img src="docs/inkwell/tour/reading-light.png" alt="Inkwell screens: an RSS feed and post, a Kagi News story and its sections, the Hacker News front page, a story from The Batch, a Wikipedia article, On This Day and Discover" width="100%">
</picture>

### Music

Scales, chords, progressions and Euclidean rhythms in Music Theory, and
chapter-by-chapter guides to the community firmwares for the M-VAVE FM-1
synth. Jukebox, a Plexamp remote, and Liner Notes, notes on your own record
collection, need your Plex account and your own pack, so they're not pictured.

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/inkwell/tour/music-dark.png">
  <img src="docs/inkwell/tour/music-light.png" alt="Inkwell screens: Music Theory chords, changes and Euclidean rhythm, and the FM-1 guides" width="100%">
</picture>

### Productivity and tools

The Sticky pairs over Bluetooth as a keyboard: a slide clicker with a talk
timer, and pages of shortcut buttons for macOS and Windows. Plus voice notes,
an HP-12C-style calculator, a focus timer, and a little Catalan every day.

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/inkwell/tour/work-dark.png">
  <img src="docs/inkwell/tour/work-light.png" alt="Inkwell screens: Presenter, Voice, RPN 12C, Pomodoro, Deck's Mac shortcuts, Parlem and Dita" width="100%">
</picture>

### Games

Fifty-two of them, many with a computer opponent at three levels. These are
real positions, played in the simulator.

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/inkwell/tour/games-dark.png">
  <img src="docs/inkwell/tour/games-light.png" alt="Inkwell games in progress: Chess, Tak, Hive, Reversi, Sudoku, Minesweeper, Mastermind, Hashi, Slitherlink, Mysteries, Murdle and the KIDS maze" width="100%">
</picture>

<details>
<summary><strong>Everything on it</strong>: all 30 apps and 52 games, and what each one needs</summary>

Sorted by when you'd reach for it. Labels say what an app needs beyond the
Sticky itself; anything without one works offline.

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

Fifty-two games, many with a computer opponent at three levels.

- **Board and strategy:** Chess, Go (9×9 to 19×19), Hive, Tak, Mancala, Reversi, Checkers, Connect Four, Hex, Dots and Boxes, Battleship, Toy Battle
- **Cards and dice:** Solitaire, Hearts, Jaipur, Sea Salt, Underhand, Yahtzee, Knucklebones
- **Puzzles:** Sudoku, Kakuro, Picross, D&Diagrams, Slitherlink, Shikaku, Akari, Hashi, Minesweeper, Mastermind, Triples, Tactics (Lichess puzzles)
- **Words and deduction:** Wordle, Connections and Trivia (`Wi-Fi` for their puzzles), Murdle, Mysteries (six detective cases)
- **With friends:** Insider, Forehead, Wavelength, Inner Clock
- **For little ones:** KIDS, ten picture games in English, Spanish or Catalan (pictures, pairs, letters, numbers, a mole to whack, memory, sums, a maze, dots to join), plus Paint

Each of the apps and games Inkwell adds, in more detail: [docs/inkwell/apps.md](docs/inkwell/apps.md).

</details>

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
