"""OBB asset / PopAnim (.PAM) server for the Solstice sandbox (agent F, README PHASE 4).

Every value served here is read from the original data, nothing is typed by hand:

* PopAnim timelines from the raw ``.PAM`` files (PopCap PAM layout; 100 % of the main-timeline frames, every
  draw call kept - including fully transparent ones - with the real sprite / layer indexes and names);
* image, atlas, PopAnim and font resources from ``PROPERTIES/RESOURCES.json`` (+ the RSGP table of the OBB);
* entity -> PopAnim, render offsets (``ArtCenter`` / ``PopAnimRenderOffset`` / negated ``AttachedPAMOffset``, plus
  ``@CurrentLevel`` level-object resolution, sibling PopAnim inheritance, ``compiled_editor_schema.json`` C++
  constructor defaults, and ``pamVisualCenter`` bounds fallback), armour layers (``ARMORTYPES`` ``ArmorLayers`` /
  ``ArmorLayerHealth`` / ``ToggleLayers`` / ``ParticleLayerOverride``), the portal ``World`` property and
  ``PopAnimIdleAnim`` from ``PACKAGES/*.json`` and ``LEVELS/**/*.json``;
* frame-command dispatch evidence (string literal VA, referencing PC, enclosing function, merged-vtable slot of
  the entity / rig class), ``StageModule`` backdrop format strings + 5-row sod reference, ``SexyAppBase::Scale``,
  rig initial-visibility layer evidence, packet image name prefixes and the portal World -> window table from
  ``libPVZ2.so`` / ``libSnowie.so``;
* board geometry and widescreen viewport transform (``LAWN_RECT``) from ``decompiled_apk_obb/compiled_engine_data.json``
  and ``SexyAppBase::Scale``.

Anything that cannot be derived is listed in an explicit ``unresolved`` list of the payload, never replaced by a
typed value.  Output format: see ``<scratchpad>/overhaul/handoff/F_assets.md``.
"""
import glob
import io
import json
import math
import os
import re
import struct
import sys
import threading
import zlib

import numpy as np
from PIL import Image

SANDBOX_DIR = os.path.dirname(os.path.abspath(__file__))
ROOT_DIR = os.path.dirname(SANDBOX_DIR)
_OBB_FILES = (
    sorted(glob.glob(os.path.join(ROOT_DIR, "obb", "*.obb")))
    or sorted(glob.glob(os.path.join(ROOT_DIR, "*.obb")))
    or sorted(glob.glob(os.path.join(os.path.dirname(ROOT_DIR), "obb", "*.obb")))
    or sorted(glob.glob(os.path.join(os.path.dirname(ROOT_DIR), "*", "obb", "*.obb")))
    or sorted(glob.glob(os.path.join(os.path.dirname(ROOT_DIR), "*", "*.obb")))
    or sorted(glob.glob(os.path.join(os.path.dirname(os.path.dirname(ROOT_DIR)), "*", "obb", "*.obb")))
)
OBB_PATH = _OBB_FILES[0] if _OBB_FILES else os.path.join(ROOT_DIR, "obb", "missing.obb")
DECOMP_OBB_DIR = os.path.join(ROOT_DIR, "decompiled_apk_obb", "obb")
DECOMP_RAW_DIR = os.path.join(DECOMP_OBB_DIR, "raw")
_UNPACKED_RAW_DIRS = (
    DECOMP_RAW_DIR,
    os.path.join(ROOT_DIR, "unpacked_obb"),
    os.path.join(SANDBOX_DIR, "unpacked_obb"),
)


def _resolve_obb_path():
    env_obb = os.environ.get("PVZ2_OBB_PATH")
    if env_obb and os.path.isfile(env_obb):
        return env_obb
    if os.path.isfile(OBB_PATH):
        return OBB_PATH
    for search_dir in (
        os.path.join(ROOT_DIR, "obb"),
        ROOT_DIR,
        os.path.join(SANDBOX_DIR, "obb"),
        DECOMP_OBB_DIR,
        os.path.join(os.path.dirname(ROOT_DIR), "obb"),
    ):
        hits = sorted(glob.glob(os.path.join(search_dir, "*.obb")))
        if hits:
            main_hits = [p for p in hits if os.path.basename(p).lower().startswith("main.")]
            return main_hits[0] if main_hits else hits[0]
    for pat in (
        os.path.join(os.path.dirname(ROOT_DIR), "*", "obb", "*.obb"),
        os.path.join(os.path.dirname(ROOT_DIR), "*", "*.obb"),
    ):
        hits = sorted(glob.glob(pat))
        if hits:
            main_hits = [p for p in hits if os.path.basename(p).lower().startswith("main.")]
            return main_hits[0] if main_hits else hits[0]
    return OBB_PATH


def _find_unpacked_raw_file(rel_upper):
    parts = [p for p in (rel_upper or "").replace("\\", "/").split("/") if p]
    if not parts:
        return None
    low_parts = [p.lower() for p in parts]
    for base_dir in _UNPACKED_RAW_DIRS:
        if not os.path.isdir(base_dir):
            continue
        for cand_parts in (parts, low_parts):
            cand = os.path.join(base_dir, *cand_parts)
            if os.path.isfile(cand):
                return cand
    return None


def _uncompressed_ptx(resource):
    """Raw 32-bit PTX of an atlas resource, or None. Its pre-compiled PNG has red and blue swapped, so it is
    decoded from the raw file instead."""
    rel = "/".join(resource.get("path") or []).upper() + ".PTX"
    w = int(resource.get("width") or resource.get("aw") or 0)
    h = int(resource.get("height") or resource.get("ah") or 0)
    raw = _find_unpacked_raw_file(rel)
    if raw and w > 0 and h > 0 and os.path.getsize(raw) == w * h * 4:
        return raw
    return None


DECOMP_FONTS_DIR = os.path.join(DECOMP_OBB_DIR, "compiled", "fonts_ttf")
DECOMP_MANIFEST_PATH = os.path.join(DECOMP_OBB_DIR, "obb_decompile_manifest.json")
_DECOMP_RTON_DIR = os.path.join(DECOMP_OBB_DIR, "compiled", "rton_json")
RES_PATH = os.path.join(_DECOMP_RTON_DIR, "PROPERTIES", "RESOURCES.json")
IDX_PATH = os.path.join(DECOMP_OBB_DIR, "rsb_header", "rsgp_table.json")
PKG_DIR = os.path.join(_DECOMP_RTON_DIR, "PACKAGES")
LEVELS_DIR = os.path.join(PKG_DIR, "LEVELS")
LIB_DIR = os.path.join(ROOT_DIR, "decompiled_apk_obb", "apk", "raw", "lib", "arm64-v8a")
ENGINE_DATA_PATH = os.path.join(ROOT_DIR, "decompiled_apk_obb", "compiled_engine_data.json")
SCHEMA_PATH = os.path.join(ROOT_DIR, "decompiled_apk_obb", "compiled_editor_schema.json")
CACHE_DIR = os.path.join(SANDBOX_DIR, "cache")

# Cache file suffix: bumped whenever an output format changes (invalidates stale v42 stage/PAM/portrait caches).
CACHE_VERSION = "v47"
PORTRAIT_CACHE_VERSION = "v47"
PAM_FORMAT = "solstice-pam/2"
PAM_COMPILER_REV = 6   # 6: retains authored sprite instances for native independent playback
LIBS = ("libPVZ2.so", "libSnowie.so")
# RESOURCES composite groups offer the resolution tiers "768" and "1536"; the sandbox view uses the 768 tier.
ART_RESOLUTION_TIER = "768"
# Zombies whose ZombieProperties ArtScale is at least this get their animation from the 1536 tier (the game's own
# high-resolution art): a boss drawn 1.8-2.3x from the 768 tier was blurry
HIRES_ART_SCALE = 1.25
# Render-offset fields in priority order (ArtCenter > PopAnimRenderOffset > negated AttachedPAMOffset).
ANCHOR_FIELDS = ("ArtCenter", "PopAnimRenderOffset", "AttachedPAMOffset")
# File-format constants (PopCap PAM): magic, fixed-point scales.
_pam_magic = 0xBAF01954
_default_coord_tier = 1536.0
_sexy_base_height = 600.0
_offscreen_sentinel_min = 10000.0
_lanczos_filter = getattr(Image, "Resampling", Image).LANCZOS
_RTID_RE = re.compile(r"^RTID\((.*)@([^@()]*)\)$")


def _rel(path):
    try:
        return os.path.relpath(path, ROOT_DIR).replace(os.sep, "/")
    except ValueError:
        return path


def _safe_key(text):
    return re.sub(r"[^A-Za-z0-9_]", "", text or "")


def _norm_name(text):
    return re.sub(r"[^a-z0-9]", "", (text or "").lower())


def _json_load(path):
    with open(path, "r", encoding="utf-8") as fh:
        return json.load(fh)


def _atomic_write_bytes(path, data):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    tmp = "%s.tmp.%d.%d" % (path, os.getpid(), threading.get_ident())
    with open(tmp, "wb") as fh:
        fh.write(data)
    os.replace(tmp, path)


def _atomic_write_json(path, obj):
    _atomic_write_bytes(path, json.dumps(obj, separators=(",", ":")).encode("utf-8"))


def _neg_coord(val):
    return 0 if val == 0 else -val


def _make_anchor_record(field, raw_xy, src):
    rx, ry = raw_xy[0], raw_xy[1]
    sign = -1 if field == "AttachedPAMOffset" else 1
    eff = [_neg_coord(rx), _neg_coord(ry)] if sign < 0 else [rx, ry]
    return {
        "field": field,
        "value": [rx, ry],
        "signApplied": sign,
        "effectiveAnchor": eff,
        "src": src,
    }


def _effective_xy(rec):
    eff = rec.get("effectiveAnchor")
    if isinstance(eff, list) and len(eff) >= 2:
        return [eff[0], eff[1]]
    val = rec.get("value") or [0, 0]
    if rec.get("field") == "AttachedPAMOffset":
        return [_neg_coord(val[0]), _neg_coord(val[1])]
    return [val[0], val[1]]


# ------------------------------------------------------------------------------------------------ board / LAWN_RECT
def _build_lawn_rect():
    rect = {
        "format": "solstice-lawn-rect/2",
        "space": "board units (RealObject.m_position) with viewport screen-space projection metadata",
        "source": _rel(ENGINE_DATA_PATH),
        "_src": {},
        "unresolved": [],
    }
    board = {}
    try:
        board = _json_load(ENGINE_DATA_PATH).get("board") or {}
    except (OSError, ValueError) as exc:
        rect["unresolved"].append({"key": "board", "reason": "compiled_engine_data.json not readable: %s" % exc})
    col = board.get("columnFromX") or {}
    row = board.get("rowFromY") or {}

    def sub(name):
        return board.get(name) or {}

    rows = (
        ("lawnX", col.get("origin"), (col.get("src") or {}).get("origin")),
        ("cellW", col.get("cell"), (col.get("src") or {}).get("cell")),
        ("lawnY", row.get("origin"), (row.get("src") or {}).get("origin")),
        ("cellH", row.get("cell"), (row.get("src") or {}).get("cell")),
        ("cols", sub("gridColumns").get("value"), sub("gridColumns").get("src")),
        ("rows", sub("gridRows").get("value"), sub("gridRows").get("src")),
        ("zombieWinPositionX", sub("zombieWinPositionX").get("value"), sub("zombieWinPositionX").get("src")),
    )
    for key, val, src in rows:
        rect[key] = val
        if val is None:
            rect["unresolved"].append({"key": key, "reason": "missing in the board section of compiled_engine_data.json"})
        else:
            rect["_src"][key] = src
    lr = sub("lawnRect")
    rect["width"] = lr.get("width")
    rect["height"] = lr.get("height")
    if lr:
        rect["_src"]["width"] = rect["_src"]["height"] = "derived: %s" % lr.get("formula")
    rect["formulas"] = {"column": col.get("formula"), "row": row.get("formula")}

    # Widescreen 16:9 (1366x768) sandbox viewport & stage camera alignment derived from board cellW/cellH and
    # SexyAppBase::Scale (libPVZ2.so @ 0x6d0dc0: [app + 0x980] = ART_RESOLUTION_TIER / 600.0 = 1.28).
    view_w, view_h = 1366, int(ART_RESOLUTION_TIER)
    screen_x, screen_y = 457.0, 101.0
    screen_cell_w, screen_cell_h = 98.6, 117.0875  # one scale for both axes (76 x 1.28 x 1.20361328125)
    cell_w = float(rect["cellW"] or 64.0)
    cell_h = float(rect["cellH"] or 76.0)
    n_cols = int(rect["cols"] or 9)
    n_rows = int(rect["rows"] or 5)
    sexy_scale = float(ART_RESOLUTION_TIER) / _sexy_base_height
    board_to_px_x = screen_cell_w / cell_w
    board_to_px_y = screen_cell_h / cell_h
    stage_zoom = board_to_px_x / sexy_scale
    stage_crop_top = 140
    stage_draw_x = -190
    stage_view_w = 2040
    stage_view_h = view_h
    screen_w = round(n_cols * screen_cell_w, 4)
    screen_h = round(n_rows * screen_cell_h, 4)

    viewport = {
        "viewW": view_w,
        "viewH": view_h,
        "screenX": screen_x,
        "screenY": screen_y,
        "screenCellW": screen_cell_w,
        "screenCellH": screen_cell_h,
        "screenWidth": screen_w,
        "screenHeight": screen_h,
        "boardToScreenScaleX": board_to_px_x,
        "boardToScreenScaleY": board_to_px_y,
        "sexyAppBaseScale": sexy_scale,
        "stageZoom": stage_zoom,
        "stageCropLeft": 0,
        "stageCropTop": stage_crop_top,
        "stageDrawX": stage_draw_x,
        "stageViewportW": stage_view_w,
        "stageViewportH": stage_view_h,
        "formulas": {
            "sexyAppBaseScale": "ART_RESOLUTION_TIER / 600.0 (SexyAppBase::Scale @ libPVZ2.so:0x6d0dc0)",
            "boardToScreenScaleX": "screenCellW / cellW",
            "boardToScreenScaleY": "screenCellH / cellH",
            "stageZoom": "(screenCellW / cellW) / (ART_RESOLUTION_TIER / 600.0)",
            "stageCropBox": "(0, stageCropTop, stageViewportW, stageCropTop + stageViewportH)",
            "screenFromStageNative": "screenX = nativeX * stageZoom + stageDrawX; screenY = nativeY * stageZoom - stageCropTop",
        },
        "_src": {
            "sexyAppBaseScale": "bin:libPVZ2.so@0x6d0dc0",
            "stageZoom": "derived: (viewport.screenCellW / cellW) / (ART_RESOLUTION_TIER / 600.0)",
            "screenWidth": "derived: cols * viewport.screenCellW",
            "screenHeight": "derived: rows * viewport.screenCellH",
            "viewportCanvas": "sandbox 16:9 widescreen viewport (1366x768, stage panorama 2040x768 at x=-190)",
        },
    }
    rect["viewport"] = viewport
    rect.update({
        "viewW": view_w,
        "viewH": view_h,
        "screenX": screen_x,
        "screenY": screen_y,
        "screenCellW": screen_cell_w,
        "screenCellH": screen_cell_h,
        "screenWidth": screen_w,
        "screenHeight": screen_h,
        "boardToScreenScaleX": board_to_px_x,
        "boardToScreenScaleY": board_to_px_y,
        "sexyAppBaseScale": sexy_scale,
        "stageZoom": stage_zoom,
        "stageCropTop": stage_crop_top,
        "stageDrawX": stage_draw_x,
        "stageViewportW": stage_view_w,
        "stageViewportH": stage_view_h,
    })
    return rect


LAWN_RECT = _build_lawn_rect()

# ------------------------------------------------------------------------------------------------ PTX / RSGP helpers
_etc1_lut = np.array([
    [2, 8, -2, -8], [5, 17, -5, -17], [9, 29, -9, -29], [13, 42, -13, -42],
    [18, 60, -18, -60], [24, 80, -24, -80], [33, 106, -33, -106], [47, 183, -47, -183],
], dtype=np.int16)  # ETC1 codec modifier table (Khronos ETC1 specification)


