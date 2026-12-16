"""Generic, entity-agnostic machinery for sandbox/level_codec.py (README PHASE 3, CONTRACT section 6).

Nothing in this module knows a plant, zombie, grid item, projectile, armor or level by name.  It provides:
  * the comment-key rule + strip_comments (rule from compiled_editor_schema.json "commentKeyRule", else CONTRACT 6);
  * RTID parsing, JSON-path helpers, order-sensitive deep copies;
  * value comparison that keeps bool / None / number / string apart (1 == 1.0, True != 1);
  * representation keeping (a digit string stays a digit string, a float stays a float when the user edits it);
  * integral-float bookkeeping (a browser JSON round trip turns 1.0 into 1; the state carries the paths);
  * C++ class chains: compiled_editor_schema.json (agent B) -> parentChain; fallback: the prototype reflection table
    decompiled_apk_obb/apk/libPVZ2_decompiled/reflection/rt_classes.json ("parent_chain"); last resort [objclass];
  * read-only OBB package lookups (LEVELMODULES.json objclass by alias, PROPERTYSHEETS.json objects).
All paths are derived from __file__.
"""
import copy
import json
import os
import re
from collections import Counter

SANDBOX_DIR = os.path.dirname(os.path.abspath(__file__))
ROOT_DIR = os.path.dirname(SANDBOX_DIR)
DECOMP_ROOT_DIR = os.path.join(ROOT_DIR, "decompiled_apk_obb")
_DECOMP_PKG_DIR = os.path.join(DECOMP_ROOT_DIR, "obb", "compiled", "rton_json", "PACKAGES")
UNPACKED_OBB_DIR = os.path.join(ROOT_DIR, "unpacked_obb")
OBB_PKG_DIR = _DECOMP_PKG_DIR if os.path.isdir(_DECOMP_PKG_DIR) else os.path.join(UNPACKED_OBB_DIR, "json", "PACKAGES")
OBB_LEVELS_DIR = os.path.join(OBB_PKG_DIR, "LEVELS")
SCHEMA_PATH = os.path.join(DECOMP_ROOT_DIR, "compiled_editor_schema.json")
PROTO_REFLECTION_PATH = os.path.join(DECOMP_ROOT_DIR, "apk", "libPVZ2_decompiled", "reflection", "rt_classes.json")

# CONTRACT section 6; replaced by compiled_editor_schema.json "commentKeyRule" as soon as agent B publishes it.
CONTRACT_COMMENT_RULE = {"prefixes": ["#", "//"], "exactNamesCaseInsensitive": ["comment"]}

RTID_RE = re.compile(r"^RTID\(([^@()]*)@([^()]*)\)$")
RTID_ANY_RE = re.compile(r"RTID\(([^@()]*)@([^()]*)\)")
# Domains that address an object of the same level file.  "$CurrentLevel" occurs in 4 OBB levels; it is treated as
# local for reference bookkeeping (an object it names is never deleted as an orphan).
LOCAL_DOMAINS = ("CurrentLevel", ".", "$CurrentLevel")
_INT_STR_RE = re.compile(r"^-?[0-9]+$")


# ------------------------------------------------------------------------------------------------ file cache
_FILE_CACHE = {}


def load_json_cached(path):
    """Parsed JSON of `path` (None if missing/unreadable), re-read when the file's mtime/size changes."""
    try:
        st = os.stat(path)
    except OSError:
        _FILE_CACHE.pop(path, None)
        return None
    key = (st.st_mtime_ns, st.st_size)
    hit = _FILE_CACHE.get(path)
    if hit and hit[0] == key:
        return hit[1]
    try:
        with open(path, "r", encoding="utf-8") as f:
            data = json.load(f)
    except (OSError, ValueError):
        data = None
    _FILE_CACHE[path] = (key, data)
    return data


def load_schema():
    """compiled_editor_schema.json (CONTRACT 4) or None while agent B has not published it."""
    sc = load_json_cached(SCHEMA_PATH)
    if isinstance(sc, dict) and isinstance(sc.get("classes"), dict):
        return sc
    return None


def _load_proto_reflection():
    d = load_json_cached(PROTO_REFLECTION_PATH)
    return d if isinstance(d, dict) else None


# ------------------------------------------------------------------------------------------------ comments
def comment_rule():
    sc = load_schema()
    rule = sc.get("commentKeyRule") if sc else None
    if isinstance(rule, dict) and ("prefixes" in rule or "exactNamesCaseInsensitive" in rule):
        return rule
    return CONTRACT_COMMENT_RULE


def comment_predicate(rule=None):
    rule = rule or comment_rule()
    prefixes = tuple(str(p) for p in (rule.get("prefixes") or ()))
    exact = frozenset(str(x).lower() for x in (rule.get("exactNamesCaseInsensitive") or ()))

    def is_comment(key):
        return isinstance(key, str) and (key.startswith(prefixes) or key.lower() in exact)

    return is_comment


