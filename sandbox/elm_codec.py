"""ELM (Eclise Level Maker Ver-9.2) Formula Engine, Analytics & Zero-Dependency Stdlib .xlsx / JSON Codec.

Implements exact spreadsheet mathematics from ELM Ver-9.2 using 100% Python Standard Library (zero openpyxl dependency):
  - Autopoints Point Guide: "a+b" -> a + b*(w-1); "a+b,c,d..." -> explicit anchor waves + b increment thereafter.
  - Flag wave budget: ROUND(2.5 * rawGuide(w), 0) when (w % flagInterval == 0), else ROUND(rawGuide(w), 0).
  - Auto-Flag reservation: (isFlag and autoFlag and not suppressFlag) ? flagZombieCost * avg(AL1..AL5) : 0.
  - #EventInfo modifiers: AP1..AP5 (lane add pts), APT (total add pts / 5 per lane), APF (event PF),
    ML1..ML5 (lane mult), MLS (shared mult ^ 0.2), MFW (full-wave mult).
  - Escalation points: floor(2.5 * rawEsc) on flag waves else floor(rawEsc), rawEsc = (startPts + incPts*(w-1)) / escRatio.
  - Summary analytics: exact Row 1..5, Random (dice), Total zombie counts for Waves-only and Waves+Events.
  - Pure-stdlib OpenXML (.xlsx) reader & styled multi-sheet writer + Native Sheet-by-Sheet ELM Fallback Compiler
    when Level Code!D9 or Background Code!B3 is empty or #NAME? after offline edits in Excel / LibreOffice.
"""
import io
import json
import math
import os
import posixpath
import re
import zipfile
from decimal import Decimal, ROUND_HALF_UP
from xml.etree import ElementTree as ET
from xml.sax.saxutils import escape as _xml_escape

from level_codec import compile_level_json, default_editor_state, import_level_json, strip_comments

_THIS_DIR = os.path.dirname(os.path.abspath(__file__))
_ELM_CODENAMES_PATH = os.path.join(_THIS_DIR, "static", "elm_codenames.json")
_ELM_CACHE = None


def _col_index_to_letter(col_idx_1based: int) -> str:
    n = max(1, int(col_idx_1based))
    chars = []
    while n > 0:
        n, rem = divmod(n - 1, 26)
        chars.append(chr(65 + rem))
    return "".join(reversed(chars))


def _col_letter_to_index(col_str: str) -> int:
    val = 0
    for ch in col_str.upper():
        if "A" <= ch <= "Z":
            val = val * 26 + (ord(ch) - 64)
    return val


def _split_cell_ref(ref: str):
    m = re.match(r"^\$?([A-Za-z]+)\$?(\d+)$", str(ref or "").strip())
    if not m:
        return 1, 1
    return int(m.group(2)), _col_letter_to_index(m.group(1))


class _StdlibCell:
    __slots__ = ("value",)

    def __init__(self, value=None):
        self.value = value


class _StdlibWorksheet:
    def __init__(self, title: str):
        self.title = title
        self._cells = {}
        self.max_row = 0
        self.max_column = 0

    def set_val(self, row: int, col: int, val, style_id: int = 0):
        r_i = int(row)
        c_i = int(col)
        if val is None:
            self._cells.pop((r_i, c_i), None)
            return
        self._cells[(r_i, c_i)] = (val, int(style_id))
        if r_i > self.max_row:
            self.max_row = r_i
        if c_i > self.max_column:
            self.max_column = c_i

    def cell(self, row: int, col: int, value=None, style_id: int = 0) -> _StdlibCell:
        r_i = int(row)
        c_i = int(col)
        if value is not None:
            self.set_val(r_i, c_i, value, style_id=style_id)
        entry = self._cells.get((r_i, c_i))
        return _StdlibCell(entry[0] if entry is not None else None)

    def __getitem__(self, ref: str) -> _StdlibCell:
        r_i, c_i = _split_cell_ref(ref)
        entry = self._cells.get((r_i, c_i))
        return _StdlibCell(entry[0] if entry is not None else None)

    def __setitem__(self, ref: str, val):
        r_i, c_i = _split_cell_ref(ref)
        self.set_val(r_i, c_i, val, style_id=0)

    def set_ref(self, ref: str, val, style_id: int = 0):
        r_i, c_i = _split_cell_ref(ref)
        self.set_val(r_i, c_i, val, style_id=style_id)

    def append_row(self, values, style_id: int = 0):
        next_r = self.max_row + 1
        for idx, v in enumerate(values, 1):
            if v is not None:
                self.set_val(next_r, idx, v, style_id=style_id)

    def iter_populated(self):
        return self._cells


class _StdlibWorkbook:
    def __init__(self):
        self._sheets = []
        self._by_name = {}

    @property
    def sheetnames(self):
        return [s.title for s in self._sheets]

    @property
    def worksheets(self):
        return list(self._sheets)

    def create_sheet(self, title: str) -> _StdlibWorksheet:
        ws = _StdlibWorksheet(title)
        self._sheets.append(ws)
        self._by_name[title] = ws
        return ws

    def __getitem__(self, title: str) -> _StdlibWorksheet:
        return self._by_name[title]


def _local_tag(elem) -> str:
    t = elem.tag
    if "}" in t:
        return t.rsplit("}", 1)[1]
    return t


def _load_xlsx_stdlib(raw_bytes: bytes) -> _StdlibWorkbook:
    wb = _StdlibWorkbook()
    with zipfile.ZipFile(io.BytesIO(raw_bytes), "r") as zf:
        names_set = set(zf.namelist())
        shared_strings = []
        if "xl/sharedStrings.xml" in names_set:
            ss_root = ET.fromstring(zf.read("xl/sharedStrings.xml"))
            for si in ss_root:
                if _local_tag(si) != "si":
                    continue
                parts = []
                for desc in si.iter():
                    if _local_tag(desc) == "t" and desc.text:
                        parts.append(desc.text)
                shared_strings.append("".join(parts))

        rels_map = {}
        if "xl/_rels/workbook.xml.rels" in names_set:
            rel_root = ET.fromstring(zf.read("xl/_rels/workbook.xml.rels"))
            for rel in rel_root:
                if _local_tag(rel) == "Relationship":
                    rid = rel.attrib.get("Id") or ""
                    targ = rel.attrib.get("Target") or ""
                    if rid and targ:
                        if targ.startswith("/"):
                            norm_t = targ.lstrip("/")
                        else:
                            norm_t = posixpath.normpath(posixpath.join("xl", targ))
                        rels_map[rid] = norm_t

        sheet_entries = []
        if "xl/workbook.xml" in names_set:
            wb_root = ET.fromstring(zf.read("xl/workbook.xml"))
            for elem in wb_root.iter():
                if _local_tag(elem) == "sheet":
                    s_name = elem.attrib.get("name") or f"Sheet{len(sheet_entries) + 1}"
                    rid = ""
                    for ak, av in elem.attrib.items():
                        if ak.endswith("id") and av in rels_map:
                            rid = av
                            break
                    target_path = rels_map.get(rid) or f"xl/worksheets/sheet{len(sheet_entries) + 1}.xml"
                    sheet_entries.append((s_name, target_path))

        for s_name, s_path in sheet_entries:
            ws = wb.create_sheet(s_name)
            if s_path not in names_set:
                continue
            ws_root = ET.fromstring(zf.read(s_path))
            for row_el in ws_root.iter():
                if _local_tag(row_el) != "row":
                    continue
                r_fallback = int(row_el.attrib.get("r") or (ws.max_row + 1))
                c_cursor = 0
                for c_el in row_el:
                    if _local_tag(c_el) != "c":
                        continue
                    c_ref = c_el.attrib.get("r")
                    if c_ref:
                        r_i, c_i = _split_cell_ref(c_ref)
                        c_cursor = c_i
                    else:
                        r_i = r_fallback
                        c_cursor += 1
                        c_i = c_cursor
                    c_type = c_el.attrib.get("t") or ""
                    val = None
                    if c_type == "inlineStr":
                        t_parts = []
                        for sub in c_el.iter():
                            if _local_tag(sub) == "t" and sub.text:
                                t_parts.append(sub.text)
                        val = "".join(t_parts)
                    elif c_type == "e":
                        val = None
                    else:
                        v_text = None
                        for sub in c_el:
                            if _local_tag(sub) == "v":
                                v_text = sub.text
                                break
                        if v_text is not None:
                            if c_type == "s":
                                try:
                                    s_idx = int(v_text)
                                    val = shared_strings[s_idx] if 0 <= s_idx < len(shared_strings) else ""
                                except ValueError:
                                    val = v_text
                            elif c_type == "b":
                                val = v_text.strip() in ("1", "true", "TRUE", "True")
                            elif c_type == "str":
                                val = None if v_text.strip().startswith("#") and v_text.strip().endswith(("?", "!")) else v_text
                            else:
                                try:
                                    fv = float(v_text)
                                    val = int(fv) if fv.is_integer() and abs(fv) < 1e15 else fv
                                except ValueError:
                                    val = v_text
                    if val is not None:
                        ws.set_val(r_i, c_i, val)
    return wb


def _sanitize_xml_text(s: str) -> str:
    # Strip control characters forbidden in XML 1.0 except tab, LF, CR
    cleaned = re.sub(r"[\x00-\x08\x0b\x0c\x0e-\x1f]", "", str(s))
    return _xml_escape(cleaned)


