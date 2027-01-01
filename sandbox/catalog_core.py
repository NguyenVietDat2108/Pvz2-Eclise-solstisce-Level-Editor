"""Generic, entity-agnostic machinery for obb_catalog.py.

Everything here works on whole packages / classes / enums; nothing here knows any plant, zombie, grid item,
projectile, armor, zombie action or level module by name.

Provenance grammar (CONTRACT section 5; every `_src` value in the catalog is one of these):
  obb:<FILE>.json#<REF>/<seg>/<seg>...
      <FILE>.json  a file below the PACKAGES directory (relative to PACKAGES, '/' separated, e.g. LEVELS/x/y.json)
      <REF>        the object's alias when that alias is carried by exactly one object of the file,
                   otherwise '@<i>' = index into the file's top-level "objects" array (0-based, raw file order,
                   comment-only objects included)
      <seg>        path inside that object after comment stripping (e.g. objdata/Actions/0/Damage);
                   dict keys and REF are escaped JSON-pointer style ('~' -> '~0', '/' -> '~1');
                   list indexes are decimal integers.
  schema:<Class>.<Field>
      value == "default" of field <Field> in compiled_editor_schema.json classes[<Class>].fields
      (fields lists own + inherited fields, so <Class> is the objclass of the record).
  schemaenum:<Enum>/<Name>          value == <Name>, and <Name> is a key of enums[<Enum>].values
  schemaenum:<Enum>/<Name>#value    value == enums[<Enum>].values[<Name>]
  bin:<lib>@0x<va>[:<fmt>]
      value == the NUL-terminated C string (or typed scalar when :<fmt> in f32/f64/i32/u32 is given) stored at
      virtual address <va> of <lib> (decompiled_apk_obb/apk/raw/lib/arm64-v8a/<lib>).
  classchain:<Class>
      value (bool) == (<Class> is an element of the sibling "classChain" list of the same dict).
A dict at ANY depth of the catalog may carry "_src"; each key of that "_src" names a sibling key of the same dict.
"""
import json
import os
import re
import struct

SANDBOX_DIR = os.path.dirname(os.path.abspath(__file__))
ROOT_DIR = os.path.dirname(SANDBOX_DIR)
_DECOMP_PKG = os.path.join(ROOT_DIR, "decompiled_apk_obb", "obb", "compiled", "rton_json", "PACKAGES")
OBB_PKG_DIR = _DECOMP_PKG if os.path.isdir(_DECOMP_PKG) else os.path.join(ROOT_DIR, "unpacked_obb", "json", "PACKAGES")
SCHEMA_PATH = os.path.join(ROOT_DIR, "decompiled_apk_obb", "compiled_editor_schema.json")
DECOMP_DIR = os.path.join(ROOT_DIR, "decompiled_apk_obb", "apk", "libPVZ2_decompiled")
RTTI_PATH = os.path.join(DECOMP_DIR, "rtti_hierarchy.json")
UI_DECOMP_PATH = os.path.join(DECOMP_DIR, "uiAndTransitions_decompiled.json")
LIB_DIR = os.path.join(ROOT_DIR, "decompiled_apk_obb", "apk", "raw", "lib", "arm64-v8a")

RTID_RE = re.compile(r"^RTID\(([^@)]+)@([^)]+)\)$")

# CONTRACT section 6 rule; replaced by compiled_editor_schema.json "commentKeyRule" when the schema provides one.
CONTRACT_COMMENT_RULE = {"prefixes": ["#", "//"], "exactNamesCaseInsensitive": ["comment"]}
# RTID domains that address the file the reference sits in (RTID grammar keywords, not entity names).
SAME_FILE_DOMAINS = ("CurrentLevel", ".")


def parse_rtid(val):
    if not isinstance(val, str):
        return None, None
    m = RTID_RE.match(val.strip())
    if not m:
        return None, None
    return m.group(1), m.group(2)


def rel_path(path):
    return os.path.relpath(path, ROOT_DIR).replace("\\", "/")


