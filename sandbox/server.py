import base64
import bisect
import gzip
import hashlib
import io
import json
import mimetypes
import os
import random
import re
import signal
import socket
import struct
import subprocess
import sys
import threading
import time
import urllib.error
import urllib.parse
import urllib.request
import webbrowser
import zlib
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from urllib.parse import parse_qs, unquote, urlparse

SANDBOX_DIR = os.path.dirname(os.path.abspath(__file__))
ROOT_DIR = os.path.dirname(SANDBOX_DIR)
# The server may run without a console (pythonw). A console program it starts would open a window of its own.
_NO_WINDOW = {"creationflags": 0x08000000} if os.name == "nt" else {}  # CREATE_NO_WINDOW
STATIC_DIR = os.path.join(SANDBOX_DIR, "static")
# the parts of the test player (sandbox/bot) the page loads to play a level itself
BOT_FILES = ("/bot/bot.mjs", "/bot/picker.mjs", "/bot/genome.mjs", "/bot/wins.json",
             "/bot/rules.mjs", "/bot/attempt.mjs", "/bot/neural_env.mjs",
             "/bot/validated_plans.json", "/bot/recovery_hook.mjs", "/bot/decision_ledger.mjs", "/bot/deck_semantics.mjs", "/bot/contact_geometry.mjs", "/bot/contact_observation.mjs", "/bot/contact_native_slots.mjs")
DECOMP_ROOT_DIR = os.path.join(ROOT_DIR, "decompiled_apk_obb")
_DECOMP_LEVELS_DIR = os.path.join(DECOMP_ROOT_DIR, "obb", "compiled", "rton_json", "PACKAGES", "LEVELS")
OBB_LEVELS_DIR = (
    _DECOMP_LEVELS_DIR
    if os.path.isdir(_DECOMP_LEVELS_DIR)
    else os.path.join(ROOT_DIR, "unpacked_obb", "json", "PACKAGES", "LEVELS")
)
DECOMP_AUDIO_DIR = os.path.join(DECOMP_ROOT_DIR, "obb", "compiled", "audio")
DECOMP_REPORT_PATH = os.path.join(DECOMP_ROOT_DIR, "FULL_DECOMPILE_REPORT.json")
STATIC_SCHEMA_PATH = os.path.join(STATIC_DIR, "compiled_editor_schema.json")
DECOMP_SCHEMA_PATH = os.path.join(DECOMP_ROOT_DIR, "compiled_editor_schema.json")

sys.path.insert(0, SANDBOX_DIR)
import danger_room
import elm_codec
import updater
import obb_assets
import wwise_vorbis
import wwise_music
import wwise_sfx
from level_codec import (
    PROTECTED_WORKSPACE_FILES,
    compile_level_json,
    default_editor_state,
    import_level_json,
    strip_comments,
    validate_level_json,
)
from obb_assets import LAWN_RECT, ObbAssetManager
from obb_catalog import build_full_catalog, list_available_levels, parse_rtid


def _get_cache_version() -> str:
    return str(getattr(obb_assets, "CACHE_VERSION", "v45"))


def _compute_server_build_id() -> str:
    # Only the Python that runs inside this process. Static files are re-read from disk when their mtime/size changes
    # (_get_cached_file_bytes), so hashing app.js / index.html / style.css here made every launch after a UI edit shut
    # down and replace the running server (and drop the open editor tab) for no reason.
    watched_rel_paths = (
        "server.py",
        "obb_catalog.py",
        "catalog_core.py",
        "level_codec.py",
        "level_codec_core.py",
        "danger_room.py",
        "obb_assets.py",
        "wwise_vorbis.py",
        "updater.py",
    )
    cache_ver = _get_cache_version()
    hasher = hashlib.sha1()
    hasher.update(cache_ver.encode("utf-8"))
    for rel in watched_rel_paths:
        fpath = os.path.join(SANDBOX_DIR, rel)
        norm_rel = rel.replace("\\", "/")
        if not os.path.isfile(fpath):
            hasher.update(f"|missing:{norm_rel}|".encode("utf-8"))
            continue
        try:
            st = os.stat(fpath)
            with open(fpath, "rb") as fh:
                content = fh.read()
            file_sha = hashlib.sha1(content).hexdigest()
            hasher.update(f"|{norm_rel}:{st.st_size}:{file_sha}|".encode("utf-8"))
        except OSError:
            hasher.update(f"|err:{norm_rel}|".encode("utf-8"))
    return f"{cache_ver}-{hasher.hexdigest()}"


SERVER_BUILD_ID = _compute_server_build_id()

# A validated bot plan is valid only for the runtime it was evaluated against.
# Do not hash the plan registry, rollouts, model checkpoints or videos: publishing
# a plan must not invalidate itself. Hash local game definitions without exposing
# their paths or contents to the client. Level JSON is separately fingerprinted.
_bot_version_lock = threading.RLock()
_bot_version_cache = (None, None)


def bot_engine_version():
    global _bot_version_cache
    roots = (("engine", os.path.join(STATIC_DIR, "engine")),
             ("definitions", os.path.join(SANDBOX_DIR, "data")))
    paths = []
    for label, root in roots:
        for dirname, _, names in os.walk(root):
            for name in names:
                if name.endswith((".mjs", ".js", ".json")):
                    full = os.path.join(dirname, name)
                    paths.append((label + "/" + os.path.relpath(full, root).replace(os.sep, "/"), full))
    for root, suffixes in (
        (os.path.join(SANDBOX_DIR, "bot"), (".mjs", ".js")),
        (STATIC_DIR, ("bot_play.mjs", "app.js", "compiled_editor_schema.json")),
        (os.path.dirname(OBB_LEVELS_DIR), (".json",)),
    ):
        if not os.path.isdir(root):
            continue
        for name in os.listdir(root):
            full = os.path.join(root, name)
            if name.endswith(suffixes) and os.path.isfile(full):
                paths.append((os.path.basename(root) + "/" + name, full))
    inputs = [("compiled/reflection", obb_assets.SCHEMA_PATH),
              ("compiled/engine", obb_assets.ENGINE_DATA_PATH),
              ("mod/obb", obb_assets._resolve_obb_path())]
    inputs.extend(("mod/lib/" + n, os.path.join(obb_assets.LIB_DIR, n))
                  for n in ("libPVZ2.so", "libSnowie.so"))
    paths.extend((label, path) for label, path in inputs if os.path.isfile(path))
    paths.sort()
    signature = tuple((label, os.stat(full).st_mtime_ns, os.stat(full).st_size) for label, full in paths)
    with _bot_version_lock:
        if _bot_version_cache[0] != signature:
            h = hashlib.sha256(SERVER_BUILD_ID.encode("ascii"))
            for label, full in paths:
                h.update(label.encode("utf-8") + b"\0")
                with open(full, "rb") as fh:
                    for chunk in iter(lambda: fh.read(1024 * 1024), b""):
                        h.update(chunk)
                h.update(b"\0")
            _bot_version_cache = (signature, h.hexdigest())
        return _bot_version_cache[1]


_runtime_init_lock = threading.Lock()
_runtime_loaded = False
# Progress of the background OBB load, sent by /api/health for the loading screen. progress/span: share of the whole
# load done when the current stage starts and when it ends.
_boot_state = {"ready": False, "progress": 0.0, "span": 0.02, "stage": "Starting the server…", "error": None}


def _boot_stage(progress: float, span: float, stage: str) -> None:
    _boot_state.update(progress=progress, span=span, stage=stage)


# A server started by launch.py stops after the last editor window closes: a window says /api/bye when it goes
# away, any later request (a reload, another window's heartbeat) cancels that.
_auto_exit = os.environ.get("SOLSTICE_AUTO_EXIT") == "1"
_auto_exit_grace_sec = 150.0  # hidden windows' timers run at most once a minute
_bye_at = None


def _exit_when_closed(server):
    while True:
        time.sleep(5)
        if _bye_at is not None and time.time() - _bye_at > _auto_exit_grace_sec:
            print("[Solstice Sandbox] Editor closed; stopping.", flush=True)
            server.shutdown()
            return


_assets_lock = threading.Lock()
_assets_obj = None


def _get_assets():
    """The OBB asset manager on its own (about 0.5 s). The page's own UI images and fonts need only this, so they
    are served while the rest of the runtime still loads; otherwise they would hold the browser's connections."""
    global _assets_obj
    if _assets_obj is None:
        with _assets_lock:
            if _assets_obj is None:
                _assets_obj = ObbAssetManager()
    return _assets_obj
_runtime_state = {
    "catalog": None,
    "ext_sets": None,
    "assets": None,
    "decomp_report": {},
    "audio_wav_index": [],
    "audio_wem_to_wav": {},
    "audio_event_wav_map": {},
    "decomp_text_index": [],
    "decomp_lookup": None,
}

_cache_lock = threading.Lock()
_file_gzip_cache = {}
_catalog_payload_cache = {"raw": None, "gz": None, "etag": None}
_gzip_threshold_bytes = 8192
_gzip_fast_level = 3
_preview_byte_cap = 262144
_default_decomp_search_limit = 500
_max_decomp_search_limit = 2000
_default_sandbox_port = 8766
_port_scan_span = 10
_health_timeout_sec = 1.5
_shutdown_wait_sec = 1.5
_force_close_wait_sec = 3.0

_hex_va_query_re = re.compile(
    r"^(?:0x([0-9a-f]{2,16})|sub_(?:0x)?([0-9a-f]{2,16})|[a-z_][a-z0-9_]*_0x([0-9a-f]{2,16})|([0-9a-f]{5,16}))$",
    re.IGNORECASE,
)
_helper_comment_va_re = re.compile(r"^\s*//\s*helper\s*@\s*0x([0-9a-fA-F]+)\b")


def _parse_hex_addr(val):
    if isinstance(val, int) and not isinstance(val, bool):
        return val
    if isinstance(val, str):
        s = val.strip().lower()
        if s.startswith("0x"):
            s = s[slice(2, None)]
        if s and all(ch in "0123456789abcdef" for ch in s):
            return int(s, 16)
    return None


def _build_decomp_lookup_index(decomp_root_dir, text_index_set):
    """Build in-memory C++ class & AArch64 VA interval index for /api/decompiled/search."""
    class_to_rels = {}
    snowie_cat_by_rel = {}
    exact_va_hits = {}  # (lib, va_int) -> list of (rel, symbol_desc)
    lib_intervals = {}  # lib -> {"starts": [...], "rows": [(start, end, asm_rel, label, cpp_rels)]}

    def add_class_rel(name_str, rel_path):
        if not name_str or not rel_path or rel_path not in text_index_set:
            return
        low = name_str.strip().lower()
        if not low:
            return
        lst = class_to_rels.setdefault(low, [])
        if rel_path not in lst:
            lst.append(rel_path)
        if "::" in low:
            tail = low.split("::")[-1]
            if tail:
                tlst = class_to_rels.setdefault(tail, [])
                if rel_path not in tlst:
                    tlst.append(rel_path)

    def add_exact_va(lib_name, va_int, rel_path, label):
        if va_int is None or va_int <= 0 or not rel_path or rel_path not in text_index_set:
            return
        bucket = exact_va_hits.setdefault((lib_name, va_int), [])
        item = (rel_path, label)
        if item not in bucket:
            bucket.append(item)

    lib_specs = (
        ("libSnowie.so", "apk/libSnowie_decompiled"),
        ("libPVZ2.so", "apk/libPVZ2_decompiled"),
    )

    for lib_name, sub_rel in lib_specs:
        sub_dir = os.path.join(decomp_root_dir, sub_rel.replace("/", os.sep))
        if not os.path.isdir(sub_dir):
            continue

        cpp_idx_path = os.path.join(sub_dir, "cpp_classes_index.json")
        cls_key_to_rel = {}
        if os.path.isfile(cpp_idx_path):
            try:
                with open(cpp_idx_path, "r", encoding="utf-8") as fh:
                    raw_cidx = json.load(fh)
                for ckey, crel in (raw_cidx or {}).items():
                    full_rel = f"{sub_rel}/{crel}".replace("\\", "/")
                    cls_key_to_rel[ckey] = full_rel
                    add_class_rel(ckey, full_rel)
            except Exception:
                pass

        func_to_cpps = {}
        class_records = []
        if lib_name == "libSnowie.so":
            cd_path = os.path.join(sub_dir, "classes_decompiled.json")
            if os.path.isfile(cd_path):
                try:
                    with open(cd_path, "r", encoding="utf-8") as fh:
                        class_records = json.load(fh) or []
                except Exception:
                    class_records = []
        else:
            for fn in sorted(os.listdir(sub_dir)):
                if fn.endswith("_decompiled.json"):
                    fp = os.path.join(sub_dir, fn)
                    try:
                        with open(fp, "r", encoding="utf-8") as fh:
                            part = json.load(fh)
                        if isinstance(part, list):
                            class_records.extend(part)
                    except Exception:
                        continue

        for crec in class_records:
            if not isinstance(crec, dict):
                continue
            ckey = crec.get("class") or ""
            disp = crec.get("displayName") or ckey
            crel = cls_key_to_rel.get(ckey)
            if not crel:
                continue
            add_class_rel(disp, crel)
            if lib_name == "libSnowie.so" and crec.get("category"):
                snowie_cat_by_rel[crel] = str(crec.get("category"))
            vt_va = _parse_hex_addr(crec.get("vtableVa"))
            ti_va = _parse_hex_addr(crec.get("typeinfoVa"))
            add_exact_va(lib_name, vt_va, crel, f"{disp}::vtable")
            add_exact_va(lib_name, ti_va, crel, f"{disp}::typeinfo")
            for ov in crec.get("overrides") or []:
                if not isinstance(ov, dict):
                    continue
                ova = _parse_hex_addr(ov.get("va"))
                if ova is not None and ova > 0:
                    slot_num = ov.get("slot")
                    slot_lbl = f"{disp}::vfunc_{slot_num}"
                    lst = func_to_cpps.setdefault(ova, [])
                    if (crel, slot_lbl) not in lst:
                        lst.append((crel, slot_lbl))
            full_cls_cpp = os.path.join(decomp_root_dir, crel.replace("/", os.sep))
            if os.path.isfile(full_cls_cpp):
                try:
                    with open(full_cls_cpp, "r", encoding="utf-8", errors="replace") as cfh:
                        for cline in cfh:
                            hm = _helper_comment_va_re.match(cline)
                            if hm:
                                hva = int(hm.group(1), 16)
                                hlbl = f"{disp}::sub_{hva:x}"
                                hlst = func_to_cpps.setdefault(hva, [])
                                if (crel, hlbl) not in hlst:
                                    hlst.append((crel, hlbl))
                                add_exact_va(lib_name, hva, crel, hlbl)
                except OSError:
                    pass

        fi_path = os.path.join(sub_dir, "functions_index.json")
        if os.path.isfile(fi_path):
            try:
                with open(fi_path, "r", encoding="utf-8") as fh:
                    fi_doc = json.load(fh)
                rows = []
                snowie_full_cpp = f"{sub_rel}/functions_asm/libSnowie_decompiled.cpp"
                has_snowie_full = lib_name == "libSnowie.so" and snowie_full_cpp in text_index_set
                for fent in fi_doc.get("functions") or []:
                    fva = _parse_hex_addr(fent.get("va"))
                    fsz = fent.get("size")
                    if fva is None or not isinstance(fsz, int) or fsz <= 0:
                        continue
                    chunk = fent.get("chunk")
                    asm_rel = f"{sub_rel}/functions_asm/{chunk}.asm" if chunk else None
                    if asm_rel and asm_rel not in text_index_set:
                        asm_rel = None
                    chunk_cpp_rel = f"{sub_rel}/functions_cpp/{chunk}.cpp" if chunk else None
                    if chunk_cpp_rel and chunk_cpp_rel not in text_index_set:
                        chunk_cpp_rel = None
                    cpp_entries = list(func_to_cpps.get(fva) or [])
                    flabel = fent.get("name") or (
                        cpp_entries[0][1]
                        if cpp_entries
                        else (
                            fent["vtableSlots"][0]
                            if isinstance(fent.get("vtableSlots"), list) and fent["vtableSlots"]
                            else f"sub_{fva:x}"
                        )
                    )
                    cpp_rels = [r for (r, _lbl) in cpp_entries]
                    if chunk_cpp_rel and chunk_cpp_rel not in cpp_rels:
                        cpp_rels.append(chunk_cpp_rel)
                    if has_snowie_full and snowie_full_cpp not in cpp_rels:
                        cpp_rels.append(snowie_full_cpp)
                    rows.append((fva, fva + fsz, asm_rel, flabel, cpp_rels))
                rows.sort(key=lambda x: x[0])
                lib_intervals[lib_name] = {
                    "starts": [r[0] for r in rows],
                    "rows": rows,
                }
            except Exception:
                pass

    schema_file = STATIC_SCHEMA_PATH if os.path.isfile(STATIC_SCHEMA_PATH) else DECOMP_SCHEMA_PATH
    if os.path.isfile(schema_file):
        try:
            with open(schema_file, "r", encoding="utf-8") as fh:
                sch_doc = json.load(fh)
            for cname, cinfo in (sch_doc.get("classes") or {}).items():
                if not isinstance(cinfo, dict):
                    continue
                bname = cinfo.get("binary") or "libPVZ2.so"
                crels = class_to_rels.get(cname.lower()) or class_to_rels.get(f"sexy::{cname.lower()}") or []
                for role, vstr in (cinfo.get("va") or {}).items():
                    vint = _parse_hex_addr(vstr)
                    if vint is None or vint <= 0:
                        continue
                    for cr in crels:
                        add_exact_va(bname, vint, cr, f"{cname}::{role}")
        except Exception:
            pass

    # Index every pure ES6 .mjs module stem at Rank #1 in class_to_rels
    for _rel in sorted(text_index_set):
        if _rel.endswith(".mjs") and (_rel.startswith("engine/") or _rel.startswith("tools_mjs/")):
            _stem = _rel.rsplit("/", 1)[-1][:-4].lower()
            _lst = class_to_rels.setdefault(_stem, [])
            if _rel in _lst:
                _lst.remove(_rel)
            _lst.insert(0, _rel)
            # Tag libSnowie.so entity .mjs classes so they also appear under libSnowie tab
            if f"apk/libSnowie_decompiled/cpp_classes/{_rel.rsplit('/', 1)[-1][:-4]}.cpp" in text_index_set:
                snowie_cat_by_rel[_rel] = _rel.split("/")[1] if _rel.startswith("engine/") else "snowie"

    return {
        "class_to_rels": class_to_rels,
        "snowie_cat_by_rel": snowie_cat_by_rel,
        "exact_va_hits": exact_va_hits,
        "lib_intervals": lib_intervals,
    }


def _matches_decomp_category(rel: str, cat: str, snowie_cat_by_rel: dict) -> bool:
    if not cat or cat == "all":
        return True
    if cat == "mjs":
        return rel.endswith(".mjs") and (rel.startswith("engine/") or rel.startswith("tools_mjs/"))
    if cat == "snowie":
        return rel.startswith("engine/snowie/") or (rel.endswith(".mjs") and rel in snowie_cat_by_rel) or rel.startswith("apk/libSnowie_decompiled/")
    if cat == "asm":
        return ("/functions_asm/" in rel or "/functions_cpp/" in rel) and (rel.endswith(".asm") or rel.endswith(".cpp"))
    if cat == "cpp":
        return rel.endswith(".cpp")
    if cat == "rton":
        return rel.startswith("obb/compiled/rton_json/")
    if cat == "schema":
        return (
            rel.endswith("compiled_editor_schema.json")
            or rel.startswith("tools_mjs/")
            or "/vtables" in rel
            or rel.endswith("rtti_hierarchy.json")
            or rel.endswith("_decompiled.json")
            or rel.startswith("apk/dex_decompiled/")
            or rel.startswith("apk/xml_decoded/")
        )
    if cat == "plants":
        return (
            rel.startswith("engine/plants/")
            or rel.startswith("apk/libPVZ2_decompiled/cpp_classes/plants/")
            or rel.startswith("apk/libPVZ2_decompiled/cpp_classes/plantActions/")
            or snowie_cat_by_rel.get(rel) == "plants"
        )
    if cat == "animRigs":
        return rel.startswith("engine/anim/") or rel.startswith("apk/libPVZ2_decompiled/cpp_classes/animRigs/") or snowie_cat_by_rel.get(rel) == "animRigs"
    if cat == "boardAndCore":
        return (
            rel.startswith("engine/board/")
            or rel.startswith("engine/core/")
            or rel.startswith("engine/audio/")
            or rel == "engine/SolsticeBootstrap.mjs"
            or rel.startswith("apk/libPVZ2_decompiled/cpp_classes/boardAndCore/")
            or snowie_cat_by_rel.get(rel) == "boardAndCore"
        )
    if cat == "uiAndTransitions":
        return rel.startswith("engine/ui/") or rel == "engine/board/BoardRender.mjs" or rel == "engine/board/BoardInput.mjs" or rel.startswith("apk/libPVZ2_decompiled/cpp_classes/uiAndTransitions/") or snowie_cat_by_rel.get(rel) == "uiAndTransitions"
    eng_prefix = f"engine/{cat}/"
    pvz_prefix = f"apk/libPVZ2_decompiled/cpp_classes/{cat}/"
    return rel.startswith(eng_prefix) or rel.startswith(pvz_prefix) or snowie_cat_by_rel.get(rel) == cat


def _search_decompiled_index(rt: dict, raw_query: str, raw_cat: str, limit: int):
    text_idx = rt["decomp_text_index"]
    lookup = rt.get("decomp_lookup") or {}
    class_to_rels = lookup.get("class_to_rels") or {}
    snowie_cat_by_rel = lookup.get("snowie_cat_by_rel") or {}
    exact_va_hits = lookup.get("exact_va_hits") or {}
    lib_intervals = lookup.get("lib_intervals") or {}

    q = (raw_query or "").strip()
    q_low = q.lower()
    cat = (raw_cat or "all").strip() or "all"
    win = slice(None, limit)

    if not q_low:
        if cat == "all":
            mjs_hits = [p for p in text_idx if (p.startswith("engine/") or p.startswith("tools_mjs/")) and p.endswith(".mjs")]
            cls_cpp_hits = [
                p
                for p in text_idx
                if p.endswith(".cpp")
                and (
                    p.startswith("apk/libSnowie_decompiled/cpp_classes/")
                    or p.startswith("apk/libPVZ2_decompiled/cpp_classes/")
                )
            ]
            fn_cpp_hits = [
                p
                for p in text_idx
                if p.endswith(".cpp")
                and (
                    "/functions_cpp/" in p
                    or p.endswith("libSnowie_decompiled.cpp")
                )
            ]
            all_hits = mjs_hits + cls_cpp_hits + fn_cpp_hits
        elif cat == "snowie":
            mjs_sno = [p for p in text_idx if p.startswith("engine/snowie/") and p.endswith(".mjs")]
            cpp_only = [p for p in text_idx if p.startswith("apk/libSnowie_decompiled/") and p.endswith(".cpp")]
            rest = [p for p in text_idx if p.startswith("apk/libSnowie_decompiled/") and not p.endswith(".cpp")]
            all_hits = mjs_sno + cpp_only + rest
        else:
            cat_pool = [p for p in text_idx if _matches_decomp_category(p, cat, snowie_cat_by_rel)]
            mjs_first = [p for p in cat_pool if p.endswith(".mjs")]
            cpp_first = [p for p in cat_pool if p.endswith(".cpp")]
            non_cpp = [p for p in cat_pool if not p.endswith((".mjs", ".cpp"))]
            all_hits = mjs_first + cpp_first + non_cpp
        return {
            "query": q,
            "cat": cat,
            "total": len(text_idx),
            "matchCount": len(all_hits),
            "matches": all_hits[win],
            "vaHits": [],
        }

    va_hits = []
    va_ordered_rels = []
    m_hex = _hex_va_query_re.match(q_low)
    has_explicit_prefix = q_low.startswith("0x") or q_low.startswith("sub_") or "_0x" in q_low
    hex_digits = (m_hex.group(1) or m_hex.group(2) or m_hex.group(3) or m_hex.group(4)) if m_hex else None
    is_plausible_va = bool(hex_digits) and (has_explicit_prefix or any(ch.isdigit() for ch in hex_digits))

    if is_plausible_va:
        va_int = int(hex_digits, 16)
        for lib_name in ("libSnowie.so", "libPVZ2.so"):
            for rel_p, sym_lbl in exact_va_hits.get((lib_name, va_int), []):
                if _matches_decomp_category(rel_p, cat, snowie_cat_by_rel):
                    if rel_p not in va_ordered_rels:
                        va_ordered_rels.append(rel_p)
                    va_hits.append({
                        "rel": rel_p,
                        "binary": lib_name,
                        "queryVa": f"0x{va_int:x}",
                        "funcVa": f"0x{va_int:x}",
                        "symbol": sym_lbl,
                    })
            iv = lib_intervals.get(lib_name)
            if not iv:
                continue
            pos = bisect.bisect_right(iv["starts"], va_int) - 1
            if pos >= 0:
                fstart, fend, asm_rel, flabel, cpp_rels = iv["rows"][pos]
                if fstart <= va_int < fend:
                    for crel in cpp_rels:
                        if _matches_decomp_category(crel, cat, snowie_cat_by_rel):
                            if crel not in va_ordered_rels:
                                va_ordered_rels.append(crel)
                            va_hits.append({
                                "rel": crel,
                                "binary": lib_name,
                                "queryVa": f"0x{va_int:x}",
                                "funcVa": f"0x{fstart:x}",
                                "funcEnd": f"0x{fend:x}",
                                "symbol": flabel,
                            })
                    if asm_rel and _matches_decomp_category(asm_rel, cat, snowie_cat_by_rel):
                        if asm_rel not in va_ordered_rels:
                            va_ordered_rels.append(asm_rel)
                        va_hits.append({
                            "rel": asm_rel,
                            "binary": lib_name,
                            "queryVa": f"0x{va_int:x}",
                            "funcVa": f"0x{fstart:x}",
                            "funcEnd": f"0x{fend:x}",
                            "symbol": flabel,
                        })

    exact_cls_rels = []
    sub_cls_rels = []
    for cname_low, crels in class_to_rels.items():
        if cname_low == q_low or f"{cname_low}.cpp" == q_low or f"{cname_low}.mjs" == q_low:
            for r in crels:
                if _matches_decomp_category(r, cat, snowie_cat_by_rel) and r not in exact_cls_rels:
                    exact_cls_rels.append(r)
        elif q_low in cname_low:
            for r in crels:
                if _matches_decomp_category(r, cat, snowie_cat_by_rel) and r not in sub_cls_rels:
                    sub_cls_rels.append(r)

    cpp_base_hits = []
    cpp_path_hits = []
    other_hits = []
    for rel_p in text_idx:
        if not _matches_decomp_category(rel_p, cat, snowie_cat_by_rel):
            continue
        low_p = rel_p.lower()
        if q_low not in low_p:
            continue
        base_low = low_p.rsplit("/", 1)[-1]
        if rel_p.endswith((".mjs", ".cpp")):
            if base_low.startswith(q_low):
                cpp_base_hits.append(rel_p)
            else:
                cpp_path_hits.append(rel_p)
        else:
            other_hits.append(rel_p)

    merged = []
    seen = set()
    for group in (va_ordered_rels, exact_cls_rels, cpp_base_hits, sub_cls_rels, cpp_path_hits, other_hits):
        for r in group:
            if r not in seen:
                seen.add(r)
                merged.append(r)

    return {
        "query": q,
        "cat": cat,
        "total": len(text_idx),
        "matchCount": len(merged),
        "matches": merged[win],
        "vaHits": va_hits[win],
    }


