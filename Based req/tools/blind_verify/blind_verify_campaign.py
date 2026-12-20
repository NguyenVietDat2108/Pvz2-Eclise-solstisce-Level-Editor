#!/usr/bin/env python3
"""
blind_verify_campaign.py
Zero-Trust Independent ("Blind") Binary, Corpus & 60FPS Live Engine Verifier + Atomic Applier
for PvZ2 ECLISE Solstice 1.0.2 (libPVZ2.so + libSnowie.so + unpacked OBB).

Design guarantees:
  1. ZERO trust in AI-authored CLAIMS.json, SPEC.json, "unreached" excuses, or D:/SolsticeArchive/gemini_runs/*/run.json.
  2. Grades every candidate class module (and EDITS.json AnimRig / runtime patch) directly against:
     - decompiled_apk_obb/apk/{libPVZ2,libSnowie}_decompiled/cpp_classes/**/<Class>.cpp (exact RTTI chain, 100% own
       vtable[N>=4] slots & VAs, Itanium ABI introducing-class slot naming consistency, empty/const/work anti-stub check
       including 4B/12B tail-call work slots)
     - decompiled_apk_obb/apk/libSnowie_decompiled/hook_table_resolved.json (69 inline hooks + 18 vtable patches)
     - Self-contained binary/OBB corpus (libPVZ2 + libSnowie + OBB PAM/Wwise literals + fake-address/vfunc detection)
     - Live 60FPS engine execution (blind_probe_60fps.mjs: SolsticeBootstrap.mjs + Board + OBB catalog + PAM headers
       + 8 independent core engine regression tests).
  3. Idempotent re-runs: automatically detects batches already applied in sandbox/static/ (ALREADY_APPLIED) without
     ever failing on STALE hashes or duplicate EDITS.json hunks, while still auditing already-applied files.
  4. Hermetic atomic --apply: never modifies sandbox/static/ unless --apply is passed AND all global 60FPS regression
     suites PASS; if any batch fails during static or 60FPS probing, rebuilds a clean overlay from ONLY VERIFIED_PASS
     batches before backing up touched files to live_backup/ and updating sandbox/static/.
"""
import argparse
import bisect
import datetime
import glob
import http.server
import json
import os
import re
import shutil
import socketserver
import subprocess
import sys
import threading
import zipfile
from urllib.parse import unquote, urlparse

sys.stdout.reconfigure(encoding="utf-8")

HERE = os.path.dirname(os.path.abspath(__file__))
DEFAULT_PROJECT = os.path.abspath(os.path.join(HERE, "..", ".."))

SHARED_PREFIXES = ("engine/core/", "engine/board/", "engine/anim/", "engine/ui/", "engine/audio/", "engine/snowie/")
SHARED_FILES = {
    "engine/zombies/ZombieRuntime.mjs",
    "engine/zombieActions/ZombieActionRuntime.mjs",
    "engine/zombieActions/ZombieActionRegistry.mjs",
    "engine/gridItems/GridItemRuntime.mjs",
    "engine/plants/PlantFrameworkRuntime.mjs",
    "engine/plants/PlantRegistry.mjs",
    "engine/collectables/Collectable.mjs",
    "engine/levelModules/SeedBankModule.mjs",
    "engine/SolsticeBootstrap.mjs",
}

SLOT_CPP_RE = re.compile(r"^\s*// vtable\[(\d+)\] @ (0x[0-9a-fA-F]+) \((\d+) bytes, (\d+) instructions")
VTABLE_COUNT_RE = re.compile(r"// Class:\s*\S+\s*\|\s*VTable:\s*\S+\s*\((\d+) virtual slots\)")
INH_RE = re.compile(r"// Inheritance[^:\n]*:\s*([^\n]+)")
DECL_RE = re.compile(r"^(?:u?int\d+_t|float|double|auto|bool)\s+[\w\s=,0-9.\-()]*;$")
CONST_RE = re.compile(r"^return\s+\(?(-?\d+(?:\.\d+)?)f?\)?;$")

SLOT_JS_HDR_RE = re.compile(r"^\s*//\s*([A-Za-z_][\w:]*)::vfunc_(\d+)\s*@\s*(0x[0-9a-fA-F]+)\b")
RAW_VFUNC_IDENT_RE = re.compile(r"\bvfunc_\d+\b")
RAW_SUB_IDENT_RE = re.compile(r"\b_?sub_[0-9a-fA-F]{4,}\b")
LOWER_CAMEL_RE = re.compile(r"^[a-z][A-Za-z0-9]*$")
EVENT_LIT_RE = re.compile(r"""(["'])((?:Play|Stop|Set|Pause|Resume|Seek|Mute|Unmute|Reset)_[A-Za-z0-9_]+)\1""")
PAM_LIT_RE = re.compile(r"""(["'])(POPANIM_[A-Z0-9_]+)\1""")
ADDR_REF_RE = re.compile(r"(?:\b0x([0-9a-fA-F]{5,})\b|\bsub_([0-9a-fA-F]{5,})\b)")
STUB_MARKER_RE = re.compile(r"\b(TODO|FIXME|NotImplemented)\b", re.I)
JS_KEYWORDS = {"if", "for", "while", "switch", "catch", "function", "constructor"}


def is_shared_file(rel):
    return rel in SHARED_FILES or rel.startswith(SHARED_PREFIXES)


def is_animrig_file(rel):
    return rel.startswith("engine/anim/rigs/") and rel.endswith(".mjs") and not rel.endswith(("AnimRigBase.mjs", "AnimRigRegistry.mjs"))


def strip_js_comments(code):
    pat = re.compile(r'("(?:\\.|[^"\\])*"|\x27(?:\\.|[^\x27\\])*\x27|`(?:\\.|[^`\\])*`)|//[^\n]*|/\*[\s\S]*?\*/')
    return pat.sub(lambda m: m.group(1) if m.group(1) is not None else " ", code)


def strip_js_comments_and_strings(code):
    pat = re.compile(r'"(?:\\.|[^"\\])*"|\x27(?:\\.|[^\x27\\])*\x27|`(?:\\.|[^`\\])*`|//[^\n]*|/\*[\s\S]*?\*/')
    return pat.sub(" ", code)


def effective_js(body):
    b = strip_js_comments(body)
    return " ".join(b.split())