# ----------------------------------------------------------------------------------------------- comments
class CommentRule(object):
    def __init__(self, rule):
        self.prefixes = tuple(rule.get("prefixes") or ())
        self.exact = {str(x).lower() for x in (rule.get("exactNamesCaseInsensitive") or ())}
        self.rule = {"prefixes": list(self.prefixes), "exactNamesCaseInsensitive": sorted(self.exact)}

    def is_comment(self, key):
        return isinstance(key, str) and (key.startswith(self.prefixes) or key.lower() in self.exact)

    def strip(self, node):
        if isinstance(node, dict):
            return {k: self.strip(v) for k, v in node.items() if not self.is_comment(k)}
        if isinstance(node, list):
            return [self.strip(v) for v in node]
        return node

    def count(self, node):
        n = 0
        if isinstance(node, dict):
            for k, v in node.items():
                if self.is_comment(k):
                    n += 1
                else:
                    n += self.count(v)
        elif isinstance(node, list):
            for v in node:
                n += self.count(v)
        return n


# ----------------------------------------------------------------------------------------------- provenance
def esc(seg):
    return str(seg).replace("~", "~0").replace("/", "~1")


def unesc(seg):
    return seg.replace("~1", "/").replace("~0", "~")


# ----------------------------------------------------------------------------------------------- packages
class Package(object):
    """One PACKAGES/**/*.json file: comment-stripped objects + unambiguous object references."""

    def __init__(self, rel_name, raw_doc, crule):
        self.file = rel_name                       # e.g. "PLANTTYPES.json" or "LEVELS/x/y.json"
        self.stem = os.path.splitext(os.path.basename(rel_name))[0]
        self.raw_top_keys = list(raw_doc.keys()) if isinstance(raw_doc, dict) else []
        raw_objs = raw_doc.get("objects") if isinstance(raw_doc, dict) else None
        self.has_objects = isinstance(raw_objs, list)
        raw_objs = raw_objs if isinstance(raw_objs, list) else []
        self.comment_keys_removed = crule.count(raw_doc)
        self.objects = [crule.strip(o) for o in raw_objs]
        self.alias_count = {}
        for o in self.objects:
            for al in self._aliases(o):
                self.alias_count[al] = self.alias_count.get(al, 0) + 1
        self.by_alias = {}
        self.duplicate_aliases = {}
        for i, o in enumerate(self.objects):
            for al in self._aliases(o):
                if self.alias_count[al] == 1:
                    self.by_alias[al] = i
                else:
                    self.duplicate_aliases.setdefault(al, []).append(i)
        self.version = raw_doc.get("version") if isinstance(raw_doc, dict) else None

    @staticmethod
    def _aliases(o):
        als = o.get("aliases") if isinstance(o, dict) else None
        return [a for a in als if isinstance(a, str)] if isinstance(als, list) else []

    def ref(self, idx):
        for al in self._aliases(self.objects[idx]):
            if self.alias_count.get(al) == 1:
                return esc(al)
        return "@%d" % idx

    def src(self, idx, *segs):
        return "obb:%s#%s%s" % (self.file, self.ref(idx), "".join("/" + esc(s) for s in segs))

    def entity_indexes(self):
        return [i for i, o in enumerate(self.objects) if isinstance(o, dict) and o.get("objclass")]

    def non_entity_indexes(self):
        return [i for i, o in enumerate(self.objects) if not (isinstance(o, dict) and o.get("objclass"))]

    def report(self):
        return {
            "file": self.file,
            "objectCount": len(self.objects),
            "entityObjects": len(self.entity_indexes()),
            "objectsWithoutObjclass": self.non_entity_indexes(),
            "objectsWithoutObjclassNonEmptyAfterStrip": [i for i in self.non_entity_indexes() if self.objects[i]],
            "commentKeysRemoved": self.comment_keys_removed,
            "duplicateAliases": self.duplicate_aliases,
            "objectsWithoutAliases": [i for i in self.entity_indexes() if not self._aliases(self.objects[i])],
        }


