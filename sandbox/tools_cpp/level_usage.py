"""Level usage: which C++ classes the game's levels use, ranked by how much of them the sandbox engine still lacks.

For every level file below PACKAGES/LEVELS of the OBB, the classes it uses are:
  - the objclass of each object in the level (level modules, wave actions, properties),
  - the C++ class of each zombie, plant, grid item and projectile type it names, by RTID (RTID(x@ZombieTypes)) or by
    type name under a key that names the kind (PlantType, ZombieName, GridTypes, ...), looked up in ZOMBIETYPES
    (ZombieClass), PLANTTYPES (PlantFramework), GRIDITEMTYPES (GridItemClass) and PROJECTILETYPES (ClassName);
    lists under a key with "exclude" in its name are skipped, and a type the level defines itself counts by its
    ZombieClass, PlantFramework, GridItemClass or ClassName field,
  - and every base class of those, from the reflection schema.
Each class is then joined with core_coverage.py: its own C++ vtable slots (slots 4 and up) and how many of them its
engine module implements, as a vfunc_N method or a method marked "// <Class>::vfunc_N @ 0x..." (--strict: vfunc_N only). The ranking is levels using the class x own slots still missing, so the first rows
are the ports that the most levels would feel.

Usage (project root, with the OBB data in place as for the editor):
    python -I sandbox/tools_cpp/level_usage.py                     # top 40 as a table
    python -I sandbox/tools_cpp/level_usage.py --top 0 --md out.md # every class, written to a file
    python -I sandbox/tools_cpp/level_usage.py --csv out.csv
    python -I sandbox/tools_cpp/level_usage.py --pkg-dir D:/path/to/PACKAGES
"""
import argparse
import csv
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
SANDBOX = os.path.dirname(HERE)
sys.path.insert(0, SANDBOX)
sys.path.insert(0, HERE)
import catalog_core as core  # noqa: E402
import core_coverage as cov  # noqa: E402

sys.stdout.reconfigure(encoding="utf-8")

# kind -> (types file, objdata field holding the C++ class, RTID domain, key words that name this kind in a level)
KINDS = {
    "zombie": ("ZOMBIETYPES.json", "ZombieClass", "ZombieTypes", ("zombie",)),
    "plant": ("PLANTTYPES.json", "PlantFramework", "PlantTypes", ("plant", "seed")),
    "gridItem": ("GRIDITEMTYPES.json", "GridItemClass", "GridItemTypes", ("griditem", "gravestone", "grid")),
    "projectile": ("PROJECTILETYPES.json", "ClassName", "ProjectileTypes", ("projectile",)),
}


def type_maps(pkgs):
    """kind -> {alias or TypeName (lower case) -> C++ class}."""
    maps = {}
    for kind, (fn, field, _dom, _words) in KINDS.items():
        m = {}
        pkg = pkgs.get(fn)
        for o in (pkg.objects if pkg else []):
            od = o.get("objdata") if isinstance(o, dict) else None
            cls = od.get(field) if isinstance(od, dict) else None
            if not isinstance(cls, str) or not cls:
                continue
            names = list(core.Package._aliases(o))
            if isinstance(od.get("TypeName"), str):
                names.append(od["TypeName"])
            for n in names:
                m.setdefault(n.lower(), cls)
        maps[kind] = m
    return maps


def domain_kind(domain):
    d = str(domain).lower().replace("_", "")
    for kind, (_fn, _field, dom, _words) in KINDS.items():
        if d == dom.lower():
            return kind
    return None


# keys whose string value is itself a C++ class name (a level can define its own types inline)
CLASS_KEYS = {field.lower() for (_fn, field, _dom, _words) in KINDS.values()}
# keys that list types a level leaves out, not types it uses
EXCLUDE_WORDS = ("exclude",)


def kinds_for_key(key):
    k = str(key).lower()
    if any(w in k for w in EXCLUDE_WORDS):
        return None
    return [kind for kind, (_fn, _field, _dom, words) in KINDS.items() if any(w in k for w in words)]


def classes_in_level(doc, maps):
    """{class: how it was found} for one comment-stripped level document."""
    found = {}

    def add(cls, how):
        if isinstance(cls, str) and cls:
            found.setdefault(cls, how)

    def walk(node, key_kinds):
        if isinstance(node, dict):
            if isinstance(node.get("objclass"), str):
                add(node["objclass"], "objclass")
            for k, v in node.items():
                if isinstance(v, str) and str(k).lower() in CLASS_KEYS:
                    add(v, "class field")
                    continue
                kinds = kinds_for_key(k)
                if kinds is None:
                    continue  # an exclude list: these types are not used
                walk(v, kinds or key_kinds)
        elif isinstance(node, list):
            for v in node:
                walk(v, key_kinds)
        elif isinstance(node, str):
            alias, domain = core.parse_rtid(node)
            if alias is not None:
                kind = domain_kind(domain)
                if kind:
                    add(maps[kind].get(alias.lower()), kind + " RTID")
                return
            for kind in key_kinds:
                cls = maps[kind].get(node.lower())
                if cls:
                    add(cls, kind + " name")
                    return

    for o in doc.get("objects") or []:
        walk(o, [])
    return found