class BinaryGroundTruth:
    """Indexes decompiled libPVZ2.so, libSnowie.so, hook_table_resolved.json, and OBB audio/PAM corpus directly."""

    def __init__(self, project_root):
        self.project = project_root
        self.cpp_paths = {}
        self.cpp_cache = {}
        self.vtable_counts = {"Sexy::RtObject": 5, "RtObject": 5}

        for lib in ("libPVZ2_decompiled", "libSnowie_decompiled"):
            base = os.path.join(project_root, "decompiled_apk_obb", "apk", lib, "cpp_classes")
            if not os.path.isdir(base):
                continue
            for dp, _dn, fns in os.walk(base):
                for fn in fns:
                    if fn.endswith(".cpp"):
                        cls = fn[:-4]
                        self.cpp_paths.setdefault(cls, os.path.join(dp, fn))

        self.inline_hooks_by_va = {}
        self.vtable_patches_by_slot = {}
        ht_path = os.path.join(project_root, "decompiled_apk_obb", "apk", "libSnowie_decompiled", "hook_table_resolved.json")
        if os.path.isfile(ht_path):
            ht = json.load(open(ht_path, encoding="utf-8"))
            for h in ht.get("inlineHooks", []):
                tva = str(h.get("pvz2TargetVa") or "").lower()
                det_sym = h.get("snowieDetourSymbol") or ""
                det_va = str(h.get("snowieDetourVa") or "").lower()
                if tva:
                    self.inline_hooks_by_va[tva] = (det_sym, det_va)
            for vp in ht.get("vtablePatches", []):
                pcls = vp.get("pvz2Class")
                sidx = vp.get("slotIndex")
                rep_sym = vp.get("snowieReplacementSymbol") or ""
                rep_va = str(vp.get("snowieReplacementVa") or "").lower()
                orig_va = str(vp.get("pvz2OriginalSlotVa") or "").lower()
                if pcls is not None and sidx is not None:
                    self.vtable_patches_by_slot[(pcls, int(sidx))] = (rep_sym, rep_va)
                if orig_va:
                    self.inline_hooks_by_va.setdefault(orig_va, (rep_sym, rep_va))

        self.events = set()
        self.pams = set()
        self.starts = set()
        self.ranges = []
        self.range_starts = []
        self.hexes = set()
        has_guard_idx = False
        has_pam_idx = False

        gi_path = os.path.join(project_root, ".claude", "skills", "pvz2-solstice-zero-guess", "scripts", "guard_index.json")
        if os.path.isfile(gi_path):
            gi = json.load(open(gi_path, encoding="utf-8"))
            self.events |= set(gi.get("events", []))
            self.starts = set(gi.get("starts", []))
            self.ranges = [tuple(x) for x in gi.get("ranges", [])]
            self.range_starts = [r[0] for r in self.ranges]
            self.hexes |= set(gi.get("hexes", []))
            has_guard_idx = True

        pam_idx_path = os.path.join(project_root, ".claude", "skills", "pvz2-solstice-cpp-core-port", "scripts", "port_pam_index.json")
        if os.path.isfile(pam_idx_path):
            pi = json.load(open(pam_idx_path, encoding="utf-8"))
            self.pams |= set(s.upper() for s in pi.get("pams", []))
            self.hexes |= set(pi.get("snowie_hexes", []))
            has_pam_idx = True

        # Always harvest hexes, POPANIM_* IDs, and Wwise events directly from libSnowie_decompiled and unpacked OBB JSONs
        # (and also scan libPVZ2_decompiled if prebuilt skill caches are absent so the verifier works 100% standalone).
        raw_event_re = re.compile(r"\b(?:Play|Stop|Set|Pause|Resume|Seek|Mute|Unmute|Reset)_[A-Za-z0-9_]+\b")
        raw_pam_re = re.compile(r"\bPOPANIM_[A-Z0-9_]+\b", re.I)

        scan_dirs = [
            os.path.join(project_root, "decompiled_apk_obb", "apk", "libSnowie_decompiled"),
            os.path.join(project_root, "decompiled_apk_obb", "obb"),
        ]
        if not (has_guard_idx and has_pam_idx):
            scan_dirs.append(os.path.join(project_root, "decompiled_apk_obb", "apk", "libPVZ2_decompiled"))

        for sdir in scan_dirs:
            if not os.path.isdir(sdir):
                continue
            is_apk_dir = "apk" in sdir.replace("\\", "/").split("/")
            for dp, _dn, fns in os.walk(sdir):
                for fn in fns:
                    low = fn.lower()
                    if not low.endswith((".cpp", ".json", ".txt")):
                        continue
                    txt = open(os.path.join(dp, fn), encoding="utf-8", errors="replace").read()
                    for pm in raw_pam_re.findall(txt):
                        self.pams.add(pm.upper())
                    for ev in raw_event_re.findall(txt):
                        self.events.add(ev)
                    if is_apk_dir:
                        for hm in re.findall(r"(?:0x|sub_)([0-9a-fA-F]{4,8})\b", txt):
                            self.hexes.add(int(hm, 16))

    def get_vtable_count(self, cls):
        norm = "Sexy::RtObject" if cls == "RtObject" else cls
        if norm in self.vtable_counts:
            return self.vtable_counts[norm]
        p = self.cpp_paths.get(norm)
        if not p:
            return None
        head = open(p, encoding="utf-8", errors="replace").read(600)
        m = VTABLE_COUNT_RE.search(head)
        cnt = int(m.group(1)) if m else None
        self.vtable_counts[norm] = cnt
        return cnt

    def parse_class(self, cls):
        if cls in self.cpp_cache:
            return self.cpp_cache[cls]
        p = self.cpp_paths.get(cls)
        if not p:
            self.cpp_cache[cls] = None
            return None
        text = open(p, encoding="utf-8", errors="replace").read()
        lines = text.split("\n")
        mv = VTABLE_COUNT_RE.search(text[:600])
        if mv:
            self.vtable_counts[cls] = int(mv.group(1))
        mi = INH_RE.search(text[:1000])
        chain = [s.strip() for s in mi.group(1).split("->") if s.strip()] if mi else [cls]
        local_hexes = {int(h, 16) for h in re.findall(r"(?:0x|sub_)([0-9a-fA-F]{5,})\b", text)}

        slots = {}
        i = 0
        while i < len(lines):
            sm = SLOT_CPP_RE.match(lines[i])
            if not sm:
                i += 1
                continue
            n = int(sm.group(1))
            addr = sm.group(2).lower()
            nbytes = int(sm.group(3))
            ninstrs = int(sm.group(4))
            j = i + 1
            strings = []
            while j < len(lines) and lines[j].strip().startswith("//"):
                t = lines[j].strip()
                if t.startswith("// strings:"):
                    try:
                        strings = [s for s in json.loads(t[len("// strings:"):].strip()) if isinstance(s, str)]
                    except Exception:
                        pass
                j += 1
            body = []
            if j < len(lines) and "vfunc_" in lines[j] and "{" in lines[j]:
                j += 1
                while j < len(lines) and lines[j] != "    }":
                    body.append(lines[j])
                    j += 1
            stmts = [b.strip() for b in body if b.strip() and not b.strip().startswith("//") and not DECL_RE.match(b.strip())]
            body_txt = "\n".join(body)
            callees = sorted(set(re.findall(r"\bsub_([0-9a-fA-F]{5,})\(", body_txt)))
            has_any_call = bool(re.search(r"\b(?:sub_[0-9a-fA-F]+|[A-Za-z_]\w*_vfunc_\d+_0x[0-9a-fA-F]+|operator_new|operator_delete)\s*\(|->vfunc_\d+\s*\(", body_txt))
            has_field_access = ("this->" in body_txt) or ("*(" in body_txt) or ("->u" in body_txt) or ("->i" in body_txt) or ("->f" in body_txt)

            if not stmts or stmts == ["return;"]:
                kind, const_val = "empty", None
            elif len(stmts) == 1 and CONST_RE.match(stmts[0]):
                kind, const_val = "const", float(CONST_RE.match(stmts[0]).group(1))
            elif not callees and not has_any_call and not has_field_access:
                # Multi-instruction ARM64 immediate synthesis (e.g. mov + movk 64-bit bitmask return) with zero calls/field reads
                kind, const_val = "const", None
            else:
                kind, const_val = "work", None

            slots[n] = {
                "slot": n,
                "addr": addr,
                "bytes": nbytes,
                "instructions": ninstrs,
                "kind": kind,
                "const": const_val,
                "callees": [f"0x{c.lower()}" for c in callees],
                "strings": strings,
            }
            i = j + 1

        res = {"className": cls, "path": p, "chain": chain, "slots": slots, "localHexes": local_hexes}
        self.cpp_cache[cls] = res
        return res

    def introducing_class(self, chain, slot_num):
        for anc in reversed(chain):
            cnt = self.get_vtable_count(anc)
            if cnt is not None and slot_num < cnt:
                return "Sexy::RtObject" if anc == "RtObject" else anc
        return chain[0]

    def valid_addr(self, val, local_hexes):
        if val in local_hexes or val in self.starts or val in self.hexes:
            return True
        if not self.starts and not self.hexes:
            return True
        pos = bisect.bisect_right(self.range_starts, val) - 1
        return bool(pos >= 0 and self.ranges[pos][0] <= val <= self.ranges[pos][1])