def _write_xlsx_stdlib(wb: _StdlibWorkbook) -> bytes:
    shared_list = []
    shared_index = {}

    def intern_str(text: str) -> int:
        k = str(text)
        idx = shared_index.get(k)
        if idx is None:
            idx = len(shared_list)
            shared_index[k] = idx
            shared_list.append(k)
        return idx

    sheet_xml_blobs = []
    for ws in wb.worksheets:
        rows_map = {}
        for (r_i, c_i), (val, st_id) in ws.iter_populated().items():
            rows_map.setdefault(r_i, []).append((c_i, val, st_id))

        max_c = max(1, min(ws.max_column, 26))
        cols_xml = ["<cols>"]
        for ci in range(1, max_c + 1):
            w = 24 if ci in (1, 3, 4, 5, 6) else 15
            cols_xml.append(f'<col min="{ci}" max="{ci}" width="{w}" customWidth="1"/>')
        cols_xml.append("</cols>")

        sdata = ["<sheetData>"]
        for r_i in sorted(rows_map.keys()):
            sdata.append(f'<row r="{r_i}">')
            for c_i, val, st_id in sorted(rows_map[r_i], key=lambda x: x[0]):
                cref = f"{_col_index_to_letter(c_i)}{r_i}"
                s_attr = f' s="{st_id}"' if st_id > 0 else ""
                if isinstance(val, bool):
                    b_v = "1" if val else "0"
                    sdata.append(f'<c r="{cref}"{s_attr} t="b"><v>{b_v}</v></c>')
                elif isinstance(val, (int, float)) and not math.isnan(val) and not math.isinf(val):
                    sdata.append(f'<c r="{cref}"{s_attr}><v>{val}</v></c>')
                else:
                    s_idx = intern_str(str(val))
                    sdata.append(f'<c r="{cref}"{s_attr} t="s"><v>{s_idx}</v></c>')
            sdata.append("</row>")
        sdata.append("</sheetData>")

        ws_xml = (
            '<?xml version="1.0" encoding="UTF-8" standalone="yes"?>'
            '<worksheet xmlns="http://schemas.openxmlformats.org/spreadsheetml/2006/main">'
            + "".join(cols_xml)
            + "".join(sdata)
            + "</worksheet>"
        )
        sheet_xml_blobs.append((ws.title, ws_xml.encode("utf-8")))

    ss_items = [
        '<?xml version="1.0" encoding="UTF-8" standalone="yes"?>',
        f'<sst xmlns="http://schemas.openxmlformats.org/spreadsheetml/2006/main" count="{len(shared_list)}" uniqueCount="{len(shared_list)}">',
    ]
    for s_val in shared_list:
        esc = _sanitize_xml_text(s_val)
        preserve = ' xml:space="preserve"' if ((bool(s_val) and (s_val[0].isspace() or s_val[-1].isspace())) or "\n" in s_val) else ""
        ss_items.append(f"<si><t{preserve}>{esc}</t></si>")
    ss_items.append("</sst>")
    ss_bytes = "".join(ss_items).encode("utf-8")

    styles_xml = (
        '<?xml version="1.0" encoding="UTF-8" standalone="yes"?>'
        '<styleSheet xmlns="http://schemas.openxmlformats.org/spreadsheetml/2006/main">'
        '<fonts count="4">'
        '<font><sz val="9"/><color rgb="FF111827"/><name val="Consolas"/></font>'
        '<font><b/><sz val="10"/><color rgb="FFF8FAFC"/><name val="Consolas"/></font>'
        '<font><b/><sz val="12"/><color rgb="FF0F172A"/><name val="Consolas"/></font>'
        '<font><b/><sz val="10"/><color rgb="FF1E3A8A"/><name val="Consolas"/></font>'
        '</fonts>'
        '<fills count="5">'
        '<fill><patternFill patternType="none"/></fill>'
        '<fill><patternFill patternType="gray125"/></fill>'
        '<fill><patternFill patternType="solid"><fgColor rgb="FF1E293B"/></patternFill></fill>'
        '<fill><patternFill patternType="solid"><fgColor rgb="FF3B1D1D"/></patternFill></fill>'
        '<fill><patternFill patternType="solid"><fgColor rgb="FFDBEAFE"/></patternFill></fill>'
        '</fills>'
        '<borders count="2">'
        '<border><left/><right/><top/><bottom/><diagonal/></border>'
        '<border>'
        '<left style="thin"><color rgb="FFCBD5E1"/></left>'
        '<right style="thin"><color rgb="FFCBD5E1"/></right>'
        '<top style="thin"><color rgb="FFCBD5E1"/></top>'
        '<bottom style="thin"><color rgb="FFCBD5E1"/></bottom>'
        '<diagonal/>'
        '</border>'
        '</borders>'
        '<cellStyleXfs count="1"><xf numFmtId="0" fontId="0" fillId="0" borderId="0"/></cellStyleXfs>'
        '<cellXfs count="6">'
        '<xf numFmtId="0" fontId="0" fillId="0" borderId="0" xfId="0"/>'
        '<xf numFmtId="0" fontId="1" fillId="2" borderId="1" xfId="0" applyFont="1" applyFill="1" applyBorder="1"/>'
        '<xf numFmtId="0" fontId="1" fillId="3" borderId="1" xfId="0" applyFont="1" applyFill="1" applyBorder="1"/>'
        '<xf numFmtId="0" fontId="3" fillId="4" borderId="1" xfId="0" applyFont="1" applyFill="1" applyBorder="1"/>'
        '<xf numFmtId="0" fontId="2" fillId="0" borderId="0" xfId="0" applyFont="1"/>'
        '<xf numFmtId="0" fontId="0" fillId="0" borderId="1" xfId="0" applyBorder="1"/>'
        '</cellXfs>'
        '</styleSheet>'
    ).encode("utf-8")

    wb_sheets_tags = []
    wb_rels_tags = []
    ct_overrides = [
        '<Override PartName="/xl/workbook.xml" ContentType="application/vnd.openxmlformats-officedocument.spreadsheetml.sheet.main+xml"/>',
        '<Override PartName="/xl/styles.xml" ContentType="application/vnd.openxmlformats-officedocument.spreadsheetml.styles+xml"/>',
        '<Override PartName="/xl/sharedStrings.xml" ContentType="application/vnd.openxmlformats-officedocument.spreadsheetml.sharedStrings+xml"/>',
    ]
    for idx, (s_title, _) in enumerate(sheet_xml_blobs, 1):
        esc_title = _sanitize_xml_text(s_title)
        wb_sheets_tags.append(f'<sheet name="{esc_title}" sheetId="{idx}" r:id="rId{idx}"/>')
        wb_rels_tags.append(
            f'<Relationship Id="rId{idx}" Type="http://schemas.openxmlformats.org/officeDocument/2006/relationships/worksheet" Target="worksheets/sheet{idx}.xml"/>'
        )
        ct_overrides.append(
            f'<Override PartName="/xl/worksheets/sheet{idx}.xml" ContentType="application/vnd.openxmlformats-officedocument.spreadsheetml.worksheet+xml"/>'
        )
    ss_rid = len(sheet_xml_blobs) + 1
    st_rid = len(sheet_xml_blobs) + 2
    wb_rels_tags.append(
        f'<Relationship Id="rId{ss_rid}" Type="http://schemas.openxmlformats.org/officeDocument/2006/relationships/sharedStrings" Target="sharedStrings.xml"/>'
    )
    wb_rels_tags.append(
        f'<Relationship Id="rId{st_rid}" Type="http://schemas.openxmlformats.org/officeDocument/2006/relationships/styles" Target="styles.xml"/>'
    )

    content_types_xml = (
        '<?xml version="1.0" encoding="UTF-8" standalone="yes"?>'
        '<Types xmlns="http://schemas.openxmlformats.org/package/2006/content-types">'
        '<Default Extension="rels" ContentType="application/vnd.openxmlformats-package.relationships+xml"/>'
        '<Default Extension="xml" ContentType="application/xml"/>'
        + "".join(ct_overrides)
        + "</Types>"
    ).encode("utf-8")

    root_rels_xml = (
        '<?xml version="1.0" encoding="UTF-8" standalone="yes"?>'
        '<Relationships xmlns="http://schemas.openxmlformats.org/package/2006/relationships">'
        '<Relationship Id="rId1" Type="http://schemas.openxmlformats.org/officeDocument/2006/relationships/officeDocument" Target="xl/workbook.xml"/>'
        '</Relationships>'
    ).encode("utf-8")

    workbook_xml = (
        '<?xml version="1.0" encoding="UTF-8" standalone="yes"?>'
        '<workbook xmlns="http://schemas.openxmlformats.org/spreadsheetml/2006/main" '
        'xmlns:r="http://schemas.openxmlformats.org/officeDocument/2006/relationships">'
        "<sheets>"
        + "".join(wb_sheets_tags)
        + "</sheets></workbook>"
    ).encode("utf-8")

    workbook_rels_xml = (
        '<?xml version="1.0" encoding="UTF-8" standalone="yes"?>'
        '<Relationships xmlns="http://schemas.openxmlformats.org/package/2006/relationships">'
        + "".join(wb_rels_tags)
        + "</Relationships>"
    ).encode("utf-8")

    out_buf = io.BytesIO()
    with zipfile.ZipFile(out_buf, "w", compression=zipfile.ZIP_DEFLATED) as zf:
        zf.writestr("[Content_Types].xml", content_types_xml)
        zf.writestr("_rels/.rels", root_rels_xml)
        zf.writestr("xl/workbook.xml", workbook_xml)
        zf.writestr("xl/_rels/workbook.xml.rels", workbook_rels_xml)
        zf.writestr("xl/styles.xml", styles_xml)
        zf.writestr("xl/sharedStrings.xml", ss_bytes)
        for idx, (_, ws_bytes) in enumerate(sheet_xml_blobs, 1):
            zf.writestr(f"xl/worksheets/sheet{idx}.xml", ws_bytes)
    return out_buf.getvalue()


def _excel_round(val: float, ndigits: int = 0) -> float:
    q = Decimal("1") if ndigits <= 0 else Decimal("10") ** (-ndigits)
    d = Decimal(str(float(val))).quantize(q, rounding=ROUND_HALF_UP)
    return int(d) if ndigits <= 0 else float(d)


def load_elm_codenames() -> dict:
    global _ELM_CACHE
    if _ELM_CACHE is None:
        if os.path.isfile(_ELM_CODENAMES_PATH):
            with open(_ELM_CODENAMES_PATH, "r", encoding="utf-8") as fh:
                _ELM_CACHE = json.load(fh)
        else:
            _ELM_CACHE = {"zombieCosts": {}, "defaultPointGuide": "6+3", "defaultFlagCost": 1.0}
    return _ELM_CACHE


def format_elm_codename(alias: str, domain: str = "") -> str:
    clean = str(alias or "").strip()
    if not clean:
        return ""
    if clean.endswith("@"):
        return clean
    dom = str(domain or "").strip()
    if dom in ("CurrentLevel", "."):
        return f"{clean}@"
    return clean


def parse_elm_codename(token: str):
    raw = str(token or "").strip()
    if not raw:
        return "", ""
    if raw.startswith("RTID(") and raw.endswith(")"):
        inner = raw[slice(5, len(raw) - 1)]
        if "@" in inner:
            al, dom = inner.rsplit("@", 1)
            return al.strip(), dom.strip()
        return inner.strip(), ""
    if raw.endswith("@"):
        return raw[slice(0, len(raw) - 1)].strip(), "CurrentLevel"
    return raw, "ZombieTypes"


def lookup_elm_zombie_cost(codename_or_id: str, custom_costs: dict = None, mod_type: str = "ECL") -> float:
    raw = str(codename_or_id or "").strip()
    if not raw:
        return 0.0
    al, dom = parse_elm_codename(raw)
    elm_tok = format_elm_codename(al, dom)
    cat_data = load_elm_codenames()
    base_tbl = dict(cat_data.get("zombieCosts") or {})
    if str(mod_type or "ECL").upper() == "VNL" and isinstance(cat_data.get("vnlZombieCosts"), dict):
        base_tbl.update(cat_data["vnlZombieCosts"])
    merged = {}
    for k, v in base_tbl.items():
        merged[str(k).strip()] = float(v)
        merged[str(k).strip().lower()] = float(v)
    if isinstance(custom_costs, dict):
        for k, v in custom_costs.items():
            if v is None or v == "":
                continue
            try:
                fv = float(v)
                merged[str(k).strip()] = fv
                merged[str(k).strip().lower()] = fv
            except (TypeError, ValueError):
                pass
    for cand in (elm_tok, elm_tok.lower(), al, al.lower(), f"{al}@", f"{al.lower()}@"):
        if cand in merged:
            return float(merged[cand])
    return 0.0