def strip_comments(node, is_comment=None):
    """Deep copy of `node` without comment keys (any depth); dict key order and list order are preserved."""
    if is_comment is None:
        is_comment = comment_predicate()
    if isinstance(node, dict):
        return {k: strip_comments(v, is_comment) for k, v in node.items() if not is_comment(k)}
    if isinstance(node, list):
        return [strip_comments(x, is_comment) for x in node]
    return node


def find_comment_keys(node, is_comment=None, path=()):
    if is_comment is None:
        is_comment = comment_predicate()
    out = []
    if isinstance(node, dict):
        for k, v in node.items():
            if is_comment(k):
                out.append(list(path) + [k])
            out.extend(find_comment_keys(v, is_comment, path + (k,)))
    elif isinstance(node, list):
        for i, v in enumerate(node):
            out.extend(find_comment_keys(v, is_comment, path + (i,)))
    return out


# ------------------------------------------------------------------------------------------------ RTIDs / paths
def parse_rtid(value):
    if not isinstance(value, str):
        return None, None
    m = RTID_RE.match(value)
    if not m:
        return None, None
    return m.group(1), m.group(2)


def make_rtid(alias, domain):
    return "RTID(%s@%s)" % (alias, domain)


def path_get(doc, path):
    node = doc
    for p in path:
        node = node[p]
    return node


def path_id(path):
    return "/".join(str(p).replace("~", "~0").replace("/", "~1") for p in path)


def aliases_of(obj):
    al = obj.get("aliases") if isinstance(obj, dict) else None
    return [a for a in al if isinstance(a, str)] if isinstance(al, list) else []


# ------------------------------------------------------------------------------------------------ values
def same(a, b):
    """Deep equality for JSON values: numbers compare numerically (1 == 1.0), bool/None/str never equal a number,
    list order matters, dict key order does not (a browser may reorder integer-like keys)."""
    if a is b:
        return True
    ta, tb = type(a), type(b)
    if ta is bool or tb is bool or a is None or b is None:
        return ta is tb and a == b
    if ta in (int, float) and tb in (int, float):
        return a == b
    if ta is dict and tb is dict:
        return a.keys() == b.keys() and all(same(a[k], b[k]) for k in a)
    if ta is list and tb is list:
        return len(a) == len(b) and all(same(x, y) for x, y in zip(a, b))
    return ta is tb and a == b


def keep_repr(new, old):
    """Write `new` in the JSON representation `old` used, when that is possible without changing the value:
    digit string <-> integer, integer -> float for a field that held a float.  Anything else is returned as is."""
    if new is None or old is None or isinstance(new, bool) or isinstance(old, bool):
        return new
    if isinstance(old, str) and type(new) in (int, float) and _INT_STR_RE.match(old):
        if float(new).is_integer():
            return str(int(new))
        return new
    if type(old) is int and isinstance(new, str) and _INT_STR_RE.match(new):
        return int(new)
    if type(old) is float and type(new) is int:
        return float(new)
    return new


def merge_repr(new, old):
    """`new` with every sub-value that equals the corresponding sub-value of `old` written exactly as in `old`
    (representation and dict key order of `old` kept; keys only in `new` appended).  Used when an edited value is a
    container: untouched parts keep their original JSON form even after a browser round trip."""
    if same(new, old):
        return copy.deepcopy(old)
    if isinstance(new, dict) and isinstance(old, dict):
        out = {k: merge_repr(new[k], old[k]) for k in old if k in new}
        for k in new:
            if k not in old:
                out[k] = copy.deepcopy(new[k])
        return out
    if isinstance(new, list) and isinstance(old, list):
        return [merge_repr(n, old[i]) if i < len(old) else copy.deepcopy(n) for i, n in enumerate(new)]
    return keep_repr(copy.deepcopy(new), old)


def integral_float_paths(node, path=()):
    """Paths of float values with an integral value (they would come back as ints after a browser round trip)."""
    out = []
    if isinstance(node, dict):
        for k, v in node.items():
            out.extend(integral_float_paths(v, path + (k,)))
    elif isinstance(node, list):
        for i, v in enumerate(node):
            out.extend(integral_float_paths(v, path + (i,)))
    elif type(node) is float and node == node and node not in (float("inf"), float("-inf")) and node.is_integer():
        out.append(list(path))
    return out


def restore_integral_floats(doc, paths):
    restored = 0
    for p in paths or ():
        if not isinstance(p, list) or not p:
            continue
        try:
            parent = path_get(doc, p[:-1])
            v = parent[p[-1]]
        except (KeyError, IndexError, TypeError):
            continue
        if type(v) is int:
            parent[p[-1]] = float(v)
            restored += 1
    return restored


