#!/usr/bin/env python3
"""Install the editor on Linux or macOS. The setup script unpacks the program and runs this with a Python 3.9+.

    install_unix.py [--obb FILE] [--apk FILE] [--dir FOLDER] [--lang en|vi] [--no-update] [--no-desktop] [--yes]
    install_unix.py --uninstall [--dir FOLDER] [--yes]

The Windows installer is Setup.cs; both build the game data with ../prepare_data.py and update with ../updater.py.
Standard library only (the editor itself needs numpy and Pillow, which are set up here).
"""
import argparse
import json
import os
import plistlib
import shlex
import shutil
import subprocess
import sys
import time
import urllib.request
import zipfile

HERE = os.path.dirname(os.path.abspath(__file__))
SANDBOX = os.path.dirname(HERE)
SOURCE = os.path.dirname(SANDBOX)  # the unpacked package, or the installed copy
sys.path.insert(0, SANDBOX)
import prepare_data  # noqa: E402
import updater  # noqa: E402

NAME = "ECLISE Solstice"
REMOVED = "uninstalled.txt"  # left beside the user's own files, so that the setup can install here again
PORT = 8776  # installed copies, see launch.py
MAC = (os.environ.get("ECLISE_PLATFORM") or sys.platform) == "darwin"
LANGUAGE = "en"
ASSUME_YES = False


def tr(vi, en):
    return vi if LANGUAGE == "vi" else en


class Stop(Exception):
    pass


def data_home():
    if MAC:
        return os.path.expanduser("~/Library/Application Support/ECLISE Solstice")
    return os.path.join(os.environ.get("XDG_DATA_HOME") or os.path.expanduser("~/.local/share"), "eclise-solstice")


def desktop_dir():
    if not MAC and shutil.which("xdg-user-dir"):
        out = subprocess.run(["xdg-user-dir", "DESKTOP"], capture_output=True, text=True, check=False).stdout.strip()
        if out and os.path.realpath(out) != os.path.realpath(os.path.expanduser("~")):
            return out
    return os.path.expanduser("~/Desktop")


# ---------------------------------------------------------------------------- questions

def dialog_tool():
    if MAC:
        return "osascript" if shutil.which("osascript") else ""
    if not (os.environ.get("DISPLAY") or os.environ.get("WAYLAND_DISPLAY")):
        return ""
    return next((tool for tool in ("zenity", "kdialog") if shutil.which(tool)), "")


def run_dialog(command):
    out = subprocess.run(command, capture_output=True, text=True, check=False)
    return (out.returncode == 0, out.stdout.strip())


def applescript_text(text):
    return '"%s"' % text.replace("\\", "\\\\").replace('"', '\\"')


def clean_path(path):
    """A path typed or dragged into a terminal: quotes and backslash-escaped spaces removed."""
    path = (path or "").strip()
    if len(path) > 1 and path[0] == path[-1] and path[0] in "'\"":
        path = path[1:-1]
    elif os.name != "nt":
        path = path.replace("\\ ", " ")
    return os.path.expanduser(path)


def ask_file(title, pattern):
    tool, path = dialog_tool(), ""
    if tool == "osascript":
        path = run_dialog(["osascript", "-e", "POSIX path of (choose file with prompt %s)" % applescript_text(title)])[1]
    elif tool == "zenity":
        path = run_dialog(["zenity", "--file-selection", "--title=" + title, "--file-filter=%s | %s" % (pattern, pattern)])[1]
    elif tool == "kdialog":
        path = run_dialog(["kdialog", "--title", title, "--getopenfilename", os.path.expanduser("~"), pattern])[1]
    if not path and sys.stdin.isatty():
        path = input(title + ": ")
    return clean_path(path)


def ask_yes(question):
    if ASSUME_YES:
        return True
    if sys.stdin.isatty():
        return input(question + " [y/N] ").strip().lower().startswith(("y", "c"))
    tool = dialog_tool()
    if tool == "osascript":
        return run_dialog(["osascript", "-e", "display dialog %s buttons {\"Cancel\", \"OK\"} default button \"OK\""
                           % applescript_text(question)])[0]
    if tool == "zenity":
        return run_dialog(["zenity", "--question", "--title=" + NAME, "--text=" + question])[0]
    if tool == "kdialog":
        return run_dialog(["kdialog", "--title", NAME, "--yesno", question])[0]
    return False