def evaluate_point_guide_raw(point_guide: str, wave_num: int) -> float:
    s = str(point_guide or "0+0").strip()
    if not s:
        return 0.0
    w = max(1, int(wave_num))
    if "," in s:
        parts = [p.strip() for p in s.split(",") if p.strip()]
        anchors = []
        inc = 0.0
        for pt in parts:
            if "+" in pt:
                lhs, rhs = pt.split("+", 1)
                try:
                    anchors.append(float(lhs.strip()))
                except ValueError:
                    anchors.append(0.0)
                try:
                    inc = float(rhs.strip())
                except ValueError:
                    inc = 0.0
            else:
                try:
                    anchors.append(float(pt))
                except ValueError:
                    anchors.append(0.0)
        if w <= len(anchors):
            return anchors[w - 1]
        last_val = anchors[-1] if anchors else 0.0
        return last_val + inc * (w - max(1, len(anchors)))
    if "+" in s:
        lhs, rhs = s.split("+", 1)
        try:
            a = float(lhs.strip())
        except ValueError:
            a = 0.0
        try:
            b = float(rhs.strip())
        except ValueError:
            b = 0.0
        return a + b * (w - 1)
    try:
        return float(s)
    except ValueError:
        return 0.0


def evaluate_point_guide_wave(point_guide: str, wave_num: int, is_flag: bool) -> int:
    raw = evaluate_point_guide_raw(point_guide, wave_num)
    if is_flag:
        return int(_excel_round(2.5 * raw, 0))
    return int(_excel_round(raw, 0))


def parse_event_info_tokens(raw_info) -> dict:
    res = {
        "addLane": [0.0, 0.0, 0.0, 0.0, 0.0],
        "addTotal": 0.0,
        "addPf": 0.0,
        "multLane": [1.0, 1.0, 1.0, 1.0, 1.0],
        "multShared": 1.0,
        "multFullWave": 1.0,
    }
    if not raw_info:
        return res
    tokens = []
    if isinstance(raw_info, str):
        tokens = [t.strip() for t in re.split(r"[,;|\s]+", raw_info) if t.strip()]
    elif isinstance(raw_info, list):
        for item in raw_info:
            if isinstance(item, str):
                tokens.extend(t.strip() for t in re.split(r"[,;|\s]+", item) if t.strip())
    for tok in tokens:
        m = re.match(r"^([A-Za-z0-9]+)-([+-]?\d+(?:\.\d+)?)$", tok)
        if not m:
            continue
        code = m.group(1).upper()
        val = float(m.group(2))
        if code in ("AP1", "AP2", "AP3", "AP4", "AP5"):
            res["addLane"][int(code[2]) - 1] += val
        elif code == "APT":
            res["addTotal"] += val
        elif code == "APF":
            res["addPf"] += val
        elif code in ("ML1", "ML2", "ML3", "ML4", "ML5"):
            res["multLane"][int(code[2]) - 1] *= val
        elif code == "MLS":
            res["multShared"] *= max(0.0, val)
        elif code == "MFW":
            res["multFullWave"] *= val
    return res


def _extract_local_object_aliases(state: dict) -> set:
    local_aliases = set()
    if not isinstance(state, dict):
        return local_aliases
    base_doc = state.get("_baseDoc") or state.get("baseDoc") or state.get("source")
    if isinstance(base_doc, dict) and isinstance(base_doc.get("objects"), list):
        for o in base_doc["objects"]:
            if isinstance(o, dict):
                for al in (o.get("aliases") or ()):
                    if isinstance(al, str) and al:
                        local_aliases.add(al)
    for cz in (state.get("customZombies") or ()):
        if isinstance(cz, dict) and cz.get("alias"):
            local_aliases.add(str(cz["alias"]))
    return local_aliases


def _get_esc_ratio_for_mod(mod_type: str) -> float:
    rules = (load_elm_codenames().get("modProfileRules") or {}).get(str(mod_type or "ECL").upper()) or {}
    ratio = float(rules.get("escalationRatio") or 100.0)
    return ratio if ratio > 0 else 100.0


def compute_elm_summary(state: dict, elm_meta: dict = None) -> dict:
    st = state if isinstance(state, dict) else default_editor_state()
    meta = dict(elm_meta or st.get("elmMeta") or {})
    point_guide = str(meta.get("pointGuide") or load_elm_codenames().get("defaultPointGuide") or "6+3").strip()
    custom_costs = meta.get("customCosts") if isinstance(meta.get("customCosts"), dict) else {}
    include_events = bool(meta.get("includeEvents", True))
    include_event_pts = bool(meta.get("includeEventPoints", False))
    event_cost_mult = bool(meta.get("eventCostMultiplier", False))
    auto_flag = bool(meta.get("autoFlag", True))
    flag_cost = float(meta.get("flagZombieCost", 1.0) if meta.get("flagZombieCost") is not None else 1.0)
    include_esc = bool(meta.get("includeEscalation", False))
    mod_type = str(meta.get("modType") or "ECL").upper()
    esc_ratio = _get_esc_ratio_for_mod(mod_type)
    wave_comments = meta.get("waveComments") if isinstance(meta.get("waveComments"), dict) else {}
    wave_randomise = meta.get("waveRandomise") if isinstance(meta.get("waveRandomise"), dict) else {}
    wave_event_info = meta.get("waveEventInfo") if isinstance(meta.get("waveEventInfo"), dict) else {}

    wcfg = st.get("waveConfig") or {}
    flag_interval = max(1, int(wcfg.get("flagInterval") or 10))  # unset: the game's default (0x8ce780)
    suppress_flag = bool(wcfg.get("suppressFlagZombie", False))
    esc = wcfg.get("escalation") or {}
    esc_start = float(esc.get("startingPoints") or 0.0)
    esc_inc = float(esc.get("pointIncrement") or 0.0)

    local_aliases = _extract_local_object_aliases(st)

    def to_codename(zid: str, zdom: str = "") -> str:
        clean = str(zid or "").strip()
        if not clean:
            return ""
        if clean.endswith("@"):
            return clean
        if zdom in ("CurrentLevel", ".") or clean in local_aliases:
            return f"{clean}@"
        return clean

    counts_waves_only = {}
    counts_with_events = {}
    codename_order = []

    def add_count(tbl: dict, cname: str, row_idx_1_to_5: int, cnt: int):
        if not cname or cnt <= 0:
            return
        if cname not in codename_order:
            codename_order.append(cname)
        vec = tbl.setdefault(cname, [0, 0, 0, 0, 0, 0])
        slot = (row_idx_1_to_5 - 1) if (1 <= row_idx_1_to_5 <= 5) else 5
        vec[slot] += int(cnt)

    waves = st.get("waves") if isinstance(st.get("waves"), list) else []
    wave_rows = []
    total_pf = 0
    ev_factor = 1.25 if event_cost_mult else 1.0

    for w_idx, w_obj in enumerate(waves):
        w_num = w_idx + 1
        is_flag = bool((w_num % flag_interval) == 0 or (isinstance(w_obj, dict) and w_obj.get("isFlag")))
        guide_pts = evaluate_point_guide_wave(point_guide, w_num, is_flag)
        ev_mod = parse_event_info_tokens(wave_event_info.get(str(w_num)) or wave_event_info.get(w_num))
        shared_factor = (ev_mod["multShared"] ** 0.2) if ev_mod["multShared"] > 0 else 0.0
        lane_mults = [
            ev_mod["multLane"][r] * shared_factor * ev_mod["multFullWave"]
            for r in range(5)
        ]

        lane_raw_pts = [0.0, 0.0, 0.0, 0.0, 0.0]
        random_raw_pts = 0.0
        event_raw_pts = 0.0
        wave_pf = int(_excel_round(ev_mod["addPf"], 0))
        acts = (w_obj.get("actions") if isinstance(w_obj, dict) else None) or []

        primary_idx = -1
        for ai, act in enumerate(acts):
            if isinstance(act, dict) and act.get("objclass") == "SpawnZombiesJitteredWaveActionProps":
                primary_idx = ai
                break

        for ai, act in enumerate(acts):
            if not isinstance(act, dict):
                continue
            is_primary = (ai == primary_idx)
            cls = str(act.get("objclass") or "")
            f = act.get("fields") if isinstance(act.get("fields"), dict) else {}
            wave_pf += int(float(f.get("AdditionalPlantfood") or 0))

            z_list = act.get("zombies") if isinstance(act.get("zombies"), list) else []
            for ze in z_list:
                if not isinstance(ze, dict) or not ze.get("id"):
                    continue
                cnt = max(1, int(ze.get("count") or 1))
                r_raw = ze.get("row")
                try:
                    r_num = int(r_raw) if r_raw not in (None, "", "random", "prev") else 0
                except (TypeError, ValueError):
                    r_num = 0
                if not (1 <= r_num <= 5):
                    r_num = 0
                cname = to_codename(ze.get("id"), ze.get("domain") or "")
                z_cost = lookup_elm_zombie_cost(cname, custom_costs, mod_type=mod_type)
                if ze.get("plantfood"):
                    wave_pf += cnt
                if is_primary:
                    add_count(counts_waves_only, cname, r_num, cnt)
                    add_count(counts_with_events, cname, r_num, cnt)
                    if 1 <= r_num <= 5:
                        lane_raw_pts[r_num - 1] += z_cost * cnt * lane_mults[r_num - 1]
                    else:
                        avg_m = sum(lane_mults) / 5.0
                        random_raw_pts += z_cost * cnt * avg_m
                else:
                    add_count(counts_with_events, cname, r_num, cnt)
                    event_raw_pts += z_cost * cnt * ev_factor

            if not z_list:
                sp_id = ""
                sp_cnt = 0
                if "Rain" in cls:
                    sp_id = str(f.get("SpiderZombieName") or f.get("ZombieName") or "")
                    sp_cnt = int(f.get("SpiderCount") if f.get("SpiderCount") is not None else (f.get("ZombieCount") or 0))
                elif cls == "BeachStageEventZombieSpawnerProps":
                    sp_id = str(f.get("ZombieName") or "")
                    sp_cnt = int(f.get("ZombieCount") or 0)
                elif cls == "RaidingPartyZombieSpawnerProps":
                    sp_id = str(f.get("ZombieName") or load_elm_codenames().get("raidingDefaultCodename") or "")
                    sp_cnt = int(f.get("SwashbucklerCount") or 0)
                if sp_id and sp_cnt > 0:
                    cname = to_codename(sp_id)
                    add_count(counts_with_events, cname, 0, sp_cnt)
                    event_raw_pts += lookup_elm_zombie_cost(cname, custom_costs, mod_type=mod_type) * sp_cnt * ev_factor

        lane_add_each = ev_mod["addTotal"] / 5.0
        for r in range(5):
            lane_raw_pts[r] += (ev_mod["addLane"][r] + lane_add_each) * lane_mults[r]

        is_rand_rows = bool(wave_randomise.get(str(w_num)) or wave_randomise.get(w_num))
        if is_rand_rows and (sum(lane_raw_pts) + random_raw_pts) > 0:
            pooled = (sum(lane_raw_pts) + random_raw_pts) / 5.0
            avg_lm = max(1e-9, sum(lane_mults) / 5.0)
            lane_raw_pts = [pooled * lane_mults[r] / avg_lm for r in range(5)]
            random_raw_pts = 0.0
        avg_mult = sum(lane_mults) / 5.0
        auto_flag_pts = (flag_cost * avg_mult) if (is_flag and auto_flag and not suppress_flag) else 0.0

        raw_esc = (esc_start + esc_inc * (w_num - 1)) / esc_ratio
        esc_pts = (math.floor(2.5 * raw_esc) if is_flag else math.floor(raw_esc)) if (include_esc and raw_esc > 0) else 0

        used_pts = sum(lane_raw_pts) + random_raw_pts + (event_raw_pts if include_event_pts else 0.0) + auto_flag_pts
        total_budget = guide_pts + esc_pts
        total_pf += wave_pf

        wave_rows.append({
            "wave": w_num,
            "isFlag": is_flag,
            "guidePoints": guide_pts,
            "escalationPoints": esc_pts,
            "targetPoints": total_budget,
            "usedPoints": round(used_pts, 2),
            "remainingPoints": round(total_budget - used_pts, 2),
            "lanePoints": [round(x, 2) for x in lane_raw_pts],
            "randomPoints": round(random_raw_pts, 2),
            "eventPoints": round(event_raw_pts, 2),
            "autoFlagPoints": round(auto_flag_pts, 2),
            "plantFood": wave_pf,
            "eventCount": max(0, len(acts) - (1 if primary_idx >= 0 else 0)),
            "comment": str(wave_comments.get(str(w_num)) or wave_comments.get(w_num) or (w_obj.get("comment") if isinstance(w_obj, dict) else "") or ""),
        })

    active_tbl = counts_with_events if include_events else counts_waves_only
    totals_vec = [0, 0, 0, 0, 0, 0]
    zombie_breakdown = []
    for cname in codename_order:
        vec = list(active_tbl.get(cname) or [0, 0, 0, 0, 0, 0])
        row_sum = sum(vec)
        if row_sum <= 0 and cname not in counts_with_events:
            continue
        for i in range(6):
            totals_vec[i] += vec[i]
        zombie_breakdown.append({
            "codename": cname,
            "cost": lookup_elm_zombie_cost(cname, custom_costs, mod_type=mod_type),
            "rows": [vec[0], vec[1], vec[2], vec[3], vec[4]],
            "random": vec[5],
            "total": row_sum,
        })

    totals_waves_only = [0, 0, 0, 0, 0, 0]
    for vec in counts_waves_only.values():
        for i in range(6):
            totals_waves_only[i] += vec[i]

    totals_with_events = [0, 0, 0, 0, 0, 0]
    for vec in counts_with_events.values():
        for i in range(6):
            totals_with_events[i] += vec[i]

    return {
        "modType": mod_type,
        "pointGuide": point_guide,
        "flagInterval": flag_interval,
        "includeEvents": include_events,
        "includeEventPoints": include_event_pts,
        "eventCostMultiplier": event_cost_mult,
        "autoFlag": auto_flag,
        "flagZombieCost": flag_cost,
        "includeEscalation": include_esc,
        "waveCount": len(waves),
        "totalPlantFood": total_pf,
        "allZombies": {
            "rows": [totals_vec[0], totals_vec[1], totals_vec[2], totals_vec[3], totals_vec[4]],
            "random": totals_vec[5],
            "total": sum(totals_vec),
        },
        "allZombiesWavesOnly": {
            "rows": [totals_waves_only[0], totals_waves_only[1], totals_waves_only[2], totals_waves_only[3], totals_waves_only[4]],
            "random": totals_waves_only[5],
            "total": sum(totals_waves_only),
        },
        "allZombiesWithEvents": {
            "rows": [totals_with_events[0], totals_with_events[1], totals_with_events[2], totals_with_events[3], totals_with_events[4]],
            "random": totals_with_events[5],
            "total": sum(totals_with_events),
        },
        "zombies": zombie_breakdown,
        "waves": wave_rows,
    }


