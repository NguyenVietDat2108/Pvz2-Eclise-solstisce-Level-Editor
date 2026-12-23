#!/usr/bin/env python3
"""Start the ECLISE: Solstice editor like a desktop app, on Windows and Linux, without a console window.

    python sandbox/launch.py            start the server hidden (or reuse it) and open the editor window
    python sandbox/launch.py install    put an ECLISE: Solstice icon on the desktop (and in the app menu on Linux)
    python sandbox/launch.py stop       stop the server

The server stops by itself a few minutes after the last editor window is closed. Its output goes to
sandbox/cache/server.log.
"""
import ctypes
import json
import os
import re
import shutil
import subprocess
import sys
import time
import urllib.request

SANDBOX = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(SANDBOX)
PORT = int(os.environ.get("SANDBOX_PORT", "8766"))
URL = "http://127.0.0.1:%d/" % PORT
LOG = os.path.join(SANDBOX, "cache", "server.log")
SERVER = os.path.join(SANDBOX, "server.py")
ICON_PNG = os.path.join(SANDBOX, "static", "img", "boot", "icon.png")
ICON_ICO = os.path.join(SANDBOX, "solstice.ico")
NAME = "ECLISE Solstice"
WINDOWS = os.name == "nt"
NO_WINDOW = 0x08000000 if WINDOWS else 0  # CREATE_NO_WINDOW


def message(text):
    """Show a problem to the user even when there is no console."""
    print(text)
    if WINDOWS:
        ctypes.windll.user32.MessageBoxW(None, text, NAME, 0x30)
    elif shutil.which("zenity"):
        subprocess.run(["zenity", "--warning", "--title=" + NAME, "--text=" + text], check=False)
    elif shutil.which("notify-send"):
        subprocess.run(["notify-send", NAME, text], check=False)


def health():
    try:
        with urllib.request.urlopen(URL + "api/health", timeout=1.5) as res:
            data = json.loads(res.read().decode("utf-8"))
            return data if data.get("ok") else None
    except Exception:
        return None


def link_game_files():
    """A second copy of the project borrows the game files of the original next to it (read-only links)."""
    wanted = ["obb", os.path.join("decompiled_apk_obb", "obb"), os.path.join("decompiled_apk_obb", "apk", "raw")]
    if all(os.path.exists(os.path.join(ROOT, w)) for w in wanted[:2]):
        return
    if WINDOWS:
        bat = os.path.join(ROOT, "LINK_OBB_READONLY.bat")
        if os.path.isfile(bat):
            subprocess.run(["cmd", "/c", bat], cwd=ROOT, creationflags=NO_WINDOW, check=False)
        return
    parent = os.path.dirname(ROOT)
    for src in (os.path.join(parent, "solstisce"), os.path.join(parent, "Solstice"), parent):
        if os.path.isdir(os.path.join(src, "obb")) and os.path.realpath(src) != os.path.realpath(ROOT):
            for w in wanted:
                dst = os.path.join(ROOT, w)
                if not os.path.exists(dst) and os.path.isdir(os.path.join(src, w)):
                    os.makedirs(os.path.dirname(dst), exist_ok=True)
                    os.symlink(os.path.join(src, w), dst, target_is_directory=True)
            return


def missing_packages():
    missing = []
    for module, package in (("numpy", "numpy"), ("PIL", "Pillow")):
        try:
            __import__(module)
        except ImportError:
            missing.append(package)
    return missing


def windowless_python():
    exe = sys.executable
    if WINDOWS and os.path.basename(exe).lower() == "python.exe":
        pyw = os.path.join(os.path.dirname(exe), "pythonw.exe")
        if os.path.isfile(pyw):
            return pyw
    return exe


