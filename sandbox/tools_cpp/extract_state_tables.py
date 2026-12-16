"""Extract every StateMachineTableBuilder registration from the decompiled libPVZ2 functions.

A registration function fills one 176-byte entry per state: state id (local_28 = N), three member-function pointers
stored as rodata i32x4 {ptr_lo, ptr_hi, adj, 0} at entry +0x10 (Delegate1<ZombieState>), +0x40 (Delegate0) and +0x70
(Delegate1<ZombieState>), the state name ("ZS_...") at entry +0x98, then calls the builder add function with the id.
sub_c3d428 (Zombie SetState) reads the same offsets. On ARM64 (Itanium ABI variant) a virtual member pointer has
adj odd and ptr = vtable byte offset, so slot = ptr / 8; a non-virtual one has adj even and ptr = code address.

Entries are delimited by the add call: everything between two add calls belongs to the second one.

Usage: python -I extract_state_tables.py <libPVZ2_decompiled dir> <out.json>
"""
import json
import os
import re
import sys

FUNC_RE = re.compile(r"^// @ (0x[0-9a-f]+) ", re.M)
CLASS_RE = re.compile(r'vfunc_8\("([A-Za-z0-9_]+)"')
ID_RE = re.compile(r"local_28 = \(int64_t\)\((\d+)\);")
NAME_RE = re.compile(r'"((?:ZS|zs)_[A-Za-z0-9_]+)"')
ROD_RE = re.compile(r"i32x4=\{(-?\d+), (-?\d+), (-?\d+), (-?\d+)\}")
ADD_RE = re.compile(r"= (sub_[0-9a-f]+)\([a-z0-9_]+, (\d+), &local_28\);")
ADDR_RE = re.compile(r"@ 0x([0-9a-f]+) \(")


def ptr_desc(vals):
    if vals is None:
        return None
    lo, hi, adj, _ = vals
    ptr = ((hi & 0xFFFFFFFF) << 32) | (lo & 0xFFFFFFFF)
    if ptr == 0 and adj == 0:
        return None
    if adj & 1:
        return {"virtual": True, "slot": ptr // 8}
    return {"virtual": False, "addr": hex(ptr)}


def parse_function(body):
    states = []
    block = []
    for line in body.split("\n"):
        block.append(line)
        a = ADD_RE.search(line)
        if not a:
            continue
        sid = int(a.group(2))
        text = "\n".join(block)
        ids = [int(x) for x in ID_RE.findall(text)]
        names = NAME_RE.findall(text)
        rods = [tuple(int(x) for x in r.groups()) for r in ROD_RE.finditer(text)]
        rods = rods[-3:]
        states.append({
            "id": sid,
            "idSeen": sid in ids,
            "name": names[-1] if names else None,
            "enter": ptr_desc(rods[0]) if len(rods) > 0 else None,
            "update": ptr_desc(rods[1]) if len(rods) > 1 else None,
            "exit": ptr_desc(rods[2]) if len(rods) > 2 else None,
            "rods": rods,
        })
        block = []
    return states


def class_index(root):
    """address -> class name, from the cpp_classes listings (vtable slots and helpers)."""
    idx = {}
    base = os.path.join(root, "cpp_classes")
    for dp, _dn, fns in os.walk(base):
        for fn in fns:
            if not fn.endswith(".cpp"):
                continue
            cls = fn[:-4]
            for line in open(os.path.join(dp, fn), encoding="utf-8", errors="replace"):
                if "// vtable[" in line or "// helper @" in line:
                    m = ADDR_RE.search(line)
                    if m:
                        idx.setdefault(int(m.group(1), 16), []).append(cls)
    return idx


def main():
    root, out = sys.argv[1], sys.argv[2]
    src = os.path.join(root, "functions_cpp")
    cidx = class_index(root)
    result = []
    for fn in sorted(os.listdir(src)):
        if not fn.endswith(".cpp"):
            continue
        text = open(os.path.join(src, fn), encoding="utf-8", errors="replace").read()
        if "vtable_StateMachineTableBuilder" not in text:
            continue
        starts = list(FUNC_RE.finditer(text))
        for i, m in enumerate(starts):
            end = starts[i + 1].start() if i + 1 < len(starts) else len(text)
            body = text[m.start():end]
            if "vtable_StateMachineTableBuilder" not in body:
                continue
            states = parse_function(body)
            named = sorted(set(CLASS_RE.findall(body)))
            owners = sorted(set(cidx.get(int(m.group(1), 16), [])))
            result.append({"func": m.group(1), "file": fn, "rtClassNames": named, "ownerClasses": owners,
                           "states": states})
    json.dump(result, open(out, "w", encoding="utf-8"), indent=1)
    print("registration functions:", len(result), "with states:", sum(1 for r in result if r["states"]),
          "states:", sum(len(r["states"]) for r in result))
    for r in result:
        if not r["states"]:
            continue
        who = "/".join(r["rtClassNames"]) or ("owner:" + "/".join(r["ownerClasses"][:3])) or "?"
        desc = ", ".join("%d=%s(%s/%s/%s)" % (
            s["id"], s["name"] or "-",
            s["enter"]["slot"] if s["enter"] and s["enter"]["virtual"] else (s["enter"]["addr"] if s["enter"] else "-"),
            s["update"]["slot"] if s["update"] and s["update"]["virtual"] else (s["update"]["addr"] if s["update"] else "-"),
            s["exit"]["slot"] if s["exit"] and s["exit"]["virtual"] else (s["exit"]["addr"] if s["exit"] else "-"))
            for s in r["states"])
        print(r["func"], who, "|", desc)


if __name__ == "__main__":
    main()
