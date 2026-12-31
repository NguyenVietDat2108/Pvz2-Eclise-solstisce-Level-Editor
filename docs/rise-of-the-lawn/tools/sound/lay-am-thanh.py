"""Gom danh sach am thanh cua game thanh mot file zip nho (khong kem nhac, chi co ten va cach phat).
Chay:  py lay-am-thanh.py            (tu tim thu muc SOUNDBANKS)
  hoac: py lay-am-thanh.py "D:\\...\\SOUNDBANKS"
Ket qua: am-thanh.zip tren Desktop. Script chi doc file cua game, khong sua gi."""
import os
import struct
import sys
import time
import zipfile
import zlib

SKIP = {"windows", "program files", "program files (x86)", "$recycle.bin", "system volume information", "node_modules",
        ".git", "programdata", "$windows.~bt", "windows.old", "perflogs", "recovery"}


def inflate(raw):
    if raw[:4] == b"BKHD" or raw[:1] != b"\x78":
        return raw
    d = zlib.decompressobj()
    try:
        return d.decompress(raw)
    except zlib.error:
        return raw


def slim(raw):
    """Moi phan cua bank tru DATA (am thanh that)."""
    out, pos = [], 0
    while pos + 8 <= len(raw):
        cid, size = struct.unpack_from("<4sI", raw, pos)
        if cid != b"DATA":
            out.append(raw[pos:pos + 8 + size])
        pos += 8 + size
    return b"".join(out)


def is_bank_dir(d):
    try:
        return any(f.upper() == "INIT.BNK" for f in os.listdir(d))
    except OSError:
        return False


def find():
    here = os.path.dirname(os.path.abspath(__file__))
    home = os.path.expanduser("~")
    roots = [here, os.getcwd(), os.path.join(home, "Desktop"), os.path.join(home, "Downloads"),
             os.path.join(home, "Documents"), home]
    roots += ["%s:\\" % c for c in "DEFGHC" if os.path.isdir("%s:\\" % c)]
    seen = set()
    for root in roots:
        print("  dang tim trong", root)
        for d, subs, files in os.walk(root):
            if os.path.normcase(d) in seen:
                subs[:] = []
                continue
            seen.add(os.path.normcase(d))
            subs[:] = [s for s in subs if s.lower() not in SKIP]
            if any(f.upper() == "INIT.BNK" for f in files):
                return d
    return None


def main():
    d = sys.argv[1].strip('"') if len(sys.argv) > 1 else find()
    if not d or not is_bank_dir(d):
        print("Khong thay thu muc SOUNDBANKS (thu muc co file INIT.BNK).")
        print('Hay chay lai kem duong dan:  py lay-am-thanh.py "D:\\...\\SOUNDBANKS"')
        return 1
    print("Thay:", d)
    desk = os.path.join(os.path.expanduser("~"), "Desktop")
    for alt in (os.path.join(os.path.expanduser("~"), "OneDrive", "Desktop"),):
        if not os.path.isdir(desk) and os.path.isdir(alt):
            desk = alt
    if not os.path.isdir(desk):
        desk = os.getcwd()
    out = os.path.join(desk, "am-thanh.zip")
    n = 0
    with zipfile.ZipFile(out, "w", zipfile.ZIP_DEFLATED, compresslevel=9) as z:
        for f in sorted(os.listdir(d)):
            if not f.upper().endswith(".BNK"):
                continue
            with open(os.path.join(d, f), "rb") as fh:
                z.writestr("banks/" + f, slim(inflate(fh.read())))
            n += 1
        # danh sach goi tai nguyen (de biet bank nao nam trong goi nao)
        base, got = os.path.dirname(os.path.abspath(d)), 0
        for _ in range(3):
            for dd, subs, files in os.walk(base):
                subs[:] = [s for s in subs if s.lower() not in SKIP and s.upper() not in ("IMAGES", "ATLASES", "LEVELS")]
                for f in files:
                    if f.upper().startswith("RESOURCES.") and f.lower().endswith((".json", ".rton", ".newton")):
                        z.write(os.path.join(dd, f), "resources/%d_%s" % (got, f))
                        got += 1
            if got:
                break
            base = os.path.dirname(base)
    print("Xong: %d bank, %d danh sach goi -> %s (%.1f MB)" % (n, got, out, os.path.getsize(out) / 1e6))
    return 0


if __name__ == "__main__":
    t = time.time()
    code = main()
    print("Het %.0f giay." % (time.time() - t))
    if os.name == "nt":
        input("Bam Enter de dong.")
    sys.exit(code)
