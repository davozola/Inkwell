<h1 align="center">
  <img src="docs/inkwell/logo-light.svg#gh-light-mode-only" width="80" alt=""><img src="docs/inkwell/logo-dark.svg#gh-dark-mode-only" width="80" alt=""><br>
  Inkwell
</h1>

<p align="center">
  <strong>Un compañero de escritorio en tinta electrónica.</strong><br>
  Firmware libre para la reTerminal Sticky de <a href="https://www.seeedstudio.com/">Seeed</a>.<br><br>
  Reloj, tiempo, tu música, noticias y ochenta juegos y herramientas,<br>
  en una pantalla que descansa en su soporte y aguanta días.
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

Inkwell es un firmware libre para la **Seeed reTerminal Sticky**, la pantalla
de papel electrónico de 3,97" con táctil, Wi-Fi y Bluetooth. Conserva el magnífico lector de libros
[CrossPoint](https://github.com/crosspoint-reader/crosspoint-reader) y los
juegos de [CrossPlay](https://github.com/ma-r-s/crossplay), y añade lo que
mejor se le da a una pantalla que se queda quieta: un reloj de sobremesa con
diez esferas, una página para el soporte, partes de navegación, un mando de
Plexamp, un pasador de diapositivas, un Stream Deck por Bluetooth, notas de
voz, un lector de noticias y mucho más.

Todo funciona en el propio dispositivo: sin app acompañante, sin cuentas con
nosotros y sin servidores intermedios.

## Qué lleva

**En el soporte:** Hoy (hora, tiempo, mercados, mar y efemérides en diez
diseños, vertical o apaisado), Reloj (diez esferas con tipografía propia),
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
