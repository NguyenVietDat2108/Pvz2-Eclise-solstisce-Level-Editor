#!/usr/bin/env python3
"""Build the game data the editor needs from the player's own copy of the game.

    python sandbox/prepare_data.py --obb main.675.com.ea.game.pvz2_sol.obb --apk Solstice_64Bit.apk --root <app folder>

Nothing of the game is downloaded. Level and type tables, sound banks and fonts are read out of the OBB, the two
native libraries out of the APK. Images and animations stay inside the OBB; the server reads them from there.
Standard library only. Progress is printed as "PROGRESS <percent> <text>" for the installer.
"""
import argparse
import hashlib
import json
import os
import shutil
import struct
import sys
import zipfile
import zlib

SANDBOX = os.path.dirname(os.path.abspath(__file__))
LIBS = ("libPVZ2.so", "libSnowie.so")
DATA_VERSION = 1  # raise it when what is taken out of the OBB changes: installed copies then redo that part
LANGUAGE = "en"  # of the messages, which the installer shows: "en" or "vi" (--lang)


def tr(vi, en):
    return vi if LANGUAGE == "vi" else en


def u32(data, off):
    return struct.unpack_from("<I", data, off)[0]


def progress(percent, text):
    print("PROGRESS %d %s" % (percent, text), flush=True)


# ---------------------------------------------------------------------------- RSB / RSGP archive

def read_groups(f):
    """The group table of the OBB: the same rows as rsb_header/rsgp_table.json."""
    f.seek(0)
    head = f.read(0x40)
    if head[:4] != b"1bsr":
        raise ValueError(tr("Tệp này không phải OBB của PvZ2 (thiếu dấu 1bsr).", "This file is not a PvZ2 OBB (no 1bsr mark)."))
    count, table, size = u32(head, 0x28), u32(head, 0x2C), u32(head, 0x30)
    groups = []
    for i in range(count):
        f.seek(table + i * size)
        row = f.read(size)
        groups.append({"index": i, "name": row[:128].split(b"\0", 1)[0].decode("latin-1"),
                       "poolIndex": u32(row, 136), "offset": u32(row, 128), "size": u32(row, 132)})
    return groups


