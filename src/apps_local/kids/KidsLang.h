#pragma once

// KIDS in three languages: Catalan, as the games were first written, Spanish
// and English. Header-only and freestanding, so every core and its host test
// can use it. The activity sets the language from the reader's as it opens.
//
// Everything here is ASCII capitals: the panel's display faces carry nothing
// else, so a word that needs an accent is swapped for one that does not
// (Spanish "ARBOLITO" rather than a misspelt "ARBOL").

#include <cstring>

namespace kids {

enum class Lang : unsigned char { English = 0, Spanish = 1, Catalan = 2 };

inline Lang gLang = Lang::Catalan;
inline void setLang(const Lang lang) { gLang = lang; }
inline Lang lang() { return gLang; }

// A Catalan string of the games, in the current language. Unknown strings
// come back as they are.
inline const char* say(const char* catalan) {
  if (catalan == nullptr || gLang == Lang::Catalan) return catalan;
  // Catalan, English, Spanish.
  static const char* const kTable[][3] = {
      {"KIDS", "KIDS", "KIDS"},
      {"ILYA", "KIDS", "KIDS"},
      {"DIBUIXOS", "PICTURES", "DIBUJOS"},
      {"ON ES?", "FIND IT", "BUSCA"},
      {"PARELLES", "MATCH", "PAREJAS"},
      {"LLETRES", "LETTERS", "LETRAS"},
      {"NOMBRES", "NUMBERS", "NUMEROS"},
      {"EL TALP", "THE MOLE", "EL TOPO"},
      {"MEMORIA", "MEMORY", "MEMORIA"},
      {"SUMES", "SUMS", "SUMAS"},
      {"LABERINT", "MAZE", "LABERINTO"},
      {"PUNTS", "DOTS", "PUNTOS"},
      {"PINTA", "PAINT", "PINTA"},
      {"JUGAR", "PLAY", "JUGAR"},
      {"JUGA!", "PLAY!", "JUEGA!"},
      {"MOLT BE!", "WELL DONE!", "MUY BIEN!"},
      {"TOCA PER TORNAR A JUGAR", "TAP TO PLAY AGAIN", "TOCA PARA JUGAR OTRA VEZ"},
      {"EMPAT: %d A %d", "DRAW: %d TO %d", "EMPATE: %d A %d"},
      {"GUANYA EL JUGADOR %d", "PLAYER %d WINS", "GANA EL JUGADOR %d"},
      {"EN %d INTENTS", "IN %d TRIES", "EN %d INTENTOS"},
      {"JUGADOR %d: %d", "PLAYER %d: %d", "JUGADOR %d: %d"},
      {"MIRA-LES BE I TOCA PER AMAGAR-LES", "LOOK CLOSELY, THEN TAP TO HIDE THEM", "MIRALAS BIEN Y TOCA PARA TAPARLAS"},
      {"PARELLES %d DE %d", "PAIRS %d OF %d", "PAREJAS %d DE %d"},
      {"INTENTS %d", "TRIES %d", "INTENTOS %d"},
      {"QUANTS N'HI HA?", "HOW MANY ARE THERE?", "CUANTOS HAY?"},
      {"QUANTS EN FAN?", "HOW MANY ALTOGETHER?", "CUANTOS SON?"},
      {"QUANTS EN QUEDEN?", "HOW MANY ARE LEFT?", "CUANTOS QUEDAN?"},
      {"ON N'HI HA MENYS?", "WHERE ARE THERE FEWER?", "DONDE HAY MENOS?"},
      {"ON N'HI HA MES?", "WHERE ARE THERE MORE?", "DONDE HAY MAS?"},
      {"QUIN NOMBRE FALTA?", "WHICH NUMBER IS MISSING?", "QUE NUMERO FALTA?"},
      {"%d PASSOS I %d ESTRELLES", "%d STEPS AND %d STARS", "%d PASOS Y %d ESTRELLAS"},
      {"EN %d PASSOS", "IN %d STEPS", "EN %d PASOS"},
      {"HAS ARRIBAT!", "YOU MADE IT!", "HAS LLEGADO!"},
      {"PASSOS %d", "STEPS %d", "PASOS %d"},
      {"UNA PISTA", "A HINT", "UNA PISTA"},
      {"TOCA PER FER-NE UN ALTRE", "TAP FOR ANOTHER ONE", "TOCA PARA HACER OTRO"},
      {"PUNT %d DE %d", "DOT %d OF %d", "PUNTO %d DE %d"},
      {"QUE SORTIRA?", "WHAT WILL IT BE?", "QUE SALDRA?"},
      {"NO", "NO", "NO"},
      {"SI", "YES", "SI"},
      {"DE TOT", "A BIT OF ALL", "DE TODO"},
      {"ANIMALS", "ANIMALS", "ANIMALES"},
      {"MENJAR", "FOOD", "COMIDA"},
      {"RODES I VIATGES", "WHEELS AND TRAVEL", "RUEDAS Y VIAJES"},
      {"NATURA", "NATURE", "NATURALEZA"},
      {"COSES", "THINGS", "COSAS"},
      {"PARAULES", "WORDS", "PALABRAS"},
      {"CARTES", "CARDS", "CARTAS"},
      {"TEMA", "THEME", "TEMA"},
      {"JUGADORS", "PLAYERS", "JUGADORES"},
      {"MIRAR ABANS", "PEEK FIRST", "MIRAR ANTES"},
      {"COMPTAR", "COUNT", "CONTAR"},
      {"SUMAR", "ADD", "SUMAR"},
      {"RESTAR", "TAKE AWAY", "RESTAR"},
      {"MES O MENYS", "MORE OR LESS", "MAS O MENOS"},
      {"QUIN FALTA?", "WHICH IS MISSING?", "CUAL FALTA?"},
      {"BARREJA", "MIX", "MEZCLA"},
      {"FINS A 5", "UP TO 5", "HASTA 5"},
      {"FINS A 10", "UP TO 10", "HASTA 10"},
      {"FINS A 20", "UP TO 20", "HASTA 20"},
      {"AMB DIBUIXOS", "WITH PICTURES", "CON DIBUJOS"},
      {"NOMES NOMBRES", "NUMBERS ONLY", "SOLO NUMEROS"},
      {"JOC", "GAME", "JUEGO"},
      {"AJUDA", "HELP", "AYUDA"},
      {"PETIT", "SMALL", "CHICO"},
      {"MITJA", "MEDIUM", "MEDIANO"},
      {"GRAN", "BIG", "GRANDE"},
      {"MOLT GRAN", "HUGE", "MUY GRANDE"},
      {"CONILL I PASTANAGA", "RABBIT AND CARROT", "CONEJO Y ZANAHORIA"},
      {"RATA I GALETA", "RAT AND COOKIE", "RATA Y GALLETA"},
      {"GAT I PEIX", "CAT AND FISH", "GATO Y PEZ"},
      {"OCELL I ARBRE", "BIRD AND TREE", "PAJARITO Y ARBOLITO"},
      {"COET I LLUNA", "ROCKET AND MOON", "COHETE Y LUNA"},
      {"CADA COP UN", "A NEW ONE EACH TIME", "CADA VEZ UNO"},
      {"TRES", "THREE", "TRES"},
      {"CAP", "NONE", "NINGUNA"},
      {"MIDA", "SIZE", "MEDIDA"},
      {"QUI", "WHO", "QUIEN"},
      {"EL CAMI ES VEU", "SHOW THE PATH", "SE VE EL CAMINO"},
      {"ESTRELLES", "STARS", "ESTRELLAS"},
      {"POCS PUNTS", "FEW DOTS", "POCOS PUNTOS"},
      {"UNS QUANTS", "SOME DOTS", "UNOS CUANTOS"},
      {"MOLTS PUNTS", "LOTS OF DOTS", "MUCHOS PUNTOS"},
      {"SENSE", "NONE", "SIN"},
      {"A L'ATZAR", "RANDOM", "AL AZAR"},
      {"PER ORDRE", "IN ORDER", "EN ORDEN"},
      {"DIFICULTAT", "LEVEL", "DIFICULTAD"},
      {"ELS PUNTS DIUEN", "THE DOTS SHOW", "LOS PUNTOS DICEN"},
      {"MARCA EL SEGUENT", "MARK THE NEXT ONE", "MARCA EL SIGUIENTE"},
      {"FORATS", "HOLES", "AGUJEROS"},
      {"QUI SURT", "WHO POPS UP", "QUIEN SALE"},
      {"S'AMAGA", "HIDES IN", "SE ESCONDE"},
      {"SO", "SOUND", "SONIDO"},
      {"ACTIVAT", "ON", "ACTIVADO"},
      {"APAGAT", "OFF", "APAGADO"},
      {"TALP", "MOLE", "TOPO"},
      {"CONILL", "RABBIT", "CONEJO"},
      {"GRANOTA", "FROG", "RANA"},
      {"POLLET", "CHICK", "POLLITO"},
      {"TOTS", "ALL", "TODOS"},
      {"MAI", "NEVER", "NUNCA"},
  };
  const int column = gLang == Lang::English ? 1 : 2;
  for (const auto& row : kTable) {
    if (std::strcmp(row[0], catalan) == 0) return row[column];
  }
  return catalan;
}

}  // namespace kids
