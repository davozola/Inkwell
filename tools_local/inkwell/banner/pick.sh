#!/bin/bash
# Copy the gallery shots the README and the site use, from a folder of gallery
# shots (default: the inkwell-shots-out branch, checked out to a temp folder),
# into inkwell-site/screens, where the site, the hero and the plates read them.
set -euo pipefail
ROOT=$(git rev-parse --show-toplevel)
SRC=${1:-}
if [ -z "$SRC" ]; then
  SRC=$(mktemp -d)
  git -C "$ROOT" fetch -q "$(git -C "$ROOT" remote | head -1)" inkwell-shots-out
  git -C "$ROOT" archive FETCH_HEAD | tar -x -C "$SRC"
fi
PICKS=$(grep -v '^#' "$ROOT/tools_local/inkwell/banner/picks.txt")
for dest in "$ROOT/inkwell-site/screens"; do
  rm -rf "$dest"; mkdir -p "$dest"
  for n in $PICKS; do cp "$SRC/$n.png" "$dest/$n.png"; done
done
echo "picked $(echo "$PICKS" | wc -w) screens"
