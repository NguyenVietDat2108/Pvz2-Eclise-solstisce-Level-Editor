#!/bin/sh
# ECLISE: Solstice editor on Linux (needs python3 with numpy and Pillow, and Brave, Chrome or Chromium).
# ./eclise-solstice.sh opens it;  install  adds the desktop/app-menu icon;  stop  stops the server.
cd "$(dirname "$0")" || exit 1
PY=$(command -v python3 || command -v python) || { echo "Python 3 is required." >&2; exit 1; }
exec "$PY" sandbox/launch.py "$@"