def parse_trie(trie):
    """File list of a group: (type, path, offset, size, width, height)."""
    if not trie:
        return []
    words = struct.unpack("<%dI" % (len(trie) // 4), trie)
    out, stack = [], [(0, "")]
    while stack:
        idx, prefix = stack.pop()
        while True:
            value = words[idx]
            char, sibling = value & 0xFF, value >> 8
            if sibling:
                stack.append((sibling, prefix))
            if char == 0:
                kind = words[idx + 1]
                width, height = (words[idx + 7], words[idx + 8]) if kind == 1 else (None, None)
                out.append((kind, prefix, words[idx + 2], words[idx + 3], width, height))
                break
            prefix += chr(char)
            idx += 1
    return out


def read_group(f, group):
    """(header words, file list) of one group."""
    f.seek(group["offset"])
    header = struct.unpack("<23I", f.read(92))
    f.seek(group["offset"] + header[19])
    return header, parse_trie(f.read(header[18]))


def group_data(f, group, header):
    """The general (non-image) data section of a group."""
    if header[7] == 0:
        return b""
    f.seek(group["offset"] + header[6])
    stored = f.read(header[7])
    return zlib.decompress(stored) if header[7] != header[8] else stored


# ---------------------------------------------------------------------------- RTON

def short_float(value):
    """A 32-bit float as the shortest number that stores back to the same 32 bits (1.35, not 1.350000023841858)."""
    if value != value or value in (float("inf"), float("-inf")):
        return value
    packed = struct.pack("<f", value)
    for digits in range(1, 10):
        rounded = float("%.*g" % (digits, value))
        try:
            if struct.pack("<f", rounded) == packed:
                return rounded
        except OverflowError:
            continue
    return value

class Rton(object):
    """RTON (the binary JSON of PvZ2) to Python values. A key written twice keeps the later value."""

    def __init__(self, data):
        if data[:4] != b"RTON":
            raise ValueError("not an RTON file")
        self.data = data
        self.pos = 8
        self.ascii_cache = []
        self.utf8_cache = []

    def byte(self):
        value = self.data[self.pos]
        self.pos += 1
        return value

    def take(self, n):
        chunk = self.data[self.pos:self.pos + n]
        if len(chunk) != n:
            raise ValueError("RTON ends early")
        self.pos += n
        return chunk

    def uvarint(self):
        shift = result = 0
        while True:
            b = self.byte()
            result |= (b & 0x7F) << shift
            if not b & 0x80:
                return result
            shift += 7

    def zigzag(self):
        n = self.uvarint()
        return (n >> 1) ^ -(n & 1)

    def number(self, fmt):
        return struct.unpack(fmt, self.take(struct.calcsize(fmt)))[0]

    def ascii_string(self):
        # one character per byte, as the unpacked data the editor was made with: it reads these strings that way
        return self.take(self.uvarint()).decode("latin-1")

    def utf8_string(self):
        self.uvarint()  # length in characters
        return self.take(self.uvarint()).decode("utf-8", "replace")

    def rtid(self):
        kind = self.byte()
        if kind == 0:
            return "RTID(0)"
        if kind in (1, 2):
            sheet = self.utf8_string() if kind == 2 else ""
            minor, major = self.uvarint(), self.uvarint()
            return "RTID(%d.%d.%08x@%s)" % (major, minor, self.number("<I"), sheet)
        if kind == 3:
            sheet, alias = self.utf8_string(), self.utf8_string()
            return "RTID(%s@%s)" % (alias, sheet)
        raise ValueError("unknown RTID kind 0x%02x" % kind)

    FIXED = {0x08: "<b", 0x0A: "<B", 0x10: "<h", 0x12: "<H", 0x20: "<i", 0x26: "<I",
             0x40: "<q", 0x42: "<d", 0x46: "<Q"}
    ZERO = {0x09: 0, 0x0B: 0, 0x11: 0, 0x13: 0, 0x21: 0, 0x23: 0.0, 0x27: 0, 0x41: 0, 0x43: 0.0, 0x47: 0}

    def value(self, tag):
        if tag == 0x00:
            return False
        if tag == 0x01:
            return True
        if tag == 0x22:
            return short_float(self.number("<f"))
        if tag in self.FIXED:
            return self.number(self.FIXED[tag])
        if tag in self.ZERO:
            return self.ZERO[tag]
        if tag in (0x24, 0x28, 0x44, 0x48):
            return self.uvarint()
        if tag in (0x25, 0x29, 0x45, 0x49):
            return self.zigzag()
        if tag == 0x81:
            return self.ascii_string()
        if tag == 0x82:
            return self.utf8_string()
        if tag == 0x83:
            return self.rtid()
        if tag == 0x84:
            return "RTID(0)"
        if tag == 0x85:
            return self.object()
        if tag == 0x86:
            return self.array()
        if tag == 0x90:
            self.ascii_cache.append(self.ascii_string())
            return self.ascii_cache[-1]
        if tag == 0x91:
            return self.ascii_cache[self.uvarint()]
        if tag == 0x92:
            self.utf8_cache.append(self.utf8_string())
            return self.utf8_cache[-1]
        if tag == 0x93:
            return self.utf8_cache[self.uvarint()]
        raise ValueError("unknown RTON tag 0x%02x at %d" % (tag, self.pos - 1))

    def object(self):
        out = {}
        while True:
            tag = self.byte()
            if tag == 0xFF:
                return out
            key = self.value(tag)
            out[key] = self.value(self.byte())

    def array(self):
        if self.byte() != 0xFD:
            raise ValueError("RTON array without a size")
        out = [self.value(self.byte()) for _ in range(self.uvarint())]
        if self.byte() != 0xFE:
            raise ValueError("RTON array without an end")
        return out


def decode_rton(data):
    if data[:1] == b"\x78":
        data = zlib.decompress(data)
    return Rton(data).object()


# ---------------------------------------------------------------------------- output

def inflate_if_packed(data):
    """Most sound banks are stored zlib-packed. A damaged stream is kept as stored (the server copes with it)."""
    if data[:1] != b"\x78":
        return data
    try:
        return zlib.decompress(data)
    except zlib.error:
        return data


def write_file(path, data):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, "wb") as fh:
        fh.write(data)


def write_json(path, value):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, "w", encoding="utf-8", newline="\n") as fh:
        json.dump(value, fh, ensure_ascii=False, separators=(",", ":"))