def start_server():
    """Start server.py with no console. It keeps a running server of the same build and replaces an older one."""
    os.makedirs(os.path.dirname(LOG), exist_ok=True)
    env = dict(os.environ, NO_OPEN_BROWSER="1", PYTHONUTF8="1", PYTHONIOENCODING="utf-8", SOLSTICE_AUTO_EXIT="1")
    log = open(LOG, "ab")
    log.write(("\n==== start %s ====\n" % time.strftime("%Y-%m-%d %H:%M:%S")).encode("ascii"))
    log.flush()
    opts = {"creationflags": NO_WINDOW | 0x00000200} if WINDOWS else {"start_new_session": True}
    return subprocess.Popen([windowless_python(), "-u", SERVER, "--port=%d" % PORT], cwd=ROOT, env=env,
                            stdin=subprocess.DEVNULL, stdout=log, stderr=log, **opts)


def wait_for_server(proc, seconds=120):
    """True once the server started here answers, or an already running one is kept."""
    until = time.time() + seconds
    while time.time() < until:
        info = health()
        ended = proc.poll() is not None
        if info and (info.get("pid") == proc.pid or (ended and proc.returncode == 0)):
            return True
        if ended and proc.returncode != 0:
            return False
        if info and time.time() > until - seconds + 20:
            return True  # a python that re-launches itself reports another pid
        time.sleep(0.2)
    return bool(health())


def find_browser():
    """Brave, then Chrome or Chromium: each can show the editor as its own window (--app). Edge is not used."""
    names = []
    paths = [os.environ.get("BRAVE_EXE", "")]
    if WINDOWS:
        bases = [os.environ.get(k, "") for k in ("ProgramFiles", "ProgramFiles(x86)", "LOCALAPPDATA")]
        for rel in (r"BraveSoftware\Brave-Browser\Application\brave.exe", r"Google\Chrome\Application\chrome.exe",
                    r"Chromium\Application\chrome.exe"):
            paths += [os.path.join(b, rel) for b in bases if b]
        try:
            import winreg
            for root in (winreg.HKEY_CURRENT_USER, winreg.HKEY_LOCAL_MACHINE):
                try:
                    with winreg.OpenKey(root, r"SOFTWARE\Microsoft\Windows\CurrentVersion\App Paths\brave.exe") as key:
                        paths.insert(1, winreg.QueryValueEx(key, "")[0])
                except OSError:
                    pass
        except ImportError:
            pass
        names = ["brave.exe", "chrome.exe"]
    else:
        names = ["brave-browser", "brave", "google-chrome-stable", "google-chrome", "chromium", "chromium-browser"]
    for p in paths:
        if p and os.path.isfile(p):
            return p
    for n in names:
        found = shutil.which(n)
        if found:
            return found
    return ""


def open_window():
    browser = find_browser()
    if browser:
        opts = {"creationflags": 0x00000200} if WINDOWS else {"start_new_session": True}
        subprocess.Popen([browser, "--app=" + URL, "--window-size=1600,960"], stdin=subprocess.DEVNULL,
                         stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, **opts)
    elif not WINDOWS and shutil.which("xdg-open"):
        subprocess.Popen(["xdg-open", URL], start_new_session=True)
    else:
        message("Brave or Chrome was not found. Open this address yourself:\n" + URL)


def stop():
    try:
        req = urllib.request.Request(URL + "api/shutdown", data=b"{}", method="POST",
                                     headers={"Content-Type": "application/json"})
        urllib.request.urlopen(req, timeout=3).read()
        print("Server stopped.")
    except Exception:
        print("No server is running on port %d." % PORT)


# ---------------------------------------------------------------------------- desktop icon