class PackageSet(object):
    def __init__(self, pkg_dir, crule):
        self.dir = pkg_dir
        self.crule = crule
        self._cache = {}
        self._stem_map = None

    def get(self, name):
        """name = path relative to PACKAGES ('/' separated)."""
        if name not in self._cache:
            path = os.path.join(self.dir, *name.split("/"))
            if not os.path.isfile(path):
                self._cache[name] = None
            else:
                with open(path, "r", encoding="utf-8") as f:
                    self._cache[name] = Package(name, json.load(f), self.crule)
        return self._cache[name]

    def top_level_files(self):
        return sorted(fn for fn in os.listdir(self.dir) if fn.lower().endswith(".json") and os.path.isfile(os.path.join(self.dir, fn)))

    @staticmethod
    def _domain_key(name):
        return name.lower().replace("_", "")

    def file_for_domain(self, domain):
        """Top-level PACKAGES file whose stem equals the RTID domain ignoring case and '_' (AWARD_CONFIG.json for
        domain AwardConfig), else None."""
        if self._stem_map is None:
            self._stem_map = {}
            for fn in self.top_level_files():
                self._stem_map.setdefault(self._domain_key(os.path.splitext(fn)[0]), fn)
        return self._stem_map.get(self._domain_key(domain)) if isinstance(domain, str) else None

    def resolve(self, current, alias, domain):
        """((package, index), None) for the object the RTID alias@domain addresses, or (None, reason)."""
        if domain in SAME_FILE_DOMAINS:
            pkg = current
        else:
            fn = self.file_for_domain(domain)
            if fn is None:
                return None, "no PACKAGES file for domain"
            pkg = self.get(fn)
        if pkg is None:
            return None, "package missing"
        if alias in pkg.by_alias:
            return (pkg, pkg.by_alias[alias]), None
        if alias in pkg.duplicate_aliases:
            # A shared package file answers with its first copy. The one duplicated alias whose copies differ,
            # ZombieIZWinCon, has 5 Hitpoints first and 10000000 later: the 54 I, Zombie levels are won by five
            # 1-damage brain traps and carry their own 5-Hitpoint copy.
            if domain not in SAME_FILE_DOMAINS:
                return (pkg, pkg.duplicate_aliases[alias][0]), None
            return None, "alias carried by several objects of %s" % pkg.file
        if domain in SAME_FILE_DOMAINS:
            return None, "addresses an object of the current level (not defined in %s)" % pkg.file
        return None, "alias not in %s" % pkg.file


class DomainAliasSets(object):
    """Mapping-like view used by level validation: RTID domain -> set of every alias of the PACKAGES file whose stem
    equals the domain (ignoring case and '_'). Packages are loaded lazily, on first access."""

    def __init__(self, pkgset):
        self._pkgset = pkgset
        self._sets = {}

    def __contains__(self, domain):
        return self._pkgset.file_for_domain(domain) is not None

    def __getitem__(self, domain):
        fn = self._pkgset.file_for_domain(domain)
        if fn is None:
            raise KeyError(domain)
        if fn not in self._sets:
            pkg = self._pkgset.get(fn)
            self._sets[fn] = set(pkg.alias_count) if pkg is not None else set()
        return self._sets[fn]

    def get(self, domain, default=None):
        return self[domain] if domain in self else default

    def keys(self):
        return [os.path.splitext(fn)[0] for fn in self._pkgset.top_level_files()]

    def __iter__(self):
        return iter(self.keys())

    def __len__(self):
        return len(self.keys())

    def __bool__(self):
        return True


