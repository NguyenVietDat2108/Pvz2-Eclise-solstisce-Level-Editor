#!/usr/bin/env python3
"""Which functions a game function reaches, and which of them the engine has ported, libSnowie hooks included.

Usage (project root):
  python3 -I sandbox/tools_cpp/path_coverage.py 0xc43b90 [0x... | snowie:0x...] [--depth N] [--all] [--missing]

For each root address it walks the call graph breadth first, down to --depth (default 4), and prints every function
it reaches with its size and whether the engine tree (sandbox/static/engine) names it in a comment.

  - libPVZ2 calls come from libPVZ2_decompiled/functions_index.json ("calls" and "tailCalls").
  - libSnowie replaces some libPVZ2 functions (libSnowie_decompiled/hook_table_resolved.json): an inline hook sends
    the target to a Snowie detour, a vtable patch swaps a class slot for a Snowie function. When the walk reaches a
    hooked libPVZ2 function it also walks the Snowie function, marked "snowie", and the Snowie functions that one
    calls (libSnowie_decompiled/functions_index.json). A Snowie detour that calls the original through its trampoline
    leads back to the libPVZ2 target, which the walk already has.
  - A root written snowie:0x... starts in libSnowie.

A function counts as ported when its address appears in a comment of an engine .mjs file. The tool cannot tell a
full port from a comment that only mentions it, so read the hits it lists. libSnowie addresses are below 0x100000
and libPVZ2 code starts at 0x52f000, so the two never collide.

Runtime helpers that every function calls (string, weak pointer and allocator code) are left out unless --all.
--missing prints only the functions not named in the engine.
"""
import json, os, re, sys
from collections import deque

ROOT = os.getcwd()
APK = os.path.join(ROOT, "decompiled_apk_obb", "apk")
PVZ2_IDX = os.path.join(APK, "libPVZ2_decompiled", "functions_index.json")
SNOWIE_IDX = os.path.join(APK, "libSnowie_decompiled", "functions_index.json")
SNOWIE_HOOKS = os.path.join(APK, "libSnowie_decompiled", "hook_table_resolved.json")
ENGINE = os.path.join(ROOT, "sandbox", "static", "engine")
# allocator, string, weak-pointer, RTTI and object-id helpers: present in almost every function, no game logic
HELPERS = {
    0x531190, 0x531570, 0x52ff00, 0x52f110, 0x14d9154, 0x14d920c, 0x14d90dc, 0x14ead90, 0x14f39cc, 0x14d926c,
    0x14d9178, 0x14f31a4, 0x14ede00, 0x14d925c, 0x14d91c8, 0x60fcd0, 0x60fb50, 0x14d5764, 0x96c98c, 0x14cf3cc,
    0x535cb0, 0x53a8d0, 0x7ca164,
}


def load_index(path):
    if not os.path.exists(path):
        return {}
    data = json.load(open(path))
    funcs = data["functions"] if isinstance(data, dict) else data
    out = {}
    for f in funcs:
        va = int(f["va"], 16)
        calls = [int(c, 16) for c in (f.get("calls") or []) + (f.get("tailCalls") or []) if str(c).startswith("0x")]
        out[va] = {"size": f.get("size", 0), "calls": calls}
    return out


def load_hooks():
    """libPVZ2 address -> list of (Snowie function, how it replaces it)."""
    if not os.path.exists(SNOWIE_HOOKS):
        return {}
    h = json.load(open(SNOWIE_HOOKS))
    out = {}
    for e in h.get("inlineHooks") or []:
        t, d = e.get("pvz2TargetVa"), e.get("snowieDetourVa")
        if t and d:
            out.setdefault(int(t, 16), []).append((int(d, 16), "inline hook"))
    for e in h.get("vtablePatches") or []:
        t, d = e.get("pvz2OriginalSlotVa"), e.get("snowieReplacementVa")
        if t and d:
            how = "vtable patch %s slot %s" % (e.get("pvz2Class"), e.get("slotIndex"))
            out.setdefault(int(t, 16), []).append((int(d, 16), how))
    return out


def engine_addresses():
    found = {}
    pat = re.compile(r"0x([0-9a-f]{5,8})\b")
    for dp, _dn, fns in os.walk(ENGINE):
        if "generated" in dp:
            continue
        for fn in fns:
            if not fn.endswith(".mjs"):
                continue
            p = os.path.join(dp, fn)
            rel = os.path.relpath(p, ENGINE)
            with open(p, encoding="utf-8", errors="replace") as fh:
                for line in fh:
                    if "//" not in line and "*" not in line:
                        continue
                    for m in pat.finditer(line):
                        found.setdefault(int(m.group(1), 16), set()).add(rel)
    return found


def main(argv):
    depth = 4
    show_all = "--all" in argv
    only_missing = "--missing" in argv
    if "--depth" in argv:
        depth = int(argv[argv.index("--depth") + 1])
    roots = []
    for a in argv:
        if a.startswith("0x"):
            roots.append(("pvz2", int(a, 16)))
        elif a.startswith("snowie:0x"):
            roots.append(("snowie", int(a.split(":", 1)[1], 16)))
    if not roots:
        print(__doc__)
        return 2
    idx = {"pvz2": load_index(PVZ2_IDX), "snowie": load_index(SNOWIE_IDX)}
    hooks = load_hooks()
    eng = engine_addresses()
    for root in roots:
        seen = {root: (0, "")}
        order = []
        q = deque([root])
        while q:
            node = q.popleft()
            order.append(node)
            lib, va = node
            d = seen[node][0]
            nexts = []
            if lib == "pvz2":
                # the Snowie function that replaces this one runs in its place: same depth
                nexts += [(("snowie", s), d, how) for s, how in hooks.get(va, [])]
            if d < depth:
                nexts += [((lib, c), d + 1, "") for c in idx[lib].get(va, {}).get("calls", [])]
            for nxt, nd, how in nexts:
                if nxt in seen or (nxt[0] == "pvz2" and nxt[1] in HELPERS and not show_all):
                    continue
                if nxt[1] not in idx[nxt[0]]:
                    continue
                seen[nxt] = (nd, how)
                q.append(nxt)
        ported = [n for n in order if n[1] in eng]
        missing = [n for n in order if n[1] not in eng]
        size = lambda n: idx[n[0]].get(n[1], {}).get("size", 0)
        snowie = [n for n in order if n[0] == "snowie"]
        print("== %s0x%x: %d functions reached (depth %d, %d in libSnowie), %d named in the engine, %d not (%d of %d bytes)" % (
            "snowie:" if root[0] == "snowie" else "", root[1], len(order), depth, len(snowie), len(ported), len(missing),
            sum(map(size, missing)), sum(map(size, order))))
        for n in order:
            if only_missing and n[1] in eng:
                continue
            mark = "ported " if n[1] in eng else "MISSING"
            d, how = seen[n]
            lib = "snowie" if n[0] == "snowie" else "pvz2  "
            where = ", ".join(sorted(eng.get(n[1], ())))[:70]
            note = ("  (%s)" % how) if how else ""
            print("  %s %s depth %d  0x%x  %5d B  %s%s" % (mark, lib, d, n[1], size(n), where, note))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