def scan_class_methods(src, cls_name):
    """Extract all instance methods of `export class <cls_name>` along with their preceding // comment headers."""
    lines = src.split("\n")
    pat = re.compile(r"(?:export\s+)?class\s+" + re.escape(cls_name) + r"\b(?:\s+extends\s+([A-Za-z0-9_$.]+))?[^{]*\{")
    m = pat.search(src)
    if not m:
        return None, {}, []
    parent_cls = m.group(1)
    c_start = m.end()
    depth, idx, end_n = 1, c_start, len(src)
    while idx < end_n and depth:
        ch = src[idx]
        if ch in "\"'`":
            q = ch
            idx += 1
            while idx < end_n and src[idx] != q:
                idx += 2 if src[idx] == "\\" else 1
        elif src.startswith("//", idx):
            nl = src.find("\n", idx)
            idx = end_n if nl < 0 else nl
        elif src.startswith("/*", idx):
            cl = src.find("*/", idx)
            idx = end_n if cl < 0 else cl + 1
        elif ch == "{":
            depth += 1
        elif ch == "}":
            depth -= 1
        idx += 1
    c_end = idx - 1

    methods = {}
    dups = []
    k = c_start
    while k < c_end:
        ch = src[k]
        if ch in "\"'`":
            q = ch
            k += 1
            while k < c_end and src[k] != q:
                k += 2 if src[k] == "\\" else 1
            k += 1
            continue
        if src.startswith("//", k):
            nl = src.find("\n", k)
            k = c_end if nl < 0 else nl + 1
            continue
        if src.startswith("/*", k):
            cl = src.find("*/", k)
            k = c_end if cl < 0 else cl + 2
            continue
        mm = re.match(r"[ \t]*(static\s+)?(?:async\s+)?([A-Za-z_$][A-Za-z0-9_$]*)\s*\([^)]*\)\s*\{", src[k:c_end])
        if mm and (k == 0 or src[k - 1] == "\n"):
            is_static = bool(mm.group(1))
            mname = mm.group(2)
            b_start = k + mm.end()
            depth, p = 1, b_start
            while p < c_end and depth:
                c2 = src[p]
                if c2 in "\"'`":
                    q2 = c2
                    p += 1
                    while p < c_end and src[p] != q2:
                        p += 2 if src[p] == "\\" else 1
                elif src.startswith("//", p):
                    nl2 = src.find("\n", p)
                    p = c_end if nl2 < 0 else nl2
                elif src.startswith("/*", p):
                    cl2 = src.find("*/", p)
                    p = c_end if cl2 < 0 else cl2 + 1
                elif c2 == "{":
                    depth += 1
                elif c2 == "}":
                    depth -= 1
                p += 1
            if not is_static and mname not in JS_KEYWORDS:
                body = src[b_start:p - 1]
                line_no = src.count("\n", 0, k + mm.start(2))
                com = []
                t = line_no - 1
                while t >= 0 and (lines[t].strip().startswith("//") or lines[t].strip().startswith("*") or lines[t].strip().startswith("/*")):
                    com.insert(0, lines[t].strip())
                    t -= 1
                if mname in methods:
                    dups.append(mname)
                methods[mname] = ("\n".join(com), body)
            k = p
            continue
        nl = src.find("\n", k)
        k = c_end if nl < 0 else nl + 1
    return parent_cls, methods, dups


def parse_live_slot_names(slot_names_mjs_path):
    """Parse existing engine/core/generated/slot_names.mjs into {introClass: {slotInt: methodName}}."""
    registry = {}
    if not os.path.isfile(slot_names_mjs_path):
        return registry
    txt = open(slot_names_mjs_path, encoding="utf-8").read()
    for m in re.finditer(r'"([^"]+)"\s*:\s*Object\.freeze\(\{([^}]*)\}\)', txt):
        cls = m.group(1)
        inner = m.group(2)
        registry.setdefault(cls, {})
        for sm in re.finditer(r'"(\d+)"\s*:\s*"([^"]+)"', inner):
            registry[cls][int(sm.group(1))] = sm.group(2)
    return registry


def write_slot_names_mjs(path, registry):
    lines = [
        "/**",
        " * Semantic names of libPVZ2 vtable slots (verified & updated by blind_verify_campaign.py):",
        " * introducing class -> slot -> method name.",
        " */",
        "export const SLOT_NAMES = Object.freeze({",
    ]
    for cls in sorted(registry.keys()):
        if not registry[cls]:
            continue
        pairs = ", ".join(f'"{sn}": "{nm}"' for sn, nm in sorted(registry[cls].items()))
        lines.append(f'  "{cls}": Object.freeze({{ {pairs} }}),')
    lines.append("});\n")
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, "w", encoding="utf-8", newline="\n") as f:
        f.write("\n".join(lines))