def tell(text):
    print(text, flush=True)
    if sys.stdin.isatty():
        return
    tool = dialog_tool()
    if tool == "osascript":
        run_dialog(["osascript", "-e", "display dialog %s buttons {\"OK\"} default button \"OK\"" % applescript_text(text)])
    elif tool == "zenity":
        run_dialog(["zenity", "--info", "--title=" + NAME, "--text=" + text])
    elif tool == "kdialog":
        run_dialog(["kdialog", "--title", NAME, "--msgbox", text])


# ---------------------------------------------------------------------------- install

def check_inputs(obb, apk):
    if not os.path.isfile(obb):
        raise Stop(tr("Chưa chọn được file OBB của game.", "The game's OBB file was not chosen or does not exist."))
    with open(obb, "rb") as fh:
        if fh.read(4) != b"1bsr":
            raise Stop(tr("File này không phải OBB của PvZ2: ", "This file is not a PvZ2 OBB: ") + obb)
    if not os.path.isfile(apk):
        raise Stop(tr("Chưa chọn được file APK.", "The APK file was not chosen or does not exist."))
    try:
        with zipfile.ZipFile(apk) as archive:
            names = set(archive.namelist())
    except (zipfile.BadZipFile, OSError):
        names = set()
    if not all("lib/arm64-v8a/" + name in names for name in prepare_data.LIBS):
        raise Stop(tr("Cần APK Solstice 64-bit (có libPVZ2.so và libSnowie.so): ",
                      "The 64-bit Solstice APK is needed (with libPVZ2.so and libSnowie.so): ") + apk)


def check_folder(folder):
    if os.path.isdir(os.path.join(folder, ".git")):
        raise Stop(tr("Đây là thư mục mã nguồn đang làm việc, hãy chọn thư mục khác: ",
                      "This is a source code folder, choose another one: ") + folder)
    if os.path.isdir(folder) and os.listdir(folder) and not any(
            os.path.isfile(os.path.join(folder, mark)) for mark in ("install.json", "payload.json", REMOVED)):
        raise Stop(tr("Thư mục đã có tệp khác, hãy chọn một thư mục trống: ",
                      "The folder has other files, choose an empty one: ") + folder)


def has_packages(python):
    return subprocess.run([python, "-c", "import numpy, PIL"], capture_output=True, check=False).returncode == 0


def venv_python(folder):
    for rel in (("bin", "python"), ("Scripts", "python.exe")):
        path = os.path.join(folder, *rel)
        if os.path.isfile(path):
            return path
    return ""


def editor_python():
    """The Python the editor will run with: this one if it has numpy and Pillow, else a private environment."""
    if has_packages(sys.executable):
        return sys.executable
    env = os.path.join(data_home(), "venv")
    python = venv_python(env)
    if python and has_packages(python):
        return python
    if not ask_yes(tr("Tải numpy và Pillow từ pypi.org vào %s?", "Download numpy and Pillow from pypi.org into %s?") % env):
        raise Stop(tr("Editor cần numpy và Pillow.", "The editor needs numpy and Pillow."))
    subprocess.run([sys.executable, "-m", "venv", env], check=True)
    python = venv_python(env)
    subprocess.run([python, "-m", "pip", "install", "--disable-pip-version-check", "numpy", "Pillow"], check=True)
    return python


def stop_server():
    """Ask a running editor to stop, and wait until it has: its files are about to be replaced or removed."""
    base = "http://127.0.0.1:%d/api/" % PORT
    try:
        request = urllib.request.Request(base + "shutdown", data=b"{}", method="POST",
                                         headers={"Content-Type": "application/json"})
        urllib.request.urlopen(request, timeout=2).read()
    except Exception:  # nothing is running
        return
    for _ in range(50):
        time.sleep(0.2)
        try:
            urllib.request.urlopen(base + "health", timeout=1).read()
        except Exception:
            break
    time.sleep(1.0)  # the process closes its log a moment after the last request


def copy_program(folder):
    with open(os.path.join(SOURCE, "payload.json"), encoding="utf-8") as fh:
        files = json.load(fh)["files"]
    for rel in files + ["payload.json"]:
        target = os.path.join(folder, *rel.split("/"))
        os.makedirs(os.path.dirname(target), exist_ok=True)
        shutil.copyfile(os.path.join(SOURCE, *rel.split("/")), target)
        if rel.endswith((".sh", ".command")):
            os.chmod(target, 0o755)


