#!/bin/bash
# Photograph Inkwell's apps in the X4 Pro simulator for the README and site.
# Each line: name | autostart title | wait ms | extra input actions (after the wait)
set -uo pipefail
BIN=.pio/build/simulator_x4_pro/program
OUT=${1:-shots}
mkdir -p "$OUT"
export CROSSPOINT_SIM_HIDDEN=1
UP="SWIPE:240,650,240,150,300"
LEFT="SWIPE:420,400,60,400,300"
shoot() {
  if [ -n "${ONLY:-}" ] && ! [[ " $ONLY " == *" $1 "* ]]; then return; fi
  local name="$1" title="$2" wait="$3" extra="${4:-}"
  local sd="$PWD/sd_$name"; rm -rf "$sd"; mkdir -p "$sd/books" "$sd/.crosspoint/weather"
  printf "weather-place 1\nlat 41.388790\nlon 2.158990\ncountry ES\nunits C\nchosen 1\nname Barcelona\nregion Catalonia\n" > "$sd/.crosspoint/weather/place.txt"
  # A saved network, so the apps that fetch by themselves go online (the
  # simulator's Wi-Fi joins anything and fetches through the host's curl).
  printf '{"lastConnectedSsid":"Inkwell","credentials":[{"ssid":"Inkwell","password":"inkwell"}]}' > "$sd/.crosspoint/wifi.json"
  # Weather's places, which Today reads too: meteo::SaveState after its version byte.
  python3 - "$sd/.crosspoint/weather.sav" <<'PY'
import struct, sys
places = [("BARCELONA", "CATALONIA, SPAIN", 41.3888, 2.159), ("LONDON", "ENGLAND, UNITED KINGDOM", 51.5085, -0.1257),
          ("NEW YORK", "NEW YORK, UNITED STATES", 40.7143, -74.006), ("TOKYO", "TOKYO, JAPAN", 35.6895, 139.6917)]
out = bytes([1]) + bytes([len(places), 0, 0, 0])
for i in range(6):
    n, r, la, lo = places[i] if i < len(places) else ("", "", 0.0, 0.0)
    out += n.encode().ljust(28, b"\0") + r.encode().ljust(36, b"\0") + struct.pack("<ff", la, lo)
open(sys.argv[1], "wb").write(out)
PY
  # A gallery entry can seed its card first: a function named seed_<name>.
  if declare -F "seed_$name" >/dev/null; then "seed_$name" "$sd"; fi
  local input="" shots="$wait:$PWD/$OUT/$name.bmp" t=$wait i=1
  IFS=';' read -ra acts <<< "$extra"
  for a in "${acts[@]}"; do
    [ -z "$a" ] && continue
    # W<ms>: let that long pass before the next step (a fetch). SHOT: a picture, no input.
    if [[ "$a" =~ ^W([0-9]+)$ ]]; then t=$((t+${BASH_REMATCH[1]})); continue; fi
    if [ "$a" = "SHOT" ]; then t=$((t+600)); shots="$shots;$t:$PWD/$OUT/${name}_$i.bmp"; i=$((i+1)); continue; fi
    t=$((t+600)); input="$input$t:$a;"
    t=$((t+3500)); shots="$shots;$t:$PWD/$OUT/${name}_$i.bmp"; i=$((i+1))
  done
  input="$input$((t+800)):QUIT"
  CROSSPOINT_SIM_SD="$sd" CROSSPLAY_AUTOSTART="$title" \
  CROSSPOINT_SIM_INPUT_SCRIPT="$input" CROSSPOINT_SIM_SCREENSHOTS="$shots" \
    timeout 240 xvfb-run -a "$BIN" > "$OUT/$name.log" 2>&1 || true
  echo "$name: $(ls $OUT/${name}*.bmp 2>/dev/null | wc -l) shots"
}
# GALLERY=1 takes the curated README and site gallery instead (gallery.list),
# with the seed pinned so generated puzzles come out the same every time.
if [ -n "${GALLERY:-}" ]; then
  export CROSSPLAY_SEED=${CROSSPLAY_SEED:-7}
  source "$(dirname "$0")/gallery.list"
  exit 0
fi
shoot home "" 3000 ""
shoot gamelist "" 3000 "TAP:120,635"
shoot hoy "HOY" 8000 "TAP:450,779;W25000;SHOT;$LEFT;$LEFT;$LEFT;$LEFT;$UP;$LEFT;$LEFT"
shoot reloj "RELOJ" 4000 "$LEFT;$LEFT;$LEFT;$LEFT;$UP;$LEFT"
shoot markets "MARKETS" 6000 "TAP:392,731;W30000;SHOT;$UP"
shoot weather "WEATHER" 8000 "TAP:406,736;W20000;SHOT;$UP;$LEFT;$LEFT;$LEFT"
shoot naval "NAVAL WEATHER" 15000 "$LEFT;$UP"
shoot news "NEWS" 6000 "TAP:240,384;W60000;SHOT;TAP:61,779;W3000;SHOT"
shoot batch "THE BATCH" 15000 ""
shoot discover "DISCOVER" 15000 ""
shoot wikipedia "WIKIPEDIA" 12000 ""
shoot efemerides "EFEMERIDES" 12000 ""
shoot rss "RSS" 5000 ""
shoot readingstats "READING STATS" 4000 ""
shoot chess "CHESS" 4000 ""
shoot misterios "MISTERIOS" 4000 ""
shoot go "GO" 4000 ""
shoot apps "" 3000 "TAP:360,635"
shoot gamesmenu "" 3000 "TAP:120,635"
shoot linernotes "LINER NOTES" 5000 ""
shoot jukebox "JUKEBOX" 5000 ""
shoot presenter "PRESENTER" 4000 ""
shoot deck "DECK" 4000 "$UP;$UP"
shoot voz "VOZ" 4000 ""
shoot parlem "PARLEM" 4000 ""
shoot dita "DITA" 4000 "$UP"
shoot pomodoro "POMODORO" 4000 ""
shoot fmguide "FM-1 GUIAS" 4000 ""
shoot wallpapers "WALLPAPERS" 4000 ""
shoot casa "CASA" 4000 ""
shoot rpn "RPN 12C" 4000 ""
shoot theory "MUSIC THEORY" 4000 ""
shoot chessclock "CHESS CLOCK" 4000 ""
shoot kidshub "KIDS" 4000 ""
shoot kakuro "KAKURO" 4000 ""
shoot picross "PICROSS" 4000 ""
shoot hive "HIVE" 4000 ""
shoot mastermind "MASTERMIND" 4000 ""
shoot sudoku "SUDOKU" 4000 ""
shoot tak "TAK" 4000 ""
shoot el_talp "EL TALP" 4000 ""
shoot parelles "PARELLES" 4000 ""
shoot memoria "MEMORIA" 4000 ""
shoot dibuixos "DIBUIXOS" 4000 "TAP:240,400;TAP:240,400"
shoot lletres "LLETRES" 4000 "TAP:400,400"
shoot memoria_play "MEMORIA" 4000 "TAP:240,700"
for g in SUDOKU MANCALA TAK HIVE MISTERIOS KAKURO SLITHERLINK AKARI HASHI SHIKAKU MASTERMIND TACTICS PINTA MEMORIA LABERINT PUNTS "EL TALP" PARELLES MURDLE PICROSS WORDLE SOLITAIRE CONNECTIONS "INNER CLOCK" HANDWRITING; do
  shoot "$(echo "$g" | tr 'A-Z ' 'a-z_')" "$g" 4000 ""
done
