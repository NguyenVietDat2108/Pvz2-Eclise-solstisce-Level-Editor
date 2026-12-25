#!/usr/bin/env python3
"""Rebuild docs/engine_master_map.json and docs/ENGINE_MASTER_MAP_{EN,VIE}.md from sandbox/static/engine/**/*.mjs.

    python docs/build_engine_map.py                      rebuild the three files in docs/
    python docs/build_engine_map.py --tree DIR --out DIR (another checkout of sandbox/static/engine, to compare)

Sections 1 and 2 of the two Markdown files are written by hand and kept as they are; the rest is generated.
"""
import argparse
import json
import os
import re

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ENGINE = "sandbox/static/engine"

NOT_METHODS = {"if", "for", "while", "switch", "catch", "function", "return", "else", "do", "try", "with", "await",
               "new", "typeof", "delete", "throw", "case", "of", "in"}
COMMENT_OR_STRING = re.compile(r"//[^\n]*|/\*.*?\*/|'(?:\\.|[^'\\\n])*'|\"(?:\\.|[^\"\\\n])*\"|`(?:\\.|[^`\\])*`", re.S)


def first_comment(text):
    """The leading comment of a file as one line, at most 240 characters."""
    stripped = text.lstrip("\ufeff \t\r\n")
    if stripped.startswith("/*"):
        end = stripped.find("*/")
        body = stripped[2:end if end >= 0 else None]
        lines = [re.sub(r"^\s*\*+ ?", "", line) for line in body.split("\n")]
    elif stripped.startswith("//"):
        lines = []
        for line in stripped.split("\n"):
            if not line.strip().startswith("//"):
                break
            lines.append(line.strip()[2:])
    else:
        return ""
    return " ".join(" ".join(lines).split())[:240]


def line_of(text, index):
    return text.count("\n", 0, index) + 1


def parse(path, rel):
    with open(path, encoding="utf-8", errors="replace", newline="") as fh:
        raw = fh.read()
    text = raw.replace("\r\n", "\n")
    exports, internal, methods, imports = [], [], [], []
    for m in re.finditer(r"^export\s+(?:default\s+)?(?:async\s+)?(function\*?|class|const|let|var)\s+([A-Za-z_$][\w$]*)", text, re.M):
        exports.append({"kind": m.group(1).rstrip("*"), "name": m.group(2), "line": line_of(text, m.start())})
    for m in re.finditer(r"^export\s*\{([^}]*)\}(?:\s*from\s*['\"][^'\"]+['\"])?", text, re.M | re.S):
        body = re.sub(r"//[^\n]*|/\*.*?\*/", "", m.group(1), flags=re.S)
        for item in body.split(","):
            name = item.strip().split(" as ")[-1].strip()
            if name:
                exports.append({"kind": "export", "name": name, "line": line_of(text, m.start())})
    exports.sort(key=lambda e: e["line"])
    exported = {e["name"] for e in exports}
    for m in re.finditer(r"^(?:async\s+)?function\*?\s+([A-Za-z_$][\w$]*)", text, re.M):
        if m.group(1) not in exported:
            internal.append({"name": m.group(1), "line": line_of(text, m.start())})
    for m in re.finditer(r"^[ \t]+(?:static\s+|async\s+|get\s+|set\s+|\*\s*)*([A-Za-z_$][\w$]*)[ \t]*\(((?:[^()\n]|\([^()\n]*\))*)\)[ \t]*\{", text, re.M):
        if m.group(1) not in NOT_METHODS:
            methods.append(m.group(1))
    here = os.path.dirname(rel)
    for m in re.finditer(r"^\s*(?:import|export)\b[^'\";]*?\bfrom\s*['\"](\.[^'\"]+)['\"]|^\s*import\s*['\"](\.[^'\"]+)['\"]|\bimport\(\s*['\"](\.[^'\"]+)['\"]", text, re.M):
        spec = (m.group(1) or m.group(2) or m.group(3)).split("?")[0]
        target = os.path.normpath(os.path.join(here, spec)).replace("\\", "/")
        if not target.startswith("..") and target not in imports:
            imports.append(target)
    lines = text.count("\n") + 1
    return {"rel": rel, "dir": here, "lines": lines, "bytes": os.path.getsize(path), "doc": first_comment(text),
            "exports": exports, "internalFns": internal, "methods": methods, "imports": imports}