def _windows_shortcut(path, target, arguments, workdir, icon, description):
    """A .lnk file written through the shell's IShellLinkW / IPersistFile (no PowerShell, no extra packages)."""
    from ctypes import wintypes
    ole32 = ctypes.oledll.ole32

    class GUID(ctypes.Structure):
        _fields_ = [("d1", wintypes.DWORD), ("d2", wintypes.WORD), ("d3", wintypes.WORD), ("d4", ctypes.c_ubyte * 8)]

    def guid(text):
        g = GUID()
        ole32.CLSIDFromString(ctypes.c_wchar_p(text), ctypes.byref(g))
        return g

    def call(obj, slot, argtypes, *args):
        vtbl = ctypes.cast(obj, ctypes.POINTER(ctypes.POINTER(ctypes.c_void_p))).contents
        proto = ctypes.WINFUNCTYPE(ctypes.HRESULT, ctypes.c_void_p, *argtypes)
        return proto(vtbl[slot])(obj, *args)

    ole32.CoInitialize(None)
    link = ctypes.c_void_p()
    ole32.CoCreateInstance(ctypes.byref(guid("{00021401-0000-0000-C000-000000000046}")), None, 1,
                           ctypes.byref(guid("{000214F9-0000-0000-C000-000000000046}")), ctypes.byref(link))
    text = [wintypes.LPCWSTR]
    call(link, 20, text, target)          # SetPath
    call(link, 11, text, arguments)       # SetArguments
    call(link, 9, text, workdir)          # SetWorkingDirectory
    call(link, 17, [wintypes.LPCWSTR, ctypes.c_int], icon, 0)   # SetIconLocation
    call(link, 7, text, description)      # SetDescription
    persist = ctypes.c_void_p()
    call(link, 0, [ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p)],
         ctypes.byref(guid("{0000010B-0000-0000-C000-000000000046}")), ctypes.byref(persist))
    call(persist, 6, [wintypes.LPCWSTR, wintypes.BOOL], path, True)  # IPersistFile::Save
    call(persist, 2, [])
    call(link, 2, [])
    ole32.CoUninitialize()


def _desktop_dir():
    if WINDOWS:
        buf = ctypes.create_unicode_buffer(260)
        ctypes.windll.shell32.SHGetFolderPathW(None, 0x10, None, 0, buf)  # CSIDL_DESKTOPDIRECTORY
        return buf.value
    if shutil.which("xdg-user-dir"):
        out = subprocess.run(["xdg-user-dir", "DESKTOP"], capture_output=True, text=True, check=False).stdout.strip()
        if out:
            return out
    return os.path.join(os.path.expanduser("~"), "Desktop")


def install():
    if WINDOWS:
        path = os.path.join(_desktop_dir(), NAME + ".lnk")
        _windows_shortcut(path, windowless_python(), '"%s"' % os.path.abspath(__file__), ROOT, ICON_ICO,
                          "ECLISE: Solstice level editor")
        print("Desktop icon: " + path)
        return
    entry = "\n".join([
        "[Desktop Entry]",
        "Type=Application",
        "Name=ECLISE: Solstice",
        "Comment=ECLISE: Solstice level editor",
        'Exec="%s" "%s"' % (sys.executable, os.path.abspath(__file__)),
        "Path=" + ROOT,
        "Icon=" + ICON_PNG,
        "Terminal=false",
        "Categories=Game;Development;",
        "",
    ])
    targets = [os.path.join(os.path.expanduser("~"), ".local", "share", "applications", "eclise-solstice.desktop")]
    desk = _desktop_dir()
    if os.path.isdir(desk):
        targets.append(os.path.join(desk, "eclise-solstice.desktop"))
    for path in targets:
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, "w", encoding="utf-8", newline="\n") as fh:
            fh.write(entry)
        os.chmod(path, 0o755)
        if shutil.which("gio"):
            subprocess.run(["gio", "set", path, "metadata::trusted", "true"], capture_output=True, check=False)
        print("Added: " + path)


def main(argv):
    command = (argv[0].lower() if argv else "")
    if command == "stop":
        stop()
        return 0
    if command == "install":
        install()
        return 0
    if command:
        print(__doc__)
        return 2
    missing = missing_packages()
    if missing:
        message("Some Python packages are missing. Run:\n\n%s -m pip install %s" % (
            "python" if WINDOWS else "python3", " ".join(missing)))
        return 1
    link_game_files()
    proc = start_server()
    if not wait_for_server(proc):
        message("The server did not start. See:\n" + LOG)
        return 1
    open_window()
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
