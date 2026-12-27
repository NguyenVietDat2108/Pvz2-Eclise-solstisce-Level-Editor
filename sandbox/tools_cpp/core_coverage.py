"""Core coverage: how much of each C++ class is implemented in its sandbox class module.

For every class module in sandbox/static/engine/{zombies,plants,projectiles,gridItems,zombieActions}, the C++ side is
the class listing in decompiled_apk_obb/apk/{libPVZ2,libSnowie}_decompiled/cpp_classes: its own vtable slots (the
"// vtable[N] @ 0x..." entries; slots 0-3 are RTTI / destructors and are not counted). The JS side counts a slot as
implemented only when the module defines a method named vfunc_N (the method may also have a readable alias). Nothing
else counts: a class is 100% when every own C++ slot has its vfunc_N in the module.

With --annotated, a slot also counts when a method of the module carries the comment "// <Class>::vfunc_N @ 0x..."
on the line above it (other comment lines may sit between), which is how most engine modules name the slot they port.

Usage (project root):
    python -I sandbox/tools_cpp/core_coverage.py                 # summary per folder + worst classes
    python -I sandbox/tools_cpp/core_coverage.py --class ZombieDarkWizard
    python -I sandbox/tools_cpp/core_coverage.py --annotated     # also count "// Class::vfunc_N @" methods
    python -I sandbox/tools_cpp/core_coverage.py --md D:/SolsticeArchive/coverage/report.md
"""
import argparse
import os
import re
import sys

sys.stdout.reconfigure(encoding="utf-8")
SLOT_RE = re.compile(r"// vtable\[(\d+)\] @ (0x[0-9a-f]+) \((\d+) bytes")
JS_METHOD_RE = re.compile(r"^\s+(?:async\s+)?vfunc_(\d+)\s*\(", re.M)
FOLDERS = ["zombies", "plants", "projectiles", "gridItems", "zombieActions"]
SKIP_FILES = re.compile(r"(Registry|Runtime|Behaviors)\.mjs$")
# "// Class::vfunc_N @ 0x..." followed (after any further comment lines) by a method definition
ANNOTATED_RE = re.compile(
    r"//\s*([A-Za-z_][A-Za-z0-9_]*)::vfunc_(\d+)\s*@\s*0x[0-9a-f]+[^\n]*\n(?:[ \t]*//[^\n]*\n)*"
    r"[ \t]+(?:async\s+)?(?:static\s+)?(?:get\s+|set\s+)?[A-Za-z_$][A-Za-z0-9_$]*\s*\(")


def implemented_slots(cls, text, annotated=False):
    """Own-slot numbers the module text implements: vfunc_N methods, and with annotated also methods marked
    "// <cls>::vfunc_N @ 0x..."."""
    got = set(int(x) for x in JS_METHOD_RE.findall(text))
    if annotated:
        got |= {int(m.group(2)) for m in ANNOTATED_RE.finditer(text) if m.group(1) == cls}
    return got


def cpp_index(project):
    idx = {}
    for lib in ("libPVZ2_decompiled", "libSnowie_decompiled"):
        base = os.path.join(project, "decompiled_apk_obb", "apk", lib, "cpp_classes")
        for dp, _dn, fns in os.walk(base):
            for fn in fns:
                if fn.endswith(".cpp"):
                    idx.setdefault(fn[:-4], os.path.join(dp, fn))
    return idx


def own_slots(path):
    slots = {}
    for line in open(path, encoding="utf-8", errors="replace"):
        m = SLOT_RE.search(line)
        if m and int(m.group(1)) >= 4:
            slots[int(m.group(1))] = (m.group(2), int(m.group(3)))
    return slots


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--root", default=os.getcwd())
    ap.add_argument("--class", dest="cls", default="")
    ap.add_argument("--md", default="")
    ap.add_argument("--annotated", action="store_true", help='also count methods marked "// Class::vfunc_N @ 0x..."')
    args = ap.parse_args()
    project = os.path.abspath(args.root)
    engine = os.path.join(project, "sandbox", "static", "engine")
    cidx = cpp_index(project)
    rows = []
    for folder in FOLDERS:
        d = os.path.join(engine, folder)
        if not os.path.isdir(d):
            continue
        for fn in sorted(os.listdir(d)):
            if not fn.endswith(".mjs") or SKIP_FILES.search(fn):
                continue
            cls = fn[:-4]
            cpp = cidx.get(cls)
            slots = own_slots(cpp) if cpp else {}
            js = implemented_slots(cls, open(os.path.join(d, fn), encoding="utf-8").read(), args.annotated)
            done = sorted(s for s in slots if s in js)
            rows.append({"folder": folder, "cls": cls, "cpp": bool(cpp), "slots": slots, "done": done,
                         "extra": sorted(js - set(slots))})
    if args.cls:
        for r in rows:
            if r["cls"] == args.cls:
                print("%s: %d/%d own C++ slots implemented" % (r["cls"], len(r["done"]), len(r["slots"])))
                for s, (addr, size) in sorted(r["slots"].items()):
                    print("  vfunc_%-4d %s %5d bytes  %s" % (s, addr, size, "done" if s in r["done"] else "MISSING"))
                if r["extra"]:
                    print("  vfunc_N in JS that are not own C++ slots of this class:", r["extra"])
        return
    lines = ["# Core coverage", "", "| folder | classes | with C++ listing | own slots | implemented | % |", "|---|---|---|---|---|---|"]
    total_s = total_d = 0
    for folder in FOLDERS:
        fr = [r for r in rows if r["folder"] == folder]
        s = sum(len(r["slots"]) for r in fr)
        dn = sum(len(r["done"]) for r in fr)
        total_s += s
        total_d += dn
        lines.append("| %s | %d | %d | %d | %d | %.1f |" % (folder, len(fr), sum(1 for r in fr if r["cpp"]), s, dn, (100.0 * dn / s) if s else 0))
    lines.append("| all | %d | %d | %d | %d | %.1f |" % (len(rows), sum(1 for r in rows if r["cpp"]), total_s, total_d, (100.0 * total_d / total_s) if total_s else 0))
    lines += ["", "## Per class", "", "| class | done / own slots |", "|---|---|"]
    for r in sorted(rows, key=lambda r: (r["folder"], r["cls"])):
        lines.append("| %s/%s | %d / %d%s |" % (r["folder"], r["cls"], len(r["done"]), len(r["slots"]), "" if r["cpp"] else " (no C++ listing)"))
    text = "\n".join(lines)
    if args.md:
        os.makedirs(os.path.dirname(os.path.abspath(args.md)), exist_ok=True)
        open(args.md, "w", encoding="utf-8").write(text)
    print("\n".join(lines[:4 + len(FOLDERS) + 1]))


if __name__ == "__main__":
    main()
