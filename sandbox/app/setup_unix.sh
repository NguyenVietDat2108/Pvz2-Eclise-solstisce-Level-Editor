#!/bin/sh
# ECLISE: Solstice setup for Linux and macOS. The editor's files are packed after the __PAYLOAD__ line at the end.
# Nothing of the game is downloaded: the data is built from your own OBB and APK. Python is downloaded only when the
# machine has none that can be used (a pinned python-build-standalone build, checked against its SHA-256).
#
#   sh ECLISE-Solstice-Setup.sh [--obb FILE --apk FILE] [--dir FOLDER] [--lang en|vi] [--no-update] [--no-desktop] [--yes]
#   sh ECLISE-Solstice-Setup.sh --uninstall [--dir FOLDER]

PBS=https://github.com/astral-sh/python-build-standalone/releases/download/20261215
OS=${ECLISE_OS:-$(uname -s)}
ARCH=${ECLISE_ARCH:-$(uname -m)}
TMP=""
YES=0
lang=""
before=""
for a in "$@"; do
    case "$a" in
        --yes) YES=1 ;;
        --lang=*) lang=${a#--lang=} ;;
    esac
    [ "$before" = "--lang" ] && lang=$a
    before=$a
done
if [ -z "$lang" ]; then
    if [ "$OS" = Darwin ]; then
        lang=$(defaults read -g AppleLanguages 2>/dev/null | sed -n '2s/[[:space:]"]//gp')
    else
        lang=${LC_ALL:-${LC_MESSAGES:-${LANG:-}}}
    fi
    case "$lang" in vi*) lang=vi ;; *) lang=en ;; esac
fi

say() {  # Vietnamese, English
    if [ "$lang" = vi ]; then printf '%s\n' "$1"; else printf '%s\n' "$2"; fi
}

finish() {
    [ -n "$TMP" ] && rm -rf "$TMP"
    if [ -t 0 ] && [ "$YES" != 1 ]; then
        say "Nhấn Enter để đóng." "Press Enter to close."
        read -r _
    fi
    exit "$1"
}

ask() {  # Vietnamese, English
    [ "$YES" = 1 ] && return 0
    say "$1" "$2"
    printf '[y/N] '
    read -r answer || return 1
    case "$answer" in [yYcC]*) return 0 ;; esac
    return 1
}

if [ "$OS" = Darwin ]; then
    DATA="$HOME/Library/Application Support/ECLISE Solstice"
else
    DATA="${XDG_DATA_HOME:-$HOME/.local/share}/eclise-solstice"
fi

# 3.9 or newer, with numpy and Pillow already, or able to get them into a private environment
usable() {
    "$1" -c 'import sys; sys.exit(0 if sys.version_info >= (3, 9) else 1)' >/dev/null 2>&1 || return 1
    "$1" -c 'import numpy, PIL' >/dev/null 2>&1 && return 0
    "$1" -c 'import venv, ensurepip' >/dev/null 2>&1
}

PY=""
if [ "${ECLISE_FORCE_RUNTIME:-}" != 1 ]; then
    for c in "$DATA/venv/bin/python" "$DATA/runtime/python/bin/python3" python3 /opt/homebrew/bin/python3 /usr/local/bin/python3 python; do
        p=$(command -v "$c" 2>/dev/null) || continue
        # a Mac without the developer tools has a python3 that only opens an install dialog
        [ "$OS" = Darwin ] && [ "$p" = /usr/bin/python3 ] && ! xcode-select -p >/dev/null 2>&1 && continue
        usable "$p" && { PY=$p; break; }
    done
fi

TMP=$(mktemp -d 2>/dev/null || mktemp -d -t eclise) || exit 1

if [ -z "$PY" ]; then
    case "$OS/$ARCH" in
        Linux/x86_64)
            file=cpython-3.14.11+20261215-x86_64-unknown-linux-gnu-install_only_stripped.tar.gz
            sum=af8720bd1e0d71d84f3da6cbf0d8ac93fc1bc381e868f173c880a3f134bd0b19; size=33 ;;
        Linux/aarch64 | Linux/arm64)
            file=cpython-3.14.11+20261215-aarch64-unknown-linux-gnu-install_only_stripped.tar.gz
            sum=0d5e1d3b73331d78d11d2d8653f20fb6efb1ac2fac62845cd7fdd87dc2da2758; size=29 ;;
        Darwin/x86_64)
            file=cpython-3.14.11+20261215-x86_64-apple-darwin-install_only_stripped.tar.gz
            sum=9e108fdb39f20ebcd1e618c3ece8d34e9b98731429e5f81729c867e94604b191; size=25 ;;
        Darwin/arm64)
            file=cpython-3.14.11+20261215-aarch64-apple-darwin-install_only_stripped.tar.gz
            sum=31560ea435133f1f81691492e56a84471e618ce242a835eb87e24c79c57c993c; size=25 ;;
        *)
            say "Không có Python đóng sẵn cho $OS $ARCH. Hãy cài Python 3.9 trở lên rồi chạy lại." \
                "There is no ready-made Python for $OS $ARCH. Install Python 3.9 or newer, then run this again."
            finish 1 ;;
    esac
    ask "Máy này chưa có Python dùng được. Tải Python (khoảng $size MB, từ github.com/astral-sh) vào $DATA/runtime?" \
        "No usable Python was found. Download Python (about $size MB, from github.com/astral-sh) into $DATA/runtime?" || finish 1
    url="$PBS/$(printf %s "$file" | sed 's/+/%2B/g')"
    if command -v curl >/dev/null 2>&1; then
        curl -fL --progress-bar -o "$TMP/$file" "$url"
    else
        wget -O "$TMP/$file" "$url"
    fi || { say "Tải không được." "The download failed."; finish 1; }
    real=$( (sha256sum "$TMP/$file" 2>/dev/null || shasum -a 256 "$TMP/$file") | cut -d' ' -f1)
    [ "$real" = "$sum" ] || { say "File tải về sai mã kiểm tra." "The download does not match its checksum."; finish 1; }
    rm -rf "$DATA/runtime"
    mkdir -p "$DATA/runtime" && tar -xzf "$TMP/$file" -C "$DATA/runtime" || finish 1
    rm -f "$TMP/$file"
    PY="$DATA/runtime/python/bin/python3"
fi

start=$(awk '/^__PAYLOAD__$/ { print NR + 1; exit }' "$0")
tail -n +"$start" "$0" | tar -xzf - -C "$TMP" || { say "File bộ cài bị hỏng." "The setup file is damaged."; finish 1; }
"$PY" "$TMP/sandbox/app/install_unix.py" --lang "$lang" "$@"
finish $?
__PAYLOAD__