def walk_strings(node, fn):
    if isinstance(node, dict):
        for v in node.values():
            walk_strings(v, fn)
    elif isinstance(node, list):
        for v in node:
            walk_strings(v, fn)
    elif isinstance(node, str):
        fn(node)


def local_reference_counts(node, skip_aliases_key=True):
    """Counter alias -> number of references inside `node`: RTID(alias@<local domain>) strings plus bare strings equal
    to the alias (conservative: a bare string that happens to equal an alias keeps that object alive)."""
    cnt = Counter()

    def visit(s):
        m = RTID_RE.match(s)
        if m:
            if m.group(2) in LOCAL_DOMAINS:
                cnt[m.group(1)] += 1
        else:
            cnt[s] += 1

    if isinstance(node, dict) and skip_aliases_key:
        for k, v in node.items():
            if k != "aliases":
                walk_strings(v, visit)
    else:
        walk_strings(node, visit)
    return cnt


# ------------------------------------------------------------------------------------------------ classes
_CHAIN_MEMO = {}


def class_chain(objclass):
    """[objclass, parent, grandparent, ...] from the schema (CONTRACT 4 parentChain), else from the prototype
    reflection table, else [objclass].  Returns (chain, source)."""
    if not isinstance(objclass, str) or not objclass:
        return [], "none"
    sc = load_schema()
    proto = None if sc else _load_proto_reflection()
    token = (id(sc), id(proto))
    hit = _CHAIN_MEMO.get(objclass)
    if hit and hit[0] == token:
        return hit[1]
    res = None
    if sc:
        c = sc["classes"].get(objclass)
        if isinstance(c, dict):
            res = ([objclass] + [x for x in (c.get("parentChain") or []) if isinstance(x, str)], "schema")
    if res is None and proto:
        c = proto.get(objclass)
        if isinstance(c, dict):
            res = ([objclass] + [x for x in (c.get("parent_chain") or []) if isinstance(x, str)], "proto-reflection")
    if res is None:
        res = ([objclass], "objclass-only")
    _CHAIN_MEMO[objclass] = (token, res)
    return res


def schema_field(objclass, name):
    sc = load_schema()
    if not sc:
        return None
    c = sc["classes"].get(objclass)
    if not isinstance(c, dict):
        return None
    for f in c.get("fields") or []:
        if isinstance(f, dict) and f.get("name") == name:
            return f
    return None


def schema_defaults(objclass):
    """{field: C++ ctor default} for the fields whose default the schema knows (empty dict without schema)."""
    sc = load_schema()
    out = {}
    c = sc["classes"].get(objclass) if sc else None
    if isinstance(c, dict):
        for f in c.get("fields") or []:
            if isinstance(f, dict) and f.get("defaultSource") not in (None, "unknown") and "default" in f:
                out[f.get("name")] = copy.deepcopy(f.get("default"))
    return out


def schema_class_known(objclass):
    sc = load_schema()
    if not sc:
        return None
    return objclass in sc["classes"] or objclass in (sc.get("objclassesNotInBinary") or {})


# ------------------------------------------------------------------------------------------------ packages
def load_package(name):
    d = load_json_cached(os.path.join(OBB_PKG_DIR, name))
    return d if isinstance(d, dict) else None


_PKG_INDEX = {}


def package_objects_by_alias(name):
    """{alias: comment-stripped object} of PACKAGES/<name> (first object wins for a duplicated alias)."""
    doc = load_package(name)
    key = (name, id(doc))
    hit = _PKG_INDEX.get(name)
    if hit and hit[0] == key:
        return hit[1]
    idx = {}
    if doc:
        pred = comment_predicate()
        for o in doc.get("objects") or []:
            if isinstance(o, dict):
                for a in aliases_of(o):
                    idx.setdefault(a, strip_comments(o, pred))
    _PKG_INDEX[name] = (key, idx)
    return idx


def obb_level_format_version():
    """`version` of the OBB level files (read from the first level file that has one), None if unavailable."""
    if not os.path.isdir(OBB_LEVELS_DIR):
        return None
    for dirpath, dirnames, filenames in os.walk(OBB_LEVELS_DIR):
        dirnames.sort()
        for fn in sorted(filenames):
            if fn.lower().endswith(".json"):
                d = load_json_cached(os.path.join(dirpath, fn))
                if isinstance(d, dict) and "version" in d:
                    return d["version"]
    return None


class AliasPool(object):
    """Fresh, case-insensitively unique aliases for objects created by the codec."""

    def __init__(self, objects):
        self.used = set()
        for o in objects:
            for a in aliases_of(o):
                self.used.add(a.lower())

    def fresh(self, base):
        base = re.sub(r"[^A-Za-z0-9_]", "_", str(base)) or "Obj"
        cand = base
        n = 1
        while cand.lower() in self.used:
            n += 1
            cand = "%s_%d" % (base, n)
        self.used.add(cand.lower())
        return cand
