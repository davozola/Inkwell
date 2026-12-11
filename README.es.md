<h1 align="center">
  <img src="docs/inkwell/logo-light.svg#gh-light-mode-only" width="80" alt=""><img src="docs/inkwell/logo-dark.svg#gh-dark-mode-only" width="80" alt=""><br>
  Inkwell
</h1>

<p align="center">
  <strong>Tu reTerminal Sticky, convertida en un compañero de escritorio.</strong><br>
  Firmware libre para la reTerminal Sticky de <a href="https://www.seeedstudio.com/">Seeed</a>.<br><br>
  <strong>30 apps</strong> &middot; <strong>más de 50 juegos</strong> &middot; <strong>11 relojes</strong> &middot; <strong>10 diseños de Hoy</strong> &middot; <strong>sin telemetría</strong>
</p>

<p align="center">
  <a href="https://davozola.github.io/Inkwell/">Web</a> &middot;
  <a href="#instalar">Instalar</a> &middot;
  <a href="#qué-lleva">Qué lleva</a> &middot;
  <a href="#créditos">Créditos</a> &middot;
  <a href="README.md">English</a>
</p>

<p align="center">
  <img src="docs/inkwell/hero.png" alt="Pantallas de Inkwell: dos esferas del Reloj, Misterios, Music Theory y un reloj de matriz de puntos" width="100%">
</p>

<p align="center">
  <img src="docs/inkwell/photos/word-clock.jpg" width="24%" alt="La reTerminal Sticky en su soporte con Inkwell">
  <img src="docs/inkwell/photos/today.jpg" width="24%" alt="La reTerminal Sticky en su soporte con Inkwell">
  <img src="docs/inkwell/photos/noir-clock.jpg" width="24%" alt="La reTerminal Sticky en su soporte con Inkwell">
  <img src="docs/inkwell/photos/weather.jpg" width="24%" alt="La reTerminal Sticky en su soporte con Inkwell">
  <br>
  <img src="docs/inkwell/photos/markets.jpg" width="24%" alt="La reTerminal Sticky en su soporte con Inkwell">
  <img src="docs/inkwell/photos/tak.jpg" width="24%" alt="La reTerminal Sticky en su soporte con Inkwell">
  <img src="docs/inkwell/photos/mancala.jpg" width="24%" alt="La reTerminal Sticky en su soporte con Inkwell">
  <img src="docs/inkwell/photos/capsule-clock.jpg" width="24%" alt="La reTerminal Sticky en su soporte con Inkwell">
</p>
<p align="center"><sub>En el escritorio: fotos reales de una Sticky con Inkwell.</sub></p>

La reTerminal Sticky es un aparato precioso: una pantalla de papel electrónico
de 3,97" con táctil, Wi-Fi, Bluetooth, micrófono y sensor de temperatura,
pensada para estar días en tu mesa con una sola carga. **Inkwell la convierte
en un auténtico compañero de escritorio.**