def _extract_json_from_elm_workbook(wb: _StdlibWorkbook) -> dict:
    candidates = []
    if "Level Code" in wb.sheetnames:
        ws_lc = wb["Level Code"]
        v_d9 = ws_lc["D9"].value
        if isinstance(v_d9, str) and "{" in v_d9:
            candidates.append(v_d9)
    if "Background Code" in wb.sheetnames:
        ws_bg = wb["Background Code"]
        v_b3 = ws_bg["B3"].value
        if isinstance(v_b3, str) and "{" in v_b3:
            candidates.append(v_b3)
        chunks = []
        for col_idx in range(5, 42):
            cv = ws_bg.cell(3, col_idx).value
            if isinstance(cv, str) and cv.strip() and not cv.strip().startswith("#"):
                chunks.append(cv)
        if chunks:
            candidates.append("".join(chunks))

    for raw in candidates:
        s = raw.strip()
        if not s.startswith("{"):
            idx = s.find("{")
            if idx >= 0:
                s = s[slice(idx, len(s))]
        try:
            doc = json.loads(s)
            if isinstance(doc, dict) and isinstance(doc.get("objects"), list):
                return doc
        except json.JSONDecodeError:
            continue
    return None


def _parse_json_objects_fragment(raw_str: str) -> list:
    if not isinstance(raw_str, str):
        return []
    txt = raw_str.strip().strip(",")
    if not txt or "{" not in txt:
        return []
    for candidate in (txt, f"[{txt}]"):
        try:
            parsed = json.loads(candidate)
            if isinstance(parsed, dict):
                return [parsed]
            if isinstance(parsed, list):
                return [x for x in parsed if isinstance(x, dict)]
        except json.JSONDecodeError:
            continue
    return []