def level_files(pkg_dir):
    base = os.path.join(pkg_dir, "LEVELS")
    for dp, _dn, fns in os.walk(base):
        for fn in sorted(fns):
            if fn.lower().endswith(".json"):
                yield os.path.relpath(os.path.join(dp, fn), pkg_dir).replace("\\", "/")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--root", default=os.getcwd())
    ap.add_argument("--pkg-dir", default=core.OBB_PKG_DIR)
    ap.add_argument("--top", type=int, default=40, help="rows to print; 0 for all")
    ap.add_argument("--md", default="")
    ap.add_argument("--csv", default="")
    ap.add_argument("--strict", action="store_true",
                    help="count a slot only when the module has a method named vfunc_N, as core_coverage.py does by default")
    args = ap.parse_args()
    project = os.path.abspath(args.root)
    if not os.path.isdir(os.path.join(args.pkg_dir, "LEVELS")):
        raise SystemExit("No LEVELS folder in %s: give the OBB PACKAGES folder with --pkg-dir." % args.pkg_dir)

    schema = core.Schema(core.SCHEMA_PATH, core.RTTI_PATH)
    rule, _src = schema.comment_rule()
    pkgs = core.PackageSet(args.pkg_dir, core.CommentRule(rule))
    maps = type_maps(pkgs)

    levels_using = {}
    level_count = 0
    unreadable = []
    for rel in level_files(args.pkg_dir):
        pkg = pkgs.get(rel)
        if pkg is None:
            unreadable.append(rel)
            continue
        level_count += 1
        used = set()
        for cls in classes_in_level({"objects": pkg.objects}, maps):
            chain, _chs = schema.chain(cls)
            used.update(chain or [cls])
        for cls in used:
            levels_using[cls] = levels_using.get(cls, 0) + 1

    # engine modules and their slot coverage, as core_coverage.py counts it
    engine = os.path.join(project, "sandbox", "static", "engine")
    cidx = cov.cpp_index(project)
    modules = {}
    for folder in cov.FOLDERS:
        d = os.path.join(engine, folder)
        if not os.path.isdir(d):
            continue
        for fn in sorted(os.listdir(d)):
            if fn.endswith(".mjs") and not cov.SKIP_FILES.search(fn):
                text = open(os.path.join(d, fn), encoding="utf-8").read()
                modules[fn[:-4]] = (folder, cov.implemented_slots(fn[:-4], text, annotated=not args.strict))

    rows = []
    for cls, n in levels_using.items():
        cpp = cidx.get(cls)
        if not cpp:
            continue  # no C++ listing: nothing to port from
        slots = cov.own_slots(cpp)
        folder, js = modules.get(cls, ("", set()))
        done = sum(1 for s in slots if s in js)
        missing = len(slots) - done
        rows.append({"class": cls, "engineModule": folder or "(none)", "levels": n, "ownSlots": len(slots),
                     "implemented": done, "missing": missing, "score": n * missing})
    rows.sort(key=lambda r: (-r["score"], -r["levels"], r["class"]))

    shown = rows if args.top == 0 else rows[: args.top]
    lines = ["# Level usage x engine coverage", "",
             "%d level files read%s; %d classes with a C++ listing used by at least one level." % (
                 level_count, (", %d unreadable" % len(unreadable)) if unreadable else "", len(rows)), "",
             "| # | class | engine module | levels | own slots | implemented | missing | score |",
             "|---|---|---|---|---|---|---|---|"]
    for i, r in enumerate(shown, 1):
        lines.append("| %d | %s | %s | %d | %d | %d | %d | %d |" % (
            i, r["class"], r["engineModule"], r["levels"], r["ownSlots"], r["implemented"], r["missing"], r["score"]))
    text = "\n".join(lines) + "\n"
    if args.md:
        with open(args.md, "w", encoding="utf-8") as fh:
            fh.write(text)
    print(text)
    if args.csv:
        with open(args.csv, "w", encoding="utf-8", newline="") as fh:
            w = csv.DictWriter(fh, fieldnames=list(rows[0].keys()) if rows else ["class"])
            w.writeheader()
            w.writerows(rows)
    if unreadable:
        print("Unreadable level files:", json.dumps(unreadable[:20]), "..." if len(unreadable) > 20 else "")


if __name__ == "__main__":
    main()