def build_data(python, folder, obb, apk, auto_update):
    command = [python, "-X", "utf8", "-u", os.path.join(folder, "sandbox", "prepare_data.py"), "--obb", obb, "--apk", apk,
               "--root", folder, "--install", os.path.join(folder, "payload.json"),
               "--auto-update", "yes" if auto_update else "no", "--lang", LANGUAGE]
    warnings, error, shown = [], "", -10
    process = subprocess.Popen(command, stdout=subprocess.PIPE, text=True, encoding="utf-8", errors="replace")
    for line in process.stdout:
        line = line.rstrip("\n")
        if line.startswith("PROGRESS "):
            parts = line.split(" ", 2)
            percent = int(parts[1])
            if percent >= shown + 10 or percent == 100:
                shown = percent
                print("%3d%%  %s" % (percent, parts[2]), flush=True)
        elif line.startswith("WARNING "):
            warnings.append(line[8:])
        elif line.startswith("ERROR "):
            error = line[6:]
    if process.wait() != 0:
        raise Stop(tr("Không dựng được dữ liệu game. ", "The game data could not be built. ") + error)
    return warnings


# ---------------------------------------------------------------------------- menu entries

def desktop_quote(arg):
    """One Exec argument. The quoting rule comes first, then the rule for all string values doubles the backslashes."""
    for char in ("\\", '"', "`", "$"):
        arg = arg.replace(char, "\\" + char)
    return '"%s"' % arg.replace("\\", "\\\\").replace("%", "%%")


def desktop_entry(folder, python):
    launch = os.path.join(folder, "sandbox", "launch.py")
    remove = os.path.join(folder, "sandbox", "app", "install_unix.py")
    return "\n".join([
        "[Desktop Entry]",
        "Type=Application",
        "Name=ECLISE: Solstice",
        "Comment=ECLISE: Solstice level editor",
        "Exec=%s %s" % (desktop_quote(python), desktop_quote(launch)),
        "Path=" + folder,
        "Icon=" + os.path.join(folder, "sandbox", "static", "img", "boot", "icon.png"),
        "Terminal=false",
        "Categories=Game;Development;",
        "Actions=Uninstall;",
        "",
        "[Desktop Action Uninstall]",
        "Name=Uninstall",
        "Name[vi]=Gỡ cài đặt",
        "Exec=%s %s --uninstall" % (desktop_quote(python), desktop_quote(remove)),
        ""])


def read_text(path):
    try:
        with open(path, encoding="utf-8", errors="replace") as fh:
            return fh.read()
    except OSError:
        return ""


def opens(entry, folder):
    """True when the menu entry file starts the copy in this folder."""
    return "Path=" + folder in read_text(entry).split("\n")


def mac_app_script(app):
    return os.path.join(app, "Contents", "MacOS", "eclise-solstice")


def mac_app_folder(app):
    """The installed copy an app bundle made here starts, or "" for anything else."""
    try:
        with open(os.path.join(app, "Contents", "Info.plist"), "rb") as fh:
            return plistlib.load(fh).get("EcliseFolder") or ""
    except (OSError, ValueError, AttributeError, plistlib.InvalidFileException):
        return ""


def write_mac_app(folder, python, app):
    """A small .app bundle that starts the editor, with the editor's icon."""
    resources = os.path.join(app, "Contents", "Resources")
    os.makedirs(os.path.dirname(mac_app_script(app)), exist_ok=True)
    os.makedirs(resources, exist_ok=True)
    with open(mac_app_script(app), "w", encoding="utf-8", newline="\n") as fh:
        fh.write("#!/bin/sh\nexec %s %s\n" % (shlex.quote(python), shlex.quote(os.path.join(folder, "sandbox", "launch.py"))))
    os.chmod(mac_app_script(app), 0o755)
    with open(os.path.join(app, "Contents", "Info.plist"), "wb") as fh:
        plistlib.dump({"CFBundleName": NAME, "CFBundleDisplayName": "ECLISE: Solstice",
                       "CFBundleIdentifier": "org.eclise.solstice.editor", "CFBundleVersion": "1.0.0",
                       "CFBundleShortVersionString": "1.0.0", "CFBundlePackageType": "APPL",
                       "CFBundleExecutable": "eclise-solstice", "CFBundleIconFile": "icon.icns", "LSUIElement": True,
                       "EcliseFolder": folder}, fh)
    icon = os.path.join(folder, "sandbox", "static", "img", "boot", "icon.png")
    code = ("import sys; from PIL import Image; Image.open(sys.argv[1]).convert('RGBA')"
            ".resize((512, 512), Image.LANCZOS).save(sys.argv[2], format='ICNS')")
    subprocess.run([python, "-c", code, icon, os.path.join(resources, "icon.icns")], check=False)