def _compile_doc_from_elm_sheets(wb: _StdlibWorkbook) -> dict:
    """Native multi-sheet ELM compiler used when Level Code!D9 / Background Code!B3 is empty or #NAME?."""
    defs = load_elm_codenames().get("defaultModules") or {}
    music_map = defs.get("musicMap") or {}
    stage_alias = str(defs.get("stage") or "")
    mowers_alias = str(defs.get("mowers") or "")
    sun_dropper_alias = str(defs.get("sunDropper") or "")
    loot_alias = str(defs.get("loot") or "")
    intro_alias = str(defs.get("intro") or "")
    zwin_alias = str(defs.get("zombieWin") or "")
    sb_alias = str(defs.get("seedBank") or "")

    lvl_name = "Custom ELM Level"
    lvl_desc = ""
    music_type = ""
    flag_interval = 10  # WaveManagerProperties default (0x8ce780)
    falling_sun = True
    starting_sun = 50
    starting_pf = 0
    first_intro = ""
    min_hp = 0.5
    max_hp = 0.6
    first_wave_secs = None
    huge_wave_secs = None
    custom_sun = False
    sun_params = {"first": 2.0, "initial": 4.0, "max": 12.0, "inc": 0.0, "var": 0.0}
    wl_plants = []
    bl_plants = []
    preset_plants = []
    custom_obj_desc = ""
    disable_pf_buy = False
    disable_boost = False

    if "Waves" in wb.sheetnames:
        ws_w = wb["Waves"]
        if ws_w["M3"].value:
            lvl_name = str(ws_w["M3"].value).strip()
        if ws_w["M5"].value:
            lvl_desc = str(ws_w["M5"].value).strip()
        if ws_w["Q5"].value:
            stage_alias = str(ws_w["Q5"].value).strip()
        if ws_w["S5"].value:
            mowers_alias = str(ws_w["S5"].value).strip()
        if isinstance(ws_w["T4"].value, bool) and not ws_w["T4"].value:
            mowers_alias = ""
        if ws_w["Q3"].value:
            raw_m = str(ws_w["Q3"].value).strip()
            music_type = str(music_map.get(raw_m, raw_m))
        if ws_w["R6"].value is not None:
            try:
                flag_interval = max(1, int(float(ws_w["R6"].value)))
            except (TypeError, ValueError):
                pass
        if isinstance(ws_w["T6"].value, bool):
            falling_sun = ws_w["T6"].value

    if "Settings" in wb.sheetnames:
        ws_s = wb["Settings"]
        if ws_s["D5"].value is not None:
            try:
                starting_sun = int(float(ws_s["D5"].value))
            except (TypeError, ValueError):
                pass
        if ws_s["H6"].value is not None:
            try:
                starting_pf = int(float(ws_s["H6"].value))
            except (TypeError, ValueError):
                pass
        if ws_s["D7"].value and isinstance(ws_s["D7"].value, str) and not str(ws_s["D7"].value).strip().isdigit():
            stage_alias = str(ws_s["D7"].value).strip()
        if ws_s["D8"].value and isinstance(ws_s["D8"].value, str):
            raw_m = str(ws_s["D8"].value).strip()
            music_type = str(music_map.get(raw_m, raw_m))
        if isinstance(ws_s["D12"].value, bool) and ws_s["D12"].value:
            custom_sun = True
            sun_params = {
                "first": float(ws_s["D13"].value if ws_s["D13"].value is not None else 2.0),
                "max": float(ws_s["H13"].value if ws_s["H13"].value is not None else 12.0),
                "initial": float(ws_s["D14"].value if ws_s["D14"].value is not None else 4.0),
                "var": float(ws_s["H14"].value if ws_s["H14"].value is not None else 0.0),
                "inc": float(ws_s["D15"].value if ws_s["D15"].value is not None else 0.0),
            }
        if ws_s["D20"].value:
            first_intro = str(ws_s["D20"].value).strip()
        if ws_s["D39"].value is not None:
            loot_alias = str(ws_s["D39"].value).strip()
        if isinstance(ws_s["D52"].value, bool):
            disable_pf_buy = ws_s["D52"].value
        if isinstance(ws_s["D53"].value, bool):
            disable_boost = ws_s["D53"].value
        if ws_s["D61"].value and isinstance(ws_s["D61"].value, str):
            custom_obj_desc = ws_s["D61"].value.strip()
        if ws_s["D115"].value is not None:
            try:
                min_hp = float(ws_s["D115"].value)
            except (TypeError, ValueError):
                pass
        if ws_s["D116"].value is not None:
            try:
                max_hp = float(ws_s["D116"].value)
            except (TypeError, ValueError):
                pass
        if ws_s["D118"].value is not None:
            try:
                first_wave_secs = int(float(ws_s["D118"].value))
            except (TypeError, ValueError):
                pass
        if ws_s["D119"].value is not None:
            try:
                huge_wave_secs = int(float(ws_s["D119"].value))
            except (TypeError, ValueError):
                pass
        wl_raw = ws_s["O133"].value or ws_s["D133"].value
        if isinstance(wl_raw, str) and wl_raw.strip():
            wl_plants = [p.strip() for p in re.split(r"[,;\s]+", wl_raw) if p.strip()]
        bl_raw = ws_s["O142"].value or ws_s["D142"].value
        if isinstance(bl_raw, str) and bl_raw.strip():
            bl_plants = [p.strip() for p in re.split(r"[,;\s]+", bl_raw) if p.strip()]
        pre_raw = ws_s["D130"].value
        if isinstance(pre_raw, str) and pre_raw.strip():
            preset_plants = [p.strip() for p in re.split(r"[,;\s]+", pre_raw) if p.strip()]

    objects = []
    module_rtids = []
    if intro_alias:
        module_rtids.append(f"RTID({intro_alias}@LevelModules)")
    if zwin_alias:
        module_rtids.append(f"RTID({zwin_alias}@LevelModules)")
    if mowers_alias:
        module_rtids.append(f"RTID({mowers_alias}@LevelModules)")

    if wl_plants or bl_plants or preset_plants:
        sb_data = {"SelectionMethod": "chooser"}
        if wl_plants:
            sb_data["PlantWhiteList"] = wl_plants
        if bl_plants:
            sb_data["PlantBlackList"] = bl_plants
        if preset_plants:
            sb_data["PresetPlantList"] = [{"PlantType": p, "Level": -1} for p in preset_plants]
        objects.append({"aliases": ["SeedBank"], "objclass": "SeedBankProperties", "objdata": sb_data})
        module_rtids.append("RTID(SeedBank@CurrentLevel)")
    elif sb_alias:
        module_rtids.append(f"RTID({sb_alias}@LevelModules)")

    if custom_sun:
        objects.append({
            "aliases": ["CustomSunDropper"],
            "objclass": "SunDropperProperties",
            "objdata": {
                "InitialSunDropDelay": sun_params["first"],
                "SunCountdownBase": sun_params["initial"],
                "SunCountdownMax": sun_params["max"],
                "SunCountdownIncreasePerSun": sun_params["inc"],
                "SunCountdownRange": sun_params["var"],
            },
        })
        module_rtids.append("RTID(CustomSunDropper@CurrentLevel)")
    elif falling_sun and sun_dropper_alias:
        sd_ref = sun_dropper_alias if "@" in sun_dropper_alias else f"{sun_dropper_alias}@LevelModules"
        module_rtids.append(f"RTID({sd_ref})")

    # Parse Initial placements (both compact exported table and full ELM Ver-9.2 Initial grid)
    grid_placements = []
    plant_placements = []
    zombie_placements = []
    mold_rows = [[0] * 9 for _ in range(5)]
    has_mold = False
    endangered_plants = []

    if "Initial" in wb.sheetnames:
        ws_i = wb["Initial"]
        if ws_i["A3"].value == "Kind":
            for r_i in range(4, ws_i.max_row + 1):
                kind = str(ws_i.cell(r_i, 1).value or "").strip()
                tid = str(ws_i.cell(r_i, 2).value or "").strip()
                if not kind or not tid:
                    continue
                gx = int(float(ws_i.cell(r_i, 3).value or 0))
                gy = int(float(ws_i.cell(r_i, 4).value or 0))
                extra = str(ws_i.cell(r_i, 6).value or "").lower()
                if kind == "GridItem":
                    grid_placements.append({"GridX": gx, "GridY": gy, "TypeName": tid})
                elif kind == "Plant":
                    p_obj = {"GridX": gx, "GridY": gy, "PlantTypes": [tid]}
                    if "frozen" in extra or "icecubed" in extra:
                        p_obj["Condition"] = "icecubed"
                    m_tier = re.search(r"t(\d+)", extra)
                    if m_tier:
                        p_obj["Level"] = max(1, int(m_tier.group(1)))
                    plant_placements.append(p_obj)
                    if "endangered" in extra:
                        endangered_plants.append({"GridX": gx, "GridY": gy, "PlantType": tid})
                elif kind == "InitialZombie":
                    z_obj = {"GridX": gx, "GridY": gy, "TypeName": tid}
                    if extra:
                        z_obj["Condition"] = extra
                    zombie_placements.append(z_obj)
        else:
            # Scan ELM Ver-9.2 x-5..x13 (cols B,D,F..AL -> col = 12 + 2*gx) grids
            def scan_elm_grid(start_r: int, rows_per_y: int, y_min: int, y_max: int):
                found = []
                for yi, gy in enumerate(range(y_min, y_max + 1)):
                    for sub_r in range(rows_per_y):
                        rr = start_r + yi * rows_per_y + sub_r
                        for gx in range(-5, 14):
                            cc = 12 + 2 * gx
                            if cc < 1:
                                continue
                            cv = ws_i.cell(rr, cc).value
                            if isinstance(cv, str) and cv.strip() and not cv.strip().startswith(("x", "y")):
                                found.append((gx, gy, cv.strip()))
                            elif isinstance(cv, bool) and cv:
                                found.append((gx, gy, True))
                return found

            for gx, gy, gname in scan_elm_grid(5, 5, -1, 15):
                if isinstance(gname, str):
                    grid_placements.append({"GridX": gx, "GridY": gy, "TypeName": gname})
            for r_m in range(95, 100):
                gy = r_m - 95
                for gx in range(9):
                    cv = ws_i.cell(r_m, 12 + 2 * gx).value
                    if cv is True or (isinstance(cv, str) and cv.strip().lower() in ("true", "1", "✓")):
                        mold_rows[gy][gx] = 1
                        has_mold = True
            for gx, gy, pname in scan_elm_grid(104, 3, 0, 4):
                if isinstance(pname, str):
                    cond = ""
                    clean_p = pname
                    if "__" in clean_p:
                        clean_p, cond = clean_p.split("__", 1)
                    elif clean_p.endswith("_F"):
                        clean_p = clean_p[slice(0, len(clean_p) - 2)]
                        cond = "icecubed"
                    po = {"GridX": gx, "GridY": gy, "PlantTypes": [clean_p]}
                    if cond:
                        po["Condition"] = cond
                    plant_placements.append(po)
            for gx, gy, epname in scan_elm_grid(144, 3, 0, 4):
                if isinstance(epname, str):
                    endangered_plants.append({"GridX": gx, "GridY": gy, "PlantType": epname})
            for gx, gy, zname in scan_elm_grid(164, 1, -1, 15):
                if isinstance(zname, str):
                    cond = ""
                    clean_z = zname
                    if "__" in clean_z:
                        clean_z, cond = clean_z.split("__", 1)
                    elif clean_z.endswith("_F"):
                        clean_z = clean_z[slice(0, len(clean_z) - 2)]
                        cond = "icecubed"
                    zo = {"GridX": gx, "GridY": gy, "TypeName": clean_z}
                    if cond:
                        zo["Condition"] = cond
                    zombie_placements.append(zo)

    if grid_placements:
        objects.append({
            "aliases": ["InitialGridItems"],
            "objclass": "InitialGridItemProperties",
            "objdata": {"InitialGridItemPlacements": grid_placements},
        })
        module_rtids.append("RTID(InitialGridItems@CurrentLevel)")
    if plant_placements:
        objects.append({
            "aliases": ["InitialPlants"],
            "objclass": "InitialPlantProperties",
            "objdata": {"InitialPlantPlacements": plant_placements},
        })
        module_rtids.append("RTID(InitialPlants@CurrentLevel)")
    if zombie_placements:
        objects.append({
            "aliases": ["InitialZombies"],
            "objclass": "InitialZombieProperties",
            "objdata": {"InitialZombiePlacements": zombie_placements},
        })
        module_rtids.append("RTID(InitialZombies@CurrentLevel)")

    challenges_list = []
    if custom_obj_desc:
        objects.append({
            "aliases": ["BeatTheLevel"],
            "objclass": "StarChallengeBeatTheLevelProps",
            "objdata": {"Description": custom_obj_desc, "DescriptiveName": lvl_name},
        })
        challenges_list.append("RTID(BeatTheLevel@CurrentLevel)")
    if has_mold:
        objects.append({
            "aliases": ["MoldChallenge"],
            "objclass": "MoldColonyChallengeProps",
            "objdata": {"Locations": {"Values": mold_rows}},
        })
        challenges_list.append("RTID(MoldChallenge@CurrentLevel)")
    if endangered_plants:
        objects.append({
            "aliases": ["ProtectPlants"],
            "objclass": "ProtectThePlantChallengeProperties",
            "objdata": {"MustProtectCount": len(endangered_plants), "Plants": endangered_plants},
        })
        challenges_list.append("RTID(ProtectPlants@CurrentLevel)")
    if challenges_list:
        objects.append({
            "aliases": ["ChallengeModule"],
            "objclass": "StarChallengeModuleProperties",
            "objdata": {"Challenges": [challenges_list], "ChallengesAlwaysAvailable": True},
        })
        module_rtids.append("RTID(ChallengeModule@CurrentLevel)")

    # Collect compiled event objects from Events sheet
    event_objs_by_alias = {}
    events_by_wave = {}
    if "Events" in wb.sheetnames:
        ws_e = wb["Events"]
        if ws_e["C5"].value == "Event Alias":
            for r_e in range(6, ws_e.max_row + 1):
                wn_val = ws_e.cell(r_e, 1).value
                al_val = str(ws_e.cell(r_e, 3).value or "").strip()
                raw_j = ws_e.cell(r_e, 6).value
                if wn_val is None or not al_val:
                    continue
                wn = int(float(wn_val))
                parsed_list = _parse_json_objects_fragment(str(raw_j or ""))
                for pobj in parsed_list:
                    for pal in (pobj.get("aliases") or [al_val]):
                        event_objs_by_alias[str(pal)] = pobj
                    events_by_wave.setdefault(wn, []).append(al_val)
        else:
            # Original ELM Ver-9.2 Events sheet: rows 10*w + 1, cols W (23)..AA (27)
            for r_e in range(10, ws_e.max_row + 1, 10):
                b_lbl = str(ws_e.cell(r_e, 2).value or "").strip()
                if not re.match(r"^#\d+$", b_lbl):
                    continue
                wn = int(b_lbl[1:])
                for c_json in range(22, min(ws_e.max_column + 1, 32)):
                    cell_j = ws_e.cell(r_e + 1, c_json).value
                    for pobj in _parse_json_objects_fragment(str(cell_j or "")):
                        als = pobj.get("aliases") or []
                        if als:
                            al_str = str(als[0])
                            event_objs_by_alias[al_str] = pobj
                            events_by_wave.setdefault(wn, []).append(al_str)

    # Parse Waves from Enumerator & Waves sheets
    enum_by_wave = {}
    if "Enumerator" in wb.sheetnames:
        ws_en = wb["Enumerator"]
        for r_en in range(2, ws_en.max_row + 1):
            w_v = ws_en.cell(r_en, 1).value
            if w_v is None:
                continue
            try:
                wn = int(float(w_v))
            except (TypeError, ValueError):
                continue
            lanes = {}
            has_any = False
            for lane_i in range(1, 7):
                cv = ws_en.cell(r_en, lane_i + 1).value
                if isinstance(cv, str) and cv.strip():
                    toks = [t.strip() for t in cv.split(",") if t.strip()]
                    if toks:
                        lanes[lane_i if lane_i <= 5 else 0] = toks
                        has_any = True
            if has_any:
                enum_by_wave[wn] = lanes

    wave_blocks = {}
    if "Waves" in wb.sheetnames:
        ws_w = wb["Waves"]
        for r_w in range(8, ws_w.max_row + 1):
            b_val = ws_w.cell(r_w, 2).value
            if not (isinstance(b_val, str) and re.match(r"^#\d+$", b_val.strip())):
                continue
            wn = int(b_val.strip()[1:])
            rnd_rows = bool(ws_w.cell(r_w, 12).value) if isinstance(ws_w.cell(r_w, 12).value, bool) else False
            pf_val = 0
            if ws_w.cell(r_w, 14).value is not None:
                try:
                    pf_val = max(0, int(float(ws_w.cell(r_w, 14).value)))
                except (TypeError, ValueError):
                    pf_val = 0
            mod_csv = str(ws_w.cell(r_w + 1, 15).value or "").strip()
            mod_aliases = [m.strip() for m in mod_csv.split(",") if m.strip()]
            lanes = {}
            for lane_n in range(1, 6):
                rr = r_w + lane_n
                row_toks = []
                for cc in range(3, min(ws_w.max_column + 1, 27)):
                    # Skip metadata columns O..Z on row 1
                    if cc >= 15 and lane_n == 1:
                        continue
                    if cc >= 17:
                        continue
                    zv = ws_w.cell(rr, cc).value
                    if isinstance(zv, str) and zv.strip() and not zv.strip().startswith(("{", "Wave", "Comments", "Randomise", "Plant")):
                        row_toks.append(zv.strip())
                if row_toks:
                    lanes[0 if rnd_rows else lane_n] = lanes.get(0 if rnd_rows else lane_n, []) + row_toks
            wave_blocks[wn] = {
                "pf": pf_val,
                "randomise": rnd_rows,
                "modules": mod_aliases,
                "lanes": enum_by_wave.get(wn) or lanes,
            }

    max_wave_num = max(list(wave_blocks.keys()) + list(enum_by_wave.keys()) + [0])
    # Trim trailing completely empty waves if Waves sheet had blank template slots #22..#100
    while max_wave_num > 0:
        wb_info = wave_blocks.get(max_wave_num) or {}
        has_z = bool(wb_info.get("lanes")) or bool(enum_by_wave.get(max_wave_num))
        has_ev = bool(events_by_wave.get(max_wave_num)) or any(m != f"Wave{max_wave_num}" for m in (wb_info.get("modules") or ()))
        if has_z or has_ev:
            break
        max_wave_num -= 1

    waves_rtid_matrix = []
    emitted_events = set()
    for wn in range(1, max_wave_num + 1):
        wb_info = wave_blocks.get(wn) or {"pf": 0, "randomise": False, "modules": [], "lanes": enum_by_wave.get(wn) or {}}
        lanes_dict = wb_info["lanes"]
        z_entries = []
        for lane_key in (1, 2, 3, 4, 5, 0):
            for raw_tok in (lanes_dict.get(lane_key) or ()):
                al, dom = parse_elm_codename(raw_tok)
                if not al:
                    continue
                rtid_dom = "CurrentLevel" if dom in ("CurrentLevel", ".") else "ZombieTypes"
                entry = {"Type": f"RTID({al}@{rtid_dom})"}
                if 1 <= lane_key <= 5 and not wb_info.get("randomise"):
                    entry["Row"] = str(lane_key)
                z_entries.append(entry)

        w_alias = f"Wave{wn}"
        w_objdata = {"Zombies": z_entries}
        if wb_info.get("pf", 0) > 0:
            w_objdata["AdditionalPlantfood"] = wb_info["pf"]
        objects.append({
            "aliases": [w_alias],
            "objclass": "SpawnZombiesJitteredWaveActionProps",
            "objdata": w_objdata,
        })

        mod_list = list(wb_info.get("modules") or [w_alias])
        for ev_al in (events_by_wave.get(wn) or ()):
            if ev_al not in mod_list:
                mod_list.append(ev_al)
        wave_rtids = []
        for mal in mod_list:
            clean_al = mal.strip()
            if not clean_al:
                continue
            if clean_al in event_objs_by_alias and clean_al not in emitted_events:
                objects.append(event_objs_by_alias[clean_al])
                emitted_events.add(clean_al)
            if clean_al.startswith("RTID("):
                wave_rtids.append(clean_al)
            else:
                wave_rtids.append(f"RTID({clean_al}@CurrentLevel)")
        if not wave_rtids:
            wave_rtids.append(f"RTID({w_alias}@CurrentLevel)")
        waves_rtid_matrix.append(wave_rtids)

    module_rtids.append("RTID(WaveManagerMod@CurrentLevel)")
    objects.append({
        "aliases": ["WaveManagerMod"],
        "objclass": "WaveManagerModuleProperties",
        "objdata": {"WaveManagerProps": "RTID(WaveManager@CurrentLevel)"},
    })
    wm_data = {
        "FlagWaveInterval": flag_interval,
        "WaveCount": len(waves_rtid_matrix),
        "MinNextWaveHealthPercentage": min_hp,
        "MaxNextWaveHealthPercentage": max_hp,
        "Waves": waves_rtid_matrix,
    }
    if first_wave_secs is not None:
        wm_data["ZombieCountdownFirstWaveSecs"] = first_wave_secs
    if huge_wave_secs is not None:
        wm_data["ZombieCountdownHugeWaveDelay"] = huge_wave_secs
    objects.append({
        "aliases": ["WaveManager"],
        "objclass": "WaveManagerProperties",
        "objdata": wm_data,
    })

    ld_data = {
        "Name": lvl_name,
        "Description": lvl_desc,
        "StageModule": f"RTID({stage_alias}@LevelModules)" if stage_alias and "@" not in stage_alias else (f"RTID({stage_alias})" if stage_alias else ""),
        "Loot": f"RTID({loot_alias}@LevelModules)" if loot_alias else "RTID(0)",
        "StartingSun": starting_sun,
        "Modules": module_rtids,
    }
    if starting_pf > 0:
        ld_data["StartingPlantfood"] = starting_pf
    if music_type:
        ld_data["MusicType"] = music_type
    if first_intro:
        ld_data["FirstIntroNarrative"] = first_intro
    if disable_pf_buy:
        ld_data["DisablePlantfoodPurchase"] = True
    if disable_boost:
        ld_data["DisablePlantBoosts"] = True

    level_def = {"objclass": "LevelDefinition", "objdata": ld_data}
    return {"objects": [level_def] + objects, "version": 1}


