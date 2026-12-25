#!/bin/sh
# ECLISE: Solstice editor on Linux (needs python3 and Brave, Chrome or Chromium).
# ./eclise-solstice.sh opens it;  install  adds the desktop/app-menu icon;  stop  stops the server.
# Without numpy and Pillow it asks, then downloads them from pypi.org into its own virtual environment.
cd "$(dirname "$0")" || exit 1
PY=$(command -v python3 || command -v python) || {
    echo "Python 3 is required: install it with your package manager (for example: sudo apt install python3 python3-venv)." >&2
    exit 1
}
VENV="${XDG_DATA_HOME:-$HOME/.local/share}/eclise-solstice/venv"
[ -x "$VENV/bin/python" ] && PY="$VENV/bin/python"

ask() {
    if [ -t 0 ]; then
        printf '%s [y/N] ' "$1"
        read -r answer
        case "$answer" in [yY]*) return 0 ;; esac
        return 1
    fi
    command -v zenity >/dev/null 2>&1 && zenity --question --title="ECLISE: Solstice" --text="$1"
}

if ! "$PY" -c 'import numpy, PIL' >/dev/null 2>&1; then
    ask "numpy and Pillow are missing. Download them from pypi.org (about 25 MB) into $VENV?" || exit 1
    python3 -m venv "$VENV" && "$VENV/bin/python" -m pip install numpy Pillow || {
        echo "Could not install numpy and Pillow (on Debian/Ubuntu: sudo apt install python3-venv)." >&2
        exit 1
    }
    PY="$VENV/bin/python"
fi
exec "$PY" sandbox/launch.py "$@"