def blind_grade_class_module(bgt, cls, rel_path, abs_path, slot_registry, proposed_origins, source_id):
    """Independently grade one ES6 class module against C++ binary, libSnowie hooks, and zero-guess corpus."""
    fails = []
    warns = []
    own_slot_records = []

    src = open(abs_path, encoding="utf-8").read()
    r = subprocess.run(["node", "--check", abs_path], capture_output=True, text=True)
    if r.returncode != 0:
        fails.append(f"SYNTAX: {r.stderr.strip().splitlines()[-1] if r.stderr else 'node --check failed'}")
        return fails, warns, own_slot_records

    cpp = bgt.parse_class(cls)
    if not cpp:
        fails.append(f"NO_CPP_LISTING: {cls}.cpp not found in decompiled_apk_obb")
        return fails, warns, own_slot_records

    chain = cpp["chain"]
    own_slots = {n: s for n, s in cpp["slots"].items() if n >= 4}
    parent_cls, methods, dups = scan_class_methods(src, cls)
    if parent_cls is None and methods == {}:
        fails.append(f"NO_CLASS_DECL: export class {cls} not found in {rel_path}")
        return fails, warns, own_slot_records

    for d in sorted(set(dups)):
        fails.append(f"DUPLICATE_METHOD: {cls}.{d} declared more than once")

    mc = re.search(r"rttiChain:\s*\[([^\]]*)\]", src)
    js_chain = re.findall(r'"([^"]+)"', mc.group(1)) if mc else []
    norm_js = [("Sexy::RtObject" if x == "RtObject" else x) for x in js_chain]
    norm_cpp = [("Sexy::RtObject" if x == "RtObject" else x) for x in chain]
    if norm_cpp and norm_js != norm_cpp:
        fails.append(f"RTTI_CHAIN: JS {js_chain} != C++ {chain}")

    ident_only = strip_js_comments_and_strings(src)
    raw_vfuncs = sorted(set(RAW_VFUNC_IDENT_RE.findall(ident_only)))
    if raw_vfuncs:
        fails.append(f"RAW_VFUNC_IN_CODE: forbidden vfunc_N identifier(s) in executable JS: {', '.join(raw_vfuncs[:6])}")

    slot_to_method = {}
    for mname, (com, body) in methods.items():
        for line in com.splitlines():
            mh = SLOT_JS_HDR_RE.match(line)
            if mh:
                h_cls, h_slot, h_addr = mh.group(1), int(mh.group(2)), mh.group(3).lower()
                if h_cls == cls or h_cls in chain:
                    slot_to_method[h_slot] = (mname, h_cls, h_addr, com, body)

    for n, s in sorted(own_slots.items()):
        intro = bgt.introducing_class(chain, n)
        reg_name = slot_registry.get(intro, {}).get(n)
        if n not in slot_to_method:
            if reg_name and reg_name in methods:
                com, body = methods[reg_name]
                slot_to_method[n] = (reg_name, cls, "", com, body)
            else:
                fails.append(f"MISSING_OWN_SLOT: {cls}::vfunc_{n} @ {s['addr']} ({s['bytes']}B, {s['kind']}) not ported")
                continue

        mname, _hcls, h_addr, com, body = slot_to_method[n]
        if not LOWER_CAMEL_RE.match(mname) or RAW_VFUNC_IDENT_RE.match(mname) or RAW_SUB_IDENT_RE.match(mname):
            fails.append(f"BAD_SLOT_NAME: {cls}::vfunc_{n} named '{mname}' (must be semantic lowerCamelCase)")

        if not re.search(rf"vfunc_{n}\s*@\s*{re.escape(s['addr'])}\b", com, re.I):
            fails.append(f"WRONG_SLOT_ADDR: {cls}.{mname} (vfunc_{n}) must cite '@ {s['addr']}' (got '{h_addr or 'missing'}')")

        if reg_name and reg_name != mname:
            orig = proposed_origins.get((intro, n), "live slot_names.mjs")
            fails.append(f"SLOT_NAME_CONFLICT: ({intro}, slot {n}) is '{reg_name}' in {orig}, but {cls} uses '{mname}'")
        else:
            slot_registry.setdefault(intro, {})[n] = mname
            proposed_origins.setdefault((intro, n), f"{source_id}:{cls}")

        # Zero-byte-threshold work-slot anti-stub check: even 4B/12B ARM64 tail-call work slots cannot be empty or bare literals!
        eff = effective_js(body)
        lit = re.fullmatch(r"return\s+\(?(-?\d+(?:\.\d+)?|true|false|null|undefined)\)?;?", eff)
        if s["kind"] == "work" and (eff == "" or lit):
            is_hooked_slot = (cls, n) in bgt.vtable_patches_by_slot or s["addr"] in bgt.inline_hooks_by_va
            if not is_hooked_slot:
                fails.append(f"STUB_BODY: {cls}.{mname} (vfunc_{n} @ {s['addr']}) is '{eff or '{}'}' on {s['bytes']}B C++ work slot")
        elif s["kind"] == "const" and s["const"] is not None and lit:
            g = lit.group(1)
            got = {"true": 1.0, "false": 0.0}.get(g)
            if got is None:
                try:
                    got = float(g)
                except ValueError:
                    got = None
            if got is not None and abs(got - s["const"]) > 1e-6:
                if "libSnowie" not in (com + body):
                    warns.append(f"CONST_DIFF: {cls}.{mname} (vfunc_{n}) C++ returns {s['const']:g}, JS '{eff}'")

        hooks_needed = []
        if (cls, n) in bgt.vtable_patches_by_slot:
            hooks_needed.append(bgt.vtable_patches_by_slot[(cls, n)])
        if s["addr"] in bgt.inline_hooks_by_va:
            hooks_needed.append(bgt.inline_hooks_by_va[s["addr"]])
        for cal_va in s["callees"]:
            if cal_va in bgt.inline_hooks_by_va:
                hooks_needed.append(bgt.inline_hooks_by_va[cal_va])
        for det_sym, det_va in hooks_needed:
            det_hex = det_va.replace("0x", "")
            if det_sym and det_sym not in src and det_hex not in src.lower():
                fails.append(f"LIBSNOWIE_HOOK_MISSED: {cls}.{mname} (vfunc_{n}) is overridden by libSnowie {det_sym} ({det_va}) which is uncited")

        own_slot_records.append({"slot": n, "addr": s["addr"], "introClass": intro, "methodName": mname})

    if bgt.events:
        for mm in EVENT_LIT_RE.finditer(src):
            ev = mm.group(2)
            if ev not in bgt.events:
                fails.append(f"INVENTED_WWISE_EVENT: '{ev}' does not exist in game audio corpus")
    if bgt.pams:
        for mm in PAM_LIT_RE.finditer(src):
            pm = mm.group(2)
            if pm.upper() not in bgt.pams:
                fails.append(f"INVENTED_POPANIM: '{pm}' does not exist in OBB/PAM corpus")

    bad_addrs = set()
    for mm in ADDR_REF_RE.finditer(src):
        h = (mm.group(1) or mm.group(2)).lower()
        val = int(h, 16)
        if val >= 0x10000000:
            continue
        if h not in bad_addrs and not bgt.valid_addr(val, cpp["localHexes"]):
            bad_addrs.add(h)
            fails.append(f"FAKE_BINARY_ADDR: 0x{h} not found in libPVZ2.so or libSnowie.so")

    for mm in STUB_MARKER_RE.finditer(src):
        ln = src.count("\n", 0, mm.start()) + 1
        fails.append(f"STUB_MARKER: '{mm.group(1)}' at line {ln}")

    return fails, warns, own_slot_records


def discover_batches(inputs, extract_root):
    """Discover all wave/batch folders or standalone .mjs files from ZIPs/folders."""
    roots = []
    for idx, inp in enumerate(inputs):
        inp = os.path.abspath(inp)
        if zipfile.is_zipfile(inp):
            dest = os.path.join(extract_root, f"in_{idx:02d}_{os.path.splitext(os.path.basename(inp))[0]}")
            with zipfile.ZipFile(inp, "r") as zf:
                for member in zf.namelist():
                    norm = os.path.normpath(member)
                    if norm.startswith("..") or os.path.isabs(norm):
                        raise SystemExit(f"Unsafe ZIP path blocked: {member}")
                zf.extractall(dest)
            roots.append(dest)
        elif os.path.exists(inp):
            roots.append(inp)
        else:
            raise SystemExit(f"Input not found: {inp}")

    batches = []
    for r in roots:
        if os.path.isfile(os.path.join(r, "BATCH.json")):
            batches.append(("single", os.path.basename(r), r))
            continue
        found_bj = []
        for dp, dn, fns in os.walk(r):
            dn.sort()
            if "BATCH.json" in fns:
                found_bj.append(dp)
        if found_bj:
            for bdir in sorted(found_bj):
                bid = os.path.basename(bdir)
                parent = os.path.basename(os.path.dirname(bdir))
                wid = parent if parent != os.path.basename(r) else "wave"
                batches.append((wid, bid, bdir))
            continue
        if os.path.isfile(r) and r.endswith(".mjs"):
            batches.append(("direct", os.path.splitext(os.path.basename(r))[0], r))
    return batches