AUDIO_WAV_CACHE_DIR = os.path.join(SANDBOX_DIR, "_audio_wav_cache")
_audio_decode_locks = {}
_audio_decode_global_lock = threading.Lock()
_ima_index_table = (-1, -1, -1, -1, 2, 4, 6, 8, -1, -1, -1, -1, 2, 4, 6, 8)
_ima_step_table = (
    7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 19, 21, 23, 25, 28, 31, 34, 37, 41, 45,
    50, 55, 60, 66, 73, 80, 88, 97, 107, 118, 130, 143, 157, 173, 190, 209, 230,
    253, 279, 307, 337, 371, 408, 449, 494, 544, 598, 658, 724, 796, 876, 963,
    1060, 1166, 1282, 1411, 1552, 1707, 1878, 2066, 2272, 2499, 2749, 3024, 3327,
    3660, 4026, 4428, 4871, 5358, 5894, 6484, 7132, 7845, 8630, 9493, 10442,
    11487, 12635, 13899, 15289, 16818, 18500, 20350, 22385, 24623, 27086, 29794, 32767,
)


def _wwise_fnv1_32(name: str) -> int:
    h = 2166136261
    for ch in str(name or "").strip().lower().encode("ascii", errors="ignore"):
        h = ((h * 16777619) & 0xFFFFFFFF) ^ ch
    return h & 0xFFFFFFFF


def _detect_external_audio_tools():
    import shutil as _shutil

    vgm_bin = None
    ffm_bin = None
    extra_dirs = [
        SANDBOX_DIR,
        os.path.join(SANDBOX_DIR, "tools"),
        os.path.join(SANDBOX_DIR, "bin"),
        ROOT_DIR,
        os.path.join(ROOT_DIR, "tools"),
        os.path.join(ROOT_DIR, "bin"),
    ]
    if os.name == "nt":
        local_app = os.environ.get("LOCALAPPDATA", "")
        user_prof = os.environ.get("USERPROFILE", "")
        prog_files = os.environ.get("ProgramFiles", r"C:\Program Files")
        if local_app:
            winget_pkgs = os.path.join(local_app, "Microsoft", "WinGet", "Packages")
            if os.path.isdir(winget_pkgs):
                for _r, _d, _fs in os.walk(winget_pkgs):
                    for _fn in _fs:
                        _low = _fn.lower()
                        if _low in ("vgmstream-cli.exe", "ffmpeg.exe"):
                            extra_dirs.append(_r)
            extra_dirs.append(os.path.join(local_app, "Microsoft", "WinGet", "Links"))
        if user_prof:
            extra_dirs.append(os.path.join(user_prof, "scoop", "shims"))
        extra_dirs.append(r"C:\ProgramData\chocolatey\bin")
        extra_dirs.append(os.path.join(prog_files, "ffmpeg", "bin"))
        extra_dirs.append(os.path.join(prog_files, "vgmstream"))

    for cand in ("vgmstream-cli", "vgmstream-cli.exe", "vgmstream", "vgmstream_cli"):
        hit = _shutil.which(cand)
        if hit:
            vgm_bin = hit
            break
    if not vgm_bin:
        for d in extra_dirs:
            for cand in ("vgmstream-cli.exe", "vgmstream-cli", "test.exe"):
                p = os.path.join(d, cand)
                if os.path.isfile(p) and (cand != "test.exe" or "vgmstream" in d.lower()):
                    vgm_bin = p
                    break
            if vgm_bin:
                break

    for cand in ("ffmpeg", "ffmpeg.exe"):
        hit = _shutil.which(cand)
        if hit:
            ffm_bin = hit
            break
    if not ffm_bin:
        for d in extra_dirs:
            for cand in ("ffmpeg.exe", "ffmpeg"):
                p = os.path.join(d, cand)
                if os.path.isfile(p):
                    ffm_bin = p
                    break
            if ffm_bin:
                break
    return vgm_bin, ffm_bin


def _pack_pcm16_wav(channels: int, sample_rate: int, pcm_bytes: bytes) -> bytes:
    ch = max(1, int(channels))
    sr = max(8000, int(sample_rate))
    block_align = ch * 2
    byte_rate = sr * block_align
    data_len = len(pcm_bytes)
    hdr = struct.pack(
        "<4sI4s4sIHHIIHH4sI",
        b"RIFF",
        36 + data_len,
        b"WAVE",
        b"fmt ",
        16,
        1,
        ch,
        sr,
        byte_rate,
        block_align,
        16,
        b"data",
        data_len,
    )
    return hdr + pcm_bytes


def _maybe_inflate_zlib(raw: bytes) -> bytes:
    """Inflate zlib-wrapped OBB/RSGP slices (.wem / .bnk) when raw bytes are compressed."""
    if not raw or len(raw) < 8:
        return raw
    if raw.startswith((b"RIFF", b"RIFX", b"OggS", b"BKHD")):
        return raw
    if raw[0] == 0x78:
        try:
            return zlib.decompress(raw)
        except zlib.error:
            try:
                # Recover truncated-tail zlib OBB banks (PLANT_HURRIKALE.BNK, PLANT_CHERRYBOMB.BNK, PLANT_LILYPAD.BNK, ZOMBIE_*_GARGANTUAR.BNK)
                dobj = zlib.decompressobj()
                inflated = dobj.decompress(raw)
                try:
                    inflated += dobj.flush()
                except zlib.error:
                    pass
                return inflated if len(inflated) >= 16 else raw
            except zlib.error:
                return raw
    return raw


AUDIO_DECODER_CACHE_VER = "v153"


def _decode_wwise_ima_adpcm_to_wav(channels: int, sample_rate: int, block_align: int, data_chunk: bytes) -> bytes:
    """Bit-exact port of libPVZ2.so CAkADPCMCodec::Decode (sub_18df708 @ 0x18df708 & caller @ 0x18d8728):
    Every Wwise ADPCM block has `36 * channels` bytes = `channels` contiguous 36-byte per-channel sub-blocks.
    Each 36-byte sub-block decodes to 64 int16 PCM samples (1 initial predictor + 62 nibbles + low nibble of byte 35)."""
    ch = max(1, int(channels))
    blk_align = int(block_align) if (int(block_align) >= 36 * ch and (int(block_align) % ch) == 0) else (36 * ch)
    sub_sz = blk_align // ch
    if sub_sz < 5 or len(data_chunk) < blk_align:
        return b""
    samples_per_sub = 1 + (sub_sz - 4) * 2 - 1
    step_tbl = _ima_step_table
    idx_tbl = _ima_index_table
    mv = memoryview(data_chunk)
    n_blocks = len(mv) // blk_align
    out = bytearray()
    for b_i in range(n_blocks):
        blk_base = b_i * blk_align
        if ch == 1:
            pr, ix, _res = struct.unpack_from("<hBB", mv, blk_base)
            pr = int(pr)
            ix = 0 if ix < 0 else (88 if ix > 88 else int(ix))
            s0 = [0] * samples_per_sub
            s0[0] = pr
            k = 1
            for b_off in range(4, sub_sz - 1):
                b_val = mv[blk_base + b_off]
                for nib in (b_val & 0x0F, (b_val >> 4) & 0x0F):
                    step = step_tbl[ix]
                    diff = step >> 3
                    if nib & 1:
                        diff += step >> 2
                    if nib & 2:
                        diff += step >> 1
                    if nib & 4:
                        diff += step
                    if nib & 8:
                        pr -= diff
                        if pr < -32768:
                            pr = -32768
                    else:
                        pr += diff
                        if pr > 32767:
                            pr = 32767
                    ix += idx_tbl[nib]
                    if ix < 0:
                        ix = 0
                    elif ix > 88:
                        ix = 88
                    s0[k] = pr
                    k += 1
            last_nib = mv[blk_base + sub_sz - 1] & 0x0F
            step = step_tbl[ix]
            diff = step >> 3
            if last_nib & 1:
                diff += step >> 2
            if last_nib & 2:
                diff += step >> 1
            if last_nib & 4:
                diff += step
            if last_nib & 8:
                pr -= diff
                if pr < -32768:
                    pr = -32768
            else:
                pr += diff
                if pr > 32767:
                    pr = 32767
            s0[k] = pr
            out.extend(struct.pack(f"<{samples_per_sub}h", *s0))
        else:
            ch_arrs = []
            for c_i in range(ch):
                sub_base = blk_base + c_i * sub_sz
                pr, ix, _res = struct.unpack_from("<hBB", mv, sub_base)
                pr = int(pr)
                ix = 0 if ix < 0 else (88 if ix > 88 else int(ix))
                arr = [0] * samples_per_sub
                arr[0] = pr
                k = 1
                for b_off in range(4, sub_sz - 1):
                    b_val = mv[sub_base + b_off]
                    for nib in (b_val & 0x0F, (b_val >> 4) & 0x0F):
                        step = step_tbl[ix]
                        diff = step >> 3
                        if nib & 1:
                            diff += step >> 2
                        if nib & 2:
                            diff += step >> 1
                        if nib & 4:
                            diff += step
                        if nib & 8:
                            pr -= diff
                            if pr < -32768:
                                pr = -32768
                        else:
                            pr += diff
                            if pr > 32767:
                                pr = 32767
                        ix += idx_tbl[nib]
                        if ix < 0:
                            ix = 0
                        elif ix > 88:
                            ix = 88
                        arr[k] = pr
                        k += 1
                last_nib = mv[sub_base + sub_sz - 1] & 0x0F
                step = step_tbl[ix]
                diff = step >> 3
                if last_nib & 1:
                    diff += step >> 2
                if last_nib & 2:
                    diff += step >> 1
                if last_nib & 4:
                    diff += step
                if last_nib & 8:
                    pr -= diff
                    if pr < -32768:
                        pr = -32768
                else:
                    pr += diff
                    if pr > 32767:
                        pr = 32767
                arr[k] = pr
                ch_arrs.append(arr)
            if ch == 2:
                a0, a1 = ch_arrs[0], ch_arrs[1]
                for si in range(samples_per_sub):
                    out.extend(struct.pack("<hh", a0[si], a1[si]))
            else:
                for si in range(samples_per_sub):
                    out.extend(struct.pack(f"<{ch}h", *(ch_arrs[c_i][si] for c_i in range(ch))))
    return _pack_pcm16_wav(ch, sample_rate, bytes(out))


def _slice_pcm_wav_ms(wav_bytes: bytes, trim_start_ms=None, trim_end_ms=None) -> bytes:
    """Slice a standard PCM RIFF WAVE buffer to [trim_start_ms, trim_end_ms] on exact frame boundaries."""
    if not wav_bytes or len(wav_bytes) <= 44 or not wav_bytes.startswith(b"RIFF") or wav_bytes[slice(8, 12)] != b"WAVE":
        return wav_bytes
    if (trim_start_ms is None or trim_start_ms <= 0) and (trim_end_ms is None or trim_end_ms <= 0):
        return wav_bytes
    pos = 12
    n = len(wav_bytes)
    fmt_chunk = b""
    data_chunk = b""
    while pos + 8 <= n:
        cid = wav_bytes[pos : pos + 4]
        csz = struct.unpack_from("<I", wav_bytes, pos + 4)[0]
        c_start = pos + 8
        c_end = min(n, c_start + csz)
        if cid == b"fmt " and (c_end - c_start) >= 16:
            fmt_chunk = wav_bytes[c_start:c_end]
        elif cid == b"data":
            data_chunk = wav_bytes[c_start:c_end]
        pos = c_start + csz + (csz & 1)
    if not fmt_chunk or not data_chunk:
        return wav_bytes
    fmt_tag, channels, sample_rate, byte_rate, block_align, bits_per_sample = struct.unpack_from("<HHIIHH", fmt_chunk, 0)
    if fmt_tag not in (1, 3) or block_align < 1 or sample_rate < 100:
        return wav_bytes
    total_frames = len(data_chunk) // block_align
    s_frame = max(0, min(total_frames, int(round(float(trim_start_ms or 0.0) * sample_rate / 1000.0))))
    e_frame = total_frames if (trim_end_ms is None or trim_end_ms <= 0) else max(s_frame + 1, min(total_frames, int(round(float(trim_end_ms) * sample_rate / 1000.0))))
    if s_frame == 0 and e_frame >= total_frames:
        return wav_bytes
    sliced = data_chunk[s_frame * block_align : e_frame * block_align]
    return struct.pack(
        "<4sI4s4sI",
        b"RIFF",
        20 + len(fmt_chunk) + 8 + len(sliced),
        b"WAVE",
        b"fmt ",
        len(fmt_chunk),
    ) + fmt_chunk + struct.pack("<4sI", b"data", len(sliced)) + sliced


