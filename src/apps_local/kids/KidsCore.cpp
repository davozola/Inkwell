#include "KidsCore.h"

#include "KidsLang.h"

namespace kids {

namespace {

constexpr const char* kWords[kPictures] = {
    "GAT",     "GOS",      "PEIX",   "OCELL",     "CONILL", "TORTUGA", "CARGOL", "ESQUIROL", "RATA",
    "CUC",     "POMA",     "CIRERA", "PASTANAGA", "COTXE",  "TREN",    "BICI",   "VAIXELL",  "COET",
    "TRACTOR", "SOL",      "LLUNA",  "ESTRELLA",  "FLOR",   "ARBRE",   "CASA",   "COR",      "CLAU",
    "GELAT",   "OU",       "LLIBRE", "LLIT",      "ULL",    "FULLA",   "FOC",    "GOTA",     "CAMPANA",
    "REGAL",   "GUITARRA", "GALETA", "PIZZA",     "DAU",    "MAPA",    "NOTA",   "IMANT",    "JOC",
};

constexpr const char* kWordsEs[kPictures] = {
    "GATO",   "PERRO",  "PEZ",      "PAJARITO", "CONEJO",      "TORTUGA",  "CARACOL",  "ARDILLA", "RATA",
    "GUSANO", "MANZANA", "CEREZA",  "ZANAHORIA", "COCHE",      "TREN",     "BICI",     "BARCO",   "COHETE",
    "TRACTOR", "SOL",    "LUNA",    "ESTRELLA", "FLOR",        "ARBOLITO", "CASA",     "CORAZONCITO", "LLAVE",
    "HELADO", "HUEVO",   "LIBRO",   "CAMA",     "OJO",         "HOJA",     "FUEGO",    "GOTA",    "CAMPANA",
    "REGALO", "GUITARRA", "GALLETA", "PIZZA",   "DADO",        "MAPA",     "NOTA",     "IMANCITO", "MANDO",
};
constexpr const char* kWordsEn[kPictures] = {
    "CAT",     "DOG",    "FISH",   "BIRD",   "RABBIT",  "TURTLE", "SNAIL",  "SQUIRREL", "RAT",
    "WORM",    "APPLE",  "CHERRY", "CARROT", "CAR",     "TRAIN",  "BIKE",   "BOAT",     "ROCKET",
    "TRACTOR", "SUN",    "MOON",   "STAR",   "FLOWER",  "TREE",   "HOUSE",  "HEART",    "KEY",
    "ICE CREAM", "EGG",  "BOOK",   "BED",    "EYE",     "LEAF",   "FIRE",   "DROP",     "BELL",
    "PRESENT", "GUITAR", "COOKIE", "PIZZA",  "DICE",    "MAP",    "NOTE",   "MAGNET",   "GAMEPAD",
};

// One picture a letter, the plainest word for it.
struct Letter {
  char letter;
  int8_t picture;
};
constexpr Letter kLetters[] = {
    {'A', 23}, {'B', 15}, {'C', 24}, {'D', 40}, {'E', 21}, {'F', 22}, {'G', 0},  {'I', 43}, {'J', 44}, {'L', 20},
    {'M', 41}, {'N', 42}, {'O', 3},  {'P', 10}, {'R', 8},  {'S', 19}, {'T', 14}, {'U', 31}, {'V', 16},
};
constexpr int kLetterCount = sizeof(kLetters) / sizeof(kLetters[0]);
constexpr Letter kLettersEs[] = {
    {'A', 7},  {'B', 16}, {'C', 24}, {'D', 40}, {'E', 21}, {'F', 22}, {'G', 0},  {'H', 28}, {'I', 43},
    {'L', 20}, {'M', 10}, {'N', 42}, {'O', 31}, {'P', 1},  {'R', 8},  {'S', 19}, {'T', 14}, {'Z', 12},
};
constexpr Letter kLettersEn[] = {
    {'A', 10}, {'B', 29}, {'C', 0},  {'D', 1},  {'E', 28}, {'F', 2},  {'G', 37}, {'H', 24}, {'I', 27},
    {'K', 26}, {'L', 32}, {'M', 20}, {'N', 42}, {'P', 39}, {'R', 4},  {'S', 19}, {'T', 14}, {'W', 9},
};

const Letter* letters(int& count) {
  if (gLang == Lang::Spanish) {
    count = sizeof(kLettersEs) / sizeof(kLettersEs[0]);
    return kLettersEs;
  }
  if (gLang == Lang::English) {
    count = sizeof(kLettersEn) / sizeof(kLettersEn[0]);
    return kLettersEn;
  }
  count = kLetterCount;
  return kLetters;
}

}  // namespace

const char* wordOf(const int picture) {
  if (picture < 0 || picture >= kPictures) return "";
  return (gLang == Lang::Spanish ? kWordsEs : gLang == Lang::English ? kWordsEn : kWords)[picture];
}

const char* gameName(const Game game) { return say(gameNameCa(game)); }

const char* gameNameCa(const Game game) {
  switch (game) {
    case Game::Find:
      return "ON ES?";
    case Game::Match:
      return "PARELLES";
    case Game::Letters:
      return "LLETRES";
    case Game::Count:
      return "NOMBRES";
    case Game::Mole:
      return "EL TALP";
    case Game::Cards:
    default:
      return "DIBUIXOS";
  }
}

int gamePicture(const Game game) {
  switch (game) {
    case Game::Find:
      return 31;  // ULL
    case Game::Match:
      return 25;  // COR
    case Game::Letters:
      return 29;  // LLIBRE
    case Game::Count:
      return 40;  // DAU
    case Game::Mole:
      return -1;  // its own mole, from MoleArt
    case Game::Cards:
    default:
      return 0;  // GAT
  }
}

uint32_t Rng::next() {
  // xorshift32; a zero state would stick, so it is never allowed to be one.
  if (state == 0) state = 0x9E3779B9u;
  state ^= state << 13;
  state ^= state >> 17;
  state ^= state << 5;
  return state;
}

int Rng::below(const int n) { return n <= 1 ? 0 : static_cast<int>(next() % static_cast<uint32_t>(n)); }

bool Round::choose(const int option) {
  if (solved || option < 0 || option >= optionCount) return false;
  if (option == answer) {
    solved = true;
    return true;
  }
  wrongMask = static_cast<uint8_t>(wrongMask | (1u << option));
  return false;
}

Round dealPictures(Rng& rng, int optionCount, const int avoid) {
  if (optionCount < 2) optionCount = 2;
  if (optionCount > kMaxOptions) optionCount = kMaxOptions;
  Round r;
  r.optionCount = optionCount;
  do {
    r.target = rng.below(kPictures);
  } while (r.target == avoid);
  r.answer = rng.below(optionCount);
  for (int i = 0; i < optionCount; ++i) {
    if (i == r.answer) {
      r.options[i] = r.target;
      continue;
    }
    for (;;) {
      const int pick = rng.below(kPictures);
      bool taken = pick == r.target;
      for (int k = 0; k < i; ++k) taken = taken || r.options[k] == pick;
      if (!taken) {
        r.options[i] = pick;
        break;
      }
    }
  }
  return r;
}

Round dealCount(Rng& rng, const int avoidCount) {
  Round r;
  r.optionCount = 3;
  r.target = rng.below(kPictures);
  do {
    r.count = 1 + rng.below(kMaxCount);
  } while (r.count == avoidCount);
  // Three numbers in a row that include the count, wherever in the three it
  // can sit without leaving 1..kMaxCount.
  int low = r.count - rng.below(3);
  if (low < 1) low = 1;
  if (low + 2 > kMaxCount) low = kMaxCount - 2;
  for (int i = 0; i < 3; ++i) {
    r.options[i] = low + i;
    if (r.options[i] == r.count) r.answer = i;
  }
  return r;
}

int letterCount() {
  int n = 0;
  letters(n);
  return n;
}
char letterAt(const int index) {
  int n = 0;
  const Letter* l = letters(n);
  return index >= 0 && index < n ? l[index].letter : '?';
}
int pictureOfLetter(const int index) {
  int n = 0;
  const Letter* l = letters(n);
  return index >= 0 && index < n ? l[index].picture : 0;
}

int step(const int current, const int direction, const int size) {
  if (size <= 0) return 0;
  return ((current + direction) % size + size) % size;
}

}  // namespace kids