def apply_batch_onto_tree(tree_static, f_list, edits):
    """Apply a verified batch's files and EDITS.json hunks onto a target static directory."""
    for cp, rp in f_list:
        dst = os.path.join(tree_static, rp)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        with open(dst, "w", encoding="utf-8", newline="\n") as f:
            f.write(open(cp, encoding="utf-8").read())
    for e in edits:
        rp = str(e.get("file") or "").replace("\\", "/").replace("sandbox/static/", "")
        old_s, new_s = e["old"], e["new"]
        dst = os.path.join(tree_static, rp)
        cur = open(dst, encoding="utf-8").read()
        if new_s in cur and old_s not in cur:
            continue
        cur = cur.replace(old_s, new_s, 1)
        with open(dst, "w", encoding="utf-8", newline="\n") as f:
            f.write(cur)


def main():
    ap = argparse.ArgumentParser(description="Zero-trust independent blind verifier & safe applier for PvZ2 Solstice C++ ports.")
    ap.add_argument("inputs", nargs="*", help="One or more campaign/wave/port ZIPs, batch folders, or .mjs files.")
    ap.add_argument("--project", default=DEFAULT_PROJECT, help="Solstice project root directory.")
    ap.add_argument("--live-static", default="", help="Override live sandbox/static path (defaults to <project>/sandbox/static).")
    ap.add_argument("--audit-live", action="store_true", help="Blind-audit ported classes directly in live sandbox/static.")
    ap.add_argument("--no-60fps", action="store_true", help="Run binary + corpus static gates only (skip 60FPS Node engine simulation).")
    ap.add_argument("--apply", action="store_true", help="Atomically apply VERIFIED_PASS batches to sandbox/static (with backup) if all 8 regressions PASS.")
    ap.add_argument("--out-dir", default="", help="Output directory for staging and reports.")
    args = ap.parse_args()

    project = os.path.abspath(args.project)
    live_static = os.path.abspath(args.live_static) if args.live_static else os.path.join(project, "sandbox", "static")
    if not os.path.isdir(live_static):
        raise SystemExit(f"Live static directory not found: {live_static}")

    ts = datetime.datetime.now().strftime("%Y%m%d_%H%M%S")
    if args.out_dir:
        work_dir = os.path.abspath(args.out_dir)
    elif os.path.isdir("D:/"):
        work_dir = os.path.join("D:/SolsticeArchive/blind_verify", ts)
    else:
        work_dir = os.path.join(project, "_blind_verify_runs", ts)
    os.makedirs(work_dir, exist_ok=True)

    print(f"[BlindVerify] Project      : {project}")
    print(f"[BlindVerify] Live static  : {live_static}")
    print(f"[BlindVerify] Isolated work: {work_dir}")
    print("[BlindVerify] Indexing ARM64 decompiled binaries (libPVZ2.so + libSnowie.so + hook table + OBB corpus)...")
    bgt = BinaryGroundTruth(project)
    print(
        f"[BlindVerify] Indexed {len(bgt.cpp_paths)} C++ classes, {len(bgt.inline_hooks_by_va)} libSnowie hooks, "
        f"{len(bgt.vtable_patches_by_slot)} vtable patches, {len(bgt.pams)} PAMs, {len(bgt.events)} Wwise events."
    )

    cand_static = os.path.join(work_dir, "candidate_static")
    if os.path.exists(cand_static):
        shutil.rmtree(cand_static)
    os.makedirs(cand_static, exist_ok=True)
    shutil.copytree(os.path.join(live_static, "engine"), os.path.join(cand_static, "engine"))

    slot_mjs_live = os.path.join(live_static, "engine", "core", "generated", "slot_names.mjs")
    slot_registry = parse_live_slot_names(slot_mjs_live)
    proposed_origins = {}

    batch_records = []
    batch_payloads = {}  # rec["id"] -> (f_list, edits, slot_deltas)
    probe_targets = {}
    approved_writes = {}

    if args.inputs:
        ext_root = os.path.join(work_dir, "extracted")
        os.makedirs(ext_root, exist_ok=True)
        discovered = discover_batches(args.inputs, ext_root)
        print(f"[BlindVerify] Discovered {len(discovered)} batch(es) across input archive(s).")

        for wid, bid, bpath in discovered:
            tag = f"{wid}/{bid}"
            rec = {"id": tag, "wave": wid, "batch": bid, "classes": [], "status": "PENDING", "fails": [], "warns": [], "files": [], "liveCalls": 0}
            batch_records.append(rec)

            if os.path.isfile(bpath) and bpath.endswith(".mjs"):
                cls = os.path.splitext(os.path.basename(bpath))[0]
                rec["classes"] = [cls]
                hits = glob.glob(os.path.join(cand_static, "engine", "*", f"{cls}.mjs")) + glob.glob(os.path.join(cand_static, "engine", "anim", "rigs", f"{cls}.mjs"))
                if not hits:
                    rec["status"] = "REJECTED_FAIL"
                    rec["fails"].append(f"Cannot infer engine/<folder>/{cls}.mjs target path")
                    continue
                rel = os.path.relpath(hits[0], cand_static).replace("\\", "/")
                f_list = [(bpath, rel)]
                edits = []
            else:
                bj_p = os.path.join(bpath, "BATCH.json")
                if os.path.isfile(bj_p):
                    try:
                        rec["classes"] = json.load(open(bj_p, encoding="utf-8")).get("classes", [])
                    except Exception as e:
                        rec["fails"].append(f"Invalid BATCH.json: {e}")
                f_list = []
                froot = os.path.join(bpath, "files")
                if os.path.isdir(froot):
                    for dp, _dn, fns in os.walk(froot):
                        for fn in sorted(fns):
                            cp = os.path.join(dp, fn)
                            rp = os.path.relpath(cp, froot).replace("\\", "/").replace("sandbox/static/", "")
                            f_list.append((cp, rp))
                ed_p = os.path.join(bpath, "EDITS.json")
                edits = []
                if os.path.isfile(ed_p):
                    try:
                        eo = json.load(open(ed_p, encoding="utf-8"))
                        edits = eo.get("edits", eo) if isinstance(eo, dict) else eo
                    except Exception as e:
                        rec["fails"].append(f"Invalid EDITS.json: {e}")

            if not f_list and not edits:
                rec["status"] = "REJECTED_FAIL"
                rec["fails"].append("EMPTY_BATCH: neither files/ nor EDITS.json present")
                continue

            f_already = all(
                os.path.isfile(os.path.join(live_static, rp))
                and open(cp, encoding="utf-8").read().strip() == open(os.path.join(live_static, rp), encoding="utf-8").read().strip()
                for cp, rp in f_list
            )
            e_already = all(
                os.path.isfile(os.path.join(live_static, str(e.get("file") or "").replace("\\", "/").replace("sandbox/static/", "")))
                and str(e.get("new", "")) in open(os.path.join(live_static, str(e.get("file") or "").replace("\\", "/").replace("sandbox/static/", "")), encoding="utf-8").read()
                for e in edits
            )
            if f_already and e_already:
                rec["status"] = "ALREADY_APPLIED"
                touched_rels = []
                for _cp, rp in f_list:
                    touched_rels.append(rp)
                    if rp.endswith(".mjs") and not is_shared_file(rp):
                        cls = os.path.splitext(os.path.basename(rp))[0]
                        fls, wrns, os_recs = blind_grade_class_module(bgt, cls, rp, os.path.join(cand_static, rp), slot_registry, proposed_origins, tag)
                        rec["fails"].extend(fls)
                        rec["warns"].extend(wrns)
                        probe_targets[cls] = {"className": cls, "relFile": rp, "ownSlots": os_recs}
                for e in edits:
                    rp = str(e.get("file") or "").replace("\\", "/").replace("sandbox/static/", "")
                    touched_rels.append(rp)
                    if is_animrig_file(rp):
                        cls = os.path.splitext(os.path.basename(rp))[0]
                        fls, wrns, os_recs = blind_grade_class_module(bgt, cls, rp, os.path.join(cand_static, rp), slot_registry, proposed_origins, tag)
                        rec["fails"].extend(fls)
                        rec["warns"].extend(wrns)
                        probe_targets[cls] = {"className": cls, "relFile": rp, "ownSlots": os_recs}
                rec["files"] = sorted(set(touched_rels))
                if rec["fails"]:
                    rec["status"] = "REJECTED_FAIL"
                continue

            staged_texts = {}
            scope_ok = True
            for cp, rp in f_list:
                if not rp.startswith("engine/") or not rp.endswith(".mjs") or ".." in rp:
                    rec["fails"].append(f"SCOPE: illegal file path {rp}")
                    scope_ok = False
                    break
                if is_shared_file(rp):
                    rec["fails"].append(f"SCOPE: shared runtime file {rp} cannot be overwritten in full (use EDITS.json)")
                    scope_ok = False
                    break
                new_txt = open(cp, encoding="utf-8").read()
                cur_p = os.path.join(cand_static, rp)
                if os.path.isfile(cur_p):
                    old_lines = open(cur_p, encoding="utf-8").read().splitlines()
                    new_lines = new_txt.splitlines()
                    if len(old_lines) >= 20 and len(new_lines) < int(len(old_lines) * 0.75):
                        rec["fails"].append(f"WIPE: {rp} shrank from {len(old_lines)} to {len(new_lines)} lines (>25% loss)")
                        scope_ok = False
                        break
                staged_texts[rp] = new_txt

            if scope_ok:
                for idx_e, e in enumerate(edits):
                    rp = str(e.get("file") or "").replace("\\", "/").replace("sandbox/static/", "")
                    old_s = e.get("old")
                    new_s = e.get("new")
                    if not rp.startswith("engine/") or not rp.endswith(".mjs") or not isinstance(old_s, str) or not isinstance(new_s, str):
                        rec["fails"].append(f"EDITS[{idx_e}]: malformed edit entry on {rp}")
                        scope_ok = False
                        break
                    cur_txt = staged_texts.get(rp)
                    if cur_txt is None:
                        cur_p = os.path.join(cand_static, rp)
                        if not os.path.isfile(cur_p):
                            rec["fails"].append(f"EDITS[{idx_e}]: target file {rp} does not exist")
                            scope_ok = False
                            break
                        cur_txt = open(cur_p, encoding="utf-8").read()
                    if new_s in cur_txt and old_s not in cur_txt:
                        staged_texts[rp] = cur_txt
                        continue
                    cnt = cur_txt.count(old_s)
                    if cnt != 1:
                        rec["fails"].append(f"EDITS[{idx_e}]: 'old' anchor matched {cnt} times in {rp} (expected 1)")
                        scope_ok = False
                        break
                    staged_texts[rp] = cur_txt.replace(old_s, new_s, 1)

            if not scope_ok or rec["fails"]:
                rec["status"] = "REJECTED_FAIL"
                continue

            backups = {}
            for rp, ntxt in staged_texts.items():
                dp = os.path.join(cand_static, rp)
                backups[rp] = open(dp, encoding="utf-8").read() if os.path.isfile(dp) else None
                os.makedirs(os.path.dirname(dp), exist_ok=True)
                with open(dp, "w", encoding="utf-8", newline="\n") as f:
                    f.write(ntxt)

            local_slot_reg_snapshot = {k: dict(v) for k, v in slot_registry.items()}
            local_targets = {}
            slot_deltas = []
            for rp in sorted(staged_texts.keys()):
                dp = os.path.join(cand_static, rp)
                if not is_shared_file(rp) or is_animrig_file(rp):
                    cls = os.path.splitext(os.path.basename(rp))[0]
                    fls, wrns, os_recs = blind_grade_class_module(bgt, cls, rp, dp, slot_registry, proposed_origins, tag)
                    rec["fails"].extend(fls)
                    rec["warns"].extend(wrns)
                    local_targets[cls] = {"className": cls, "relFile": rp, "ownSlots": os_recs}
                    for os_r in os_recs:
                        slot_deltas.append((os_r["introClass"], os_r["slot"], os_r["methodName"]))
                else:
                    rc = subprocess.run(["node", "--check", dp], capture_output=True, text=True)
                    if rc.returncode != 0:
                        rec["fails"].append(f"SYNTAX ({rp}): {rc.stderr.strip().splitlines()[-1] if rc.stderr else 'failed'}")
                    stxt = staged_texts[rp]
                    btxt = backups.get(rp) or ""
                    base_evs = {m.group(2) for m in EVENT_LIT_RE.finditer(btxt)}
                    base_pms = {m.group(2).upper() for m in PAM_LIT_RE.finditer(btxt)}
                    if bgt.events:
                        for mm in EVENT_LIT_RE.finditer(stxt):
                            ev = mm.group(2)
                            if ev not in base_evs and ev not in bgt.events:
                                rec["fails"].append(f"INVENTED_WWISE_EVENT ({rp}): '{ev}'")
                    if bgt.pams:
                        for mm in PAM_LIT_RE.finditer(stxt):
                            pm = mm.group(2)
                            if pm.upper() not in base_pms and pm.upper() not in bgt.pams:
                                rec["fails"].append(f"INVENTED_POPANIM ({rp}): '{pm}'")

            if rec["fails"]:
                rec["status"] = "REJECTED_FAIL"
                slot_registry = {k: dict(v) for k, v in local_slot_reg_snapshot.items()}
                for rp, orig_txt in backups.items():
                    dp = os.path.join(cand_static, rp)
                    if orig_txt is None:
                        if os.path.exists(dp):
                            os.remove(dp)
                    else:
                        with open(dp, "w", encoding="utf-8", newline="\n") as f:
                            f.write(orig_txt)
            else:
                rec["status"] = "VERIFIED_PASS"
                rec["files"] = sorted(staged_texts.keys())
                batch_payloads[tag] = (f_list, edits, slot_deltas)
                probe_targets.update(local_targets)
                for rp, ntxt in staged_texts.items():
                    approved_writes[rp] = ntxt

    elif args.audit_live:
        print("[BlindVerify] Auditing all non-shell ported classes in live sandbox/static/engine/...")
        for folder in ("zombies", "plants", "gridItems", "projectiles", "zombieActions", "boardEntities", "anim/rigs"):
            fdir = os.path.join(cand_static, "engine", folder)
            if not os.path.isdir(fdir):
                continue
            for fn in sorted(os.listdir(fdir)):
                if not fn.endswith(".mjs") or fn.endswith(("Registry.mjs", "Runtime.mjs", "Base.mjs")):
                    continue
                dp = os.path.join(fdir, fn)
                txt = open(dp, encoding="utf-8").read()
                if "Shell: its own C++ vtable slots are not ported yet" in txt and "::vfunc_" not in txt:
                    continue
                if "::vfunc_" not in txt:
                    continue
                cls = fn[:-4]
                rp = f"engine/{folder}/{fn}"
                rec = {"id": f"live/{cls}", "wave": "live", "batch": cls, "classes": [cls], "status": "ALREADY_APPLIED", "fails": [], "warns": [], "files": [rp], "liveCalls": 0}
                fls, wrns, os_recs = blind_grade_class_module(bgt, cls, rp, dp, slot_registry, proposed_origins, f"live/{cls}")
                rec["fails"].extend(fls)
                rec["warns"].extend(wrns)
                if rec["fails"]:
                    rec["status"] = "REJECTED_FAIL"
                batch_records.append(rec)
                probe_targets[cls] = {"className": cls, "relFile": rp, "ownSlots": os_recs}
    else:
        raise SystemExit("Provide at least one ZIP/folder/.mjs input or pass --audit-live.")

    cand_slot_mjs = os.path.join(cand_static, "engine", "core", "generated", "slot_names.mjs")
    write_slot_names_mjs(cand_slot_mjs, slot_registry)
    if approved_writes:
        approved_writes["engine/core/generated/slot_names.mjs"] = open(cand_slot_mjs, encoding="utf-8").read()

    guard_py = os.path.join(project, ".claude", "skills", "pvz2-solstice-zero-guess", "scripts", "guard.py")
    guard_summary = "SKIPPED"
    if os.path.isfile(guard_py) and approved_writes:
        g_out = os.path.join(work_dir, "guard_report.json")
        abs_changed = [os.path.join(cand_static, rp) for rp in sorted(approved_writes.keys())]
        g_errs = []
        for ci in range(0, len(abs_changed), 80):
            chunk = abs_changed[ci:ci + 80]
            subprocess.run(
                [sys.executable, "-I", guard_py, "--files", ",".join(chunk), "--json", g_out],
                cwd=project, capture_output=True, text=True, encoding="utf-8", errors="replace"
            )
            if os.path.isfile(g_out):
                findings = json.load(open(g_out, encoding="utf-8"))
                for fd in findings:
                    if fd and fd[0] == "E":
                        g_errs.append(fd)
        guard_summary = f"PASS (0 errors across {len(abs_changed)} changed files)" if not g_errs else f"FAIL ({len(g_errs)} errors)"
        if g_errs:
            print(f"[BlindVerify] guard.py reported {len(g_errs)} error(s):", g_errs[:5])

    regressions = []
    boot_ok = True
    boot_err = None
    any_demoted_at_60fps = False

    if not args.no_60fps and probe_targets:
        print(f"[BlindVerify] Booting live 60FPS engine on {len(probe_targets)} ported class(es) + 8 core regression suites...")
        sys.path.insert(0, os.path.join(project, "sandbox"))
        import obb_assets
        import obb_catalog

        cat_path = os.path.join(work_dir, "obb_catalog_snapshot.json")
        cat = obb_catalog.build_full_catalog()
        clean_cat = {k: v for k, v in cat.items() if not k.startswith("_")}
        with open(cat_path, "w", encoding="utf-8") as f:
            json.dump(clean_cat, f, default=lambda x: list(x) if isinstance(x, (set, frozenset)) else str(x))

        targets_path = os.path.join(work_dir, "probe_targets.json")
        with open(targets_path, "w", encoding="utf-8") as f:
            json.dump(list(probe_targets.values()), f)

        probe_out_path = os.path.join(work_dir, "probe_60fps_results.json")
        assets_mgr = obb_assets.ObbAssetManager()

        class PamServerHandler(http.server.BaseHTTPRequestHandler):
            def log_message(self, *_a):
                pass

            def do_GET(self):
                u = urlparse(self.path)
                segs = [s for s in u.path.split("/") if s]
                if len(segs) >= 4 and segs[0] == "api" and segs[1] == "pam":
                    kind, raw_name = segs[2], os.path.splitext(unquote("/".join(segs[3:])))[0]
                    try:
                        pb = assets_mgr.get_pam_json(kind, raw_name, include_frames=False)
                        if isinstance(pb, str):
                            pb = pb.encode("utf-8")
                        elif isinstance(pb, dict):
                            pb = json.dumps(pb).encode("utf-8")
                        self.send_response(200)
                        self.send_header("Content-Type", "application/json")
                        self.end_headers()
                        self.wfile.write(pb)
                        return
                    except Exception:
                        self.send_response(404)
                        self.end_headers()
                        self.wfile.write(b"{}")
                        return
                self.send_response(404)
                self.end_headers()

        class EphemeralPamServer(socketserver.ThreadingMixIn, socketserver.TCPServer):
            allow_reuse_address = True

        httpd = EphemeralPamServer(("127.0.0.1", 0), PamServerHandler)
        pam_port = httpd.server_address[1]
        threading.Thread(target=httpd.serve_forever, daemon=True).start()
        try:
            probe_mjs = os.path.join(HERE, "blind_probe_60fps.mjs")
            subprocess.run(
                [
                    "node", "--max-old-space-size=6144", probe_mjs,
                    "--candidate-static", cand_static,
                    "--catalog", cat_path,
                    "--targets", targets_path,
                    "--out", probe_out_path,
                    "--pam-url", f"http://127.0.0.1:{pam_port}",
                ],
                check=True,
            )
        finally:
            httpd.shutdown()
            httpd.server_close()

        pres = json.load(open(probe_out_path, encoding="utf-8"))
        boot_ok = pres.get("bootOk", False)
        boot_err = pres.get("bootError")
        regressions = pres.get("regressions", [])
        cls_res = pres.get("classResults", {})

        for rec in batch_records:
            if rec["status"] not in ("VERIFIED_PASS", "ALREADY_APPLIED"):
                continue
            prev_status = rec["status"]
            touched_classes = list(rec["classes"])
            for rp in rec.get("files", []):
                cn = os.path.splitext(os.path.basename(rp))[0]
                if cn in cls_res and cn not in touched_classes:
                    touched_classes.append(cn)
            for cn in touched_classes:
                cr = cls_res.get(cn)
                if not cr:
                    continue
                rec["liveCalls"] += int(cr.get("totalLiveCalls") or 0)
                for err in cr.get("errors") or []:
                    rec["fails"].append(f"LIVE_60FPS ({cn}): {err}")
            if rec["fails"]:
                rec["status"] = "REJECTED_FAIL"
                if prev_status == "VERIFIED_PASS":
                    any_demoted_at_60fps = True

    n_pass = sum(1 for r in batch_records if r["status"] == "VERIFIED_PASS")
    n_already = sum(1 for r in batch_records if r["status"] == "ALREADY_APPLIED")
    n_fail = sum(1 for r in batch_records if r["status"] == "REJECTED_FAIL")
    reg_failed = [rg for rg in regressions if not rg.get("ok")]

    applied_now = False
    backup_dir = os.path.join(work_dir, "live_backup")
    if args.apply:
        if not boot_ok or reg_failed:
            print("[BlindVerify] ABORTING APPLY: Engine boot or 60FPS regression suite failed! sandbox/static untouched.")
        elif n_pass > 0:
            source_tree = cand_static
            if any_demoted_at_60fps:
                print(f"[BlindVerify] Rebuilding hermetic apply overlay excluding {n_fail} rejected batch(es)...")
                clean_static = os.path.join(work_dir, "clean_apply_static")
                if os.path.exists(clean_static):
                    shutil.rmtree(clean_static)
                os.makedirs(clean_static, exist_ok=True)
                shutil.copytree(os.path.join(live_static, "engine"), os.path.join(clean_static, "engine"))
                clean_slots = parse_live_slot_names(slot_mjs_live)
                for r in batch_records:
                    if r["status"] == "VERIFIED_PASS" and r["id"] in batch_payloads:
                        fl, ed, sdeltas = batch_payloads[r["id"]]
                        apply_batch_onto_tree(clean_static, fl, ed)
                        for icls, snum, mn in sdeltas:
                            clean_slots.setdefault(icls, {})[snum] = mn
                write_slot_names_mjs(os.path.join(clean_static, "engine", "core", "generated", "slot_names.mjs"), clean_slots)
                source_tree = clean_static

            os.makedirs(backup_dir, exist_ok=True)
            files_to_copy = set()
            for r in batch_records:
                if r["status"] == "VERIFIED_PASS":
                    for rp in r["files"]:
                        files_to_copy.add(rp)
            files_to_copy.add("engine/core/generated/slot_names.mjs")

            for rp in sorted(files_to_copy):
                src_f = os.path.join(source_tree, rp)
                dst_f = os.path.join(live_static, rp)
                if os.path.isfile(dst_f):
                    bk_f = os.path.join(backup_dir, rp)
                    os.makedirs(os.path.dirname(bk_f), exist_ok=True)
                    shutil.copy2(dst_f, bk_f)
                os.makedirs(os.path.dirname(dst_f), exist_ok=True)
                shutil.copy2(src_f, dst_f)

            idx_html = os.path.join(live_static, "index.html")
            if os.path.isfile(idx_html):
                htxt = open(idx_html, encoding="utf-8").read()
                mv = re.search(r"\?v=(\d+)", htxt)
                if mv:
                    new_v = int(mv.group(1)) + 1
                    shutil.copy2(idx_html, os.path.join(backup_dir, "index.html"))
                    htxt = re.sub(r"\?v=\d+", f"?v={new_v}", htxt)
                    with open(idx_html, "w", encoding="utf-8", newline="") as f:
                        f.write(htxt)
            applied_now = True
            print(f"[BlindVerify] APPLIED {len(files_to_copy)} verified file(s) to {live_static} (backup: {backup_dir})")

    rep_lines = [
        "PVZ2 ECLISE SOLSTICE 1.0.2 - ZERO-TRUST INDEPENDENT BLIND VERIFICATION REPORT",
        f"Timestamp          : {ts}",
        f"Project Root       : {project}",
        f"Live Static Dir    : {live_static}",
        f"Isolated Staging   : {work_dir}",
        f"Zero-Guess Guard   : {guard_summary}",
        f"60FPS Engine Boot  : {'PASS' if boot_ok else 'FAIL (' + str(boot_err) + ')'}",
        f"Core Regressions   : {len(regressions) - len(reg_failed)}/{len(regressions)} PASS",
        f"Batches Evaluated  : {len(batch_records)} total | {n_pass} VERIFIED_PASS | {n_already} ALREADY_APPLIED | {n_fail} REJECTED_FAIL",
        f"Live Static Updated: {'YES (backup saved to live_backup/)' if applied_now else 'NO (read-only verification)'}",
        "",
        "CORE 60FPS REGRESSION SUITES:",
        "+----------------------------------------------+--------+------------------------------------------+",
        "| Regression Suite                             | Status | Detail                                   |",
        "+----------------------------------------------+--------+------------------------------------------+",
    ]
    for rg in regressions:
        nm = str(rg["name"])[:44].ljust(44)
        st = ("PASS" if rg["ok"] else "FAIL").ljust(6)
        dt = str(rg.get("detail", ""))[:40].ljust(40)
        rep_lines.append(f"| {nm} | {st} | {dt} |")
    rep_lines.append("+----------------------------------------------+--------+------------------------------------------+")
    rep_lines.append("")

    waves_order = []
    by_wave = {}
    for r in batch_records:
        w = r["wave"]
        if w not in by_wave:
            waves_order.append(w)
            by_wave[w] = []
        by_wave[w].append(r)

    rep_lines += [
        "PER-WAVE INDEPENDENT AUDIT SUMMARY:",
        "+----------------------+-------+---------------+-----------------+---------------+------------+",
        "| Wave                 | Total | VERIFIED_PASS | ALREADY_APPLIED | REJECTED_FAIL | Live Calls |",
        "+----------------------+-------+---------------+-----------------+---------------+------------+",
    ]
    for w in waves_order:
        wlist = by_wave[w]
        wp = sum(1 for x in wlist if x["status"] == "VERIFIED_PASS")
        wa = sum(1 for x in wlist if x["status"] == "ALREADY_APPLIED")
        wf = sum(1 for x in wlist if x["status"] == "REJECTED_FAIL")
        wc = sum(int(x.get("liveCalls", 0)) for x in wlist)
        rep_lines.append(f"| {w[:20].ljust(20)} | {str(len(wlist)).rjust(5)} | {str(wp).rjust(13)} | {str(wa).rjust(15)} | {str(wf).rjust(13)} | {str(wc).rjust(10)} |")
    rep_lines.append("+----------------------+-------+---------------+-----------------+---------------+------------+")
    rep_lines.append("")

    if n_fail > 0:
        rep_lines.append("REJECTED_FAIL BATCH DETAILS:")
        for r in batch_records:
            if r["status"] == "REJECTED_FAIL":
                rep_lines.append(f"  [{r['id']}] classes={r['classes']}")
                for fl in r["fails"]:
                    rep_lines.append(f"    - {fl}")
        rep_lines.append("")
    else:
        rep_lines.append("REJECTED_FAIL BATCH DETAILS: NONE (0 failures across all evaluated batches).")
        rep_lines.append("")

    txt_report = "\n".join(rep_lines) + "\n"
    txt_path = os.path.join(work_dir, "BLIND_AUDIT_REPORT.txt")
    md_path = os.path.join(work_dir, "BLIND_AUDIT_REPORT.md")
    json_path = os.path.join(work_dir, "BLIND_AUDIT_REPORT.json")
    open(txt_path, "w", encoding="utf-8").write(txt_report)
    open(md_path, "w", encoding="utf-8").write("```text\n" + txt_report + "```\n")
    json.dump({
        "timestamp": ts,
        "bootOk": boot_ok,
        "guardSummary": guard_summary,
        "regressions": regressions,
        "counts": {"total": len(batch_records), "verifiedPass": n_pass, "alreadyApplied": n_already, "rejectedFail": n_fail},
        "applied": applied_now,
        "batches": batch_records,
    }, open(json_path, "w", encoding="utf-8"), indent=2, ensure_ascii=False)

    print("")
    print(txt_report)
    print(f"[BlindVerify] Full report saved to: {txt_path}")
    sys.exit(0 if (boot_ok and not reg_failed and n_fail == 0) else 1)


if __name__ == "__main__":
    main()