# ----------------------------------------------------------------------------------------------- schema
class Schema(object):
    """compiled_editor_schema.json (CONTRACT section 4) + RTTI fallback for class chains only."""

    def __init__(self, schema_path, rtti_path):
        self.path = schema_path
        self.doc = None
        self.classes = {}
        self.enums = {}
        self.not_in_binary = {}
        if os.path.isfile(schema_path):
            with open(schema_path, "r", encoding="utf-8") as f:
                self.doc = json.load(f)
            self.classes = self.doc.get("classes") or {}
            self.enums = self.doc.get("enums") or {}
            self.not_in_binary = self.doc.get("objclassesNotInBinary") or {}
        self.rtti = {}
        if os.path.isfile(rtti_path):
            with open(rtti_path, "r", encoding="utf-8") as f:
                self.rtti = json.load(f)
        self._field_cache = {}

    @property
    def available(self):
        return self.doc is not None

    def comment_rule(self):
        if self.doc and isinstance(self.doc.get("commentKeyRule"), dict):
            return self.doc["commentKeyRule"], "schema:commentKeyRule"
        return CONTRACT_COMMENT_RULE, "CONTRACT.md section 6"

    def chain(self, cls):
        """([cls] + parent chain, source) or (None, None) when the class is in no source."""
        if not isinstance(cls, str) or not cls:
            return None, None
        c = self.classes.get(cls)
        if isinstance(c, dict):
            return [cls] + list(c.get("parentChain") or []), "schema"
        r = self.rtti.get(cls)
        if isinstance(r, dict) and isinstance(r.get("chain"), list):
            return [cls] + list(r["chain"]), "rtti:" + rel_path(RTTI_PATH)
        return None, None

    def fields(self, cls):
        """{field name: FIELD} of a class (own + inherited, first registration wins) or None when unknown."""
        if cls in self._field_cache:
            return self._field_cache[cls]
        c = self.classes.get(cls)
        out = None
        if isinstance(c, dict):
            out = {}
            for f in c.get("fields") or []:
                n = f.get("name") if isinstance(f, dict) else None
                if n is not None and n not in out:
                    out[n] = f
        self._field_cache[cls] = out
        return out

    def field(self, cls, name):
        fs = self.fields(cls)
        return None if fs is None else fs.get(name)

    @staticmethod
    def has_default(f):
        return isinstance(f, dict) and f.get("defaultSource") not in (None, "unknown")

    def enum_values(self, name):
        e = self.enums.get(name)
        return e.get("values") if isinstance(e, dict) and isinstance(e.get("values"), dict) else None


# ----------------------------------------------------------------------------------------------- strings
class LawnStrings(object):
    """The LocStringValues table ([key, value, key, value, ...]) of a LAWNSTRINGS package."""

    def __init__(self, pkg):
        self.pkg = pkg
        self.obj_index = None
        self.values = []
        self.key_index = {}
        self.duplicate_keys = []
        if pkg is not None:
            for i, o in enumerate(pkg.objects):
                od = o.get("objdata") if isinstance(o, dict) else None
                if isinstance(od, dict) and isinstance(od.get("LocStringValues"), list):
                    self.obj_index = i
                    self.values = od["LocStringValues"]
                    break
        for i in range(0, len(self.values) - 1, 2):
            k = self.values[i]
            if k in self.key_index:
                self.duplicate_keys.append(k)
            else:
                self.key_index[k] = i
        self.odd_tail = len(self.values) % 2 == 1

    def lookup(self, key):
        """(value, value_src, key_src) or None."""
        i = self.key_index.get(key)
        if i is None:
            return None
        return (self.values[i + 1],
                self.pkg.src(self.obj_index, "objdata", "LocStringValues", i + 1),
                self.pkg.src(self.obj_index, "objdata", "LocStringValues", i))

    def table(self):
        return {k: self.values[i + 1] for k, i in self.key_index.items()}

    def table_src(self):
        return None if self.obj_index is None else self.pkg.src(self.obj_index, "objdata", "LocStringValues")


class KeyFormat(object):
    """A localisation-key format string of the binary ('[...%s...]'); the key is the text between the brackets."""

    def __init__(self, text, binstrings):
        self.text = text
        self.va = binstrings.va_of(text) if binstrings is not None else None
        self.src = "bin:%s@0x%x" % (binstrings.lib, self.va) if self.va is not None else None

    def key(self, arg):
        s = self.text.replace("%s", str(arg).upper())
        if s.startswith("[") and s.endswith("]"):
            s = s[1:-1]
        return s

    def describe(self, argument):
        return {"format": self.text, "src": self.src, "argument": argument, "foundInBinary": self.va is not None}