def scan(tree):
    found = []
    for folder, _, names in os.walk(tree):
        for name in names:
            if name.endswith(".mjs"):
                found.append(os.path.relpath(os.path.join(folder, name), tree).replace("\\", "/"))
    found.sort(key=lambda rel: (os.path.dirname(rel).lower(), os.path.basename(rel).lower()))
    files = [parse(os.path.join(tree, rel), rel) for rel in found]
    known = {f["rel"] for f in files}
    for f in files:
        f["imports"] = [i for i in f["imports"] if i in known]
    names = {}
    for f in files:
        for e in f["exports"]:
            names.setdefault(e["name"], []).append("%s:%d" % (f["rel"], e["line"]))
    duplicates = [[name, places] for name, places in sorted(names.items()) if len(places) > 1]
    return {"root": ENGINE, "fileCount": len(files), "files": files, "duplicateExports": duplicates}


def imported_by(files):
    """rel -> the files that import it (only the Markdown shows this; the JSON keeps the imports)."""
    users = {f["rel"]: [] for f in files}
    for f in files:
        for target in f["imports"]:
            users[target].append(f["rel"])
    return users


# ---------------------------------------------------------------------------- Markdown

TEXT = {
    "EN": {"layout": "## 3. Directory layout", "dir": "| Directory | Files | Lines |", "total": "**Total**",
           "hubs": "## 4. Hub import (top 20)", "hubhead": "| File | Imported by (files) |", "cycles": "## 5. Import cycles",
           "nocycle": "None.", "catalog": "## 6. File catalog", "group": "### %s — %d file", "rootgroup": "Root engine",
           "lines": "lines", "doc": "What it does", "export": "Export", "internal": "Internal functions", "method": "Method",
           "import": "Import", "by": "Imported by", "index": "## 7. Export index A–Z", "indexhead": "| Symbol | Kind | File |",
           "dups": "## 8. Remaining duplicate export names"},
    "VIE": {"layout": "## 3. Cấu trúc thư mục", "dir": "| Thư mục | Số file | Số dòng |", "total": "**Tổng**",
            "hubs": "## 4. Hub import (top 20)", "hubhead": "| File | Bị import bởi (số file) |", "cycles": "## 5. Vòng import",
            "nocycle": "Không có.", "catalog": "## 6. Danh mục từng file", "group": "### %s — %d file", "rootgroup": "Root engine",
            "lines": "dòng", "doc": "Làm gì", "export": "Export", "internal": "Hàm nội bộ", "method": "Method",
            "import": "Import", "by": "Được dùng bởi", "index": "## 7. Chỉ mục export A–Z", "indexhead": "| Symbol | Loại | File |",
            "dups": "## 8. Tên export trùng còn lại"},
}


def link(rel, line=None):
    target = "../%s/%s" % (ENGINE, rel)
    if line:
        return "[`%s:%d`](<%s#L%d>)" % (rel, line, target, line)
    return "[`%s`](<%s>)" % (rel, target)