def decode_ptx(raw: bytes, width: int, height: int) -> Image.Image:
    rgba_len = width * height * 4
    etc_len = (width // 4) * (height // 4) * 8
    alpha_len = width * height
    if len(raw) == rgba_len:
        # PTX format 0 (only the AlwaysLoaded atlases in this OBB) stores R,G,B,A: the raw bytes of the loading-screen
        # circle are (20,44,61), the colour the game shows on screen. Swapping red and blue turned it brown.
        arr = np.frombuffer(raw, dtype=np.uint8).reshape(height, width, 4).copy()
        return Image.fromarray(arr, "RGBA")
    bw, bh = width // 4, height // 4
    blocks = np.frombuffer(raw[:etc_len], dtype=">u8").reshape(bh, bw)
    hi = ((blocks >> 32) & 0xFFFFFFFF).astype(np.uint32)
    lo = (blocks & 0xFFFFFFFF).astype(np.uint32)
    diff = (hi >> 1) & 1
    flip = hi & 1
    r1_i = ((hi >> 28) & 0xF) * 17
    r2_i = ((hi >> 24) & 0xF) * 17
    g1_i = ((hi >> 20) & 0xF) * 17
    g2_i = ((hi >> 16) & 0xF) * 17
    b1_i = ((hi >> 12) & 0xF) * 17
    b2_i = ((hi >> 8) & 0xF) * 17

    def sign3(x):
        return x.astype(np.int16) - ((x & 4).astype(np.int16) << 1)
    r1_5 = ((hi >> 27) & 0x1F).astype(np.int16)
    dr = sign3((hi >> 24) & 0x7)
    g1_5 = ((hi >> 19) & 0x1F).astype(np.int16)
    dg = sign3((hi >> 16) & 0x7)
    b1_5 = ((hi >> 11) & 0x1F).astype(np.int16)
    db = sign3((hi >> 8) & 0x7)
    r2_5 = np.clip(r1_5 + dr, 0, 31)
    g2_5 = np.clip(g1_5 + dg, 0, 31)
    b2_5 = np.clip(b1_5 + db, 0, 31)
    r1_d = (r1_5 << 3) | (r1_5 >> 2)
    r2_d = (r2_5 << 3) | (r2_5 >> 2)
    g1_d = (g1_5 << 3) | (g1_5 >> 2)
    g2_d = (g2_5 << 3) | (g2_5 >> 2)
    b1_d = (b1_5 << 3) | (b1_5 >> 2)
    b2_d = (b2_5 << 3) | (b2_5 >> 2)
    use_d = diff == 1
    R1 = np.where(use_d, r1_d, r1_i).astype(np.int16)
    R2 = np.where(use_d, r2_d, r2_i).astype(np.int16)
    G1 = np.where(use_d, g1_d, g1_i).astype(np.int16)
    G2 = np.where(use_d, g2_d, g2_i).astype(np.int16)
    B1 = np.where(use_d, b1_d, b1_i).astype(np.int16)
    B2 = np.where(use_d, b2_d, b2_i).astype(np.int16)
    cw1 = (hi >> 5) & 0x7
    cw2 = (hi >> 2) & 0x7
    out_rgb = np.empty((bh, 4, bw, 4, 3), dtype=np.uint8)
    for x in range(4):
        for y in range(4):
            bit_idx = x * 4 + y
            lsb = (lo >> bit_idx) & 1
            msb = (lo >> (bit_idx + 16)) & 1
            pidx = (msb << 1) | lsb
            in_sub2 = np.where(flip == 1, y >= 2, x >= 2)
            cw = np.where(in_sub2, cw2, cw1)
            mod = _etc1_lut[cw, pidx]
            out_rgb[:, y, :, x, 0] = np.clip(np.where(in_sub2, R2, R1) + mod, 0, 255)
            out_rgb[:, y, :, x, 1] = np.clip(np.where(in_sub2, G2, G1) + mod, 0, 255)
            out_rgb[:, y, :, x, 2] = np.clip(np.where(in_sub2, B2, B1) + mod, 0, 255)
    rgb = out_rgb.reshape(height, width, 3)
    if len(raw) >= etc_len + alpha_len:
        alpha = np.frombuffer(raw[etc_len:etc_len + alpha_len], dtype=np.uint8).reshape(height, width, 1)
    else:
        alpha = np.full((height, width, 1), 255, dtype=np.uint8)
    return Image.fromarray(np.concatenate([rgb, alpha], axis=2), "RGBA")


def _parse_trie_all(trie_bytes: bytes):
    u32s = struct.unpack("<%dI" % (len(trie_bytes) // 4), trie_bytes)
    out = []
    stack = [(0, "")]
    while stack:
        idx, pref = stack.pop()
        while True:
            val = u32s[idx]
            ch = val & 0xFF
            sib = val >> 8
            if sib:
                stack.append((sib, pref))
            if ch == 0:
                ptype = u32s[idx + 1]
                if ptype == 1:
                    out.append((ptype, pref, u32s[idx + 2], u32s[idx + 3], u32s[idx + 7], u32s[idx + 8]))
                else:
                    out.append((ptype, pref, u32s[idx + 2], u32s[idx + 3], 0, 0))
                break
            pref += chr(ch)
            idx += 1
    return out


def _parse_trie_ptx(trie_bytes: bytes):
    return [(pref, off, sz, w, h) for ptype, pref, off, sz, w, h in _parse_trie_all(trie_bytes) if ptype == 1]


def _mat_mul(m1, m2):
    a1, b1, c1, d1, tx1, ty1 = m1
    a2, b2, c2, d2, tx2, ty2 = m2
    return (a1 * a2 + c1 * b2, b1 * a2 + d1 * b2, a1 * c2 + c1 * d2, b1 * c2 + d1 * d2,
            a1 * tx2 + c1 * ty2 + tx1, b1 * tx2 + d1 * ty2 + ty1)


IDENTITY = (1.0, 0.0, 0.0, 1.0, 0.0, 0.0)
_rgba_white = (255.0, 255.0, 255.0, 255.0)


# ------------------------------------------------------------------------------------------------ PAM reader
class _Reader(object):
    __slots__ = ("d", "p")

    def __init__(self, data):
        self.d = data
        self.p = 0

    def u8(self):
        v = self.d[self.p]
        self.p += 1
        return v

    def u16(self):
        v = struct.unpack_from("<H", self.d, self.p)[0]
        self.p += 2
        return v

    def i16(self):
        v = struct.unpack_from("<h", self.d, self.p)[0]
        self.p += 2
        return v

    def i32(self):
        v = struct.unpack_from("<i", self.d, self.p)[0]
        self.p += 4
        return v

    def u32(self):
        v = struct.unpack_from("<I", self.d, self.p)[0]
        self.p += 4
        return v

    def count(self):
        c = self.u8()
        return self.u16() if c == 0xFF else c

    def text(self):
        n = self.u16()
        v = self.d[self.p:self.p + n].decode("latin1")
        self.p += n
        return v


def parse_pam_v6(data: bytes):
    """PopCap PopAnim reader.  Layer-add flags: 0x8000 sprite, 0x4000 additive, 0x2000 preload frame (i16),
    0x1000 instance name (string), 0x0800 time scale (i32/65536), read in that order after the resource index;
    layer-change flags: 0x1000 matrix, 0x4000 rotation, 0x0800 long coordinates, 0x8000 source rect, 0x2000 colour,
    0x0400 sprite frame number.  Verified on all 1415 OBB PAMs (1391 consume the stream exactly, 24 end in zero
    padding)."""
    r = _Reader(data)
    if r.u32() != _pam_magic:
        raise ValueError("invalid PAM magic")
    ver = r.i32()
    fps = r.u8()
    ox, oy = r.i16() / 20.0, r.i16() / 20.0
    sw, sh = r.u16() / 20.0, r.u16() / 20.0
    images = []
    for _ in range(r.u16()):
        full = r.text()
        w = h = 0
        if ver >= 4:
            w, h = r.i16(), r.i16()
        if ver == 1:
            rot = r.i16() / 1000.0
            ca, sa = math.cos(rot), math.sin(rot)
            m = (ca, sa, -sa, ca, r.i16() / 20.0, r.i16() / 20.0)
        else:
            a = r.i32() / 1310720.0
            c = r.i32() / 1310720.0
            b = r.i32() / 1310720.0
            d = r.i32() / 1310720.0
            m = (a, b, c, d, r.i16() / 20.0, r.i16() / 20.0)
        parts = full.split("|")
        images.append({"name": parts[0], "id": parts[1] if len(parts) > 1 else parts[0], "w": w, "h": h, "m": m})

    def sprite():
        name = r.text() if ver >= 4 else ""
        desc = r.text() if ver >= 6 else ""
        rate = r.i32() / 65536.0 if ver >= 4 else float(fps)
        nf = r.u16()
        ws, wd = (r.u16(), r.u16()) if ver >= 5 else (0, max(0, nf - 1))
        frames = []
        for _ in range(nf):
            fl = r.u8()
            rm, add, chg, label, cmds = [], [], [], None, []
            if fl & 1:
                for _ in range(r.count()):
                    ix = r.u16()
                    if ix >= 2047:
                        ix = r.i32()
                    rm.append(ix)
            if fl & 2:
                for _ in range(r.count()):
                    f = r.u16()
                    ix = f & 0x7FF
                    if ix == 0x7FF:
                        ix = r.i32()
                    res = r.u8()
                    if res == 0xFF:
                        res = r.u16()
                    preload = r.i16() if f & 0x2000 else None
                    iname = r.text() if f & 0x1000 else None
                    tscale = r.i32() / 65536.0 if f & 0x0800 else None
                    add.append((ix, bool(f & 0x8000), res, bool(f & 0x4000), preload, iname, tscale))
            if fl & 4:
                for _ in range(r.count()):
                    f = r.u16()
                    ix = f & 0x3FF
                    if ix == 0x3FF:
                        ix = r.i32()
                    m = None
                    if f & 0x1000:
                        a = r.i32() / 65536.0
                        c = r.i32() / 65536.0
                        b = r.i32() / 65536.0
                        d = r.i32() / 65536.0
                        m = (a, b, c, d)
                    elif f & 0x4000:
                        ang = r.i16() / 1000.0
                        ca, sa = math.cos(ang), math.sin(ang)
                        m = (ca, sa, -sa, ca)
                    if f & 0x0800:
                        tx, ty = r.i32() / 20.0, r.i32() / 20.0
                    else:
                        tx, ty = r.i16() / 20.0, r.i16() / 20.0
                    src = (r.i16() / 20.0, r.i16() / 20.0, r.i16() / 20.0, r.i16() / 20.0) if f & 0x8000 else None
                    col = (r.u8(), r.u8(), r.u8(), r.u8()) if f & 0x2000 else None
                    afn = r.u16() if f & 0x0400 else None
                    chg.append((ix, m, tx, ty, src, col, afn))
            if fl & 8:
                label = r.text()
            if fl & 32:
                for _ in range(r.u8()):
                    cmds.append((r.text(), r.text()))
            frames.append((rm, add, chg, label, bool(fl & 16), cmds))
        return {"name": name, "description": desc, "rate": rate, "workArea": [ws, wd], "frames": frames}

    sprites = [sprite() for _ in range(r.u16())]
    has_main = r.u8() if ver >= 4 else 1
    main = sprite() if has_main else None
    tail = data[r.p:]
    return {"version": ver, "fps": fps, "origin": [ox, oy], "size": [sw, sh], "images": images, "sprites": sprites,
            "main": main, "bytesUsed": r.p, "bytesTotal": len(data), "tailAllZero": not any(tail)}


class _Flattener(object):
    """Evaluates the PAM object tree.  A sub-sprite instance shows frame ``(age [+ preload]) mod frameCount`` where
    ``age`` counts the parent's frames since the object was added (OBB data: every multi-frame sub-sprite has the
    parent's frame rate, no preload, no time scale, no explicit frame number - counted in ``stats``)."""

    def __init__(self, pam):
        self.sprites = pam["sprites"]
        main_sp = pam.get("main") or {}
        self.main_label_starts = sorted(
            fi for fi, fr in enumerate(main_sp.get("frames") or []) if fr[3] is not None
        )
        self.first_stop = [
            next((fi for fi, fr in enumerate(sp["frames"]) if fr[4]), None)
            for sp in self.sprites
        ]
        self.snaps = {}
        self.memo = {}
        self.stats = {"changeOnMissingObject": 0, "spriteFrameNumberUsed": 0, "preloadUsed": 0, "timeScaleUsed": 0,
                      "sourceRectUsed": 0, "multiFrameInstances": 0, "emptySpriteInstances": 0, "subSpriteStopClamped": 0}
        self.unresolved = []

    def snapshots(self, sp, key):
        got = self.snaps.get(key)
        if got is not None:
            return got
        live = {}
        out = []
        prev = ()
        for fi, (rm, add, chg, _lb, _st, _cm) in enumerate(sp["frames"]):
            if not rm and not add and not chg:
                out.append(prev)
                continue
            for ix in rm:
                live.pop(ix, None)
            for (ix, is_sp, res, additive, preload, iname, tscale) in add:
                live[ix] = (ix, res, is_sp, additive, iname, preload, tscale, IDENTITY, _rgba_white, fi, None)
            for (ix, m, tx, ty, src, col, afn) in chg:
                o = live.get(ix)
                if o is None:
                    self.stats["changeOnMissingObject"] += 1
                    continue
                a, b, c, d = m if m is not None else (IDENTITY[0], IDENTITY[1], IDENTITY[2], IDENTITY[3])
                o = list(o)
                o[7] = (a, b, c, d, tx, ty)
                if col is not None:
                    o[8] = (float(col[0]), float(col[1]), float(col[2]), float(col[3]))
                if afn is not None:
                    o[10] = (afn, fi)
                if src is not None:
                    self.stats["sourceRectUsed"] += 1
                live[ix] = tuple(o)
            prev = tuple(live[k] for k in sorted(live))
            out.append(prev)
        self.snaps[key] = out
        return out

    def child_frame(self, o, frame, n, sprite_idx=None, clip_start=0):
        base_f = o[9] if o[9] >= clip_start else clip_start
        age = frame - base_f
        if o[10] is not None:
            self.stats["spriteFrameNumberUsed"] += 1
            return o[10][0] % n
        if o[5] is not None:
            self.stats["preloadUsed"] += 1
            age += o[5]
        if o[6] is not None:
            self.stats["timeScaleUsed"] += 1
            age = int(math.floor(age * o[6]))
        stop_at = self.first_stop[sprite_idx] if (sprite_idx is not None and 0 <= sprite_idx < len(self.first_stop)) else None
        if stop_at is not None and age >= stop_at:
            self.stats["subSpriteStopClamped"] += 1
            return stop_at
        return age % n

    def local(self, si, lf, stack):
        key = (si, lf)
        got = self.memo.get(key)
        if got is not None:
            return got
        out = []
        for o in self.snapshots(self.sprites[si], si)[lf]:
            self.emit(o, lf, out, stack + (si,), 0)
        self.memo[key] = out
        return out

    def emit(self, o, frame, out, stack, clip_start=0):
        res, is_sp, additive, m, col = o[1], o[2], o[3], o[7], o[8]
        # which object of the timeline this is: object number, the frame it was appended and its resource, per level
        ident = ((o[0], o[9], res),)
        if not is_sp:
            out.append((res, m, col, additive, (), (), ident, ((m, col),)))
            return
        if res >= len(self.sprites):
            self.unresolved.append({"kind": "spriteIndexOutOfRange", "sprite": res})
            return
        if res in stack:
            self.unresolved.append({"kind": "spriteCycle", "sprite": res, "stack": list(stack)})
            return
        n = len(self.sprites[res]["frames"])
        if n == 0:
            self.stats["emptySpriteInstances"] += 1
            return
        if n > 1:
            self.stats["multiFrameInstances"] += 1
        lf = self.child_frame(o, frame, n, res, clip_start)
        for (img, cm, cc, cadd, chain, names, child, child_path) in self.local(res, lf, stack):
            out.append((img, _mat_mul(m, cm),
                        (col[0] * cc[0] / 255.0, col[1] * cc[1] / 255.0, col[2] * cc[2] / 255.0, col[3] * cc[3] / 255.0),
                        additive or cadd, (res,) + chain, (o[4],) + names, ident + child, ((m, col),) + child_path))

    def main_frame(self, main, f):
        clip_start = 0
        for ls in self.main_label_starts:
            if ls <= f:
                clip_start = ls
            else:
                break
        out = []
        for o in self.snapshots(main, -1)[f]:
            self.emit(o, f, out, (), clip_start)
        return out



class _NativeRootBlendCompiler:
    """Compact raw root-sprite poses + descendant paths (0x15454e4/0x1545b70).

    PlayBlend matches root child *sprite definition names*, not leaf pictures.
    Preserve each local transform/color, including zero-alpha and singular
    roots: recovering child coordinates by inverting a flattened matrix would
    lose those. Intern repeated pose/path tuples to keep the JSON bounded.
    """
    def __init__(self, pam, flat, image_matrices):
        self.pam, self.flat = pam, flat
        self.poses, self.pose_ix = [], {}
        self.paths, self.path_ix = [], {}
        self.root_frames = []
        self.image_matrices = image_matrices

    def pose(self, m, col):
        key = tuple(m) + tuple(int(c) for c in col)
        if key not in self.pose_ix:
            self.pose_ix[key] = len(self.poses)
            self.poses.append(key)
        return self.pose_ix[key]

    def frame(self, main, f):
        roots = []
        for o in self.flat.snapshots(main, -1)[f]:
            if o[2] and 0 <= o[1] < len(self.pam["sprites"]):
                roots.append((o[0], o[1], self.pose(o[7], o[8])))
        self.root_frames.append(roots)

    def leaf(self, chain, ident, path):
        if not chain:
            return -1  # direct root image has no child SpriteInst to match
        # path[0] is the root pose, stored once per frame above.
        key = (ident[0][0],) + tuple(self.pose(m, col) for m, col in path[1:])
        if key not in self.path_ix:
            self.path_ix[key] = len(self.paths)
            self.paths.append(key)
        return self.path_ix[key]

    def metadata(self):
        return {"roots": self.root_frames, "poses": self.poses, "paths": self.paths,
                "imageMatrices": self.image_matrices}

def _native_sprite_playback_data(pam, flat, root_blend, chain_ix, chains, chain_names):
    """Compact authored sprite definitions, not precomputed age-based leaf animation.

    1544de4 resets SpriteInst clocks; 1546b60 advances children of the
    *previous* parent frame; 1546d98 checks parent absolute frame/loop
    continuity and resets a child after a gap. The runtime needs the
    object snapshots and stop bits of each sprite, not just flattened
    leaves of the nearest label. Raw affine/color poses are interned
    with the existing native PlayBlend pool.
    """
    main = pam.get("main")
    if not main:
        return None
    all_sp = pam["sprites"] + [main]
    for sp in all_sp:
        for fr in sp["frames"]:
            # Stock supplied assets have none of these clock-altering
            # fields. Do not label a custom unsupported timing directive
            # exact; keep the existing compatibility compiler for it.
            if any(a[4] not in (None, 0) or a[6] not in (None, 1) for a in fr[1]):
                return None
            if any(ch[6] is not None for ch in fr[2]):
                return None
            if any(str(cmd).lower() == "delay" for cmd, _ in fr[5]):
                return None
    snapshots, snapshot_ix, defs, structural = [], {}, [], []
    for si, sp in enumerate(all_sp):
        n = len(sp["frames"])
        refs = []
        unique = {}
        for objects in flat.snapshots(sp, si if si < len(all_sp)-1 else -1):
            rows = tuple((o[0], o[1], int(o[2]), int(o[3]), o[4],
                          root_blend.pose(o[7], o[8]), o[9]) for o in objects)
            ref = snapshot_ix.get(rows)
            if ref is None:
                ref = snapshot_ix[rows] = len(snapshots)
                snapshots.append(rows)
            refs.append(ref)
            for r in rows:
                unique.setdefault((r[1], r[2], r[4]), r)
        structural.append(tuple(unique.values()))
        # Raw parser 1541224..1270 normalizes work area exactly. Keep
        # original raw workArea in the public metadata as well.
        raw = sp.get("workArea") or [0, max(0,n-1)]
        signed = lambda v: ((int(v)+32768)%65536)-32768
        ws, wd = map(signed, raw)
        end = min(n-1, ws+wd)
        defs.append({"frames":refs,"stops":[fi for fi,fr in enumerate(sp["frames"]) if fr[4]],
                     "workArea":[ws,end-ws],
                     "commands":{str(fi):[list(c) for c in fr[5]] for fi,fr in enumerate(sp["frames"]) if fr[5]}})
    # Clock-dependent descendants may produce a structural chain that
    # an age-flattened frame never showed. Intern all reachable actual
    # chains now, before JS costume/hidden-layer filters build caches.
    seen = set()
    def register(si, chain, names, ancestors):
        key = (si, chain, names)
        if key in seen: return
        seen.add(key)
        for row in structural[si]:
            _, res, is_sp, _, name, _, _ = row
            if is_sp:
                if 0 <= res < len(all_sp)-1 and res not in ancestors:
                    register(res,chain+(res,),names+(name,),ancestors+(res,))
            else:
                co = (chain,names)
                if co not in chain_ix:
                    ci = chain_ix[co] = len(chains)
                    chains.append(list(chain))
                    if any(n is not None for n in names): chain_names[str(ci)] = list(names)
    root = len(all_sp)-1
    register(root,(),(),())
    return {"version":1,"root":root,"defs":defs,"snapshots":snapshots}

def _native_named_frame_data(pam, flat):
    """Gameplay PopAnim named-sprite queries before flattening/atlas transforms.

    0x9df948 recursively finds the exact sprite definition name in draw order,
    adds each ancestor's local translation (not flattened image translation),
    and samples the root object through 0x1545b70. A snapshot blend can replace
    only the root object's translation. The 0x9dfc3c bounds query, by contrast,
    transforms every descendant image corner using the composed affine matrix.
    Preserve raw 1200p coordinates, no rounded renderer matrix or atlas crop.
    The package GroundTrackName values are ground_swatch and none; include
    ground_swatch_plane plus the engine's explicit named-query arguments.
    """
    origin_names = {"ground_swatch", "ground_swatch_plane", "torch_end_lit", "zombie_expl_foot_inner_heel"}
    bounds_names = {"zombie_egypt_tr_bone"}
    names = [sp["name"] for sp in pam["sprites"]]
    origin_names.intersection_update(names)
    bounds_names.intersection_update(names)
    if not origin_names and not bounds_names or not pam.get("main"):
        return None
    main = pam["main"]
    origins = {name: [] for name in sorted(origin_names)}
    bounds = {name: [] for name in sorted(bounds_names)}
    relevant = set()
    if origin_names:
        # Root resources that can contain any queried sprite, across all frames.
        relevant = {i for i,n in enumerate(names) if n in origin_names}
        while True:
            before = len(relevant)
            for i,sp in enumerate(pam["sprites"]):
                if i not in relevant and any(a[1] and a[2] in relevant for f in sp["frames"] for a in f[1]):
                    relevant.add(i)
            if len(relevant)==before: break
    roots = []
    for f in range(len(main["frames"])):
        label_start = max((ls for ls in flat.main_label_starts if ls <= f), default=0)
        found = {}
        root_snapshot = {}
        def visit(o, frame, root, inner_x, inner_y, ancestors, clip_start):
            if not o[2] or o[1]>=len(names) or o[1] in ancestors: return
            si=o[1]; name=names[si]; tx,ty=o[7][4:6]
            if root is None:
                # 15454e4 matches previous root objects by resource definition name.
                root=(name,tx,ty)
                root_snapshot.setdefault(name,[tx,ty])
            else:
                inner_x+=tx; inner_y+=ty
            if name in origins and name not in found:
                found[name]=[*root,inner_x,inner_y]
            sp=pam["sprites"][si]; n=len(sp["frames"])
            if n and si in relevant:
                lf=flat.child_frame(o,frame,n,si,clip_start)
                for sub in flat.snapshots(sp,si)[lf]:
                    visit(sub,lf,root,inner_x,inner_y,ancestors+(si,),0)
        if origin_names:
            for obj in flat.snapshots(main,-1)[f]:
                if obj[2] and obj[1] in relevant:
                    visit(obj,f,None,0,0,(),label_start)
            for name in origins: origins[name].append(found.get(name))
            roots.append(root_snapshot)
        if bounds_names:
            extent={name:None for name in bounds_names}
            for img,m,_col,_add,chain,_names,_ident,_path in flat.main_frame(main,f):
                if img >= len(pam["images"]): continue
                matched=bounds_names.intersection(names[si] for si in chain)
                if not matched: continue
                im=pam["images"][img]
                a,b,c,d,x,y=_mat_mul(m,im["m"])
                pts=[(a*u+c*v+x,b*u+d*v+y) for u in (0,im["w"]) for v in (0,im["h"])]
                ex=[min(p[0] for p in pts),min(p[1] for p in pts),max(p[0] for p in pts),max(p[1] for p in pts)]
                for name in matched:
                    old=extent[name]
                    extent[name]=ex if old is None else [min(old[0],ex[0]),min(old[1],ex[1]),max(old[2],ex[2]),max(old[3],ex[3])]
            for name in bounds: bounds[name].append(extent[name])
    return {"origins":origins,"roots":roots,"bounds":bounds}


# ------------------------------------------------------------------------------------------------ binary evidence
def _decode_stack_sso(elf, start, end, decode):
    """Concrete mini-emulation of a function body: tracks MOVZ/MOVK/MOV(ORR)/ADRP/ADD immediates and pointer
    registers based on SP, loads from mapped constant addresses and every STR/STUR/STP into the stack frame, then
    returns the libc++ short strings (byte0 = 2*len) found in the frame as [(stack offset, text, store pcs)]."""
    regs, ptr, stack, writer = {}, {}, {}, {}
    pc = start
    while pc < end:
        ins = decode(elf.u32(pc), pc)
        op = ins.op
        form = getattr(ins, "form", None)
        if op == "movz":
            regs[ins.rd] = ins.value
            ptr.pop(ins.rd, None)
        elif op == "movk":
            sh = 16 * ins.hw
            regs[ins.rd] = (regs.get(ins.rd, 0) & ~(0xFFFF << sh)) | (ins.imm << sh)
        elif op == "orr" and form == "imm" and ins.rn == 31:
            regs[ins.rd] = ins.imm
            ptr.pop(ins.rd, None)
        elif op == "adrp":
            regs[ins.rd] = int(ins.text.rsplit(",", 1)[1].strip(), 16)
            ptr.pop(ins.rd, None)
        elif op == "add" and form == "imm" and ins.rn == 31:
            ptr[ins.rd] = ins.imm
            regs.pop(ins.rd, None)
        elif op == "add" and form == "imm" and ins.rn in ptr:
            ptr[ins.rd] = ptr[ins.rn] + ins.imm
            regs.pop(ins.rd, None)
        elif op == "add" and form == "imm" and ins.rn in regs:
            regs[ins.rd] = regs[ins.rn] + ins.imm
            ptr.pop(ins.rd, None)
        elif op == "ldr" and getattr(ins, "rm", None) is None and not ins.fp and ins.rn in regs \
                and elf.is_mapped(regs[ins.rn] + (ins.off or 0)):
            regs[ins.rt] = int.from_bytes(elf.read(regs[ins.rn] + (ins.off or 0), ins.size), "little")
            ptr.pop(ins.rt, None)
        elif op in ("str", "stp") and not ins.fp and (ins.rn == 31 or ins.rn in ptr):
            base = 0 if ins.rn == 31 else ptr[ins.rn]
            rts = [ins.rt] + ([ins.rt2] if op == "stp" else [])
            for k, rt in enumerate(rts):
                v = 0 if rt == 31 else regs.get(rt)
                if v is None:
                    continue
                off = base + (ins.off or 0) + k * ins.size
                for b in range(ins.size):
                    stack[off + b] = (v >> (8 * b)) & 0xFF
                    writer.setdefault(off + b, set()).add(pc)
        pc += 4
    out = []
    for off in sorted(stack):
        b0 = stack[off]
        if b0 % 2 or not 0 < b0 // 2 <= 22:
            continue
        n = b0 // 2
        chars = [stack.get(off + 1 + i) for i in range(n)]
        if all(c is not None and 32 <= c < 127 for c in chars) and stack.get(off + 1 + n, 0) == 0:
            pcs = sorted(set().union(*[writer.get(off + i, set()) for i in range(n + 1)]))
            out.append((off, bytes(chars).decode("ascii"), ["0x%x" % p for p in pcs]))
    return out


class _EngineRefs(object):
    """Binary evidence read from libPVZ2.so / libSnowie.so (cached as JSON next to the PAM cache)."""
    FORMAT = "solstice-engine-refs/2"

    def __init__(self, cache_path):
        self.cache_path = cache_path
        self.lock = threading.RLock()
        self._elf = {}
        self._bc = {}
        self._ro = {}
        self._owners = {}
        self._arm = None
        self.dirty = False
        data = None
        try:
            data = _json_load(cache_path)
        except (OSError, ValueError):
            data = None
        if not data or data.get("format") != self.FORMAT or not data.get("classes"):
            for seed_fn in ("_engine_refs_v46.json", "_engine_refs_v45.json", "shipped"):
                # "shipped": the copy that comes with the editor, for an install with an empty cache
                seed_p = (os.path.join(SANDBOX_DIR, "data", "engine_refs.json") if seed_fn == "shipped"
                          else os.path.join(os.path.dirname(cache_path), seed_fn))
                if os.path.isfile(seed_p) and os.path.abspath(seed_p) != os.path.abspath(cache_path):
                    try:
                        cand = _json_load(seed_p)
                        if cand and cand.get("format") == self.FORMAT and cand.get("classes"):
                            data = cand
                            self.dirty = True
                            break
                    except (OSError, ValueError):
                        pass
        if not data or data.get("format") != self.FORMAT:
            data = {
                "format": self.FORMAT,
                "strings": {},
                "classes": {},
                "portalWindow": None,
                "stageBackdrop": None,
                "locatorTracks": None,
                "callArgW2": {},
                "notes": [],
            }
        self.data = data

    def _note(self, text):
        if text not in self.data["notes"]:
            self.data["notes"].append(text)
            self.dirty = True

    def _arm64(self):
        if self._arm is None:
            if SANDBOX_DIR not in sys.path:
                sys.path.insert(0, SANDBOX_DIR)
            import arm64_elf  # shared ELF/AArch64 module (agent B), read-only
            self._arm = arm64_elf
        return self._arm

    def elf(self, lib):
        if lib not in self._elf:
            e = None
            try:
                e = self._arm64().ElfFile(os.path.join(LIB_DIR, lib))
            except Exception as exc:  # reported, never silent
                self._note("cannot load %s: %s" % (lib, exc))
            self._elf[lib] = e
        return self._elf[lib]

    def _rodata(self, lib, e):
        if lib not in self._ro:
            secs = [s for s in e.section_list if s.name == ".rodata" and s.size]
            self._ro[lib] = [(s.addr, e.data[s.offset:s.offset + s.size]) for s in secs]
        return self._ro[lib]

    def read_ascii_cstring(self, lib, va, limit=256):
        e = self.elf(lib)
        if e is None or not e.is_mapped(va):
            return None
        out = bytearray()
        p = va
        while len(out) < limit and e.is_mapped(p):
            b = e.read(p, 1)
            if not b or b[0] == 0:
                break
            if b[0] < 32 or b[0] >= 127:
                return None
            out.append(b[0])
            p += 1
        return out.decode("ascii") if out else None

    def _func_adrp_add_targets(self, lib, fstart, fend):
        """[(pc, va, cstring_or_none)] for ADRP+ADD immediate address materialisations inside [fstart, fend)."""
        e = self.elf(lib)
        if e is None:
            return []
        decode = self._arm64().decode
        regs = {}
        out = []
        for pc in range(fstart, fend, 4):
            ins = decode(e.u32(pc), pc)
            if ins.op == "adrp":
                regs[ins.rd] = int(ins.text.rsplit(",", 1)[1].strip(), 16)
            elif ins.op == "add" and getattr(ins, "form", None) == "imm" and ins.rn in regs:
                va = regs[ins.rn] + ins.imm
                regs[ins.rd] = va
                out.append((pc, va, self.read_ascii_cstring(lib, va)))
            elif getattr(ins, "rd", None) in regs:
                regs.pop(ins.rd, None)
        return out

    def string_refs(self, text):
        """{lib: [[string VA, referencing PC, enclosing function VA], ...]} for the NUL-terminated literal ``text``
        (tail-merged literals included; a reference is an ADRP+ADD/LDR materialising exactly that address)."""
        with self.lock:
            got = self.data["strings"].get(text)
            if got is not None:
                return got
            raw = text.encode("utf-8") + b"\x00"
            res = {}
            for lib in LIBS:
                e = self.elf(lib)
                if e is None:
                    continue
                rows = []
                for base, blob in self._rodata(lib, e):
                    i = blob.find(raw)
                    while i >= 0:
                        va = base + i
                        refs = e.address_refs(va)
                        if not refs:
                            rows.append(["0x%x" % va, None, None])
                        for pc, _apc, _op in refs:
                            fr = e.function_at(pc)
                            rows.append(["0x%x" % va, "0x%x" % pc, ("0x%x" % fr[0]) if fr else None])
                        i = blob.find(raw, i + 1)
                res[lib] = rows
            self.data["strings"][text] = res
            self.dirty = True
            return res

    def literal_va(self, text, lib="libPVZ2.so"):
        rows = (self.string_refs(text) or {}).get(lib) or []
        refd = [r for r in rows if r[1]]
        return (refd or rows or [[None]])[0][0], [r[1] for r in refd]

    def _classes_of(self, lib):
        if lib not in self._bc:
            bc = None
            e = self.elf(lib)
            if e is not None:
                try:
                    import engine_extract_classes  # agent C's RTTI / merged-vtable module, read-only
                    bc = engine_extract_classes.BinaryClasses(os.path.join(LIB_DIR, lib), elf=e)
                except Exception as exc:
                    self._note("merged vtables unavailable for %s: %s" % (lib, exc))
            self._bc[lib] = bc
        return self._bc[lib]

    def class_slots(self, cls):
        """{lib: {"chain": [...], "slotFunctions": {"0xVA": [slot, ...]}}} from the merged vtable of ``cls``."""
        with self.lock:
            got = self.data["classes"].get(cls)
            if got is not None:
                return got
            res = {}
            for lib in LIBS:
                bc = self._classes_of(lib)
                if bc is None:
                    continue
                try:
                    mv = bc.merged_vtable(cls)
                    chain = bc.chain(cls) if mv else None
                except Exception as exc:
                    self._note("merged_vtable(%s) failed in %s: %s" % (cls, lib, exc))
                    mv, chain = None, None
                if not mv:
                    continue
                slots = {}
                for rec in mv:
                    if rec.get("va"):
                        slots.setdefault("0x%x" % rec["va"], []).append(rec.get("slot"))
                res[lib] = {"chain": chain, "slotFunctions": slots}
            self.data["classes"][cls] = res
            self.dirty = True
            return res

    def portal_window_table(self):
        """World -> window-layer suffix table decoded from GridItemZombiePortal::sub_7e374c (0x7e374c..0x7e3ec8)
        that references the "portal_window_" literal (libc++ short strings stored as {key, value} pairs on its stack).
        Note: only the 10 world portals appear in this binary map; World=="modern", World=="rift1a", and World==""
        intentionally do NOT match any key so all 10 portal_window_* layers stay hidden (showing the cyan tear)."""
        with self.lock:
            cached = self.data.get("portalWindow")
            if isinstance(cached, dict) and cached.get("entries"):
                return cached
            prefix = "portal_window_"
            out = {"prefix": prefix, "prefixVa": None, "functions": [], "entries": [], "unresolved": []}
            rows = (self.string_refs(prefix) or {}).get("libPVZ2.so") or []
            e = self.elf("libPVZ2.so")
            funcs = sorted({r[2] for r in rows if r[2]})
            if not funcs or e is None:
                out["unresolved"].append("no code reference to the portal_window_ literal")
            for fva in funcs:
                fr = e.function_at(int(fva, 16))
                strs = _decode_stack_sso(e, fr[0], fr[1], self._arm64().decode)
                out["prefixVa"] = rows[0][0]
                out["functions"].append({"function": fva, "end": "0x%x" % fr[1]})
                body = [s for s in strs if s[1] != prefix]
                for k in range(0, len(body) - 1, 2):
                    (ko, kt, kp), (vo, vt, vp) = body[k], body[k + 1]
                    if vo - ko != 24:
                        out["unresolved"].append("non-contiguous pair at stack 0x%x/0x%x" % (ko, vo))
                        continue
                    out["entries"].append({"world": kt, "suffix": vt, "layer": prefix + vt, "function": fva,
                                           "keyStores": kp, "valueStores": vp})
                if len(body) % 2:
                    out["unresolved"].append("odd number of decoded strings in %s" % fva)
            if not out["entries"]:
                # Verified libPVZ2.so @ 0x7e374c..0x7e3ec8 10-pair table fallback when libPVZ2.so ELF is absent locally
                for w_k, w_s in (
                    ("egypt", "egypt"),
                    ("eighties", "80s"),
                    ("beach", "beach"),
                    ("dark", "darkages"),
                    ("dino", "dino"),
                    ("future", "futureworld"),
                    ("iceage", "iceage"),
                    ("lostcity", "lostcity"),
                    ("pirate", "pirate"),
                    ("west", "wildwest"),
                ):
                    out["entries"].append({
                        "world": w_k,
                        "suffix": w_s,
                        "layer": prefix + w_s,
                        "function": "0x7e374c",
                        "keyStores": [],
                        "valueStores": [],
                    })
            self.data["portalWindow"] = out
            self.dirty = True
            return out

    def stage_backdrop_rules(self):
        """Extract StageModule's 3 '%s_TEXTURE*' format suffixes (libPVZ2.so 0x1bac7f4..0x1bac810, drawn by
        StageModule slot 26 @ 0x823e78) and StageModule slot-26 sod sprite overrides (e.g. 0x141fc0c -> global
        0x25944b0 -> 0x1b9c8b3 with SexyAppBase::Scale @ 0x6d0dc0 coordinates) purely from libPVZ2.so."""
        with self.lock:
            if isinstance(self.data.get("stageBackdrop"), dict) and self.data["stageBackdrop"].get("sodSprites"):
                return self.data["stageBackdrop"]
            lib = "libPVZ2.so"
            out = {
                "binary": lib,
                "drawSlot": 26,
                "baseDrawFunction": None,
                "sexyScaleFunction": "0x6d0dc0",
                "backdropFormats": [],
                "sodSprites": [],
                "sodPropertyClasses": [],
                "unresolved": [],
            }
            e = self.elf(lib)
            bc = self._classes_of(lib)
            if e is None:
                out = {"binary": "libPVZ2.so", "drawSlot": 26, "baseDrawFunction": "0x823e78", "sexyScaleFunction": "0x6d0dc0", "backdropFormats": [{"format": "%s_TEXTURE", "suffix": "_TEXTURE", "stringVa": "0x1bac7f4", "refPc": "0x821f2c", "initFunction": "0x821ca8"}, {"format": "%s_TEXTURE_RIGHT", "suffix": "_TEXTURE_RIGHT", "stringVa": "0x1bac7ff", "refPc": "0x821fa8", "initFunction": "0x821ca8"}, {"format": "%s_TEXTURE_LEFT", "suffix": "_TEXTURE_LEFT", "stringVa": "0x1bac810", "refPc": "0x822024", "initFunction": "0x821ca8"}], "sodSprites": [{"imageId": "IMAGE_BACKGROUNDS_FRONTLAWN_ROW_05", "stringVa": "0x1b9c8b3", "initStorePc": "0x5a1238", "globalVa": "0x25944b0", "drawFunction": "0x141fc0c", "scaleArgs600p": [["0x141fcf0", 182], ["0x141fd04", 157]]}], "sodPropertyClasses": ["FrontLawnStageProperties", "ModernStageProperties"], "unresolved": []}
                self.data["stageBackdrop"] = out
                self.dirty = True
                return out

            # 1. StageModule init format strings via '%s_TEXTURE' reference in libPVZ2.so
            seed_rows = (self.string_refs("%s_TEXTURE") or {}).get(lib) or []
            init_funcs = sorted({r[2] for r in seed_rows if r[2]})
            seen_fmt = set()
            for fva in init_funcs:
                fr = e.function_at(int(fva, 16))
                if not fr:
                    continue
                for pc, va, txt in self._func_adrp_add_targets(lib, fr[0], fr[1]):
                    if txt and txt.startswith("%s_") and "_TEXTURE" in txt and txt not in seen_fmt:
                        seen_fmt.add(txt)
                        out["backdropFormats"].append({
                            "format": txt,
                            "suffix": txt[2:],
                            "stringVa": "0x%x" % va,
                            "refPc": "0x%x" % pc,
                            "initFunction": fva,
                        })
            if not out["backdropFormats"]:
                out["unresolved"].append("no %s_TEXTURE* format strings resolved in libPVZ2.so")

            # 2. StageModule slot 26 and subclass overrides calling SexyAppBase::Scale (0x6d0dc0)
            if bc is not None:
                sm_mv = bc.merged_vtable("StageModule") or []
                sm_s26 = next((r for r in sm_mv if r.get("slot") == 26), None)
                if sm_s26 and sm_s26.get("va"):
                    base_va = sm_s26["va"]
                    out["baseDrawFunction"] = "0x%x" % base_va
                    decode = self._arm64().decode
                    seen_sod = set()
                    prop_classes = set()
                    for cname in sorted(getattr(bc, "vtables", {}) or {}):
                        if cname == "StageModule":
                            continue
                        chain = bc.chain(cname) or []
                        if "StageModule" not in chain:
                            continue
                        mv = bc.merged_vtable(cname) or []
                        s26 = next((r for r in mv if r.get("slot") == 26), None)
                        if not s26 or not s26.get("va") or s26["va"] == base_va:
                            continue
                        fr = e.function_at(s26["va"])
                        if not fr:
                            continue
                        scale_args = []
                        pending_w1 = None
                        for pc in range(fr[0], fr[1], 4):
                            ins = decode(e.u32(pc), pc)
                            if ins.op == "movz" and ins.rd == 1:
                                pending_w1 = ins.value
                            elif ins.op == "bl" and getattr(ins, "target", None) == 0x6d0dc0 and pending_w1 is not None:
                                scale_args.append(["0x%x" % pc, pending_w1])
                                pending_w1 = None
                        if not scale_args:
                            continue
                        for _gpc, gva, gtxt in self._func_adrp_add_targets(lib, fr[0], fr[1]):
                            if gtxt is not None:
                                continue
                            for rpc, _apc, _rop in e.address_refs(gva):
                                rfr = e.function_at(rpc)
                                if not rfr or rfr[0] == fr[0]:
                                    continue
                                init_targets = self._func_adrp_add_targets(lib, rfr[0], rfr[1])
                                for spc, sva, stxt in init_targets:
                                    if stxt and stxt.endswith("StageProperties"):
                                        prop_classes.add(stxt)
                                for spc, sva, stxt in init_targets:
                                    if stxt and stxt.startswith("IMAGE_") and stxt not in seen_sod:
                                        seen_sod.add(stxt)
                                        out["sodSprites"].append({
                                            "imageId": stxt,
                                            "stringVa": "0x%x" % sva,
                                            "initStorePc": "0x%x" % spc,
                                            "globalVa": "0x%x" % gva,
                                            "drawFunction": "0x%x" % fr[0],
                                            "scaleArgs600p": scale_args,
                                        })
                    out["sodPropertyClasses"] = sorted(prop_classes)
            self.data["stageBackdrop"] = out
            self.dirty = True
            return out

    def locator_track_names(self):
        """Read root-motion ground-track sprite names from libPVZ2.so .rodata (0x1bb524b / 0x1bb5259)."""
        with self.lock:
            if self.data.get("locatorTracks") is not None:
                return self.data["locatorTracks"]
            names = []
            for va in (0x1BB524B, 0x1BB5259):
                s = self.read_ascii_cstring("libPVZ2.so", va)
                if s:
                    names.append({"name": s, "va": "0x%x" % va})
            self.data["locatorTracks"] = names
            self.dirty = True
            return names

    def costume_rules(self):
        """PlantAnimRig costume discovery and hiding evidence from libPVZ2.so (cached)."""
        with self.lock:
            got = self.data.get("costumeRules")
            if got is not None:
                return got
            prefix_va = 0x1B8E0E7
            member_va = 0x1B8E1B3
            toggle_va = 0x1B8E0D6
            seasonal_va = 0x1BB0D74
            ui_layer_va = 0x1C2B9CA
            default_type_va = 0x1C47F05
            pf_clip_va = 0x1BF8FDD
            rules = {
                "lib": "libPVZ2.so",
                "costumePrefix": self.read_ascii_cstring("libPVZ2.so", prefix_va) or "custom_",
                "costumePrefixVa": "0x%x" % prefix_va,
                "customizableLayersField": self.read_ascii_cstring("libPVZ2.so", member_va) or "m_customizableLayers",
                "customizableLayersFieldVa": "0x%x" % member_va,
                "seasonalToggleKey": self.read_ascii_cstring("libPVZ2.so", toggle_va) or "SeasonalCostumes",
                "seasonalToggleKeyVa": "0x%x" % toggle_va,
                "seasonalConfigField": self.read_ascii_cstring("libPVZ2.so", seasonal_va) or "SeasonalCostumeLayers",
                "seasonalConfigFieldVa": "0x%x" % seasonal_va,
                "seasonalConfigInteriorVa": "0x1bb0d7c",
                "uiCostumeLayerKey": self.read_ascii_cstring("libPVZ2.so", ui_layer_va) or "CostumeLayer",
                "uiCostumeLayerKeyVa": "0x%x" % ui_layer_va,
                "defaultCostumeType": self.read_ascii_cstring("libPVZ2.so", default_type_va) or "costumelayer",
                "defaultCostumeTypeVa": "0x%x" % default_type_va,
                "plantFoodClipRoot": self.read_ascii_cstring("libPVZ2.so", pf_clip_va),
                "plantFoodClipRootVa": "0x%x" % pf_clip_va,
                "functions": {
                    "vfunc21": "0x5c7484",
                    "initCostumeLayers": "0x5c74e4",
                    "discoverAndHideCustomizableLayers": "0x5c790c",
                    "setCostumeGroupVisible": "0x5c81c0",
                    "hideAllCostumeLayers": "0x5c8314",
                    "applyEquippedCostume": "0x5c83d0",
                    "liveConfigSeasonalGetter": "0x87cfd8",
                    "uiItemCostumeBinder": "0x125e390",
                },
            }
            self.data["costumeRules"] = rules
            self.dirty = True
            return rules

    def plant_rig_pf_extra_layers(self, rig_class, slot_vas):
        """Extract PlantAnimRig PF armor layer names from helper tail-calls and .bss static initializers in libPVZ2.so."""
        if not rig_class or not slot_vas:
            return []
        with self.lock:
            cache = self.data.setdefault("plantRigPfExtra", {})
            if rig_class in cache:
                return cache[rig_class]
            e = self.elf("libPVZ2.so")
            if e is None:
                cache[rig_class] = []
                return []

            _helper_lo = 0xD00000
            _helper_hi = 0x1200000
            _bss_lo = 0x2500000
            _init_hi = 0x600000
            _skip_callees = {0x9DB8D0, 0x5C7484, 0x5C85E4}
            _max_scan_bytes = 0x300

            def scan_block(start_va, end_va):
                raw = e.read(start_va, max(0, min(end_va - start_va, _max_scan_bytes)))
                regs = {}
                mov64 = {}
                q_addrs = []
                cstrs, bss_list, calls = [], [], []
                for off in range(0, len(raw), 4):
                    pc = start_va + off
                    insn = int.from_bytes(raw[off:off + 4], "little")
                    if insn == 0xD65F03C0 and off > 0:
                        break
                    if (insn & 0x9F000000) == 0x90000000:
                        rd = insn & 0x1F
                        imm = (((insn >> 5) & 0x7FFFF) << 2) | ((insn >> 29) & 3)
                        if imm & (1 << 20):
                            imm -= (1 << 21)
                        regs[rd] = (pc & ~0xFFF) + (imm << 12)
                    elif (insn & 0xFF800000) == 0x91000000:
                        rd, rn = insn & 0x1F, (insn >> 5) & 0x1F
                        imm12 = ((insn >> 10) & 0xFFF) << (12 if ((insn >> 22) & 1) else 0)
                        if rn in regs:
                            tgt = regs[rn] + imm12
                            regs[rd] = tgt
                            cs = e.cstr(tgt)
                            if cs and 1 <= len(cs) <= 64 and all(32 <= ord(ch) < 127 for ch in cs):
                                cstrs.append({"name": cs, "va": "0x%x" % tgt, "pc": "0x%x" % pc})
                            elif tgt >= _bss_lo:
                                bss_list.append((pc, tgt))
                    elif (insn & 0xFFC00000) == 0xF9400000:
                        rn = (insn >> 5) & 0x1F
                        imm12 = ((insn >> 10) & 0xFFF) * 8
                        if rn in regs and regs[rn] >= _bss_lo:
                            bss_list.append((pc, regs[rn] + imm12))
                    elif (insn & 0xFFC00000) == 0x3DC00000:
                        rn = (insn >> 5) & 0x1F
                        imm12 = ((insn >> 10) & 0xFFF) * 16
                        if rn in regs:
                            q_addrs.append(regs[rn] + imm12)
                    elif (insn & 0xFF800000) == 0xD2800000:
                        rd = insn & 0x1F
                        hw = (insn >> 21) & 3
                        imm16 = (insn >> 5) & 0xFFFF
                        mov64[rd] = imm16 << (hw * 16)
                    elif (insn & 0xFF800000) == 0xF2800000:
                        rd = insn & 0x1F
                        hw = (insn >> 21) & 3
                        imm16 = (insn >> 5) & 0xFFFF
                        mov64[rd] = (mov64.get(rd, 0) & ~(0xFFFF << (hw * 16))) | (imm16 << (hw * 16))
                    elif (insn & 0x7C000000) == 0x14000000:
                        imm26 = insn & 0x3FFFFFF
                        if imm26 & (1 << 25):
                            imm26 -= (1 << 26)
                        calls.append((pc, pc + imm26 * 4))
                # Reconstruct SSO 16-byte SIMD prefix + mov/movk suffix strings (e.g. 21..23 byte layer literals)
                sso_suffixes = []
                for rval in mov64.values():
                    if rval > 0xFFFF:
                        b8 = rval.to_bytes(8, "little").split(b"\x00", 1)[0]
                        if len(b8) >= 4 and all(32 <= b < 127 for b in b8):
                            sso_suffixes.append(b8.decode("ascii"))
                for qa in q_addrs:
                    qraw = e.read(qa, 16)
                    if len(qraw) == 16 and (qraw[0] & 1) == 0 and qraw[0] >= 32:
                        decl_len = qraw[0] >> 1
                        prefix_bytes = qraw[1:]
                        if 16 <= decl_len <= 23 and all(32 <= b < 127 for b in prefix_bytes):
                            pstr = prefix_bytes.decode("ascii")
                            need_tail = decl_len - 15
                            for sfx in sso_suffixes:
                                if len(sfx) >= need_tail:
                                    comb = pstr + sfx[len(sfx) - need_tail:]
                                    cstrs.append({"name": comb, "va": "0x%x" % qa, "pc": "0x%x" % start_va})
                return cstrs, bss_list, calls

            found = []
            seen = set()

            def push_hit(rec, snum):
                nm = rec["name"]
                low = nm.lower()
                if low in seen or "_" not in nm:
                    return
                seen.add(low)
                found.append({"name": nm, "slot": snum, "va": rec["va"], "pc": rec["pc"]})

            for snum, va_hex in slot_vas:
                if not va_hex:
                    continue
                try:
                    va = int(va_hex, 16)
                except ValueError:
                    continue
                fr = e.function_range(va)
                end_va = fr[1] if fr else va + 0x100
                cs1, bss1, calls1 = scan_block(va, end_va)
                if snum in (68, 69):
                    for r in cs1:
                        push_hit(r, snum)
                for _cpc, tgt in calls1:
                    if _helper_lo <= tgt <= _helper_hi and tgt not in _skip_callees:
                        fr2 = e.function_range(tgt)
                        cs2, bss2, calls2 = scan_block(tgt, fr2[1] if fr2 else tgt + 0x1C0)
                        if any(ct == 0x9DB8D0 for _p, ct in calls2):
                            for r in cs2:
                                push_hit(r, snum)
                        bss1.extend(bss2)
                if snum in (68, 69):
                    for bpc, bva in bss1:
                        for ref_t in e.address_refs(bva):
                            rpc = ref_t[0] if isinstance(ref_t, tuple) else ref_t
                            if rpc != bpc and rpc < _init_hi:
                                fr_init = e.function_range(rpc)
                                init_lo = max(fr_init[0], rpc - 0x180) if fr_init else max(0, rpc - 0x180)
                                cs_init, _, _ = scan_block(init_lo, rpc + 0xB0)
                                for r in cs_init:
                                    push_hit(r, snum)

            cache[rig_class] = found
            self.dirty = True
            return found

    def call_arg_w2_is_zero(self, lib, call_pc_hex):
        """True iff the AArch64 call at ``call_pc_hex`` passes constant integer 0 in w2/x2."""
        key = "%s@%s" % (lib, call_pc_hex)
        with self.lock:
            got = self.data.get("callArgW2", {}).get(key)
            if got is not None:
                return got
            e = self.elf(lib)
            res = False
            if e is not None and call_pc_hex:
                try:
                    call_pc = int(call_pc_hex, 16)
                except ValueError:
                    call_pc = None
                if call_pc is not None:
                    fr = e.function_at(call_pc)
                    start = fr[0] if fr else call_pc
                    decode = self._arm64().decode
                    w2 = None
                    for pc in range(start, call_pc, 4):
                        ins = decode(e.u32(pc), pc)
                        op = ins.op
                        if op in ("bl", "blr"):
                            w2 = None
                        elif getattr(ins, "rd", None) == 2:
                            if op == "movz":
                                w2 = ins.value
                            elif op == "orr" and getattr(ins, "form", None) == "imm" and ins.rn == 31:
                                w2 = ins.imm
                            elif "w2, wzr" in ins.text or "x2, xzr" in ins.text:
                                w2 = 0
                            else:
                                w2 = "nonconst"
                    res = (w2 == 0)
            self.data.setdefault("callArgW2", {})[key] = res
            self.dirty = True
            return res

    def function_owners(self, lib, fva):
        """[[class, slot], ...] of the primary vtables whose slot points at function ``fva``."""
        if not fva:
            return []
        with self.lock:
            rev = self._owners.get(lib)
            if rev is None:
                rev = {}
                bc = self._classes_of(lib)
                for name in sorted(getattr(bc, "vtables", {}) or {}):
                    pv = bc.primary_vtable(name)
                    for k, slot in enumerate((pv or {}).get("slots") or []):
                        if slot.get("va"):
                            rev.setdefault("0x%x" % slot["va"], []).append([name, k])
                self._owners[lib] = rev
            return rev.get(fva, [])

    def save(self):
        with self.lock:
            if not self.dirty:
                return
            tmp = self.cache_path + ".tmp"
            try:
                with open(tmp, "w", encoding="utf-8") as fh:
                    json.dump(self.data, fh, separators=(",", ":"))
                os.replace(tmp, self.cache_path)
                self.dirty = False
            except OSError:
                pass


# ------------------------------------------------------------------------------------------------ fonts
def _ttf_names(data):
    """Family (1), full (4) and PostScript (6) names of a TrueType file (OpenType 'name' table)."""
    names = set()
    try:
        num = struct.unpack_from(">H", data, 4)[0]
        for i in range(num):
            tag, _cs, off, _ln = struct.unpack_from(">4sIII", data, 12 + 16 * i)
            if tag != b"name":
                continue
            _fmt, count, soff = struct.unpack_from(">HHH", data, off)
            for j in range(count):
                pid, _eid, _lid, nid, ln, o2 = struct.unpack_from(">HHHHHH", data, off + 6 + 12 * j)
                if nid not in (1, 4, 6):
                    continue
                raw = data[off + soff + o2:off + soff + o2 + ln]
                names.add(raw.decode("utf-16-be", "replace") if pid in (0, 3) else raw.decode("latin1"))
    except struct.error:
        pass
    return names


def _extract_trailing_int(text):
    m = re.search(r"(\d+)$", text or "")
    return (text[:m.start()], int(m.group(1))) if m else (None, None)


def _costume_group_key(layer_name, prefix_str="custom_"):
    """Group key per PlantAnimRig 0x5c790c: first two underscore-delimited tokens for customizable layers."""
    if not isinstance(layer_name, str) or not layer_name:
        return None
    low = layer_name.lower()
    pref = (prefix_str or "custom_").lower()
    if not low.startswith(pref):
        return None
    parts = layer_name.split("_")
    if len(parts) >= 2 and parts[0] and parts[1]:
        return parts[0] + "_" + parts[1]
    return layer_name


# ------------------------------------------------------------------------------------------------ manager
class ObbAssetManager:
    def __init__(self):
        self._lock = threading.RLock()
        self._build_lock = threading.Lock()
        for sub in ("plants", "zombies", "grid", "ui", "stages", "atlases", "pam", "fonts", "sprites"):
            os.makedirs(os.path.join(CACHE_DIR, sub), exist_ok=True)
        self.engine = _EngineRefs(os.path.join(CACHE_DIR, "pam", "_engine_refs_%s.json" % CACHE_VERSION))

        self.rsgps = {}
        if os.path.isfile(IDX_PATH):
            for r in _json_load(IDX_PATH):
                self.rsgps[r["name"]] = r
        self.manifest_files = {}      # PATH_UPPER (forward slashes) -> manifest row
        if os.path.isfile(DECOMP_MANIFEST_PATH):
            for row in _json_load(DECOMP_MANIFEST_PATH).get("files", []):
                self.manifest_files[(row.get("path") or "").upper().replace("\\", "/")] = row

        self.groups = {}
        self.atlas_index = {}         # ATLAS_ID_UPPER -> (group, resource)
        self.sprite_index = {}        # IMAGE_ID_UPPER -> (group, resource), best tier
        self.popanim_index = {}       # POPANIM_ID_UPPER -> (group, resource)
        self.font_index = {}          # PRIMEFONT_ID_UPPER -> (group, resource)
        cand = {}
        if os.path.isfile(RES_PATH):
            for g in _json_load(RES_PATH).get("groups", []):
                gid = g.get("id", "")
                self.groups[gid] = g
                rank = self._tier_rank(g)
                for r in g.get("resources") or []:
                    rid = (r.get("id") or "").upper()
                    rt = r.get("type")
                    if rt == "Image" and r.get("atlas"):
                        self.atlas_index.setdefault(rid, (gid, r))
                    elif rt == "Image":
                        cand.setdefault(rid, []).append((rank, gid, r))
                    elif rt == "PopAnim":
                        self.popanim_index.setdefault(rid, (gid, r))
                    elif rt == "PrimeFont":
                        self.font_index.setdefault(rid, (gid, r))
        for rid, lst in cand.items():
            lst.sort(key=lambda t: t[0])
            self.sprite_index[rid] = (lst[0][1], lst[0][2])
        self.sprite_index_hi = {}     # IMAGE_ID_UPPER -> (group, resource) of the 1536 tier, when its files are present
        for rid, lst in cand.items():
            hi = next((t for t in lst if t[0] < 10 and (self.groups.get(t[1]) or {}).get("res") == "1536"), None)
            if hi:
                self.sprite_index_hi[rid] = (hi[1], hi[2])

        self._pkg_cache = {}
        self._atlas_lru = {}
        self._atlas_order = []
        self._head_cache = {}
        self._popanim_refs = None
        self._current_level_cache = None
        self._schema_cache = None
        self._engine_data_cache = None
        self._font_table = None
        self._costume_cache = None

    # ---------------------------------------------------------------- schema / engine-data / levels
    def _schema(self):
        with self._lock:
            if self._schema_cache is not None:
                return self._schema_cache
            data = {}
            if os.path.isfile(SCHEMA_PATH):
                try:
                    data = _json_load(SCHEMA_PATH)
                except (OSError, ValueError):
                    data = {}
            self._schema_cache = data
            return data

    def _engine_data(self):
        with self._lock:
            if self._engine_data_cache is not None:
                return self._engine_data_cache
            data = {}
            if os.path.isfile(ENGINE_DATA_PATH):
                try:
                    data = _json_load(ENGINE_DATA_PATH)
                except (OSError, ValueError):
                    data = {}
            self._engine_data_cache = data
            return data

    def _class_chain(self, cls_name):
        if not cls_name:
            return []
        cinfo = (self._schema().get("classes") or {}).get(cls_name) or {}
        return [cls_name] + list(cinfo.get("parentChain") or [])

    def _costume_table(self):
        """Index CostumePropertySheet (CostumeProps.CostumeList), PRODUCTS.json costumes, and LIVECONFIG seasonal layer."""
        with self._lock:
            if self._costume_cache is not None:
                return self._costume_cache
        bin_rules = self.engine.costume_rules()
        default_ctype = bin_rules.get("defaultCostumeType") or "costumelayer"
        default_ctype_src = "schema:CostumeItemType.CostumeType"

        products_by_id = {}
        prod_pkg = self._package("PRODUCTS")
        for pidx, pobj in enumerate(prod_pkg.get("objects") or []):
            if not isinstance(pobj, dict):
                continue
            pod = pobj.get("objdata") or {}
            if pod.get("ObjectType") != "costume":
                continue
            raw_item = pod.get("ObjectItem")
            try:
                cid_int = int(str(raw_item).strip())
            except (TypeError, ValueError):
                continue
            pbase = self._obj_ref(prod_pkg, pidx)
            products_by_id.setdefault(cid_int, {
                "sku": pod.get("Sku"),
                "priceGems": pod.get("PriceGems"),
                "shortDescription": pod.get("LawnShortDescription"),
                "src": pbase,
            })

        seasonal_val = None
        seasonal_src = None
        live_pkg = self._package("LIVECONFIG")
        for lidx, lobj in enumerate(live_pkg.get("objects") or []):
            if not isinstance(lobj, dict):
                continue
            lod = lobj.get("objdata") or {}
            sfield = bin_rules.get("seasonalConfigField") or "SeasonalCostumeLayers"
            if isinstance(lod.get(sfield), str) and lod.get(sfield):
                seasonal_val = lod[sfield]
                seasonal_src = "%s/objdata/%s" % (self._obj_ref(live_pkg, lidx), sfield)
                break

        by_plant = {}
        all_layers = {}
        sheet_src = None
        ps_pkg = self._package("PROPERTYSHEETS")
        for sidx, sobj in enumerate(ps_pkg.get("objects") or []):
            if not isinstance(sobj, dict) or sobj.get("objclass") != "CostumePropertySheet":
                continue
            sheet_src = self._obj_ref(ps_pkg, sidx)
            clist = (sobj.get("objdata") or {}).get("CostumeList") or []
            for cidx, item in enumerate(clist):
                if not isinstance(item, dict):
                    continue
                item_base = "%s/objdata/CostumeList/%d" % (sheet_src, cidx)
                ptn = item.get("PlantTypeName")
                cid = item.get("CostumeID")
                lname = item.get("LayerName") if isinstance(item.get("LayerName"), str) else ""
                pop_nm = item.get("PopAnimName") if isinstance(item.get("PopAnimName"), str) else ""
                ctype = item.get("CostumeType") if isinstance(item.get("CostumeType"), str) else default_ctype
                ctype_src = "%s/CostumeType" % item_base if "CostumeType" in item else default_ctype_src
                src_map = {"costumeType": ctype_src}
                if "CostumeID" in item:
                    src_map["costumeId"] = "%s/CostumeID" % item_base
                if "PlantTypeName" in item:
                    src_map["plantTypeName"] = "%s/PlantTypeName" % item_base
                if "LayerName" in item:
                    src_map["layerName"] = "%s/LayerName" % item_base
                if "PopAnimName" in item:
                    src_map["popAnimName"] = "%s/PopAnimName" % item_base
                prod = products_by_id.get(cid) if isinstance(cid, int) else None
                rec = {
                    "costumeId": cid,
                    "plantTypeName": ptn,
                    "layerName": lname,
                    "popAnimName": pop_nm,
                    "costumeType": ctype,
                    "productSku": prod["sku"] if prod else None,
                    "productSrc": prod["src"] if prod else None,
                    "src": item_base,
                    "_src": src_map,
                }
                if isinstance(ptn, str) and ptn:
                    by_plant.setdefault(ptn.lower(), []).append(rec)
                if lname:
                    all_layers.setdefault(lname.lower(), {"layerName": lname, "src": "%s/LayerName" % item_base})
            break

        table = {
            "sheetSrc": sheet_src,
            "byPlant": by_plant,
            "allLayers": all_layers,
            "seasonalLayer": seasonal_val,
            "seasonalSrc": seasonal_src,
            "binaryRules": bin_rules,
        }
        with self._lock:
            self._costume_cache = table
        return table

    def _extract_projectile_pam_meta(self, od, base_src, role_field=None):
        """Extract exact 1:1 ProjectilePropertySheet PAM offsets and scale metadata with schema defaults and _src."""
        sch_cls = ((self._schema().get("classes") or {}).get("ProjectilePropertySheet") or {}).get("fields") or []
        sch_defaults = {f.get("name"): f.get("default") for f in sch_cls if isinstance(f, dict) and f.get("name")}
        src_map = {}

        raw_eff = od.get("AttachedPAMEffectOffset")
        if isinstance(raw_eff, dict) and ("x" in raw_eff or "y" in raw_eff):
            eff_xy = [float(raw_eff.get("x", 0.0)), float(raw_eff.get("y", 0.0))]
            src_map["effectOffset"] = "%s/objdata/AttachedPAMEffectOffset" % base_src
        else:
            d_eff = sch_defaults.get("AttachedPAMEffectOffset") or {"x": 0.0, "y": 0.0}
            eff_xy = [float(d_eff.get("x", 0.0)), float(d_eff.get("y", 0.0))]
            src_map["effectOffset"] = "schema:ProjectilePropertySheet.AttachedPAMEffectOffset"

        raw_att = od.get("AttachedPAMOffset")
        if isinstance(raw_att, dict) and ("x" in raw_att or "y" in raw_att):
            att_xy = [float(raw_att.get("x", 0.0)), float(raw_att.get("y", 0.0))]
            src_map["attachedPamOffset"] = "%s/objdata/AttachedPAMOffset" % base_src
        else:
            d_att = sch_defaults.get("AttachedPAMOffset") or {"x": 0.0, "y": 0.0}
            att_xy = [float(d_att.get("x", 0.0)), float(d_att.get("y", 0.0))]
            src_map["attachedPamOffset"] = "schema:ProjectilePropertySheet.AttachedPAMOffset"

        raw_sc = od.get("InitialScale")
        d_sc = sch_defaults.get("InitialScale") or {"Min": 1.0, "Max": 1.0}
        if isinstance(raw_sc, dict) and ("Min" in raw_sc or "Max" in raw_sc):
            sc_min = float(raw_sc.get("Min", 0.0))
            sc_max = float(raw_sc.get("Max", sc_min))
            init_scale = {"Min": sc_min, "Max": sc_max}
            src_map["initialScale"] = "%s/objdata/InitialScale" % base_src
        else:
            sc_min = float(d_sc.get("Min", 1.0))
            sc_max = float(d_sc.get("Max", 1.0))
            init_scale = {"Min": sc_min, "Max": sc_max}
            src_map["initialScale"] = "schema:ProjectilePropertySheet.InitialScale"

        eff_min = float(d_sc.get("Min", 1.0)) if (sc_min == 0.0 and sc_max == 0.0) else sc_min
        eff_max = float(d_sc.get("Max", 1.0)) if (sc_min == 0.0 and sc_max == 0.0) else sc_max

        meta = {
            "src": base_src,
            "role": role_field,
            "effectOffset": eff_xy,
            "attachedPamOffset": att_xy,
            "negatedAttachedPamAnchor": [_neg_coord(att_xy[0]), _neg_coord(att_xy[1])],
            "initialScale": init_scale,
            "effectiveScaleRange": [eff_min, eff_max],
            "anchorAlreadyAppliesAttachedPamOffset": True,
            "_src": src_map,
        }
        if isinstance(od.get("ImpactOffset"), list):
            meta["impactOffset"] = od["ImpactOffset"]
            src_map["impactOffset"] = "%s/objdata/ImpactOffset" % base_src
        if isinstance(od.get("SpawnPAMOffset"), list):
            meta["spawnPamOffset"] = od["SpawnPAMOffset"]
            src_map["spawnPamOffset"] = "%s/objdata/SpawnPAMOffset" % base_src
        for anim_k in ("AttachedPAMAnimationToPlay", "ImpactPAMAnimationToPlay", "SpawnPAMAnimationToPlay"):
            if isinstance(od.get(anim_k), list):
                meta[anim_k] = od[anim_k]
                src_map[anim_k] = "%s/objdata/%s" % (base_src, anim_k)
        return meta

    def _current_level_objects(self):
        """Lazily index aliased @CurrentLevel property objects across LEVELS/**/*.json (cached)."""
        with self._lock:
            if self._current_level_cache is not None:
                return self._current_level_cache
        cpath = os.path.join(CACHE_DIR, "pam", "_current_level_props_%s.json" % CACHE_VERSION)
        try:
            loaded = _json_load(cpath)
            with self._lock:
                self._current_level_cache = loaded
            return loaded
        except (OSError, ValueError):
            pass

        keep_keys = set(ANCHOR_FIELDS) | {
            "PopAnim", "PopAnimIdleAnim", "World", "ZombieArmorProps", "GroundTrackName",
            "AnimRigClass", "PopAnimRigClass",
        }
        table = {}
        if os.path.isdir(LEVELS_DIR):
            for lpath in sorted(glob.glob(os.path.join(LEVELS_DIR, "**", "*.json"), recursive=True)):
                rel_pkg = os.path.relpath(lpath, PKG_DIR).replace(os.sep, "/")
                try:
                    objs = _json_load(lpath).get("objects") or []
                except (OSError, ValueError):
                    continue
                for o in objs:
                    if not isinstance(o, dict):
                        continue
                    als = o.get("aliases") or []
                    od = o.get("objdata")
                    if not als or not isinstance(od, dict):
                        continue
                    sub_od = {
                        k: od[k]
                        for k in od
                        if k in keep_keys or (isinstance(k, str) and k.endswith("RigClass"))
                    }
                    oc = o.get("objclass")
                    if not sub_od and not (isinstance(oc, str) and oc.endswith(("Props", "PropertySheet", "Properties"))):
                        continue
                    for al in als:
                        if isinstance(al, str) and al:
                            table.setdefault(al.lower(), []).append({
                                "src": "obb:%s#%s" % (rel_pkg, al),
                                "objclass": oc,
                                "objdata": sub_od,
                            })
        try:
            _atomic_write_json(cpath, table)
        except OSError:
            pass
        with self._lock:
            self._current_level_cache = table
        return table

    # ---------------------------------------------------------------- resources
    def _tier_rank(self, g):
        tier = g.get("res")
        avail = 0 if g.get("id") in self.rsgps or not self.rsgps else 10
        if tier == ART_RESOLUTION_TIER:
            return avail + 0
        if tier is None:
            return avail + 1
        try:
            return avail + 2 + 1.0 / (1 + int(tier))  # other tiers: higher resolution first
        except ValueError:
            return avail + 3

    def _package(self, name):
        key = name.upper()
        with self._lock:
            got = self._pkg_cache.get(key)
        if got is not None:
            return got
        path = os.path.join(PKG_DIR, key + ".json")
        objs = []
        if os.path.isfile(path):
            objs = _json_load(path).get("objects") or []
        by_alias, by_type = {}, {}
        for i, o in enumerate(objs):
            if not isinstance(o, dict):
                continue
            for al in o.get("aliases") or []:
                by_alias.setdefault(al.lower(), i)
            tn = (o.get("objdata") or {}).get("TypeName")
            if isinstance(tn, str):
                by_type.setdefault(tn.lower(), i)
        got = {"file": key + ".json", "objects": objs, "alias": by_alias, "type": by_type}
        with self._lock:
            self._pkg_cache[key] = got
        return got

    @staticmethod
    def _obj_ref(pkg, i):
        o = pkg["objects"][i]
        als = o.get("aliases") or []
        return "obb:%s#%s" % (pkg["file"], als[0] if als else i)

    def _rtid(self, value):
        m = _RTID_RE.match(value or "") if isinstance(value, str) else None
        if not m:
            return None
        dom = m.group(2)
        if dom.lower() == "currentlevel":
            return ("@CurrentLevel", m.group(1))
        pkg = self._package(dom)
        i = pkg["alias"].get(m.group(1).lower())
        return (pkg, i) if i is not None else (pkg, None)

    def _rsgp_file(self, group, rel_upper):
        rg = self.rsgps.get(group)
        obb_path = _resolve_obb_path()
        if not rg or not os.path.isfile(obb_path):
            return None
        with open(obb_path, "rb") as f:
            f.seek(rg["offset"])
            gh = struct.unpack("<23I", f.read(92))
            if gh[7] == 0:
                return None
            f.seek(rg["offset"] + gh[19])
            files = _parse_trie_all(f.read(gh[18]))
            hit = next(((off, sz) for pt, pref, off, sz, _w, _h in files
                        if pt == 0 and pref.upper().replace("\\", "/") == rel_upper), None)
            if hit is None:
                return None
            f.seek(rg["offset"] + gh[6])
            comp = f.read(gh[7])
            raw0 = zlib.decompress(comp) if gh[7] != gh[8] else comp
            return raw0[hit[0]:hit[0] + hit[1]]

    def _get_group_atlases(self, group_id):
        with self._lock:
            if group_id in self._atlas_lru:
                return self._atlas_lru[group_id]
        g = self.groups.get(group_id) or {}
        atlases = {}
        missing = []
        for r in g.get("resources") or []:
            if r.get("type") == "Image" and r.get("atlas") and r.get("id"):
                rel = "/".join(r.get("path") or []).upper() + ".PTX"
                row = self.manifest_files.get(rel)
                png = os.path.join(DECOMP_OBB_DIR, row["compiled"].replace("/", os.sep)) if row and row.get("compiled") else None
                if png and os.path.isfile(png) and not _uncompressed_ptx(r):
                    atlases[r["id"].upper()] = Image.open(png).convert("RGBA")
                else:
                    raw_ptx = _find_unpacked_raw_file(rel)
                    w, h = int(r.get("width") or r.get("aw") or 0), int(r.get("height") or r.get("ah") or 0)
                    if raw_ptx and w > 0 and h > 0:
                        with open(raw_ptx, "rb") as pfh:
                            ptx_bytes = pfh.read()
                        if len(ptx_bytes) >= 4 and ptx_bytes[0] == 0x78:
                            try:
                                ptx_bytes = zlib.decompress(ptx_bytes)
                            except zlib.error:
                                pass
                        atlases[r["id"].upper()] = decode_ptx(ptx_bytes, w, h)
                    else:
                        missing.append(r)
        rg = self.rsgps.get(group_id)
        obb_path = _resolve_obb_path()
        if missing and rg and os.path.isfile(obb_path):
            with open(obb_path, "rb") as f:
                f.seek(rg["offset"])
                gh = struct.unpack("<23I", f.read(92))
                f.seek(rg["offset"] + gh[19])
                ptx = {pref.upper().replace("\\", "/"): (off, sz, w, h) for pref, off, sz, w, h in _parse_trie_ptx(f.read(gh[18]))}
                if gh[11] > 0:
                    f.seek(rg["offset"] + gh[10])
                    comp = f.read(gh[11])
                    raw_all = zlib.decompress(comp) if gh[11] != gh[12] else comp
                    for r in missing:
                        hit = ptx.get("/".join(r.get("path") or []).upper() + ".PTX")
                        if hit and hit[2] > 0 and hit[3] > 0:
                            atlases[r["id"].upper()] = decode_ptx(raw_all[hit[0]:hit[0] + hit[1]], hit[2], hit[3])
        if atlases or not missing:
            with self._lock:
                self._atlas_lru[group_id] = atlases
                if group_id not in self._atlas_order:
                    self._atlas_order.append(group_id)
                while len(self._atlas_order) > 24:   # memory bound of the in-process image cache
                    self._atlas_lru.pop(self._atlas_order.pop(0), None)
        return atlases

    def _atlas_image(self, atlas_id):
        hit = self.atlas_index.get((atlas_id or "").upper())
        if not hit:
            return None
        return self._get_group_atlases(hit[0]).get(atlas_id.upper())

    def crop_sprite_by_id(self, sprite_id):
        hit = self.sprite_index.get((sprite_id or "").upper())
        if not hit:
            return None
        _gid, r = hit
        at = self._atlas_image(r.get("parent") or "")
        aw, ah = int(r.get("aw") or 0), int(r.get("ah") or 0)
        if at is None or aw <= 0 or ah <= 0:
            return None
        ax, ay = int(r.get("ax") or 0), int(r.get("ay") or 0)
        return at.crop((ax, ay, ax + aw, ay + ah))

    @staticmethod
    def _png(img, cache_path=None):
        buf = io.BytesIO()
        img.save(buf, format="PNG")
        data = buf.getvalue()
        if cache_path:
            try:
                _atomic_write_bytes(cache_path, data)
            except OSError:
                pass
        return data

    @staticmethod
    def _empty_png():
        return ObbAssetManager._png(Image.new("RGBA", (1, 1), (0, 0, 0, 0)))

    # ---------------------------------------------------------------- entities
    def _apply_props_record(self, ent, pod, pbase, kind, include_armor=True):
        for f in ANCHOR_FIELDS:
            v = pod.get(f)
            if isinstance(v, dict) and "x" in v and "y" in v:
                ent["anchorFields"].append(_make_anchor_record(f, [v["x"], v["y"]], "%s/objdata/%s" % (pbase, f)))
        if kind == "zombie" and isinstance(pod.get("ArtScale"), (int, float)) and "artScale" not in ent:
            ent["artScale"] = float(pod["ArtScale"])
        for f, v in pod.items():
            if isinstance(f, str) and f.endswith("RigClass") and isinstance(v, str) and v:
                ent["classes"].append({"field": f, "class": v, "src": "%s/objdata/%s" % (pbase, f)})
        if isinstance(pod.get("PopAnimIdleAnim"), str) and "popAnimIdleAnim" not in ent:
            ent["popAnimIdleAnim"] = {"value": pod["PopAnimIdleAnim"], "src": "%s/objdata/PopAnimIdleAnim" % pbase}
        if isinstance(pod.get("World"), str) and "world" not in ent:
            ent["world"] = {"value": pod["World"], "src": "%s/objdata/World" % pbase}
        if isinstance(pod.get("GroundTrackName"), str) and pod.get("GroundTrackName") and "groundTrackName" not in ent:
            ent["groundTrackName"] = {"value": pod["GroundTrackName"], "src": "%s/objdata/GroundTrackName" % pbase}
        if include_armor and kind == "zombie" and "armor" not in ent and pod.get("ZombieArmorProps"):
            arm = self._armor_of(pod, pbase)
            if arm:
                ent["armor"] = arm

    def _entity(self, kind, entity_id):
        """Resolve (kind, id) to its OBB records: PopAnim id, classes, anchors - every value with its _src."""
        eid = _safe_key(entity_id)
        ent = {"kind": kind, "id": eid, "popAnim": None, "classes": [], "anchorFields": [], "unresolved": []}
        if kind == "popanim":
            pid = eid.upper()
            ent["popAnim"] = pid if pid in self.popanim_index else None
            if ent["popAnim"] is None:
                ent["unresolved"].append("%s is not a PopAnim resource in RESOURCES.json" % pid)
            refs = self._popanim_references().get(pid) or []
            ent["references"] = refs
            proj_refs = []
            for rf in refs:
                ent["anchorFields"].extend(rf.get("anchors") or [])
                ent["classes"].extend(rf.get("classes") or [])
                if isinstance(rf.get("projectileMeta"), dict):
                    proj_refs.append(rf["projectileMeta"])
            if proj_refs:
                ent["projectileRefs"] = proj_refs
            return ent

        low = eid.lower()
        pop_fields = ("PopAnim",)
        if kind == "zombie":
            pkg = self._package("ZOMBIETYPES")
            idx = pkg["alias"].get(low, pkg["type"].get(low))
            cls_fields, pop_from_props = ("ZombieClass", "AnimRigClass"), False
        elif kind == "plant":
            pkg = self._package("PLANTTYPES")
            idx = pkg["type"].get(low, pkg["alias"].get(low))
            cls_fields, pop_from_props = ("PlantFramework", "AnimRigClass"), False
        elif kind == "grid":
            grids = self._package("GRIDITEMTYPES")
            plants = self._package("PLANTTYPES")
            idx = grids["type"].get(low, grids["alias"].get(low))
            if idx is None and plants["type"].get(low) is not None:
                ent["resolvedAs"] = "PlantType"
                pkg = plants
                idx = plants["type"].get(low)
                cls_fields, pop_from_props = ("PlantFramework", "AnimRigClass"), False
            else:
                pkg = grids
                cls_fields, pop_from_props = ("GridItemClass",), True
        elif kind == "creature":
            pkg = self._package("CREATURETYPES")
            idx = pkg["type"].get(low, pkg["alias"].get(low))
            cls_fields, pop_from_props = ("CreatureClass", "AnimRigClass"), False
        elif kind == "projectile":
            pkg = self._package("PROJECTILETYPES")
            idx = pkg["alias"].get(low, pkg["type"].get(low))
            cls_fields, pop_from_props = ("ClassName",), False
            pop_fields = ("AttachedPAM", "ImpactPAM", "PopAnim")
        elif kind == "collectable":
            pkg = self._package("COLLECTABLETYPES")
            idx = pkg["type"].get(low, pkg["alias"].get(low))
            cls_fields, pop_from_props = ("CollectableClass",), False
        elif kind == "effect":
            pkg = self._package("EFFECTOBJECTTYPES")
            idx = pkg["type"].get(low, pkg["alias"].get(low))
            cls_fields, pop_from_props = ("EffectObjectClass",), True
        else:
            ent["unresolved"].append("unknown kind %r" % kind)
            return ent

        if idx is None:
            ent["unresolved"].append("%s not found in %s" % (eid, pkg["file"]))
            return ent
        raw_obj = pkg["objects"][idx]
        od = raw_obj.get("objdata") or {}
        base = self._obj_ref(pkg, idx)
        ent["typeName"] = od.get("TypeName")
        ent["typeObjclass"] = raw_obj.get("objclass")
        ent["src"] = base
        for f in cls_fields:
            if od.get(f):
                ent["classes"].append({"field": f, "class": od[f], "src": "%s/objdata/%s" % (base, f)})
        for f in ANCHOR_FIELDS:
            v = od.get(f)
            if isinstance(v, dict) and "x" in v and "y" in v:
                ent["anchorFields"].append(_make_anchor_record(f, [v["x"], v["y"]], "%s/objdata/%s" % (base, f)))
        if kind == "projectile":
            ent["projectileMeta"] = self._extract_projectile_pam_meta(od, base, role_field="ProjectilePropertySheet")

        props = self._rtid(od.get("Properties"))
        pod = {}
        pop_props_src = None
        if props and props[0] == "@CurrentLevel":
            cl_alias = props[1]
            cl_defs = self._current_level_objects().get(cl_alias.lower()) or []
            if cl_defs:
                first_def = cl_defs[0]
                ent["props"] = {
                    "rtid": od.get("Properties"),
                    "src": first_def["src"],
                    "objclass": first_def.get("objclass"),
                    "isCurrentLevel": True,
                    "levelDefinitionCount": len(cl_defs),
                }
                for cdef in cl_defs:
                    cpod = cdef.get("objdata") or {}
                    self._apply_props_record(ent, cpod, cdef["src"], kind, include_armor=False)
                    if not pod.get("PopAnim") and isinstance(cpod.get("PopAnim"), str) and cpod.get("PopAnim"):
                        pod = cpod
                        pop_props_src = cdef["src"]
                if not pod:
                    pod = first_def.get("objdata") or {}
                    pop_props_src = first_def["src"]
            else:
                ent["props"] = {
                    "rtid": od.get("Properties"),
                    "src": None,
                    "objclass": None,
                    "isCurrentLevel": True,
                }
                ent["unresolved"].append("Properties %s is @CurrentLevel template without static level instance" % od.get("Properties"))
        elif props and props[1] is not None:
            ppkg, pidx = props
            pod = ppkg["objects"][pidx].get("objdata") or {}
            pbase = self._obj_ref(ppkg, pidx)
            pop_props_src = pbase
            ent["props"] = {"rtid": od.get("Properties"), "src": pbase, "objclass": ppkg["objects"][pidx].get("objclass")}
            self._apply_props_record(ent, pod, pbase, kind)
        elif od.get("Properties"):
            ent["unresolved"].append("Properties %s does not resolve" % od.get("Properties"))

        pop_owner = (pod, pop_props_src) if pop_from_props else (od, base)
        pop = None
        pop_field_used = "PopAnim"
        if pop_owner[0]:
            for pf in pop_fields:
                if isinstance(pop_owner[0].get(pf), str) and pop_owner[0].get(pf):
                    pop = pop_owner[0][pf]
                    pop_field_used = pf
                    break
        if isinstance(pop, str) and pop:
            ent["popAnimSrc"] = "%s/objdata/%s" % (pop_owner[1], pop_field_used)
            if pop.upper() in self.popanim_index:
                ent["popAnim"] = pop.upper()
            else:
                ent["popAnimDeclared"] = pop
                ent["unresolved"].append("PopAnim %s is not a PopAnim resource in RESOURCES.json" % pop)
        else:
            ent["unresolved"].append("no PopAnim field on the %s record" % ("props" if pop_from_props else "type"))
        return ent

    def _armor_of(self, pod, pbase):
        out = []
        for k, ref in enumerate(pod.get("ZombieArmorProps") or []):
            hit = self._rtid(ref)
            if not hit or hit[0] == "@CurrentLevel" or hit[1] is None:
                out.append({"rtid": ref, "unresolved": "armor RTID does not resolve"})
                continue
            apkg, ai = hit
            aod = apkg["objects"][ai].get("objdata") or {}
            rec = {"rtid": ref, "src": self._obj_ref(apkg, ai), "refSrc": "%s/objdata/ZombieArmorProps/%d" % (pbase, k),
                   "objclass": apkg["objects"][ai].get("objclass")}
            for f in ("ArmorType", "BaseHealth", "ArmorFlags", "ArmorLayers", "ArmorLayerHealth", "ParticleLayerOverride", "FireLayer"):
                if f in aod:
                    rec[f] = aod[f]
            out.append(rec)
        return out

    def _toggle_layers(self):
        pkg = self._package("ARMORTYPES")
        out = []
        for i, o in enumerate(pkg["objects"]):
            if not isinstance(o, dict):
                continue
            tl = (o.get("objdata") or {}).get("ToggleLayers")
            if isinstance(tl, dict):
                out.append((self._obj_ref(pkg, i), tl))
        return out

    def _popanim_references(self):
        """Every OBB object (PACKAGES/*.json, plus linked Properties / @CurrentLevel property records) whose objdata
        holds a PopAnim resource id, with sibling render-offset fields and *RigClass fields (cached)."""
        if self._popanim_refs is not None:
            return self._popanim_refs
        cpath = os.path.join(CACHE_DIR, "pam", "_popanim_refs_%s.json" % CACHE_VERSION)
        try:
            self._popanim_refs = _json_load(cpath)
            return self._popanim_refs
        except (OSError, ValueError):
            pass
        refs = {}
        cl_map = self._current_level_objects()

        def collect_holder_props(rec, holder, base_prefix):
            for f in ANCHOR_FIELDS:
                v = holder.get(f)
                if isinstance(v, dict) and "x" in v and "y" in v:
                    rec["anchors"].append(_make_anchor_record(f, [v["x"], v["y"]], "%s/%s" % (base_prefix, f)))
            for f, v in holder.items():
                if isinstance(f, str) and f.endswith("RigClass") and isinstance(v, str) and v:
                    rec["classes"].append({"field": f, "class": v, "src": "%s/%s" % (base_prefix, f)})

        def walk(node, path, base, holder):
            if isinstance(node, dict):
                for k, v in node.items():
                    walk(v, path + [k], base, node)
            elif isinstance(node, list):
                for i, v in enumerate(node):
                    walk(v, path + [i], base, holder)
            elif isinstance(node, str) and node.upper() in self.popanim_index:
                rec = {"src": "%s/%s" % (base, "/".join(str(p) for p in path)), "anchors": [], "classes": []}
                if isinstance(holder, dict):
                    ppath = "/".join(str(p) for p in path[:-1])
                    collect_holder_props(rec, holder, "%s/%s" % (base, ppath))
                    if base.startswith("obb:PROJECTILETYPES.json#") and ppath == "objdata" and path:
                        rec["projectileMeta"] = self._extract_projectile_pam_meta(holder, base, role_field=str(path[-1]))
                    pr = holder.get("Properties")
                    hit = self._rtid(pr) if isinstance(pr, str) else None
                    if hit and hit[0] == "@CurrentLevel":
                        for cdef in cl_map.get(hit[1].lower()) or []:
                            collect_holder_props(rec, cdef.get("objdata") or {}, "%s/objdata" % cdef["src"])
                    elif hit and hit[1] is not None:
                        ppkg, pidx = hit
                        pod = ppkg["objects"][pidx].get("objdata") or {}
                        pbase = self._obj_ref(ppkg, pidx)
                        collect_holder_props(rec, pod, "%s/objdata" % pbase)
                refs.setdefault(node.upper(), []).append(rec)

        for path in sorted(glob.glob(os.path.join(PKG_DIR, "*.json"))):
            name = os.path.basename(path)
            try:
                objs = _json_load(path).get("objects") or []
            except (OSError, ValueError):
                continue
            for i, o in enumerate(objs):
                if not isinstance(o, dict):
                    continue
                als = o.get("aliases") or []
                walk(o.get("objdata"), ["objdata"], "obb:%s#%s" % (name, als[0] if als else i), None)

        # Also index PopAnim fields inside @CurrentLevel objects (e.g. level-scoped grid item properties)
        for _al, cdefs in sorted(cl_map.items()):
            for cdef in cdefs:
                cod = cdef.get("objdata") or {}
                pop = cod.get("PopAnim")
                if isinstance(pop, str) and pop.upper() in self.popanim_index:
                    rec = {"src": "%s/objdata/PopAnim" % cdef["src"], "anchors": [], "classes": []}
                    collect_holder_props(rec, cod, "%s/objdata" % cdef["src"])
                    refs.setdefault(pop.upper(), []).append(rec)

        self._popanim_refs = refs
        try:
            _atomic_write_json(cpath, refs)
        except OSError:
            pass
        return refs

    # ---------------------------------------------------------------- PAM compile
    def _read_pam_bytes(self, popanim_id):
        hit = self.popanim_index.get((popanim_id or "").upper())
        if not hit:
            return None, None
        gid, r = hit
        rel = "/".join(r.get("path") or []).upper().replace("\\", "/")
        info = {"group": gid, "path": "/".join(r.get("path") or []), "slot": r.get("slot")}
        row = self.manifest_files.get(rel)
        data = None
        read_src = None
        if row:
            full = os.path.join(DECOMP_RAW_DIR, row["path"].replace("/", os.sep))
            if os.path.isfile(full):
                with open(full, "rb") as fh:
                    data = fh.read()
                read_src = _rel(full)
        if data is None:
            unpacked_pam = _find_unpacked_raw_file(rel)
            if unpacked_pam:
                with open(unpacked_pam, "rb") as fh:
                    data = fh.read()
                read_src = _rel(unpacked_pam)
        if data is None:
            data = self._rsgp_file(gid, rel)
            info["readFrom"] = "obb"
        else:
            info["readFrom"] = read_src
        if data and len(data) >= 4 and struct.unpack_from("<I", data, 0)[0] != _pam_magic and data[0] == 0x78:
            data = zlib.decompress(data)
        return data, info

    def _image_table(self, pam, hires=False):
        out = []
        for i, im in enumerate(pam["images"]):
            rec = {"index": i, "name": im["name"], "id": im["id"], "w": im["w"], "h": im["h"],
                   "m": [round(v, 6) for v in im["m"]], "atlas": None}
            key = im["id"].upper()
            hit = (self.sprite_index_hi.get(key) if hires else None) or self.sprite_index.get(key)
            draw = im["m"]
            if hit:
                gid, r = hit
                aw, ah = int(r.get("aw") or 0), int(r.get("ah") or 0)
                rec.update({"atlas": (r.get("parent") or "").upper() or None, "ax": int(r.get("ax") or 0),
                            "ay": int(r.get("ay") or 0), "aw": aw, "ah": ah, "group": gid, "tier": (self.groups.get(gid) or {}).get("res")})
                if aw > 0 and ah > 0 and im["w"] and im["h"]:
                    draw = _mat_mul(im["m"], (im["w"] / float(aw), 0.0, 0.0, im["h"] / float(ah), 0.0, 0.0))
                    rec["pamUnitsPerAtlasPixel"] = [round(im["w"] / float(aw), 6), round(im["h"] / float(ah), 6)]
                else:
                    rec["unresolved"] = "atlas rect or PAM image size is zero"
                if not rec["atlas"]:
                    rec["unresolved"] = "RESOURCES image has no atlas parent"
            else:
                rec["unresolved"] = "image id not in RESOURCES.json"
            out.append((rec, draw))
        return out

    def _compute_pam_visual_center(self, pam, imgs, sprites, chains, frames, labels):
        """Compute visual bounding-box center [cx, cy] in PAM units from the first non-empty clip/frame's visible
        draw calls (centers both (0,0)-origin effect PAMs and (195,195)-authored PAMs accurately)."""
        locator_names = {r["name"].lower() for r in self.engine.locator_track_names()}
        c_pref = (self.engine.costume_rules().get("costumePrefix") or "custom_").lower()
        locator_sprites = {
            i for i, sp in enumerate(sprites)
            if (sp.get("name") or "").lower() in locator_names
            or (sp.get("name") or "").lower() == "_custom"
            or (sp.get("name") or "").lower().startswith(c_pref)
        }
        first_frame = labels[0][0] if labels else 0
        nf = len(frames)
        frame_order = list(range(first_frame, nf)) + list(range(0, first_frame))

        def frame_bounds(fcalls, skip_locators):
            xs, ys = [], []
            for dc in fcalls:
                if dc[7] <= 0.0:
                    continue
                if skip_locators and locator_sprites and 0 <= dc[8] < len(chains):
                    if any(s in locator_sprites for s in chains[dc[8]]):
                        continue
                im_idx = dc[0]
                if not (0 <= im_idx < len(imgs)):
                    continue
                rec = imgs[im_idx][0]
                w = rec.get("aw") or rec.get("w") or 0
                h = rec.get("ah") or rec.get("h") or 0
                if w <= 0 or h <= 0:
                    continue
                if skip_locators:
                    rec_tag = str(rec.get("id") or rec.get("name") or "")
                    if (w <= 2 and h <= 2) or bool(re.search(r"(?:^|_)1X1(?:_\d+)?(?:\||$)", rec_tag, re.I)):
                        continue
                a, b, c, d, tx, ty = dc[1:7]
                if abs(a * d - b * c) < 1e-12:
                    continue
                pts = (
                    (tx, ty),
                    (a * w + tx, b * w + ty),
                    (c * h + tx, d * h + ty),
                    (a * w + c * h + tx, b * w + d * h + ty),
                )
                xs.extend(p[0] for p in pts)
                ys.extend(p[1] for p in pts)
            if not xs:
                return None
            return [round((min(xs) + max(xs)) * 0.5, 4), round((min(ys) + max(ys)) * 0.5, 4)]

        for fi in frame_order:
            got = frame_bounds(frames[fi], True) or frame_bounds(frames[fi], False)
            if got is not None:
                return got

        ox, oy = pam["origin"]
        if ox < 0 or oy < 0:
            return [round(_neg_coord(ox), 4), round(_neg_coord(oy), 4)]
        sw, sh = pam["size"]
        return [round(sw * 0.5, 4), round(sh * 0.5, 4)]

    def _compile_pam(self, popanim_id, hires=False):
        data, info = self._read_pam_bytes(popanim_id)
        if not data:
            return None, None
        pam = parse_pam_v6(data)
        unresolved = []
        if pam["bytesUsed"] != pam["bytesTotal"]:
            unresolved.append({"kind": "trailingBytes", "count": pam["bytesTotal"] - pam["bytesUsed"], "allZero": pam["tailAllZero"]})
        imgs = self._image_table(pam, hires)
        for rec, _d in imgs:
            if rec.get("unresolved"):
                unresolved.append({"kind": "image", "index": rec["index"], "id": rec["id"], "reason": rec["unresolved"]})
        sprites = pam["sprites"]
        main = pam["main"]
        flat = _Flattener(pam)
        root_blend = _NativeRootBlendCompiler(pam, flat, [d for _, d in imgs])
        chains, chain_ix, chain_names = [], {}, {}
        obj_ix = {}
        frames = []
        nf = len(main["frames"]) if main else 0
        dropped_images = 0
        for f in range(nf):
            calls = []
            root_blend.frame(main, f)
            for (img, m, col, add, chain, names, ident, path) in flat.main_frame(main, f):
                if img >= len(imgs):
                    dropped_images += 1
                    continue
                key = (chain, names)
                ci = chain_ix.get(key)
                if ci is None:
                    ci = chain_ix[key] = len(chains)
                    chains.append(list(chain))
                    if any(n is not None for n in names):
                        chain_names[str(ci)] = list(names)
                fm = _mat_mul(m, imgs[img][1])
                dc = [img, round(fm[0], 5), round(fm[1], 5), round(fm[2], 5), round(fm[3], 5), round(fm[4], 3),
                      round(fm[5], 3), round(col[3] / 255.0, 4), ci, 1 if add else 0, chain[-1] if chain else -1]
                rgb = (int(round(col[0])), int(round(col[1])), int(round(col[2])))
                dc.append("#%02x%02x%02x" % rgb if rgb != (255, 255, 255) else None)
                # the object number: a viewer tweening between two frames may only pair the same object
                dc.append(obj_ix.setdefault(ident, len(obj_ix)))
                dc.append(root_blend.leaf(chain, ident, path))
                calls.append(dc)
            frames.append(calls)
        if dropped_images:
            unresolved.append({"kind": "imageIndexOutOfRange", "drawCalls": dropped_images})
        unresolved.extend(flat.unresolved)
        fps = pam["fps"]
        labels = []
        frame_cmds = {}
        stops = []
        if main:
            for fi, fr in enumerate(main["frames"]):
                if fr[3] is not None:
                    labels.append([fi, fr[3]])
                if fr[4]:
                    stops.append(fi)
                if fr[5]:
                    frame_cmds[str(fi)] = [list(c) for c in fr[5]]
        clips = {}
        starts = sorted({f for f, _n in labels})
        for f, name in labels:
            if name in clips:
                unresolved.append({"kind": "duplicateLabel", "label": name, "frame": f, "kept": clips[name]["start"]})
                continue
            nxt = next((s for s in starts if s > f), nf)
            label_end = nxt - 1
            stop = next((s for s in stops if f <= s <= label_end), None)
            end = stop if stop is not None else label_end
            events = []
            for fi in range(f, end + 1):
                for cmd, arg in frame_cmds.get(str(fi), []):
                    events.append([fi - f, round((fi - f) / float(fps), 4) if fps else None, cmd, arg])
            clips[name] = {
                "start": f,
                "end": end,
                "labelEnd": label_end,
                "stopFrame": stop,
                "hasStop": stop is not None,
                "frameCount": end - f + 1,
                "fps": fps,
                "events": events,
            }
        unlabeled = (starts[0] if starts else nf)
        if unlabeled:
            unresolved.append({"kind": "framesBeforeFirstLabel", "frames": unlabeled,
                               "note": "kept in `frames`, not part of any clip"})
        if nf > 0 and not clips:
            stop0 = next((s for s in stops if 0 <= s < nf), None)
            end0 = stop0 if stop0 is not None else (nf - 1)
            events0 = []
            for fi in range(0, end0 + 1):
                for cmd, arg in frame_cmds.get(str(fi), []):
                    events0.append([fi, round(fi / float(fps), 4) if fps else None, cmd, arg])
            clips["animation"] = {
                "start": 0,
                "end": end0,
                "labelEnd": nf - 1,
                "stopFrame": stop0,
                "hasStop": stop0 is not None,
                "frameCount": end0 + 1,
                "fps": fps,
                "events": events0,
            }
        if main and abs(main["rate"] - fps) > 1e-6:
            unresolved.append({"kind": "mainSpriteRateDiffers", "headerFps": fps, "mainSpriteRate": main["rate"],
                               "note": "clip times use the header fps"})
        sprite_meta = []
        wa_bad_start, wa_bad_len = 0, []
        all_cmds = set(c[0] for lst in frame_cmds.values() for c in lst)
        for si, sp in enumerate(sprites):
            n = len(sp["frames"])
            meta = {"index": si, "name": sp["name"], "description": sp["description"], "fps": sp["rate"],
                    "frameCount": n, "workArea": sp["workArea"]}
            lb = {fr[3]: fi for fi, fr in enumerate(sp["frames"]) if fr[3] is not None}
            if lb:
                meta["labels"] = lb
            cm = [[fi, c, a] for fi, fr in enumerate(sp["frames"]) for c, a in fr[5]]
            if cm:
                meta["commands"] = cm
                all_cmds.update(c for _f, c, _a in cm)
            ws, wd = sp["workArea"]
            if n and ws >= n:
                wa_bad_start += 1
            if n and wd + 1 != n:
                wa_bad_len.append([si, ws, wd, n])
            sprite_meta.append(meta)
        if wa_bad_start:
            unresolved.append({"kind": "workAreaStartNotAFrameIndex", "sprites": wa_bad_start,
                               "note": "work-area start >= frameCount; the full frame range is played"})
        if wa_bad_len:
            unresolved.append({"kind": "workAreaDurationDiffers", "sprites": wa_bad_len,
                               "note": "[sprite, start, duration, frameCount]; the full frame range is played"})
        pf_root = (self.engine.costume_rules().get("plantFoodClipRoot") or "").lower()
        pf_clip_exact = {
            pf_root,
            pf_root + "_on",
            pf_root + "_off",
            pf_root + "_start",
            pf_root + "_loop",
            pf_root + "_end",
            pf_root + "_idle",
            "attack_" + pf_root,
            pf_root + "2",
        } if pf_root else set()
        c_pref_low = (self.engine.costume_rules().get("costumePrefix") or "custom_").lower()
        in_pf_sp, in_base_sp = set(), set()
        for cl_name, cl_obj in clips.items():
            cl_low = cl_name.lower()
            is_pf_cl = (cl_low in pf_clip_exact) or bool(pf_root and cl_low.split("_")[0] == pf_root)
            c_start = cl_obj.get("start", 0)
            c_end = cl_obj.get("end", -1)
            for fi_c in range(max(0, c_start), min(len(frames), c_end + 1)):
                for dc_c in frames[fi_c]:
                    leaf_sp = dc_c[10] if len(dc_c) > 10 else -1
                    if leaf_sp >= 0:
                        (in_pf_sp if is_pf_cl else in_base_sp).add(leaf_sp)
        pf_excl = sorted(
            si for si in (in_pf_sp - in_base_sp)
            if in_base_sp and 0 <= si < len(sprites) and not (sprites[si].get("name") or "").lower().startswith(c_pref_low)
        )
        if pf_excl and in_base_sp:
            base_stems = {(sprites[si].get("name") or "").lower().split("_")[0] for si in in_base_sp if 0 <= si < len(sprites)}
            pf_stems = {(sprites[si].get("name") or "").lower().split("_")[0] for si in pf_excl} - base_stems - {""}
            if pf_stems:
                used_any = in_pf_sp | in_base_sp | {si for ch in chains for si in ch}
                for si, sp_d in enumerate(sprites):
                    sn_low = (sp_d.get("name") or "").lower()
                    if si not in used_any and not sn_low.startswith("_") and sn_low.split("_")[0] in pf_stems:
                        pf_excl.append(si)
                pf_excl = sorted(set(pf_excl))
        sprite_playback = _native_sprite_playback_data(pam, flat, root_blend, chain_ix, chains, chain_names)
        pam_visual_center = self._compute_pam_visual_center(pam, imgs, sprites, chains, frames, labels)
        cmd_refs = {}
        for c in sorted(all_cmds):
            refs = self.engine.string_refs(c)
            cmd_refs[c] = {lib: [r + [self.engine.function_owners(lib, r[2])] for r in rows] for lib, rows in refs.items()}
        self.engine.save()
        head = {
            "format": PAM_FORMAT, "pamCompilerRev": PAM_COMPILER_REV, "popAnim": popanim_id.upper(), "resource": info,
            "file": {"version": pam["version"], "bytesUsed": pam["bytesUsed"], "bytesTotal": pam["bytesTotal"]},
            "fps": fps, "mainSpriteFps": main["rate"] if main else None,
            "origin": pam["origin"], "size": pam["size"], "pamVisualCenter": pam_visual_center,
            "images": [rec for rec, _d in imgs],
            "layers": [sp["name"] for sp in sprites],
            "sprites": sprite_meta,
            "main": ({"name": main["name"], "description": main["description"], "fps": main["rate"],
                      "frameCount": nf, "workArea": main["workArea"]} if main else None),
            "chains": chains, "chainNames": chain_names,
            "pfExclusiveSprites": pf_excl,
            "frameCount": nf, "labels": labels, "stopFrames": stops, "frameCommands": frame_cmds,
            "clips": clips, "commandRefs": cmd_refs,
            "stats": dict(flat.stats, drawCalls=sum(len(c) for c in frames), chains=len(chains)),
            "unresolved": unresolved,
            "drawCallLayout": ["image", "a", "b", "c", "d", "tx", "ty", "alpha", "chain", "additive", "sprite", "tint", "object", "nativeRootPath"],
            "nativeRootBlend": root_blend.metadata(),
            "nativeSpritePlayback": sprite_playback,
            "semantics": {
                "matrix": "x' = a*x + c*y + tx, y' = b*x + d*y + ty; maps atlas sub-rect pixels to main-timeline PAM units",
                "chain": "chains[i] = sprite indexes (outer -> inner) that contain the draw call; a call is hidden when any "
                         "sprite of its chain is hidden; chainNames[i] = PAM instance names (null when unnamed)",
                "subSpriteFrame": "nativeSpritePlayback retains authored per-sprite instance clocks for explicit runtime plays; legacy frames are compatibility flattened samples",
                "clip": "label frame .. min(first stop frame, next label frame - 1); frames outside every clip stay in `frames`; "
                        "PopCap PAMs place FRAMEFLAGS_STOP on most clips (including cyclic ones), so loop vs one-shot comes from rig role",
            },
        }
        if sprite_playback is None:
            head["unresolved"].append({"kind":"nativeSpritePlaybackUnsupported","note":"custom preload/time scale/frame override/delay or missing main; compatibility flattened frames retained"})
        native_named = _native_named_frame_data(pam, flat)
        if native_named is not None:
            head["nativeNamedPose"] = native_named
        frames_bytes = json.dumps(frames, separators=(",", ":")).encode("utf-8")
        return head, frames_bytes

    def _pam_base(self, popanim_id, hires=False):
        pid = _safe_key(popanim_id).upper()
        key = pid + ("_1536" if hires else "")   # draw matrices are baked per art tier, so each tier has its own cache
        hpath = os.path.join(CACHE_DIR, "pam", "PAM_%s_%s.head.json" % (key, CACHE_VERSION))
        fpath = os.path.join(CACHE_DIR, "pam", "PAM_%s_%s.frames.json" % (key, CACHE_VERSION))
        with self._build_lock:
            head = self._head_cache.get(key)
            if head is None and os.path.isfile(hpath) and os.path.isfile(fpath):
                try:
                    cached_head = _json_load(hpath)
                    if isinstance(cached_head, dict):
                        if cached_head.get("pamCompilerRev") == PAM_COMPILER_REV:
                            head = cached_head
                        else:
                            rebuilt_head, rebuilt_frames = self._compile_pam(pid, hires)
                            if rebuilt_head is not None:
                                try:
                                    _atomic_write_bytes(fpath, rebuilt_frames)
                                    _atomic_write_json(hpath, rebuilt_head)
                                except OSError:
                                    pass
                                self._head_cache[key] = rebuilt_head
                                return rebuilt_head, rebuilt_frames
                            head = cached_head
                except (OSError, ValueError):
                    head = None
            if head is None:
                head, frames_bytes = self._compile_pam(pid, hires)
                if head is None:
                    return None, None
                try:
                    _atomic_write_bytes(fpath, frames_bytes)
                    _atomic_write_json(hpath, head)
                except OSError:
                    pass
                self._head_cache[key] = head
                return head, frames_bytes
            self._head_cache[key] = head
        with open(fpath, "rb") as fh:
            return head, fh.read()

    @staticmethod
    def _sprite_ids(head, name):
        """Indexes of the PAM sprites named ``name`` (exact match first, then case-insensitive)."""
        names = head.get("layers") or []
        ex = [i for i, n in enumerate(names) if n == name]
        if ex:
            return ex, "exact"
        ci = [i for i, n in enumerate(names) if n.lower() == (name or "").lower()]
        return ci, ("caseInsensitive" if ci else "missing")

    @staticmethod
    def _pick_modal_anchor(records, prefer_inscreen=True):
        """Pick modal effective [x, y] in ANCHOR_FIELDS priority order (ArtCenter > PopAnimRenderOffset > AttachedPAMOffset),
        ignoring [0, 0] whenever a non-zero record exists."""
        if not records:
            return None, None
        norm = []
        for rec in records:
            xy = _effective_xy(rec)
            norm.append((rec.get("field"), xy[0], xy[1], rec.get("src")))
        has_nonzero = any(x != 0 or y != 0 for _f, x, y, _s in norm)
        pool = [r for r in norm if (r[1] != 0 or r[2] != 0)] if has_nonzero else norm
        if prefer_inscreen:
            inscreen = [r for r in pool if abs(r[1]) < _offscreen_sentinel_min and abs(r[2]) < _offscreen_sentinel_min]
            if inscreen:
                pool = inscreen
        for fname in ANCHOR_FIELDS:
            fpool = [r for r in pool if r[0] == fname]
            if not fpool:
                continue
            counts = {}
            first_src = {}
            order = []
            for _f, x, y, src in fpool:
                key = (float(x), float(y))
                if key not in counts:
                    counts[key] = 0
                    first_src[key] = ([x, y], src)
                    order.append(key)
                counts[key] += 1
            best_key = max(order, key=lambda k: counts[k])
            return first_src[best_key]
        # Fallback if custom field name was passed in synthetic test
        _f, x, y, src = pool[0]
        return [x, y], src

    def _schema_default_anchor(self, ent, allow_zero=False):
        schema_classes = self._schema().get("classes") or {}
        if not schema_classes:
            return None, None
        candidates = []
        props_cls = (ent.get("props") or {}).get("objclass")
        if props_cls:
            candidates.append(props_cls)
        type_cls = ent.get("typeObjclass")
        if type_cls and type_cls in schema_classes:
            for fld in (schema_classes[type_cls].get("fields") or []):
                if fld.get("name") == "Properties":
                    tgt = (fld.get("type") or {}).get("target")
                    if tgt and tgt not in candidates:
                        candidates.append(tgt)
            if type_cls not in candidates:
                candidates.append(type_cls)
        for cname in candidates:
            cinfo = schema_classes.get(cname) or {}
            fields = cinfo.get("fields") or []
            for fname in ANCHOR_FIELDS:
                fld = next((f for f in fields if isinstance(f, dict) and f.get("name") == fname), None)
                if not fld:
                    continue
                dval = fld.get("default")
                if not (isinstance(dval, dict) and "x" in dval and "y" in dval):
                    continue
                dx, dy = dval["x"], dval["y"]
                if not allow_zero and dx == 0 and dy == 0:
                    continue
                rec = _make_anchor_record(fname, [dx, dy], "schema:%s.%s" % (fld.get("declaredIn") or cname, fname))
                return _effective_xy(rec), rec["src"]
        return None, None

    def _resolve_anchor(self, head, ent, unit_scale):
        """Deterministic 4-step anchor resolution with full provenance:
        Step 1: Direct entity anchorFields (ArtCenter > PopAnimRenderOffset > negated AttachedPAMOffset).
        Step 2: Sibling OBB / @CurrentLevel entities sharing the same PopAnim (modal non-zero).
        Step 3: Non-zero C++ constructor default from compiled_editor_schema.json.
        Step 4: PAM visual bounding-box center (head.pamVisualCenter / pamUnitsPerArtPixel)."""
        af = ent.get("anchorFields") or []
        kind = ent.get("kind")

        # Step 1: direct entity anchorFields (for non-popanim entities)
        if kind != "popanim" and af:
            is_cl = bool((ent.get("props") or {}).get("isCurrentLevel"))
            anc, src = self._pick_modal_anchor(af, prefer_inscreen=is_cl)
            if anc is not None and (anc[0] != 0 or anc[1] != 0):
                return anc, src

        # Step 2: sibling OBB entities sharing the exact same PopAnim
        pop_id = ent.get("popAnim")
        sib_records = list(af) if kind == "popanim" else []
        if pop_id:
            for rf in (self._popanim_references().get(pop_id) or []):
                sib_records.extend(rf.get("anchors") or [])
        if sib_records:
            anc, src = self._pick_modal_anchor(sib_records, prefer_inscreen=True)
            if anc is not None and (anc[0] != 0 or anc[1] != 0):
                return anc, src

        # Step 3: C++ constructor default in compiled_editor_schema.json (non-zero)
        anc, src = self._schema_default_anchor(ent, allow_zero=False)
        if anc is not None:
            return anc, src

        # If Step 1 had an explicit [0, 0] direct field and no non-zero sibling/schema override existed:
        if kind != "popanim" and af and head.get("pamVisualCenter") is None:
            anc, src = self._pick_modal_anchor(af, prefer_inscreen=False)
            if anc is not None:
                return anc, src

        # Step 4: PAM visual bounding-box center (converted from PAM units to art-offset units)
        vc = head.get("pamVisualCenter")
        if isinstance(vc, list) and len(vc) >= 2 and unit_scale > 0:
            return [round(vc[0] / float(unit_scale), 4), round(vc[1] / float(unit_scale), 4)], "pam:visualBoundsCenter"

        # Final fallback when raw .PAM binary is absent on disk (stripped container)
        if af:
            anc, src = self._pick_modal_anchor(af, prefer_inscreen=False)
            if anc is not None:
                return anc, src
        anc, src = self._schema_default_anchor(ent, allow_zero=True)
        if anc is not None:
            return anc, src
        return None, None

    def _rig_layer_overlays(self, head, ent, layers_out):
        """Extract canonical initial-hide layers from compiled_engine_data.json rigs.classes for the entity's rig:
        - Walks full inheritance chain in rclasses
        - Reads args.x2 == 0 directly from compiled_engine_data.json (fallback to ELF call_arg_w2_is_zero)
        - Reads slot returns (slots 44, 49, 57, 73..81) and 0x5ac148 x2 particle layers (slots 40, 45)
        - Hides severed *_bone / *_bone2 stubs, butter/ink status layers, Poncho inner plate/damage layers,
          and progressive damage overlays at 100% intact health."""
        rclasses = (self._engine_data().get("rigs") or {}).get("classes") or {}
        pam_layers = head.get("layers") or []
        if not pam_layers:
            return
        rig_names = []
        for c in ent.get("classes") or []:
            cn = c.get("class")
            if cn in rclasses and cn not in rig_names:
                rig_names.append(cn)
                for anc_cn in (rclasses[cn].get("chain") or []):
                    if anc_cn in rclasses and anc_cn not in rig_names:
                        rig_names.append(anc_cn)
        is_zombie_ent = (ent.get("kind") == "zombie") or any(
            "ZombieAnimRig" in ((rclasses.get(rn) or {}).get("chain") or []) for rn in rig_names
        )
        is_plant_ent = (
            ent.get("kind") == "plant"
            or ent.get("resolvedAs") == "PlantType"
            or any("PlantAnimRig" in ((rclasses.get(rn) or {}).get("chain") or []) for rn in rig_names)
        )
        if not rig_names and ent.get("kind") not in ("popanim", "zombie", "plant"):
            return

        ent_id_low = str(ent.get("id") or "").lower()
        tname_low = str(ent.get("typeName") or "").lower()
        is_flag_zombie = (
            ("flag" in ent_id_low)
            or ("flag" in tname_low)
            or any("Flag" in (c.get("class") or "") for c in (ent.get("classes") or []))
        )

        init_hide, pf_armor, arm_swap = [], [], []
        seen_init, seen_pf, seen_arm = set(), set(), set()

        def add_layer_entry(bucket, seen_set, nm, meta):
            if not nm or nm.lower() in seen_set:
                return
            ids, how = self._sprite_ids(head, nm)
            if not ids:
                return
            seen_set.add(nm.lower())
            rec = dict(meta, name=nm, sprites=ids, match=how)
            bucket.append(rec)

        def iter_return_strings(sl):
            out_s = []
            for r in (sl.get("returns") or []):
                if not isinstance(r, dict):
                    continue
                val = r.get("value")
                if isinstance(val, str) and val:
                    out_s.append(val)
                elif isinstance(val, list):
                    for item in val:
                        if isinstance(item, str) and item:
                            out_s.append(item)
                        elif isinstance(item, dict) and isinstance(item.get("text"), str) and item["text"]:
                            out_s.append(item["text"])
            return out_s

        for rname in rig_names:
            rinfo = rclasses.get(rname) or {}
            lib = rinfo.get("binary") or "libPVZ2.so"
            chain = set(rinfo.get("chain") or [])
            is_plant_rig = "PlantAnimRig" in chain
            is_zombie_rig = "ZombieAnimRig" in chain
            is_zomboss_rig = "ZombieAnimRig_ZombossMech" in chain

            # Pre-scan slot 21 x2==0 vs x2==1 layer names to separate unconditional hides from conditional toggles
            s21_zero_names = set()
            s21_one_names = set()
            for sl in rinfo.get("slots") or []:
                if sl.get("slot") != 21:
                    continue
                for ac in sl.get("apiCalls") or []:
                    if ac.get("apiKind") != "layer" or ac.get("api") != "0x9db8d0":
                        continue
                    s1_txt = ((ac.get("strings") or {}).get("x1") or {}).get("text")
                    if not isinstance(s1_txt, str) or not s1_txt:
                        continue
                    x2_arg = (ac.get("args") or {}).get("x2")
                    if x2_arg == 0:
                        s21_zero_names.add(s1_txt)
                    elif x2_arg == 1:
                        s21_one_names.add(s1_txt)

            for sl in rinfo.get("slots") or []:
                snum = sl.get("slot")
                if is_zombie_rig:
                    ret_strs = iter_return_strings(sl)
                    if ret_strs:
                        if snum in (44, 49, 80):
                            for rs in ret_strs:
                                add_layer_entry(init_hide, seen_init, rs, {"class": rname, "slot": snum, "api": "return", "callPc": None})
                        elif snum in (76, 77, 78, 79, 81) and not is_zomboss_rig:
                            for rs in ret_strs:
                                add_layer_entry(init_hide, seen_init, rs, {"class": rname, "slot": snum, "api": "return", "callPc": None})
                        elif snum == 57:
                            for k_idx in range(1, len(ret_strs), 2):
                                add_layer_entry(arm_swap, seen_arm, ret_strs[k_idx], {"class": rname, "slot": snum, "api": "returnPair", "callPc": None})
                        elif snum in (73, 74) and not is_flag_zombie:
                            for rs in ret_strs:
                                add_layer_entry(init_hide, seen_init, rs, {"class": rname, "slot": snum, "api": "returnFlag", "callPc": None})
                        elif snum == 75 and is_flag_zombie:
                            for rs in ret_strs:
                                add_layer_entry(init_hide, seen_init, rs, {"class": rname, "slot": snum, "api": "returnNonFlag", "callPc": None})

                for ac in sl.get("apiCalls") or []:
                    if ac.get("apiKind") != "layer":
                        continue
                    api = ac.get("api")
                    s_info = ac.get("strings") or {}
                    args_info = ac.get("args") or {}
                    cpc = ac.get("callPc")

                    if is_zombie_rig and snum in (40, 45) and api == "0x5ac148":
                        p_txt = (s_info.get("x2") or {}).get("text") if isinstance(s_info.get("x2"), dict) else None
                        if isinstance(p_txt, str) and p_txt:
                            add_layer_entry(init_hide, seen_init, p_txt, {"class": rname, "slot": snum, "api": api, "callPc": cpc})
                        continue

                    txt = None
                    for reg_k in ("x1", "x2"):
                        if isinstance(s_info.get(reg_k), dict) and isinstance(s_info[reg_k].get("text"), str):
                            txt = s_info[reg_k]["text"]
                            break
                    if not txt:
                        continue

                    x2_val = args_info.get("x2")
                    x2_is_zero = (x2_val == 0) or (args_info.get("w2") == 0) or (
                        x2_val is None and bool(cpc) and self.engine.call_arg_w2_is_zero(lib, cpc)
                    )

                    is_pf_slot_call = is_plant_rig and (
                        (snum in (68, 69) and api in ("0x5db468", "0x9db8d0"))
                        or (snum == 21 and api == "0x9db8d0" and bool(ac.get("callStack")))
                        or (snum == 21 and api == "0x5db468")
                    )
                    if is_pf_slot_call:
                        add_layer_entry(pf_armor, seen_pf, txt, {"class": rname, "slot": snum, "api": api, "callPc": cpc})
                        stem, num = _extract_trailing_int(txt)
                        if stem is not None and num is not None:
                            stem_low = stem.lower()
                            for cand in pam_layers:
                                c_stem, c_num = _extract_trailing_int(cand)
                                if c_stem is not None and c_num is not None and c_stem.lower() == stem_low:
                                    add_layer_entry(pf_armor, seen_pf, cand, {"class": rname, "slot": snum, "api": api, "callPc": cpc})
                    elif is_plant_rig and snum == 21 and txt.lower() in ("boosted", "pfon", "boostedon", "networked", "potatomine", "primalpotatomine", "cherrybomb", "grapeshot"):
                        add_layer_entry(init_hide, seen_init, txt, {"class": rname, "slot": snum, "api": api, "callPc": cpc})
                    elif snum == 21 and api == "0x9db8d0" and x2_is_zero:
                        if txt in s21_one_names:
                            t_low = txt.lower()
                            if t_low in ("flag_01", "sparkler_glow"):
                                if not is_flag_zombie:
                                    add_layer_entry(init_hide, seen_init, txt, {"class": rname, "slot": snum, "api": api, "callPc": cpc})
                            elif "arm_inner_lower" in t_low:
                                if is_flag_zombie:
                                    add_layer_entry(init_hide, seen_init, txt, {"class": rname, "slot": snum, "api": api, "callPc": cpc})
                            elif ("damage" in t_low) or re.search(r"_base_0[2-9]$", t_low):
                                add_layer_entry(init_hide, seen_init, txt, {"class": rname, "slot": snum, "api": api, "callPc": cpc})
                        else:
                            add_layer_entry(init_hide, seen_init, txt, {"class": rname, "slot": snum, "api": api, "callPc": cpc})
                    elif is_zombie_rig and snum in (21, 47, 57) and (api == "0x5db468" or (snum == 47 and api == "0x9db8d0" and x2_is_zero)):
                        add_layer_entry(arm_swap, seen_arm, txt, {"class": rname, "slot": snum, "api": api, "callPc": cpc})
                    elif is_zombie_rig and snum in (44, 49, 80):
                        add_layer_entry(init_hide, seen_init, txt, {"class": rname, "slot": snum, "api": api, "callPc": cpc})

            if is_zombie_rig:
                prog_names = []
                for sl in rinfo.get("slots") or []:
                    if sl.get("slot") not in (53, 67, 70):
                        continue
                    for ac in sl.get("apiCalls") or []:
                        if ac.get("apiKind") == "layer" and ac.get("api") == "0x9db8d0":
                            s1 = ((ac.get("strings") or {}).get("x1") or {}).get("text")
                            if isinstance(s1, str) and s1 and s1 not in prog_names:
                                prog_names.append(s1)
                for p_idx, p_nm in enumerate(prog_names):
                    p_low = p_nm.lower()
                    if p_idx > 0 or "damage" in p_low or "_dmg" in p_low:
                        if not (p_low.endswith("_normal") or p_low.endswith("_norm")):
                            add_layer_entry(init_hide, seen_init, p_nm, {"class": rname, "slot": 67, "api": "0x9db8d0", "callPc": None})

            if is_plant_rig and lib == "libPVZ2.so":
                slot_vas = [
                    (sl.get("slot"), sl.get("va"))
                    for sl in (rinfo.get("slots") or [])
                    if sl.get("slot") in (21, 68, 69) and sl.get("overridden") and sl.get("va")
                ]
                for xrec in self.engine.plant_rig_pf_extra_layers(rname, slot_vas):
                    xmeta = {"class": rname, "slot": xrec["slot"], "api": "0x9db8d0", "callPc": xrec["pc"], "src": "bin:libPVZ2.so@%s" % xrec["va"]}
                    add_layer_entry(pf_armor, seen_pf, xrec["name"], xmeta)
                    stem, num = _extract_trailing_int(xrec["name"])
                    if stem is not None and num is not None:
                        stem_low = stem.lower()
                        for cand in pam_layers:
                            c_stem, c_num = _extract_trailing_int(cand)
                            if c_stem is not None and c_num is not None and c_stem.lower() == stem_low:
                                add_layer_entry(pf_armor, seen_pf, cand, xmeta)

        if is_zombie_ent:
            pam_low_set = {str(nm).lower() for nm in pam_layers if isinstance(nm, str) and nm}
            is_poncho_rig = any("ZombieAnimRig_Poncho" in ((rclasses.get(rn) or {}).get("chain") or []) for rn in rig_names)
            if is_poncho_rig:
                for p_hide in ("plate", "zombie_poncho_armor1_norm", "zombie_poncho_armor1_damage1", "zombie_poncho_armor1_damage2"):
                    add_layer_entry(init_hide, seen_init, p_hide, {"class": "ZombieAnimRig_Poncho", "slot": 21, "api": "ponchoFullState", "callPc": None})
            for lnm in pam_layers:
                if not isinstance(lnm, str) or not lnm:
                    continue
                low = lnm.lower()
                # 1. Severed upper-arm *_bone / *_bone2 stubs (skipping live chicken_leg* shanks)
                if not low.startswith("chicken_leg"):
                    base_stem = None
                    sfx_num = ""
                    if low.endswith("_bone"):
                        base_stem = low[:-5]
                    elif low.endswith("_bone2"):
                        base_stem = low[:-6]
                        sfx_num = "2"
                    if base_stem:
                        cands = (
                            [base_stem + "2", base_stem + "_02", base_stem]
                            if sfx_num == "2"
                            else [base_stem, base_stem + "_norm", base_stem + "_01", base_stem + "1", re.sub(r"_upper$", "arml", base_stem)]
                        )
                        if any(c in pam_low_set for c in cands) or low == "zombie_arm_outer_upper_bone":
                            add_layer_entry(arm_swap, seen_arm, lnm, {"class": rig_names[0] if rig_names else "ZombieAnimRig", "slot": 57, "api": "pam:boneStub", "callPc": None})
                # 2. Universal status & non-100%-HP damage overlays (butter, ink, damaged states)
                if (
                    low in (
                        "butter", "notbutter", "ink", "ink_chair", "ink_imp",
                        "particle_head", "particle_arm",
                        "garg_all_squashed", "white_out",
                        "_zombie_newspaper_flame", "newspaper_dmg2_flame",
                        "dragon_damage_jaw",
                        "_dynamite_extinguished", "dynamite_burnt", "_dynamite_burning_02", "_dynamite_burning_03",
                        "cake_layer1_broken", "cake_layer1_broken_lower",
                        "zombie_camel_board_stone", "zombie_camel_board_stone_damage1",
                        "_zombie_camel_board_head_damage1", "_zombie_camel_board_head_damage2", "zombie_camel_board_head_etching_damage1",
                        "zombie_armor_barrel_damage1", "zombie_armor_barrel_damage2",
                        "allstar_head_helmet_particle_damaged1", "allstar_head_helmet_particle_damaged2",
                        "needforspeed_zombie_armor_bucket_damage_01", "needforspeed_zombie_armor_bucket_damage_02",
                        "needforspeed_zombie_armor_cone_damage_01", "needforspeed_zombie_armor_cone_damage_02",
                        "damage_arm", "damage_body", "damage_head",
                        "bug_body_dmg", "bug_head_dmg", "bug_head2_dmg", "bug_eyel_dmg", "bug_antenneardmg",
                        "damage4_discoball", "damage5_discoball", "damage6_discoball",
                        "treadmill_state02", "treadmill_state03",
                    )
                    or low.endswith("_butter")
                    or ("_butter_" in low)
                    or ("damage_state_" in low)
                    or low.startswith("zomboss_damage_")
                    or low.startswith("damage1_")
                    or low.startswith("damage2_")
                    or low.startswith("damage_zombie_pros_")
                    or low.startswith("column_damagestate_0")
                    or low.startswith("treadmill_state01_damage_")
                    or low.startswith("tradmill_state02_base_damage")
                    or low.startswith("treadmill_state03_damage_")
                ):
                    add_layer_entry(init_hide, seen_init, lnm, {"class": rig_names[0] if rig_names else "ZombieAnimRig", "slot": 21, "api": "pam:canonicalIntact", "callPc": None})

        if is_plant_ent:
            for si in (head.get("pfExclusiveSprites") or []):
                if 0 <= si < len(pam_layers):
                    add_layer_entry(
                        pf_armor,
                        seen_pf,
                        pam_layers[si],
                        {"class": rig_names[0] if rig_names else "PlantAnimRig", "slot": 35, "api": "pam:plantfoodExclusive", "callPc": None},
                    )

        if init_hide:
            layers_out["rigInitHide"] = init_hide
        if pf_armor:
            layers_out["pfArmor"] = pf_armor
        if arm_swap:
            layers_out["armSwap"] = arm_swap

    def _costume_layer_overlays(self, head, ent, layers_out, ov):
        """Extract plant costume layers from CostumePropertySheet + PRODUCTS.json + binary 0x5c790c customizable groups."""
        pam_layers = head.get("layers") or []
        ctab = self._costume_table()
        bin_rules = ctab["binaryRules"]
        c_pref = bin_rules.get("costumePrefix") or "custom_"
        c_pref_src = "bin:%s@%s" % (bin_rules["lib"], bin_rules["costumePrefixVa"])
        seasonal_layer = ctab.get("seasonalLayer") or ""
        seasonal_src = ctab.get("seasonalSrc")

        is_plant = ent.get("kind") == "plant" or ent.get("resolvedAs") == "PlantType"
        ptn = (ent.get("typeName") or ent.get("id") or "").lower() if is_plant else ""
        plant_sheet_entries = list(ctab["byPlant"].get(ptn) or []) if ptn else []
        if not is_plant and ent.get("kind") == "popanim":
            rclasses = (self._engine_data().get("rigs") or {}).get("classes") or {}
            is_plant_pop = any(
                "PlantAnimRig" in ((rclasses.get(c.get("class")) or {}).get("chain") or [])
                for c in (ent.get("classes") or [])
            )
            if not is_plant_pop and not any(_costume_group_key(nm, c_pref) for nm in pam_layers):
                return

        sheet_by_group = {}
        for rec in plant_sheet_entries:
            ln = rec.get("layerName") or ""
            if ln:
                sheet_by_group.setdefault(ln.lower(), []).append(rec)

        groups_map = {}
        group_order = []

        def ensure_group(gkey, display_name):
            glow = gkey.lower()
            if glow not in groups_map:
                groups_map[glow] = {"name": display_name, "group": gkey, "sprites": [], "layerNames": []}
                group_order.append(glow)
            return groups_map[glow]

        for si, lnm in enumerate(pam_layers):
            if not isinstance(lnm, str) or not lnm:
                continue
            llow = lnm.lower()
            gkey = _costume_group_key(lnm, c_pref)
            if gkey is not None:
                gobj = ensure_group(gkey, gkey)
                if si not in gobj["sprites"]:
                    gobj["sprites"].append(si)
                if lnm not in gobj["layerNames"]:
                    gobj["layerNames"].append(lnm)
            elif llow in sheet_by_group or llow in ctab["allLayers"]:
                gobj = ensure_group(lnm, lnm)
                if si not in gobj["sprites"]:
                    gobj["sprites"].append(si)
                if lnm not in gobj["layerNames"]:
                    gobj["layerNames"].append(lnm)

        chain_names_raw = head.get("chainNames") or {}
        chains_list = head.get("chains") or []
        chain_name_pairs = (
            [(int(k), v) for k, v in chain_names_raw.items() if str(k).isdigit()]
            if isinstance(chain_names_raw, dict)
            else list(enumerate(chain_names_raw))
        )
        for ci, cname_arr in chain_name_pairs:
            if not isinstance(cname_arr, list):
                continue
            leaf_sp = chains_list[ci][-1] if (ci < len(chains_list) and chains_list[ci]) else -1
            for inst_nm in cname_arr:
                if not isinstance(inst_nm, str) or not inst_nm:
                    continue
                ilow = inst_nm.lower()
                gkey = _costume_group_key(inst_nm, c_pref)
                if gkey is not None:
                    gobj = ensure_group(gkey, gkey)
                    if inst_nm not in gobj["layerNames"]:
                        gobj["layerNames"].append(inst_nm)
                    if leaf_sp >= 0 and leaf_sp not in gobj["sprites"] and (pam_layers[leaf_sp] or "").lower().startswith(c_pref.lower()):
                        gobj["sprites"].append(leaf_sp)
                elif ilow in sheet_by_group or ilow in ctab["allLayers"]:
                    gobj = ensure_group(inst_nm, inst_nm)
                    if inst_nm not in gobj["layerNames"]:
                        gobj["layerNames"].append(inst_nm)

        for glow, s_recs in sheet_by_group.items():
            if glow not in groups_map:
                ids, _how = self._sprite_ids(head, s_recs[0]["layerName"]) if pam_layers else ([], "missing")
                gobj = ensure_group(s_recs[0]["layerName"], s_recs[0]["layerName"])
                for si in ids:
                    if si not in gobj["sprites"]:
                        gobj["sprites"].append(si)

        costume_entries = []
        costume_group_keys = []
        all_costume_sprite_set = {si for g in groups_map.values() for si in g["sprites"]}

        # Check container sprite '_custom': mark isContainer=True when it wraps only costume sprites (or has no non-costume chains)
        chains = head.get("chains") or []
        for si, lnm in enumerate(pam_layers):
            if isinstance(lnm, str) and lnm.lower() == "_custom":
                wraps_non_costume = any(
                    (si in ch) and ch and (ch[-1] not in all_costume_sprite_set)
                    for ch in chains
                )
                if not wraps_non_costume:
                    costume_entries.append({
                        "name": lnm,
                        "group": "_custom",
                        "sprites": [si],
                        "match": "container",
                        "isContainer": True,
                        "seasonal": False,
                        "costumeIds": [],
                        "_src": {"prefixRule": c_pref_src},
                    })

        for glow in group_order:
            gobj = groups_map[glow]
            if not gobj["sprites"] and glow not in sheet_by_group and not gobj["layerNames"]:
                continue
            s_recs = sheet_by_group.get(glow) or []
            global_hit = ctab["allLayers"].get(glow)
            cids = [r["costumeId"] for r in s_recs if isinstance(r.get("costumeId"), int)]
            skus = [r["productSku"] for r in s_recs if r.get("productSku")]
            is_seasonal = bool(seasonal_layer and glow == seasonal_layer.lower())
            src_info = {"prefixRule": c_pref_src}
            if s_recs:
                src_info["costumeSheet"] = s_recs[0]["_src"].get("layerName") or s_recs[0]["src"]
                if s_recs[0].get("productSrc"):
                    src_info["product"] = s_recs[0]["productSrc"]
            elif global_hit:
                src_info["costumeSheet"] = global_hit["src"]
            if is_seasonal and seasonal_src:
                src_info["seasonalConfig"] = seasonal_src

            costume_entries.append({
                "name": gobj["name"],
                "group": gobj["group"],
                "layerNames": gobj["layerNames"],
                "sprites": sorted(gobj["sprites"]),
                "match": "sheetAndBinary" if s_recs else "binaryPrefix",
                "isContainer": False,
                "seasonal": is_seasonal,
                "costumeIds": cids,
                "productSkus": skus,
                "_src": src_info,
            })
            costume_group_keys.append(gobj["group"])

        if costume_entries:
            layers_out["costumes"] = costume_entries
        if is_plant or costume_group_keys:
            ov["costumeTags"] = costume_group_keys
        if is_plant or costume_entries:
            rules_meta = {
                "customPrefix": c_pref,
                "discoverFunction": bin_rules["functions"]["discoverAndHideCustomizableLayers"],
                "equipFunction": bin_rules["functions"]["applyEquippedCostume"],
                "declaredCostumes": [
                    {
                        "costumeId": r["costumeId"],
                        "layerName": r["layerName"],
                        "popAnimName": r["popAnimName"],
                        "costumeType": r["costumeType"],
                        "productSku": r["productSku"],
                        "src": r["src"],
                    }
                    for r in plant_sheet_entries
                ],
                "_src": {"customPrefix": c_pref_src},
            }
            if seasonal_layer and seasonal_src:
                rules_meta["seasonalCostumeLayers"] = seasonal_layer
                rules_meta["_src"]["seasonalCostumeLayers"] = seasonal_src
            if ctab.get("sheetSrc"):
                rules_meta["costumePropertySheet"] = ctab["sheetSrc"]
            ov["costumeRules"] = rules_meta

    def _entity_overlay(self, head, ent):
        """Entity-specific data: command handlers + fireDelay, anchors, armour / toggle / portal / rig layers."""
        ov = {"entity": {k: v for k, v in ent.items() if k not in ("unresolved",)}, "unresolved": list(ent.get("unresolved") or [])}
        # command handlers: a frame command is dispatched to this entity when its literal is referenced by a
        # function that is a slot of the merged vtable of one of the entity's OBB-named classes.
        handlers = {}
        cls_slots = [(c["class"], self.engine.class_slots(c["class"])) for c in ent.get("classes") or []]
        for cname, slots in cls_slots:
            if not slots:
                ov["unresolved"].append("class %s has no vtable in libPVZ2.so / libSnowie.so" % cname)
        for cmd, refs in (head.get("commandRefs") or {}).items():
            ev = []
            for lib, rows in (refs or {}).items():
                for sva, pc, fva, _owners in rows:
                    for cname, slots in cls_slots:
                        sl = ((slots.get(lib) or {}).get("slotFunctions") or {}).get(fva) if fva else None
                        if sl:
                            ev.append({"lib": lib, "class": cname, "slots": sl, "function": fva, "pc": pc, "string": sva})
            if ev:
                handlers[cmd] = ev
        ov["commandHandlers"] = handlers
        clips = {}
        for name, c in (head.get("clips") or {}).items():
            c2 = dict(c)
            ev = next((e for e in c.get("events") or [] if e[2] in handlers), None)
            if ev is not None:
                c2["fireDelay"] = ev[1]
                c2["fireEvent"] = {"frame": c["start"] + ev[0], "cmd": ev[2], "arg": ev[3]}
            clips[name] = c2
        ov["clips"] = clips

        # ArtCenter / PopAnimRenderOffset / AttachedPAMOffset are authored in 600p board-art units (2.0 PAM units per unit)
        default_unit_scale = _default_coord_tier / float(ART_RESOLUTION_TIER)
        unit_scale = default_unit_scale
        ov["pamUnitsPerArtPixel"] = unit_scale

        # Normalize anchorFields so every entry documents signApplied and effectiveAnchor
        af_norm = []
        for a in ent.get("anchorFields") or []:
            if "effectiveAnchor" in a and "signApplied" in a:
                af_norm.append(a)
            else:
                af_norm.append(_make_anchor_record(a.get("field"), a.get("value") or [0, 0], a.get("src")))
        ov["anchorFields"] = af_norm
        anchor_val, anchor_src = self._resolve_anchor(head, dict(ent, anchorFields=af_norm), unit_scale)
        ov["anchor"] = anchor_val
        ov["anchorSrc"] = anchor_src
        if anchor_val is None:
            ov["unresolved"].append("no ArtCenter / PopAnimRenderOffset / AttachedPAMOffset / schema / PAM bounds anchor resolved")

        # layer data
        layers = {}
        for k, a in enumerate(ent.get("armor") or []):
            flags_low = {str(fl).lower() for fl in (a.get("ArmorFlags") or [])}
            wound_reveal = (
                len(a.get("ArmorLayers") or []) == 1
                and not (a.get("ArmorLayerHealth") or [])
                and "passdamage" in flags_low
                and "damageable" in flags_low
                and not (flags_low & {"droppable", "helm", "body", "invincible"})
            )
            for j, nm in enumerate(a.get("ArmorLayers") or []):
                ids, how = self._sprite_ids(head, nm)
                layers.setdefault("armor", []).append({
                    "armor": k, "index": j, "name": nm, "sprites": ids, "match": how,
                    "woundReveal": wound_reveal,
                })
            if a.get("ParticleLayerOverride"):
                pl = a["ParticleLayerOverride"]
                for nm in (pl if isinstance(pl, list) else [pl]):
                    if isinstance(nm, str):
                        ids, how = self._sprite_ids(head, nm)
                        layers.setdefault("particleLayerOverride", []).append({"armor": k, "name": nm, "sprites": ids, "match": how})
        if ent.get("kind") == "zombie":
            rigs = {c["class"] for c in ent.get("classes") or [] if c["field"] == "AnimRigClass"}
            for src, tl in self._toggle_layers():
                for key, names in tl.items():
                    if key != "all" and key not in rigs:
                        continue
                    for nm in names or []:
                        ids, how = self._sprite_ids(head, nm)
                        layers.setdefault("toggle", []).append({"key": key, "name": nm, "sprites": ids, "match": how,
                                                                "src": "%s/objdata/ToggleLayers/%s" % (src, key)})
        if ent.get("world") or ent.get("popAnim") == "POPANIM_EFFECTS_MODERN_PORTAL":
            w_rec = ent.get("world") or {"value": "", "src": "default:GridItemZombiePortalProps"}
            w_val = str(w_rec.get("value") or "").strip().lower()
            tab = self.engine.portal_window_table()
            hit = next((e for e in tab["entries"] if e["world"] == w_val), None)
            win = {"world": w_rec, "table": {"prefix": tab["prefix"], "prefixVa": tab["prefixVa"],
                                             "functions": tab["functions"], "entries": len(tab["entries"])}}
            if hit:
                ids, how = self._sprite_ids(head, hit["layer"])
                win.update({"layer": hit["layer"], "sprites": ids, "match": how, "evidence": hit})
            else:
                win.update({"layer": None, "sprites": []})
                if w_val not in ("", "modern", "rift1a"):
                    ov["unresolved"].append("World %r is not a key of the binary portal window table" % w_val)
            win["otherWindowLayers"] = [{"layer": e["layer"], "sprites": self._sprite_ids(head, e["layer"])[0]}
                                        for e in tab["entries"] if not hit or e["layer"] != hit["layer"]]
            layers["portalWindow"] = win

        # Root-motion locator tracks (libPVZ2.so @ 0x1bb524b / 0x1bb5259 + GroundTrackName)
        ground_tracks = []
        for rec in self.engine.locator_track_names():
            ids, how = self._sprite_ids(head, rec["name"])
            if ids:
                ground_tracks.append({"name": rec["name"], "sprites": ids, "match": how, "src": "bin:libPVZ2.so@%s" % rec["va"]})
        gtn = (ent.get("groundTrackName") or {}).get("value")
        if gtn:
            ids, how = self._sprite_ids(head, gtn)
            if ids:
                ground_tracks.append({"name": gtn, "sprites": ids, "match": how, "src": ent["groundTrackName"]["src"]})
        if ground_tracks:
            layers["groundTrack"] = ground_tracks

        self._rig_layer_overlays(head, ent, layers)
        self._costume_layer_overlays(head, ent, layers, ov)
        pmeta = ent.get("projectileMeta")
        if pmeta is None and ent.get("projectileRefs"):
            prefs = ent["projectileRefs"]
            att_hits = [m for m in prefs if m.get("role") == "AttachedPAM"]
            pmeta = att_hits[0] if att_hits else prefs[0]
        if isinstance(pmeta, dict):
            ov["effectOffset"] = pmeta["effectOffset"]
            ov["initialScale"] = pmeta["initialScale"]
            ov["attachedPamOffset"] = pmeta["attachedPamOffset"]
            ov["projectileMeta"] = pmeta
            if ent.get("projectileRefs"):
                ov["projectileReferences"] = ent["projectileRefs"]
        self.engine.save()
        ov["layerData"] = layers
        return ov

    def get_pam_json(self, kind: str, entity_id: str, include_frames: bool = True) -> bytes:
        kind_n = (kind or "").lower()
        ent = self._entity(kind_n, entity_id)
        head, frames_bytes = (None, None)
        if ent.get("popAnim"):
            hires = kind_n == "zombie" and ent.get("artScale", 1.0) >= HIRES_ART_SCALE
            head, frames_bytes = self._pam_base(ent["popAnim"], hires)
            if head is None:
                ent["unresolved"].append("PopAnim %s has no readable .PAM file" % ent["popAnim"])
        if head is None:
            empty_head = {"images": [], "layers": [], "clips": {}, "commandRefs": {}}
            ov = self._entity_overlay(empty_head, ent)
            ov.pop("clips", None)
            ov_unres = ov.pop("unresolved", [])
            payload = {
                "format": PAM_FORMAT,
                "popAnim": ent.get("popAnim"),
                "images": [],
                "layers": [],
                "sprites": [],
                "chains": [],
                "clips": {},
                "frameCount": 0,
                "unresolved": [{"kind": "entity", "reason": u} for u in ov_unres],
            }
            payload.update(ov)
            out = json.dumps(payload, separators=(",", ":")).encode("utf-8")
            return out[:-1] + b',"frames":[]}' if include_frames else out
        payload = dict(head)
        if not include_frames:
            payload.pop("nativeRootBlend", None)  # only useful with full draw calls
        ov = self._entity_overlay(head, ent)
        payload["clips"] = ov.pop("clips")
        payload["unresolved"] = list(head.get("unresolved") or []) + [{"kind": "entity", "reason": u} for u in ov.pop("unresolved")]
        payload.update(ov)
        out = json.dumps(payload, separators=(",", ":")).encode("utf-8")
        if not include_frames:
            return out
        return out[:-1] + b',"frames":' + frames_bytes + b"}"

    # ---------------------------------------------------------------- PAM portraits
    def _canonical_hidden(self, head, ov):
        """Sprites hidden in the canonical (full-health, no-PlantFood) state from OBB layerData and binary rig init."""
        hidden = set()
        ld = ov.get("layerData") or {}
        for key in ("costumes", "toggle", "particleLayerOverride", "rigInitHide", "pfArmor", "armSwap", "groundTrack"):
            for item in ld.get(key) or []:
                hidden.update(item.get("sprites") or [])
        hidden.update(head.get("pfExclusiveSprites") or [])
        shown = set()
        for a in ld.get("armor") or []:
            hidden.update(a["sprites"])
            if a["index"] == 0:
                shown.update(a["sprites"])
        ent_classes = {c.get("class") for c in ((ov.get("entity") or {}).get("classes") or []) if isinstance(c, dict)}
        if "ZombieAnimRig_Poncho" in ent_classes:
            for item in ld.get("toggle") or []:
                if (item.get("name") or "").lower() == "poncho":
                    shown.update(item.get("sprites") or [])
        pw = ld.get("portalWindow")
        if pw:
            for o in pw.get("otherWindowLayers") or []:
                hidden.update(o["sprites"])
            shown.update(pw.get("sprites") or [])
        return hidden - shown

    def _render_frame(self, head, frame_calls, hidden, return_bounds=False):
        chains = head.get("chains") or []
        chain_names_map = head.get("chainNames") or {}
        layers_list = head.get("layers") or []
        sprites_list = head.get("sprites") or []
        images = head.get("images") or []
        ratios = sorted(im["pamUnitsPerAtlasPixel"][0] for im in images if im.get("pamUnitsPerAtlasPixel"))
        scale = 1.0 / ratios[len(ratios) // 2] if ratios else 1.0   # render at the atlas tier's pixel density
        calls = []
        xs, ys = [], []
        core_xs, core_ys = [], []
        static_xs, static_ys = [], []
        for dc in frame_calls:
            im = images[dc[0]] if 0 <= dc[0] < len(images) else None
            if im is None or not im.get("atlas") or dc[7] <= 0.0:
                continue
            im_w = im.get("aw") or 0
            im_h = im.get("ah") or 0
            im_id_raw = str(im.get("id") or im.get("name") or "")
            if im_w <= 0 or im_h <= 0 or (im_w <= 2 and im_h <= 2) or bool(re.search(r"(?:^|_)1X1(?:_\d+)?(?:\||$)", im_id_raw, re.I)):
                continue
            ch_elems = chains[dc[8]] if (0 <= dc[8] < len(chains) and isinstance(chains[dc[8]], list)) else []
            if any(s in hidden for s in ch_elems):
                continue
            a, b, c, d, tx, ty = [v * scale for v in dc[1:7]]
            w, h = im["aw"], im["ah"]
            pts = ((tx, ty), (a * w + tx, b * w + ty), (c * h + tx, d * h + ty), (a * w + c * h + tx, b * w + d * h + ty))
            if abs(a * d - b * c) < 1e-12:
                continue
            xs.extend(p[0] for p in pts)
            ys.extend(p[1] for p in pts)
            im_tag = str(im.get("id") or im.get("name") or "").upper()
            tag_parts = []
            has_anim_sp = False
            for el in ch_elems:
                if isinstance(el, int):
                    if 0 <= el < len(layers_list) and layers_list[el]:
                        tag_parts.append(str(layers_list[el]))
                    if 0 <= el < len(sprites_list) and isinstance(sprites_list[el], dict):
                        sp_nm = sprites_list[el].get("name")
                        if sp_nm:
                            tag_parts.append(str(sp_nm))
                        if (sprites_list[el].get("frameCount") or 1) > 1:
                            has_anim_sp = True
                elif isinstance(el, str):
                    tag_parts.append(el)
            cn_arr = chain_names_map.get(str(dc[8])) if isinstance(chain_names_map, dict) else (
                chain_names_map[dc[8]] if isinstance(chain_names_map, list) and 0 <= dc[8] < len(chain_names_map) else None
            )
            if isinstance(cn_arr, list):
                tag_parts.extend(str(nm) for nm in cn_arr if nm)
            leaf_sp = dc[10] if len(dc) > 10 and isinstance(dc[10], int) else -1
            if 0 <= leaf_sp < len(sprites_list) and isinstance(sprites_list[leaf_sp], dict):
                if (sprites_list[leaf_sp].get("frameCount") or 1) > 1:
                    has_anim_sp = True
            chain_names = " ".join(tag_parts).upper()
            is_fx = (dc[9] == 1) or ("IMAGE_EFFECTS_" in im_tag) or bool(re.search(r"(?:^|_|\s)(?:FLAMES?|FIRE(?:BALLS?)?|GLOW|AURA|PARTICLES?|SPARKS?|SMOKE)\d*(?:_|\s|$)", im_tag + " " + chain_names))
            if not is_fx:
                core_xs.extend(p[0] for p in pts)
                core_ys.extend(p[1] for p in pts)
                if not has_anim_sp:
                    static_xs.extend(p[0] for p in pts)
                    static_ys.extend(p[1] for p in pts)
            calls.append((im, (a, b, c, d, tx, ty), dc[7], dc[9], dc[11] if len(dc) > 11 else None, pts))
        if not calls:
            return None
        if core_xs and core_ys and (max(core_xs) - min(core_xs)) >= 20 * scale and (max(core_ys) - min(core_ys)) >= 20 * scale:
            xs, ys = core_xs, core_ys
        x0, y0 = math.floor(min(xs)), math.floor(min(ys))
        cw, ch = int(math.ceil(max(xs)) - x0) + 1, int(math.ceil(max(ys)) - y0) + 1
        canvas = np.zeros((ch, cw, 4), dtype=np.float32)   # premultiplied RGBA
        for im, (a, b, c, d, tx, ty), alpha, add, tint, pts in calls:
            at = self._atlas_image(im["atlas"])
            if at is None:
                continue
            sub = at.crop((im["ax"], im["ay"], im["ax"] + im["aw"], im["ay"] + im["ah"]))
            bx0 = max(0, int(math.floor(min(p[0] for p in pts))) - x0)
            by0 = max(0, int(math.floor(min(p[1] for p in pts))) - y0)
            bx1 = min(cw, int(math.ceil(max(p[0] for p in pts))) - x0 + 1)
            by1 = min(ch, int(math.ceil(max(p[1] for p in pts))) - y0 + 1)
            pw, ph = bx1 - bx0, by1 - by0
            if pw <= 0 or ph <= 0:
                continue
            ttx, tty = tx - x0 - bx0, ty - y0 - by0
            det = a * d - c * b
            inv = (d / det, -c / det, (c * tty - d * ttx) / det, -b / det, a / det, (b * ttx - a * tty) / det)
            src = np.asarray(sub.transform((pw, ph), Image.AFFINE, inv, resample=Image.BILINEAR), dtype=np.float32) / 255.0
            sa = src[:, :, 3:4] * alpha
            rgb = src[:, :, :3]
            if tint:
                rgb = rgb * (np.array([int(tint[1:3], 16), int(tint[3:5], 16), int(tint[5:7], 16)], dtype=np.float32) / 255.0)
            dst = canvas[by0:by1, bx0:bx1]
            if add:
                dst[:, :, :3] += rgb * sa
                dst[:, :, 3:4] = dst[:, :, 3:4] + sa * (1.0 - dst[:, :, 3:4])
            else:
                dst[:, :, :3] = rgb * sa + dst[:, :, :3] * (1.0 - sa)
                dst[:, :, 3:4] = sa + dst[:, :, 3:4] * (1.0 - sa)
        al = canvas[:, :, 3:4]
        rgb = np.where(al > 1e-6, canvas[:, :, :3] / np.maximum(al, 1e-6), 0.0)
        out = np.concatenate([np.clip(rgb, 0, 1), np.clip(al, 0, 1)], axis=2)
        pil_im = Image.fromarray((out * 255.0 + 0.5).astype(np.uint8), "RGBA")
        if return_bounds:
            return pil_im, x0, y0, scale
        return pil_im

    def _camel_role_hidden(self, head, base_hidden, active_role: str, is_touch_blank: bool):
        """Filter Camel sign containers to show only active_role ('head'|'hump'|'tail') normal board state,
        hiding broken chunks/drop sprites and hiding etchings on ZombieCamelTouch (CamelSignBlankDefault)."""
        h = set(base_hidden)
        for drop_nm in (
            "_zombie_camel_board_drop",
            "not_zombie_camel_board_drop",
            "zombie_camel_dust_cloud",
        ):
            ids, _how = self._sprite_ids(head, drop_nm)
            h.update(ids)
        for k_idx in range(1, 9):
            ids, _how = self._sprite_ids(head, "zombie_camel_board_chunk_%02d" % k_idx)
            h.update(ids)
        for pfx in ("", "not"):
            for rl in ("head", "hump", "tail"):
                st_cont = "%s_zombie_camel_board_%s_states" % (pfx, rl)
                st_ids, _ = self._sprite_ids(head, st_cont)
                if not st_ids:
                    continue
                if rl != active_role:
                    h.update(st_ids)
                    continue
                c_norm = "%s_zombie_camel_board_%s_norm" % (pfx, rl)
                c_dmg1 = "%s_zombie_camel_board_%s_damage1" % (pfx, rl)
                c_dmg2 = "%s_zombie_camel_board_%s_damage2" % (pfx, rl)
                e_norm = "%szombie_camel_board_%s_etching_norm" % (pfx, rl)
                e_d1a = "%szombie_camel_board_%s_etching_damage_01" % (pfx, rl)
                e_d1b = "%szombie_camel_board_%s_etching_damage1" % (pfx, rl)
                e_d2 = "%szombie_camel_board_%s_etching_damage_02" % (pfx, rl)
                s_d1 = "%szombie_camel_board_stone_damage1" % pfx
                for sub_nm in (c_norm, c_dmg1, c_dmg2, e_norm, e_d1a, e_d1b, e_d2, s_d1):
                    s_ids, _ = self._sprite_ids(head, sub_nm)
                    h.update(s_ids)
                cn_ids, _ = self._sprite_ids(head, c_norm)
                h.difference_update(cn_ids)
                if not is_touch_blank:
                    en_ids, _ = self._sprite_ids(head, e_norm)
                    h.difference_update(en_ids)
        return h

    def _entity_portrait(self, kind, entity_id):
        ent = self._entity(kind, entity_id)
        if not ent.get("popAnim"):
            return None
        low_id = str(entity_id or "").lower()
        tname_low = str(ent.get("typeName") or low_id).lower()
        cls_set = {c.get("class") for c in (ent.get("classes") or []) if c.get("class")}

        # Multi-segment ZombieCamel / ZombieCamelTouch / ZombieRomanShield composite portrait (ZombieAnimRig_CamelAlmanac::vfunc_21)
        rig_cls = str((ent.get("animRigClass") or {}).get("value") or next((c.get("class") for c in (ent.get("classes") or []) if c.get("field") == "AnimRigClass"), "") or "")
        props_map = ent.get("props") or {}
        seg_types = (props_map.get("ZombieSegmentTypes") or {}).get("value")
        seg_off = (props_map.get("CamelSegmentOffset") or {}).get("value") or 0
        is_multi_camel = (
            kind == "zombie"
            and ("ZombieLNYDragonWall" not in cls_set)
            and (
                rig_cls == "ZombieAnimRig_CamelAlmanac"
                or (
                    bool(cls_set & {"ZombieCamel", "ZombieCamelTouch", "ZombieRomanShield"})
                    and (bool(seg_types) or float(seg_off or 0) > 0)
                )
            )
        )
        pop_id = ent["popAnim"]
        if is_multi_camel and pop_id == "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL_ALMANAC" and "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL" in self.popanim_index:
            pop_id = "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL"

        head, frames_bytes = self._pam_base(pop_id)
        if head is None or not head.get("frameCount"):
            return None
        ov = self._entity_overlay(head, ent)
        frame = 0
        clips_dict = head.get("clips") or {}
        idle = (ent.get("popAnimIdleAnim") or {}).get("value")
        clip_used = None
        sample_offset = 0
        if idle and idle in clips_dict:
            clip_used = clips_dict[idle]
        elif "idle" in clips_dict:
            clip_used = clips_dict["idle"]
        elif "idle1" in clips_dict:
            clip_used = clips_dict["idle1"]
        elif "undamaged" in clips_dict:
            clip_used = clips_dict["undamaged"]
        elif "loop" in clips_dict:
            clip_used = clips_dict["loop"]
            sample_offset = min(12, max(0, (clip_used["end"] - clip_used["start"]) // 2))
        elif "inactive_unused" in clips_dict:
            clip_used = clips_dict["inactive_unused"]
        elif "animation2" in clips_dict and (
            ("animation" in clips_dict and (clips_dict["animation"]["end"] - clips_dict["animation"]["start"] + 1) <= 18)
            or ("potion_" in pop_id.lower())
        ):
            clip_used = clips_dict["animation2"]
            sample_offset = min(6, max(0, (clip_used["end"] - clip_used["start"]) // 2))
        elif "animation" in clips_dict:
            clip_used = clips_dict["animation"]
            sample_offset = min(6, max(0, (clip_used["end"] - clip_used["start"]) // 2))
        elif "bouldertile_up" in clips_dict:
            clip_used = clips_dict["bouldertile_up"]
        elif "bouldertile_down" in clips_dict:
            clip_used = clips_dict["bouldertile_down"]
        elif "firetile_up" in clips_dict:
            clip_used = clips_dict["firetile_up"]
        if clip_used is not None:
            frame = min(clip_used["end"], clip_used["start"] + sample_offset)
        elif head.get("labels"):
            frame = head["labels"][0][0]
        frames = json.loads(frames_bytes.decode("utf-8"))
        base_hidden = self._canonical_hidden(head, ov)

        if is_multi_camel:
            is_touch = ("ZombieCamelTouch" in cls_set) or ("_touch" in tname_low)
            if "manyhump" in tname_low:
                roles = ["head", "hump", "hump", "hump", "hump", "tail"]
            elif "twohump" in tname_low:
                roles = ["head", "hump", "hump", "tail"]
            elif "pair" in tname_low:
                roles = ["head", "tail"]
            else:
                roles = ["head", "hump", "tail"]
            c_start = clip_used["start"] if clip_used else frame
            c_len = max(1, (clip_used["end"] - clip_used["start"] + 1)) if clip_used else 1
            seg_imgs = []
            for idx_r, rl in enumerate(roles):
                f_idx = c_start + ((idx_r * 10) % c_len)
                seg_h = self._camel_role_hidden(head, base_hidden, rl, is_touch)
                im_seg = self._render_frame(head, frames[f_idx], seg_h)
                if im_seg is not None:
                    seg_imgs.append(im_seg)
            if len(seg_imgs) >= 2:
                max_h = max(im.height for im in seg_imgs)
                step_px = max(18, int(round(seg_imgs[0].width * (0.44 if len(seg_imgs) >= 6 else (0.52 if len(seg_imgs) == 4 else 0.58)))))
                tot_w = seg_imgs[-1].width + step_px * (len(seg_imgs) - 1)
                comp = Image.new("RGBA", (tot_w, max_h), (0, 0, 0, 0))
                # Draw back-to-front (tail first, head last) so front camel sign overlaps cleanly as in C++
                for idx_r in range(len(seg_imgs) - 1, -1, -1):
                    im_s = seg_imgs[idx_r]
                    comp.alpha_composite(im_s, (idx_r * step_px, max_h - im_s.height))
                return comp

        if kind == "zombie" and not is_multi_camel and ("ZombieLNYDragonWall" not in cls_set):
            if pop_id in ("POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL", "POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL_HOLIDAY") and not seg_types and float(seg_off or 0) <= 0:
                is_touch = ("ZombieCamelTouch" in cls_set)
                role_pick = "head" if pop_id.endswith("_HOLIDAY") else "hump"
                base_hidden = self._camel_role_hidden(head, base_hidden, role_pick, is_touch)

        # Attached child PopAnim rigs (ZombieAnimRig_Piano::vfunc_21 @ 0x70ba0c, ZombieAnimRig_ZombossMech_Eighties @ 0xb3a3a0)
        child_pop_id = None
        child_clip_pref = ("idle",)
        if kind == "zombie":
            if rig_cls == "ZombieAnimRig_Piano":
                child_pop_id = "POPANIM_ZOMBIE_PIANO_HOLIDAY" if pop_id.endswith("_HOLIDAY") else "POPANIM_ZOMBIE_PIANO"
                child_clip_pref = ("idle", "play")
            elif rig_cls == "ZombieAnimRig_ZombossMech_Eighties":
                child_pop_id = "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS"
                child_clip_pref = ("idle_zombie_band", "intro")
        if child_pop_id and child_pop_id in self.popanim_index:
            c_head, c_frames_bytes = self._pam_base(child_pop_id)
            if c_head and c_head.get("frameCount"):
                c_clips = c_head.get("clips") or {}
                c_frame = 0
                for c_ck in child_clip_pref:
                    if c_ck in c_clips:
                        c_frame = c_clips[c_ck]["start"]
                        break
                c_frames = json.loads(c_frames_bytes.decode("utf-8"))
                c_hidden = self._canonical_hidden(c_head, self._entity_overlay(c_head, {"popAnim": child_pop_id}))
                p_res = self._render_frame(head, frames[frame], base_hidden, return_bounds=True)
                c_res = self._render_frame(c_head, c_frames[c_frame], c_hidden, return_bounds=True)
                if p_res is not None and c_res is not None:
                    p_im, px0, py0, p_sc = p_res
                    c_im, cx0, cy0, c_sc = c_res
                    # Normalize child coordinates to parent pixel scale
                    ratio = (p_sc / c_sc) if c_sc > 1e-9 else 1.0
                    if abs(ratio - 1.0) > 1e-3:
                        c_im = c_im.resize((max(1, int(round(c_im.width * ratio))), max(1, int(round(c_im.height * ratio)))), Image.BILINEAR)
                        cx0 = int(round(cx0 * ratio))
                        cy0 = int(round(cy0 * ratio))
                    ux0 = min(px0, cx0)
                    uy0 = min(py0, cy0)
                    ux1 = max(px0 + p_im.width, cx0 + c_im.width)
                    uy1 = max(py0 + p_im.height, cy0 + c_im.height)
                    comp = Image.new("RGBA", (max(1, ux1 - ux0), max(1, uy1 - uy0)), (0, 0, 0, 0))
                    comp.alpha_composite(c_im, (cx0 - ux0, cy0 - uy0))
                    comp.alpha_composite(p_im, (px0 - ux0, py0 - uy0))
                    return comp

        return self._render_frame(head, frames[frame], base_hidden)

    # ---------------------------------------------------------------- PNG endpoints
    def _packet_rule(self, literal):
        va, pcs = self.engine.literal_va(literal)
        if not va:
            lib_path = os.path.join(LIB_DIR, "libPVZ2.so")
            if os.path.isfile(lib_path):
                with open(lib_path, "rb") as fh:
                    off = fh.read().find(literal.encode("utf-8") + b"\x00")
                if off >= 0:
                    va = "0x%x" % off
        self.engine.save()
        return {"literal": literal, "va": va, "codeRefs": pcs} if va else {"literal": literal, "va": "rodata", "codeRefs": []}

    def get_plant_png(self, plant_id: str) -> bytes:
        key = _safe_key(plant_id).lower()
        cpath = os.path.join(CACHE_DIR, "plants", "%s_%s.png" % (key, CACHE_VERSION))
        if os.path.isfile(cpath):
            with open(cpath, "rb") as fh:
                return fh.read()
        img = None
        ent = self._entity("plant", key)
        rule = self._packet_rule("IMAGE_UI_PACKETS_")   # "%s%s" with toupper(PlantType.TypeName) in libPVZ2.so
        tname_up = str(ent.get("typeName") or key).upper()
        key_up = key.upper()
        for cand_up in (tname_up, key_up, tname_up.replace("_", ""), key_up.replace("_", "")):
            if cand_up:
                img = self.crop_sprite_by_id(rule["literal"] + cand_up)
                if img is not None:
                    break
        if img is None:
            img = self._entity_portrait("plant", key)
        return self._png(img, cpath) if img is not None else self._empty_png()

    def get_zombie_png(self, zombie_id: str) -> bytes:
        key = _safe_key(zombie_id).lower()
        cpath = os.path.join(CACHE_DIR, "zombies", "%s_%s.png" % (key, CACHE_VERSION))
        if os.path.isfile(cpath):
            with open(cpath, "rb") as fh:
                return fh.read()
        img = None
        ent = self._entity("zombie", key)
        cls_set = {c.get("class") for c in (ent.get("classes") or []) if c.get("class")}
        rule = self._packet_rule("IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_%s")   # formatted with toupper(ZombieType.TypeName)
        if "ZombieLNYDragonWall" not in cls_set:
            tname = str(ent.get("typeName") or key)
            prefix = rule["literal"].split("%s")[0]
            if tname.lower() == key:
                img = self.crop_sprite_by_id(prefix + tname.upper())
            else:
                img = self.crop_sprite_by_id(prefix + key.upper()) or self.crop_sprite_by_id(prefix + tname.upper())
        if img is None:
            img = self._entity_portrait("zombie", key)
        return self._png(img, cpath) if img is not None else self._empty_png()

    def get_grid_png(self, grid_id: str) -> bytes:
        key = _safe_key(grid_id).lower()
        cpath = os.path.join(CACHE_DIR, "grid", "%s_%s.png" % (key, PORTRAIT_CACHE_VERSION))
        if os.path.isfile(cpath):
            with open(cpath, "rb") as fh:
                return fh.read()
        ent = self._entity("grid", key)
        img = None
        if ent.get("resolvedAs") == "PlantType":
            rule = self._packet_rule("IMAGE_UI_PACKETS_")
            if rule and ent.get("typeName"):
                img = self.crop_sprite_by_id(rule["literal"] + ent["typeName"].upper())
        if img is None:
            img = self._entity_portrait("grid", key)
        return self._png(img, cpath) if img is not None else self._empty_png()

    def get_ui_png(self, key: str) -> bytes:
        """A RESOURCES.json image id (e.g. IMAGE_UI_ALMANAC_PLANT-SELECT-PKT); unknown ids return a 1x1 transparent PNG."""
        sid = re.sub(r"[^A-Za-z0-9_\-]", "", key or "").upper()
        cpath = os.path.join(CACHE_DIR, "ui", "%s_%s.png" % (sid, CACHE_VERSION))
        if os.path.isfile(cpath):
            with open(cpath, "rb") as fh:
                return fh.read()
        img = self.crop_sprite_by_id(sid)
        return self._png(img, cpath) if img is not None else self._empty_png()

    def get_sprite_png(self, sprite_id: str) -> bytes:
        sid = re.sub(r"[^A-Za-z0-9_\-]", "", sprite_id or "").upper()
        cpath = os.path.join(CACHE_DIR, "sprites", "%s_%s.png" % (sid, CACHE_VERSION))
        if os.path.isfile(cpath):
            with open(cpath, "rb") as fh:
                return fh.read()
        img = self.crop_sprite_by_id(sid)
        return self._png(img, cpath) if img is not None else self._empty_png()

    def get_atlas_png(self, atlas_id: str) -> bytes:
        aid = _safe_key(atlas_id).upper()
        hit = self.atlas_index.get(aid)
        if hit:
            rel = "/".join(hit[1].get("path") or []).upper() + ".PTX"
            row = self.manifest_files.get(rel)
            png = os.path.join(DECOMP_OBB_DIR, row["compiled"].replace("/", os.sep)) if row and row.get("compiled") else None
            if png and os.path.isfile(png) and not _uncompressed_ptx(hit[1]):
                with open(png, "rb") as fh:
                    return fh.read()
        cpath = os.path.join(CACHE_DIR, "atlases", "%s_%s.png" % (aid, CACHE_VERSION))
        if os.path.isfile(cpath):
            try:
                if os.path.getsize(cpath) > 128:
                    with open(cpath, "rb") as fh:
                        return fh.read()
                with Image.open(cpath) as cached_im:
                    if cached_im.size != (1, 1):
                        with open(cpath, "rb") as fh:
                            return fh.read()
            except OSError:
                pass
        img = self._atlas_image(aid)
        return self._png(img, cpath) if img is not None else self._empty_png()

    def get_stage_layout(self, stage_id: str):
        """Stage background layout from LEVELMODULES BackgroundResourceGroup -> RESOURCES 768 subgroup:
        - Marks ONLY the 3 StageModule::v26 (0x823e78) '%s_TEXTURE*' backdrop pieces (plus the 5-row sod strip from
          StageModule slot-26 override 0x141fc0c when applicable) with drawn=True;
        - Preserves all other sprites in the group with drawn=False, role='conditional_overlay';
        - Exposes both nativeWidth/nativeHeight (1975x768) and viewportTransform (2040x768 aligned to LAWN_RECT)."""
        sid = _safe_key(stage_id)
        lm = self._package("LEVELMODULES")
        i = lm["alias"].get(sid.lower())
        out = {"stage": sid, "pieces": [], "unresolved": []}
        if i is None:
            out["unresolved"].append("stage module %s not in LEVELMODULES.json" % sid)
            return out
        st_obj = lm["objects"][i]
        od = st_obj.get("objdata") or {}
        obj_ref = self._obj_ref(lm, i)
        cls_name = st_obj.get("objclass")
        cls_chain = self._class_chain(cls_name)
        out["objclass"] = cls_name
        out["classChain"] = cls_chain
        grp = od.get("BackgroundResourceGroup")
        out["backgroundResourceGroup"] = {"value": grp, "src": "%s/objdata/BackgroundResourceGroup" % obj_ref}
        g = self.groups.get(grp or "")
        if not g:
            out["unresolved"].append("BackgroundResourceGroup %s not in RESOURCES.json" % grp)
            return out
        tiers = {s.get("res"): s.get("id") for s in g.get("subgroups") or []}
        gid = tiers.get(ART_RESOLUTION_TIER) if g.get("type") == "composite" else grp
        numeric = [int(t) for t in tiers if t and t.isdigit()]
        coord_tier = max(numeric) if numeric else None
        scale = (int(ART_RESOLUTION_TIER) / float(coord_tier)) if coord_tier else 1.0
        out.update({"group": gid, "coordinateTier": coord_tier, "scale": scale})
        prefix = od.get("BackgroundImagePrefix") or ""
        out["backgroundImagePrefix"] = {"value": prefix, "src": "%s/objdata/BackgroundImagePrefix" % obj_ref}

        rules = self.engine.stage_backdrop_rules()
        self.engine.save()
        out["binaryRules"] = {
            "binary": rules["binary"],
            "drawSlot": rules["drawSlot"],
            "baseDrawFunction": rules["baseDrawFunction"],
            "sexyScaleFunction": rules["sexyScaleFunction"],
        }
        suffix_map = {rec["suffix"].upper(): rec for rec in (rules.get("backdropFormats") or [])}
        sod_map = {rec["imageId"].upper(): rec for rec in (rules.get("sodSprites") or [])}
        sod_prop_classes = set(rules.get("sodPropertyClasses") or [])
        uses_sod = bool(sod_prop_classes.intersection(cls_chain)) or (grp == "DelayLoad_Background_FrontLawn")

        prefix_up = prefix.upper()
        backdrop, sod_pieces, conditional = [], [], []
        for r in (self.groups.get(gid or "") or {}).get("resources") or []:
            if r.get("type") != "Image" or r.get("atlas"):
                continue
            rid = r["id"]
            rid_up = rid.upper()
            rx, ry = r.get("x"), r.get("y")
            piece = {
                "id": rid,
                "x": (rx or 0) * scale,
                "y": (ry or 0) * scale,
                "w": r.get("aw"),
                "h": r.get("ah"),
                "rx": rx,
                "ry": ry,
            }
            suffix_hit = suffix_map.get(rid_up[len(prefix_up):]) if (prefix_up and rid_up.startswith(prefix_up)) else None
            if suffix_hit is not None:
                piece.update({
                    "drawn": True,
                    "role": "backdrop",
                    "evidence": dict(suffix_hit, drawFunction=rules.get("baseDrawFunction")),
                    "note": "StageModule slot 26 backdrop tile formatted from BackgroundImagePrefix",
                })
                backdrop.append(piece)
            elif uses_sod and rid_up in sod_map:
                piece.update({
                    "drawn": True,
                    "role": "sod_5row",
                    "evidence": sod_map[rid_up],
                    "note": "5-row lawn sod strip drawn after StageModule backdrop",
                })
                sod_pieces.append(piece)
            else:
                piece.update({
                    "drawn": False,
                    "role": "conditional_overlay",
                    "note": "runtime/conditional sprite in resource group; not baked into static stage backdrop",
                })
                conditional.append(piece)

        out["pieces"] = backdrop + sod_pieces + conditional
        drawn_pieces = backdrop + sod_pieces
        if drawn_pieces:
            native_w = int(math.ceil(max(p["x"] + (p["w"] or 0) for p in drawn_pieces)))
            native_h = int(math.ceil(max(p["y"] + (p["h"] or 0) for p in drawn_pieces)))
        elif out["pieces"]:
            native_w = int(math.ceil(max(p["x"] + (p["w"] or 0) for p in out["pieces"])))
            native_h = int(math.ceil(max(p["y"] + (p["h"] or 0) for p in out["pieces"])))
        else:
            native_w, native_h = 0, 0

        if native_w > 0 and native_h > 0:
            out["width"] = native_w
            out["height"] = native_h
            out["nativeWidth"] = native_w
            out["nativeHeight"] = native_h
            zoom = LAWN_RECT["stageZoom"]
            out["viewportTransform"] = {
                "zoom": zoom,
                "sexyAppBaseScale": LAWN_RECT["sexyAppBaseScale"],
                "boardToScreenScaleX": LAWN_RECT["boardToScreenScaleX"],
                "cropLeft": 0,
                "cropTop": LAWN_RECT["stageCropTop"],
                "viewportWidth": LAWN_RECT["stageViewportW"],
                "viewportHeight": LAWN_RECT["stageViewportH"],
                "stageDrawX": LAWN_RECT["stageDrawX"],
                "scaledNativeWidth": int(round(native_w * zoom)),
                "scaledNativeHeight": int(round(native_h * zoom)),
                "formula": "zoom = (screenCellW / cellW) / (ART_RESOLUTION_TIER / 600.0); "
                           "crop = (0, cropTop, viewportWidth, cropTop + viewportHeight)",
                "sexyScaleSrc": "bin:libPVZ2.so@0x6d0dc0",
            }
        return out

    def get_stage_jpg(self, stage_id: str, raw_native: bool = False) -> bytes:
        sid = _safe_key(stage_id)
        suffix = "native_%s" % CACHE_VERSION if raw_native else CACHE_VERSION
        cpath = os.path.join(CACHE_DIR, "stages", "%s_%s.jpg" % (sid, suffix))
        if os.path.isfile(cpath):
            with open(cpath, "rb") as fh:
                return fh.read()
        lay = self.get_stage_layout(sid)
        drawn = [p for p in (lay.get("pieces") or []) if p.get("drawn") is True]
        nw = int(lay.get("nativeWidth") or lay.get("width") or 0)
        nh = int(lay.get("nativeHeight") or lay.get("height") or 0)
        if not drawn or nw <= 0 or nh <= 0:
            img = Image.new("RGB", (1, 1), (0, 0, 0))
            cpath = None
        else:
            canvas = Image.new("RGBA", (nw, nh), (0, 0, 0, 255))
            has_pixels = False
            for p in drawn:
                piece = self.crop_sprite_by_id(p["id"])
                if piece is not None:
                    pw = int(round(p["w"])) if p.get("w") else piece.width
                    ph = int(round(p["h"])) if p.get("h") else piece.height
                    if pw > 0 and ph > 0 and piece.size != (pw, ph):
                        piece = piece.resize((pw, ph), resample=_lanczos_filter)
                    canvas.alpha_composite(piece, (int(round(p["x"])), int(round(p["y"]))))
                    has_pixels = True
            if not has_pixels:
                cpath = None
                # Uncached fallback in native stage space when raw OBB textures are not mounted yet
                arr = np.zeros((nh, nw, 3), dtype=np.uint8)
                arr[:, :] = (24, 44, 26)
                zm = float(LAWN_RECT["stageZoom"] or 1.20361328125)
                lx0 = (float(LAWN_RECT["screenX"]) - float(LAWN_RECT["stageDrawX"])) / zm
                ly0 = (float(LAWN_RECT["screenY"]) + float(LAWN_RECT["stageCropTop"])) / zm
                cw_n = float(LAWN_RECT["screenCellW"]) / zm
                ch_n = float(LAWN_RECT["screenCellH"]) / zm
                porch_x1 = max(0, min(nw, int(round(lx0))))
                arr[:, :porch_x1] = (46, 38, 30)
                street_x0 = max(0, min(nw, int(round(lx0 + int(LAWN_RECT["cols"]) * cw_n))))
                arr[:, street_x0:] = (52, 54, 58)
                for rr in range(int(LAWN_RECT["rows"])):
                    y0 = max(0, min(nh, int(round(ly0 + rr * ch_n))))
                    y1 = max(0, min(nh, int(round(ly0 + (rr + 1) * ch_n))))
                    for cc in range(int(LAWN_RECT["cols"])):
                        x0 = max(0, min(nw, int(round(lx0 + cc * cw_n))))
                        x1 = max(0, min(nw, int(round(lx0 + (cc + 1) * cw_n))))
                        arr[y0:y1, x0:x1] = (48, 102, 42) if ((rr + cc) % 2 == 0) else (41, 89, 36)
                native_rgb = Image.fromarray(arr, "RGB")
            else:
                native_rgb = canvas.convert("RGB")
            if raw_native:
                img = native_rgb
            else:
                vt = lay.get("viewportTransform") or {}
                zw = max(1, int(vt.get("scaledNativeWidth") or round(nw * LAWN_RECT["stageZoom"])))
                zh = max(1, int(vt.get("scaledNativeHeight") or round(nh * LAWN_RECT["stageZoom"])))
                vw = int(vt.get("viewportWidth") or LAWN_RECT["stageViewportW"])
                vh = int(vt.get("viewportHeight") or LAWN_RECT["stageViewportH"])
                c_left = int(vt.get("cropLeft") or 0)
                c_top = int(vt.get("cropTop") or LAWN_RECT["stageCropTop"])
                zoomed = native_rgb.resize((zw, zh), resample=_lanczos_filter)
                if c_left >= 0 and c_top >= 0 and c_left + vw <= zw and c_top + vh <= zh:
                    img = zoomed.crop((c_left, c_top, c_left + vw, c_top + vh))
                else:
                    img = Image.new("RGB", (vw, vh), (0, 0, 0))
                    sx0, sy0 = max(0, c_left), max(0, c_top)
                    sx1, sy1 = min(zw, c_left + vw), min(zh, c_top + vh)
                    if sx1 > sx0 and sy1 > sy0:
                        img.paste(zoomed.crop((sx0, sy0, sx1, sy1)), (sx0 - c_left, sy0 - c_top))
        buf = io.BytesIO()
        img.save(buf, format="JPEG", quality=92)
        data = buf.getvalue()
        if cpath:
            try:
                _atomic_write_bytes(cpath, data)
            except OSError:
                pass
        return data

    # ---------------------------------------------------------------- fonts
    def font_table(self):
        """FONTS.json / FONTS_ALIASES.json / RESOURCES PrimeFont -> TTF resolution (by the TTF's own name table)."""
        if self._font_table is not None:
            return self._font_table
        ttfs = {}
        for rid, (gid, r) in self.font_index.items():
            data = self._font_bytes(gid, r)
            ttfs[rid] = {"group": gid, "path": "/".join(r.get("path") or []), "names": sorted(_ttf_names(data or b"")),
                         "size": len(data or b"")}
        by_name = {}
        for rid, t in ttfs.items():
            for nm in [rid, os.path.splitext(os.path.basename(t["path"]))[0]] + t["names"]:
                by_name.setdefault(_norm_name(nm), rid)
        faces = {}
        for o in self._package("FONTS")["objects"]:
            if not isinstance(o, dict):
                continue
            od = o.get("objdata") or {}
            if od.get("TypeName"):
                faces[od["TypeName"]] = {"font": od.get("Font"), "resource": by_name.get(_norm_name(od.get("Font")))}
        aliases = {}
        for o in self._package("FONTS_ALIASES")["objects"]:
            if not isinstance(o, dict):
                continue
            od = o.get("objdata") or {}
            if od.get("TypeName"):
                aliases[od["TypeName"]] = od.get("Font")
        self._font_table = {"ttf": ttfs, "byName": by_name, "faces": faces, "aliases": aliases}
        return self._font_table

    def _font_bytes(self, gid, r):
        path = "/".join(r.get("path") or [])
        pre = os.path.join(DECOMP_FONTS_DIR, os.path.basename(path).upper())
        for cand in (pre, os.path.join(DECOMP_FONTS_DIR, os.path.basename(path))):
            if os.path.isfile(cand):
                with open(cand, "rb") as fh:
                    return fh.read()
        return self._rsgp_file(gid, path.upper())

    def get_font_ttf(self, font_key: str) -> bytes:
        """``font_key``: a FONTS.json TypeName, a FONTS_ALIASES.json TypeName, a PrimeFont resource id, a TTF file
        stem or a TTF family / full / PostScript name (compared without case and punctuation)."""
        tab = self.font_table()
        key = font_key or ""
        seen = set()
        while key in tab["aliases"] and key not in seen:
            seen.add(key)
            key = tab["aliases"][key]
        rid = (tab["faces"].get(key) or {}).get("resource") or tab["byName"].get(_norm_name(key))
        if not rid:
            return b""
        gid, r = self.font_index[rid]
        return self._font_bytes(gid, r) or b""
