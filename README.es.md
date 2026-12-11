<p align="center">
  <img src="docs/inkwell/banner.jpg" alt="Cinco fotos de una reTerminal Sticky en un escritorio con Inkwell: un reloj en cápsula, la página Hoy, un reloj en palabras, el tiempo y un lector RSS" width="100%">
</p>

<h1 align="center">Inkwell</h1>

<p align="center">
  <strong>Una pantalla pequeña. Mucho por descubrir.</strong><br>
  Firmware libre que convierte la reTerminal Sticky de Seeed en un compañero de escritorio de tinta electrónica.
</p>

<p align="center">
  <a href="https://davozola.github.io/Inkwell/#install"><strong>Instalar desde el navegador</strong></a> &nbsp;·&nbsp;
  <a href="https://davozola.github.io/Inkwell/">Web</a> &nbsp;·&nbsp;
  <a href="https://github.com/davozola/Inkwell/releases/latest">Última versión</a> &nbsp;·&nbsp;
  <a href="#todo-lo-que-trae">Qué trae</a> &nbsp;·&nbsp;
  <a href="README.md">English</a>
</p>

---

La [reTerminal Sticky](https://www.seeedstudio.com/reTerminal-Sticky-p-6861.html) es una pantalla de papel
electrónico de 3,97 pulgadas con pantalla táctil, wifi, Bluetooth, micrófono y
sensor de temperatura, pensada para vivir en un escritorio. Inkwell empezó como
un par de apps para la mía. Luego llegó un reloj, una página del tiempo, unos
cuantos juegos, un curso de catalán, un pasador de diapositivas por Bluetooth…

La cosa se nos fue un poco de las manos, para bien. Hoy son **30 apps y más de
50 juegos**, todos dibujados para papel electrónico en lugar de adaptados a él,
y se instala desde el navegador en unos minutos.

- **Un reloj de escritorio con once esferas**, y una página Hoy que pone todo tu día en una hoja.
- **Un lector tranquilo**: libros (está construido sobre CrossPoint), RSS, Kagi News, Hacker News, Wikipedia.
- **Un ayudante por Bluetooth** que pasa tus diapositivas y lanza tus atajos, sin instalar nada en el ordenador.
- **Una consola diminuta**: ajedrez, go, Hive, Tak, mancala, pasatiempos de lógica, casos de detectives y diez juegos para los más pequeños.
- **Sin cuenta de Inkwell, sin app complementaria, sin telemetría.** Gratis y con licencia MIT.

<p align="center">
  <img src="docs/inkwell/photos/noir-clock.jpg" width="24%" alt="Esfera Noir del reloj">
  <img src="docs/inkwell/photos/markets.jpg" width="24%" alt="El panel de Markets">
  <img src="docs/inkwell/photos/tak.jpg" width="24%" alt="Tak, un juego de tablero, en un tablero de cinco por cinco">
  <img src="docs/inkwell/photos/maze.jpg" width="24%" alt="Un laberinto infantil de KIDS">
</p>
<p align="center"><sub>Todas las fotos son de una Sticky de verdad con Inkwell, sobre un escritorio.</sub></p>

## Instalar

Necesitas una reTerminal Sticky, un cable USB-C y un ordenador.

**Desde el navegador (lo más fácil).** Abre la
[página de instalación](https://davozola.github.io/Inkwell/#install) en Chrome
o Edge, conecta la Sticky, despiértala, pulsa **Install Inkwell** y elígela de
la lista. Tarda unos cinco minutos y la Sticky se reinicia ya con Inkwell. La
tarjeta SD no se toca.

**Desde el terminal.** Descarga `inkwell-sticky-full.bin` de la
[última versión](https://github.com/davozola/Inkwell/releases/latest) y ejecuta:

```bash
pip install esptool
esptool.py --chip esp32s3 --baud 921600 write_flash 0x0 inkwell-sticky-full.bin
```

Si esptool no encuentra la Sticky, añade `--port` (`/dev/cu.usbmodem1101` en
Mac, `/dev/ttyACM0` en Linux, `COM5` en Windows). Si sigue sin aparecer,
mantén pulsado el botón de arranque mientras la conectas.

Las actualizaciones se instalan igual. En la Sticky, Inkwell usa una sola
partición grande, así que no se actualiza solo por wifi.

## Todo lo que trae

Ordenado según para qué la coges, con los nombres que verás en la Sticky. Las etiquetas dicen qué necesita cada app
además de la propia Sticky; lo que no lleva etiqueta funciona sin conexión.

<img src="docs/inkwell/photos/today.jpg" width="200" align="right" alt="La página Hoy en una reTerminal Sticky">

### En el escritorio

| | |
| --- | --- |
| **Reloj** | Once esferas, cada una con su tipografía: editorial, matriz de puntos, póster, grotesca, noir, terminal, cápsula, píxel, analógica, manuscrita y una que dice la hora en palabras. Se pone en hora por wifi. |
| **Hoy** `wifi` | La hora, el tiempo, los mercados, el mar y una efeméride en una página. Diez diseños; tocar cada parte abre su app. |
| **Weather** `wifi` | Previsión de Open-Meteo para hasta seis ciudades. |
| **Naval Weather** `wifi` | Viento en nudos, olas, mar de fondo y temperatura del agua. Puede usar tu propia clave de meteoblue. |
| **Markets** `wifi` | Tres valores de veintiuno, una página de detalle para cada uno y tu cartera. |
| **Casa** | Temperatura y humedad del sensor de la propia Sticky, con las últimas 24 horas. |
| **Pomodoro** | Un temporizador de concentración que suena aunque estés en otra app. |
| **Wallpapers** | 66 grabados de dominio público (Hokusai, Hiroshige, Durero, Piranesi…) tramados para la pantalla de reposo. Incluidos en el firmware. |
| **Chess Clock** | Con incremento; cada jugador toca su mitad. |

### Leer

| | |
| --- | --- |
| **Libros** | El lector completo de [CrossPoint](https://github.com/crosspoint-reader/crosspoint-reader): EPUB, fuentes, diccionario, sincronización con KOReader. |
| **RSS** `wifi` | Tus webs, lo último primero, configuradas desde el móvil con un código QR. |
| **News** `wifi` | La edición del día de [Kagi News](https://news.kagi.com), por temas, con favoritos guardados en la tarjeta. |
| **Hacker News** `wifi` | La portada y los artículos que enlaza. |
| **The Batch** `wifi` | El boletín semanal de DeepLearning.AI, noticia a noticia. |
| **Reading Stats** | Lo que lees, en números. |

### Escuchar

| | |
| --- | --- |
| **Jukebox** `wifi` `cuenta de Plex` | Un mando para Plexamp: carátula, cola, volumen. Se vincula a tu cuenta de Plex; no instala nada en el reproductor. |
| **Liner Notes** | Notas sobre los discos de *tu* colección, desde un paquete que generas tú, con un botón que pone el disco en Jukebox. |
| **FM-1 Guías** | Guías de seis firmwares de la comunidad para el sintetizador M-VAVE FM-1. En español. |

### Trabajar

| | |
| --- | --- |
| **Presenter** `Bluetooth` | Pasador de diapositivas para PowerPoint, Keynote y Google Slides, con temporizador de charla. Se empareja como un teclado. |
| **Deck** `Bluetooth` | Páginas de botones de atajos para macOS, Windows, Chrome, Office y ON1 Photo RAW. |
| **Voz** `wifi` `tu clave` | Habla hasta un minuto y Gemini u OpenAI (con tu clave) lo convierte en una nota con título, resumen y transcripción. |
| **Notes** · **Handwriting** | Listas que tachas con una mano y un cuaderno para escribir con el dedo. |
| **Calculator** · **RPN 12C** | Teclas grandes, y una calculadora financiera al estilo de la HP-12C. |

### Descubrir

| | |
| --- | --- |
| **Wikipedia** `wifi` | En español o en inglés, según el idioma del dispositivo, guardada en la tarjeta una vez leída. |
| **Efemérides** `wifi` | Qué pasó un día como hoy. |
| **Discover** `wifi` | Lo nuevo y lo que sube en GitHub, por temas. |
| **Music Theory** | Escalas, acordes, progresiones y ritmos euclidianos. |
| **Parlem** · **Dita** | Catalán para empezar: 300 frases útiles con trucos, y un refrán catalán al día. |

### Jugar

<img src="docs/inkwell/photos/mancala.jpg" width="200" align="right" alt="Mancala en horizontal en una reTerminal Sticky">

Cincuenta y dos juegos, muchos con rival a tres niveles.

- **Tablero y estrategia:** ajedrez, go (9×9 a 19×19), Hive, Tak, mancala, reversi, damas, cuatro en raya, Hex, timbiriche, hundir la flota, Toy Battle
- **Cartas y dados:** solitario, corazones, Jaipur, Sea Salt, Underhand, Yahtzee, Knucklebones
- **Pasatiempos:** sudoku, kakuro, picross, D&Diagrams, Slitherlink, Shikaku, Akari, Hashi, buscaminas, Mastermind, Triples, Tactics (problemas de Lichess)
- **Palabras y deducción:** Wordle, Connections y Trivia (`wifi` para sus retos), Murdle, Misterios (seis casos de detectives)
- **Con amigos:** Insider, Forehead, Wavelength, Inner Clock
- **Para los más pequeños:** KIDS, diez juegos con dibujos en español, catalán o inglés (dibujos, parejas, letras, números, el topo, memoria, sumas, laberinto, unir puntos), y Pinta

Cada app y juego que añade Inkwell, con más detalle: [docs/inkwell/apps-es.md](docs/inkwell/apps-es.md).

<br clear="right">

<p align="center">
  <img src="docs/inkwell/games.png" alt="Capturas de algunos juegos de Inkwell" width="100%">
</p>

## Qué necesita, sin trampa

- **Nada más** para el reloj (cuando ya sabe la hora), los libros, el sensor,
  los fondos, las notas, las calculadoras, Music Theory, las apps de catalán
  y casi todos los juegos.
- **Wifi** para las apps marcadas `wifi`. Cada una habla directamente con su
  fuente (Open-Meteo, Kagi News, Wikipedia, GitHub…); los lectores de Hacker
  News y The Batch obtienen el texto de los artículos a través de
  [r.jina.ai](https://jina.ai/reader).
- **Tu propia cuenta o clave** para Jukebox (Plex) y Voz (Gemini u OpenAI), y
  opcionalmente meteoblue en Naval Weather. Las claves se guardan como archivos
  en tu tarjeta SD.

No hay cuenta de Inkwell, ni app complementaria, ni telemetría: el firmware no
informa de nada sobre ti ni sobre tu dispositivo.

Las apps y los juegos siguen el idioma del dispositivo, **español** o
**inglés**. KIDS también habla catalán.

## Hardware

Inkwell funciona en la **reTerminal Sticky de Seeed** (ESP32-S3, papel
electrónico táctil de 3,97" y 800×480). Es el único
dispositivo para el que se compila y se prueba. El firmware de base,
CrossPoint, también funciona en los lectores Xteink; si tienes uno de esos, usa
[CrossPoint](https://github.com/crosspoint-reader/crosspoint-reader) o
[CrossPlay](https://github.com/ma-r-s/crossplay).

## Compilarlo tú

```bash
pip install platformio
git clone --recursive https://github.com/davozola/Inkwell
cd Inkwell
pio run -e gh_release_sticky
```

Las apps viven en [`src/apps_local/`](src/apps_local/), una carpeta cada una.
Para empezar, [docs/building-apps.md](docs/building-apps.md) y la
[estantería](docs/shelf.md), donde se registran las apps y los juegos.

## Contribuir

Los fallos y las ideas son muy bienvenidos:
[abre un issue](https://github.com/davozola/Inkwell/issues/new/choose). Los
problemas del lector (EPUB, fuentes, sincronización) suelen ser de CrossPoint;
el formulario te lleva allí. Lee [CONTRIBUTING.md](CONTRIBUTING.md) antes de
mandar un pull request.

## Créditos

Inkwell se apoya en dos proyectos y no existiría sin ellos.

- **[CrossPoint Reader](https://github.com/crosspoint-reader/crosspoint-reader)**,
  de la organización CrossPoint Reader y sus colaboradores: el firmware libre
  de lector electrónico sobre el que se construye Inkwell, con el lector, los
  controladores de pantalla y táctil, las fuentes, la sincronización y el
  soporte de dispositivos.
- **[CrossPlay](https://github.com/ma-r-s/crossplay)**, de
  **[Mario Ruiz](https://github.com/ma-r-s)**: un fork de CrossPoint que añadió
  la plataforma de apps y juegos, la estantería y muchos de los juegos. Inkwell
  nació como fork de CrossPlay, y buena parte de lo que ves es trabajo de
  Mario. Si te gustan los juegos, dale una estrella a su proyecto.

Inkwell sigue a CrossPoint e incorpora sus mejoras; las apps que añade viven en
sus propias carpetas para que eso siga siendo fácil.

Datos y contenido: [Open-Meteo](https://open-meteo.com), [meteoblue](https://www.meteoblue.com),
[Kagi News](https://news.kagi.com), [Hacker News](https://news.ycombinator.com),
[Wikipedia](https://www.wikipedia.org), [GitHub](https://github.com),
problemas de [Lichess](https://lichess.org) (CC0) y la colección de dominio
público del [Art Institute of Chicago](https://www.artic.edu). Ver
[THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md).

Inkwell es un proyecto independiente, sin relación con Seeed Studio, Xteink,
Plex, Kagi ni ninguno de los servicios con los que habla.

## Licencia

[MIT](LICENSE), como CrossPoint y CrossPlay. Se conservan los avisos de
copyright de los autores originales.
