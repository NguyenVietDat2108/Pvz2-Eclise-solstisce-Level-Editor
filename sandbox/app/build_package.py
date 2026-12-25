#!/usr/bin/env python3
"""Build the Windows launcher, the installer and a zip of the editor, all without any game data.

    python sandbox/app/build_package.py              sandbox/app/bin/ECLISE Solstice.exe, dist/ECLISE-Solstice-Setup.exe
                                                     and dist/ECLISE-Solstice.zip
    python sandbox/app/build_package.py --exe-only   just the launcher (Windows)

The programs are compiled with the C# compiler that ships with Windows. On Linux the zip is made without it and
eclise-solstice.sh is the way in.
"""
import json
import os
import subprocess
import sys
import time
import zipfile

APP = os.path.dirname(os.path.abspath(__file__))
SANDBOX = os.path.dirname(APP)
ROOT = os.path.dirname(SANDBOX)
EXE_NAME = "ECLISE Solstice.exe"
EXE = os.path.join(APP, "bin", EXE_NAME)
ZIP = os.path.join(ROOT, "dist", "ECLISE-Solstice.zip")
FOLDER = "ECLISE Solstice"

SETUP = os.path.join(ROOT, "dist", "ECLISE-Solstice-Setup.exe")
sys.path.insert(0, SANDBOX)
import updater  # noqa: E402  (which files an install holds)


def compile_exe(output, sources, extra=()):
    windir = os.environ.get("WINDIR", r"C:\Windows")
    compilers = [os.path.join(windir, "Microsoft.NET", fw, "v4.0.30319", "csc.exe") for fw in ("Framework64", "Framework")]
    csc = next((c for c in compilers if os.path.isfile(c)), None)
    if not csc:
        raise SystemExit("The C# compiler of the .NET Framework 4 was not found.")
    os.makedirs(os.path.dirname(output), exist_ok=True)
    refs = ["System.dll", "System.Windows.Forms.dll", "System.Drawing.dll", "System.IO.Compression.dll",
            "System.IO.Compression.FileSystem.dll"]
    command = [csc, "/nologo", "/target:winexe", "/optimize+", "/codepage:65001", "/out:" + output,
               "/win32icon:" + os.path.join(SANDBOX, "solstice.ico"), "/win32manifest:" + os.path.join(APP, "app.manifest")]
    command += ["/reference:" + r for r in refs] + list(extra)
    subprocess.run(command + [os.path.join(APP, name) for name in sources], check=True)
    print("Built %s (%.1f MB)" % (output, os.path.getsize(output) / 1048576.0))


def build_exe():
    compile_exe(EXE, ["Launcher.cs", "Install.cs"])


def package_files():
    """(path on disk, path in the install) of everything an install holds."""
    for name in updater.ROOT_FILES:
        path = os.path.join(ROOT, name)
        if os.path.isfile(path):
            yield path, name
    for folder, dirs, files in os.walk(SANDBOX):
        dirs[:] = sorted(d for d in dirs if d not in updater.SKIP_DIRS and os.path.join(folder, d) != os.path.dirname(EXE))
        for name in sorted(files):
            path = os.path.join(folder, name)
            rel = os.path.relpath(path, ROOT).replace(os.sep, "/")
            if updater.wanted(rel):
                yield path, rel
    if os.path.isfile(EXE):
        yield EXE, EXE_NAME


def read_packaged(path, rel):
    with open(path, "rb") as fh:
        data = fh.read()
    return data.replace(b"\r\n", b"\n") if rel.endswith(".sh") else data


def head_commit():
    try:
        out = subprocess.run(["git", "-C", ROOT, "rev-parse", "HEAD"], capture_output=True, text=True, check=True)
        return out.stdout.strip()
    except (OSError, subprocess.CalledProcessError):
        return ""


def build_setup():
    """The installer: the editor's files packed inside one exe (Windows)."""
    payload = os.path.join(APP, "bin", "payload.zip")
    entries = list(package_files())
    info = {"commit": head_commit(), "builtAt": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
            "files": [rel for _, rel in entries if rel != EXE_NAME]}
    with zipfile.ZipFile(payload, "w", zipfile.ZIP_DEFLATED, compresslevel=9) as out:
        for path, rel in entries:
            out.writestr(rel, read_packaged(path, rel))
        out.writestr("payload.json", json.dumps(info))
    compile_exe(SETUP, ["Setup.cs", "Launcher.cs", "Install.cs"], ["/main:Setup", "/resource:%s,payload.zip" % payload])
    os.remove(payload)


def make_zip():
    os.makedirs(os.path.dirname(ZIP), exist_ok=True)
    count = 0
    with zipfile.ZipFile(ZIP, "w", zipfile.ZIP_DEFLATED, compresslevel=9) as out:
        for path, rel in package_files():
            arcname = FOLDER + "/" + rel
            data = read_packaged(path, rel)
            info = zipfile.ZipInfo.from_file(path, arcname)
            info.compress_type = zipfile.ZIP_DEFLATED
            if arcname.endswith(".sh"):
                info.external_attr = (0o100755 << 16)
            out.writestr(info, data, compresslevel=9)
            count += 1
    print("Packed %d files into %s (%.1f MB)" % (count, ZIP, os.path.getsize(ZIP) / 1048576.0))


def main(argv):
    if os.name == "nt":
        build_exe()
    if "--exe-only" not in argv:
        if os.name == "nt":
            build_setup()
        make_zip()
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