Parte del magnífico lector de libros
[CrossPoint](https://github.com/crosspoint-reader/crosspoint-reader) y de los
juegos de [CrossPlay](https://github.com/ma-r-s/crossplay), y construye todo lo demás a su
alrededor: relojes y paneles diseñados para
papel, una suite de lectura y noticias, herramientas Bluetooth para trabajar,
un curso de catalán y más de cincuenta juegos.

### Por qué Inkwell

- **Diseñado para papel electrónico, no adaptado a él.** Cada pantalla está
  dibujada para este panel: tipografía de verdad, ilustraciones tramadas y
  diseños que se leen desde el otro lado de la mesa.
- **Para mirar de un vistazo.** Déjala en Hoy, en un reloj o en Markets y se
  mantiene al día sola.
- **Privado por diseño.** Todo funciona en el propio aparato: sin app
  acompañante, sin cuenta de Inkwell, sin servidores intermedios y sin
  telemetría.
- **Se instala desde el navegador.** La conectas, pulsas un botón y en unos
  minutos está. La tarjeta SD no se toca.
- **En castellano e inglés.** Apps y juegos siguen el idioma del aparato.

## Qué lleva

**En el soporte:** Hoy (hora, tiempo, mercados, mar y efemérides en diez
diseños, vertical o apaisado), Reloj (once esferas con tipografía propia, una de ellas te dice la hora con palabras),
Weather, Naval Weather (viento en nudos, oleaje y mar de fondo, con Open-Meteo
o meteoblue), Markets (acciones, ETF y bitcoin, con tu cartera), Casa
(temperatura y humedad de la habitación), Pomodoro y Wallpapers (66 grabados
de dominio público tramados para la pantalla).

<p align="center">
  <img src="docs/inkwell/live.png" alt="Inkwell en su soporte: dos páginas de Hoy, el tiempo en Barcelona, Markets y otro diseño de Hoy" width="100%">
</p>

**Lectura:** el lector completo de CrossPoint, News sobre Kagi News, RSS,
The Batch, Wikipedia en español, Discover (GitHub) y Efemérides.

**Música:** Jukebox (mando de Plexamp), Liner Notes (enciclopedia de tu propia
colección), guías de firmwares de la M-VAVE FM-1 y Music Theory.

**Trabajo:** Presenter (pasador de diapositivas Bluetooth), Deck (atajos de
teclado por Bluetooth para Mac y Windows), Voz (notas de voz con Gemini u
OpenAI y tu propia clave) y una calculadora financiera tipo HP-12C.

**Idiomas:** Parlem (catalán para principiantes, 300 frases con su traducción
al castellano o al inglés) y Dita (una frase hecha en catalán al día).

**Juegos:** más de cincuenta, de CrossPlay y nuevos: ajedrez, go, Hive, Tak,
Mancala, sudoku, kakuro, puzles japoneses, Murdle, Wordle, problemas de
Lichess, seis casos de detectives y **KIDS**, diez juegos para niños pequeños
en catalán, castellano o inglés. La lista completa está en
[docs/inkwell/apps-es.md](docs/inkwell/apps-es.md).

<p align="center">
  <img src="docs/inkwell/games.png" alt="Una selección de juegos de Inkwell" width="100%">
</p>

## Instalar

**Lo más fácil:** abre la [página de instalación](https://davozola.github.io/Inkwell/#install)
en Chrome o Edge en un ordenador, conecta la Sticky por USB y pulsa
**Install Inkwell**. No hay que instalar nada en el ordenador.

**Desde el terminal:** necesitas la Sticky, un cable USB-C y [esptool](https://github.com/espressif/esptool).
Descarga `inkwell-sticky-full.bin` de la
[última versión](https://github.com/davozola/Inkwell/releases/latest) y ejecuta:

```bash
pip install esptool
esptool.py --chip esp32s3 --port /dev/cu.usbmodem1101 --baud 921600 \
  write_flash 0x0 inkwell-sticky-full.bin
```

El puerto depende del ordenador (`/dev/ttyACM0` en Linux, `COM5` en Windows).
La tarjeta SD no se toca.

> **A tener en cuenta.** En la Sticky, Inkwell usa un único hueco de app grande
> en vez de dos, así que las versiones nuevas se graban igual, por USB. Inkwell
> no envía datos de uso a nadie.

## Créditos

Inkwell se apoya en dos proyectos y no existiría sin ellos:

- **[CrossPoint Reader](https://github.com/crosspoint-reader/crosspoint-reader)**,
  de la organización CrossPoint Reader y sus colaboradores: el lector, los
  controladores de pantalla y táctil, las fuentes, la sincronización y el
  soporte de dispositivos.
- **[CrossPlay](https://github.com/ma-r-s/crossplay)**, de
  **[Mario Ruiz](https://github.com/ma-r-s)**: la plataforma de apps y juegos,
  la estantería y la mayoría de los juegos. Inkwell nació como fork de
  CrossPlay y buena parte de lo que ves es trabajo de Mario.

Licencia [MIT](LICENSE), como CrossPoint y CrossPlay.