def markdown(data, lang, head):
    t, files = TEXT[lang], data["files"]
    users = imported_by(files)
    out = [head.rstrip("\n"), "", t["layout"], "", t["dir"], "|---|---:|---:|"]
    folders = {}
    for f in files:
        folders.setdefault(f["dir"], []).append(f)
    for folder in sorted(folders):
        out.append("| %s | %d | %d |" % ("`%s/`" % folder if folder else "(root)", len(folders[folder]),
                                          sum(f["lines"] for f in folders[folder])))
    out.append("| %s | **%d** | |" % (t["total"], len(files)))
    out += ["", t["hubs"], "", t["hubhead"], "|---|---:|"]
    for f in sorted(files, key=lambda f: (-len(users[f["rel"]]), f["rel"]))[:20]:
        out.append("| %s | %d |" % (link(f["rel"]), len(users[f["rel"]])))
    imports = {f["rel"]: set(f["imports"]) for f in files}
    cycles = sorted({tuple(sorted((a, b))) for a in imports for b in imports[a] if a != b and a in imports.get(b, ())})
    out += ["", t["cycles"], ""]
    out += ["- `%s` ↔ `%s`" % pair for pair in cycles] or [t["nocycle"]]
    out += ["", t["catalog"], ""]
    for folder in sorted(folders):
        out += [t["group"] % (folder + "/" if folder else t["rootgroup"], len(folders[folder])), ""]
        for f in folders[folder]:
            out += ["#### %s (%d %s)" % (link(f["rel"]), f["lines"], t["lines"]), ""]
            if f["doc"]:
                out.append("- **%s:** %s" % (t["doc"], f["doc"]))
            if f["exports"]:
                out.append("- **%s (%d):** %s" % (t["export"], len(f["exports"]),
                                                  ", ".join("%s [%s L%d]" % (e["name"], e["kind"], e["line"]) for e in f["exports"])))
            if f["internalFns"]:
                out.append("- **%s (%d):** %s" % (t["internal"], len(f["internalFns"]),
                                                  ", ".join("%s [L%d]" % (e["name"], e["line"]) for e in f["internalFns"])))
            if f["methods"]:
                out.append("- **%s (%d):** %s" % (t["method"], len(f["methods"]), ", ".join(f["methods"])))
            out.append("- **%s:** %s" % (t["import"], " · ".join(link(r) for r in f["imports"]) or "—"))
            out.append("- **%s (%d):** %s" % (t["by"], len(users[f["rel"]]), " · ".join(link(r) for r in users[f["rel"]]) or "—"))
            out.append("")
    out += [t["index"], "", t["indexhead"], "|---|---|---|"]
    rows = [(e["name"], e["kind"], f["rel"], e["line"]) for f in files for e in f["exports"] if e["kind"] != "export"]
    for name, kind, rel, line in sorted(rows, key=lambda r: (r[0].lower(), r[2])):
        out.append("| `%s` | %s | %s |" % (name, kind, link(rel, line)))
    out += ["", t["dups"], ""]
    out += ["- **%s** (%d): %s" % (name, len(places), ", ".join(places)) for name, places in data["duplicateExports"]]
    return "\n".join(out) + "\n"


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--tree", default=os.path.join(ROOT, *ENGINE.split("/")))
    ap.add_argument("--out", default=HERE)
    args = ap.parse_args()
    data = scan(args.tree)
    os.makedirs(args.out, exist_ok=True)
    with open(os.path.join(args.out, "engine_master_map.json"), "w", encoding="utf-8", newline="\n") as fh:
        json.dump(data, fh, ensure_ascii=False, indent=1)
    for lang in ("EN", "VIE"):
        name = "ENGINE_MASTER_MAP_%s.md" % lang
        with open(os.path.join(HERE, name), encoding="utf-8") as fh:
            old = fh.read()
        head = old[:old.index(TEXT[lang]["layout"])] if TEXT[lang]["layout"] in old else old[:old.index("## 3.")]
        head = re.sub(r"\(\d+ (files?)\)", lambda m: "(%d %s)" % (data["fileCount"], m.group(1)), head, count=1)
        with open(os.path.join(args.out, name), "w", encoding="utf-8", newline="\n") as fh:
            fh.write(markdown(data, lang, head))
    print("%d files" % data["fileCount"])


if __name__ == "__main__":
    main()