def add_shortcuts(folder, python, desktop):
    """Menu entry (and desktop icon). An entry of the same name that opens something else is left alone."""
    added = []
    if MAC:
        app = os.path.expanduser("~/Applications/%s.app" % NAME)
        if os.path.isdir(app) and mac_app_folder(app) != folder:
            app = os.path.expanduser("~/Applications/%s (installed).app" % NAME)
        write_mac_app(folder, python, app)
        added.append(app)
        link = os.path.join(desktop_dir(), os.path.basename(app))
        if desktop and os.path.isdir(desktop_dir()) and not os.path.lexists(link):
            try:
                os.symlink(app, link)
                added.append(link)
            except OSError:
                pass
        return added
    places = [os.path.join(os.environ.get("XDG_DATA_HOME") or os.path.expanduser("~/.local/share"), "applications")]
    if desktop and os.path.isdir(desktop_dir()):
        places.append(desktop_dir())
    for place in places:
        path = os.path.join(place, "eclise-solstice.desktop")
        if os.path.isfile(path) and not opens(path, folder):
            path = os.path.join(place, "eclise-solstice-installed.desktop")
        os.makedirs(place, exist_ok=True)
        with open(path, "w", encoding="utf-8", newline="\n") as fh:
            fh.write(desktop_entry(folder, python))
        os.chmod(path, 0o755)
        if shutil.which("gio"):
            subprocess.run(["gio", "set", path, "metadata::trusted", "true"], capture_output=True, check=False)
        added.append(path)
    return added


def remove_shortcuts(folder):
    if MAC:
        for name in (NAME, NAME + " (installed)"):
            app = os.path.expanduser("~/Applications/%s.app" % name)
            link = os.path.join(desktop_dir(), name + ".app")
            if os.path.isdir(app) and mac_app_folder(app) == folder:
                if os.path.islink(link) and os.path.realpath(link) == os.path.realpath(app):
                    os.unlink(link)
                shutil.rmtree(app)
        return
    share = os.environ.get("XDG_DATA_HOME") or os.path.expanduser("~/.local/share")
    for place in (os.path.join(share, "applications"), desktop_dir()):
        for name in ("eclise-solstice.desktop", "eclise-solstice-installed.desktop"):
            path = os.path.join(place, name)
            if opens(path, folder):
                os.remove(path)


def install(args):
    folder = os.path.abspath(clean_path(args.dir) if args.dir else os.path.join(data_home(), "app"))
    obb = clean_path(args.obb) if args.obb else ask_file(
        tr("Chọn file OBB của game (main….obb)", "Choose the game's OBB file (main….obb)"), "*.obb")
    apk = clean_path(args.apk) if args.apk else ask_file(
        tr("Chọn file APK Solstice 64-bit", "Choose the 64-bit Solstice APK file"), "*.apk")
    obb, apk = os.path.abspath(obb) if obb else "", os.path.abspath(apk) if apk else ""
    check_inputs(obb, apk)
    check_folder(folder)
    python = editor_python()
    if os.path.isfile(os.path.join(folder, "install.json")):
        stop_server()
    print(tr("Chép chương trình vào %s", "Copying the program into %s") % folder, flush=True)
    copy_program(folder)
    if os.path.isfile(os.path.join(folder, REMOVED)):
        os.remove(os.path.join(folder, REMOVED))
    warnings = build_data(python, folder, obb, apk, not args.no_update)
    os.remove(os.path.join(folder, "payload.json"))
    settings = updater.load_settings(folder) or {}
    settings["python"] = python
    updater.save_settings(folder, settings)
    added = add_shortcuts(folder, python, not args.no_desktop)
    for line in warnings[:3]:
        print(tr("Lưu ý: ", "Note: ") + line)
    for path in added:
        print(tr("Đã thêm: ", "Added: ") + path)
    tell(tr("Đã cài xong. Mở \"ECLISE: Solstice\" trong menu ứng dụng.",
            "Installed. Open \"ECLISE: Solstice\" from the applications menu."))
    return 0


