#include "ShelfEnglish.h"

#include <cstring>

#include "ui/Lang.h"

namespace shelf {
namespace {

// The shelf's English. Items are written in Spanish in Shelf.cpp; this table
// gives each its English title (nullptr when it is the same in both), line and
// sheet, keyed by the Spanish title, which stays the item's identity on the
// card (favourites, last opened, autostart).
struct English {
  const char* key;
  const char* title;
  const char* blurb;
  const char* about;
};

constexpr English kEnglish[] = {
    // Games
    {"CHESS", nullptr, "Chess: the device or a friend",
     "A full chess engine on the device, with several levels, or a board for two people to play on."},
    {"BATTLESHIP", nullptr, "Sink the fleet", "Place your fleet and hunt down your rival's, against the device."},
    {"CONNECTIONS", nullptr, "Group 16 words into 4 themes",
     "The daily word grid: find the four groups of four. With an archive of past boards."},
    {"SOLITAIRE", nullptr, "Classic patience",
     "Klondike with the screen in landscape, which is the shape a solitaire table has."},
    {"HEARTS", nullptr, "Hearts: dodge the tricks",
     "Avoid taking tricks: each heart costs a point and the queen of spades thirteen. Against three rivals on the "
     "device."},
    {"D&DIAGRAMS", nullptr, "Dungeon nonograms",
     "A nonogram whose clues draw a dungeon: walls, monsters and treasure. Sixty-four boards."},
    {"INSIDER", nullptr, "Party game: someone knows",
     "For one table and one device: guess a word by asking questions while someone who already knows it steers "
     "without giving themselves away."},
    {"JAIPUR", nullptr, "Merchants, for two",
     "The two-player trading game: buy, sell and corner the camels. Against the device."},
    {"SEA SALT", nullptr, "Card pairs and a gamble",
     "Collect pairs of cards and decide when to stop: STOP or LAST CHANCE."},
    {"MURDLE", nullptr, "Deduce who, where and with what",
     "A mystery in a logic grid: cross the clues until you know who did it, where and with what. Never a guess."},
    {"CHECKERS", nullptr, "English draughts",
     "Draughts with forced captures, which the board points out for you. Against the device."},
    {"CONNECT FOUR", nullptr, "Four in a row, vertical", "Drop a disc and line up four. Seven columns, one tap each."},
    {"REVERSI", nullptr, "Trap and flip",
     "Place a disc that traps the other colour between two of yours and they turn yours. Against the device in "
     "three levels, or two players on one screen."},
    {"DOTS AND BOXES", nullptr, "Close squares with lines",
     "One line per turn; whoever closes a square keeps it and goes again. Against the device or two players."},
    {"YAHTZEE", nullptr, "Dice: 13 boxes, 3 rolls",
     "The thirteen-box dice game, with three rolls a turn and the full joker rules."},
    {"KNUCKLEBONES", nullptr, "Dice that add up and destroy",
     "The dice game from Cult of the Lamb: matching dice multiply and yours knock out your rival's."},
    {"MINESWEEPER", nullptr, "The classic",
     "Tap to uncover, hold to plant a flag, and tap a finished number to open its neighbours."},
    {"SUDOKU", nullptr, "Generated and graded",
     "Boards generated on the device and graded by the technique they need, not by how many clues they give."},
    {"PICROSS", nullptr, "Fill in, a picture appears",
     "Nonograms: fill cells following the row and column clues until the picture shows."},
    {"TOY BATTLE", nullptr, "Bases, roads and medals",
     "Nine boards of bases and roads: take regions and win medals. Against the device."},
    {"FOREHEAD", nullptr, "Screen on your forehead, 60 s",
     "Hold the screen to your forehead while everyone shouts clues until you guess the word. Sixty seconds."},
    {"TRIVIA", nullptr, "50,000 Jeopardy questions",
     "Questions from 42 years of Jeopardy, to read aloud or play alone."},
    {"WAVELENGTH", nullptr, "One clue, then argue",
     "A hidden point sits on a spectrum between two extremes; someone gives a clue and the rest argue where it "
     "lands."},
    {"GO", nullptr, "Go on 9x9, 13x13 or 19x19",
     "Against the device or with someone beside you. It counts the territory for you at the end."},
    {"HEX", nullptr, "Join your two edges",
     "No captures and no draws: whoever first connects their two sides of the board wins."},
    {"UNDERHAND", nullptr, "Cards: bribe and summon",
     "The 2017 cult card game: manage resources, bribe, sacrifice, dodge the police and summon a god."},
    {"WORDLE", nullptr, "The word of the day in 6",
     "The word of the day in six tries, with every past day in an archive."},
    {"TAK", nullptr, "A road from side to side", "The game from Playtak, from 4x4 to 6x6, against the device or two players."},
    {"INNER CLOCK", nullptr, "Count seconds in your head",
     "Tap, count the seconds in your head and tap again: it tells you how many hundredths you were off."},
    {"KAKURO", nullptr, "Cross sums", "From 5x5 to 9x9, each board with a single proven solution. No guessing."},
    {"MASTERMIND", nullptr, "Crack the code of shapes", "On your own against the device, in three levels."},
    {"HIVE", nullptr, "Insects without a board",
     "Surround your rival's queen with your insects. Against the device in three levels, or two players."},
    {"TRIPLES", nullptr, "Slide tiles: 1 and 2 make 3",
     "On a 4x4 board: 1 and 2 add up to 3 and pairs double. A new tile comes in with every move."},
    {"MANCALA", nullptr, "Kalah: sow and capture",
     "Against the device in three levels, or two players; 3 to 6 seeds per pit and the rules one tap away."},
    {"TACTICS", nullptr, "Chess puzzles",
     "Lichess puzzles from a pack on the card: the difficulty follows your rating, with hints, a daily challenge "
     "and stats."},
    {"MISTERIOS", "MYSTERIES", "Six detective cases",
     "Question four suspects, search three places and accuse once you have motive, means and a broken alibi."},
    {"KIDS", nullptr, "Ten picture games for little ones",
     "The page for the youngest: ten games, each with its own picture to tap, in English, Spanish or Catalan "
     "following the device language. Each game also has its own entry in this tab."},
    {"DIBUIXOS", nullptr, "Pictures and their names", "A big picture and its name; one tap moves to the next."},
    {"ON ES?", nullptr, "Find the picture",
     "A picture is asked for by name and you tap it among four. A miss costs nothing: it just asks again."},
    {"PARELLES", nullptr, "Tap the one that matches", "A picture is shown and you tap the matching one among four."},
    {"LLETRES", nullptr, "The alphabet", "Each letter, big, with a picture whose name starts with it."},
    {"NOMBRES", nullptr, "Count to six", "One to six pictures appear and you tap how many there are."},
    {"EL TALP", nullptr, "Whack the mole",
     "The mole pops out of a hole and you tap it. Choose how many holes, who pops out, how fast it hides and "
     "whether it makes a sound."},
    {"MEMORIA", nullptr, "Pairs face down",
     "Turn over two cards and remember where each one is. 6 to 24 cards, nine themes, one or two players."},
    {"SUMES", nullptr, "Count, add, take away",
     "Counting, adding, taking away, more or less and the missing number, up to 5, 10 or 20."},
    {"LABERINT", nullptr, "Find the way out", "A new maze every time, in four sizes, with hints and stars."},
    {"PUNTS", nullptr, "Join the dots",
     "Forty-four pictures to join, in three levels, by numbers, letters or counting in twos."},
    {"PINTA", nullptr, "Finger painting", "Thin line, thick line, picture stamps, eraser and a new page. No letters."},
    {"SLITHERLINK", nullptr, "One closed loop between dots",
     "Draw a single loop following the number in each cell. Ninety boards with a unique solution."},
    {"SHIKAKU", nullptr, "Cut into rectangles", "Each rectangle holds one number, which is its area. Ninety boards."},
    {"AKARI", nullptr, "Light up every cell",
     "Place bulbs until every cell is lit and no two bulbs see each other. Ninety boards."},
    {"HASHI", nullptr, "Join the islands with bridges",
     "Connect every island into one piece with the number of bridges each one asks for. Ninety boards."},
    // Apps
    {"HACKER NEWS", nullptr, "The Hacker News front page",
     "The front page in a reading typeface; the articles you open are kept on the card to read offline."},
    {"NEWS", nullptr, "Today's edition of Kagi News",
     "Pick your sections from Kagi's; up to eight stories in each, with summary, key points, context and sources. "
     "The edition is kept on the card and reads offline. Data from Kagi News, CC BY-NC 4.0."},
    {"THE BATCH", nullptr, "The weekly AI newsletter",
     "DeepLearning.AI's newsletter story by story, with an archive back to the first issue, favourites and offline "
     "reading of what you have opened."},
    {"DISCOVER", nullptr, "What's new on GitHub",
     "New repositories with the most stars, filtered by topic, language and age; with a card, README and a saved "
     "list."},
    {"APRENDE", "LEARN", "A 5-minute lesson a day",
     "An idea from maths, economics, electronics or AI with an example and a question. Forty lessons and a daily "
     "streak. In Spanish for now."},
    {"EFEMERIDES", "ON THIS DAY", "What happened on this day",
     "A science, a history and a culture event up front, and the day's full list behind. From Wikipedia."},
    {"INSTAPAPER", nullptr, "Your reading queue",
     "Your Instapaper queue, synced both ways. Pairing goes through a server run by the original author of the "
     "firmware."},
    {"WALLPAPERS", nullptr, "Prints for the sleep screen",
     "Japanese prints, engravings, nature plates and views, made for this screen. Pick one for the sleep screen, "
     "or let it change each time the device sleeps, or every hour while it sleeps."},
    {"JUKEBOX", nullptr, "A remote for Plexamp",
     "A remote for Plexamp: what is playing on a player on your network, with its cover, and pause, skip and "
     "volume from here. It links to your Plex account with a code."},
    {"WIKIPEDIA", nullptr, "Wikipedia, offline after reading",
     "Search and read any Wikipedia article over Wi-Fi, like a book. The ones you open stay on the card to read "
     "again offline."},
    {"CALCULATOR", nullptr, "Big-key calculator", "Thumb-sized keys and a history of the sums you have done."},
    {"NOTES", nullptr, "Lists to tick off", "Lists you tick off with one hand, kept as text files on the card."},
    {"HOY", "TODAY", "Your day on one page",
     "A page to leave on the stand, in ten styles you change with a swipe. Tap any part to open its app."},
    {"CASA", "ROOM", "Temperature and humidity",
     "From the Sticky's own sensor, read every three seconds, with the last 24 hours in a chart."},
    {"RELOJ", "CLOCK", "Desk clock, eleven faces",
     "Portrait or landscape, light or dark: editorial, dots, poster, grotesque, noir, terminal, capsule, pixel, "
     "words, analog and a handwritten one."},
    {"LINER NOTES", nullptr, "Notes on your records",
     "What is worth knowing about the albums in your own collection, in English or Spanish, read from a pack you "
     "make yourself. Opens the album in Plexamp through Jukebox."},
    {"PRESENTER", nullptr, "Slide clicker",
     "The Sticky pairs over Bluetooth as a keyboard and moves PowerPoint, Keynote or Google Slides, with nothing to "
     "install. With a talk timer and warnings five and two minutes before the end."},
    {"DECK", nullptr, "Keyboard shortcuts over Bluetooth",
     "Fifteen shortcuts per program (system, Chrome, Excel, Word, PowerPoint and ON1 Photo RAW), for Mac or "
     "Windows, sent as a Bluetooth keyboard, with nothing to install."},
    {"VOZ", "VOICE", "Voice notes",
     "Speak for up to a minute and Gemini or OpenAI, with your own key, turns it into a note: idea, task or note, "
     "with a title, a summary and what you said. Everything stays on the card. Sticky only: it has the "
     "microphone."},
    {"PARLEM", nullptr, "Catalan to start with: a useful phrase a day",
     "Three hundred everyday Catalan phrases in twelve sections (greetings, the bar, shopping, health, work), in "
     "big type, with an English translation and a tip for each. A new one every day; a tap moves on and a swipe up "
     "changes the style."},
    {"DITA", nullptr, "A Catalan saying every day",
     "A hundred and fifty Catalan sayings and idioms, with what they mean in English and what they say word for "
     "word. A new one every day; a tap moves on and a swipe up changes the style."},
    {"POMODORO", nullptr, "Focus timer", "Work and break sessions; it beeps at the end of each, even in another app."},
    {"CHESS CLOCK", nullptr, "Chess clock", "Two clocks for a board between you; each player taps their half."},
    {"HANDWRITING", nullptr, "A notebook for your finger",
     "Pages to write and draw on; each one is also saved as an image."},
    {"WEATHER", nullptr, "Forecast for your cities",
     "From Open-Meteo, up to six cities, with three- and five-day boards and automatic updates."},
    {"NAVAL WEATHER", nullptr, "Wind, waves and water",
     "The marine forecast for the places saved in Weather: wind in knots, waves, swell and water temperature."},
    {"MARKETS", nullptr, "Three tickers and your portfolio",
     "Three tickers of your choice on a desk dashboard, search by ticker or name, detail for each and a "
     "portfolio."},
    {"FM-1 GUIAS", "FM-1 GUIDES", "Firmware guides for the FM-1",
     "Chapter-by-chapter guides, with the panel drawn, to six community firmwares for the M-VAVE FM-1: SLOOP, "
     "Felucca, FM-1+VA, X0X, JIANT FM and SHRUB. In Spanish for now."},
    {"MUSIC THEORY", nullptr, "Scales, chords and rhythms",
     "Scales, chords and progressions in any key on a keyboard, and Euclidean rhythms on a wheel."},
    {"RPN 12C", nullptr, "RPN financial calculator", "In the style of the HP-12C: four-level stack, n, i, PV, PMT, FV, NPV and IRR."},
    {"RSS", nullptr, "Your sites, newest first",
     "The feeds you choose, fetched over Wi-Fi when you open it and kept on the card to read offline."},
    {"READING STATS", nullptr, "Your reading in numbers",
     "Time read this week, your streak, the minutes of each day for the last two weeks and the books finished this "
     "year."},
};

const English* find(const char* key) {
  for (const auto& e : kEnglish)
    if (strcmp(e.key, key) == 0) return &e;
  return nullptr;
}

constexpr const char* kTabsEn[][2] = {
    {"TABLERO", "BOARD"}, {"CARTAS", "CARDS"}, {"LOGICA", "LOGIC"},  {"PALABRA", "WORDS"}, {"GRUPO", "PARTY"}, {"KIDS", "KIDS"},
    {"A DOS", "TWO"},     {"INFO", "INFO"},    {"LEER", "READ"},     {"APRENDER", "LEARN"}, {"UTIL", "TOOLS"},
};

}  // namespace

const char* titleOf(const Item& item) {
  // The children's games carry their own names in each language: Catalan, the
  // identity, Spanish and English.
  static const char* const kKids[][3] = {
      {"DIBUIXOS", "DIBUJOS", "PICTURES"}, {"ON ES?", "BUSCA", "FIND IT"},     {"PARELLES", "PAREJAS", "MATCH"},
      {"LLETRES", "LETRAS", "LETTERS"},    {"NOMBRES", "NUMEROS", "NUMBERS"}, {"EL TALP", "EL TOPO", "THE MOLE"},
      {"MEMORIA", "MEMORIA", "MEMORY"},    {"SUMES", "SUMAS", "SUMS"},        {"LABERINT", "LABERINTO", "MAZE"},
      {"PUNTS", "PUNTOS", "DOTS"},         {"PINTA", "PINTA", "PAINT"},
  };
  for (const auto& k : kKids) {
    if (strcmp(k[0], item.title) == 0) return lang::catalan() ? k[0] : lang::spanish() ? k[1] : k[2];
  }
  if (lang::spanish()) return item.title;
  const English* e = find(item.title);
  return e && e->title ? e->title : item.title;
}

const char* blurbOf(const Item& item) {
  if (lang::spanish()) return item.blurb;
  const English* e = find(item.title);
  return e ? e->blurb : item.blurb;
}

const char* aboutOf(const Item& item) {
  if (lang::spanish()) return item.about;
  const English* e = find(item.title);
  return e ? e->about : item.about;
}

const char* tabName(const char* tab) {
  if (lang::spanish()) return tab;
  for (const auto& t : kTabsEn)
    if (strcmp(t[0], tab) == 0) return t[1];
  return tab;
}

bool everyItemHasEnglish(const char** missing) {
  for (int f = 0; f < folderCount(); ++f) {
    const Folder& folder = folders()[f];
    for (int i = 0; i < folder.count; ++i) {
      if (!find(folder.items[i].title)) {
        if (missing) *missing = folder.items[i].title;
        return false;
      }
    }
  }
  return true;
}

}  // namespace shelf