def _decode_wem_bytes_to_wav(raw_bytes: bytes, cache_key: str, rt=None, trim_start_ms=None, trim_end_ms=None) -> bytes:
    """Convert raw Wwise .wem bytes into browser-playable standard Ogg Vorbis (OggS) or RIFF WAVE bytes."""
    raw_bytes = _maybe_inflate_zlib(raw_bytes)
    if not raw_bytes or len(raw_bytes) < 24:
        return b""
    has_trim = (trim_start_ms is not None and trim_start_ms > 1.0) or (trim_end_ms is not None and trim_end_ms > 1.0)
    if raw_bytes.startswith(b"OggS") and not has_trim:
        return raw_bytes

    os.makedirs(AUDIO_WAV_CACHE_DIR, exist_ok=True)
    trim_suffix = ""
    if has_trim:
        s_i = int(round(float(trim_start_ms or 0.0)))
        e_i = int(round(float(trim_end_ms or 0.0)))
        trim_suffix = f"_t{s_i}_{e_i}"
    safe_key = re.sub(r"[^A-Za-z0-9_.-]", "_", f"{AUDIO_DECODER_CACHE_VER}_{cache_key}{trim_suffix}")
    cache_ogg_path = os.path.join(AUDIO_WAV_CACHE_DIR, f"{safe_key}.ogg")
    cache_wav_path = os.path.join(AUDIO_WAV_CACHE_DIR, f"{safe_key}.wav")
    for cpath in (cache_ogg_path, cache_wav_path):
        if os.path.isfile(cpath) and os.path.getsize(cpath) > 44:
            try:
                with open(cpath, "rb") as cf:
                    return cf.read()
            except Exception:
                pass

    with _audio_decode_global_lock:
        lk = _audio_decode_locks.setdefault(safe_key, threading.Lock())

    with lk:
        for cpath in (cache_ogg_path, cache_wav_path):
            if os.path.isfile(cpath) and os.path.getsize(cpath) > 44:
                try:
                    with open(cpath, "rb") as cf:
                        return cf.read()
                except Exception:
                    pass

        audio_out = b""
        magic = raw_bytes[slice(0, 4)]
        endian = "<" if magic == b"RIFF" else (">" if magic == b"RIFX" else "")
        fmt_tag = None
        channels = 1
        sample_rate = 44100
        block_align = 0
        bits_per_sample = 16
        fmt_chunk = b""
        data_chunk = b""

        if endian and len(raw_bytes) >= 12 and raw_bytes[8:12] in (b"WAVE", b"XWMA"):
            pos = 12
            n = len(raw_bytes)
            while pos + 8 <= n:
                cid = raw_bytes[pos : pos + 4]
                csz = struct.unpack_from(f"{endian}I", raw_bytes, pos + 4)[0]
                c_start = pos + 8
                c_end = min(n, c_start + csz)
                if cid == b"fmt " and (c_end - c_start) >= 16:
                    fmt_chunk = raw_bytes[c_start:c_end]
                    fmt_tag, channels, sample_rate, _avg_bps, block_align, bits_per_sample = struct.unpack_from(
                        f"{endian}HHIIHH", fmt_chunk, 0
                    )
                elif cid == b"data":
                    data_chunk = raw_bytes[c_start:c_end]
                pos = c_start + csz + (csz & 1)

        # 1. Pure-Python Wwise Vorbis (fmt 0xFFFF -> OggS using libPVZ2.so's 599 embedded Vorbis codebooks & 0x18e2988 1-bit mode fix)
        if fmt_tag == 0xFFFF and data_chunk:
            try:
                audio_out = wwise_vorbis.wem_vorbis_to_ogg(
                    raw_bytes,
                    trim_start_ms=trim_start_ms if has_trim else None,
                    trim_end_ms=trim_end_ms if has_trim else None,
                )
            except Exception:
                audio_out = b""

        # 2. Uncompressed PCM (0x0001 / 0xFFFE) or IEEE Float (0x0003)
        if not audio_out and fmt_tag in (0x0001, 0x0003) and data_chunk:
            if endian == "<" and fmt_tag == 0x0001 and bits_per_sample in (8, 16, 24, 32):
                block_align_clean = max(1, channels * (bits_per_sample // 8))
                byte_rate_clean = sample_rate * block_align_clean
                audio_out = struct.pack(
                    "<4sI4s4sIHHIIHH4sI",
                    b"RIFF",
                    36 + len(data_chunk),
                    b"WAVE",
                    b"fmt ",
                    16,
                    1,
                    channels,
                    sample_rate,
                    byte_rate_clean,
                    block_align_clean,
                    bits_per_sample,
                    b"data",
                    len(data_chunk),
                ) + data_chunk
                if has_trim:
                    audio_out = _slice_pcm_wav_ms(audio_out, trim_start_ms, trim_end_ms)
            elif endian == "<" and fmt_tag == 0x0003:
                audio_out = _slice_pcm_wav_ms(raw_bytes, trim_start_ms, trim_end_ms) if has_trim else raw_bytes
        elif not audio_out and fmt_tag == 0xFFFE and data_chunk and bits_per_sample in (8, 16):
            block_align_clean = max(1, channels * (bits_per_sample // 8))
            if block_align in (0, block_align_clean):
                audio_out = struct.pack(
                    "<4sI4s4sIHHIIHH4sI",
                    b"RIFF",
                    36 + len(data_chunk),
                    b"WAVE",
                    b"fmt ",
                    16,
                    1,
                    channels,
                    sample_rate,
                    sample_rate * block_align_clean,
                    block_align_clean,
                    bits_per_sample,
                    b"data",
                    len(data_chunk),
                ) + data_chunk
                if has_trim:
                    audio_out = _slice_pcm_wav_ms(audio_out, trim_start_ms, trim_end_ms)

        # 3. Pure-Python Wwise IMA-ADPCM (libPVZ2.so CAkADPCMCodec::Decode @ 0x18df708: 0x0002, 0x8311, 0x0069)
        if not audio_out and data_chunk and fmt_tag in (0x0002, 0x8311, 0x0069):
            try:
                audio_out = _decode_wwise_ima_adpcm_to_wav(channels, sample_rate, block_align, data_chunk)
                if audio_out and has_trim:
                    audio_out = _slice_pcm_wav_ms(audio_out, trim_start_ms, trim_end_ms)
            except Exception:
                audio_out = b""

        # 4. External vgmstream-cli / ffmpeg fallback for any exotic codec
        if not audio_out:
            vgm_bin = rt.get("vgmstream_bin") if isinstance(rt, dict) else None
            ffm_bin = rt.get("ffmpeg_bin") if isinstance(rt, dict) else None
            if vgm_bin is None and ffm_bin is None:
                vgm_bin, ffm_bin = _detect_external_audio_tools()
            if vgm_bin or ffm_bin:
                tmp_in = os.path.join(AUDIO_WAV_CACHE_DIR, f".tmp_{safe_key}_{threading.get_ident()}.wem")
                tmp_out = os.path.join(AUDIO_WAV_CACHE_DIR, f".tmp_{safe_key}_{threading.get_ident()}.wav")
                try:
                    with open(tmp_in, "wb") as tf:
                        tf.write(raw_bytes)
                    for cmd in (
                        ([vgm_bin, "-o", tmp_out, tmp_in] if vgm_bin else None),
                        ([ffm_bin, "-hide_banner", "-loglevel", "error", "-y", "-i", tmp_in, "-f", "wav", tmp_out] if ffm_bin else None),
                    ):
                        if not cmd:
                            continue
                        try:
                            subprocess.run(cmd, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL, timeout=18, check=False, **_NO_WINDOW)
                            if os.path.isfile(tmp_out) and os.path.getsize(tmp_out) > 44:
                                with open(tmp_out, "rb") as rf:
                                    audio_out = rf.read()
                                if audio_out and has_trim:
                                    audio_out = _slice_pcm_wav_ms(audio_out, trim_start_ms, trim_end_ms)
                                break
                        except Exception:
                            pass
                finally:
                    for tp in (tmp_in, tmp_out):
                        try:
                            if os.path.isfile(tp):
                                os.remove(tp)
                        except Exception:
                            pass

        if audio_out and len(audio_out) > 44:
            target_cache = cache_ogg_path if audio_out.startswith(b"OggS") else cache_wav_path
            tmp_cache = f"{target_cache}.{threading.get_ident()}.tmp"
            try:
                with open(tmp_cache, "wb") as cf:
                    cf.write(audio_out)
                os.replace(tmp_cache, target_cache)
            except Exception:
                try:
                    if os.path.isfile(tmp_cache):
                        os.remove(tmp_cache)
                except Exception:
                    pass
        return audio_out


def _resolve_media_id_to_wav_bytes(rt, media_id: int, trim_start_ms=None, trim_end_ms=None) -> bytes:
    media_sources = rt.get("audio_media_sources") or {}
    src = media_sources.get(int(media_id))
    if not src:
        return b""
    kind = src[0]
    if kind in ("wav", "ogg"):
        fpath = src[1]
        if os.path.isfile(fpath):
            with open(fpath, "rb") as fh:
                raw_out = fh.read()
            if kind == "wav" and ((trim_start_ms and trim_start_ms > 1.0) or (trim_end_ms and trim_end_ms > 1.0)):
                return _slice_pcm_wav_ms(raw_out, trim_start_ms, trim_end_ms)
            return raw_out
        return b""
    if kind == "wem":
        fpath = src[1]
        if not os.path.isfile(fpath):
            return b""
        with open(fpath, "rb") as fh:
            raw = fh.read()
        return _decode_wem_bytes_to_wav(raw, f"m_{int(media_id)}", rt=rt, trim_start_ms=trim_start_ms, trim_end_ms=trim_end_ms)
    if kind == "bnk_slice":
        bnk_path, abs_off, length = src[1], src[2], src[3]
        if not os.path.isfile(bnk_path) or length <= 0:
            return b""
        with open(bnk_path, "rb") as fh:
            raw_bnk = fh.read()
        raw_bnk = _maybe_inflate_zlib(raw_bnk)
        if abs_off >= len(raw_bnk) or (len(raw_bnk) - abs_off) < 24:
            return b""
        clamped_len = min(length, len(raw_bnk) - abs_off)
        raw = raw_bnk[abs_off : abs_off + clamped_len]
        return _decode_wem_bytes_to_wav(raw, f"m_{int(media_id)}", rt=rt, trim_start_ms=trim_start_ms, trim_end_ms=trim_end_ms)
    return b""


# ============================================================================
# Exact libPVZ2.so Binary Wwise HIRC Parsers (sub_182b4a0, sub_18000c8, sub_1831ff4, sub_1869930)
# ============================================================================
def _hirc_parse_ak_bank_source_data(buf: bytes, pos: int):
    """Exact port of libPVZ2.so CAkBankMgr::LoadSource (sub_1831ff4 @ 0x1831ff4..0x18320ec):
    StreamType != 2 (Data/Prefetch): ulPluginID(4) + StreamType(1) + sourceID(4) + uFileID(4) + uFileOffset(4) + uInMemoryMediaSize(4) + uSourceBits(1) = 22 bytes.
    StreamType == 2 (Streaming):     ulPluginID(4) + StreamType(1) + sourceID(4) + uFileID(4) + uInMemoryMediaSize(4) + uSourceBits(1) = 18 bytes.
    Returns ((source_id, u_file_id, stream_type, u_file_offset, u_in_mem_size), next_pos)."""
    n = len(buf)
    if pos + 18 > n:
        return None, -1
    plugin_id = struct.unpack_from("<I", buf, pos)[0]
    stream_type = buf[pos + 4]
    source_id, u_file_id = struct.unpack_from("<II", buf, pos + 5)
    if stream_type != 2:
        if pos + 22 > n:
            return None, -1
        u_file_offset, u_in_mem_size = struct.unpack_from("<II", buf, pos + 13)
        p = pos + 22
    else:
        u_file_offset = 0
        u_in_mem_size = struct.unpack_from("<I", buf, pos + 13)[0]
        p = pos + 18
    plugin_type = plugin_id & 0x0F
    if plugin_type in (2, 5):
        if p + 4 > n:
            return None, -1
        param_sz = struct.unpack_from("<I", buf, p)[0]
        p += 4 + param_sz
        if p > n:
            return None, -1
    return (source_id, u_file_id, stream_type, u_file_offset, u_in_mem_size), p


def _hirc_skip_node_base_params(buf: bytes, pos: int, b_feedback_in_bank: bool) -> int:
    """Exact port of libPVZ2.so CAkParameterNodeBase::SetNodeBaseParams (sub_1869930 @ 0x1869930):
    Skips FxParams, OverrideBusId, DirectParentID (NEVER adding parent Actor-Mixers/Buses to child graph!),
    InitialParams, PositioningParams, AuxParams, AdvSettingsParams, StateChunk, InitialRTPC, and Feedback."""
    n = len(buf)
    if pos + 2 > n:
        return -1
    # 1. vfunc_71: NodeInitialFxParams (sub_185c4c8 @ 0x185c4c8)
    _b_override_fx = buf[pos]
    num_fx = buf[pos + 1]
    pos += 2
    if num_fx > 0:
        pos += 1 + num_fx * 7
        if pos > n:
            return -1

    # 2. bOverrideAttachmentParams (1B) + OverrideBusId (4B) + DirectParentID (4B) + byBitVector (1B)
    if pos + 10 > n:
        return -1
    pos += 10

    # 3. vfunc_70: NodeInitialParams (sub_185cfb0 @ 0x185cfb0)
    if pos + 1 > n:
        return -1
    c_props = buf[pos]
    pos += 1 + c_props * 5
    if pos + 1 > n:
        return -1
    c_ranges = buf[pos]
    pos += 1 + c_ranges * 9
    if pos > n:
        return -1

    # 4. vfunc_72: PositioningParams (sub_185cd2c @ 0x185cd2c)
    if pos + 1 > n:
        return -1
    bits_pos = buf[pos]
    pos += 1
    if (bits_pos & 0x01) != 0 and (bits_pos & 0x08) != 0:
        if pos + 5 > n:
            return -1
        pos_mode = buf[pos]
        pos += 5  # u8 ePosMode + u32 uAttenuationID
        if ((pos_mode & 0x03) << 2) != 4:
            if pos + 13 > n:
                return -1
            # u8 ePathMode + f32 transitionTime + u32 numVertices
            num_verts = struct.unpack_from("<I", buf, pos + 5)[0]
            pos += 9 + num_verts * 16
            if pos + 4 > n:
                return -1
            num_plist = struct.unpack_from("<I", buf, pos)[0]
            # 8B AkPathListItemOffset + 12B Ak3DAutomationParams per item when numVertices > 0 or 8B + 12B loop
            if num_verts != 0:
                pos += 4 + (0 if num_plist == 0 else num_plist * 20)
            else:
                pos += 4 + (0 if num_plist == 0 else num_plist * 20)
            if pos > n:
                return -1

    # 5. vfunc_73: AuxParams (sub_185d534 @ 0x185d534)
    if pos + 1 > n:
        return -1
    bits_aux = buf[pos]
    pos += 1 + (16 if (bits_aux & 0x08) != 0 else 0)
    if pos > n:
        return -1

    # 6. vfunc_74: AdvSettingsParams (sub_185c66c @ 0x185c66c) -> fixed 6 bytes
    pos += 6
    if pos + 4 > n:
        return -1

    # 7. StateChunk (sub_1869930 @ 0x1869bd4)
    num_state_groups = struct.unpack_from("<I", buf, pos)[0]
    pos += 4
    for _ in range(num_state_groups):
        if pos + 7 > n:
            return -1
        num_states = struct.unpack_from("<H", buf, pos + 5)[0]
        pos += 7 + num_states * 8
        if pos > n:
            return -1

    # 8. InitialRTPC (sub_1867260 @ 0x1867260)
    if pos + 2 > n:
        return -1
    num_rtpc = struct.unpack_from("<H", buf, pos)[0]
    pos += 2
    for _ in range(num_rtpc):
        if pos + 14 > n:
            return -1
        curve_pts = struct.unpack_from("<H", buf, pos + 12)[0]
        pos += 14 + curve_pts * 12
        if pos > n:
            return -1

    # 9. Optional FeedbackBus (sub_1867234 @ 0x1867234: BKHD + 0x0C != 0)
    if b_feedback_in_bank:
        if pos + 4 > n:
            return -1
        pos += 4
    return pos


def _hirc_read_children(buf: bytes, pos: int, all_hirc_oids: set, b_feedback_in_bank: bool):
    """Exact port of libPVZ2.so CAkParentNode::AddChildren (sub_18980bc @ 0x18980bc):
    Reads u32 ulNumChilds + u32[ulNumChilds] deterministically at pos and NEVER rejects a container when
    some child IDs live in unloaded/stubbed platform banks (e.g. GROANS_MODERN.BNK vs GROANS_EGYPT.BNK)."""
    n = len(buf)
    for idx_try, cand_pos in enumerate((pos, pos + (4 if not b_feedback_in_bank else -4))):
        if cand_pos < 0 or cand_pos + 4 > n:
            continue
        cnt = struct.unpack_from("<I", buf, cand_pos)[0]
        if cnt == 0:
            return [], cand_pos + 4
        if 1 <= cnt <= 4096 and cand_pos + 4 + cnt * 4 <= n:
            items = list(struct.unpack_from(f"<{cnt}I", buf, cand_pos + 4))
            if all(c != 0 for c in items):
                # Prefer primary deterministic offset immediately; only prefer fallback offset if primary had zero known IDs and fallback hits known IDs
                if idx_try == 0:
                    if not all_hirc_oids or any(c in all_hirc_oids for c in items):
                        return items, cand_pos + 4 + cnt * 4
                    alt_pos = pos + (4 if not b_feedback_in_bank else -4)
                    if 0 <= alt_pos and alt_pos + 4 <= n:
                        alt_cnt = struct.unpack_from("<I", buf, alt_pos)[0]
                        if 1 <= alt_cnt <= 4096 and alt_pos + 4 + alt_cnt * 4 <= n:
                            alt_items = list(struct.unpack_from(f"<{alt_cnt}I", buf, alt_pos + 4))
                            if all(c != 0 for c in alt_items) and any(c in all_hirc_oids for c in alt_items):
                                return alt_items, alt_pos + 4 + alt_cnt * 4
                    return items, cand_pos + 4 + cnt * 4
                return items, cand_pos + 4 + cnt * 4
    return [], -1


def _parse_ak_decision_tree_nodes(buf: bytes, t_start: int, depth: int, byte_sz: int, valid_targets: set) -> list:
    if depth < 1 or depth > 12 or byte_sz < 12 or (byte_sz % 12) != 0 or t_start + byte_sz > len(buf):
        return []
    n_nodes = byte_sz // 12
    nodes = [struct.unpack_from("<III", buf, t_start + i * 12) for i in range(n_nodes)]
    r_key, r_child, _r_wp = nodes[0]
    r_idx = r_child & 0xFFFF
    r_cnt = (r_child >> 16) & 0xFFFF
    if r_key != 0 or r_idx != 1 or not (1 <= r_cnt <= n_nodes - 1):
        return []
    tree_paths = []
    stack = [(0, 0, ())]
    while stack:
        n_idx, cur_d, key_path = stack.pop()
        if not (0 <= n_idx < n_nodes):
            return []
        k_val, c_val, _wp = nodes[n_idx]
        next_path = key_path + ((k_val,) if cur_d > 0 else ())
        if cur_d == depth:
            if c_val in valid_targets:
                tree_paths.append((next_path, c_val))
        else:
            c_idx = c_val & 0xFFFF
            c_cnt = (c_val >> 16) & 0xFFFF
            if c_cnt == 0 or c_idx + c_cnt > n_nodes:
                if c_val in valid_targets:
                    tree_paths.append((next_path, c_val))
                continue
            for j in range(c_cnt - 1, -1, -1):
                stack.append((c_idx + j, cur_d + 1, next_path))
    return tree_paths


def _hirc_skip_music_node_params(bslice: bytes, all_hirc_oids: set, b_feedback: bool):
    """Exact port of libPVZ2.so CAkMusicNode::SetMusicNodeParams (sub_18028e8 @ 0x18028e8):
    u8 uFlags + NodeBaseParams + CAkChildren + 23B AkMeterInfo (<ddfBBB) + u32 numStingers + 24B * numStingers."""
    blen = len(bslice)
    if blen < 8:
        return [], -1
    p_after = _hirc_skip_node_base_params(bslice, 1, b_feedback)
    if p_after < 0 or p_after + 4 > blen:
        return [], -1
    childs, p_cur = _hirc_read_children(bslice, p_after, all_hirc_oids, b_feedback)
    if p_cur < 0 or p_cur + 27 > blen:
        return childs, -1
    p_cur += 23  # AkMeterInfo: f64 fGridPeriod, f64 fGridOffset, f32 fTempo, u8 numBeatsBar, u8 beatValue, u8 flag
    num_stingers = struct.unpack_from("<I", bslice, p_cur)[0]
    p_cur += 4
    if num_stingers > 512 or p_cur + num_stingers * 24 > blen:
        return childs, -1
    p_cur += num_stingers * 24
    return childs, p_cur


def _hirc_skip_music_trans_rules(bslice: bytes, pos: int) -> int:
    """Exact port of libPVZ2.so CAkMusicTransAware::SetMusicTransNodeParams (sub_17f888c @ 0x17f888c)."""
    blen = len(bslice)
    if pos < 0 or pos + 4 > blen:
        return -1
    num_rules = struct.unpack_from("<I", bslice, pos)[0]
    pos += 4
    if num_rules > 2048:
        return -1
    for _ in range(num_rules):
        if pos + 4 > blen:
            return -1
        num_src = struct.unpack_from("<I", bslice, pos)[0]
        pos += 4 + num_src * 4
        if num_src > 2048 or pos + 4 > blen:
            return -1
        num_dst = struct.unpack_from("<I", bslice, pos)[0]
        pos += 4 + num_dst * 4
        if num_dst > 2048 or pos + 46 > blen:
            return -1
        has_trans_obj = bslice[pos + 45]
        pos += 46 + (30 if has_trans_obj != 0 else 0)
        if pos > blen:
            return -1
    return pos


def _parse_music_segment_info(bslice: bytes, all_hirc_oids: set, b_feedback: bool):
    """Exact port of libPVZ2.so CAkMusicSegment::SetInitialValues (sub_18055d0 @ 0x18055d0):
    CAkMusicNode + f64 fDuration (ms) + u32 ulNumMarkers + AkMusicMarkerWwise[ulNumMarkers]."""
    childs, p_cur = _hirc_skip_music_node_params(bslice, all_hirc_oids, b_feedback)
    blen = len(bslice)
    if p_cur < 0 or p_cur + 12 > blen:
        return {"children": childs, "duration_ms": 0.0, "entry_ms": 0.0, "exit_ms": 0.0, "markers": []}
    f_dur = float(struct.unpack_from("<d", bslice, p_cur)[0])
    num_markers = struct.unpack_from("<I", bslice, p_cur + 8)[0]
    p_cur += 12
    markers = []
    if 0 < num_markers <= 512:
        for _ in range(num_markers):
            if p_cur + 12 > blen:
                break
            m_id, m_pos = struct.unpack_from("<Id", bslice, p_cur)
            p_cur += 12
            # Wwise marker string: u32 uStringSize + bytes (sub_18055d0), or null-terminated string in older bank revisions
            advanced = False
            if p_cur + 4 <= blen:
                u_str_sz = struct.unpack_from("<I", bslice, p_cur)[0]
                if u_str_sz <= (blen - (p_cur + 4)) and u_str_sz <= 256:
                    p_cur += 4 + u_str_sz
                    advanced = True
            if not advanced:
                z_idx = bslice.find(b"\x00", p_cur)
                p_cur = (z_idx + 1) if z_idx >= 0 else blen
            if 0.0 <= float(m_pos) <= max(f_dur * 2.0 + 5000.0, 3600000.0):
                markers.append((int(m_id), float(m_pos)))
    seg_entry = 0.0
    seg_exit = max(0.0, f_dur)
    if len(markers) >= 2:
        ordered_pos = sorted(m[1] for m in markers if m[1] >= 0.0)
        if len(ordered_pos) >= 2:
            c_entry = ordered_pos[0]
            # Exit cue is the last cue <= fDuration + 1.0 (or second cue when 2 cues exist)
            valid_exits = [x for x in ordered_pos[1:] if x > c_entry + 50.0 and (f_dur <= 0.0 or x <= f_dur + 5.0)]
            if valid_exits:
                seg_entry = c_entry
                seg_exit = valid_exits[0] if len(markers) == 2 else valid_exits[-1]
    elif len(markers) == 1 and f_dur > markers[0][1] + 50.0:
        seg_entry = max(0.0, markers[0][1])
        seg_exit = f_dur
    return {
        "children": childs,
        "duration_ms": max(0.0, f_dur),
        "entry_ms": seg_entry,
        "exit_ms": seg_exit,
        "markers": markers,
    }


def _parse_music_ranseq_info(bslice: bytes, all_hirc_oids: set, b_feedback: bool):
    """Exact port of libPVZ2.so CAkMusicRanSeqCntr::SetInitialValues (sub_1804914 @ 0x1804914):
    CAkMusicNode + CAkMusicTransAware + u32 numPlaylistItems + (30B v113 <IIIIhhhIHBB or 26B v112 <IIIIhIHBB) * numPlaylistItems."""
    childs, p_cur = _hirc_skip_music_node_params(bslice, all_hirc_oids, b_feedback)
    blen = len(bslice)
    p_pl = _hirc_skip_music_trans_rules(bslice, p_cur) if p_cur >= 0 else -1
    items = []
    for rec_sz, rec_fmt in ((30, "<IIIIhhhIHBB"), (26, "<IIIIhIHBB")):
        cand_offsets = []
        if p_pl >= 0 and p_pl + 4 <= blen:
            cand_offsets.append(p_pl)
        for n_guess in range(1, min(64, (blen // rec_sz) + 1)):
            off_g = blen - (4 + n_guess * rec_sz)
            if off_g >= 24 and off_g not in cand_offsets:
                cand_offsets.append(off_g)
        for off in cand_offsets:
            if off + 4 > blen:
                continue
            cnt = struct.unpack_from("<I", bslice, off)[0]
            if 1 <= cnt <= 256 and off + 4 + cnt * rec_sz == blen:
                parsed = []
                for i in range(cnt):
                    fields = struct.unpack_from(rec_fmt, bslice, off + 4 + i * rec_sz)
                    seg_id, pl_id, n_ch, rs_type, loop_c = fields[0], fields[1], fields[2], fields[3], fields[4]
                    wt = fields[7] if rec_sz == 30 else fields[5]
                    shuf = fields[10] if rec_sz == 30 else fields[8]
                    parsed.append({
                        "segment_id": int(seg_id),
                        "item_id": int(pl_id),
                        "num_children": int(n_ch),
                        "rs_type": int(rs_type),
                        "loop": int(loop_c),
                        "weight": int(wt),
                        "shuffle": int(shuf),
                    })
                if any(it["segment_id"] in all_hirc_oids for it in parsed if it["segment_id"] != 0):
                    items = parsed
                    break
        if items:
            break
    return {"children": childs, "playlist": items}


def _parse_music_switch_cntr_full(bslice: bytes, all_hirc_oids: set, all_media_ids: set, b_feedback: bool):
    """Exact port of libPVZ2.so CAkMusicSwitchCntr::SetInitialValues (sub_1806cbc @ 0x1806cbc):
    Extracts (group_ids, group_types, mode, [(key_path_tuple, target_oid), ...])."""
    blen = len(bslice)
    if blen < 24:
        return {"depth": 0, "group_ids": (), "group_types": (), "mode": 0, "paths": []}
    valid_targets = all_hirc_oids | all_media_ids
    _ch, p_node = _hirc_skip_music_node_params(bslice, all_hirc_oids, b_feedback)
    p_tr = _hirc_skip_music_trans_rules(bslice, p_node) if p_node >= 0 else -1
    cand_hdrs = []
    if p_tr >= 0 and p_tr + 10 <= blen:
        cand_hdrs.append(p_tr + 1)  # skip u8 bIsContinuePlayback
    for hdr_off in range(max(0, blen - 16384), blen - 14):
        if hdr_off not in cand_hdrs:
            cand_hdrs.append(hdr_off)
    for hdr_off in cand_hdrs:
        if hdr_off + 4 > blen:
            continue
        depth = struct.unpack_from("<I", bslice, hdr_off)[0]
        if not (1 <= depth <= 8):
            continue
        sz_off = hdr_off + 4 + depth * 5
        if sz_off + 5 <= blen:
            byte_sz = struct.unpack_from("<I", bslice, sz_off)[0]
            u_mode = bslice[sz_off + 4]
            t_start = sz_off + 5
            if t_start + byte_sz == blen:
                paths = _parse_ak_decision_tree_nodes(bslice, t_start, depth, byte_sz, valid_targets)
                if paths:
                    g_ids = struct.unpack_from(f"<{depth}I", bslice, hdr_off + 4)
                    g_types = tuple(bslice[hdr_off + 4 + depth * 4 : sz_off])
                    return {"depth": depth, "group_ids": g_ids, "group_types": g_types, "mode": int(u_mode), "paths": paths}
        if hdr_off + 8 <= blen:
            byte_sz2 = struct.unpack_from("<I", bslice, hdr_off + 4)[0]
            for t_start2 in (hdr_off + 9, hdr_off + 8):
                if t_start2 + byte_sz2 == blen:
                    paths = _parse_ak_decision_tree_nodes(bslice, t_start2, depth, byte_sz2, valid_targets)
                    if paths:
                        return {"depth": depth, "group_ids": tuple(0 for _ in range(depth)), "group_types": tuple(0 for _ in range(depth)), "mode": 0, "paths": paths}
    return {"depth": 0, "group_ids": (), "group_types": (), "mode": 0, "paths": []}


def _format_media_spec_url(media_sources: dict, mspec) -> str:
    if isinstance(mspec, tuple):
        mid, s_ms, e_ms = mspec
        return f"/api/audio/wem/{int(mid)}.wav?s={s_ms:.1f}&e={e_ms:.1f}"
    mid = int(mspec)
    src = media_sources.get(mid)
    if src and src[0] in ("wav", "ogg"):
        return f"/api/audio/wav/{src[2]}"
    return f"/api/audio/wem/{mid}.wav"


def _media_spec_id(mspec) -> int:
    return int(mspec[0]) if isinstance(mspec, tuple) else int(mspec)


_MUSIC_GRAPH: dict = {}
_MUSIC_GRAPH_LOCK = threading.Lock()


def _music_graph() -> dict:
    """Wwise interactive-music graph of the raw soundbanks (wwise_music.py), built once."""
    with _MUSIC_GRAPH_LOCK:
        if not _MUSIC_GRAPH:
            bank_dir = os.path.join(DECOMP_ROOT_DIR, "obb", "raw", "SOUNDBANKS")
            if not os.path.isdir(bank_dir):
                return {}
            _MUSIC_GRAPH.update(wwise_music.build_music_graph(bank_dir))
        return _MUSIC_GRAPH


_SFX_GRAPH: dict = {}
_SFX_GRAPH_LOCK = threading.Lock()


def _sfx_graph() -> dict:
    """Wwise sound-effect graph of the raw soundbanks (wwise_sfx.py), built once."""
    with _SFX_GRAPH_LOCK:
        if not _SFX_GRAPH:
            bank_dir = os.path.join(DECOMP_ROOT_DIR, "obb", "raw", "SOUNDBANKS")
            if not os.path.isdir(bank_dir):
                return {}
            _SFX_GRAPH.update(wwise_sfx.build_sfx_graph(bank_dir, os.path.join(STATIC_DIR, "engine")))
        return _SFX_GRAPH


def _build_wwise_audio_indices():
    """Index all raw .BNK DIDX/DATA, STREAMINGWAVES/*.WEM, bnk_streams/*.wem, and build the exact libPVZ2.so HIRC audio graph."""
    wav_index = []
    media_sources = {}    # int(media_id) -> ("wem"|"bnk_slice"|"wav"|"ogg", ...)
    wem_to_wav = {}       # int(media_id) -> rel_wav_or_virtual_route
    bank_media_ids = {}   # BANK_UPPER -> [int(media_id), ...]
    switch_tree_map = {}  # int(switch_cntr_oid) -> [(key_tuple, leaf_oid), ...]
    music_segments = {}   # int(seg_oid) -> {children, duration_ms, entry_ms, exit_ms, markers}
    music_tracks = {}     # int(trk_oid) -> {playlist, raw_srcs, track_type, switch_group_id, default_switch, switch_assoc}
    music_switches = {}   # int(sw_oid) -> {depth, group_ids, group_types, mode, paths}
    music_ranseqs = {}    # int(rs_oid) -> {children, playlist}

    def _add_bank_media(bank_name: str, mid: int):
        if not bank_name:
            return
        bk = bank_name.upper()
        lst = bank_media_ids.setdefault(bk, [])
        if mid not in lst:
            lst.append(mid)

    # 1. Scan raw OBB STREAMINGWAVES/*.WEM FIRST (authoritative raw Wwise streams!)
    for stream_dir in (
        os.path.join(DECOMP_ROOT_DIR, "obb", "raw", "STREAMINGWAVES"),
        os.path.join(ROOT_DIR, "unpacked_obb", "STREAMINGWAVES"),
        os.path.join(SANDBOX_DIR, "unpacked_obb", "STREAMINGWAVES"),
    ):
        if os.path.isdir(stream_dir):
            for _r, _d, _fs in os.walk(stream_dir):
                for _fn in sorted(_fs):
                    _ext = os.path.splitext(_fn)[1].lower()
                    _stem = os.path.splitext(_fn)[0]
                    if _ext in (".wem", ".wav", ".ogg") and _stem.isdigit():
                        _mid = int(_stem)
                        _full = os.path.join(_r, _fn)
                        if os.path.getsize(_full) <= 24:
                            continue
                        if _ext == ".wem" or _mid not in media_sources:
                            kind_tag = "wem" if _ext == ".wem" else ("ogg" if _ext == ".ogg" else "wav")
                            media_sources[_mid] = (kind_tag, _full, _fn)
                            wem_to_wav[_mid] = f"__wem__/{_mid}.wav"
                        _add_bank_media("STREAMINGWAVES", _mid)

    # 2. Scan raw SOUNDBANKS/*.BNK (authoritative embedded DIDX/DATA + HIRC!)
    bnk_dirs = [
        d for d in (
            os.path.join(DECOMP_ROOT_DIR, "obb", "raw", "SOUNDBANKS"),
            os.path.join(ROOT_DIR, "unpacked_obb", "SOUNDBANKS"),
            os.path.join(SANDBOX_DIR, "unpacked_obb", "SOUNDBANKS"),
        ) if os.path.isdir(d)
    ]
    bnk_files = []
    seen_bnk_names = set()
    for bdir in bnk_dirs:
        for fn in sorted(os.listdir(bdir)):
            if fn.upper().endswith(".BNK") and fn.upper() not in seen_bnk_names:
                seen_bnk_names.add(fn.upper())
                bnk_files.append((os.path.splitext(fn)[0].upper(), os.path.join(bdir, fn)))

    bnk_hirc_blobs = []  # (bk_name, fp, n_bnk_len, b_feedback_in_bank, hirc_bytes)
    bnk_raw_headers = {}  # fp -> (n_bnk_len, data_chunk_start)
    for bk_name, fp in bnk_files:
        try:
            with open(fp, "rb") as bnk_fh:
                data = _maybe_inflate_zlib(bnk_fh.read())
            n = len(data)
            pos = 0
            b_feedback = False
            didx_entries = []
            data_chunk_start = None
            while pos + 8 <= n:
                cid, csz = struct.unpack_from("<4sI", data, pos)
                c_body = pos + 8
                c_end = min(n, c_body + csz)
                if cid == b"BKHD":
                    # libPVZ2.so @ 0x182a560: m_bFeedbackInBank = (*(uint16_t*)(bkhd + 0x0C) != 0)
                    if (c_end - c_body) >= 14:
                        b_feedback = struct.unpack_from("<H", data, c_body + 12)[0] != 0
                elif cid == b"DIDX":
                    q = c_body
                    while q + 12 <= c_end:
                        mid, m_off, m_sz = struct.unpack_from("<III", data, q)
                        didx_entries.append((mid, m_off, m_sz))
                        q += 12
                elif cid == b"DATA":
                    data_chunk_start = c_body
                elif cid == b"HIRC":
                    bnk_hirc_blobs.append((bk_name, fp, n, b_feedback, data[c_body:c_end]))
                pos = c_body + csz
            bnk_raw_headers[fp] = (n, data_chunk_start)
            if data_chunk_start is not None and didx_entries:
                for mid, m_off, m_sz in didx_entries:
                    abs_off = data_chunk_start + m_off
                    if abs_off + 24 <= n and m_sz > 16:
                        clamped_sz = min(m_sz, n - abs_off)
                        if mid not in media_sources:
                            media_sources[mid] = ("bnk_slice", fp, abs_off, clamped_sz)
                            wem_to_wav[mid] = f"__wem__/{mid}.wav"
                        _add_bank_media(bk_name, mid)
        except Exception:
            pass

    # 3. Scan DECOMP_AUDIO_DIR: ALWAYS prefer raw .wem over pre-converted .wav/.ogg from older decompiler runs!
    if os.path.isdir(DECOMP_AUDIO_DIR):
        for _r, _d, _fs in os.walk(DECOMP_AUDIO_DIR):
            for _fn in sorted(_fs):
                _ext = os.path.splitext(_fn)[1].lower()
                if _ext not in (".wem", ".wav", ".ogg"):
                    continue
                _full = os.path.join(_r, _fn)
                if os.path.getsize(_full) <= 24:
                    continue
                _rel = os.path.relpath(_full, DECOMP_AUDIO_DIR).replace("\\", "/")
                _stem = os.path.splitext(_fn)[0]
                _m_bk = re.search(r"SOUNDBANKS/([^/]+)/", _rel, flags=re.IGNORECASE)
                _bk_name = _m_bk.group(1).upper() if _m_bk else ""
                if _ext == ".wem" and _stem.isdigit():
                    _mid = int(_stem)
                    if _mid not in media_sources or media_sources[_mid][0] in ("wav", "ogg"):
                        media_sources[_mid] = ("wem", _full, _rel)
                        wem_to_wav[_mid] = f"__wem__/{_mid}.wav"
                    _add_bank_media(_bk_name, _mid)
                elif _ext in (".wav", ".ogg"):
                    wav_index.append(_rel)
                    if _stem.isdigit():
                        _mid = int(_stem)
                        if _mid not in media_sources:
                            media_sources[_mid] = ("ogg" if _ext == ".ogg" else "wav", _full, _rel)
                            wem_to_wav[_mid] = _rel
                        _add_bank_media(_bk_name, _mid)

    all_media_ids = set(media_sources.keys())

    # 4. Exact libPVZ2.so HIRC object graph (ZERO byte-scanning, ZERO DirectParentID / CAkActorMixer upward leaks!)
    sound_to_media = {}       # oid -> [media_id or (media_id, start_ms, end_ms), ...]
    node_to_refs = {}         # container_oid -> [child_oid, ...] (STRICTLY downward children, merged across banks!)
    node_otypes = {}          # oid -> int(otype)
    action_play_target = {}   # action_oid -> target_oid (Play 0x04xx / PlayEvent 0x20xx)
    action_stop_target = {}   # action_oid -> target_oid (Stop 0x01xx / Pause 0x02xx / StopEvent 0x1Fxx,0x30xx; 0 => StopAll)
    action_set_switch = {}    # action_oid -> (group_id, state_id) (SetState 0x12xx / SetSwitch 0x19xx)
    event_to_actions = {}     # event_oid -> [action_oid, ...] (merged across banks!)
    event_set_switches = {}   # event_oid -> [(group_id, state_id), ...]
    dialogue_event_oids = set()
    bank_event_oids = {}      # BANK_UPPER -> [event_oid, ...]
    bank_music_media = {}     # BANK_UPPER -> [media_spec, ...]
    all_hirc_oids = set()

    def _merge_unique(dst_map: dict, key_id: int, items_iter):
        cur = dst_map.setdefault(key_id, [])
        for it in items_iter:
            if it not in cur:
                cur.append(it)

    def _resolve_ak_source_media_id(src_tuple, bnk_fp: str, bnk_len: int):
        if src_tuple is None:
            return None
        source_id, u_file_id, stream_type, u_file_offset, u_in_mem_size = src_tuple
        if source_id in all_media_ids:
            return source_id
        if u_file_id in all_media_ids:
            return u_file_id
        # CAkBankMgr::LoadSource (0x1831ff4): non-streaming in-bank media at uFileOffset when DIDX omitted/aliased
        if stream_type != 2 and bnk_fp and u_in_mem_size > 24 and 0 < u_file_offset < bnk_len and (bnk_len - u_file_offset) >= 24:
            clamped_sz = min(u_in_mem_size, bnk_len - u_file_offset)
            eff_id = source_id if source_id != 0 else u_file_id
            if eff_id != 0:
                media_sources[eff_id] = ("bnk_slice", bnk_fp, u_file_offset, clamped_sz)
                wem_to_wav[eff_id] = f"__wem__/{eff_id}.wav"
                all_media_ids.add(eff_id)
                return eff_id
        return None

    raw_hirc_nodes = []
    for bk_name, bnk_fp, bnk_len, b_feedback, hblob in bnk_hirc_blobs:
        if len(hblob) < 4:
            continue
        cnt = struct.unpack_from("<I", hblob, 0)[0]
        p = 4
        end_c = len(hblob)
        for _ in range(cnt):
            if p + 9 > end_c:
                break
            otype = hblob[p]
            osz, oid = struct.unpack_from("<II", hblob, p + 1)
            body = p + 9
            body_end = min(end_c, p + 5 + osz)
            if body_end < body:
                break
            all_hirc_oids.add(oid)
            node_otypes[oid] = otype
            raw_hirc_nodes.append((bk_name, bnk_fp, bnk_len, b_feedback, otype, oid, hblob[body:body_end]))
            p = p + 5 + osz

    for bk_name, bnk_fp, bnk_len, b_feedback, otype, oid, bslice in raw_hirc_nodes:
        blen = len(bslice)
        if otype == 2:  # CAkSound (sub_188baa8 -> sub_1831ff4)
            src_info, _next_p = _hirc_parse_ak_bank_source_data(bslice, 0)
            eff_mid = _resolve_ak_source_media_id(src_info, bnk_fp, bnk_len)
            if eff_mid is not None:
                _merge_unique(sound_to_media, oid, [eff_mid])
                _add_bank_media(bk_name, eff_mid)

        elif otype == 3 and blen >= 6:  # CAkAction (sub_182b150 + sub_18bfd58)
            ul_action_type = struct.unpack_from("<H", bslice, 0)[0]
            id_ext = struct.unpack_from("<I", bslice, 2)[0]
            act_hi = (ul_action_type >> 8) & 0xFF
            act_lo = ul_action_type & 0xFF
            if act_hi in (0x04, 0x20) and id_ext != 0:
                action_play_target[oid] = id_ext
            elif act_hi in (0x01, 0x02, 0x1F, 0x30):
                # CAkActionStop (0x18c4798) / Pause / StopEvent: id_ext != 0 stops target node/event; act_lo==0x04 & id_ext==0 stops all
                if id_ext != 0 or act_lo == 0x04:
                    action_stop_target[oid] = id_ext
            elif act_hi in (0x12, 0x19) and blen >= 17:
                # CAkAction::SetInitialValues (0x18bfd58): bslice[6]=bIsBus, bslice[7]=cProps (5B each), then cRanges (9B each),
                # then CAkActionSetState::SetActionParams (0x18c3ab8) / CAkActionSetSwitch::SetActionParams (0x18c3c08): (ulGroupID, ulStateID)
                c_props = bslice[7]
                p_rng = 8 + c_props * 5
                if p_rng < blen:
                    c_ranges = bslice[p_rng]
                    p_sw_params = p_rng + 1 + c_ranges * 9
                    if p_sw_params + 8 <= blen:
                        grp_id, st_id = struct.unpack_from("<II", bslice, p_sw_params)
                        if st_id != 0:
                            action_set_switch[oid] = (grp_id, st_id)

        elif otype == 4 and blen >= 4:  # CAkEvent (sub_1842cf0: u32 ulActionListSize + u32[ulActionListSize])
            acnt = struct.unpack_from("<I", bslice, 0)[0]
            aids = []
            if 0 < acnt <= 128 and 4 + acnt * 4 <= blen:
                aids = list(struct.unpack_from(f"<{acnt}I", bslice, 4))
            elif blen >= 5 and bslice[0] > 0 and 1 + bslice[0] * 4 == blen:
                aids = list(struct.unpack_from(f"<{bslice[0]}I", bslice, 1))
            if aids:
                _merge_unique(event_to_actions, oid, aids)
                _merge_unique(bank_event_oids, bk_name, [oid])

        elif otype == 5:  # CAkRanSeqCntr (sub_187a4fc: NodeBaseParams + 24B params + CAkChildren)
            p_after = _hirc_skip_node_base_params(bslice, 0, b_feedback)
            if p_after >= 0 and p_after + 28 <= blen:
                childs, _ = _hirc_read_children(bslice, p_after + 24, all_hirc_oids, b_feedback)
                if childs:
                    _merge_unique(node_to_refs, oid, childs)

        elif otype == 6:  # CAkSwitchCntr (sub_1897ae0: NodeBaseParams + 10B header + CAkChildren + CAkSwitchPackage list)
            p_after = _hirc_skip_node_base_params(bslice, 0, b_feedback)
            if p_after >= 0 and p_after + 14 <= blen:
                childs, p_sw = _hirc_read_children(bslice, p_after + 10, all_hirc_oids, b_feedback)
                if childs:
                    _merge_unique(node_to_refs, oid, childs)
                if p_sw >= 0 and p_sw + 4 <= blen:
                    num_sw = struct.unpack_from("<I", bslice, p_sw)[0]
                    p_cur = p_sw + 4
                    sw_paths = []
                    for _ in range(min(num_sw, 512)):
                        if p_cur + 8 > blen:
                            break
                        sw_id, n_items = struct.unpack_from("<II", bslice, p_cur)
                        p_cur += 8
                        if n_items > 1024 or p_cur + n_items * 4 > blen:
                            break
                        for item_oid in struct.unpack_from(f"<{n_items}I", bslice, p_cur):
                            if item_oid != 0:
                                sw_paths.append(((sw_id,), item_oid))
                        p_cur += n_items * 4
                    if sw_paths:
                        _merge_unique(switch_tree_map, oid, sw_paths)

        elif otype == 7:
            # CAkActorMixer (sub_18c4c58): Grouping/Bus property parent ONLY — NEVER traverse during Event playback!
            pass

        elif otype == 9:  # CAkLayerCntr / BlendContainer (sub_1845484: NodeBaseParams + CAkChildren)
            p_after = _hirc_skip_node_base_params(bslice, 0, b_feedback)
            if p_after >= 0 and p_after + 4 <= blen:
                childs, _ = _hirc_read_children(bslice, p_after, all_hirc_oids, b_feedback)
                if childs:
                    _merge_unique(node_to_refs, oid, childs)

        elif otype in (10, 12, 13):  # CAkMusicSegment (10), CAkMusicSwitchCntr (12), CAkMusicRanSeqCntr (13) (sub_18028e8)
            p_after = _hirc_skip_node_base_params(bslice, 1, b_feedback)
            childs = []
            if p_after >= 0 and p_after + 4 <= blen:
                childs, _ = _hirc_read_children(bslice, p_after, all_hirc_oids, b_feedback)
                if childs:
                    _merge_unique(node_to_refs, oid, childs)
            if otype == 10:
                seg_info = _parse_music_segment_info(bslice, all_hirc_oids, b_feedback)
                if not seg_info["children"] and childs:
                    seg_info["children"] = childs
                music_segments[oid] = seg_info
            elif otype == 12:
                sw_info = _parse_music_switch_cntr_full(bslice, all_hirc_oids, all_media_ids, b_feedback)
                if sw_info["paths"]:
                    music_switches[oid] = sw_info
                    _merge_unique(switch_tree_map, oid, sw_info["paths"])
                    _merge_unique(node_to_refs, oid, [lf for _kp, lf in sw_info["paths"]])
            elif otype == 13:
                rs_info = _parse_music_ranseq_info(bslice, all_hirc_oids, b_feedback)
                if not rs_info["children"] and childs:
                    rs_info["children"] = childs
                music_ranseqs[oid] = rs_info
                if rs_info["playlist"]:
                    _merge_unique(node_to_refs, oid, [it["segment_id"] for it in rs_info["playlist"] if it["segment_id"] != 0])

        elif otype == 11 and blen >= 9:  # CAkMusicTrack (sub_180d82c + sub_180be10 + sub_180d4c4)
            num_srcs = struct.unpack_from("<I", bslice, 1)[0]
            p_cur = 5
            raw_srcs = []
            src_alias_to_mid = {}
            ok_srcs = True
            for _ in range(min(num_srcs, 256)):
                s_info, nxt_p = _hirc_parse_ak_bank_source_data(bslice, p_cur)
                if s_info is None or nxt_p < 0:
                    ok_srcs = False
                    break
                eff_mid = _resolve_ak_source_media_id(s_info, bnk_fp, bnk_len)
                if eff_mid is not None:
                    raw_srcs.append(eff_mid)
                    src_alias_to_mid[s_info[0]] = eff_mid
                    src_alias_to_mid[s_info[1]] = eff_mid
                p_cur = nxt_p
            track_specs = []
            plist_records = []
            e_track_type = 0
            sw_grp_id = 0
            sw_default_id = 0
            sw_assoc = ()
            if ok_srcs and p_cur + 4 <= blen:
                num_plist = struct.unpack_from("<I", bslice, p_cur)[0]
                p_cur += 4
                if 0 < num_plist <= 512 and p_cur + num_plist * 40 <= blen:
                    for i_pl in range(num_plist):
                        tr_idx, src_id, f_play_at, f_begin_trim, f_end_trim, f_src_dur = struct.unpack_from(
                            "<IIdddd", bslice, p_cur + i_pl * 40
                        )
                        eff_src_id = src_id if src_id in all_media_ids else src_alias_to_mid.get(src_id)
                        if eff_src_id is None or eff_src_id not in all_media_ids:
                            continue
                        plist_records.append({
                            "subtrack": int(tr_idx),
                            "media_id": int(eff_src_id),
                            "play_at_ms": float(f_play_at),
                            "begin_trim_ms": float(f_begin_trim),
                            "end_trim_ms": float(f_end_trim),
                            "src_dur_ms": float(f_src_dur),
                        })
                        # libPVZ2.so sub_180be10 (@ 0x180bf04..0x180bfc0): clip_dur = (fSrcDuration + fEndTrimOffset) - fBeginTrimOffset
                        clip_dur_ms = (f_src_dur + f_end_trim) - f_begin_trim
                        src_off_ms = (f_begin_trim % f_src_dur) if (f_src_dur > 0.0 and f_begin_trim >= 0.0) else max(0.0, float(f_begin_trim))
                        end_ms = src_off_ms + max(0.0, float(clip_dur_ms))
                        if f_src_dur > 250.0 and clip_dur_ms > 150.0 and (src_off_ms > 80.0 or (f_src_dur - end_ms) > 80.0):
                            spec = (int(eff_src_id), round(src_off_ms, 2), round(end_ms, 2))
                        else:
                            spec = int(eff_src_id)
                        if spec not in track_specs:
                            track_specs.append(spec)
                    p_cur += num_plist * 40
                    if p_cur + 4 <= blen:
                        p_cur += 4  # u32 numSubTrack (serialized when numPlaylistItem > 0)
                if p_cur + 4 <= blen:
                    num_clip_auto = struct.unpack_from("<I", bslice, p_cur)[0]
                    p_auto = p_cur + 4
                    ok_auto = num_clip_auto <= 512
                    if ok_auto:
                        for _ in range(num_clip_auto):
                            if p_auto + 12 > blen:
                                ok_auto = False
                                break
                            n_pts = struct.unpack_from("<I", bslice, p_auto + 8)[0]
                            p_auto += 12 + n_pts * 12
                            if n_pts > 4096 or p_auto > blen:
                                ok_auto = False
                                break
                    if ok_auto:
                        p_after_base = _hirc_skip_node_base_params(bslice, p_auto, b_feedback)
                        if p_after_base >= 0 and p_after_base < blen:
                            e_track_type = int(bslice[p_after_base])
                            # Switch Track (eTrackType == 3, sub_180d4c4 @ 0x180d4c4): u8 bGroupType, u32 ulGroupID, u32 ulDefaultSwitch, u32 numAssoc, u32[numAssoc]
                            if e_track_type == 3 and p_after_base + 15 <= blen:
                                sw_grp_id, sw_default_id, n_assoc = struct.unpack_from("<III", bslice, p_after_base + 2)
                                if 0 < n_assoc <= 256 and p_after_base + 14 + n_assoc * 4 <= blen:
                                    sw_assoc = struct.unpack_from(f"<{n_assoc}I", bslice, p_after_base + 14)
            music_tracks[oid] = {
                "playlist": plist_records,
                "raw_srcs": list(raw_srcs),
                "track_type": e_track_type,
                "switch_group_id": int(sw_grp_id),
                "default_switch": int(sw_default_id),
                "switch_assoc": tuple(int(x) for x in sw_assoc),
            }
            if not track_specs:
                for sid in raw_srcs:
                    if sid not in track_specs:
                        track_specs.append(sid)
            if track_specs:
                _merge_unique(sound_to_media, oid, track_specs)
                bm = bank_music_media.setdefault(bk_name, [])
                for sp in track_specs:
                    if sp not in bm:
                        bm.append(sp)
                    _add_bank_media(bk_name, _media_spec_id(sp))

        elif otype == 15 and blen >= 16:  # CAkDialogueEvent (sub_183fbd0: u8 prob + u32 depth + 5B*depth syncs + u32 treeSz + u8 mode + nodes)
            t_depth = struct.unpack_from("<I", bslice, 1)[0]
            sz_off = 5 + t_depth * 5
            if 1 <= t_depth <= 12 and sz_off + 5 <= blen:
                tree_sz = struct.unpack_from("<I", bslice, sz_off)[0]
                t_start = sz_off + 5
                if t_start + tree_sz <= blen:
                    d_paths = _parse_ak_decision_tree_nodes(bslice, t_start, t_depth, tree_sz, all_hirc_oids | all_media_ids)
                    if d_paths:
                        dialogue_event_oids.add(oid)
                        _merge_unique(switch_tree_map, oid, d_paths)
                        _merge_unique(node_to_refs, oid, [leaf for _kp, leaf in d_paths])

    # 5. Traverse clean downward HIRC graph to map every CAkEvent / CAkDialogueEvent -> Media specs, Stop targets & Switch branches
    memo_subtree = {}

    def _collect_media_for_node(start_oid: int, max_items: int = 16, active_switches: tuple = ()) -> list:
        cache_k = (start_oid, max_items, active_switches)
        if cache_k in memo_subtree:
            return memo_subtree[cache_k]
        if start_oid in all_media_ids:
            return [start_oid]
        active_sw_set = set(active_switches) if active_switches else None
        found = []
        queue = [(start_oid, 0)]
        visited = {start_oid}
        while queue and len(found) < max_items:
            cur, depth = queue.pop(0)
            if node_otypes.get(cur) in (7, 8, 14, 20):
                continue
            if cur in all_media_ids and cur not in found:
                found.append(cur)
            if cur in sound_to_media:
                for m in sound_to_media[cur]:
                    if m not in found:
                        found.append(m)
            if depth < 8:
                # If event explicitly set a Switch/State before playing a SwitchCntr, filter strictly to matching branch!
                filtered_children = None
                if active_sw_set and cur in switch_tree_map:
                    matched_leaves = [
                        leaf_oid
                        for key_path, leaf_oid in switch_tree_map[cur]
                        if any(k in active_sw_set for k in key_path if k != 0)
                    ]
                    if matched_leaves:
                        filtered_children = matched_leaves
                children = filtered_children if filtered_children is not None else (node_to_refs.get(cur) or ())
                for nxt in children:
                    if node_otypes.get(nxt) in (7, 8, 14, 20):
                        continue
                    if nxt in all_media_ids:
                        if nxt not in found:
                            found.append(nxt)
                    elif nxt not in visited:
                        visited.add(nxt)
                        queue.append((nxt, depth + 1))
        memo_subtree[cache_k] = found
        return found

    event_media_map = {}         # int(eid) -> [media_spec, ...]
    event_wav_map = {}           # str(eid) -> [url, ...]
    event_stop_wav_map = {}      # str(eid) -> [stopped_url, ...] or ["*"]
    event_switch_wav_map = {}    # str(eid) -> {str(sw_hash): [url, ...]}
    event_play_targets = {}

    for eid, aids in event_to_actions.items():
        sw_pairs = []
        play_targets = []
        stop_targets = []
        stops_all = False
        for a in aids:
            if a in action_set_switch:
                if action_set_switch[a] not in sw_pairs:
                    sw_pairs.append(action_set_switch[a])
            if a in action_play_target:
                tid = action_play_target[a]
                if tid in event_to_actions:
                    for sub_a in event_to_actions[tid]:
                        if sub_a in action_set_switch and action_set_switch[sub_a] not in sw_pairs:
                            sw_pairs.append(action_set_switch[sub_a])
                        if sub_a in action_play_target and action_play_target[sub_a] not in play_targets:
                            play_targets.append(action_play_target[sub_a])
                elif tid not in play_targets:
                    play_targets.append(tid)
            if a in action_stop_target:
                stid = action_stop_target[a]
                if stid == 0:
                    stops_all = True
                elif stid in event_to_actions:
                    for sub_a in event_to_actions[stid]:
                        if sub_a in action_play_target and action_play_target[sub_a] not in stop_targets:
                            stop_targets.append(action_play_target[sub_a])
                        elif sub_a in action_stop_target and action_stop_target[sub_a] != 0 and action_stop_target[sub_a] not in stop_targets:
                            stop_targets.append(action_stop_target[sub_a])
                elif stid not in stop_targets:
                    stop_targets.append(stid)

        if sw_pairs:
            event_set_switches[eid] = sw_pairs
        active_sw_tuple = tuple(st_id for _grp_id, st_id in sw_pairs if st_id != 0)

        if stops_all:
            event_stop_wav_map[str(eid)] = ["*"]
        elif stop_targets:
            smids = []
            for stid in stop_targets:
                for m in _collect_media_for_node(stid, max_items=24):
                    if m not in smids:
                        smids.append(m)
            if smids:
                event_stop_wav_map[str(eid)] = [_format_media_spec_url(media_sources, m) for m in smids[slice(0, 24)]]

        if not play_targets:
            continue
        event_play_targets[eid] = play_targets
        mids = []
        sw_branch_urls = {}
        for tid in play_targets:
            for m in _collect_media_for_node(tid, max_items=16, active_switches=active_sw_tuple):
                if m not in mids:
                    mids.append(m)
            if not active_sw_tuple and tid in switch_tree_map:
                for key_path, leaf_oid in switch_tree_map[tid]:
                    leaf_mids = _collect_media_for_node(leaf_oid, max_items=12)
                    if not leaf_mids:
                        continue
                    leaf_urls = [_format_media_spec_url(media_sources, m) for m in leaf_mids[slice(0, 8)]]
                    for k_sw in key_path:
                        if k_sw != 0:
                            cur_u = sw_branch_urls.setdefault(str(k_sw), [])
                            for u in leaf_urls:
                                if u not in cur_u:
                                    cur_u.append(u)
        if sw_branch_urls:
            event_switch_wav_map[str(eid)] = sw_branch_urls
        if mids:
            event_media_map[eid] = mids
            event_wav_map[str(eid)] = [_format_media_spec_url(media_sources, m) for m in mids[slice(0, 16)]]

    for deid in dialogue_event_oids:
        if deid not in event_media_map:
            dmids = _collect_media_for_node(deid, max_items=16)
            if dmids:
                event_media_map[deid] = dmids
                event_wav_map[str(deid)] = [_format_media_spec_url(media_sources, m) for m in dmids[slice(0, 16)]]
        if str(deid) not in event_switch_wav_map and deid in switch_tree_map:
            sw_branch_urls = {}
            for key_path, leaf_oid in switch_tree_map[deid]:
                leaf_mids = _collect_media_for_node(leaf_oid, max_items=12)
                if not leaf_mids:
                    continue
                leaf_urls = [_format_media_spec_url(media_sources, m) for m in leaf_mids[slice(0, 8)]]
                for k_sw in key_path:
                    if k_sw != 0:
                        cur_u = sw_branch_urls.setdefault(str(k_sw), [])
                        for u in leaf_urls:
                            if u not in cur_u:
                                cur_u.append(u)
            if sw_branch_urls:
                event_switch_wav_map[str(deid)] = sw_branch_urls

    return {
        "wav_index": wav_index,
        "wem_to_wav": wem_to_wav,
        "media_sources": media_sources,
        "bank_media_ids": bank_media_ids,
        "bank_music_media": bank_music_media,
        "event_media_map": event_media_map,
        "event_wav_map": event_wav_map,
        "event_stop_wav_map": event_stop_wav_map,
        "event_switch_wav_map": event_switch_wav_map,
        "event_set_switches": event_set_switches,
        "event_play_targets": event_play_targets,
        "switch_tree_map": switch_tree_map,
        "node_to_refs": node_to_refs,
        "node_otypes": node_otypes,
        "sound_to_media": sound_to_media,
        "music_segments": music_segments,
        "music_tracks": music_tracks,
        "music_switches": music_switches,
        "music_ranseqs": music_ranseqs,
    }


def _build_wwise_event_wav_map(audio_wem_to_wav):
    """Backwards-compatible wrapper if called standalone."""
    idx = _build_wwise_audio_indices()
    return idx["event_wav_map"]


def _resolve_audio_event_to_media_ids(rt, event_name_or_hash: str, switch_hint: str = "") -> list:
    raw = str(event_name_or_hash or "").strip()
    if not raw:
        return []
    for ext in (".wav", ".ogg", ".wem"):
        if raw.lower().endswith(ext):
            raw = raw[: -len(ext)]
            break
    ev_map = rt.get("audio_event_media_map") or {}
    media_sources = rt.get("audio_media_sources") or {}

    if raw.isdigit():
        num_id = int(raw)
        if num_id in ev_map:
            return ev_map[num_id]
        if num_id in media_sources:
            return [num_id]

    eid = _wwise_fnv1_32(raw)
    if switch_hint:
        sw_clean = str(switch_hint).strip()
        sw_hash = int(sw_clean) if sw_clean.isdigit() else _wwise_fnv1_32(sw_clean)
        ev_targets = rt.get("audio_event_play_targets") or {}
        sw_trees = rt.get("audio_switch_tree_map") or {}
        tids = list(ev_targets.get(eid) or ())
        if eid in sw_trees and eid not in tids:
            tids.append(eid)
        matched_mids = []
        for tid in tids:
            for key_path, leaf_oid in sw_trees.get(tid) or ():
                if sw_hash in key_path:
                    for m in _collect_node_media_ranked(rt, leaf_oid):
                        if m not in matched_mids:
                            matched_mids.append(m)
        if matched_mids:
            return matched_mids
    if eid in ev_map:
        return ev_map[eid]

    low = raw.lower()
    variants = [low]
    if low.endswith("_release"):
        variants.append(low[:-8])
    if re.search(r"_0\d$", low):
        variants.append(low[:-3])
    if "zomb_" in low:
        variants.append(low.replace("zomb_", "zombie_"))
    elif "zombie_" in low:
        variants.append(low.replace("zombie_", "zomb_"))
    for v in variants[1:]:
        vh = _wwise_fnv1_32(v)
        if vh in ev_map:
            return ev_map[vh]

    # Strict zero-guessing rule: return [] (404) when an event has no true HIRC mapping — NEVER play random bank_media!
    return []


_JAM_SWITCH_DEFAULTS = {
    "jam_ballad": "Genre_Eighties_PowerBallad",
    "jam_pop": "Genre_Eighties_SynthPop",
    "jam_metal": "Genre_Eighties_HairMetal",
    "jam_punk": "Genre_Eighties_PostPunk",
    "jam_rap": "Genre_Eighties_Rap",
    "jam_8bit": "Genre_Eighties_8Bit",
}


def _media_byte_size(media_sources: dict, mspec) -> int:
    if isinstance(mspec, tuple):
        mid, s_ms, e_ms = mspec
        # Approximate sliced byte weight proportional to clip duration so 45s BGM loops beat 2s stingers
        dur_sec = max(0.1, (float(e_ms) - float(s_ms)) / 1000.0)
        return int(dur_sec * 16000)
    src = media_sources.get(int(mspec))
    if not src:
        return 0
    if src[0] == "bnk_slice":
        return int(src[3])
    return os.path.getsize(src[1]) if os.path.isfile(src[1]) else 0


def _collect_node_media_ranked(rt, start_oid: int) -> list:
    media_sources = rt.get("audio_media_sources") or {}
    sound_to_media = rt.get("audio_sound_to_media") or {}
    node_to_refs = rt.get("audio_node_to_refs") or {}
    node_otypes = rt.get("audio_node_otypes") or {}
    if start_oid in media_sources:
        return [start_oid]
    found = []
    queue = [(start_oid, 0)]
    visited = {start_oid}
    while queue and len(found) < 48:
        cur, depth = queue.pop(0)
        if node_otypes.get(cur) in (7, 8, 14, 20):
            continue
        if cur in media_sources and cur not in found:
            found.append(cur)
        for m in sound_to_media.get(cur) or ():
            if _media_spec_id(m) in media_sources and m not in found:
                found.append(m)
        if depth < 7:
            for nxt in node_to_refs.get(cur) or ():
                if node_otypes.get(nxt) in (7, 8, 14, 20):
                    continue
                if nxt in media_sources:
                    if nxt not in found:
                        found.append(nxt)
                elif nxt not in visited:
                    visited.add(nxt)
                    queue.append((nxt, depth + 1))
    found.sort(key=lambda m: _media_byte_size(media_sources, m), reverse=True)
    return found


def _resolve_bgm_spec_to_bytes(rt, mspec) -> bytes:
    if mspec is None:
        return b""
    if isinstance(mspec, dict):
        return _resolve_bgm_spec_to_bytes(rt, mspec.get("primary"))
    if isinstance(mspec, tuple):
        mid, s_ms, e_ms = mspec
        return _resolve_media_id_to_wav_bytes(rt, int(mid), trim_start_ms=s_ms, trim_end_ms=e_ms)
    return _resolve_media_id_to_wav_bytes(rt, int(mspec))


def _resolve_music_segment_clip_spec(
    rt,
    seg_oid: int,
    active_switches_by_grp: dict,
    is_chooser: bool,
    combat_state_ids: set,
    music_phase_grp_ids: set,
):
    """Exact port of libPVZ2.so CAkMusicSegment + CAkMusicTrack clip windowing (0x18055d0 + 0x180be10 + 0x180d4c4):
    Intersects track playlist clips against the segment's [entry_ms, exit_ms] cues and resolves Switch Tracks (eTrackType == 3)."""
    music_segments = rt.get("audio_music_segments") or {}
    music_tracks = rt.get("audio_music_tracks") or {}
    media_sources = rt.get("audio_media_sources") or {}
    seg = music_segments.get(int(seg_oid))
    if not seg:
        return None
    seg_entry = float(seg.get("entry_ms") or 0.0)
    seg_exit = float(seg.get("exit_ms") or 0.0)
    seg_dur = float(seg.get("duration_ms") or 0.0)
    if seg_exit <= seg_entry + 50.0 and seg_dur > seg_entry + 50.0:
        seg_exit = seg_dur

    best_spec = None
    best_weight = -1.0
    for ch_oid in seg.get("children") or ():
        trk = music_tracks.get(int(ch_oid))
        if not trk:
            continue
        plist = trk.get("playlist") or []
        t_type = int(trk.get("track_type") or 0)
        allowed_subtracks = None
        if t_type == 3:
            assoc = trk.get("switch_assoc") or ()
            t_gid = int(trk.get("switch_group_id") or 0)
            def_sw = int(trk.get("default_switch") or 0)
            if assoc:
                if is_chooser and (t_gid in music_phase_grp_ids or any(a in combat_state_ids for a in assoc)):
                    want_sw = 0
                    if def_sw != 0 and def_sw not in combat_state_ids and def_sw in assoc:
                        want_sw = def_sw
                    else:
                        for a_sw in assoc:
                            if a_sw != 0 and a_sw not in combat_state_ids:
                                want_sw = a_sw
                                break
                    if want_sw != 0:
                        allowed_subtracks = {idx_a for idx_a, a_sw in enumerate(assoc) if a_sw == want_sw}
                    else:
                        # Switch Track only has combat overlay subtracks and defaultSwitch==0 (silent in Seed Chooser!)
                        allowed_subtracks = set()
                elif t_gid in active_switches_by_grp:
                    want_sw = active_switches_by_grp[t_gid]
                    matched_subs = {idx_a for idx_a, a_sw in enumerate(assoc) if a_sw == want_sw}
                    if not matched_subs and def_sw != 0:
                        matched_subs = {idx_a for idx_a, a_sw in enumerate(assoc) if a_sw == def_sw}
                    allowed_subtracks = matched_subs

        for pl in plist:
            if allowed_subtracks is not None and pl["subtrack"] not in allowed_subtracks:
                continue
            mid = int(pl["media_id"])
            if mid not in media_sources:
                continue
            f_play_at = float(pl["play_at_ms"])
            f_begin = float(pl["begin_trim_ms"])
            f_end = float(pl["end_trim_ms"])
            f_src_dur = float(pl["src_dur_ms"])
            clip_dur = (f_src_dur + f_end) - f_begin
            if clip_dur <= 50.0 and f_src_dur > 50.0:
                clip_dur = max(0.0, f_src_dur - max(0.0, f_begin))
            clip_seg_start = f_play_at + f_begin
            clip_seg_end = clip_seg_start + clip_dur
            w_lo = max(seg_entry, clip_seg_start)
            w_hi = min(seg_exit, clip_seg_end) if seg_exit > seg_entry + 50.0 else clip_seg_end
            play_win = w_hi - w_lo
            if play_win <= 120.0:
                continue
            src_off = (f_begin % f_src_dur) if (f_src_dur > 0.0 and f_begin >= 0.0) else max(0.0, f_begin)
            wem_s = max(0.0, src_off + (w_lo - clip_seg_start))
            wem_e = wem_s + play_win
            if f_src_dur > 0.0 and wem_e > f_src_dur + 50.0:
                wem_e = f_src_dur
            needs_slice = (wem_s > 60.0) or (f_src_dur > 0.0 and (f_src_dur - wem_e) > 120.0) or (seg_exit > 0.0 and seg_dur > seg_exit + 120.0)
            cand_spec = (mid, round(wem_s, 2), round(wem_e, 2)) if needs_slice else mid
            # Prefer main rhythm/melody track covering the longest portion of [seg_entry, seg_exit]
            weight = play_win + (2500.0 if (allowed_subtracks is not None and pl["subtrack"] in allowed_subtracks) else 0.0)
            if weight > best_weight:
                best_weight = weight
                best_spec = cand_spec

        if best_spec is None and allowed_subtracks is None:
            for mid in trk.get("raw_srcs") or ():
                if mid in media_sources:
                    if seg_exit > seg_entry + 150.0:
                        best_spec = (int(mid), round(seg_entry, 2), round(seg_exit, 2))
                    else:
                        best_spec = int(mid)
                    break
    return best_spec


def _resolve_music_leaf_to_bgm_plan(
    rt,
    leaf_oid: int,
    active_switches_by_grp: dict,
    is_chooser: bool,
    combat_state_ids: set,
    music_phase_grp_ids: set,
):
    """Resolve a resolved Music HIRC target (CAkMusicRanSeqCntr, CAkMusicSegment, or CAkMusicTrack) into a BGM playback plan:
    int | (mid, s_ms, e_ms) | {'primary': spec, 'loop_start_sec': float, 'loop_end_sec': float, 'intro_url': str}."""
    music_segments = rt.get("audio_music_segments") or {}
    music_ranseqs = rt.get("audio_music_ranseqs") or {}
    media_sources = rt.get("audio_media_sources") or {}

    if leaf_oid in music_segments:
        return _resolve_music_segment_clip_spec(
            rt, leaf_oid, active_switches_by_grp, is_chooser, combat_state_ids, music_phase_grp_ids
        )

    if leaf_oid in music_ranseqs:
        rs = music_ranseqs[leaf_oid]
        pl = rs.get("playlist") or []
        seq_seg_items = [it for it in pl if it.get("segment_id") in music_segments]
        if not seq_seg_items:
            seq_seg_items = [{"segment_id": ch, "loop": 0} for ch in (rs.get("children") or ()) if ch in music_segments]
        resolved_seq = []
        for it in seq_seg_items:
            sp = _resolve_music_segment_clip_spec(
                rt, it["segment_id"], active_switches_by_grp, is_chooser, combat_state_ids, music_phase_grp_ids
            )
            if sp is not None:
                resolved_seq.append((sp, int(it.get("loop") or 0)))
        if len(resolved_seq) == 1:
            return resolved_seq[0][0]
        if len(resolved_seq) >= 2:
            # Wwise Interactive Music standard pattern: Item 0 (loop == 1) is 1-shot intro, Item 1 (loop == 0) is infinite loop!
            first_sp, first_loop = resolved_seq[0]
            loop_candidates = [sp for sp, lp in resolved_seq[1:] if lp <= 0]
            loop_sp = loop_candidates[0] if loop_candidates else resolved_seq[1][0]
            if first_loop == 1 and first_sp != loop_sp:
                if (
                    isinstance(first_sp, tuple)
                    and isinstance(loop_sp, tuple)
                    and first_sp[0] == loop_sp[0]
                    and loop_sp[1] >= first_sp[1]
                    and abs(loop_sp[1] - first_sp[2]) <= 150.0
                ):
                    # Single contiguous .WEM slice [intro_start .. loop_end] with WebAudio loopStart/loopEnd!
                    combined = (int(first_sp[0]), first_sp[1], loop_sp[2])
                    return {
                        "primary": combined,
                        "loop_start_sec": round(max(0.0, (loop_sp[1] - first_sp[1]) / 1000.0), 4),
                        "loop_end_sec": round(max(0.1, (loop_sp[2] - first_sp[1]) / 1000.0), 4),
                    }
                return {
                    "primary": loop_sp,
                    "intro_url": _format_media_spec_url(media_sources, first_sp),
                }
            return first_sp if first_loop <= 0 else loop_sp

    mids = _collect_node_media_ranked(rt, leaf_oid)
    return mids[0] if mids else None


def _resolve_bgm_to_media_id(rt, track_key: str, stage_id: str, music_type: str, jam: str, phase: str = ""):
    """Exact port of libPVZ2.so StageModule::vfunc_22 (0x8226b0) + AkDecisionTree::Resolve (0x183f0cc):
    - At m_musicState == 1 (Intro + Seed Chooser, BEFORE Set_Switch_Music_GameStart fires at m_musicState == 2),
      StageModule sets ONLY LevelStarted=<MusicSuffix> and Music_Type=Music_MainPath (or Music_<MusicType>),
      and posts Play_Music_World!
    - Resolves CAkMusicSwitchCntr -> CAkMusicRanSeqCntr -> CAkMusicSegment -> CAkMusicTrack (including Switch Tracks)
      so Seed Chooser plays ONLY the world's Choose-Your-Seeds pre-battle loop instead of the full combat .WEM!"""
    ev_map = rt.get("audio_event_media_map") or {}
    bank_music = rt.get("audio_bank_music_media") or {}
    bank_media = rt.get("audio_bank_media_ids") or {}
    media_sources = rt.get("audio_media_sources") or {}
    switch_trees = rt.get("audio_switch_tree_map") or {}
    music_switches = rt.get("audio_music_switches") or {}
    node_to_refs = rt.get("audio_node_to_refs") or {}
    ev_targets = rt.get("audio_event_play_targets") or {}
    ev_set_sw = rt.get("audio_event_set_switches") or {}
    if not media_sources:
        return None

    cat = rt.get("catalog") or {}
    lmods = cat.get("levelModules") or {}
    stage_clean = str(stage_id or "").strip()
    stage_rec = lmods.get(stage_clean) if isinstance(lmods, dict) else None
    if not stage_rec and isinstance(lmods, dict):
        for k, v in lmods.items():
            if k.lower() == stage_clean.lower():
                stage_rec = v
                break
    stage_od = ((stage_rec or {}).get("obb") or {}).get("objdata") or {}
    music_suffix = str(stage_od.get("MusicSuffix") or "").strip()
    minigame_suffix = str(stage_od.get("MusicSuffixMinigame") or "").strip()

    stage_low = f"{track_key} {stage_id} {music_type} {jam}".lower()
    if not music_suffix and isinstance(lmods, dict):
        # Derive MusicSuffix strictly from catalog StageModule entries without hardcoding OBB entity aliases
        for mod_k, mod_v in lmods.items():
            od_m = ((mod_v or {}).get("obb") or {}).get("objdata") or {}
            cand_sfx = str(od_m.get("MusicSuffix") or "").strip()
            if not cand_sfx:
                continue
            stem_k = mod_k.lower().replace("stagemodule", "").replace("stage", "").strip("_")
            if (stem_k and len(stem_k) >= 3 and stem_k in stage_low) or cand_sfx.lower() in stage_low:
                music_suffix = cand_sfx
                if not minigame_suffix:
                    minigame_suffix = str(od_m.get("MusicSuffixMinigame") or "").strip()
                break
    if not music_suffix:
        music_suffix = "FrontLawn"

    tkey_low = track_key.lower().strip()
    phase_clean = str(phase or "").strip().lower()
    is_zengarden = tkey_low == "zengarden" or tkey_low.startswith("zengarden:") or phase_clean == "zengarden"
    is_zomboss = tkey_low.startswith("zomboss:") or "zomboss" in stage_low
    is_chooser = tkey_low.startswith("chooser:") or phase_clean in ("chooser", "intro", "pregame")
    jam_low = str(jam or "").lower().strip()
    if not jam_low and tkey_low.startswith("jam:"):
        jam_low = tkey_low.split(":", 1)[1].strip()

    def _pick_direct_event_media(ev_names):
        for ev_nm in ev_names:
            eh = _wwise_fnv1_32(ev_nm)
            cands = list(ev_map.get(eh) or ())
            if not cands:
                for tgt_oid in (ev_targets.get(eh) or ()):
                    for m_id in _collect_node_media_ranked(rt, tgt_oid):
                        if m_id not in cands:
                            cands.append(m_id)
            if cands:
                ranked = sorted(cands, key=lambda m: _media_byte_size(media_sources, m), reverse=True)
                if ranked and _media_byte_size(media_sources, ranked[0]) >= 4096:
                    return ranked[0]
        return None

    # ZenGardenScene (0x70fd78): Play_Zen_Garden_Music
    if is_zengarden:
        zg_mid = _pick_direct_event_media(("Play_Zen_Garden_Music",))
        if zg_mid is not None:
            return zg_mid
        for bk in list(bank_music.keys()) + list(bank_media.keys()):
            if "ZEN" in bk.upper() and ("GARDEN" in bk.upper() or "MUSIC" in bk.upper()):
                cands_zg = bank_music.get(bk) or bank_media.get(bk) or []
                ranked_zg = sorted(cands_zg, key=lambda m: _media_byte_size(media_sources, m), reverse=True)
                if ranked_zg and _media_byte_size(media_sources, ranked_zg[0]) >= 8192:
                    return ranked_zg[0]

    # Collect exact Wwise Music Phase state group IDs and combat/outcome state IDs directly from Set_Switch_Music_* events!
    combat_state_ids = set()
    music_phase_grp_ids = set()
    for ev_sw_nm in (
        "Set_Switch_Music_GameStart",
        "Set_Switch_Music_HugeWave",
        "Set_Switch_Music_HugeWave_2",
        "Set_Switch_Music_FinalWave",
        "Set_Switch_Music_WinGame",
        "Set_Switch_Music_LoseGame",
        "Set_Switch_Zomboss_Wave_1",
        "Set_Switch_Zomboss_Wave_2",
        "Set_Switch_Zomboss_Wave_3",
    ):
        for gid, st_id in ev_set_sw.get(_wwise_fnv1_32(ev_sw_nm)) or ():
            if gid:
                music_phase_grp_ids.add(int(gid))
            if st_id:
                combat_state_ids.add(int(st_id))
    for cname_sw in (
        "Music_GameStart", "GameStart", "Music_HugeWave", "HugeWave",
        "Music_HugeWave_2", "HugeWave_2", "Music_FinalWave", "FinalWave",
        "Music_WinGame", "WinGame", "Music_LoseGame", "LoseGame",
        "Zomboss_Wave_1", "Zomboss_Wave_2", "Zomboss_Wave_3",
    ):
        combat_state_ids.add(_wwise_fnv1_32(cname_sw))

    jam_switches = dict(_JAM_SWITCH_DEFAULTS)
    mj_od = {}
    if isinstance(lmods, dict):
        for _mk, _mv in lmods.items():
            _cand_od = ((_mv or {}).get("obb") or {}).get("objdata") or {}
            if isinstance(_cand_od.get("JamsToMusicSwitches"), dict):
                mj_od = _cand_od
                break
    if isinstance(mj_od.get("JamsToMusicSwitches"), dict):
        for jk, jv in mj_od["JamsToMusicSwitches"].items():
            if jk and jv:
                jam_switches[str(jk).lower()] = str(jv)

    primary_hashes = {}
    secondary_hashes = {}
    active_switches_by_grp = {}

    def _add_sw(tbl: dict, name: str, weight: int, grp_name: str = ""):
        if name:
            h_val = _wwise_fnv1_32(name)
            tbl[h_val] = max(tbl.get(h_val, 0), weight)
            if grp_name:
                g_val = _wwise_fnv1_32(grp_name)
                if g_val not in active_switches_by_grp or weight >= 80:
                    active_switches_by_grp[g_val] = h_val

    # StageModule::vfunc_22 (0x8226b0): sets LevelStarted = <MusicSuffix> and Music_Type = Music_MainPath / Music_<MusicType>
    if jam_low and jam_low not in ("none", "jam_none") and not is_chooser:
        if not jam_low.startswith("jam_"):
            jam_low = f"jam_{jam_low}"
        sw_genre = jam_switches.get(jam_low, "")
        _add_sw(primary_hashes, sw_genre, 105)
        _add_sw(primary_hashes, music_suffix, 80, "LevelStarted")
        _add_sw(primary_hashes, "Music_MainPath", 75, "Music_Type")
    elif is_zomboss and not is_chooser:
        _add_sw(primary_hashes, f"Zomboss_{music_suffix}", 100, "LevelStarted")
        _add_sw(primary_hashes, music_suffix, 85, "LevelStarted")
        _add_sw(primary_hashes, f"Music_MainPath_{music_suffix}", 75, "Music_Type")
        _add_sw(primary_hashes, "Music_MainPath", 70, "Music_Type")
    elif music_type and str(music_type).strip() and not is_chooser:
        mt = str(music_type).strip()
        mg_sfx = minigame_suffix or music_suffix
        _add_sw(primary_hashes, mg_sfx, 90, "LevelStarted")
        _add_sw(primary_hashes, f"Music_{mt}_{mg_sfx}", 105, "Music_Type")
        _add_sw(primary_hashes, f"{mt}_{mg_sfx}", 102, "Music_Type")
        _add_sw(primary_hashes, f"Music_{mt}", 98, "Music_Type")
        _add_sw(primary_hashes, mt, 95, "Music_Type")
    else:
        # Both MainPath combat AND Seed Chooser (m_musicState == 1) share LevelStarted=<MusicSuffix> + Music_Type=Music_MainPath!
        _add_sw(primary_hashes, music_suffix, 95, "LevelStarted")
        _add_sw(primary_hashes, f"Music_MainPath_{music_suffix}", 92, "Music_Type")
        _add_sw(primary_hashes, "Music_MainPath", 88, "Music_Type")
        if music_type and str(music_type).strip():
            mt_ch = str(music_type).strip()
            _add_sw(primary_hashes, f"Music_{mt_ch}", 60)
            _add_sw(primary_hashes, mt_ch, 55)
        if music_suffix.lower() != "frontlawn":
            _add_sw(primary_hashes, "FrontLawn", 15)

    def _harvest_event_switch_hashes(ev_names, weight: int):
        for enm in ev_names:
            for gid, st_id in ev_set_sw.get(_wwise_fnv1_32(enm)) or ():
                if st_id:
                    secondary_hashes[st_id] = max(secondary_hashes.get(st_id, 0), weight)
                    if gid:
                        active_switches_by_grp[int(gid)] = int(st_id)

    if is_chooser:
        # Pre-Battle / Seed Chooser (m_musicState == 1): Set_Switch_Music_GameStart has NOT fired yet!
        for nm in (
            "SeedChooser", "ChooseYourSeeds", "Music_SeedChooser", "Music_ChooseYourSeeds",
            "Music_PreGame", "PreGame", "Music_Intro", "Intro", "Choose", "Lobby",
        ):
            _add_sw(secondary_hashes, nm, 48)
    elif phase_clean in ("finalwave", "final"):
        _harvest_event_switch_hashes(("Set_Switch_Music_FinalWave", "Set_Switch_Music_HugeWave_2", "Set_Switch_Music_HugeWave"), 52)
        for nm in ("Music_FinalWave", "FinalWave", "HugeWave_2", "Music_HugeWave_2", "HugeWave"):
            _add_sw(secondary_hashes, nm, 40)
    elif phase_clean in ("hugewave2", "wave2"):
        _harvest_event_switch_hashes(("Set_Switch_Music_HugeWave_2", "Set_Switch_Music_HugeWave"), 50)
        for nm in ("Music_HugeWave_2", "HugeWave_2", "Music_HugeWave", "HugeWave"):
            _add_sw(secondary_hashes, nm, 38)
    elif phase_clean in ("hugewave", "flagwave"):
        _harvest_event_switch_hashes(("Set_Switch_Music_HugeWave", "Set_Switch_Zomboss_Wave_1"), 48)
        for nm in ("Music_HugeWave", "HugeWave", "Zomboss_Wave_1", "Wave2"):
            _add_sw(secondary_hashes, nm, 36)
    else:
        _harvest_event_switch_hashes(("Set_Switch_Music_GameStart", "Set_Switch_Zomboss_Wave_1"), 46)
        for nm in ("Music_GameStart", "GameStart", "Main", "Wave1", "Gameplay", "Combat"):
            _add_sw(secondary_hashes, nm, 34)

    def _switches_from_event(ev_nm: str) -> list:
        out = []
        eh = _wwise_fnv1_32(ev_nm)
        queue = list(ev_targets.get(eh) or ())
        seen = set(queue)
        while queue:
            cur = queue.pop(0)
            if cur in switch_trees and cur not in out:
                out.append(cur)
            for nxt in node_to_refs.get(cur) or ():
                if nxt not in seen and len(seen) < 128:
                    seen.add(nxt)
                    queue.append(nxt)
        return out

    zb_switches = _switches_from_event("Play_Zomboss_Music")
    world_switches = _switches_from_event("Play_Music_World")

    if is_zomboss and not is_chooser and not zb_switches:
        eh_zb = _wwise_fnv1_32("Play_Zomboss_Music")
        if eh_zb in ev_map and ev_map[eh_zb]:
            ranked_zb = sorted(ev_map[eh_zb], key=lambda m: _media_byte_size(media_sources, m), reverse=True)
            if ranked_zb:
                return ranked_zb[0]

    candidate_switch_oids = list((zb_switches if (is_zomboss and not is_chooser) else world_switches))
    for soid in (world_switches if (is_zomboss and not is_chooser) else zb_switches):
        if soid not in candidate_switch_oids:
            candidate_switch_oids.append(soid)
    for soid in switch_trees:
        if soid not in candidate_switch_oids:
            candidate_switch_oids.append(soid)

    best_plan = None
    best_leaf_score = -10**9
    for soid in candidate_switch_oids:
        sw_meta = music_switches.get(soid) or {}
        grp_ids = sw_meta.get("group_ids") or ()
        for key_path, leaf_oid in switch_trees.get(soid) or ():
            p_score = sum(primary_hashes.get(k, 0) for k in key_path if k != 0)
            if p_score <= 0:
                continue
            if is_chooser:
                # Strictly forbid combat/outcome switch branches when m_musicState == 1 (Seed Chooser)!
                if any(k in combat_state_ids for k in key_path if k != 0):
                    continue
                s_score = 0
                wildcard_bonus = 0
                unmatched_penalty = 0
                for axis_i, k in enumerate(key_path):
                    gid_axis = grp_ids[axis_i] if axis_i < len(grp_ids) else 0
                    if k == 0:
                        # AkDecisionTree::Resolve (0x183f0cc): key == 0 is the exact wildcard/unset fallback when state == 0!
                        wildcard_bonus += (65 if gid_axis in music_phase_grp_ids else 6)
                    elif k in secondary_hashes:
                        s_score += secondary_hashes[k] + 35
                    elif k in primary_hashes:
                        pass
                    elif gid_axis in music_phase_grp_ids:
                        # Non-combat branch on the music-phase axis -> world's initial pre-battle / Seed Chooser state!
                        s_score += 58
                    else:
                        unmatched_penalty += 14
                total_sc = p_score * 10 + s_score * 3 + wildcard_bonus - unmatched_penalty
            else:
                s_score = sum(secondary_hashes.get(k, 0) for k in key_path if k != 0)
                wildcard_bonus = sum(2 for k in key_path if k == 0)
                unmatched_penalty = sum(
                    12 for k in key_path if k != 0 and k not in primary_hashes and k not in secondary_hashes
                )
                total_sc = p_score * 10 + s_score * 3 + wildcard_bonus - unmatched_penalty

            if total_sc > best_leaf_score:
                plan = _resolve_music_leaf_to_bgm_plan(
                    rt, leaf_oid, active_switches_by_grp, is_chooser, combat_state_ids, music_phase_grp_ids
                )
                if plan is not None:
                    best_leaf_score = total_sc
                    best_plan = plan

    if best_plan is not None:
        return best_plan

    # Direct event target music segment / ranseq fallback (e.g. Jam enter events or direct Play_Music_World target)
    event_candidates = []
    if jam_low and jam_low not in ("none", "jam_none") and not is_chooser:
        mj_enter = mj_od.get("JamsToMusicEnterEvents") if isinstance(mj_od.get("JamsToMusicEnterEvents"), dict) else {}
        if mj_enter.get(jam_low):
            event_candidates.append(str(mj_enter[jam_low]))
    if is_zomboss and not is_chooser:
        event_candidates.append("Play_Zomboss_Music")
    if music_type and not is_chooser:
        mt = str(music_type).strip()
        event_candidates.extend([mt, f"Play_Music_{mt}", f"Play_{mt}"])
    event_candidates.append("Play_Music_World")

    for ev_c in event_candidates:
        eh = _wwise_fnv1_32(ev_c)
        for tgt_oid in (ev_targets.get(eh) or ()):
            plan = _resolve_music_leaf_to_bgm_plan(
                rt, tgt_oid, active_switches_by_grp, is_chooser, combat_state_ids, music_phase_grp_ids
            )
            if plan is not None:
                return plan
        if eh in ev_map and ev_map[eh]:
            ranked = sorted(ev_map[eh], key=lambda m: _media_byte_size(media_sources, m), reverse=True)
            if ranked:
                return ranked[0]

    target_banks = []
    if is_zomboss and not is_chooser:
        target_banks.extend([k for k in bank_media if "ZOMBOSS" in k and "MUSIC" in k])
    for pool in (bank_music, bank_media):
        for bk in pool:
            bk_l = bk.lower()
            if ("music" in bk_l or "global_data" in bk_l or "streamingwaves" in bk_l) and bk not in target_banks:
                target_banks.append(bk)

    for bk in target_banks:
        cands = bank_music.get(bk) or bank_media.get(bk) or []
        ranked = sorted(cands, key=lambda m: _media_byte_size(media_sources, m), reverse=True)
        if ranked and _media_byte_size(media_sources, ranked[0]) >= 16384:
            return ranked[0]
    return None

    cat = rt.get("catalog") or {}
    lmods = cat.get("levelModules") or {}
    stage_clean = str(stage_id or "").strip()
    stage_rec = lmods.get(stage_clean)
    if not stage_rec and isinstance(lmods, dict):
        for k, v in lmods.items():
            if k.lower() == stage_clean.lower():
                stage_rec = v
                break
    stage_od = ((stage_rec or {}).get("obb") or {}).get("objdata") or {}
    music_suffix = str(stage_od.get("MusicSuffix") or "").strip()
    minigame_suffix = str(stage_od.get("MusicSuffixMinigame") or "").strip()

    stage_low = f"{track_key} {stage_id} {music_type} {jam}".lower()
    if not music_suffix:
        for w_cand, w_sfx in (
            ("egypt", "Egypt"), ("pirate", "Pirate"), ("cowboy", "WildWest"), ("west", "WildWest"),
            ("future", "Future"), ("dark", "DarkAges"), ("beach", "Beach"), ("iceage", "IceAge"),
            ("frostbite", "IceAge"), ("lostcity", "LostCity"), ("eighties", "Eighties"), ("80s", "Eighties"),
            ("dino", "Dino"), ("jurassic", "Dino"), ("modern", "Modern"), ("rift", "Modern"),
            ("tutorial", "Tutorial"), ("frontlawn", "Tutorial"),
        ):
            if w_cand in stage_low:
                music_suffix = w_sfx
                break
    if not music_suffix:
        music_suffix = "Tutorial"

    tkey_low = track_key.lower().strip()
    phase_clean = str(phase or "").strip().lower()
    is_zengarden = tkey_low == "zengarden" or tkey_low.startswith("zengarden:") or phase_clean == "zengarden"
    is_zomboss = tkey_low.startswith("zomboss:") or "zomboss" in stage_low
    is_chooser = tkey_low.startswith("chooser:") or phase_clean in ("chooser", "intro", "pregame")
    jam_low = str(jam or "").lower().strip()

    def _pick_direct_event_media(ev_names) -> int | None:
        for ev_nm in ev_names:
            eh = _wwise_fnv1_32(ev_nm)
            cands = list(ev_map.get(eh) or ())
            if not cands:
                for tgt_oid in (ev_targets.get(eh) or ()):
                    for m_id in _collect_node_media_ranked(rt, tgt_oid):
                        if m_id not in cands:
                            cands.append(m_id)
            if cands:
                ranked = sorted(cands, key=lambda m: _media_byte_size(media_sources, m), reverse=True)
                if ranked and _media_byte_size(media_sources, ranked[0]) >= 4096:
                    return ranked[0]
        return None

    # ZenGardenScene (0x70fd78): Play_Zen_Garden_Music
    if is_zengarden:
        zg_mid = _pick_direct_event_media(("Play_Zen_Garden_Music",))
        if zg_mid is not None:
            return zg_mid
        for bk in list(bank_music.keys()) + list(bank_media.keys()):
            if "ZEN" in bk.upper() and ("GARDEN" in bk.upper() or "MUSIC" in bk.upper()):
                cands_zg = bank_music.get(bk) or bank_media.get(bk) or []
                ranked_zg = sorted(cands_zg, key=lambda m: _media_byte_size(media_sources, m), reverse=True)
                if ranked_zg and _media_byte_size(media_sources, ranked_zg[0]) >= 8192:
                    return ranked_zg[0]

    # IntroModule (0x6d39fc): Pre-Battle / Seed Chooser / Intro / Almanac plays Play_UI_Map_Lawn_Start
    # (Play_Music_World @ 0x82289c only starts when LevelStarted fires with Set_Switch_Music_GameStart @ 0x822370)
    if is_chooser and not (jam_low and jam_low not in ("none", "jam_none")) and not is_zomboss:
        ch_mid = _pick_direct_event_media(("Play_UI_Map_Lawn_Start", "Play_LOD_Music_PinataParty_Choose_Loop_Start"))
        if ch_mid is not None:
            return ch_mid
    if not jam_low and track_key.lower().startswith("jam:"):
        jam_low = track_key.split(":", 1)[1].strip().lower()

    jam_switches = dict(_JAM_SWITCH_DEFAULTS)
    mj_rec = lmods.get("MusicalJams") if isinstance(lmods, dict) else None
    mj_od = ((mj_rec or {}).get("obb") or {}).get("objdata") or {}
    if isinstance(mj_od.get("JamsToMusicSwitches"), dict):
        for jk, jv in mj_od["JamsToMusicSwitches"].items():
            if jk and jv:
                jam_switches[str(jk).lower()] = str(jv)

    primary_hashes = {}
    secondary_hashes = {}

    def _add_sw(tbl: dict, name: str, weight: int):
        if name:
            tbl[_wwise_fnv1_32(name)] = max(tbl.get(_wwise_fnv1_32(name), 0), weight)

    if jam_low and jam_low not in ("none", "jam_none"):
        if not jam_low.startswith("jam_"):
            jam_low = f"jam_{jam_low}"
        sw_genre = jam_switches.get(jam_low, "")
        _add_sw(primary_hashes, sw_genre, 100)
        _add_sw(primary_hashes, "Music_MainPath_Eighties", 45)
        _add_sw(primary_hashes, "Eighties", 40)
    elif is_zomboss:
        _add_sw(primary_hashes, f"Zomboss_{music_suffix}", 90)
        _add_sw(primary_hashes, music_suffix, 70)
        _add_sw(primary_hashes, f"Music_MainPath_{music_suffix}", 65)
    elif music_type and str(music_type).strip():
        mt = str(music_type).strip()
        _add_sw(primary_hashes, mt, 95)
        mg_sfx = minigame_suffix or music_suffix
        _add_sw(primary_hashes, f"{mt}_{mg_sfx}", 100)
        _add_sw(primary_hashes, f"Music_{mt}_{mg_sfx}", 100)
        _add_sw(primary_hashes, f"Music_{mt}", 90)
        _add_sw(primary_hashes, mg_sfx, 35)
    else:
        _add_sw(primary_hashes, f"Music_MainPath_{music_suffix}", 85)
        _add_sw(primary_hashes, music_suffix, 75)
        if music_suffix.lower() == "tutorial":
            _add_sw(primary_hashes, "Music_MainPath_FrontLawn", 80)
            _add_sw(primary_hashes, "FrontLawn", 70)

    ev_set_sw = rt.get("audio_event_set_switches") or {}

    def _harvest_event_switch_hashes(ev_names, weight: int):
        for enm in ev_names:
            for _gid, st_id in ev_set_sw.get(_wwise_fnv1_32(enm)) or ():
                if st_id:
                    secondary_hashes[st_id] = max(secondary_hashes.get(st_id, 0), weight)

    phase_low = str(phase or "").strip().lower()
    if is_chooser or phase_low in ("chooser", "intro", "pregame"):
        for nm in ("SeedChooser", "ChooseYourSeeds", "Music_SeedChooser", "Intro", "PreGame", "Choose"):
            _add_sw(secondary_hashes, nm, 34)
    elif phase_low in ("finalwave", "final"):
        _harvest_event_switch_hashes(("Set_Switch_Music_FinalWave", "Set_Switch_Music_HugeWave_2", "Set_Switch_Music_HugeWave"), 42)
        for nm in ("Music_FinalWave", "FinalWave", "HugeWave_2", "Music_HugeWave_2", "HugeWave"):
            _add_sw(secondary_hashes, nm, 36)
    elif phase_low in ("hugewave2", "wave2"):
        _harvest_event_switch_hashes(("Set_Switch_Music_HugeWave_2", "Set_Switch_Music_HugeWave"), 40)
        for nm in ("Music_HugeWave_2", "HugeWave_2", "Music_HugeWave", "HugeWave"):
            _add_sw(secondary_hashes, nm, 34)
    elif phase_low in ("hugewave", "flagwave"):
        _harvest_event_switch_hashes(("Set_Switch_Music_HugeWave", "Set_Switch_Zomboss_Wave_1"), 38)
        for nm in ("Music_HugeWave", "HugeWave", "Zomboss_Wave_1", "Wave2"):
            _add_sw(secondary_hashes, nm, 32)
    else:
        _harvest_event_switch_hashes(("Set_Switch_Music_GameStart", "Set_Switch_Zomboss_Wave_1"), 36)
        for nm in ("Music_GameStart", "GameStart", "LevelStarted", "Main", "Wave1", "Gameplay", "Combat"):
            _add_sw(secondary_hashes, nm, 28)

    def _switches_from_event(ev_nm: str) -> list:
        out = []
        eh = _wwise_fnv1_32(ev_nm)
        queue = list(ev_targets.get(eh) or ())
        seen = set(queue)
        while queue:
            cur = queue.pop(0)
            if cur in switch_trees and cur not in out:
                out.append(cur)
            for nxt in node_to_refs.get(cur) or ():
                if nxt not in seen and len(seen) < 128:
                    seen.add(nxt)
                    queue.append(nxt)
        return out

    zb_switches = _switches_from_event("Play_Zomboss_Music")
    world_switches = _switches_from_event("Play_Music_World")

    if is_zomboss and not zb_switches:
        eh_zb = _wwise_fnv1_32("Play_Zomboss_Music")
        if eh_zb in ev_map and ev_map[eh_zb]:
            ranked_zb = sorted(ev_map[eh_zb], key=lambda m: _media_byte_size(media_sources, m), reverse=True)
            if ranked_zb:
                return ranked_zb[0]
        for bk in list(bank_music.keys()) + list(bank_media.keys()):
            if "ZOMBOSS" in bk.upper() and "MUSIC" in bk.upper():
                cands_zb = bank_music.get(bk) or bank_media.get(bk) or []
                ranked_zb = sorted(cands_zb, key=lambda m: _media_byte_size(media_sources, m), reverse=True)
                if ranked_zb and _media_byte_size(media_sources, ranked_zb[0]) >= 16384:
                    return ranked_zb[0]

    candidate_switch_oids = list(zb_switches if is_zomboss else world_switches)
    for soid in (world_switches if is_zomboss else zb_switches):
        if soid not in candidate_switch_oids:
            candidate_switch_oids.append(soid)
    for soid in switch_trees:
        if soid not in candidate_switch_oids:
            candidate_switch_oids.append(soid)

    best_leaf_oid = None
    best_leaf_score = 0
    for soid in candidate_switch_oids:
        for key_path, leaf_oid in switch_trees.get(soid) or ():
            p_score = sum(primary_hashes.get(k, 0) for k in key_path if k != 0)
            if p_score <= 0:
                continue
            s_score = sum(secondary_hashes.get(k, 0) for k in key_path if k != 0)
            wildcard_bonus = sum(2 for k in key_path if k == 0)
            unmatched_penalty = sum(12 for k in key_path if k != 0 and k not in primary_hashes and k not in secondary_hashes)
            total_sc = p_score * 10 + s_score * 2 + wildcard_bonus - unmatched_penalty
            if total_sc > best_leaf_score:
                mids_for_leaf = _collect_node_media_ranked(rt, leaf_oid)
                if mids_for_leaf:
                    best_leaf_score = total_sc
                    best_leaf_oid = mids_for_leaf[0]

    if best_leaf_oid is not None:
        return best_leaf_oid

    event_candidates = []
    if jam_low and jam_low not in ("none", "jam_none"):
        mj_enter = mj_od.get("JamsToMusicEnterEvents") if isinstance(mj_od.get("JamsToMusicEnterEvents"), dict) else {}
        if mj_enter.get(jam_low):
            event_candidates.append(str(mj_enter[jam_low]))
    if is_zomboss:
        event_candidates.append("Play_Zomboss_Music")
    if music_type:
        mt = str(music_type).strip()
        event_candidates.extend([mt, f"Play_Music_{mt}", f"Play_{mt}"])
    event_candidates.append("Play_Music_World")

    for ev_c in event_candidates:
        eh = _wwise_fnv1_32(ev_c)
        if eh in ev_map and ev_map[eh]:
            ranked = sorted(ev_map[eh], key=lambda m: _media_byte_size(media_sources, m), reverse=True)
            if ranked:
                return ranked[0]

    target_banks = []
    if is_zomboss:
        target_banks.extend([k for k in bank_media if "ZOMBOSS" in k and "MUSIC" in k])
    for pool in (bank_music, bank_media):
        for bk in pool:
            bk_l = bk.lower()
            if ("music" in bk_l or "global_data" in bk_l or "streamingwaves" in bk_l) and bk not in target_banks:
                target_banks.append(bk)

    for bk in target_banks:
        cands = bank_music.get(bk) or bank_media.get(bk) or []
        ranked = sorted(cands, key=lambda m: _media_byte_size(media_sources, m), reverse=True)
        if ranked and _media_byte_size(media_sources, ranked[0]) >= 16384:
            return ranked[0]
    return None


def _ensure_runtime_loaded():
    global _runtime_loaded
    if _runtime_loaded:
        return _runtime_state
    with _runtime_init_lock:
        if _runtime_loaded:
            return _runtime_state
        print("[Solstice Sandbox] Loading OBB catalog, reflection schema, PTX atlases & Wwise audio...", flush=True)
        _boot_stage(0.02, 0.28, "Reading plant, zombie and level data…")
        cat = build_full_catalog()
        ext_sets = cat.pop("extSets")
        _boot_stage(0.28, 0.31, "Opening the OBB image atlases…")
        assets = _get_assets()
        if os.path.isfile(DECOMP_REPORT_PATH):
            with open(DECOMP_REPORT_PATH, "r", encoding="utf-8") as rf:
                decomp_report = json.load(rf)
        else:
            decomp_report = {}

        vgm_bin, ffm_bin = _detect_external_audio_tools()
        _boot_stage(0.31, 0.63, "Indexing the sound banks…")
        audio_idx = _build_wwise_audio_indices()
        wav_index = audio_idx["wav_index"]
        wem_to_wav = audio_idx["wem_to_wav"]
        event_wav_map = audio_idx["event_wav_map"]
        # Enrich catalog plants & zombies directly from PLANTALMANACDATA.json + LAWNSTRINGS-EN-US.json (zero guessing)
        _boot_stage(0.63, 0.65, "Writing almanac text…")
        try:
            _pkg_dir = os.path.join(DECOMP_ROOT_DIR, "obb", "compiled", "rton_json", "PACKAGES")
            _ls_path = os.path.join(_pkg_dir, "LAWNSTRINGS-EN-US.json")
            _pad_path = os.path.join(_pkg_dir, "PLANTALMANACDATA.json")
            _ls_map = {}
            if os.path.isfile(_ls_path):
                with open(_ls_path, "r", encoding="utf-8") as _lf:
                    _lvals = ((json.load(_lf).get("objects") or [{}])[0].get("objdata") or {}).get("LocStringValues") or []
                for _i in range(0, len(_lvals) - 1, 2):
                    if isinstance(_lvals[_i], str):
                        _ls_map[_lvals[_i]] = _lvals[_i + 1]
                        _ls_map[_lvals[_i].upper()] = _lvals[_i + 1]
            _pad_by_type = {}
            if os.path.isfile(_pad_path):
                with open(_pad_path, "r", encoding="utf-8") as _pf:
                    for _pobj in (json.load(_pf).get("objects") or []):
                        _pod = _pobj.get("objdata") or {}
                        _ptn = str(_pod.get("TypeName") or ((_pobj.get("aliases") or [""])[0]) or "").strip().lower()
                        if _ptn:
                            _pad_by_type[_ptn] = _pod.get("AlmanacDataEntries") or []
            def _resolve_loc_str(_raw_key):
                if not _raw_key or not isinstance(_raw_key, str):
                    return ""
                _clean = _raw_key.strip()
                if _clean.startswith("[") and _clean.endswith("]"):
                    _clean = _clean[1:-1]
                return _ls_map.get(_clean) or _ls_map.get(_clean.upper()) or _raw_key
            for _pl in cat.get("plants") or []:
                _pid = str(_pl.get("id") or "").lower()
                _nk = str(_pl.get("nameKey") or _pid).upper()
                if not _pl.get("descriptionHeader"):
                    _pl["descriptionHeader"] = _ls_map.get(f"{_nk}_DESCRIPTION_HEADER") or _ls_map.get(f"{_pid.upper()}_DESCRIPTION_HEADER") or ""
                if not _pl.get("description"):
                    _pl["description"] = _ls_map.get(f"{_nk}_DESCRIPTION") or _ls_map.get(f"{_pid.upper()}_DESCRIPTION") or ""
                if not _pl.get("plantFoodDescription"):
                    _pl["plantFoodDescription"] = _ls_map.get(f"{_nk}_PLANTFOOD") or _ls_map.get(f"{_pid.upper()}_PLANTFOOD") or ""
                _raw_entries = _pad_by_type.get(_pid) or _pad_by_type.get(str(_pl.get("typeName") or "").lower()) or []
                _pl["almanacEntries"] = [
                    {
                        "statName": _e.get("StatName") or "",
                        "statType": _e.get("StatType") or "",
                        "statValue": _e.get("StatValue") or "",
                        "label": _resolve_loc_str(_e.get("TypeStringID") or _e.get("StatNameAlias") or _e.get("StatName") or ""),
                        "valueText": _resolve_loc_str(_e.get("ValueStringID") or "") if _e.get("ValueStringID") else "",
                    }
                    for _e in _raw_entries if isinstance(_e, dict)
                ]
            for _zb in cat.get("zombies") or []:
                _zid = str(_zb.get("id") or "").lower()
                _znk = str(_zb.get("nameKey") or f"ZOMBIE_{_zid}").upper()
                if not _zb.get("descriptionHeader"):
                    _zb["descriptionHeader"] = _ls_map.get(f"{_znk}_DESCRIPTION_HEADER") or _ls_map.get(f"ZOMBIE_{_zid.upper()}_DESCRIPTION_HEADER") or ""
                if not _zb.get("description"):
                    _zb["description"] = _ls_map.get(f"{_znk}_DESCRIPTION") or _ls_map.get(f"ZOMBIE_{_zid.upper()}_DESCRIPTION") or ""
                _zprops = (((_zb.get("obb") or {}).get("props") or {}).get("objdata") or {})
                if "zombieStats" not in _zb:
                    _zb["zombieStats"] = _zprops.get("ZombieStats") or []
        except Exception as _alm_err:
            print("[Solstice Sandbox] Almanac enrichment warning:", _alm_err, flush=True)

        # Expose audioWavFiles & audioEventMap inside catalog so PvZ2AudioManager has O(1) hash->URL lookup
        cat["audioWavFiles"] = wav_index
        cat["audioEventMap"] = event_wav_map
        cat["audioStopMap"] = audio_idx["event_stop_wav_map"]
        cat["audioSwitchEventMap"] = audio_idx["event_switch_wav_map"]

        _boot_stage(0.65, 0.92, "Indexing the game engine files…")
        text_index = []
        _live_engine_dir = os.path.join(STATIC_DIR, "engine")
        if os.path.isdir(_live_engine_dir):
            for _r, _d, _fs in os.walk(_live_engine_dir):
                for _fn in sorted(_fs):
                    if _fn.lower().endswith(".mjs"):
                        text_index.append(
                            "engine/" + os.path.relpath(os.path.join(_r, _fn), _live_engine_dir).replace("\\", "/")
                        )
        _tools_mjs_dir = os.path.join(SANDBOX_DIR, "tools_mjs")
        if os.path.isdir(_tools_mjs_dir):
            for _r, _d, _fs in os.walk(_tools_mjs_dir):
                for _fn in sorted(_fs):
                    if _fn.lower().endswith(".mjs"):
                        text_index.append(
                            "tools_mjs/" + os.path.relpath(os.path.join(_r, _fn), _tools_mjs_dir).replace("\\", "/")
                        )

        if os.path.isdir(DECOMP_ROOT_DIR):
            _text_exts = {".cpp", ".h", ".hpp", ".asm", ".java", ".xml", ".json", ".txt", ".md"}
            for _r, _d, _fs in os.walk(DECOMP_ROOT_DIR):
                for _fn in sorted(_fs):
                    if os.path.splitext(_fn)[1].lower() in _text_exts:
                        text_index.append(
                            os.path.relpath(os.path.join(_r, _fn), DECOMP_ROOT_DIR).replace("\\", "/")
                        )

        decomp_lookup = _build_decomp_lookup_index(DECOMP_ROOT_DIR, set(text_index))

        _runtime_state["catalog"] = cat
        _runtime_state["ext_sets"] = ext_sets
        _runtime_state["assets"] = assets
        _runtime_state["decomp_report"] = decomp_report
        _runtime_state["audio_wav_index"] = wav_index
        _runtime_state["audio_wem_to_wav"] = wem_to_wav
        _runtime_state["audio_media_sources"] = audio_idx["media_sources"]
        _runtime_state["audio_bank_media_ids"] = audio_idx["bank_media_ids"]
        _runtime_state["audio_bank_music_media"] = audio_idx["bank_music_media"]
        _runtime_state["audio_event_media_map"] = audio_idx["event_media_map"]
        _runtime_state["audio_event_wav_map"] = event_wav_map
        _runtime_state["audio_event_stop_wav_map"] = audio_idx["event_stop_wav_map"]
        _runtime_state["audio_event_switch_wav_map"] = audio_idx["event_switch_wav_map"]
        _runtime_state["audio_event_set_switches"] = audio_idx["event_set_switches"]
        _runtime_state["audio_event_play_targets"] = audio_idx["event_play_targets"]
        _runtime_state["audio_switch_tree_map"] = audio_idx["switch_tree_map"]
        _runtime_state["audio_node_to_refs"] = audio_idx["node_to_refs"]
        _runtime_state["audio_node_otypes"] = audio_idx["node_otypes"]
        _runtime_state["audio_sound_to_media"] = audio_idx["sound_to_media"]
        _runtime_state["vgmstream_bin"] = vgm_bin
        _runtime_state["ffmpeg_bin"] = ffm_bin
        _runtime_state["decomp_text_index"] = text_index
        _runtime_state["decomp_lookup"] = decomp_lookup
        _runtime_loaded = True

        print(
            f"[Solstice Sandbox] Ready ({SERVER_BUILD_ID}): {len(cat['plants'])} plants, "
            f"{len(cat['zombies'])} zombies, {len(cat['gridItems'])} grid items, "
            f"{len(cat['stages'])} stages + {len(text_index)} Decompiled Source Files + "
            f"{len(audio_idx['media_sources'])} Wwise Audio Streams ({len(event_wav_map)} mapped events, "
            f"vgmstream={'yes' if vgm_bin else 'no'}, ffmpeg={'yes' if ffm_bin else 'no'}).",
            flush=True,
        )
        return _runtime_state


_LAZY_EXPORTS = {
    "CATALOG": "catalog",
    "EXT_SETS": "ext_sets",
    "ASSETS": "assets",
    "DECOMP_REPORT": "decomp_report",
    "AUDIO_WAV_INDEX": "audio_wav_index",
    "AUDIO_WEM_TO_WAV": "audio_wem_to_wav",
    "AUDIO_EVENT_WAV_MAP": "audio_event_wav_map",
    "DECOMP_TEXT_INDEX": "decomp_text_index",
}


def __getattr__(attr_name):
    key = _LAZY_EXPORTS.get(attr_name)
    if key is not None:
        return _ensure_runtime_loaded()[key]
    raise AttributeError(f"module {__name__!r} has no attribute {attr_name!r}")


def _resolve_schema_path():
    if os.path.isfile(STATIC_SCHEMA_PATH):
        return STATIC_SCHEMA_PATH
    if os.path.isfile(DECOMP_SCHEMA_PATH):
        return DECOMP_SCHEMA_PATH
    return None


def _make_etag(tag_token: str) -> str:
    return f'"{SERVER_BUILD_ID}:{tag_token}"'


def _make_bytes_etag(raw: bytes) -> str:
    crc = zlib.crc32(raw) & 0xFFFFFFFF
    return _make_etag(f"{len(raw)}:{crc:08x}")


def _get_cached_file_bytes(fpath: str):
    st = os.stat(fpath)
    sig = (st.st_mtime_ns, st.st_size)
    with _cache_lock:
        hit = _file_gzip_cache.get(fpath)
        if hit is not None and hit[0] == sig:
            return hit[1], hit[2], hit[3]
    with open(fpath, "rb") as fh:
        raw = fh.read()
    gz = gzip.compress(raw, compresslevel=_gzip_fast_level) if len(raw) > _gzip_threshold_bytes else None
    etag = _make_etag(f"{st.st_mtime_ns}:{st.st_size}")
    with _cache_lock:
        _file_gzip_cache[fpath] = (sig, raw, gz, etag)
    return raw, gz, etag


def _pick_random_level(raw_doc, rel, base, seed=None):
    """A danger room or tick-down entry holds only RandomLevelSet: the game plays one of them at random (a name listed
    twice is twice as likely). Returns the picked level and its path under LEVELS."""
    objs = raw_doc.get("objects") if isinstance(raw_doc, dict) else None
    ld = next((o.get("objdata") or {} for o in objs or [] if isinstance(o, dict) and o.get("objclass") == "LevelDefinition"), None)
    names = ld.get("RandomLevelSet") if ld else None
    if not names or ld.get("Modules"):
        return raw_doc, rel
    pick = str((random.Random(seed) if seed is not None else random).choice(names)).replace("\\", "/").lower()
    for root, _dirs, files in os.walk(base):  # top folder first
        for fn in files:
            r = os.path.relpath(os.path.join(root, fn), base).replace("\\", "/")
            stem = r[:-5].lower() if r.lower().endswith(".json") else ""
            if stem == pick or ("/" not in pick and stem.rsplit("/", 1)[-1] == pick):
                with open(os.path.join(root, fn), "r", encoding="utf-8") as f:
                    return json.load(f), r
    return raw_doc, rel


def _invalidate_catalog_http_cache():
    with _cache_lock:
        _catalog_payload_cache["raw"] = None
        _catalog_payload_cache["gz"] = None
        _catalog_payload_cache["etag"] = None
    if hasattr(PROTECTED_WORKSPACE_FILES, "refresh"):
        try:
            PROTECTED_WORKSPACE_FILES.refresh()
        except Exception:
            pass


def _get_catalog_http_bytes():
    rt = _ensure_runtime_loaded()
    with _cache_lock:
        if _catalog_payload_cache["raw"] is not None:
            return (
                _catalog_payload_cache["raw"],
                _catalog_payload_cache["gz"],
                _catalog_payload_cache["etag"],
            )
    payload = {
        "catalog": rt["catalog"],
        "lawnRect": LAWN_RECT,
        "levels": list_available_levels(),
        "defaultState": default_editor_state(),
        "protectedFiles": sorted(PROTECTED_WORKSPACE_FILES),
        "decompileReport": rt["decomp_report"],
        "audioWavFiles": rt["audio_wav_index"],
        "audioEventMap": rt["audio_event_wav_map"],
        "audioStopMap": rt.get("audio_event_stop_wav_map") or {},
        "audioSwitchEventMap": rt.get("audio_event_switch_wav_map") or {},
        "buildId": SERVER_BUILD_ID,
        "cacheVersion": _get_cache_version(),
    }
    raw = json.dumps(payload, ensure_ascii=False).encode("utf-8")
    gz = gzip.compress(raw, compresslevel=_gzip_fast_level)
    etag = _make_bytes_etag(raw)
    with _cache_lock:
        _catalog_payload_cache["raw"] = raw
        _catalog_payload_cache["gz"] = gz
        _catalog_payload_cache["etag"] = etag
    return raw, gz, etag


def _prewarm_heavy_caches():
    try:
        _get_catalog_http_bytes()
        sp = _resolve_schema_path()
        if sp:
            _get_cached_file_bytes(sp)
        rigs_path = os.path.join(STATIC_DIR, "apk_compiled_rigs.js")
        if os.path.isfile(rigs_path):
            _get_cached_file_bytes(rigs_path)
    except Exception:
        pass


def _find_adb():
    candidates = [
        "adb",
        r"D:\Program Files\Nox\bin\nox_adb.exe",
        r"C:\platform-tools\adb.exe",
    ]
    for c in candidates:
        if c == "adb" or os.path.exists(c):
            try:
                r = subprocess.run([c, "version"], capture_output=True, text=True, timeout=3, **_NO_WINDOW)
                if r.returncode == 0:
                    return c
            except Exception:
                pass
    return None


def _intro_due() -> bool:
    """A copy just installed by the setup plays the intro film once (install.json "intro"); a working copy never does."""
    settings = updater.load_settings(ROOT_DIR)
    return bool(settings and settings.get("intro"))


# The two sounds of the mod's INTRO1 for the first-run film, made from the player's own game data (none of them is in
# this repository): the media that its events "Play_UI_MagicShow_Start" (IntroCinema 0x7819e0) and
# "Play_UI_MagicShow_Logo" (0x780120) play, embedded in these banks. The music is cut where its fade-out ends:
# "Play_UI_MagicShow_End" stops it at 14.25 s over 4 s.
_INTRO_SOUNDS = {"music.ogg": ("STREAMINGWAVES.BNK", 87945582, 18500.0),
                 "logo.ogg": ("AUDIO_ALWAYS_LOADED.BNK", 497098571, None)}
_intro_sound_cache = {}


def _bank_media(bank_path: str, media_id: int) -> bytes:
    """One file embedded in a soundbank (its DIDX / DATA chunks), without loading the whole bank."""
    with open(bank_path, "rb") as fh:
        if fh.read(4) != b"BKHD":  # a zlib-wrapped bank
            fh.seek(0)
            fh = io.BytesIO(_maybe_inflate_zlib(fh.read()))
        fh.seek(0)
        entry = data_at = None
        while True:
            head = fh.read(8)
            if len(head) < 8:
                break
            chunk, size = struct.unpack("<4sI", head)
            body = fh.tell()
            if chunk == b"DIDX":
                index = fh.read(size)
                for i in range(0, len(index) - 11, 12):
                    mid, offset, length = struct.unpack_from("<III", index, i)
                    if mid == media_id:
                        entry = (offset, length)
            elif chunk == b"DATA":
                data_at = body
            fh.seek(body + size)
        if entry is None or data_at is None:
            return b""
        fh.seek(data_at + entry[0])
        return fh.read(entry[1])


def _intro_sound(name: str) -> bytes:
    """music.ogg / logo.ogg of the intro film, or b"" without the game data. Needs no loaded runtime."""
    if name not in _intro_sound_cache:
        bank, media_id, end_ms = _INTRO_SOUNDS[name]
        for root in (os.path.join(DECOMP_ROOT_DIR, "obb", "raw"), os.path.join(ROOT_DIR, "unpacked_obb"),
                     os.path.join(SANDBOX_DIR, "unpacked_obb")):
            path = os.path.join(root, "SOUNDBANKS", bank)
            if os.path.isfile(path):
                raw = _bank_media(path, media_id)
                sound = _decode_wem_bytes_to_wav(raw, "intro_%d" % media_id, trim_end_ms=end_ms) if raw else b""
                if sound:
                    _intro_sound_cache[name] = sound
                    break
    return _intro_sound_cache.get(name, b"")


def _boot_runtime():
    """Load everything behind the loading screen: the OBB runtime, then the packed catalog."""
    try:
        _ensure_runtime_loaded()
        _boot_stage(0.92, 0.99, "Packing the catalog…")
        _prewarm_heavy_caches()
        _boot_stage(1.0, 1.0, "Server ready")
        _boot_state["ready"] = True
    except Exception as exc:  # shown on the loading screen; the console window may be hidden
        _boot_state["error"] = "%s: %s" % (type(exc).__name__, exc)
        import traceback
        traceback.print_exc()


class ReusableThreadingHTTPServer(ThreadingHTTPServer):
    # CRITICAL Windows Winsock rule: SO_REUSEADDR on Windows allows two processes to double-bind the SAME active port!
    # Keep allow_reuse_address enabled ONLY on POSIX (TIME_WAIT reuse) and enforce SO_EXCLUSIVEADDRUSE on Windows.
    allow_reuse_address = os.name != "nt"
    daemon_threads = True
    # The page opens many connections at once while the OBB is still loading; with the default backlog of 5 the
    # server refused some of them (the loading screen lost its script and its icon).
    request_queue_size = 128

    def server_bind(self):
        if os.name == "nt" and hasattr(socket, "SO_EXCLUSIVEADDRUSE"):
            try:
                self.socket.setsockopt(socket.SOL_SOCKET, socket.SO_EXCLUSIVEADDRUSE, 1)
            except OSError:
                pass
        super().server_bind()


class SandboxHandler(BaseHTTPRequestHandler):
    def log_message(self, fmt, *args):
        pass

    def _if_none_match_hit(self, etag: str) -> bool:
        if not etag:
            return False
        inm = self.headers.get("If-None-Match")
        if not inm:
            return False
        for tok in inm.split(","):
            cleaned = tok.strip()
            if cleaned.startswith("W/"):
                cleaned = cleaned.replace("W/", "", 1).strip()
            if cleaned == etag:
                return True
        return False

    def _send_bytes(
        self,
        raw: bytes,
        content_type: str,
        status=200,
        gz: bytes = None,
        cache_control="no-cache, must-revalidate",
        etag: str = None,
    ):
        try:
            if status == 200 and etag and self._if_none_match_hit(etag):
                self.send_response(304)
                self.send_header("Cache-Control", cache_control)
                self.send_header("ETag", etag)
                self.end_headers()
                return

            ae = self.headers.get("Accept-Encoding", "")
            use_gzip = "gzip" in ae and (gz is not None or len(raw) > _gzip_threshold_bytes)
            if use_gzip:
                body = gz if gz is not None else gzip.compress(raw, compresslevel=_gzip_fast_level)
                self.send_response(status)
                self.send_header("Content-Type", content_type)
                self.send_header("Content-Encoding", "gzip")
                self.send_header("Vary", "Accept-Encoding")
            else:
                body = raw
                self.send_response(status)
                self.send_header("Content-Type", content_type)
            self.send_header("Content-Length", str(len(body)))
            self.send_header("Cache-Control", cache_control)
            if etag:
                self.send_header("ETag", etag)
            self.end_headers()
            self.wfile.write(body)
        except (ConnectionAbortedError, ConnectionResetError, BrokenPipeError):
            pass

    def _send_json_bytes(
        self,
        raw: bytes,
        status=200,
        gz: bytes = None,
        cache_control="no-cache, must-revalidate",
        etag: str = None,
    ):
        self._send_bytes(
            raw,
            "application/json; charset=utf-8",
            status=status,
            gz=gz,
            cache_control=cache_control,
            etag=etag,
        )

    def _send_json(self, payload, status=200, cache_control="no-store, no-cache, must-revalidate", etag: str = None):
        raw = json.dumps(payload, ensure_ascii=False).encode("utf-8")
        self._send_json_bytes(raw, status=status, cache_control=cache_control, etag=etag)

    def _read_body_json(self):
        length = int(self.headers.get("Content-Length", "0"))
        body = self.rfile.read(length) if length > 0 else b"{}"
        return json.loads(body.decode("utf-8"))

    def _send_video_file(self, fpath: str, content_type: str):
        def read(start, end):
            with open(fpath, "rb") as fh:
                fh.seek(start)
                return fh.read(end - start + 1)
        self._send_ranged(os.path.getsize(fpath), read, content_type)

    def _send_ranged(self, total: int, read, content_type: str):
        """Bytes with ranges (the intro film and its sounds): Safari plays no video without them, and a player can only
        jump into a file that is served in parts. read(start, end) returns the bytes start..end."""
        start, end, status = 0, total - 1, 200
        m = re.match(r"bytes=(\d*)-(\d*)$", self.headers.get("Range", ""))
        if m and (m.group(1) or m.group(2)):
            if m.group(1):
                start = int(m.group(1))
                if m.group(2):
                    end = min(end, int(m.group(2)))
            else:  # "bytes=-N": the last N bytes
                start = max(0, total - int(m.group(2)))
            if start > end:
                self.send_response(416)
                self.send_header("Content-Range", f"bytes */{total}")
                self.send_header("Content-Length", "0")
                self.end_headers()
                return
            status = 206
        body = read(start, end)
        try:
            self.send_response(status)
            self.send_header("Content-Type", content_type)
            self.send_header("Accept-Ranges", "bytes")
            if status == 206:
                self.send_header("Content-Range", f"bytes {start}-{end}/{total}")
            self.send_header("Content-Length", str(len(body)))
            self.send_header("Cache-Control", "no-cache, must-revalidate")
            self.end_headers()
            self.wfile.write(body)
        except (ConnectionAbortedError, ConnectionResetError, BrokenPipeError):
            pass

    def _send_audio_wav_bytes(self, wav_bytes: bytes, head_only: bool = False, extra_headers: dict = None):
        if not wav_bytes or len(wav_bytes) <= 44:
            self.send_error(404)
            return
        total = len(wav_bytes)
        range_hdr = self.headers.get("Range", "")
        start = 0
        end = total - 1
        status = 200
        if range_hdr.startswith("bytes="):
            m = re.match(r"bytes=(\d*)-(\d*)", range_hdr)
            if m:
                s_str, e_str = m.group(1), m.group(2)
                if s_str:
                    start = min(total - 1, int(s_str))
                if e_str:
                    end = min(total - 1, int(e_str))
                if start <= end:
                    status = 206
        chunk = wav_bytes[start : end + 1]
        self.send_response(status)
        mime_ct = "audio/ogg" if wav_bytes.startswith(b"OggS") else "audio/wav"
        self.send_header("Content-Type", mime_ct)
        self.send_header("Accept-Ranges", "bytes")
        if status == 206:
            self.send_header("Content-Range", f"bytes {start}-{end}/{total}")
        self.send_header("Content-Length", str(len(chunk)))
        self.send_header("Cache-Control", "public, max-age=3600")
        if isinstance(extra_headers, dict):
            for hk, hv in extra_headers.items():
                if hk and hv is not None and hv != "":
                    self.send_header(str(hk), str(hv))
        self.end_headers()
        if not head_only:
            try:
                self.wfile.write(chunk)
            except (ConnectionAbortedError, ConnectionResetError, BrokenPipeError):
                pass

    def do_HEAD(self):
        parsed = urlparse(self.path)
        path = parsed.path
        segs = [s for s in path.split("/") if s]
        if path in ("/api/health", "/api/catalog", "/api/audio/status"):
            self.send_response(200)
            self.send_header("Content-Type", "application/json; charset=utf-8")
            self.send_header("Cache-Control", "no-store, no-cache, must-revalidate")
            self.send_header("Content-Length", "0")
            self.end_headers()
            return
        if len(segs) >= 3 and segs[0] == "api" and segs[1] == "audio":
            self._handle_audio_request(segs, parse_qs(parsed.query), head_only=True)
            return
        if path in ("/", "/index.html"):
            fpath = os.path.join(STATIC_DIR, "index.html")
        else:
            fpath = os.path.normpath(os.path.join(STATIC_DIR, path.lstrip("/")))
            if not fpath.startswith(os.path.normpath(STATIC_DIR)):
                self.send_error(403)
                return
        if os.path.isfile(fpath):
            ctype = "application/javascript" if fpath.endswith(".mjs") else mimetypes.guess_type(fpath)[0]
            self.send_response(200)
            self.send_header("Content-Type", ctype or "application/octet-stream")
            self.send_header("Content-Length", str(os.path.getsize(fpath)))
            self.end_headers()
            return
        self.send_response(404)
        self.send_header("Content-Length", "0")
        self.end_headers()

    def _handle_audio_request(self, segs, qs, head_only: bool = False):
        rt = _ensure_runtime_loaded()
        sub = segs[2] if len(segs) >= 3 else ""
        if sub == "status":
            self._send_json({
                "ok": True,
                "events": True,
                "bgm": True,
                "wavBaseRoute": "/api/audio/wav/",
                "wavCount": len(rt.get("audio_wav_index") or []),
                "mediaCount": len(rt.get("audio_media_sources") or {}),
                "mappedEventCount": len(rt.get("audio_event_media_map") or {}),
                "hasPurePythonVorbis": True,
                "hasVgmstream": bool(rt.get("vgmstream_bin")),
                "hasFfmpeg": bool(rt.get("ffmpeg_bin")),
            })
            return

        if sub == "music_graph":
            self._send_json(_music_graph())
            return

        if sub == "sfx_graph":
            self._send_json(_sfx_graph())
            return

        if sub == "wav" and len(segs) >= 4:
            rel = unquote("/".join(segs[3:])).replace("\\", "/").lstrip("/")
            if rel.startswith("__wem__/"):
                m_stem = os.path.splitext(os.path.basename(rel))[0]
                if m_stem.isdigit():
                    wav_bytes = _resolve_media_id_to_wav_bytes(rt, int(m_stem))
                    self._send_audio_wav_bytes(wav_bytes, head_only=head_only)
                    return
            full = os.path.normpath(os.path.join(DECOMP_AUDIO_DIR, rel))
            if full.startswith(os.path.normpath(DECOMP_AUDIO_DIR)):
                if os.path.isfile(full) and full.lower().endswith(".wav"):
                    with open(full, "rb") as wf:
                        wav_bytes = wf.read()
                    self._send_audio_wav_bytes(wav_bytes, head_only=head_only)
                    return
                if os.path.isfile(full) and full.lower().endswith(".wem"):
                    with open(full, "rb") as wf:
                        raw_wem = wf.read()
                    wav_bytes = _decode_wem_bytes_to_wav(raw_wem, f"rel_{os.path.splitext(os.path.basename(full))[0]}", rt=rt)
                    self._send_audio_wav_bytes(wav_bytes, head_only=head_only)
                    return
                # Check sibling .wem if .wav requested
                wem_alt = os.path.splitext(full)[0] + ".wem"
                if os.path.isfile(wem_alt):
                    with open(wem_alt, "rb") as wf:
                        raw_wem = wf.read()
                    wav_bytes = _decode_wem_bytes_to_wav(raw_wem, f"rel_{os.path.splitext(os.path.basename(wem_alt))[0]}", rt=rt)
                    self._send_audio_wav_bytes(wav_bytes, head_only=head_only)
                    return
            stem = os.path.splitext(os.path.basename(rel))[0]
            if stem.isdigit():
                wav_bytes = _resolve_media_id_to_wav_bytes(rt, int(stem))
                if wav_bytes:
                    self._send_audio_wav_bytes(wav_bytes, head_only=head_only)
                    return
            self.send_error(404)
            return

        if sub == "wem" and len(segs) >= 4:
            raw_id = os.path.splitext(unquote(segs[3]))[0]
            if raw_id.isdigit():
                try:
                    t_s = float((qs.get("s") or ["0"])[0])
                    t_e = float((qs.get("e") or ["0"])[0])
                except ValueError:
                    t_s, t_e = 0.0, 0.0
                wav_bytes = _resolve_media_id_to_wav_bytes(
                    rt,
                    int(raw_id),
                    trim_start_ms=t_s if t_s > 0 else None,
                    trim_end_ms=t_e if t_e > 0 else None,
                )
                self._send_audio_wav_bytes(wav_bytes, head_only=head_only)
                return
            self.send_error(404)
            return

        if sub == "event" and len(segs) >= 4:
            ev_name = unquote("/".join(segs[3:]))
            sw_hint = (qs.get("sw") or [""])[0]
            mids = _resolve_audio_event_to_media_ids(rt, ev_name, switch_hint=sw_hint)
            if not mids:
                self.send_error(404)
                return
            try:
                v_idx = int((qs.get("i") or ["0"])[0])
            except ValueError:
                v_idx = 0
            ordered = [mids[v_idx % len(mids)]] + [m for idx_m, m in enumerate(mids) if idx_m != (v_idx % len(mids))]
            for mspec in ordered:
                wav_bytes = _resolve_bgm_spec_to_bytes(rt, mspec)
                if wav_bytes and len(wav_bytes) > 44:
                    self._send_audio_wav_bytes(wav_bytes, head_only=head_only)
                    return
            self.send_error(404)
            return

        if sub == "bgm":
            track_k = (qs.get("track") or [""])[0]
            stage_k = (qs.get("stage") or [""])[0]
            music_k = (qs.get("music") or [""])[0]
            jam_k = (qs.get("jam") or [""])[0]
            phase_k = (qs.get("phase") or [""])[0]
            mspec = _resolve_bgm_to_media_id(rt, track_k, stage_k, music_k, jam_k, phase=phase_k)
            if mspec is not None:
                bgm_hdrs = {}
                if isinstance(mspec, dict):
                    if mspec.get("loop_start_sec") is not None:
                        bgm_hdrs["X-Bgm-Loop-Start"] = f"{float(mspec['loop_start_sec']):.4f}"
                    if mspec.get("loop_end_sec") is not None:
                        bgm_hdrs["X-Bgm-Loop-End"] = f"{float(mspec['loop_end_sec']):.4f}"
                    if mspec.get("intro_url"):
                        bgm_hdrs["X-Bgm-Intro-Url"] = str(mspec["intro_url"])
                wav_bytes = _resolve_bgm_spec_to_bytes(rt, mspec)
                if wav_bytes and len(wav_bytes) > 44:
                    self._send_audio_wav_bytes(wav_bytes, head_only=head_only, extra_headers=bgm_hdrs)
                    return
            self.send_error(404)
            return

        self.send_error(404)

    def do_GET(self):
        global _bye_at
        _bye_at = None
        parsed = urlparse(self.path)
        path = parsed.path
        qs = parse_qs(parsed.query)
        segs = [s for s in path.split("/") if s]

        if path == "/api/update":
            # installed copies only: what is installed, whether updating is on, and with check=1 whether GitHub is ahead
            self._send_json(updater.status(ROOT_DIR, check=qs.get("check") == ["1"]), status=200)
            return

        if len(segs) == 3 and segs[:2] == ["api", "intro"] and segs[2] in _INTRO_SOUNDS:
            sound = _intro_sound(segs[2])
            if sound:
                self._send_ranged(len(sound), lambda a, b: sound[a:b + 1], "audio/ogg")
            else:
                self.send_error(404)
            return

        if path == "/api/bot/version":
            payload = {"engine": bot_engine_version(), "serverBuild": SERVER_BUILD_ID}
            if qs.get("schema", [""])[0] == "6":
                # Fail closed for geometry collection when reflection/stage
                # classification is incomplete, e.g. after a cloud restart.
                # A terminal victory with a reduced catalog is not evidence
                # for the actual mod's geometry.
                cat = _ensure_runtime_loaded().get("catalog", {})
                data = {"reflection": bool(((cat.get("catalogMeta") or {}).get("schema") or {}).get("available")),
                        "stages": len(cat.get("stages") or []),
                        "plants": len(cat.get("plants") or []),
                        "zombies": len(cat.get("zombies") or []),
                        "gridItems": len(cat.get("gridItems") or [])}
                data["valid"] = data["reflection"] and all(data[k]>0 for k in ("stages","plants","zombies","gridItems"))
                payload["geometryCatalog"] = data
            self._send_json(payload, cache_control="no-store")
            return

        if path == "/api/health":
            self._send_json(
                {
                    "ok": True,
                    "pid": os.getpid(),
                    "buildId": SERVER_BUILD_ID,
                    "cacheVersion": _get_cache_version(),
                    "boot": dict(_boot_state),
                    "intro": _intro_due(),
                },
                status=200,
                cache_control="no-store, no-cache, must-revalidate",
            )
            return

        if path == "/api/catalog":
            raw, gz, etag = _get_catalog_http_bytes()
            self._send_json_bytes(
                raw,
                status=200,
                gz=gz,
                cache_control="no-cache, must-revalidate",
                etag=etag,
            )
            return

        if path == "/api/schema":
            schema_path = _resolve_schema_path()
            if not schema_path:
                self._send_json({"error": "compiled_editor_schema.json not found"}, 404)
                return
            raw, gz, etag = _get_cached_file_bytes(schema_path)
            self._send_json_bytes(
                raw,
                status=200,
                gz=gz,
                cache_control="no-cache, must-revalidate",
                etag=etag,
            )
            return

        if segs[:1] != ["api"]:  # the page's own files: never wait for the OBB load (the loading screen is one)
            rt, assets = None, None
        elif not _runtime_loaded and (segs[:2] == ["api", "font"] or segs[:3] == ["api", "asset", "ui"]):
            rt, assets = None, _get_assets()
        else:
            rt = _ensure_runtime_loaded()
            assets = rt["assets"]

        if path == "/api/fonts":
            try:
                raw = json.dumps(assets.font_table(), ensure_ascii=False).encode("utf-8")
                self._send_json_bytes(
                    raw,
                    status=200,
                    cache_control="no-cache, must-revalidate",
                    etag=_make_bytes_etag(raw),
                )
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
            return

        if len(segs) >= 3 and segs[0] == "api" and segs[1] == "stage_layout":
            stage_raw = unquote("/".join(segs[slice(2, None)]))
            stage_id = os.path.splitext(stage_raw)[0] if stage_raw.lower().endswith(".json") else stage_raw
            try:
                raw = json.dumps(assets.get_stage_layout(stage_id), ensure_ascii=False).encode("utf-8")
                self._send_json_bytes(
                    raw,
                    status=200,
                    cache_control="no-cache, must-revalidate",
                    etag=_make_bytes_etag(raw),
                )
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
            return

        if path == "/api/decompiled/status":
            self._send_json({
                "report": rt["decomp_report"],
                "totalIndexedSourceFiles": len(rt["decomp_text_index"]),
                "audioWavCount": len(rt["audio_wav_index"]),
            })
            return

        if path == "/api/decompiled/search":
            q = (qs.get("q") or [""])[0] or ""
            cat = (qs.get("cat") or ["all"])[0] or "all"
            try:
                raw_lim = int((qs.get("limit") or [str(_default_decomp_search_limit)])[0])
            except ValueError:
                raw_lim = _default_decomp_search_limit
            limit = min(_max_decomp_search_limit, max(10, raw_lim))
            self._send_json(_search_decompiled_index(rt, q, cat, limit))
            return

        if path == "/api/decompiled/read":
            rel = ((qs.get("rel") or [""])[0] or "").replace("\\", "/").lstrip("/")
            if rel.startswith("engine/"):
                valid_root = os.path.normpath(os.path.join(STATIC_DIR, "engine"))
                full = os.path.normpath(os.path.join(valid_root, rel[len("engine/"):]))
            elif rel.startswith("tools_mjs/"):
                valid_root = os.path.normpath(os.path.join(SANDBOX_DIR, "tools_mjs"))
                full = os.path.normpath(os.path.join(valid_root, rel[len("tools_mjs/"):]))
            else:
                valid_root = os.path.normpath(DECOMP_ROOT_DIR)
                full = os.path.normpath(os.path.join(DECOMP_ROOT_DIR, rel))
            if not full.startswith(valid_root) or not os.path.isfile(full):
                self._send_json({"error": f"Không tìm thấy tệp dịch ngược: {rel}"}, 404)
                return
            sz = os.path.getsize(full)
            full_flag = ((qs.get("full") or ["0"])[0] or "0") == "1"
            with open(full, "r", encoding="utf-8", errors="replace") as rf:
                content = rf.read() if full_flag else rf.read(_preview_byte_cap)
            line_cnt = content.count("\n") + (1 if content else 0)
            self._send_json({
                "rel": rel,
                "size": sz,
                "lineCount": line_cnt,
                "truncated": (not full_flag) and sz > _preview_byte_cap,
                "previewCap": _preview_byte_cap,
                "content": content,
            })
            return

        if len(segs) >= 3 and segs[0] == "api" and segs[1] == "audio":
            self._handle_audio_request(segs, qs, head_only=False)
            return

        if len(segs) >= 3 and segs[0] == "api" and segs[1] == "font":
            raw_name = os.path.splitext(unquote("/".join(segs[slice(2, None)])))[0]
            try:
                ttf_bytes = assets.get_font_ttf(raw_name)
                if not ttf_bytes:
                    self.send_error(404)
                    return
                self._send_bytes(
                    ttf_bytes,
                    "font/ttf",
                    status=200,
                    cache_control="no-cache, must-revalidate",
                    etag=_make_bytes_etag(ttf_bytes),
                )
                return
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
                return

        if len(segs) >= 3 and segs[0] == "api" and segs[1] == "atlas":
            raw_name = os.path.splitext(unquote("/".join(segs[slice(2, None)])))[0]
            try:
                img_bytes = assets.get_atlas_png(raw_name)
                self._send_bytes(
                    img_bytes,
                    "image/png",
                    status=200,
                    cache_control="no-cache, must-revalidate",
                    etag=_make_bytes_etag(img_bytes),
                )
                return
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
                return

        if len(segs) >= 4 and segs[0] == "api" and segs[1] == "pam":
            kind = segs[2]
            raw_name = os.path.splitext(unquote("/".join(segs[slice(3, None)])))[0]
            frames_param = (qs.get("frames") or ["1"])[0]
            include_frames = frames_param != "0"
            try:
                pam_bytes = assets.get_pam_json(kind, raw_name, include_frames=include_frames)
                self._send_json_bytes(
                    pam_bytes,
                    status=200,
                    cache_control="no-cache, must-revalidate",
                    etag=_make_bytes_etag(pam_bytes),
                )
                return
            except (ConnectionAbortedError, ConnectionResetError, BrokenPipeError):
                return
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
                return

        if len(segs) >= 4 and segs[0] == "api" and segs[1] == "asset":
            kind = segs[2]
            raw_name = os.path.splitext(unquote("/".join(segs[slice(3, None)])))[0]
            try:
                if kind == "plant":
                    img_bytes, ctype = assets.get_plant_png(raw_name), "image/png"
                elif kind == "zombie":
                    img_bytes, ctype = assets.get_zombie_png(raw_name), "image/png"
                elif kind == "grid":
                    img_bytes, ctype = assets.get_grid_png(raw_name), "image/png"
                elif kind == "ui":
                    img_bytes, ctype = assets.get_ui_png(raw_name), "image/png"
                elif kind == "sprite":
                    img_bytes, ctype = assets.get_sprite_png(raw_name), "image/png"
                elif kind == "stage":
                    raw_native = ((qs.get("native") or ["0"])[0] or "0") == "1"
                    img_bytes, ctype = assets.get_stage_jpg(raw_name, raw_native=raw_native), "image/jpeg"
                else:
                    self.send_error(404)
                    return
                self._send_bytes(
                    img_bytes,
                    ctype,
                    status=200,
                    cache_control="no-cache, must-revalidate",
                    etag=_make_bytes_etag(img_bytes),
                )
                return
            except (ConnectionAbortedError, ConnectionResetError, BrokenPipeError):
                return
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
                return

        if path == "/api/levels/list":
            self._send_json(list_available_levels(), cache_control="no-cache, must-revalidate")
            return

        if path == "/api/levels/load":
            src = (qs.get("source") or ["workspace"])[0]
            rel = (qs.get("path") or [""])[0].replace("\\", "/").lstrip("/")
            base = ROOT_DIR if src == "workspace" else OBB_LEVELS_DIR
            full = os.path.normpath(os.path.join(base, rel))
            if not full.startswith(os.path.normpath(base)) or not os.path.isfile(full):
                self._send_json({"error": f"Không tìm thấy file: {rel}"}, 404)
                return
            try:
                with open(full, "r", encoding="utf-8") as f:
                    raw_doc = json.load(f)
                if src == "obb":
                    seed = (qs.get("botSeed") or [None])[0]
                    if seed is not None:
                        seed = int(seed)
                        if not 0 <= seed < 3_000_000_000:
                            raise ValueError("botSeed out of bounds")
                    raw_doc, rel = _pick_random_level(raw_doc, rel, base, seed)
                state = import_level_json(raw_doc)
                source_fingerprint = hashlib.sha256(json.dumps(
                    state, sort_keys=True, separators=(",", ":"), ensure_ascii=False
                ).encode("utf-8")).hexdigest()
                clean_doc = (
                    state.get("source")
                    if isinstance(state, dict) and state.get("source") is not None
                    else strip_comments(raw_doc)
                )
                report = validate_level_json(clean_doc, rt["ext_sets"])
                self._send_json({
                    "state": state,
                    "rawJson": raw_doc,
                    "sourceFingerprint": source_fingerprint,
                    "validation": report,
                    "source": src,
                    "path": rel,
                })
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
            return

        if path in ("/", "/index.html"):
            fpath = os.path.join(STATIC_DIR, "index.html")
        elif path in BOT_FILES:
            fpath = os.path.join(SANDBOX_DIR, path.lstrip("/"))
        else:
            rel_s = path.lstrip("/")
            fpath = os.path.normpath(os.path.join(STATIC_DIR, rel_s))
            if not fpath.startswith(os.path.normpath(STATIC_DIR)):
                self.send_error(403)
                return

        if not os.path.isfile(fpath):
            self.send_error(404)
            return

        ctype, _ = mimetypes.guess_type(fpath)
        if ctype and ctype.startswith("video/"):
            self._send_video_file(fpath, ctype)
            return
        full_ctype = (ctype or "application/octet-stream") + (
            "; charset=utf-8" if fpath.endswith((".html", ".js", ".mjs", ".css", ".json")) else ""
        )
        raw, gz, etag = _get_cached_file_bytes(fpath)
        self._send_bytes(
            raw,
            full_ctype,
            status=200,
            gz=gz,
            cache_control="no-cache, must-revalidate",
            etag=etag,
        )

    def do_POST(self):
        global _bye_at
        parsed = urlparse(self.path)
        path = parsed.path
        if path == "/api/bye":
            _bye_at = time.time()
            self._send_json({"ok": True}, status=200)
            return
        _bye_at = None

        if path == "/api/intro-seen":  # the first-run film has played to its end: do not play it again
            try:
                settings = updater.load_settings(ROOT_DIR)
                if settings and settings.get("intro"):
                    settings["intro"] = False
                    updater.save_settings(ROOT_DIR, settings)
                self._send_json({"ok": True}, status=200)
            except OSError as exc:
                self._send_json({"ok": False, "error": str(exc)}, status=500)
            return

        if path == "/api/update":
            try:
                ok = updater.set_auto_update(ROOT_DIR, bool(self._read_body_json().get("autoUpdate")))
                self._send_json(dict(updater.status(ROOT_DIR), ok=ok), status=200)
            except (OSError, ValueError, AttributeError) as exc:
                self._send_json({"ok": False, "error": str(exc)}, status=400)
            return

        if path == "/api/shutdown":
            client_ip = self.client_address[0] if self.client_address else ""
            if client_ip not in ("127.0.0.1", "::1"):
                self._send_json({"ok": False, "error": "Forbidden"}, status=403)
                return
            self._send_json({"ok": True, "pid": os.getpid(), "buildId": SERVER_BUILD_ID}, status=200)
            threading.Thread(target=self.server.shutdown, daemon=True).start()
            return

        rt = _ensure_runtime_loaded()
        ext_sets = rt["ext_sets"]

        if path == "/api/levels/compile":
            try:
                body = self._read_body_json()
                state = body.get("state") or default_editor_state()
                compile_report = {}
                doc = compile_level_json(state, report=compile_report)
                report = validate_level_json(doc, ext_sets)
                self._send_json({
                    "levelJson": doc,
                    "validation": report,
                    "compileReport": compile_report,
                })
            except Exception as e:
                self._send_json({"error": str(e)}, 400)
            return

        if path == "/api/levels/import_raw":
            try:
                body = self._read_body_json()
                raw_doc = body.get("levelJson")
                if isinstance(raw_doc, str):
                    raw_doc = json.loads(raw_doc)
                state = import_level_json(raw_doc)
                clean_doc = (
                    state.get("source")
                    if isinstance(state, dict) and state.get("source") is not None
                    else strip_comments(raw_doc)
                )
                report = validate_level_json(clean_doc, ext_sets)
                self._send_json({"state": state, "validation": report})
            except Exception as e:
                self._send_json({"error": str(e)}, 400)
            return

        if path == "/api/danger_room/generate":
            # one Danger Room level of a run: {path: the world's entry level, level, seed, plants,
            # cards: {mowers, plantFood, maxPlantFood} to get the reward cards offered before this level}
            try:
                body = self._read_body_json()
                rel = str(body.get("path") or "").replace("\\", "/").lstrip("/")
                full = os.path.normpath(os.path.join(OBB_LEVELS_DIR, rel))
                if not full.startswith(os.path.normpath(OBB_LEVELS_DIR) + os.sep) or not os.path.isfile(full):
                    self._send_json({"error": f"Không tìm thấy file: {rel}"}, 404)
                    return
                with open(full, "r", encoding="utf-8") as f:
                    entry = json.load(f)
                doc, info = danger_room.generate(entry, level=body.get("level") or 1, seed=body.get("seed"),
                                                 plants=body.get("plants"))
                offer = body.get("cards")
                if isinstance(offer, dict):
                    info["cards"] = danger_room.reward_cards(
                        doc, info["plants"], int(offer.get("mowers", 5)), int(offer.get("plantFood", 0)),
                        int(offer.get("maxPlantFood", 3)), info["seed"] + 1)
                state = import_level_json(doc)
                clean_doc = (
                    state.get("source")
                    if isinstance(state, dict) and state.get("source") is not None
                    else strip_comments(doc)
                )
                report = validate_level_json(clean_doc, ext_sets)
                self._send_json({"state": state, "rawJson": doc, "validation": report, "source": "obb",
                                 "path": rel, "dangerRoom": info})
            except Exception as e:
                self._send_json({"error": str(e)}, 400)
            return

        if path == "/api/levels/save":
            try:
                body = self._read_body_json()
                fname = os.path.basename((body.get("filename") or "Custom_Sandbox.json").strip())
                if not fname.lower().endswith(".json"):
                    fname += ".json"
                if fname.lower() in ("install.json", "payload.json"):  # an installed copy's own records
                    self._send_json({"error": f"File '{fname}' là tệp của bộ cài. Hãy lưu sang tên khác."}, 400)
                    return
                if fname.lower() in PROTECTED_WORKSPACE_FILES and not body.get("allowOverwriteProtected"):
                    self._send_json({
                        "error": f"File '{fname}' nằm trong danh sách bảo vệ. Hãy lưu sang tên mới (ví dụ Custom_Sandbox.json)."
                    }, 400)
                    return
                compile_report = {
                    "warnings": [],
                    "deletedObjects": [],
                    "createdObjects": [],
                    "objectIndexMap": {},
                }
                if body.get("levelJson") is not None:
                    doc = body.get("levelJson")
                    if isinstance(doc, str):
                        doc = json.loads(doc)
                    doc = strip_comments(doc)
                else:
                    doc = compile_level_json(body.get("state") or default_editor_state(), report=compile_report)
                report = validate_level_json(doc, ext_sets)
                out_path = os.path.join(ROOT_DIR, fname)
                with open(out_path, "w", encoding="utf-8") as f:
                    json.dump(doc, f, indent=2, ensure_ascii=False)
                _invalidate_catalog_http_cache()
                self._send_json({
                    "ok": True,
                    "savedPath": out_path,
                    "filename": fname,
                    "validation": report,
                    "compileReport": compile_report,
                    "levels": list_available_levels(),
                })
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
            return

        if path == "/api/elm/summary":
            try:
                body = self._read_body_json()
                st = body.get("state") or default_editor_state()
                em = body.get("elmMeta") or st.get("elmMeta") or {}
                summary = elm_codec.compute_elm_summary(st, elm_meta=em)
                self._send_json({"ok": True, "summary": summary})
            except Exception as e:
                self._send_json({"error": str(e)}, 400)
            return

        if path == "/api/elm/import_xlsx":
            try:
                body = self._read_body_json()
                b64_data = str(body.get("xlsxBase64") or "").strip()
                if not b64_data:
                    self._send_json({"error": "Thiếu dữ liệu xlsxBase64."}, 400)
                    return
                raw_xlsx = base64.b64decode(b64_data)
                res = elm_codec.import_elm_xlsx_bytes(raw_xlsx)
                self._send_json(res)
            except Exception as e:
                self._send_json({"error": str(e)}, 400)
            return

        if path == "/api/elm/export_xlsx":
            try:
                body = self._read_body_json()
                st = body.get("state") or default_editor_state()
                em = body.get("elmMeta") or st.get("elmMeta") or {}
                xlsx_bytes = elm_codec.export_elm_xlsx_bytes(st, elm_meta=em)
                self._send_bytes(
                    xlsx_bytes,
                    "application/vnd.openxmlformats-officedocument.spreadsheetml.sheet",
                    status=200,
                    cache_control="no-store",
                )
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
            return

        if path == "/api/adb/push":
            try:
                body = self._read_body_json()
                adb_bin = _find_adb()
                if not adb_bin:
                    self._send_json({"error": "Không tìm thấy công cụ ADB trên máy."}, 400)
                    return
                devs = subprocess.run([adb_bin, "devices"], capture_output=True, text=True, timeout=5, **_NO_WINDOW).stdout.splitlines()
                online = [l.split()[0] for l in devs[slice(1, None)] if "\tdevice" in l]
                if not online:
                    self._send_json({"error": "Chưa có thiết bị Android / WSA / điện thoại nào đang kết nối ADB."}, 400)
                    return
                compile_report = {}
                doc = body.get("levelJson") or compile_level_json(
                    body.get("state") or default_editor_state(),
                    report=compile_report,
                )
                tmp_path = os.path.join(SANDBOX_DIR, "_last_push.json")
                with open(tmp_path, "w", encoding="utf-8") as f:
                    json.dump(doc, f, indent=2, ensure_ascii=False)
                remote = "/sdcard/Android/data/com.ea.game.pvz2_sol/files/No_Backup/CDN.9.6/levels/Custom.json"
                dev = online[0]
                subprocess.run([adb_bin, "-s", dev, "shell", "rm", "-f", remote.replace(".json", ".rton")], timeout=8, **_NO_WINDOW)
                pr = subprocess.run([adb_bin, "-s", dev, "push", tmp_path, remote], capture_output=True, text=True, timeout=12, **_NO_WINDOW)
                if pr.returncode != 0:
                    self._send_json({"error": pr.stderr or pr.stdout}, 500)
                    return
                self._send_json({"ok": True, "device": dev, "remote": remote, "compileReport": compile_report})
            except Exception as e:
                self._send_json({"error": str(e)}, 500)
            return

        self.send_error(404)


def open_app_window(url):
    edge_paths = [
        r"C:\Program Files (x86)\Microsoft\Edge\Application\msedge.exe",
        r"C:\Program Files\Microsoft\Edge\Application\msedge.exe",
    ]
    for ep in edge_paths:
        if os.path.exists(ep):
            subprocess.Popen([ep, f"--app={url}", "--window-size=1540,920"])
            return
    webbrowser.open(url)


def _is_local_port_open(port: int) -> bool:
    try:
        with socket.create_connection(("127.0.0.1", port), timeout=0.35):
            return True
    except OSError:
        return False


def _probe_server_health(port: int, timeout: float = 1.5):
    url = f"http://127.0.0.1:{port}/api/health"
    req = urllib.request.Request(url, headers={"Accept-Encoding": "identity"})
    try:
        with urllib.request.urlopen(req, timeout=timeout) as resp:
            if resp.status != 200:
                return None
            data = json.loads(resp.read().decode("utf-8"))
            return data if isinstance(data, dict) else None
    except Exception:
        return None


def _request_graceful_shutdown(port: int, timeout: float = 1.5) -> bool:
    url = f"http://127.0.0.1:{port}/api/shutdown"
    req = urllib.request.Request(
        url,
        data=b"{}",
        headers={"Content-Type": "application/json"},
        method="POST",
    )
    try:
        with urllib.request.urlopen(req, timeout=timeout) as resp:
            return resp.status == 200
    except Exception:
        return False


def _find_local_python_listener_pids(port: int):
    my_pid = os.getpid()
    pids = set()
    port_suffix = f":{port}"

    if os.name == "nt":
        try:
            ns = subprocess.run(
                ["netstat", "-ano", "-p", "tcp"],
                capture_output=True,
                text=True,
                timeout=3, **_NO_WINDOW,
            )
            cand_pids = set()
            ns_all = subprocess.run(
                ["netstat", "-ano"],
                capture_output=True,
                text=True,
                timeout=3, **_NO_WINDOW,
            )
            for line in ((ns.stdout or "") + "\n" + (ns_all.stdout or "")).splitlines():
                parts = line.split()
                if len(parts) < 5 or parts[0].upper() != "TCP":
                    continue
                local_addr = parts[1]
                foreign_addr = parts[2]
                state = parts[3].upper()
                pid_str = parts[-1]
                is_listen = state == "LISTENING" or foreign_addr.endswith((":0", ":*"))
                if is_listen and local_addr.endswith(port_suffix) and pid_str.isdigit():
                    pid = int(pid_str)
                    if pid > 0 and pid != my_pid:
                        cand_pids.add(pid)
            for pid in cand_pids:
                try:
                    tl = subprocess.run(
                        ["tasklist", "/FI", f"PID eq {pid}", "/FO", "CSV", "/NH"],
                        capture_output=True,
                        text=True,
                        timeout=2, **_NO_WINDOW,
                    )
                    out_low = (tl.stdout or "").lower()
                    if "python" in out_low or "py.exe" in out_low:
                        pids.add(pid)
                except Exception:
                    pids.add(pid)
        except Exception:
            pass
        return sorted(pids)

    target_hex = f"{port:04X}"
    listen_inodes = set()
    for tcp_table in ("/proc/net/tcp", "/proc/net/tcp6"):
        if not os.path.isfile(tcp_table):
            continue
        try:
            with open(tcp_table, "r", encoding="utf-8", errors="replace") as tf:
                lines = tf.read().splitlines()
            for ln in lines[slice(1, None)]:
                cols = ln.split()
                if len(cols) < 10:
                    continue
                local_ep = cols[1].upper()
                st_hex = cols[3].upper()
                inode = cols[9]
                if st_hex == "0A" and local_ep.endswith(f":{target_hex}") and inode != "0":
                    listen_inodes.add(f"socket:[{inode}]")
        except OSError:
            continue

    if listen_inodes and os.path.isdir("/proc"):
        for entry in os.listdir("/proc"):
            if not entry.isdigit():
                continue
            pid = int(entry)
            if pid <= 1 or pid == my_pid:
                continue
            fd_dir = f"/proc/{pid}/fd"
            matched_inode = False
            try:
                for fd_name in os.listdir(fd_dir):
                    try:
                        link_target = os.readlink(os.path.join(fd_dir, fd_name))
                        if link_target in listen_inodes:
                            matched_inode = True
                            break
                    except OSError:
                        continue
            except OSError:
                continue
            if not matched_inode:
                continue
            try:
                with open(f"/proc/{pid}/cmdline", "rb") as cf:
                    cmd_txt = cf.read().decode("utf-8", errors="replace").lower()
                if "python" in cmd_txt or "server.py" in cmd_txt:
                    pids.add(pid)
            except OSError:
                continue
    return sorted(pids)


def _terminate_local_python_listener(port: int):
    pids = _find_local_python_listener_pids(port)
    for pid in pids:
        if os.name == "nt":
            try:
                subprocess.run(
                    ["taskkill", "/F", "/T", "/PID", str(pid)],
                    capture_output=True,
                    text=True,
                    timeout=4, **_NO_WINDOW,
                )
            except Exception:
                try:
                    os.kill(pid, signal.SIGTERM)
                except OSError:
                    pass
        else:
            try:
                os.kill(pid, signal.SIGTERM)
            except OSError:
                continue
    if os.name != "nt" and pids:
        deadline = time.monotonic() + 0.6
        while time.monotonic() < deadline and _is_local_port_open(port):
            time.sleep(0.05)
        if _is_local_port_open(port):
            sig_kill = getattr(signal, "SIGKILL", signal.SIGTERM)
            for pid in pids:
                try:
                    os.kill(pid, sig_kill)
                except OSError:
                    pass
    return pids


def _wait_for_port_release(port: int, timeout_sec: float) -> bool:
    deadline = time.monotonic() + timeout_sec
    while time.monotonic() < deadline:
        if not _is_local_port_open(port):
            return True
        time.sleep(0.08)
    return not _is_local_port_open(port)


def _ensure_fresh_port_or_reuse(base_port: int) -> bool:
    """Return True if an identical buildId server is already alive on base_port and can be reused."""
    if not _is_local_port_open(base_port):
        return False

    health = _probe_server_health(base_port, timeout=_health_timeout_sec)
    if health and health.get("ok") is True and health.get("buildId") == SERVER_BUILD_ID:
        return True

    old_desc = health.get("buildId") if isinstance(health, dict) and health.get("buildId") else "legacy/unknown"
    print(
        f"[Solstice Sandbox] Replacing stale server on 127.0.0.1:{base_port} "
        f"(old={old_desc} -> new={SERVER_BUILD_ID})...",
        flush=True,
    )
    _request_graceful_shutdown(base_port, timeout=_health_timeout_sec)
    if not _wait_for_port_release(base_port, _shutdown_wait_sec):
        killed = _terminate_local_python_listener(base_port)
        if killed:
            print(f"[Solstice Sandbox] Terminated stale Python listener PID(s): {killed}", flush=True)
        _wait_for_port_release(base_port, _force_close_wait_sec)
    return False


def _parse_cli_host_port(argv):
    cli_host = os.environ.get("SANDBOX_HOST", "127.0.0.1")
    cli_port = int(os.environ.get("SANDBOX_PORT", str(_default_sandbox_port)))
    i = 1
    while i < len(argv):
        arg = argv[i]
        if arg in ("--port", "-p") and i + 1 < len(argv):
            cli_port = int(argv[i + 1])
            i += 2
            continue
        if arg.startswith("--port="):
            cli_port = int(arg.split("=", 1)[1])
            i += 1
            continue
        if arg in ("--host", "-H") and i + 1 < len(argv):
            cli_host = argv[i + 1]
            i += 2
            continue
        if arg.startswith("--host="):
            cli_host = arg.split("=", 1)[1]
            i += 1
            continue
        i += 1
    return cli_host, cli_port


def main():
    bind_host, base_port = _parse_cli_host_port(sys.argv)
    if _ensure_fresh_port_or_reuse(base_port):
        url = f"http://{bind_host}:{base_port}"
        print(f"[Solstice Sandbox] Server đã chạy sẵn (buildId={SERVER_BUILD_ID}) tại {url}", flush=True)
        if os.environ.get("NO_OPEN_BROWSER") != "1":
            open_app_window(url)
        return

    server = None
    port = base_port
    for cand in range(base_port, base_port + _port_scan_span):
        if _is_local_port_open(cand):
            continue
        try:
            server = ReusableThreadingHTTPServer((bind_host, cand), SandboxHandler)
            port = cand
            break
        except OSError:
            continue
    if server is None:
        raise RuntimeError(f"Không thể mở cổng nội bộ {base_port}..{base_port + _port_scan_span - 1} cho Solstice Sandbox.")

    threading.Thread(target=_boot_runtime, daemon=True).start()
    if _intro_due():  # make the film's sounds ahead of the page that plays them
        threading.Thread(target=lambda: [_intro_sound(n) for n in _INTRO_SOUNDS], daemon=True).start()
    if _auto_exit:
        threading.Thread(target=_exit_when_closed, args=(server,), daemon=True).start()
    url = f"http://{bind_host}:{port}"
    print(f"[Solstice Sandbox] Running at {url} (buildId={SERVER_BUILD_ID})", flush=True)
    if os.environ.get("NO_OPEN_BROWSER") != "1":
        open_app_window(url)
    try:
        server.serve_forever()
    except KeyboardInterrupt:
        print("\n[Solstice Sandbox] Stopped.")
    finally:
        try:
            server.server_close()
        except Exception:
            pass


if __name__ == "__main__":
    main()