def extract_elm_meta_from_workbook(wb: _StdlibWorkbook, doc: dict = None) -> dict:
    meta = {
        "levelName": "",
        "description": "",
        "modType": "ECL",
        "pointGuide": "6+3",
        "customCosts": {},
        "waveComments": {},
        "waveRandomise": {},
        "waveEventInfo": {},
        "includeEvents": True,
        "includeEventPoints": False,
        "eventCostMultiplier": False,
        "autoFlag": True,
        "flagZombieCost": 1.0,
        "includeEscalation": False,
    }
    if isinstance(doc, dict):
        if isinstance(doc.get("#comment"), str):
            meta["headerComment"] = doc["#comment"]
            m_ramp = re.search(r"Ramp:\s*([^|]+)", doc["#comment"])
            if m_ramp:
                meta["pointGuide"] = m_ramp.group(1).strip()
        if isinstance(doc.get("#zombies"), str):
            meta["headerZombies"] = doc["#zombies"]

    if "Waves" in wb.sheetnames:
        ws_w = wb["Waves"]
        if ws_w["G2"].value and isinstance(ws_w["G2"].value, str):
            meta["modType"] = ws_w["G2"].value.strip().upper()
        if ws_w["M3"].value is not None:
            meta["levelName"] = str(ws_w["M3"].value).strip()
        if ws_w["M5"].value is not None:
            meta["description"] = str(ws_w["M5"].value).strip()
        if ws_w["O6"].value is not None and str(ws_w["O6"].value).strip():
            meta["pointGuide"] = str(ws_w["O6"].value).strip()

        for r in range(3, 7):
            for c_pair in (3, 5, 7, 9, 11):
                z_tok = ws_w.cell(r, c_pair).value
                z_val = ws_w.cell(r, c_pair + 1).value
                if isinstance(z_tok, str) and z_tok.strip() and z_val is not None:
                    try:
                        meta["customCosts"][z_tok.strip()] = float(z_val)
                    except (TypeError, ValueError):
                        pass

        for r in range(8, ws_w.max_row + 1):
            b_val = ws_w.cell(r, 2).value
            if isinstance(b_val, str) and re.match(r"^#\d+$", b_val.strip()):
                w_num = int(b_val.strip()[1:])
                rnd_val = ws_w.cell(r, 12).value
                if isinstance(rnd_val, bool):
                    meta["waveRandomise"][str(w_num)] = rnd_val
                cmt_cell = ws_w.cell(r + 6, 2).value
                if isinstance(cmt_cell, str) and cmt_cell.strip():
                    c_txt = re.sub(r"^Comments:\s*", "", cmt_cell.strip(), flags=re.I)
                    if c_txt:
                        meta["waveComments"][str(w_num)] = c_txt

    if "Autopoints" in wb.sheetnames:
        ws_ap = wb["Autopoints"]
        if isinstance(ws_ap["M9"].value, bool):
            meta["autoFlag"] = ws_ap["M9"].value
        if isinstance(ws_ap["G12"].value, bool):
            meta["includeEscalation"] = ws_ap["G12"].value
        if ws_ap["M13"].value is not None:
            try:
                meta["flagZombieCost"] = float(ws_ap["M13"].value)
            except (TypeError, ValueError):
                pass

    if "Settings" in wb.sheetnames:
        ws_set = wb["Settings"]
        if isinstance(ws_set["P4"].value, str) and ws_set["P4"].value.strip():
            meta["modType"] = ws_set["P4"].value.strip().upper()
        if isinstance(ws_set["D12"].value, bool):
            meta["customSunDropper"] = ws_set["D12"].value
            meta["sunDropperParams"] = {
                "firstDelay": float(ws_set["D13"].value if ws_set["D13"].value is not None else 2.0),
                "maxDelay": float(ws_set["H13"].value if ws_set["H13"].value is not None else 12.0),
                "initialDelay": float(ws_set["D14"].value if ws_set["D14"].value is not None else 4.0),
                "variation": float(ws_set["H14"].value if ws_set["H14"].value is not None else 0.0),
                "delayIncrease": float(ws_set["D15"].value if ws_set["D15"].value is not None else 0.0),
            }
        if isinstance(ws_set["D54"].value, bool):
            meta["boosterama"] = ws_set["D54"].value
        if isinstance(ws_set["D61"].value, str) and ws_set["D61"].value.strip():
            meta["customObjectiveDesc"] = ws_set["D61"].value.strip()

    if "Events" in wb.sheetnames:
        ws_ev = wb["Events"]
        if isinstance(ws_ev["D6"].value, bool):
            meta["includeEventPoints"] = ws_ev["D6"].value
        if isinstance(ws_ev["D7"].value, bool):
            meta["eventCostMultiplier"] = ws_ev["D7"].value

    if "Summary" in wb.sheetnames:
        ws_sum = wb["Summary"]
        if isinstance(ws_sum["H23"].value, bool):
            meta["includeEvents"] = ws_sum["H23"].value

    return meta