def extract_obb(obb_path, data_root):
    obb_dir = os.path.join(data_root, "obb")
    manifest, problems = [], []
    with open(obb_path, "rb") as f:
        groups = read_groups(f)
        for number, group in enumerate(groups):
            if number % 40 == 0:
                progress(5 + number * 80 // len(groups), tr("Giải nén OBB: %s", "Reading the OBB: %s") % group["name"])
            header, files = read_group(f, group)
            wanted = []
            for kind, path, offset, size, width, height in files:
                path = path.replace("\\", "/")
                manifest.append({"group": group["name"], "path": path, "size": size, "width": width, "height": height})
                ext = path.rsplit(".", 1)[-1].upper()
                if kind == 0 and ext != "PAM":
                    wanted.append((path, ext, offset, size))
            if not wanted:
                continue
            data = group_data(f, group, header)
            for path, ext, offset, size in wanted:
                blob = data[offset:offset + size]
                parts = path.upper().split("/")
                if ".." in parts or not parts[0]:
                    raise ValueError(tr("Tên tệp lạ trong OBB: %r", "Unexpected file name in the OBB: %r") % path)
                if ext == "RTON":
                    target = os.path.join(obb_dir, "compiled", "rton_json", *parts)[:-5] + ".json"
                    try:
                        # an empty file in the OBB is a level with nothing in it
                        write_json(target, decode_rton(blob) if blob else {"objects": [], "_emptyRton": True})
                    except (ValueError, IndexError, zlib.error, struct.error) as exc:
                        problems.append("%s: %s" % (path, exc))
                elif ext == "BNK":
                    write_file(os.path.join(obb_dir, "raw", *parts), inflate_if_packed(blob))
                else:
                    write_file(os.path.join(obb_dir, "raw", *parts), blob)
                    if ext == "TTF":
                        write_file(os.path.join(obb_dir, "compiled", "fonts_ttf", parts[-1]), blob)
    write_json(os.path.join(obb_dir, "rsb_header", "rsgp_table.json"), groups)
    write_json(os.path.join(obb_dir, "obb_decompile_manifest.json"),
               {"obbFile": os.path.basename(obb_path), "obbSizeBytes": os.path.getsize(obb_path),
                "totalRsgpGroups": len(groups), "totalSubfiles": len(manifest), "files": manifest})
    return len(manifest), problems


def extract_libs(apk_path, data_root):
    found = {}
    with zipfile.ZipFile(apk_path) as apk:
        for name in LIBS:
            member = "lib/arm64-v8a/" + name
            if member not in apk.namelist():
                raise ValueError(tr("APK không có %s (cần APK Solstice 64-bit).",
                                    "The APK has no %s (the 64-bit Solstice APK is needed).") % member)
            data = apk.read(member)
            write_file(os.path.join(data_root, "apk", "raw", "lib", "arm64-v8a", name), data)
            found[name] = hashlib.sha256(data).hexdigest()
    return found


def install_shipped_tables(data_root, found_libs):
    """Tables worked out from the libraries once, shipped with the editor."""
    shipped = os.path.join(SANDBOX, "data")
    shutil.copyfile(os.path.join(shipped, "engine_data.json"), os.path.join(data_root, "compiled_engine_data.json"))
    shutil.copyfile(os.path.join(SANDBOX, "static", "compiled_editor_schema.json"),
                    os.path.join(data_root, "compiled_editor_schema.json"))
    with open(os.path.join(shipped, "engine_data.json"), encoding="utf-8") as fh:
        sources = json.load(fh).get("sources") or {}
    return [name for name, digest in found_libs.items()
            if (sources.get(name) or {}).get("sha256") not in (None, digest)]


def is_link(path):
    """A symlink or a Windows junction."""
    try:
        return os.path.islink(path) or bool(getattr(os.lstat(path), "st_file_attributes", 0) & 0x400)
    except OSError:
        return False


def check_own_folders(root):
    """A working copy borrows another copy's data through links: never write through them."""
    data_root = os.path.join(root, "decompiled_apk_obb")
    for path in (data_root, os.path.join(data_root, "obb"), os.path.join(data_root, "apk"), os.path.join(root, "obb")):
        if is_link(path):
            raise ValueError(tr("%s là liên kết tới dữ liệu của bản khác, không ghi đè. Chọn thư mục khác.",
                                "%s links to another copy's data and is not written over. Choose another folder.") % path)


def refresh(root, settings):
    """After an update of an installed copy: the shipped tables again, and the OBB again if unpacking it changed.
    Returns the data version now on disk."""
    data_root = os.path.join(root, "decompiled_apk_obb")
    if not os.path.isdir(data_root):
        return settings.get("dataVersion")
    check_own_folders(root)
    install_shipped_tables(data_root, {})
    if settings.get("dataVersion") != DATA_VERSION:
        folder = os.path.join(root, "obb")
        found = sorted(name for name in os.listdir(folder) if name.lower().endswith(".obb"))
        if not found:
            return settings.get("dataVersion")
        extract_obb(os.path.join(folder, found[0]), data_root)
    return DATA_VERSION


def keep_obb(obb_path, root):
    """The server reads images and animations from the OBB itself: keep it in <root>/obb."""
    target = os.path.join(root, "obb", os.path.basename(obb_path))
    os.makedirs(os.path.dirname(target), exist_ok=True)
    if os.path.isfile(target):
        if os.path.samefile(obb_path, target):
            return target
        os.remove(target)
    try:
        os.link(obb_path, target)  # same drive: no second copy on disk
    except OSError:
        shutil.copyfile(obb_path, target)
    return target


def write_install(root, payload_path, auto_update):
    """install.json: marks an installed copy, the only kind updater.py updates. "intro": a new install (no install.json
    yet, so also after an uninstall) still has to play the intro film once; installing over a copy keeps what it had."""
    import updater
    with open(payload_path, encoding="utf-8-sig") as fh:
        payload = json.load(fh)
    files = sorted(payload.get("files") or [])
    try:
        with open(os.path.join(root, updater.SETTINGS), encoding="utf-8-sig") as fh:
            before = json.load(fh)
    except (OSError, ValueError):
        before = None
    if not isinstance(before, dict):
        before = None
    for rel in (before or {}).get("files") or []:  # installing over an older copy: drop what this version no longer has
        if rel not in files and updater.wanted(rel) and os.path.isfile(os.path.join(root, *rel.split("/"))):
            os.remove(os.path.join(root, *rel.split("/")))
    updater.save_settings(root, {"repo": updater.REPO, "branch": updater.BRANCH, "autoUpdate": auto_update, "lang": LANGUAGE,
                                 "commit": payload.get("commit") or "", "builtAt": payload.get("builtAt") or "",
                                 "dataVersion": DATA_VERSION, "files": files,
                                 "intro": True if before is None else bool(before.get("intro"))})


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--obb", required=True)
    ap.add_argument("--apk", required=True)
    ap.add_argument("--root", default=os.path.dirname(SANDBOX))
    ap.add_argument("--install", metavar="payload.json", help="used by the installer: write install.json afterwards")
    ap.add_argument("--auto-update", choices=("yes", "no"), default="yes")
    ap.add_argument("--lang", choices=("en", "vi"), default="en")
    args = ap.parse_args(argv)
    global LANGUAGE
    LANGUAGE = args.lang
    for stream in (sys.stdout, sys.stderr):
        if stream and hasattr(stream, "reconfigure"):
            stream.reconfigure(encoding="utf-8", errors="replace")
    data_root = os.path.join(args.root, "decompiled_apk_obb")
    try:
        for path in (args.obb, args.apk):
            if not os.path.isfile(path):
                raise ValueError(tr("Không thấy tệp: ", "File not found: ") + path)
        with open(args.obb, "rb") as f:
            read_groups(f)  # fail early on a wrong file
        check_own_folders(args.root)
        progress(1, tr("Lấy thư viện từ APK", "Taking the libraries from the APK"))
        different = install_shipped_tables(data_root, extract_libs(args.apk, data_root))
        count, problems = extract_obb(args.obb, data_root)
        progress(88, tr("Giữ lại OBB cho hình ảnh và hoạt ảnh", "Keeping the OBB for images and animations"))
        keep_obb(args.obb, args.root)
        if args.install:
            sys.path.insert(0, SANDBOX)
            write_install(args.root, args.install, args.auto_update == "yes")
    except (OSError, ValueError, KeyError, zipfile.BadZipFile) as exc:
        print("ERROR %s" % exc, flush=True)
        return 1
    for line in problems[:20]:
        print("WARNING %s" % line, flush=True)
    if different:
        print("WARNING " + tr("%s khác bản mod mà editor được làm theo; một số chi tiết có thể lệch.",
                               "%s differs from the mod build the editor was made from; some details may be off.")
              % ", ".join(different), flush=True)
    progress(100, tr("Xong: %d tệp trong OBB, %d tệp không đọc được", "Done: %d files in the OBB, %d could not be read")
             % (count, len(problems)))
    return 0


if __name__ == "__main__":
    sys.exit(main())