# ----------------------------------------------------------------------------------------------- binary strings
class BinaryStrings(object):
    """Locate exact C strings and IEEE-754 floats in a native lib and return virtual addresses (PT_LOAD mapping)."""

    def __init__(self, lib_name):
        self.lib = lib_name
        self.path = os.path.join(LIB_DIR, lib_name)
        self.data = None
        self.loads = []
        self.ro_loads = []
        self._va_cache = {}
        self._f32_cache = {}
        if os.path.isfile(self.path):
            with open(self.path, "rb") as f:
                self.data = f.read()
            if self.data.startswith(b"\x7fELF"):
                phoff = struct.unpack_from("<Q", self.data, 0x20)[0]
                phentsize, phnum = struct.unpack_from("<HH", self.data, 0x36)
                for i in range(phnum):
                    p_type, p_flags, p_off, p_va, _pa, p_filesz, _ms, _al = struct.unpack_from("<IIQQQQQQ", self.data, phoff + i * phentsize)
                    if p_type == 1:
                        seg = (p_off, p_va, p_filesz)
                        self.loads.append(seg)
                        if (p_flags & 1) == 0:
                            self.ro_loads.append(seg)

    def _find_in_segments(self, needle, segments, aligned4=False):
        for p_off, p_va, p_filesz in segments:
            end_off = p_off + p_filesz
            pos = self.data.find(needle, p_off, end_off)
            while pos >= 0:
                va = p_va + (pos - p_off)
                if not aligned4 or (pos % 4 == 0 and va % 4 == 0 and pos <= end_off - 4):
                    return va
                pos = self.data.find(needle, pos + 1, end_off)
        return None

    def va_of(self, text):
        """VA of the first occurrence of `text` + NUL inside a PT_LOAD segment (non-exec segments preferred), or None."""
        if self.data is None or not isinstance(text, str):
            return None
        if text in self._va_cache:
            return self._va_cache[text]
        needle = text.encode("utf-8") + b"\x00"
        hit = self._find_in_segments(needle, self.ro_loads) if self.ro_loads else None
        if hit is None:
            hit = self._find_in_segments(needle, self.loads)
        self._va_cache[text] = hit
        return hit

    def f32_va_of(self, val):
        """4-byte aligned PT_LOAD VA holding the exact IEEE-754 float32 representation of `val` (non-exec preferred), or None."""
        if self.data is None or not isinstance(val, (int, float)) or isinstance(val, bool):
            return None
        fval = float(val)
        if fval in self._f32_cache:
            return self._f32_cache[fval]
        needle = struct.pack("<f", fval)
        hit = self._find_in_segments(needle, self.ro_loads, aligned4=True) if self.ro_loads else None
        if hit is None:
            hit = self._find_in_segments(needle, self.loads, aligned4=True)
        self._f32_cache[fval] = hit
        return hit

    def f32_at(self, va):
        if self.data is None:
            return None
        for p_off, p_va, p_filesz in self.loads:
            if p_va <= va <= p_va + p_filesz - 4:
                off = p_off + (va - p_va)
                return struct.unpack_from("<f", self.data, off)[0]
        return None

    def cstring_at(self, va):
        if self.data is None:
            return None
        for p_off, p_va, p_filesz in self.loads:
            if p_va <= va < p_va + p_filesz:
                off = p_off + (va - p_va)
                end = self.data.find(b"\x00", off)
                return self.data[off:end].decode("utf-8", "replace") if end >= 0 else None
        return None

    def release(self):
        self.data = None


def collect_rtids(node, path=()):
    """Every RTID(...) string inside a JSON node: [(path_tuple, alias, domain)] in document order."""
    out = []
    if isinstance(node, dict):
        for k, v in node.items():
            out.extend(collect_rtids(v, path + (k,)))
    elif isinstance(node, list):
        for i, v in enumerate(node):
            out.extend(collect_rtids(v, path + (i,)))
    elif isinstance(node, str):
        al, dom = parse_rtid(node)
        if al is not None:
            out.append((path, al, dom))
    return out