def import_elm_xlsx_bytes(raw_bytes: bytes) -> dict:
    wb = _load_xlsx_stdlib(raw_bytes)
    doc = _extract_json_from_elm_workbook(wb)
    compiled_from_sheets = False
    if not doc:
        doc = _compile_doc_from_elm_sheets(wb)
        compiled_from_sheets = True
    if not doc or not isinstance(doc.get("objects"), list):
        raise ValueError("Unable to extract or compile PvZ2 Level JSON from ELM .xlsx sheets.")
    elm_meta = extract_elm_meta_from_workbook(wb, doc=doc)
    cleaned_objs = [
        o for o in (doc.get("objects") or [])
        if isinstance(o, dict) and (o.get("objclass") or o.get("aliases") or o.get("objdata"))
    ]
    clean_doc = dict(doc)
    clean_doc["objects"] = cleaned_objs
    state = import_level_json(clean_doc)
    state["elmMeta"] = elm_meta
    summary = compute_elm_summary(state, elm_meta=elm_meta)
    return {
        "ok": True,
        "compiledFromSheets": compiled_from_sheets,
        "state": state,
        "levelJson": clean_doc,
        "elmMeta": elm_meta,
        "summary": summary,
    }


def export_elm_xlsx_bytes(state: dict, elm_meta: dict = None) -> bytes:
    st = state if isinstance(state, dict) else default_editor_state()
    meta = dict(elm_meta or st.get("elmMeta") or {})
    summary = compute_elm_summary(st, elm_meta=meta)
    point_guide = summary["pointGuide"]
    mod_type = summary["modType"]
    lvl_name = str(meta.get("levelName") or (st.get("meta") or {}).get("name") or "Custom ELM Level").strip()
    lvl_desc = str(meta.get("description") or (st.get("meta") or {}).get("description") or "").strip()

    compiled_doc = strip_comments(compile_level_json(st))
    present_codenames = [z["codename"] for z in summary["zombies"]]
    elm_doc = {
        "#comment": f"{lvl_name} | ELM: Ver-9.2 [{mod_type}] | Ramp: {point_guide}",
        "#zombies": ", ".join(present_codenames),
        "objects": list(compiled_doc.get("objects") or []),
        "version": compiled_doc.get("version", 1),
    }
    full_json_str = json.dumps(elm_doc, ensure_ascii=False)

    st_hdr = 1
    st_flag = 2
    st_sum = 3
    st_title = 4
    st_grid = 5

    wb = _StdlibWorkbook()

    # 1. Sheet: Waves
    ws_w = wb.create_sheet("Waves")
    ws_w.set_ref("G2", mod_type)
    ws_w.set_ref("H1", "Wave Manager (ELM Ver-9.2)", style_id=st_title)
    ws_w.set_ref("C2", "Zombies Present", style_id=st_hdr)
    ws_w.set_ref("M2", "Level Name", style_id=st_hdr)
    ws_w.set_ref("M3", lvl_name)
    ws_w.set_ref("M4", "Description", style_id=st_hdr)
    ws_w.set_ref("M5", lvl_desc)
    ws_w.set_ref("M6", "Point Guide: (Eg: 1+0.5)", style_id=st_hdr)
    ws_w.set_ref("O6", point_guide)
    st_meta = st.get("meta") or {}
    ws_w.set_ref("Q2", "Music", style_id=st_hdr)
    ws_w.set_ref("Q3", str(st_meta.get("musicType") or ""))
    ws_w.set_ref("Q4", "Stage", style_id=st_hdr)
    ws_w.set_ref("Q5", str(st_meta.get("stage") or ""))
    ws_w.set_ref("S4", "Mowers", style_id=st_hdr)
    ws_w.set_ref("S5", str(st_meta.get("mowers") or ""))
    ws_w.set_ref("T4", bool(st_meta.get("mowers", True)))
    ws_w.set_ref("Q6", "Flag Interval", style_id=st_hdr)
    ws_w.set_ref("R6", summary["flagInterval"])
    ws_w.set_ref("T6", not bool(st_meta.get("noSunDropper", False)))

    z_cap = 20
    for idx_z, zrec in enumerate(summary["zombies"]):
        if idx_z >= z_cap:
            break
        r_slot = 3 + (idx_z // 5)
        c_slot = 3 + (idx_z % 5) * 2
        ws_w.set_val(r_slot, c_slot, zrec["codename"], style_id=st_grid)
        ws_w.set_val(r_slot, c_slot + 1, zrec["cost"], style_id=st_grid)

    local_aliases = _extract_local_object_aliases(st)
    waves = st.get("waves") if isinstance(st.get("waves"), list) else []
    for w_idx, w_obj in enumerate(waves):
        w_num = w_idx + 1
        w_sum = summary["waves"][w_idx]
        base_r = 7 + w_idx * 8
        ws_w.set_val(base_r, 1, w_sum["targetPoints"])
        ws_w.set_val(base_r, 2, "Point Guide")
        ws_w.set_val(base_r + 1, 1, w_sum["usedPoints"])
        ws_w.set_val(base_r + 1, 2, f"#{w_num}", style_id=st_flag if w_sum["isFlag"] else st_hdr)
        ws_w.set_val(base_r + 1, 3, "Zombies 🚩" if w_sum["isFlag"] else "Zombies")
        ws_w.set_val(base_r + 1, 10, "Randomise Rows")
        ws_w.set_val(base_r + 1, 12, bool((meta.get("waveRandomise") or {}).get(str(w_num), False)))
        ws_w.set_val(base_r + 1, 13, "Plant Food:")
        ws_w.set_val(base_r + 1, 14, w_sum["plantFood"])

        acts = (w_obj.get("actions") if isinstance(w_obj, dict) else None) or []
        mod_names = []
        primary_act = None
        for act in acts:
            if not isinstance(act, dict):
                continue
            al = str(act.get("alias") or "").strip()
            if al:
                mod_names.append(al)
            if primary_act is None and act.get("objclass") == "SpawnZombiesJitteredWaveActionProps":
                primary_act = act
        ws_w.set_val(base_r + 1, 15, f"Wave Modules | {len(mod_names)}")
        ws_w.set_val(base_r + 2, 15, ", ".join(mod_names) if mod_names else f"Wave{w_num}")

        by_lane = {1: [], 2: [], 3: [], 4: [], 5: []}
        if primary_act:
            for ze in (primary_act.get("zombies") or ()):
                if not isinstance(ze, dict) or not ze.get("id"):
                    continue
                cnt = max(1, int(ze.get("count") or 1))
                try:
                    rn = int(ze.get("row") or 0)
                except (TypeError, ValueError):
                    rn = 0
                rn = rn if 1 <= rn <= 5 else 3
                zid = str(ze.get("id")).strip()
                cname = zid if zid.endswith("@") else (f"{zid}@" if zid in local_aliases else zid)
                for _ in range(cnt):
                    by_lane[rn].append(cname)

        lane_col_cap = 12
        for lane_n in range(1, 6):
            rr = base_r + 1 + lane_n
            ws_w.set_val(rr, 1, w_sum["lanePoints"][lane_n - 1], style_id=st_grid)
            ws_w.set_val(rr, 2, float(lane_n), style_id=st_grid)
            for z_pos, cname in enumerate(by_lane[lane_n]):
                if z_pos >= lane_col_cap:
                    break
                ws_w.set_val(rr, 3 + z_pos * 2, cname, style_id=st_grid)

        cmt = w_sum["comment"]
        ws_w.set_val(base_r + 7, 2, f"Comments: {cmt}" if cmt else "Comments:")

    # 2. Sheet: Enumerator
    ws_enum = wb.create_sheet("Enumerator")
    enum_hdrs = ["Wave", "Row 1", "Row 2", "Row 3", "Row 4", "Row 5", "Row ?"]
    for ci, htxt in enumerate(enum_hdrs, 1):
        ws_enum.set_val(1, ci, htxt, style_id=st_hdr)
    for w_idx, w_obj in enumerate(waves):
        acts = (w_obj.get("actions") if isinstance(w_obj, dict) else None) or []
        p_act = next((a for a in acts if isinstance(a, dict) and a.get("objclass") == "SpawnZombiesJitteredWaveActionProps"), None)
        buckets = {1: [], 2: [], 3: [], 4: [], 5: [], 0: []}
        if p_act:
            for ze in (p_act.get("zombies") or ()):
                if not isinstance(ze, dict) or not ze.get("id"):
                    continue
                cnt = max(1, int(ze.get("count") or 1))
                try:
                    rn = int(ze.get("row") or 0)
                except (TypeError, ValueError):
                    rn = 0
                rn = rn if 1 <= rn <= 5 else 0
                zid = str(ze.get("id")).strip()
                cname = zid if zid.endswith("@") else (f"{zid}@" if zid in local_aliases else zid)
                for _ in range(cnt):
                    buckets[rn].append(cname)
        ws_enum.set_val(w_idx + 2, 1, w_idx + 1, style_id=st_grid)
        for lane_i in range(1, 6):
            if buckets[lane_i]:
                ws_enum.set_val(w_idx + 2, lane_i + 1, ",".join(buckets[lane_i]), style_id=st_grid)
        if buckets[0]:
            ws_enum.set_val(w_idx + 2, 7, ",".join(buckets[0]), style_id=st_grid)

    # 3. Sheet: Events
    ws_e = wb.create_sheet("Events")
    ws_e.set_ref("D3", "Events Manager (ELM Ver-9.2)", style_id=st_title)
    ws_e.set_ref("D6", bool(summary["includeEventPoints"]))
    ws_e.set_ref("E6", "Show Points")
    ws_e.set_ref("D7", bool(summary["eventCostMultiplier"]))
    ws_e.set_ref("E7", "Cost Multiplier")
    ev_hdrs = ["Wave", "Wave #", "Event Alias", "ObjClass", "Zombies & Row/Col Coordinates", "Compiled Event Object JSON"]
    for ci, htxt in enumerate(ev_hdrs, 1):
        ws_e.set_val(5, ci, htxt, style_id=st_hdr)

    obj_by_alias = {}
    for o in elm_doc["objects"]:
        if isinstance(o, dict):
            for al in (o.get("aliases") or ()):
                obj_by_alias[str(al)] = o

    ev_row = 6
    for w_idx, w_obj in enumerate(waves):
        w_num = w_idx + 1
        acts = (w_obj.get("actions") if isinstance(w_obj, dict) else None) or []
        p_idx = next((i for i, a in enumerate(acts) if isinstance(a, dict) and a.get("objclass") == "SpawnZombiesJitteredWaveActionProps"), -1)
        for ai, act in enumerate(acts):
            if ai == p_idx or not isinstance(act, dict):
                continue
            al = str(act.get("alias") or f"W{w_num}_Event{ai}")
            cls = str(act.get("objclass") or "")
            f = act.get("fields") if isinstance(act.get("fields"), dict) else {}
            z_parts = []
            for ze in (act.get("zombies") or ()):
                if isinstance(ze, dict) and ze.get("id"):
                    r_lbl = f"R{ze['row']}" if ze.get("row") in (1, 2, 3, 4, 5, "1", "2", "3", "4", "5") else "R?"
                    cnt = max(1, int(ze.get("count") or 1))
                    pf_s = "+PF" if ze.get("plantfood") else ""
                    z_parts.append(f"{ze['id']}[{r_lbl}]x{cnt}{pf_s}")
            coord_note = ", ".join(z_parts) if z_parts else json.dumps(f, ensure_ascii=False)
            raw_obj = obj_by_alias.get(al) or {"aliases": [al], "objclass": cls, "objdata": f}
            ws_e.set_val(ev_row, 1, w_num, style_id=st_grid)
            ws_e.set_val(ev_row, 2, f"#{w_num}", style_id=st_grid)
            ws_e.set_val(ev_row, 3, al, style_id=st_grid)
            ws_e.set_val(ev_row, 4, cls, style_id=st_grid)
            ws_e.set_val(ev_row, 5, coord_note, style_id=st_grid)
            ws_e.set_val(ev_row, 6, json.dumps(raw_obj, ensure_ascii=False), style_id=st_grid)
            ev_row += 1

    # 4. Sheet: Initial
    ws_init = wb.create_sheet("Initial")
    ws_init.set_ref("B1", "Initial Lawn & Off-Lawn Entities (x-5..x13, y-1..y15)", style_id=st_title)
    headers_init = ["Kind", "Type / Codename", "GridX (Col 0-based)", "GridY (Row 0-based)", "Row/Col Label", "Tier / Condition / Extra"]
    for ci, htxt in enumerate(headers_init, 1):
        ws_init.set_val(3, ci, htxt, style_id=st_hdr)
    lawn = st.get("lawn") or {}
    for p in (lawn.get("plants") or ()):
        if isinstance(p, dict):
            cx, cy = int(p.get("col") or 0), int(p.get("row") or 0)
            flags = []
            if p.get("tier"):
                flags.append(f"T{p['tier']}")
            if p.get("frozen"):
                flags.append("frozen")
            if p.get("endangered"):
                flags.append("endangered")
            ws_init.append_row(["Plant", str(p.get("id") or ""), cx, cy, f"R{cy+1}C{cx+1}", ", ".join(flags)], style_id=st_grid)
    for g in (lawn.get("gridItems") or ()):
        if isinstance(g, dict):
            cx, cy = int(g.get("col") or 0), int(g.get("row") or 0)
            ws_init.append_row(["GridItem", str(g.get("id") or ""), cx, cy, f"R{cy+1}C{cx+1}", ""], style_id=st_grid)
    for iz in (st.get("initialZombies") or ()):
        if isinstance(iz, dict):
            cx, cy = int(iz.get("col") or 0), int(iz.get("row") or 0)
            ws_init.append_row(["InitialZombie", str(iz.get("id") or ""), cx, cy, f"R{cy+1}C{cx+1}", str(iz.get("condition") or "")], style_id=st_grid)

    # 5. Sheet: Settings
    ws_set = wb.create_sheet("Settings")
    ws_set.set_ref("B1", "Level Settings", style_id=st_title)
    ws_set.set_ref("O4", "Mod Type", style_id=st_hdr)
    ws_set.set_ref("P4", mod_type)
    ws_set.set_ref("B5", "Starting Sun:")
    ws_set.set_ref("D5", float(st_meta.get("startingSun") if st_meta.get("startingSun") is not None else 50))
    ws_set.set_ref("F6", "Starting PF:")
    ws_set.set_ref("H6", float(st_meta.get("startingPlantfood") or 0))
    ws_set.set_ref("B7", "StageModule:")
    ws_set.set_ref("D7", str(st_meta.get("stage") or ""))
    ws_set.set_ref("B8", "MusicType:")
    ws_set.set_ref("D8", str(st_meta.get("musicType") or ""))
    ws_set.set_ref("B12", "Custom Sun Dropper")
    ws_set.set_ref("D12", bool(meta.get("customSunDropper", False)))
    sdp = meta.get("sunDropperParams") or {}
    ws_set.set_ref("D13", float(sdp.get("firstDelay", 2.0)))
    ws_set.set_ref("H13", float(sdp.get("maxDelay", 12.0)))
    ws_set.set_ref("D14", float(sdp.get("initialDelay", 4.0)))
    ws_set.set_ref("H14", float(sdp.get("variation", 0.0)))
    ws_set.set_ref("D15", float(sdp.get("delayIncrease", 0.0)))
    ws_set.set_ref("B20", "First Intro Narrative:")
    ws_set.set_ref("D20", str((st_meta.get("fields") or {}).get("FirstIntroNarrative") or ""))
    ws_set.set_ref("B54", "Boosterama")
    ws_set.set_ref("D54", bool(meta.get("boosterama", False)))
    ws_set.set_ref("B61", "Custom Objective Description:")
    ws_set.set_ref("D61", str(meta.get("customObjectiveDesc") or ""))
    sb = st.get("seedBank") or {}
    if isinstance(sb.get("whitelist"), list) and sb["whitelist"]:
        ws_set.set_ref("D133", ", ".join(str(x) for x in sb["whitelist"]))
    if isinstance(sb.get("blacklist"), list) and sb["blacklist"]:
        ws_set.set_ref("D142", ", ".join(str(x) for x in sb["blacklist"]))

    # 6. Sheet: Autopoints
    ws_ap = wb.create_sheet("Autopoints")
    ws_ap.set_ref("I1", "Autopoints (ELM Ver-9.2)", style_id=st_title)
    ws_ap.set_ref("K9", "Auto Flag?")
    ws_ap.set_ref("M9", summary["autoFlag"])
    ws_ap.set_ref("K10", "Max Wave")
    ws_ap.set_ref("M10", summary["waveCount"])
    ws_ap.set_ref("E12", "Include escalation pts")
    ws_ap.set_ref("G12", summary["includeEscalation"])
    ws_ap.set_ref("K13", "Flag Zombie Cost")
    ws_ap.set_ref("M13", summary["flagZombieCost"])
    ap_headers = ["Wave", "Flag?", "Point Guide", "Escalation", "Target Budget", "Used Points", "Remaining", "Auto-Flag", "Event Pts", "PF"]
    for ci, htxt in enumerate(ap_headers, 1):
        ws_ap.set_val(15, ci, htxt, style_id=st_hdr)
    for idx_w, w_sum in enumerate(summary["waves"], 16):
        ws_ap.set_val(idx_w, 1, w_sum["wave"], style_id=st_grid)
        ws_ap.set_val(idx_w, 2, "🚩" if w_sum["isFlag"] else "", style_id=st_grid)
        ws_ap.set_val(idx_w, 3, w_sum["guidePoints"], style_id=st_grid)
        ws_ap.set_val(idx_w, 4, w_sum["escalationPoints"], style_id=st_grid)
        ws_ap.set_val(idx_w, 5, w_sum["targetPoints"], style_id=st_grid)
        ws_ap.set_val(idx_w, 6, w_sum["usedPoints"], style_id=st_grid)
        ws_ap.set_val(idx_w, 7, w_sum["remainingPoints"], style_id=st_grid)
        ws_ap.set_val(idx_w, 8, w_sum["autoFlagPoints"], style_id=st_grid)
        ws_ap.set_val(idx_w, 9, w_sum["eventPoints"], style_id=st_grid)
        ws_ap.set_val(idx_w, 10, w_sum["plantFood"], style_id=st_grid)

    # 7. Sheet: Summary
    ws_sum = wb.create_sheet("Summary")
    ws_sum.set_ref("A22", f"Point Guide: {point_guide}", style_id=st_title)
    ws_sum.set_ref("A23", "Zombie Count")
    ws_sum.set_ref("B23", "(Waves + Events)" if summary["includeEvents"] else "(Waves Only)")
    ws_sum.set_ref("E23", "Include Events ✓")
    ws_sum.set_ref("H23", summary["includeEvents"])
    sum_cols = ["Zombie", "Row 1", "Row 2", "Row 3", "Row 4", "Row 5", "🎲", "Total"]
    for ci, htxt in enumerate(sum_cols, 1):
        ws_sum.set_val(25, ci, htxt, style_id=st_hdr)
    all_z = summary["allZombies"]
    all_row_vals = ["All Zombies"] + list(all_z["rows"]) + [all_z["random"], all_z["total"]]
    for ci, v in enumerate(all_row_vals, 1):
        ws_sum.set_val(26, ci, v, style_id=st_sum)
    for z_idx, zrec in enumerate(summary["zombies"], 27):
        r_vals = [zrec["codename"]] + list(zrec["rows"]) + [zrec["random"], zrec["total"]]
        for ci, v in enumerate(r_vals, 1):
            ws_sum.set_val(z_idx, ci, v, style_id=st_grid)

    # 8. Sheet: Background Code & Level Code (D9 lossless JSON + >30k Excel cell chunking in E3..Z3)
    chunk_limit = 30000
    ws_bg = wb.create_sheet("Background Code")
    ws_bg.set_ref("B2", "Full Level - Normal", style_id=st_hdr)
    ws_bg.set_ref("E2", "Over 30000 characters chunked cells", style_id=st_hdr)
    if len(full_json_str) <= chunk_limit:
        ws_bg.set_ref("B3", full_json_str)
    else:
        pos_c = 0
        col_c = 5
        while pos_c < len(full_json_str):
            ws_bg.set_val(3, col_c, full_json_str[slice(pos_c, pos_c + chunk_limit)])
            pos_c += chunk_limit
            col_c += 1

    ws_lc = wb.create_sheet("Level Code")
    ws_lc.set_ref("A1", f"{lvl_name} — ELM Ver-9.2 Compiled Level Specification", style_id=st_title)
    ws_lc.set_ref("D8", "Full Level", style_id=st_hdr)
    if len(full_json_str) <= chunk_limit:
        ws_lc.set_ref("D9", full_json_str)
    else:
        ws_lc.set_ref("D9", full_json_str[slice(0, chunk_limit)])

    return _write_xlsx_stdlib(wb)