# ---------------------------------------------------------------------------- uninstall

def remove_tree(path):
    """A link is removed, never followed: what it points at belongs to someone else."""
    if os.path.islink(path):
        os.unlink(path)
    elif os.path.isdir(path):
        shutil.rmtree(path)


def installed_folder(chosen):
    """What --uninstall removes: --dir, else the installed copy this script sits in, else the default folder (the
    setup script runs this from the unpacked package)."""
    if chosen:
        return os.path.abspath(clean_path(chosen))
    if updater.load_settings(SOURCE) is not None:
        return SOURCE
    return os.path.join(data_home(), "app")


def uninstall(folder):
    settings = updater.load_settings(folder)
    if settings is None:
        raise Stop(tr("Thư mục này không phải bản cài bằng bộ cài: ", "This folder was not installed by the setup: ") + folder)
    if not ask_yes(tr("Gỡ ECLISE: Solstice khỏi máy? (%s) Các màn đã lưu được giữ lại.",
                      "Uninstall ECLISE: Solstice? (%s) Saved levels are kept.") % folder):
        return 1
    stop_server()
    remove_shortcuts(folder)
    inside = os.path.abspath(folder) + os.sep
    for rel in settings.get("files") or []:
        path = os.path.abspath(os.path.join(folder, *rel.split("/")))
        if path.startswith(inside) and os.path.isfile(path):
            os.remove(path)
    for rel in ("obb", "decompiled_apk_obb", "update_backup", "update_staging", "sandbox/cache", "sandbox/_audio_wav_cache"):
        remove_tree(os.path.join(folder, *rel.split("/")))
    os.remove(os.path.join(folder, updater.SETTINGS))
    for current, dirs, files in os.walk(folder, topdown=False):
        if os.path.basename(current) == "__pycache__" and not os.path.islink(current):
            shutil.rmtree(current, ignore_errors=True)
        elif not os.listdir(current) and current != folder:
            os.rmdir(current)
    # the private Python environment and the downloaded Python, when they are the ones this copy used
    home = os.path.abspath(data_home()) + os.sep
    if os.path.abspath(settings.get("python") or "").startswith(home):
        for name in ("venv", "runtime"):
            remove_tree(os.path.join(data_home(), name))
    left = os.path.isdir(folder) and os.listdir(folder)
    if left:
        with open(os.path.join(folder, REMOVED), "w", encoding="utf-8") as fh:
            fh.write("ECLISE: Solstice was uninstalled. These are your own files. The setup can install here again.\n")
    if os.path.isdir(folder) and not left:
        os.rmdir(folder)
    if os.path.isdir(data_home()) and not os.listdir(data_home()):
        os.rmdir(data_home())
    tell(tr("Đã gỡ. Các tệp bạn tạo vẫn còn trong: %s", "Uninstalled. Files you created are still in: %s") % folder
         if left else tr("Đã gỡ.", "Uninstalled."))
    return 0


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--obb")
    ap.add_argument("--apk")
    ap.add_argument("--dir")
    ap.add_argument("--lang", choices=("en", "vi"))
    ap.add_argument("--no-update", action="store_true")
    ap.add_argument("--no-desktop", action="store_true")
    ap.add_argument("--yes", action="store_true")
    ap.add_argument("--uninstall", action="store_true")
    args = ap.parse_args(argv)
    global LANGUAGE, ASSUME_YES
    if args.lang:
        LANGUAGE = args.lang
    else:
        settings = updater.load_settings(installed_folder(args.dir)) or {}
        LANGUAGE = settings.get("lang") or ("vi" if os.environ.get("LANG", "").startswith("vi") else "en")
    ASSUME_YES = args.yes
    for stream in (sys.stdout, sys.stderr):
        if stream and hasattr(stream, "reconfigure"):
            stream.reconfigure(encoding="utf-8", errors="replace")
    try:
        return uninstall(installed_folder(args.dir)) if args.uninstall else install(args)
    except (Stop, OSError, ValueError, subprocess.CalledProcessError) as exc:
        tell(tr("Lỗi: ", "Error: ") + str(exc))
        return 1
    except (KeyboardInterrupt, EOFError):
        print("")
        return 1


if __name__ == "__main__":
    sys.exit(main())
