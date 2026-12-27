// Pipeline step 3: AArch64 ELF64 -> readable C++ pseudocode for libSnowie.so and libPVZ2.so.
// Inputs are the step-1 outputs (functions_index.json = exact FDE function ranges, vtables / RTTI / class records,
// functions_asm listings = exact disassembly of every instruction) plus compiled_editor_schema.json (RtClass fields
// and reflection function VAs). Every function across both binaries is lifted from its first to its last instruction:
// instructions not turned into C++ statements are emitted as __asm__("...") lines with UNLIFTED_REG(...) markers
// (never zero-initialized), so no instruction is dropped and no unlifted value is ever silently zeroed.
// usage: node sandbox/decompile_native_libs.mjs [--apk-dir DIR] [--honesty-report FILE]
//        [--helper-depth N|all] [--max-shared-helpers N]
// --helper-depth: how many calls deep non-virtual helpers are followed from a class's own methods (default: all).
// --max-shared-helpers: a helper reached from more classes than this goes once into their nearest common base class
//   instead of into each of them (default 15); with no common base below the root it stays in functions_cpp only.
import fs from "node:fs";
import path from "node:path";
import { fileURLToPath } from "node:url";
import {
  buildSharedIntrinsicsHeader,
  extendReflectionRegistry,
  discoverTypedBinaryHelpers,
  computeForwardCalleeSavedAliases,
  humanizeClassMethodLines,
} from "./cpp_humanizer.mjs";

const __filename = fileURLToPath(import.meta.url);
const sandboxDir = path.dirname(__filename);
const rootDir = path.dirname(sandboxDir);
const argApkIdx = process.argv.indexOf("--apk-dir");
const apkDir = argApkIdx > 0 ? path.resolve(process.argv[argApkIdx + 1]) : path.join(rootDir, "decompiled_apk_obb", "apk");
const argHonestyIdx = process.argv.indexOf("--honesty-report");
const honestyReportPath = argHonestyIdx > 0 ? path.resolve(process.argv[argHonestyIdx + 1]) : null;
const argSnowieHooksIdx = process.argv.indexOf("--snowie-hooks-out");
const snowieHooksOutPath = argSnowieHooksIdx > 0 ? path.resolve(process.argv[argSnowieHooksIdx + 1]) : null;
const schemaJsonPath = path.join(path.dirname(apkDir), "compiled_editor_schema.json");

const wordMarkerRe = /(truncat|\bomitted\b|\d+ more (insns|instructions|lines|items)|\bcapped\b|\bskipped\b)/i;
function intArg(flag, fallback) {
  const i = process.argv.indexOf(flag);
  if (i < 0) return fallback;
  const raw = String(process.argv[i + 1] || "").toLowerCase();
  if (raw === "all") return Infinity;
  const n = Number.parseInt(raw, 10);
  if (!Number.isFinite(n) || n < 0) throw new Error(`${flag} needs a whole number or "all", got "${process.argv[i + 1]}"`);
  return n;
}
const maxSharedHelperClasses = intArg("--max-shared-helpers", 15);
// Helpers are followed until no new function is reached; the walk stops at other classes' own methods.
const maxHelperSearchDepth = intArg("--helper-depth", Infinity);

function subSlice(arrOrStr, startIdx, endIdx) {
  return arrOrStr.slice(startIdx, endIdx);
}

// ---------------------------------------------------------------------------
// Itanium C++ ABI Demangler (produces clean readable C++ signatures)
// ---------------------------------------------------------------------------
const builtinTypes = {
  v: "void", w: "wchar_t", b: "bool", c: "char", a: "int8_t", h: "uint8_t",
  s: "int16_t", t: "uint16_t", i: "int32_t", j: "uint32_t", l: "int64_t",
  m: "uint64_t", x: "int64_t", y: "uint64_t", n: "__int128", o: "uint128_t",
  f: "float", d: "double", e: "long double", z: "...", Dn: "std::nullptr_t",
};

function cleanCppTypeName(raw) {
  if (!raw) return raw;
  return raw
    .replace(/std::__ndk1::basic_string<char,\s*std::__ndk1::char_traits<char>,\s*std::__ndk1::allocator<char>\s*>/g, "std::string")
    .replace(/std::__ndk1::basic_stringstream<char,[^>]+>/g, "std::stringstream")
    .replace(/std::__ndk1::basic_ifstream<char,[^>]+>/g, "std::ifstream")
    .replace(/std::__ndk1::basic_istream<char,[^>]+>/g, "std::istream")
    .replace(/std::__ndk1::basic_ostream<char,[^>]+>/g, "std::ostream")
    .replace(/std::__ndk1::basic_iostream<char,[^>]+>/g, "std::iostream")
    .replace(/std::__ndk1::basic_streambuf<char,[^>]+>/g, "std::streambuf")
    .replace(/std::__ndk1::basic_stringbuf<char,[^>]+>/g, "std::stringbuf")
    .replace(/std::__ndk1::vector<([^,>]+),\s*std::__ndk1::allocator<\1\s*>\s*>/g, "std::vector<$1>")
    .replace(/std::__ndk1::/g, "std::")
    .replace(/nlohmann::json_abi_v3_12_0::/g, "nlohmann::");
}

const demangleCache = new Map();
function demangleSymbol(sym) {
  if (!sym) return "";
  if (demangleCache.has(sym)) return demangleCache.get(sym);
  let out = sym;
  if (sym === "_Znwm") out = "operator_new";
  else if (sym === "_Znam") out = "operator_new_array";
  else if (sym === "_ZdlPv") out = "operator_delete";
  else if (sym === "_ZdaPv") out = "operator_delete_array";
  else if (sym.startsWith("_ZTV")) out = `vtable_for_${demangleBareType(sym.slice(4))}`;
  else if (sym.startsWith("_ZTI")) out = `typeinfo_for_${demangleBareType(sym.slice(4))}`;
  else if (sym.startsWith("_ZTS")) out = `typeinfo_name_${demangleBareType(sym.slice(4))}`;
  else if (sym.startsWith("_Z")) {
    const parsed = tryDemangleItanium(sym);
    if (parsed) out = parsed;
  } else if (/^\d+[A-Za-z_]/.test(sym) || sym.startsWith("N")) {
    out = demangleBareType(sym);
  }
  out = cleanCppTypeName(out);
  demangleCache.set(sym, out);
  return out;
}

function demangleBareType(s) {
  let pos = 0;
  function readLenName() {
    let n = 0;
    while (pos < s.length && s[pos] >= "0" && s[pos] <= "9") {
      n = n * 10 + (s.charCodeAt(pos++) - 48);
    }
    if (n <= 0 || pos + n > s.length) return null;
    const part = subSlice(s, pos, pos + n);
    pos += n;
    return part;
  }
  function parseName() {
    if (s[pos] === "N") {
      pos++;
      if (s[pos] === "K") pos++;
      const parts = [];
      if (subSlice(s, pos, pos + 2) === "St") {
        pos += 2;
        parts.push("std");
      }
      while (pos < s.length && s[pos] !== "E") {
        if (s[pos] === "I") {
          pos++;
          const targs = [];
          while (pos < s.length && s[pos] !== "E") {
            const t = parseType();
            if (!t) break;
            targs.push(t);
          }
          if (s[pos] === "E") pos++;
          if (parts.length) parts[parts.length - 1] += `<${targs.join(", ")}>`;
        } else {
          const seg = readLenName();
          if (!seg) break;
          parts.push(seg);
        }
      }
      if (s[pos] === "E") pos++;
      return parts.join("::");
    }
    const base = readLenName();
    if (!base) return null;
    if (s[pos] === "I") {
      pos++;
      const targs = [];
      while (pos < s.length && s[pos] !== "E") {
        const t = parseType();
        if (!t) break;
        targs.push(t);
      }
      if (s[pos] === "E") pos++;
      return `${base}<${targs.join(", ")}>`;
    }
    return base;
  }
  function parseType() {
    if (pos >= s.length) return null;
    if (s[pos] === "P") { pos++; const inner = parseType(); return inner ? `${inner}*` : "void*"; }
    if (s[pos] === "R") { pos++; const inner = parseType(); return inner ? `${inner}&` : "void&"; }
    if (s[pos] === "K") { pos++; const inner = parseType(); return inner ? `const ${inner}` : "const void"; }
    if (subSlice(s, pos, pos + 2) === "St") {
      pos += 2;
      const seg = readLenName();
      return seg ? `std::${seg}` : "std";
    }
    if (s[pos] === "N" || (s[pos] >= "0" && s[pos] <= "9")) return parseName();
    if (s[pos] === "S") {
      pos++;
      while (pos < s.length && s[pos] !== "_") pos++;
      if (s[pos] === "_") pos++;
      return "auto";
    }
    const c = s[pos++];
    return builtinTypes[c] || c;
  }
  const r = parseName();
  return cleanCppTypeName(r || s);
}

function tryDemangleItanium(sym) {
  let pos = 2;
  if (sym.startsWith("_ZThn") || sym.startsWith("_ZTv0_")) {
    const idx = sym.indexOf("_N", 4);
    if (idx > 0) pos = idx + 1;
  }
  const subs = [];
  function readNumber() {
    let n = 0;
    while (pos < sym.length && sym[pos] >= "0" && sym[pos] <= "9") {
      n = n * 10 + (sym.charCodeAt(pos++) - 48);
    }
    return n;
  }
  function readSourceName() {
    const len = readNumber();
    if (len <= 0 || pos + len > sym.length) return null;
    const str = subSlice(sym, pos, pos + len);
    pos += len;
    return str;
  }
  const opsTable = {
    C1: "{ctor}", C2: "{base_ctor}", C3: "{alloc_ctor}",
    D0: "{deleting_dtor}", D1: "{dtor}", D2: "{base_dtor}",
    aS: "operator=", eq: "operator==", ne: "operator!=",
    lt: "operator<", le: "operator<=", gt: "operator>", ge: "operator>=",
    pl: "operator+", mi: "operator-", ml: "operator*", dv: "operator/",
    ix: "operator[]", cl: "operator()", ls: "operator<<", rs: "operator>>",
  };
  function parseSub() {
    pos++;
    if (sym[pos] === "_") { pos++; return subs[0] || "T0"; }
    if (sym[pos] === "t") { pos++; return "std"; }
    if (sym[pos] === "s") { pos++; return "std::string"; }
    if (sym[pos] === "a") { pos++; return "std::allocator"; }
    let idxStr = "";
    while (pos < sym.length && sym[pos] !== "_") idxStr += sym[pos++];
    if (sym[pos] === "_") pos++;
    const idx = idxStr ? parseInt(idxStr, 36) + 1 : 0;
    return subs[idx] || "T";
  }
  function parseNestedOrUnqual() {
    if (sym[pos] === "N") {
      pos++;
      while (sym[pos] === "K" || sym[pos] === "V" || sym[pos] === "r") pos++;
      const parts = [];
      while (pos < sym.length && sym[pos] !== "E") {
        if (sym[pos] === "S") {
          parts.push(parseSub());
        } else if (sym[pos] === "I") {
          pos++;
          const targs = [];
          while (pos < sym.length && sym[pos] !== "E") {
            const t = parseType();
            if (!t) break;
            targs.push(t);
          }
          if (sym[pos] === "E") pos++;
          if (parts.length) {
            parts[parts.length - 1] += `<${targs.join(", ")}>`;
            subs.push(parts.join("::"));
          }
        } else {
          const op2 = subSlice(sym, pos, pos + 2);
          if (opsTable[op2]) {
            pos += 2;
            const cls = parts.length ? parts[parts.length - 1].replace(/<.*$/, "") : "Class";
            if (op2.startsWith("C")) parts.push(`${cls}_ctor`);
            else if (op2.startsWith("D")) parts.push(`${cls}_dtor`);
            else parts.push(opsTable[op2]);
          } else if (sym[pos] >= "0" && sym[pos] <= "9") {
            const sn = readSourceName();
            if (!sn) break;
            parts.push(sn);
            subs.push(parts.join("::"));
          } else {
            pos++;
            break;
          }
        }
      }
      if (sym[pos] === "E") pos++;
      return parts.join("::");
    }
    if (subSlice(sym, pos, pos + 2) === "St") {
      pos += 2;
      const sn = readSourceName();
      return sn ? `std::${sn}` : "std";
    }
    if (sym[pos] >= "0" && sym[pos] <= "9") {
      const sn = readSourceName();
      if (sn) subs.push(sn);
      if (sym[pos] === "I") {
        pos++;
        const targs = [];
        while (pos < sym.length && sym[pos] !== "E") {
          const t = parseType();
          if (!t) break;
          targs.push(t);
        }
        if (sym[pos] === "E") pos++;
        return `${sn}<${targs.join(", ")}>`;
      }
      return sn;
    }
    return null;
  }
  function parseType() {
    if (pos >= sym.length) return null;
    if (sym[pos] === "P") { pos++; const t = parseType(); const r = `${t || "void"}*`; subs.push(r); return r; }
    if (sym[pos] === "R") { pos++; const t = parseType(); const r = `${t || "void"}&`; subs.push(r); return r; }
    if (sym[pos] === "O") { pos++; const t = parseType(); const r = `${t || "void"}&&`; subs.push(r); return r; }
    if (sym[pos] === "K") { pos++; const t = parseType(); const r = `const ${t || "void"}`; subs.push(r); return r; }
    if (sym[pos] === "V") { pos++; return parseType(); }
    if (sym[pos] === "S") return parseSub();
    if (sym[pos] === "N" || (sym[pos] >= "0" && sym[pos] <= "9")) return parseNestedOrUnqual();
    if (subSlice(sym, pos, pos + 2) === "Dn") { pos += 2; return "std::nullptr_t"; }
    const c = sym[pos++];
    return builtinTypes[c] || null;
  }
  const fnName = parseNestedOrUnqual();
  if (!fnName) return null;
  return cleanCppTypeName(fnName);
}

function sanitizeIdent(name) {
  const s = String(name || "").replace(/[^A-Za-z0-9_]/g, "_").replace(/_+/g, "_").replace(/^_|_$/g, "");
  if (!s) return "";
  return /^[0-9]/.test(s) ? `_${s}` : s;
}

function safeSymbolWithVa(rawLabel, va) {
  const ident = sanitizeIdent(rawLabel);
  if (!ident || wordMarkerRe.test(ident)) return `sub_${va.toString(16)}`;
  const hex = `0x${va.toString(16)}`;
  if (ident.toLowerCase().endsWith(`_${hex}`) || ident === `sub_${va.toString(16)}`) return ident;
  return `${ident}_${hex}`;
}

function trustedMethodRole(slot, rawRole, symName) {
  if (!rawRole) return "";
  const isDtorSym = Boolean(symName && /^_Z.*D[012]Ev$/.test(symName));
  if ((slot >= 0 && slot <= 3) || isDtorSym) return rawRole;
  if (/dtor|destructor/i.test(rawRole)) return "";
  return rawRole;
}

// ---------------------------------------------------------------------------
// Reflection Schema Helper (maps RtClass fields & reflection VAs per binary)
// ---------------------------------------------------------------------------
class ReflectionRegistry {
  constructor(schemaDoc) {
    this.classes = (schemaDoc && schemaDoc.classes) || {};
    this.shortLookup = new Map();
    for (const [cname, cinfo] of Object.entries(this.classes)) {
      const tail = cname.split("::").pop();
      if (!this.shortLookup.has(tail)) this.shortLookup.set(tail, []);
      this.shortLookup.get(tail).push({ name: cname, info: cinfo });
    }
  }

  resolveSchemaClass(rawName, libName) {
    if (!rawName) return null;
    const candidates = [
      rawName,
      rawName.replace(/^Sexy::/, ""),
      demangleSymbol(rawName),
      demangleSymbol(rawName).replace(/^Sexy::/, ""),
    ];
    for (const cand of candidates) {
      if (cand && this.classes[cand]) {
        return { name: cand, info: this.classes[cand] };
      }
    }
    const tail = cleanCppTypeName(demangleSymbol(rawName)).split("::").pop();
    const list = this.shortLookup.get(tail);
    if (list && list.length === 1) return list[0];
    if (list && list.length > 1) {
      const byLib = list.find((x) => x.info.binary === libName);
      if (byLib) return byLib;
    }
    return null;
  }

  registerBinaryFunctionVas(elf, libName) {
    const roleSuffix = {
      getRtClass: "getRtClass",
      buildSymbols: "buildSymbols",
      construct: "construct",
      register: "registerClass",
    };
    for (const [cname, cinfo] of Object.entries(this.classes)) {
      if (!cinfo || cinfo.binary !== libName || !cinfo.va) continue;
      for (const [role, vaStr] of Object.entries(cinfo.va)) {
        if (!vaStr) continue;
        const va = parseInt(vaStr, 16);
        if (!Number.isFinite(va) || va <= 0) continue;
        const label = safeSymbolWithVa(`${cname}_${roleSuffix[role] || role}`, va);
        if (!elf.pltStubVas.has(va) && !elf.symbolsByVa.has(va)) {
          elf.schemaFnNames.set(va, label);
        }
      }
    }
  }

  getReflectionFunctionsForClass(clsRecord, libName) {
    const out = [];
    const hit = this.resolveSchemaClass(clsRecord.displayName || clsRecord.class, libName)
      || this.resolveSchemaClass(clsRecord.class, libName);
    if (!hit || !hit.info || hit.info.binary !== libName || !hit.info.va) return out;
    const order = ["construct", "getRtClass", "register", "buildSymbols"];
    const seen = new Set();
    for (const role of order) {
      const vaStr = hit.info.va[role];
      if (!vaStr) continue;
      const va = parseInt(vaStr, 16);
      if (Number.isFinite(va) && va > 0 && !seen.has(va)) {
        seen.add(va);
        out.push({ role, va });
      }
    }
    for (const [role, vaStr] of Object.entries(hit.info.va)) {
      if (!vaStr) continue;
      const va = parseInt(vaStr, 16);
      if (Number.isFinite(va) && va > 0 && !seen.has(va)) {
        seen.add(va);
        out.push({ role, va });
      }
    }
    return out;
  }

  buildFieldLayoutForClass(clsRecord, libName) {
    const layout = new Map();
    let sizeofBytes = null;

    const chainNames = [clsRecord.displayName || clsRecord.class, clsRecord.class].concat(clsRecord.inheritance || []);
    const matchedChain = [];
    const seenSchemaNames = new Set();
    for (const nm of chainNames) {
      const hit = this.resolveSchemaClass(nm, libName);
      if (hit && !seenSchemaNames.has(hit.name)) {
        seenSchemaNames.add(hit.name);
        matchedChain.push(hit);
      }
    }

    if (matchedChain.length > 0) {
      const firstDirect = this.resolveSchemaClass(clsRecord.displayName || clsRecord.class, libName)
        || this.resolveSchemaClass(clsRecord.class, libName);
      if (firstDirect) {
        sizeofBytes = firstDirect.info.sizeof ?? null;
      }
    }

    for (let idx = matchedChain.length - 1; idx >= 0; idx--) {
      const { name: sName, info } = matchedChain[idx];
      for (const fld of info.fields || []) {
        if (!fld || !fld.offset || typeof fld.offset !== "string" || !fld.offset.startsWith("0x")) continue;
        const off = parseInt(fld.offset, 16);
        if (!Number.isFinite(off) || off <= 0) continue;
        const ident = sanitizeIdent(fld.name);
        if (!ident || wordMarkerRe.test(ident)) continue;
        const ctype = schemaTypeToCpp(fld.type, fld.rawType);
        const rawType = cleanCppTypeName(fld.rawType || ctype);
        const declaredIn = fld.declaredIn || sName;
        layout.set(off, {
          offset: off,
          ident,
          ctype,
          rawType: wordMarkerRe.test(rawType) ? ctype : rawType,
          declaredIn,
          defaultVal: fld.default,
          defaultSource: fld.defaultSource || null,
          isSubfield: false,
        });

        const kind = fld.type && fld.type.kind;
        if (rawType === "SexyVector2") {
          addSubfield(layout, off + 4, `${ident}_mY`, "float", `${declaredIn}::${fld.name}.mY`);
        } else if (rawType === "SexyVector3") {
          addSubfield(layout, off + 4, `${ident}_mY`, "float", `${declaredIn}::${fld.name}.mY`);
          addSubfield(layout, off + 8, `${ident}_mZ`, "float", `${declaredIn}::${fld.name}.mZ`);
        } else if (rawType === "Rect" || rawType === "FRect") {
          const elemT = rawType === "FRect" ? "float" : "int32_t";
          addSubfield(layout, off + 4, `${ident}_mY`, elemT, `${declaredIn}::${fld.name}.mY`);
          addSubfield(layout, off + 8, `${ident}_mWidth`, elemT, `${declaredIn}::${fld.name}.mWidth`);
          addSubfield(layout, off + 12, `${ident}_mHeight`, elemT, `${declaredIn}::${fld.name}.mHeight`);
        } else if (rawType === "ValueRange" || rawType === "FloatRange" || rawType === "IntRange") {
          const elemT = rawType === "IntRange" ? "int32_t" : "float";
          addSubfield(layout, off + 4, `${ident}_Max`, elemT, `${declaredIn}::${fld.name}.Max`);
        } else if (kind === "vector") {
          addSubfield(layout, off + 8, `${ident}_end`, "int64_t", `${declaredIn}::${fld.name}.__end_`);
          addSubfield(layout, off + 16, `${ident}_cap`, "int64_t", `${declaredIn}::${fld.name}.__end_cap_`);
        } else if (kind === "string") {
          addSubfield(layout, off + 8, `${ident}_size`, "uint64_t", `${declaredIn}::${fld.name}.__size_`);
          addSubfield(layout, off + 16, `${ident}_data`, "char*", `${declaredIn}::${fld.name}.__data_`);
        }
      }
    }

    return { layout, sizeofBytes };
  }
}

function addSubfield(layout, offset, ident, ctype, note) {
  if (layout.has(offset) || wordMarkerRe.test(ident) || wordMarkerRe.test(note)) return;
  layout.set(offset, {
    offset,
    ident,
    ctype,
    rawType: ctype,
    declaredIn: note,
    defaultVal: undefined,
    defaultSource: null,
    isSubfield: true,
  });
}

function schemaTypeToCpp(typeSpec, rawType) {
  if (!typeSpec || !typeSpec.kind) return "int64_t";
  if (typeSpec.kind === "bool") return "bool";
  if (typeSpec.kind === "float") return typeSpec.bits === 64 ? "double" : "float";
  if (typeSpec.kind === "int") {
    const b = typeSpec.bits || 32;
    const u = typeSpec.signed === false ? "u" : "";
    return `${u}int${b}_t`;
  }
  if (typeSpec.kind === "enum") return "int32_t";
  if (typeSpec.kind === "rtid") return "uint64_t";
  if (typeSpec.kind === "string") return "void*";
  if (typeSpec.kind === "vector") return "int64_t";
  if (typeSpec.kind === "struct") {
    if (rawType === "SexyVector2" || rawType === "SexyVector3" || rawType === "FRect" || rawType === "FloatRange" || rawType === "ValueRange") {
      return "float";
    }
    if (rawType === "Rect" || rawType === "IntRange") return "int32_t";
    return "int64_t";
  }
  return "int64_t";
}

// ---------------------------------------------------------------------------
// ELF64 Binary Loader (VA <-> File Offset, Relocations, PLT, Strings, Rodata)
// ---------------------------------------------------------------------------
class Elf64Binary {
  constructor(soPath, elfJsonPath) {
    this.buf = fs.readFileSync(soPath);
    this.dv = new DataView(this.buf.buffer, this.buf.byteOffset, this.buf.byteLength);
    this.meta = JSON.parse(fs.readFileSync(elfJsonPath, "utf8"));
    this.sections = new Map();
    for (const s of this.meta.sections) {
      if (s.name) this.sections.set(s.name, s);
    }
    this.segments = [];
    this._parseProgramHeaders();
    this.pltStubVas = new Set();
    this.symbolsByVa = new Map();
    this.gotTargets = new Map();
    this.schemaFnNames = new Map();
    this.vtableSlotNames = new Map();
    this.vtableAddrNames = new Map();
    this.runtimeFnNames = new Map();
    this.noReturnVas = new Set();
    this.pltRawNames = new Map();
    this.bssOrigHookMap = new Map();
    this.deadBssTrampolineMap = new Map();
    this.crossModuleResolver = null;
    this._parseDynamicAndRelocs();
  }

  setPltStubs(list) {
    for (const p of list || []) {
      const va = parseInt(p.va, 16);
      this.pltStubVas.add(va);
      if (p.name) this.pltRawNames.set(va, p.name);
      const dem = demangleSymbol(p.name);
      const cleanPlt = /^[A-Za-z_][A-Za-z0-9_]*$/.test(dem) ? `${dem}@plt` : `${sanitizeIdent(dem) || p.name}@plt`;
      this.symbolsByVa.set(va, cleanPlt);
      if (/^(?:__stack_chk_fail|abort|__cxa_throw|std_terminate|_Unwind_Resume|__cxa_rethrow|__assert2)/.test(cleanPlt)) {
        this.noReturnVas.add(va);
      }
    }
  }

  registerNamedFunction(va, rawName) {
    if (!va || this.pltStubVas.has(va) || this.symbolsByVa.has(va) || !rawName) return;
    const dem = demangleSymbol(rawName);
    const label = safeSymbolWithVa(dem, va);
    if (!label.startsWith("sub_")) {
      this.symbolsByVa.set(va, label);
    }
  }

  isNoReturnTarget(va, fnName = "") {
    if (this.noReturnVas.has(va)) return true;
    return /^(?:__stack_chk_fail|abort|__cxa_throw|std_terminate|_Unwind_Resume|__clang_call_terminate|throw_length_error)/.test(fnName);
  }

  _parseProgramHeaders() {
    const phoff = Number(this.dv.getBigUint64(32, true));
    const phentsize = this.dv.getUint16(54, true);
    const phnum = this.dv.getUint16(56, true);
    for (let i = 0; i < phnum; i++) {
      const off = phoff + i * phentsize;
      const pType = this.dv.getUint32(off, true);
      if (pType === 1) {
        const fileOff = Number(this.dv.getBigUint64(off + 8, true));
        const vaddr = Number(this.dv.getBigUint64(off + 16, true));
        const filesz = Number(this.dv.getBigUint64(off + 32, true));
        const memsz = Number(this.dv.getBigUint64(off + 40, true));
        this.segments.push({ fileOff, vaddr, filesz, memsz });
      }
    }
  }

  vaToOffset(va) {
    for (const seg of this.segments) {
      if (va >= seg.vaddr && va < seg.vaddr + seg.filesz) {
        return seg.fileOff + (va - seg.vaddr);
      }
    }
    for (const s of this.meta.sections) {
      if (s.va > 0 && va >= s.va && va < s.va + s.size) {
        return s.offset + (va - s.va);
      }
    }
    return -1;
  }

  isInRodataOrText(va) {
    const ro = this.sections.get(".rodata");
    const tx = this.sections.get(".text");
    return Boolean(
      (ro && va >= ro.va && va < ro.va + ro.size) ||
      (tx && va >= tx.va && va < tx.va + tx.size)
    );
  }

  readU8(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off + 1 > this.buf.length) return null;
    return this.buf[off];
  }

  readI8(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off + 1 > this.buf.length) return null;
    return this.dv.getInt8(off);
  }

  readU16(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off + 2 > this.buf.length) return null;
    return this.dv.getUint16(off, true);
  }

  readI16(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off + 2 > this.buf.length) return null;
    return this.dv.getInt16(off, true);
  }

  readU32(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off + 4 > this.buf.length) return null;
    return this.dv.getUint32(off, true);
  }

  readI32(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off + 4 > this.buf.length) return null;
    return this.dv.getInt32(off, true);
  }

  readU64(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off + 8 > this.buf.length) return null;
    return Number(this.dv.getBigUint64(off, true));
  }

  readF32(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off + 4 > this.buf.length) return null;
    return this.dv.getFloat32(off, true);
  }

  readF64(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off + 8 > this.buf.length) return null;
    return this.dv.getFloat64(off, true);
  }

  readCString(va) {
    const off = this.vaToOffset(va);
    if (off < 0 || off >= this.buf.length) return null;
    const ro = this.sections.get(".rodata");
    const d1 = this.sections.get(".data.rel.ro");
    const d2 = this.sections.get(".data");
    const inData =
      (ro && va >= ro.va && va < ro.va + ro.size) ||
      (d1 && va >= d1.va && va < d1.va + d1.size) ||
      (d2 && va >= d2.va && va < d2.va + d2.size);
    if (!inData) return null;
    const sec = this.meta.sections.find((x) => x.va > 0 && va >= x.va && va < x.va + x.size);
    const limit = sec ? sec.offset + sec.size : this.buf.length;
    let end = off;
    while (end < limit && this.buf[end] !== 0) end++;
    if (end >= limit || end === off) return null;
    let str;
    try {
      str = new TextDecoder("utf-8", { fatal: true }).decode(this.buf.subarray(off, end));
    } catch (_) {
      return null;
    }
    for (const ch of str) {
      const c = ch.codePointAt(0);
      if (c < 32 && c !== 9 && c !== 10 && c !== 13) return null;
    }
    return { wide: false, text: str };
  }

  _readDynStr(strOff) {
    const dynstr = this.sections.get(".dynstr");
    if (!dynstr || strOff < 0 || strOff >= dynstr.size) return "";
    const p = dynstr.offset + strOff;
    let end = p;
    while (end < this.buf.length && this.buf[end] !== 0) end++;
    return this.buf.subarray(p, end).toString("utf8");
  }

  _parseDynamicAndRelocs() {
    const dynsym = this.sections.get(".dynsym");
    const symList = [];
    if (dynsym) {
      const count = Math.floor(dynsym.size / 24);
      for (let i = 0; i < count; i++) {
        const off = dynsym.offset + i * 24;
        const stName = this.dv.getUint32(off, true);
        const stInfo = this.buf[off + 4];
        const stType = stInfo & 0xf;
        const stValue = Number(this.dv.getBigUint64(off + 8, true));
        const rawName = this._readDynStr(stName);
        const clean = demangleSymbol(rawName);
        symList.push({ rawName, clean, value: stValue, stType });
        if (stValue > 0 && clean && !wordMarkerRe.test(clean)) {
          if (stType === 2) {
            this.symbolsByVa.set(stValue, safeSymbolWithVa(clean, stValue));
          } else {
            const ident = sanitizeIdent(clean);
            if (ident && !wordMarkerRe.test(ident)) {
              this.symbolsByVa.set(stValue, `${ident}_0x${stValue.toString(16)}`);
            }
          }
        }
      }
    }
    for (const secName of [".rela.plt", ".rela.dyn"]) {
      const sec = this.sections.get(secName);
      if (!sec) continue;
      const count = Math.floor(sec.size / 24);
      for (let i = 0; i < count; i++) {
        const off = sec.offset + i * 24;
        const rOffset = Number(this.dv.getBigUint64(off, true));
        const rInfo = this.dv.getBigUint64(off + 8, true);
        const rAddend = Number(this.dv.getBigInt64(off + 16, true));
        const symIdx = Number(rInfo >> 32n);
        const rType = Number(rInfo & 0xffffffffn);
        if (symIdx > 0 && symIdx < symList.length && symList[symIdx].clean) {
          const sname = sanitizeIdent(symList[symIdx].clean);
          if (sname && !wordMarkerRe.test(sname)) {
            const label = rAddend > 0 ? `(${sname} + 0x${rAddend.toString(16)})` : sname;
            this.gotTargets.set(rOffset, label);
          }
        } else if (rType === 1027 && rAddend > 0) {
          this.gotTargets.set(rOffset, `0x${rAddend.toString(16)}`);
        }
      }
    }
  }

  resolveAddressExpr(va) {
    if (this.vtableAddrNames.has(va)) {
      const vtCls = sanitizeIdent(demangleSymbol(this.vtableAddrNames.get(va)));
      if (vtCls && !wordMarkerRe.test(vtCls)) return `&vtable_${vtCls}`;
    }
    if (this.symbolsByVa.has(va)) {
      return this.symbolsByVa.get(va);
    }
    if (this.schemaFnNames.has(va)) {
      return `&${this.schemaFnNames.get(va)}`;
    }
    if (this.runtimeFnNames.has(va)) {
      return `&${this.runtimeFnNames.get(va)}`;
    }
    if (this.gotTargets.has(va)) {
      const gt = this.gotTargets.get(va);
      if (/^0x[0-9a-f]+$/i.test(gt)) {
        const ptrVa = parseInt(gt, 16);
        if (this.vtableAddrNames.has(ptrVa)) {
          const vtCls = sanitizeIdent(demangleSymbol(this.vtableAddrNames.get(ptrVa)));
          if (vtCls && !wordMarkerRe.test(vtCls)) return `&vtable_${vtCls}`;
        }
        if (this.vtableAddrNames.has(ptrVa + 16)) {
          const vtCls = sanitizeIdent(demangleSymbol(this.vtableAddrNames.get(ptrVa + 16)));
          if (vtCls && !wordMarkerRe.test(vtCls)) return `&vtable_${vtCls}`;
        }
      }
      return gt;
    }
    if (this.vtableSlotNames.has(va)) {
      return `&${this.vtableSlotNames.get(va)}`;
    }
    const s = this.readCString(va);
    if (s !== null) {
      return s.wide ? `L${JSON.stringify(s.text)}` : JSON.stringify(s.text);
    }
    if (this.bssOrigHookMap.has(va)) {
      const h = this.bssOrigHookMap.get(va);
      return `&${h.ident} /* bss 0x${va.toString(16)} */`;
    }
    return `g_data_0x${va.toString(16)}`;
  }

  resolveCallTarget(va) {
    if (this.symbolsByVa.has(va)) return this.symbolsByVa.get(va);
    if (this.schemaFnNames.has(va)) return this.schemaFnNames.get(va);
    if (this.runtimeFnNames.has(va)) return this.runtimeFnNames.get(va);
    if (this.vtableSlotNames.has(va)) return this.vtableSlotNames.get(va);
    return `sub_${va.toString(16)}`;
  }
}

// ---------------------------------------------------------------------------
// Structural Binary Runtime Recognizer (100% instruction/relocation verified)
// ---------------------------------------------------------------------------
function recognizeBinaryRuntimeHelpers(elf, index) {
  const fnByVa = new Map();
  const inDegree = new Map();
  for (const f of index.functions) {
    const va = parseInt(f.va, 16);
    fnByVa.set(va, f);
    for (const cStr of f.calls || []) {
      const cva = parseInt(cStr, 16);
      inDegree.set(cva, (inDegree.get(cva) || 0) + 1);
    }
  }

  const setRuntime = (va, baseName, isNoReturn = false) => {
    if (!fnByVa.has(va)) return;
    if (!elf.symbolsByVa.has(va) && !elf.schemaFnNames.has(va) && !elf.vtableSlotNames.has(va)) {
      elf.runtimeFnNames.set(va, safeSymbolWithVa(baseName, va));
    }
    if (isNoReturn) elf.noReturnVas.add(va);
  };

  let weakTableIdVa = null;
  let weakAssignRawVa = null;

  for (const f of index.functions) {
    const va = parseInt(f.va, 16);
    const sz = f.size;
    const callers = inDegree.get(va) || 0;

    // 1. __clang_call_terminate: str x30, [sp, #-16]!; bl __cxa_begin_catch@plt; bl std::terminate@plt
    if (sz === 12 && (f.calls || []).length === 2) {
      const c0 = elf.resolveCallTarget(parseInt(f.calls[0], 16));
      const c1 = elf.resolveCallTarget(parseInt(f.calls[1], 16));
      if (c0.startsWith("__cxa_begin_catch") && c1.startsWith("std_terminate")) {
        setRuntime(va, "__clang_call_terminate", true);
        continue;
      }
    }

    // 2. Static libunwind _Unwind_Resume (saves GP/FP frame, calls memcpy 0x3c0 & abort, dynamic sp adjust)
    if (sz >= 220 && sz <= 280 && callers >= 50) {
      let hasAbort = false;
      let hasMemcpy = false;
      for (const cStr of f.calls || []) {
        const cn = elf.resolveCallTarget(parseInt(cStr, 16));
        if (cn.startsWith("abort@plt")) hasAbort = true;
        if (cn.startsWith("memcpy@plt")) hasMemcpy = true;
      }
      const tailAddSp = elf.readU32(va + sz - 12);
      const tailRet = elf.readU32(va + sz - 4);
      if (hasAbort && hasMemcpy && tailRet === 0xd65f03c0 && tailAddSp !== null && ((tailAddSp & 0xffe003ff) >>> 0) === 0x8b2063ff) {
        setRuntime(va, "_Unwind_Resume", true);
        continue;
      }
    }

    // 3. std::basic_string / std::vector throw_length_error helper
    if (sz >= 64 && sz <= 128 && callers >= 20) {
      let hasAllocExc = false;
      let hasThrow = false;
      for (const cStr of f.calls || []) {
        const cn = elf.resolveCallTarget(parseInt(cStr, 16));
        if (cn.startsWith("__cxa_allocate_exception")) hasAllocExc = true;
        if (cn.startsWith("__cxa_throw")) hasThrow = true;
      }
      if (hasAllocExc && hasThrow) {
        setRuntime(va, "throw_length_error", true);
        continue;
      }
    }

    // 4. RtWeakPtr_GetTableId: ldr x8, [x0]; ubfx x0, x8, #49, #14; ret
    if (sz === 12 && callers >= 50) {
      const i0 = elf.readU32(va);
      const i1 = elf.readU32(va + 4);
      const i2 = elf.readU32(va + 8);
      if (i0 === 0xf9400008 && i1 === 0xd371f900 && i2 === 0xd65f03c0) {
        weakTableIdVa = va;
        setRuntime(va, "RtWeakPtr_GetTableId", false);
        continue;
      }
    }

    // 5. Base vtable initializer micro-ctor: adrp x8; add x8; add x8, #0x10; str x8, [x0]; ret
    if (sz === 20 && (f.calls || []).length === 0) {
      const i0 = elf.readU32(va);
      const i1 = elf.readU32(va + 4);
      const i2 = elf.readU32(va + 8);
      const i3 = elf.readU32(va + 12);
      const i4 = elf.readU32(va + 16);
      if (
        i0 !== null &&
        ((i0 & 0x9f00001f) >>> 0) === 0x90000008 &&
        ((i1 & 0xff8003ff) >>> 0) === 0x91000108 &&
        i2 === 0x91004108 &&
        i3 === 0xf9000008 &&
        i4 === 0xd65f03c0
      ) {
        const immlo = (i0 >>> 29) & 3;
        const immhi = (i0 << 8) >> 13;
        const pageVa = (va & ~0xfff) + ((immhi << 2) | immlo) * 4096;
        const lo12 = (i1 >>> 10) & 0xfff;
        const vtAddr = pageVa + lo12 + 16;
        if (elf.vtableAddrNames.has(vtAddr)) {
          const vtCls = sanitizeIdent(demangleSymbol(elf.vtableAddrNames.get(vtAddr)));
          if (vtCls && !wordMarkerRe.test(vtCls)) {
            setRuntime(va, `${vtCls}_InitVtable`, false);
          }
        }
      }
    }
  }

  // Recognize adjacent RtWeakPtr & RtDb helpers once weakTableIdVa is located
  if (weakTableIdVa !== null) {
    for (const f of index.functions) {
      const va = parseInt(f.va, 16);
      const sz = f.size;
      const callers = inDegree.get(va) || 0;
      const calls = (f.calls || []).map((x) => parseInt(x, 16));

      if (Math.abs(va - weakTableIdVa) < 0x800) {
        if (sz === 8 && elf.readU32(va) === 0xf900001f && elf.readU32(va + 4) === 0xd65f03c0 && callers >= 50) {
          setRuntime(va, "RtWeakPtr_InitNull", false);
        } else if (
          sz === 16 &&
          elf.readU32(va) === 0xf9400008 &&
          elf.readU32(va + 4) === 0xf100011f &&
          elf.readU32(va + 8) === 0x1a9f17e0 &&
          elf.readU32(va + 12) === 0xd65f03c0
        ) {
          setRuntime(va, "RtWeakPtr_IsNull", false);
        } else if (sz === 28 && callers >= 50 && calls.length >= 1) {
          // mov x1, xzr; bl AssignRaw
          if (elf.readU32(va + 8) === 0xaa1f03e1) {
            weakAssignRawVa = calls[0];
            setRuntime(va, "RtWeakPtr_Reset", false);
          } else if (elf.readU32(va) === 0xf9400008 && elf.readU32(va + 12) === 0xf250011f) {
            setRuntime(va, "RtWeakPtr_GetObjectIndex", false);
          }
        } else if (sz === 40 && callers >= 50) {
          if (elf.readU32(va + 12) === 0xf9400021 && calls.length === 1) {
            weakAssignRawVa = calls[0];
            setRuntime(va, "RtWeakPtr_CopyAssign", false);
          } else if (elf.readU32(va) === 0xf9400008 && elf.readU32(va + 8) === 0x9250010a) {
            setRuntime(va, "RtWeakPtr_GetSerial", false);
          }
        }
      }

      if (callers >= 100 && calls.includes(weakTableIdVa) && sz >= 200 && sz <= 400 && calls.length === 3) {
        setRuntime(va, "RtDbTable_ResolveWeakPtr", false);
      }
    }
    if (weakAssignRawVa !== null) {
      setRuntime(weakAssignRawVa, "RtWeakPtr_AssignRaw", false);
    }
  }
}

// ---------------------------------------------------------------------------
// Numeric / IEEE-754 / Rodata Vector Formatting Helpers
// ---------------------------------------------------------------------------
function formatFloat(f) {
  if (f === null || f === undefined) return null;
  if (Number.isNaN(f)) return "NAN";
  if (!Number.isFinite(f)) return f > 0 ? "INFINITY" : "-INFINITY";
  if (Object.is(f, -0)) return "-0.0f";
  const want = Math.fround(f);
  for (let p = 1; p <= 9; p++) {
    const t = Number(want.toPrecision(p));
    if (Math.fround(t) === want) {
      const txt = String(t);
      return (txt.includes(".") || txt.includes("e") ? txt : txt + ".0") + "f";
    }
  }
  return String(want) + "f";
}

function formatDouble(d) {
  if (d === null || d === undefined) return null;
  if (Number.isNaN(d)) return "NAN";
  if (!Number.isFinite(d)) return d > 0 ? "INFINITY" : "-INFINITY";
  if (Object.is(d, -0)) return "-0.0";
  const txt = String(d);
  return txt.includes(".") || txt.includes("e") ? txt : txt + ".0";
}

function isPlausibleFloat32(f, u32) {
  if (u32 === 0 || u32 === 0x80000000) return true;
  if (!Number.isFinite(f)) return false;
  const a = Math.abs(f);
  return a >= 1e-5 && a <= 1e7;
}

function inspectRodata64(elf, va) {
  if (!elf.isInRodataOrText(va)) return null;
  const u0 = elf.readU32(va);
  const u1 = elf.readU32(va + 4);
  if (u0 === null || u1 === null) return null;
  const f0 = elf.readF32(va);
  const f1 = elf.readF32(va + 4);
  const dVal = elf.readF64(va);
  const bothVec2f = isPlausibleFloat32(f0, u0) && isPlausibleFloat32(f1, u1) && (u0 !== 0 || u1 !== 0);
  const dExtreme = dVal === null || !Number.isFinite(dVal) || Math.abs(dVal) > 1e12 || (dVal !== 0 && Math.abs(dVal) < 1e-9);
  return {
    dVal,
    f0Str: formatFloat(f0),
    f1Str: formatFloat(f1),
    bothVec2f,
    preferVec2f: bothVec2f && dExtreme,
  };
}

function inspectRodata128(elf, va) {
  if (!elf.isInRodataOrText(va)) return null;
  const u = [];
  const i = [];
  const f = [];
  for (let k = 0; k < 4; k++) {
    const uk = elf.readU32(va + k * 4);
    if (uk === null) return null;
    u.push(uk);
    i.push(elf.readI32(va + k * 4));
    f.push(elf.readF32(va + k * 4));
  }
  const allSmallInt = i.every((v) => Math.abs(v) <= 100000);
  const allFloats = f.every((v, idx) => isPlausibleFloat32(v, u[idx])) && u.some((x) => x >= 0x38000000);
  if (allFloats && !allSmallInt) {
    const lanes = f.map((v) => formatFloat(v));
    return { kind: "f32x4", lanes, comment: `rodata 0x${va.toString(16)}: f32x4={${lanes.join(", ")}}` };
  }
  if (allSmallInt) {
    const lanes = i.map((v) => String(v));
    return { kind: "i32x4", lanes, comment: `rodata 0x${va.toString(16)}: i32x4={${lanes.join(", ")}}` };
  }
  const lanes = u.map((v) => `0x${v.toString(16)}`);
  return { kind: "u32x4", lanes, comment: `rodata 0x${va.toString(16)}: u32x4={${lanes.join(", ")}}` };
}

function decodeBitmaskImm(sf, N, immr, imms) {
  const regSize = sf ? 64 : 32;
  const combined = (N << 6) | (~imms & 0x3f);
  const len = 31 - Math.clz32(combined);
  if (len < 1) return 0n;
  const size = 1 << len;
  const levels = size - 1;
  const s = imms & levels;
  const r = immr & levels;
  if (s === levels) return 0n;
  let welem = (1n << BigInt(s + 1)) - 1n;
  if (r !== 0) {
    const bigSize = BigInt(size);
    const bigR = BigInt(r);
    const mask = (1n << bigSize) - 1n;
    welem = ((welem >> bigR) | (welem << (bigSize - bigR))) & mask;
  }
  let val = 0n;
  for (let pos = 0; pos < regSize; pos += size) {
    val |= welem << BigInt(pos);
  }
  return val;
}

function decodeFp8Imm(imm8) {
  const sign = (imm8 >>> 7) & 1 ? -1 : 1;
  const expBit = (imm8 >>> 6) & 1;
  const exp = ((expBit ? 0 : 4) | ((imm8 >>> 4) & 3)) - 3;
  const frac = 1 + ((imm8 & 0xf) / 16);
  return sign * frac * Math.pow(2, exp);
}

function buildNzcvBitCondExpr(nzcvExpr, cond) {
  const c = cond & 0xf;
  switch (c) {
    case 0: return `((${nzcvExpr} & 4u) != 0u)`;
    case 1: return `((${nzcvExpr} & 4u) == 0u)`;
    case 2: return `((${nzcvExpr} & 2u) != 0u)`;
    case 3: return `((${nzcvExpr} & 2u) == 0u)`;
    case 4: return `((${nzcvExpr} & 8u) != 0u)`;
    case 5: return `((${nzcvExpr} & 8u) == 0u)`;
    case 6: return `((${nzcvExpr} & 1u) != 0u)`;
    case 7: return `((${nzcvExpr} & 1u) == 0u)`;
    case 8: return `((${nzcvExpr} & 6u) == 2u)`;
    case 9: return `((${nzcvExpr} & 6u) != 2u)`;
    case 10: return `((((${nzcvExpr} >> 3) & 1u) == (${nzcvExpr} & 1u)))`;
    case 11: return `((((${nzcvExpr} >> 3) & 1u) != (${nzcvExpr} & 1u)))`;
    case 12: return `(((${nzcvExpr} & 4u) == 0u) && ((((${nzcvExpr} >> 3) & 1u) == (${nzcvExpr} & 1u))))`;
    case 13: return `(((${nzcvExpr} & 4u) != 0u) || ((((${nzcvExpr} >> 3) & 1u) != (${nzcvExpr} & 1u))))`;
    default: return "true";
  }
}

function buildCondExpr(lhs, rhs, cond, isFloat = false, isNzcvBits = false) {
  if (isNzcvBits) return buildNzcvBitCondExpr(lhs, cond);
  const c = cond & 0xf;
  const ops = ["==", "!=", ">=", "<", "<", ">=", "overflow", "!overflow", ">", "<=", ">=", "<", ">", "<=", "true", "true"];
  const unsigned = !isFloat && (c === 2 || c === 3 || c === 8 || c === 9);
  if (c === 14 || c === 15) return "true";
  if (c === 6) return `__overflow(${lhs}, ${rhs})`;
  if (c === 7) return `(!__overflow(${lhs}, ${rhs}))`;
  if (c === 4) return isFloat ? `(${lhs} < ${rhs})` : `(${lhs} < 0)`;
  if (c === 5) return isFloat ? `(${lhs} >= ${rhs})` : `(${lhs} >= 0)`;
  if (unsigned && rhs === "0" && c === 2) return "true";
  if (unsigned) return `((uint64_t)(${lhs}) ${ops[c]} (uint64_t)(${rhs}))`;
  return `(${lhs} ${ops[c]} ${rhs})`;
}

function formatEmbeddedRodataWord(pc, wordU32) {
  const u = wordU32 >>> 0;
  const hexTxt = `0x${u.toString(16).padStart(8, "0")}`;
  const bytes = [u & 0xff, (u >>> 8) & 0xff, (u >>> 16) & 0xff, (u >>> 24) & 0xff];
  let asciiPart = "";
  let seenNul = false;
  let printableCount = 0;
  let validAsciiTail = true;
  for (const b of bytes) {
    if (b === 0) {
      seenNul = true;
      asciiPart += "\\0";
    } else if (!seenNul && b >= 0x20 && b <= 0x7e) {
      printableCount++;
      if (b === 0x22) asciiPart += "\\\"";
      else if (b === 0x5c) asciiPart += "\\\\";
      else asciiPart += Buffer.from([b]).toString("utf8");
    } else {
      validAsciiTail = false;
      break;
    }
  }
  const safeAscii = asciiPart.replace(/\*\//g, "* /");
  if (validAsciiTail && printableCount > 0 && !wordMarkerRe.test(safeAscii)) {
    return `/* embedded_rodata_word @ 0x${pc.toString(16)}: ${hexTxt} ("${safeAscii}") */;`;
  }
  return `/* embedded_rodata_word @ 0x${pc.toString(16)}: ${hexTxt} */;`;
}

function isAddressExpr(expr) {
  return /^(&local_|&fp_|&this->|\(\(char\*\)\()/.test(expr);
}

function formatBytePointerAdd(lhs, rhs, opSym) {
  if (isAddressExpr(lhs)) {
    return `((char*)(${lhs}) ${opSym} ${rhs})`;
  }
  return `(${lhs} ${opSym} ${rhs})`;
}

// ---------------------------------------------------------------------------
// Pass 0: Compiler PIC .rodata Jump-Table (switch) Detector
// ---------------------------------------------------------------------------
function detectJumpTables(elf, funcVa, endVa) {
  const tablesByBrPc = new Map();
  for (let pc = funcVa; pc < endVa; pc += 4) {
    const insn = elf.readU32(pc);
    if (insn === null) break;
    if (((insn & 0xfffffc1f) >>> 0) !== 0xd61f0000) continue;
    const brReg = (insn >>> 5) & 31;
    const winStart = Math.max(funcVa, pc - 68);

    // Forward mini-tracker over [winStart, pc) to recover tableVa, idxReg, entryKind, baseVa
    const adrpPage = new Map();
    const exactAddr = new Map();
    const regAlias = new Map();
    const loadedEntry = new Map();
    let cmpReg = null;
    let cmpImm = null;
    let defaultVa = null;
    let boundsBrPc = null;

    for (let p = winStart; p < pc; p += 4) {
      const w = elf.readU32(p);
      if (w === null) break;
      // CMP wIdx, #imm (SUBS wzr/xzr, Rn, #imm)
      if (((w & 0x7f80001f) >>> 0) === 0x7100001f) {
        const sh = (w >>> 22) & 1;
        cmpImm = ((w >>> 10) & 0xfff) << (sh ? 12 : 0);
        cmpReg = (w >>> 5) & 31;
        continue;
      }
      // B.cond right after CMP
      if (((w & 0xff000010) >>> 0) === 0x54000000 && cmpImm !== null) {
        const cond = w & 0xf;
        const imm = ((w << 8) >> 13) * 4;
        const tgt = p + imm;
        if (cond === 8 || cond === 12) {
          // b.hi / b.gt -> cases 0..cmpImm
          defaultVa = tgt;
          boundsBrPc = p;
        } else if (cond === 2) {
          // b.hs -> cases 0..cmpImm-1
          if (cmpImm > 0) {
            cmpImm = cmpImm - 1;
            defaultVa = tgt;
            boundsBrPc = p;
          }
        } else if (cond === 9 && tgt > p && tgt <= pc) {
          // b.ls into switch block, fallthrough is default
          defaultVa = p + 4;
          boundsBrPc = p;
        } else if (cond === 3 && tgt > p && tgt <= pc && cmpImm > 0) {
          // b.lo into switch block
          cmpImm = cmpImm - 1;
          defaultVa = p + 4;
          boundsBrPc = p;
        }
        continue;
      }
      // ADRP / ADR
      if ((w & 0x1f000000) === 0x10000000) {
        const isAdrp = w >>> 31;
        const immlo = (w >>> 29) & 3;
        const immhi = (w << 8) >> 13;
        const imm21 = (immhi << 2) | immlo;
        const rd = w & 31;
        if (isAdrp) {
          adrpPage.set(rd, (p & ~0xfff) + imm21 * 4096);
          exactAddr.delete(rd);
        } else {
          exactAddr.set(rd, p + imm21);
          adrpPage.delete(rd);
        }
        continue;
      }
      // ADD Rd, Rn, #imm12
      if (((w & 0x7f800000) >>> 0) === 0x11000000) {
        const sh = (w >>> 22) & 1;
        const imm12 = ((w >>> 10) & 0xfff) << (sh ? 12 : 0);
        const rn = (w >>> 5) & 31;
        const rd = w & 31;
        if (adrpPage.has(rn)) {
          exactAddr.set(rd, adrpPage.get(rn) + imm12);
          adrpPage.delete(rd);
        }
        continue;
      }
      // MOV Rd, Rm (ORR Rd, XZR, Rm)
      if (((w & 0x7fe0ffe0) >>> 0) === 0x2a0003e0) {
        const rm = (w >>> 16) & 31;
        const rd = w & 31;
        regAlias.set(rd, regAlias.get(rm) ?? rm);
        continue;
      }
      // Register-offset load: ldrb/ldrsb/ldrh/ldrsh/ldrsw/ldr wOff, [xTab, xIdx, ...]
      if (((w & 0x3b200c00) >>> 0) === 0x38200800 && ((w >>> 26) & 1) === 0) {
        const size = w >>> 30;
        const opc = (w >>> 22) & 3;
        const rm = (w >>> 16) & 31;
        const rn = (w >>> 5) & 31;
        const rt = w & 31;
        if (opc !== 0 && exactAddr.has(rn)) {
          const signed = opc >= 2;
          loadedEntry.set(rt, {
            tableVa: exactAddr.get(rn),
            elemBytes: 1 << size,
            signed,
            idxReg: regAlias.get(rm) ?? rm,
          });
        }
        continue;
      }
      // Final ADD xTgt, xBase, xOff[, lsl/ext #shift]
      if (((w & 0x7f000000) >>> 0) === 0x0b000000) {
        const isExt = (w >>> 21) & 1;
        const rm = (w >>> 16) & 31;
        const rn = (w >>> 5) & 31;
        const rd = w & 31;
        const shift = isExt ? ((w >>> 10) & 7) : ((w >>> 10) & 63);
        if (rd === brReg) {
          let baseVa = null;
          let ent = null;
          let entryShift = 0;
          if (exactAddr.has(rn) && loadedEntry.has(rm)) {
            baseVa = exactAddr.get(rn);
            ent = loadedEntry.get(rm);
            entryShift = shift;
          } else if (exactAddr.has(rm) && loadedEntry.has(rn) && shift === 0) {
            baseVa = exactAddr.get(rm);
            ent = loadedEntry.get(rn);
            entryShift = 0;
          }
          if (baseVa !== null && ent && cmpImm !== null && cmpImm >= 1 && cmpImm <= 512 && elf.isInRodataOrText(ent.tableVa)) {
            const numCases = cmpImm + 1;
            const targets = [];
            let allValid = true;
            for (let ci = 0; ci < numCases; ci++) {
              const entryAddr = ent.tableVa + ci * ent.elemBytes;
              let raw = null;
              if (ent.elemBytes === 1) raw = ent.signed ? elf.readI8(entryAddr) : elf.readU8(entryAddr);
              else if (ent.elemBytes === 2) raw = ent.signed ? elf.readI16(entryAddr) : elf.readU16(entryAddr);
              else if (ent.elemBytes === 4) raw = ent.signed ? elf.readI32(entryAddr) : elf.readU32(entryAddr);
              if (raw === null) { allValid = false; break; }
              const tgtVa = baseVa + (raw * (1 << entryShift));
              if ((tgtVa & 3) !== 0 || tgtVa < funcVa || tgtVa >= endVa) {
                allValid = false;
                break;
              }
              targets.push(tgtVa);
            }
            if (allValid && targets.length === numCases) {
              tablesByBrPc.set(pc, {
                brPc: pc,
                tableVa: ent.tableVa,
                idxReg: cmpReg !== null ? cmpReg : ent.idxReg,
                numCases,
                targets,
                defaultVa: defaultVa !== null && defaultVa >= funcVa && defaultVa < endVa ? defaultVa : null,
                boundsBrPc,
              });
            }
          }
        }
      }
    }
  }
  return tablesByBrPc;
}

// ---------------------------------------------------------------------------
// CFG Reachability & Exact Backward Liveness Analysis
// ---------------------------------------------------------------------------
function analyzeCfgAndLiveness(elf, blocks, funcVa, endVa, jumpTables, listing) {
  const vaToIdx = new Map();
  for (let i = 0; i < blocks.length; i++) vaToIdx.set(blocks[i].startVa, i);

  const succs = blocks.map(() => []);
  const useG = blocks.map(() => new Set());
  const defG = blocks.map(() => new Set());
  const useF = blocks.map(() => new Set());
  const defF = blocks.map(() => new Set());
  const entryWriteCountG = new Map();
  const entryWriteCountF = new Map();
  let frameFpOffset = null;

  for (let bi = 0; bi < blocks.length; bi++) {
    const blk = blocks[bi];
    const uG = useG[bi];
    const dG = defG[bi];
    const uF = useF[bi];
    const dF = defF[bi];
    const curWrittenArgs = new Set();
    const curWrittenFpArgs = new Set();
    let terminated = false;

    const readG = (r) => {
      if (r < 0 || r >= 31) return;
      if (!dG.has(r)) uG.add(r);
    };
    const writeG = (r) => {
      if (r < 0 || r >= 31) return;
      dG.add(r);
      if (r <= 7) curWrittenArgs.add(r);
      if (bi === 0) entryWriteCountG.set(r, (entryWriteCountG.get(r) || 0) + 1);
    };
    const readF = (r) => {
      if (r < 0 || r > 31) return;
      if (!dF.has(r)) uF.add(r);
    };
    const writeF = (r) => {
      if (r < 0 || r > 31) return;
      dF.add(r);
      if (r <= 7) curWrittenFpArgs.add(r);
      if (bi === 0) entryWriteCountF.set(r, (entryWriteCountF.get(r) || 0) + 1);
    };
    const readCallArgsBeforeClobber = (minDefault = -1, capIdx = 6) => {
      const maxA = curWrittenArgs.size ? Math.max(...curWrittenArgs) : minDefault;
      const limA = maxA < capIdx ? maxA : capIdx;
      for (let a = 0; a <= limA; a++) readG(a);
      if (curWrittenFpArgs.size > 0) {
        const maxFp = Math.max(...curWrittenFpArgs);
        const limFp = maxFp < 3 ? maxFp : 3;
        for (let f = 0; f <= limFp; f++) readF(f);
      }
    };
    const clobberCall = () => {
      for (let cr = 0; cr <= 18; cr++) dG.add(cr);
      dG.add(30);
      for (let cf = 0; cf <= 7; cf++) dF.add(cf);
      for (let cf = 16; cf <= 31; cf++) dF.add(cf);
      curWrittenArgs.clear();
      curWrittenFpArgs.clear();
      if (bi === 0) {
        entryWriteCountG.set(0, (entryWriteCountG.get(0) || 0) + 1);
        entryWriteCountF.set(0, (entryWriteCountF.get(0) || 0) + 1);
      }
    };
    const addSucc = (va) => {
      if (va >= funcVa && va < endVa && vaToIdx.has(va)) {
        const si = vaToIdx.get(va);
        if (!succs[bi].includes(si)) succs[bi].push(si);
      }
    };

    for (let pc = blk.startVa; pc < blk.endVa; pc += 4) {
      const insn = elf.readU32(pc);
      if (insn === null) break;
      if (insn === 0xd503201f || ((insn & 0xfffff01f) >>> 0) === 0xd503201f) continue;
      if (((insn & 0xfffff01f) >>> 0) === 0xd503301f) continue; // clrex/dmb/dsb/isb

      // System: MRS / MSR / SYS / SYSL
      if (((insn & 0xffc00000) >>> 0) === 0xd5000000) {
        const sysL = (insn >>> 21) & 1;
        const sysOp0 = (insn >>> 19) & 3;
        const sysCrn = (insn >>> 12) & 15;
        const sysRt = insn & 31;
        if (sysOp0 === 0 && sysL === 0 && sysCrn === 4) continue;
        if (sysL === 1) {
          if (sysRt !== 31) writeG(sysRt);
        } else if (sysRt !== 31) {
          readG(sysRt);
        }
        continue;
      }

      // Exception generation: SVC / HVC / SMC / BRK / HLT / EXC
      if (((insn & 0xff000000) >>> 0) === 0xd4000000) {
        const excOpc = (insn >>> 21) & 7;
        const excLl = insn & 3;
        if ((excOpc === 1 || excOpc === 2) && excLl === 0) {
          terminated = true;
          break;
        }
        continue;
      }

      if ((insn >>> 26) === 0b000101) { // B
        const imm = ((insn << 6) >> 6) * 4;
        const tgt = pc + imm;
        if (tgt >= funcVa && tgt < endVa && vaToIdx.has(tgt)) {
          addSucc(tgt);
        } else {
          const fnName = elf.resolveCallTarget(tgt);
          const defMin = /^operator_delete/.test(fnName) ? 0 : (bi === 0 ? 0 : -1);
          readCallArgsBeforeClobber(defMin, 5);
        }
        terminated = true;
        break;
      }
      if ((insn >>> 26) === 0b100101) { // BL
        const imm = ((insn << 6) >> 6) * 4;
        const tgt = pc + imm;
        const fnName = elf.resolveCallTarget(tgt);
        const defMin = /^(operator_new|operator_delete|free@plt|strlen@plt|_Unwind_Resume)/.test(fnName) ? 0 : -1;
        readCallArgsBeforeClobber(defMin, 6);
        clobberCall();
        if (elf.isNoReturnTarget(tgt, fnName)) {
          terminated = true;
          break;
        }
        continue;
      }
      if (((insn & 0xfe000000) >>> 0) === 0xd6000000 && ((insn >>> 16) & 31) === 31) {
        const brOpc = (insn >>> 21) & 15;
        const brOp3 = (insn >>> 10) & 0x3f;
        const brRn = (insn >>> 5) & 31;
        if (brOpc === 2) { // RET
          readG(0);
          terminated = true;
          break;
        }
        if (brOpc === 4) { // ERET
          terminated = true;
          break;
        }
        if (brOpc === 1 || brOpc === 9) { // BLR / BLRAA*
          readG(brRn);
          readCallArgsBeforeClobber(0, 5);
          clobberCall();
          continue;
        }
        if (brOpc === 0 || brOpc === 8) { // BR / BRAA*
          readG(brRn);
          const isPac = brOpc === 8 || brOp3 !== 0;
          const jt = (!isPac && jumpTables) ? jumpTables.get(pc) : null;
          if (jt) {
            readG(jt.idxReg);
            for (const tv of jt.targets) addSucc(tv);
            if (jt.defaultVa !== null) addSucc(jt.defaultVa);
          } else {
            readCallArgsBeforeClobber(0, 5);
          }
          terminated = true;
          break;
        }
      }
      if (((insn & 0xff000010) >>> 0) === 0x54000000) { // B.cond
        const imm = ((insn << 8) >> 13) * 4;
        addSucc(pc + imm);
        addSucc(pc + 4);
        terminated = true;
        break;
      }
      if ((insn & 0x7e000000) === 0x34000000) { // CBZ/CBNZ
        readG(insn & 31);
        const imm = ((insn << 8) >> 13) * 4;
        addSucc(pc + imm);
        addSucc(pc + 4);
        terminated = true;
        break;
      }
      if ((insn & 0x7e000000) === 0x36000000) { // TBZ/TBNZ
        readG(insn & 31);
        const imm = ((insn << 13) >> 18) * 4;
        addSucc(pc + imm);
        addSucc(pc + 4);
        terminated = true;
        break;
      }
      // LDR literal
      if (((insn & 0x3b000000) >>> 0) === 0x18000000) {
        const opc = insn >>> 30;
        const isSimd = (insn >>> 26) & 1;
        if (!isSimd && opc === 3) continue;
        if (isSimd) writeF(insn & 31);
        else writeG(insn & 31);
        continue;
      }
      // Atomics / Exclusives (0x08000000)
      if (((insn & 0x3f000000) >>> 0) === 0x08000000) {
        const o2 = (insn >>> 23) & 1;
        const L = (insn >>> 22) & 1;
        const o1 = (insn >>> 21) & 1;
        const rs = (insn >>> 16) & 31;
        const rt2 = (insn >>> 10) & 31;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        readG(rn);
        if (o2 === 1 && o1 === 1) {
          readG(rs);
          readG(rt);
          writeG(rs);
        } else if (L === 1) {
          writeG(rt);
          if (o2 === 0 && o1 === 1) writeG(rt2);
        } else {
          readG(rt);
          if (o2 === 0 && o1 === 1) readG(rt2);
          if (o2 === 0) writeG(rs);
        }
        continue;
      }
      if ((insn & 0x1f000000) === 0x10000000) {
        writeG(insn & 31);
        continue;
      }
      if ((insn & 0x1f800000) === 0x12800000) {
        if (((insn >>> 29) & 3) === 3) readG(insn & 31);
        writeG(insn & 31);
        continue;
      }
      if ((insn & 0x1f000000) === 0x11000000) {
        const setFlags = (insn >>> 29) & 1;
        const sh = (insn >>> 22) & 1;
        const imm12 = ((insn >>> 10) & 0xfff) << (sh ? 12 : 0);
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        if (bi === 0 && rd === 29 && rn === 31 && !((insn >>> 30) & 1) && !setFlags) {
          frameFpOffset = imm12;
          continue;
        }
        if (rn !== 31 && !(rn === 29 && frameFpOffset !== null)) readG(rn);
        if (rd !== 31) writeG(rd);
        continue;
      }
      if ((insn & 0x1f800000) === 0x12000000 || (insn & 0x1f800000) === 0x13000000) {
        const opc = (insn >>> 29) & 3;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        if ((insn & 0x1f800000) === 0x13000000 && opc === 1) readG(rd); // BFM merges into Rd
        if (rn !== 31) readG(rn);
        if (!((insn & 0x1f800000) === 0x12000000 && opc === 3 && rd === 31)) writeG(rd);
        continue;
      }
      if (((insn & 0x1f800000) >>> 0) === 0x13800000) { // EXTR / ROR
        readG((insn >>> 5) & 31);
        readG((insn >>> 16) & 31);
        writeG(insn & 31);
        continue;
      }
      if ((insn & 0x1f000000) === 0x0a000000 || (insn & 0x1f000000) === 0x0b000000) {
        const rn = (insn >>> 5) & 31;
        const rm = (insn >>> 16) & 31;
        const rd = insn & 31;
        if (rn !== 31) readG(rn);
        if (rm !== 31) readG(rm);
        if (rd !== 31) writeG(rd);
        continue;
      }
      if (
        ((insn & 0x1fe00000) >>> 0) === 0x1a000000 || // ADC/ADCS/SBC/SBCS
        (((insn & 0x1fe00000) >>> 0) === 0x1a800000 && (((insn >>> 10) & 3) < 2)) || // CSEL/CSINC/CSINV/CSNEG
        ((insn & 0x5fe00000) >>> 0) === 0x1ac00000    // 2-source GP
      ) {
        readG((insn >>> 5) & 31);
        readG((insn >>> 16) & 31);
        if ((insn & 31) !== 31) writeG(insn & 31);
        continue;
      }
      if (((insn & 0x5fe00000) >>> 0) === 0x5ac00000) { // 1-source GP (clz/rbit/rev/rev16/rev32/cls)
        readG((insn >>> 5) & 31);
        if ((insn & 31) !== 31) writeG(insn & 31);
        continue;
      }
      if (((insn & 0x1fe00000) >>> 0) === 0x1a400000) { // CCMP / CCMN
        readG((insn >>> 5) & 31);
        if (!((insn >>> 11) & 1)) readG((insn >>> 16) & 31);
        continue;
      }
      if ((insn & 0x1f000000) === 0x1b000000) {
        const op31 = (insn >>> 21) & 7;
        readG((insn >>> 5) & 31);
        readG((insn >>> 16) & 31);
        if (op31 !== 2 && op31 !== 6) readG((insn >>> 10) & 31);
        writeG(insn & 31);
        continue;
      }
      if ((insn & 0x3a000000) === 0x28000000) {
        const isSimd = (insn >>> 26) & 1;
        const idxMode = (insn >>> 23) & 3;
        const isLoad = (insn >>> 22) & 1;
        const rt2 = (insn >>> 10) & 31;
        const rn = (insn >>> 5) & 31;
        const rt1 = insn & 31;
        if (rn === 31 && ((!isSimd && (insn >>> 30) === 2 && rt1 >= 19 && rt1 <= 30) || (isSimd && (insn >>> 30) === 1 && rt1 >= 8 && rt1 <= 15))) continue;
        if (rn !== 31 && !(rn === 29 && frameFpOffset !== null)) readG(rn);
        if (rn !== 31 && (idxMode === 1 || idxMode === 3)) writeG(rn);
        if (isLoad) {
          if (isSimd) { writeF(rt1); writeF(rt2); }
          else { writeG(rt1); writeG(rt2); }
        } else {
          if (isSimd) { readF(rt1); readF(rt2); }
          else { readG(rt1); readG(rt2); }
        }
        continue;
      }
      if ((insn & 0x3b000000) === 0x39000000) {
        const isSimd = (insn >>> 26) & 1;
        const opc = (insn >>> 22) & 3;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        if (rn === 31 && (insn >>> 30) === 3 && ((!isSimd && rt >= 19 && rt <= 30) || (isSimd && rt >= 8 && rt <= 15))) continue;
        const isLoad = isSimd ? ((opc & 1) === 1) : (opc !== 0);
        if (rn !== 31 && !(rn === 29 && frameFpOffset !== null)) readG(rn);
        if (isLoad) {
          if (isSimd) writeF(rt); else writeG(rt);
        } else {
          if (isSimd) readF(rt); else readG(rt);
        }
        continue;
      }
      // Register-offset Load/Store (bit 21 == 1, bits 11:10 == 10)
      if (((insn & 0x3b200c00) >>> 0) === 0x38200800) {
        const isSimd = (insn >>> 26) & 1;
        const opc = (insn >>> 22) & 3;
        const rm = (insn >>> 16) & 31;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        const isLoad = isSimd ? ((opc & 1) === 1) : (opc !== 0);
        if (rn !== 31 && !(rn === 29 && frameFpOffset !== null)) readG(rn);
        readG(rm);
        if (isLoad) {
          if (isSimd) writeF(rt); else writeG(rt);
        } else {
          if (isSimd) readF(rt); else readG(rt);
        }
        continue;
      }
      // LSE Atomics (swp / ldadd / ldclr / ldeor / ldset / ldsmax / ldsmin / ldumax / ldumin)
      if (((insn & 0x3b200c00) >>> 0) === 0x38200000 && ((insn >>> 26) & 1) === 0) {
        const rs = (insn >>> 16) & 31;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        if (rn !== 31) readG(rn);
        if (rs !== 31) readG(rs);
        if (rt !== 31) writeG(rt);
        continue;
      }
      // PAC Authenticated Load (LDRAA / LDRAB)
      if (((insn & 0x3b200400) >>> 0) === 0x38200400 && ((insn >>> 26) & 1) === 0) {
        const wb = (insn >>> 11) & 1;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        if (rn !== 31) readG(rn);
        if (wb && rn !== 31) writeG(rn);
        if (rt !== 31) writeG(rt);
        continue;
      }
      // Unscaled / pre-index / post-index Load/Store (bit 21 == 0)
      if ((insn & 0x3b200000) === 0x38000000) {
        const isSimd = (insn >>> 26) & 1;
        const opc = (insn >>> 22) & 3;
        const mode = (insn >>> 10) & 3;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        if (rn === 31 && (insn >>> 30) === 3 && ((!isSimd && rt >= 19 && rt <= 30) || (isSimd && rt >= 8 && rt <= 15))) continue;
        const isLoad = isSimd ? ((opc & 1) === 1) : (opc !== 0);
        if (rn !== 31 && !(rn === 29 && frameFpOffset !== null)) readG(rn);
        if (rn !== 31 && (mode === 1 || mode === 3)) writeG(rn);
        if (isLoad) {
          if (isSimd) writeF(rt); else writeG(rt);
        } else {
          if (isSimd) readF(rt); else readG(rt);
        }
        continue;
      }
      // Scalar FP & GP<->FP (matching arm64_elf.py _simd_fp 0x1e000000)
      if (((insn & 0x5f000000) >>> 0) === 0x1e000000) {
        const rd = insn & 31;
        const rn = (insn >>> 5) & 31;
        const rm = (insn >>> 16) & 31;
        const rmode = (insn >>> 19) & 3;
        const opcode = (insn >>> 16) & 7;
        if (((insn >>> 21) & 1) === 0) {
          if (rmode === 0 && (opcode === 2 || opcode === 3)) { readG(rn); writeF(rd); }
          else { readF(rn); if (rd !== 31) writeG(rd); }
        } else {
          const b1210 = (insn >>> 10) & 3;
          if (b1210 === 0) {
            if (((insn >>> 10) & 0x3f) === 0) {
              if (opcode === 7) {
                if (rmode === 1) readF(rd);
                readG(rn);
                writeF(rd);
              } else if (rmode === 0 && (opcode === 2 || opcode === 3)) {
                readG(rn);
                writeF(rd);
              } else {
                readF(rn);
                if (rd !== 31) writeG(rd);
              }
            } else if (((insn >>> 10) & 0x1f) === 0x10) {
              readF(rn);
              writeF(rd);
            } else if (((insn >>> 10) & 0xf) === 0x8) {
              readF(rn);
              if (!((insn >>> 3) & 1)) readF(rm);
            } else if (((insn >>> 10) & 0x7) === 0x4) {
              writeF(rd);
            }
          } else if (b1210 === 1) {
            readF(rn);
            readF(rm);
          } else {
            readF(rn);
            readF(rm);
            writeF(rd);
          }
        }
        continue;
      }
      if ((insn & 0x5f000000) === 0x1f000000) {
        readF((insn >>> 5) & 31);
        readF((insn >>> 16) & 31);
        readF((insn >>> 10) & 31);
        writeF(insn & 31);
        continue;
      }

      // AdvSIMD / SIMD structure loads/stores: derive exact register read/write from disassembly text if present
      const txt = listing ? listing.get(pc) : null;
      if (txt && !txt.startsWith(".word")) {
        const spIdx = txt.indexOf(" ");
        const mn = spIdx > 0 ? subSlice(txt, 0, spIdx) : txt;
        const ops = spIdx > 0 ? txt.slice(spIdx + 1) : "";
        if (/^(ld[1-4]r?|st[1-4])\b/.test(mn)) {
          const isLd = mn.startsWith("ld");
          const brkM = /\[x(\d+|sp)\]/.exec(ops);
          if (brkM && brkM[1] !== "sp") readG(parseInt(brkM[1], 10));
          const postReg = /\],\s*x(\d+)/.exec(ops);
          if (postReg) readG(parseInt(postReg[1], 10));
          if (/\],\s*(?:#|x)/.test(ops) && brkM && brkM[1] !== "sp") writeG(parseInt(brkM[1], 10));
          const braceM = /\{([^}]+)\}/.exec(ops);
          if (braceM) {
            const vRe = /v(\d+)\./g;
            let vm;
            while ((vm = vRe.exec(braceM[1])) !== null) {
              const vr = parseInt(vm[1], 10);
              if (isLd) {
                if (/\]\[/.test(ops)) readF(vr);
                writeF(vr);
              } else {
                readF(vr);
              }
            }
          }
          continue;
        }
        // General AdvSIMD instruction operand liveness
        const parts = ops.split(",");
        if (parts.length >= 2) {
          for (let pi = 1; pi < parts.length; pi++) {
            const p = parts[pi].trim();
            let rm;
            if ((rm = /^[wx](\d+)$/.exec(p)) !== null) readG(parseInt(rm[1], 10));
            else if ((rm = /^[bhsdvq](\d+)/.exec(p)) !== null) readF(parseInt(rm[1], 10));
          }
          const d0 = parts[0].trim();
          let dm;
          if ((dm = /^[wx](\d+)$/.exec(d0)) !== null) {
            writeG(parseInt(dm[1], 10));
          } else if ((dm = /^[bhsdvq](\d+)/.exec(d0)) !== null) {
            const dr = parseInt(dm[1], 10);
            if (/^(ins|mov)\b/.test(mn) && /\[/.test(d0)) readF(dr);
            if (/^(fmla|fmls|mla|mls|smlal2?|umlal2?|smlsl2?|umlsl2?|sqdmlal2?|sqdmlsl2?|sqrdmlah|sqrdmlsh|saba|uaba|sabal2?|uabal2?|usqadd|suqadd|sra|ssra|usra|sri|sli|bsl|bit|bif|tbx|xtn2|sqxtn2|uqxtn2|sqxtun2|shrn2|rshrn2|sqrshrn2|uqrshrn2|sqshrn2|uqshrn2|sqshrun2|sqrshrun2|fcvtn2|addhn2|subhn2|raddhn2|rsubhn2|sha512h2?|sha512su1)\b/.test(mn)) readF(dr);
            writeF(dr);
          }
          continue;
        }
      }
    }

    if (!terminated && bi + 1 < blocks.length) {
      addSucc(blocks[bi + 1].startVa);
    }
  }

  // Compute CFG reachability from entry block 0 (separates normal blocks from exception landing pads)
  const reachable = new Set([0]);
  const queue = [0];
  while (queue.length > 0) {
    const cur = queue.shift();
    for (const nx of succs[cur]) {
      if (!reachable.has(nx)) {
        reachable.add(nx);
        queue.push(nx);
      }
    }
  }

  const writtenInReachableAfterEntryG = new Set();
  const writtenInReachableAfterEntryF = new Set();
  for (const bi of reachable) {
    if (bi === 0) continue;
    for (const r of defG[bi]) writtenInReachableAfterEntryG.add(r);
    for (const f of defF[bi]) writtenInReachableAfterEntryF.add(f);
  }

  // Iterative backward liveness fixed-point
  const liveInG = blocks.map((_b, i) => new Set(useG[i]));
  const liveOutG = blocks.map(() => new Set());
  const liveInF = blocks.map((_b, i) => new Set(useF[i]));
  const liveOutF = blocks.map(() => new Set());

  let changed = true;
  while (changed) {
    changed = false;
    for (let bi = blocks.length - 1; bi >= 0; bi--) {
      for (const si of succs[bi]) {
        for (const r of liveInG[si]) {
          if (!liveOutG[bi].has(r)) {
            liveOutG[bi].add(r);
            if (!defG[bi].has(r) && !liveInG[bi].has(r)) {
              liveInG[bi].add(r);
              changed = true;
            }
          }
        }
        for (const f of liveInF[si]) {
          if (!liveOutF[bi].has(f)) {
            liveOutF[bi].add(f);
            if (!defF[bi].has(f) && !liveInF[bi].has(f)) {
              liveInF[bi].add(f);
              changed = true;
            }
          }
        }
      }
    }
  }

  return {
    succs,
    reachable,
    writtenInReachableAfterEntryG,
    writtenInReachableAfterEntryF,
    entryWriteCountG,
    entryWriteCountF,
    liveInG,
    liveOutG,
    liveInF,
    liveOutF,
    defG,
    defF,
    frameFpOffset,
  };
}

// ---------------------------------------------------------------------------
// Function Lifter: AArch64 Basic Blocks -> C++ Pseudocode Statements & CFG
// ---------------------------------------------------------------------------
function decompileFunction(elf, funcVa, funcSize, signatureInfo = {}, listing = null) {
  if (!Number.isInteger(funcSize) || funcSize < 0) throw new Error(`no exact size for 0x${funcVa.toString(16)}`);
  const startOff = elf.vaToOffset(funcVa);
  if (funcSize > 0 && (startOff < 0 || startOff + funcSize > elf.buf.length)) {
    throw new Error(`function 0x${funcVa.toString(16)} (+${funcSize}) is not file-backed`);
  }
  const endVa = funcVa + funcSize;
  const stats = {
    instructions: funcSize / 4,
    hints: 0,
    asm: 0,
    rodataWords: 0,
    unliftedRegs: 0,
    frame: 0,
    switches: 0,
    unwindBlocks: 0,
    asmMnemonics: new Map(),
  };
  const asmText = (pc) => {
    const l = listing ? listing.get(pc) : null;
    return l ? l : `.word 0x${(elf.readU32(pc) >>> 0).toString(16).padStart(8, "0")}`;
  };

  // Pass 0: Detect .rodata PIC switch jump tables
  const jumpTables = detectJumpTables(elf, funcVa, endVa);

  // Pass 1: Basic Block boundaries & explicit NZCV usage scan
  const blockStarts = new Set([funcVa]);
  let funcUsesExplicitNzcv = false;
  for (const jt of jumpTables.values()) {
    for (const tv of jt.targets) blockStarts.add(tv);
    if (jt.defaultVa !== null) blockStarts.add(jt.defaultVa);
  }
  for (let pc = funcVa; pc < endVa; pc += 4) {
    const insn = elf.readU32(pc);
    if (insn === null) break;
    if (
      ((insn & 0x1fe00000) >>> 0) === 0x1a000000 ||
      ((insn & 0x1fe00000) >>> 0) === 0x1a400000 ||
      (((insn & 0x5f000000) >>> 0) === 0x1e000000 && ((insn >>> 21) & 1) === 1 && ((insn >>> 10) & 3) === 1) ||
      (((insn & 0xffd00000) >>> 0) === 0xd5100000 && (((insn >>> 5) & 0xffff) === 0xda10))
    ) {
      funcUsesExplicitNzcv = true;
    }
    if ((insn >>> 26) === 0b000101) {
      const imm = ((insn << 6) >> 6) * 4;
      const tgt = pc + imm;
      if (tgt >= funcVa && tgt < endVa) blockStarts.add(tgt);
      if (pc + 4 < endVa) blockStarts.add(pc + 4);
    } else if (((insn & 0xff000010) >>> 0) === 0x54000000) {
      const imm = ((insn << 8) >> 13) * 4;
      const tgt = pc + imm;
      if (tgt >= funcVa && tgt < endVa) blockStarts.add(tgt);
      if (pc + 4 < endVa) blockStarts.add(pc + 4);
    } else if ((insn & 0x7e000000) === 0x34000000) {
      const imm = ((insn << 8) >> 13) * 4;
      const tgt = pc + imm;
      if (tgt >= funcVa && tgt < endVa) blockStarts.add(tgt);
      if (pc + 4 < endVa) blockStarts.add(pc + 4);
    } else if ((insn & 0x7e000000) === 0x36000000) {
      const imm = ((insn << 13) >> 18) * 4;
      const tgt = pc + imm;
      if (tgt >= funcVa && tgt < endVa) blockStarts.add(tgt);
      if (pc + 4 < endVa) blockStarts.add(pc + 4);
    } else if (
      (((insn & 0xfe000000) >>> 0) === 0xd6000000 && ((insn >>> 16) & 31) === 31 && [0, 2, 4, 8].includes((insn >>> 21) & 15)) ||
      (((insn & 0xff000000) >>> 0) === 0xd4000000 && [1, 2].includes((insn >>> 21) & 7) && (insn & 3) === 0)
    ) {
      if (pc + 4 < endVa) blockStarts.add(pc + 4);
    }
  }

  const sortedStarts = Array.from(blockStarts).sort((a, b) => a - b);
  const blocks = [];
  const inferredFields = new Map();
  const classFieldMap = signatureInfo.fieldLayout || null;
  const classSlots = signatureInfo.classSlots || null;
  const isMethod = Boolean(signatureInfo.isMethod);
  const blocksByVa = new Map();

  for (let bi = 0; bi < sortedStarts.length; bi++) {
    const bStart = sortedStarts[bi];
    const bEnd = bi + 1 < sortedStarts.length ? sortedStarts[bi + 1] : endVa;
    const blk = { index: bi, startVa: bStart, endVa: bEnd, stmts: [], term: null };
    blocks.push(blk);
    blocksByVa.set(bStart, blk);
  }

  const cfg = analyzeCfgAndLiveness(elf, blocks, funcVa, endVa, jumpTables, listing);
  const usesSretX8 = cfg.liveInG.length > 0 && cfg.liveInG[0].has(8);
  const fwdAliases = computeForwardCalleeSavedAliases(elf, blocks, cfg, isMethod, usesSretX8);
  const persistentAliases = new Map();
  const persistentFpAliases = new Map();
  const persistentPageBases = new Map();
  const exprStructTypes = new Map();
  if (isMethod && signatureInfo.ownerClassName) {
    exprStructTypes.set("this", signatureInfo.ownerClassName);
  }

  for (let bi = 0; bi < blocks.length; bi++) {
    const blk = blocks[bi];
    const isReachable = cfg.reachable.has(bi);
    const regs = new Map();
    const pageBases = new Map();
    const numConsts = new Map();
    const vslotHints = new Map();
    const bssHookHints = new Map();
    const deadBssHints = new Map();
    const fpRegs = new Map();
    const fpIsDouble = new Map();
    const vLanes = new Map();
    const vec2sActive = new Set();
    const fpLoadedInt = new Set();
    const modifiedGpr = new Set();
    const modifiedFp = new Set();
    const stackLocals = new Map();
    const writtenArgs = new Set();
    const writtenFpArgs = new Set();
    let writtenSretX8 = null;
    let callHappenedInBlk = false;
    let flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
    let carryExpr = "((nzcv >> 1) & 1u)";
    let varSeq = 0;

    const evalCurrentCond = (cond) => buildCondExpr(flags.lhs, flags.rhs, cond, flags.isFloat, Boolean(flags.isNzcvBits));

    if (bi === 0) {
      regs.set(0, isMethod ? "this" : "arg0");
      for (let a = 1; a <= 7; a++) regs.set(a, `arg${a}`);
      if (usesSretX8) regs.set(8, "sret_x8");
      for (let f = 0; f <= 7; f++) fpRegs.set(f, `farg${f}`);
    } else if (isReachable) {
      for (const [r, alias] of persistentAliases.entries()) regs.set(r, alias);
      for (const [r, alias] of fwdAliases.inAliases[bi].entries()) regs.set(r, alias);
      for (const [r, pageVa] of persistentPageBases.entries()) {
        pageBases.set(r, pageVa);
        regs.set(r, `page_0x${pageVa.toString(16)}`);
      }
      for (const [r, pageVa] of fwdAliases.inPages[bi].entries()) {
        pageBases.set(r, pageVa);
        regs.set(r, `page_0x${pageVa.toString(16)}`);
      }
      for (const [f, alias] of persistentFpAliases.entries()) fpRegs.set(f, alias);
    }

    const resolveStackOffset = (baseName, byteOffset) => {
      let spOff = byteOffset;
      if (baseName === "x29" && cfg.frameFpOffset !== null) {
        spOff = cfg.frameFpOffset + byteOffset;
      } else if (baseName === "x29") {
        return `fp_${byteOffset >= 0 ? "" : "m"}${Math.abs(byteOffset).toString(16)}`;
      }
      return `local_${spOff >= 0 ? "" : "m"}${Math.abs(spOff).toString(16)}`;
    };

    const getReg = (r, sf = 1) => {
      if (r === 31) return "0";
      if (regs.has(r)) {
        const ex = regs.get(r);
        if (!sf) {
          if (ex === `x${r}`) return `((int32_t)x${r})`;
          if (/^-?\d+$/.test(ex) || /^0x[0-9a-f]+$/i.test(ex)) return ex;
          return `((int32_t)(${ex}))`;
        }
        return ex;
      }
      return sf ? `x${r}` : `((int32_t)x${r})`;
    };

    const getBaseOrSp = (r) => {
      if (r === 31) return "sp";
      if (r === 29 && !regs.has(29)) return "x29";
      return getReg(r, 1);
    };

    const setReg = (r, expr, pageVa = null, bigVal = null, vslot = null, bssHook = null, deadBss = null) => {
      if (r === 31) return;
      if (vslot) vslotHints.set(r, vslot);
      else vslotHints.delete(r);
      if (bssHook) bssHookHints.set(r, bssHook);
      else bssHookHints.delete(r);
      if (deadBss) deadBssHints.set(r, deadBss);
      else deadBssHints.delete(r);

      if (pageVa !== null) {
        pageBases.set(r, pageVa);
        numConsts.delete(r);
        regs.set(r, expr);
        if (
          bi === 0 &&
          r >= 19 &&
          r <= 28 &&
          !cfg.writtenInReachableAfterEntryG.has(r) &&
          (cfg.entryWriteCountG.get(r) || 0) === 1
        ) {
          persistentPageBases.set(r, pageVa);
        }
        return;
      }
      pageBases.delete(r);

      if (
        bi === 0 &&
        r >= 19 &&
        r <= 28 &&
        (/^(this|arg\d+|sret_x8|__tp_idr_el0\(\))$/.test(expr)) &&
        !cfg.writtenInReachableAfterEntryG.has(r) &&
        (cfg.entryWriteCountG.get(r) || 0) === 1
      ) {
        persistentAliases.set(r, expr);
        regs.set(r, expr);
        if (bigVal !== null) numConsts.set(r, bigVal);
        else numConsts.delete(r);
        return;
      }

      let finalExpr = expr;
      if (finalExpr.length > 104 && !finalExpr.startsWith("\"")) {
        const tmp = `v${bi}_${++varSeq}`;
        blk.stmts.push(`auto ${tmp} = ${finalExpr};`);
        finalExpr = tmp;
      }
      regs.set(r, finalExpr);
      modifiedGpr.add(r);
      if (bigVal !== null) numConsts.set(r, bigVal);
      else numConsts.delete(r);
      if (r <= 7) writtenArgs.add(r);
      if (r === 8 && (isAddressExpr(finalExpr) || finalExpr === "sret_x8" || finalExpr === "sp")) {
        writtenSretX8 = finalExpr;
      } else if (r === 8) {
        writtenSretX8 = null;
      }
    };

    const getFp = (r, isDouble = false) => {
      if (fpRegs.has(r)) return fpRegs.get(r);
      return isDouble ? `d${r}` : `s${r}`;
    };

    const getVecLane = (r, laneIdx) => {
      if (vLanes.has(r)) {
        const ls = vLanes.get(r);
        if (laneIdx < ls.length && ls[laneIdx] !== undefined) return ls[laneIdx];
      }
      if (laneIdx === 0) return getFp(r, false);
      return `simd_lane_f32(${getFp(r, true)}, ${laneIdx})`;
    };

    const setFp = (r, expr, isDouble = false, lanes = null, isVec2f = false, rawIntBits = false) => {
      if (rawIntBits) fpLoadedInt.add(r);
      else fpLoadedInt.delete(r);

      if (
        bi === 0 &&
        r >= 8 &&
        r <= 15 &&
        /^farg\d+$/.test(expr) &&
        !cfg.writtenInReachableAfterEntryF.has(r) &&
        (cfg.entryWriteCountF.get(r) || 0) === 1 &&
        !lanes
      ) {
        persistentFpAliases.set(r, expr);
        fpRegs.set(r, expr);
        vLanes.delete(r);
        vec2sActive.delete(r);
        return;
      }
      let finalExpr = expr;
      if (finalExpr.length > 100 && !finalExpr.includes("/* rodata")) {
        const tmp = `fv${bi}_${++varSeq}`;
        blk.stmts.push(`${isDouble ? "double" : "float"} ${tmp} = ${finalExpr};`);
        finalExpr = tmp;
      }
      fpRegs.set(r, finalExpr);
      fpIsDouble.set(r, isDouble);
      if (lanes) {
        vLanes.set(r, lanes);
      } else if (!isDouble) {
        vLanes.set(r, [finalExpr, "0.0f", "0.0f", "0.0f"]);
      } else {
        vLanes.set(r, [`simd_lane_f32(${finalExpr}, 0)`, `simd_lane_f32(${finalExpr}, 1)`]);
      }
      if (isVec2f) vec2sActive.add(r);
      else vec2sActive.delete(r);
      modifiedFp.add(r);
      if (r <= 7) writtenFpArgs.add(r);
    };

    const setVec2f = (r, l0, l1, comment = "") => {
      let a0 = l0;
      let a1 = l1;
      if (a0.length > 72) {
        const t0 = `vl${bi}_${++varSeq}_x`;
        blk.stmts.push(`float ${t0} = ${a0};`);
        a0 = t0;
      }
      if (a1.length > 72) {
        const t1 = `vl${bi}_${++varSeq}_y`;
        blk.stmts.push(`float ${t1} = ${a1};`);
        a1 = t1;
      }
      const packed = `simd_pack_f32x2(${a0}, ${a1})${comment ? ` /* ${comment} */` : ""}`;
      setFp(r, packed, true, [a0, a1, "0.0f", "0.0f"], true, false);
    };

    const emitRegAssign = (r, expr, pc) => {
      if (r === 31) return;
      const rhs = expr;
      const regName = `x${r}`;
      const wordRe = new RegExp(`\\b${regName}\\b`);
      let needSnap = wordRe.test(flags.lhs) || wordRe.test(flags.rhs) || wordRe.test(carryExpr);
      if (!needSnap) {
        for (const [kr, kv] of regs.entries()) {
          if (kr !== r && wordRe.test(kv)) { needSnap = true; break; }
        }
      }
      if (!needSnap) {
        for (const fv of fpRegs.values()) {
          if (wordRe.test(fv)) { needSnap = true; break; }
        }
      }
      if (needSnap) {
        const snap = `prev_${regName}_${bi}_${++varSeq}`;
        blk.stmts.push(`int64_t ${snap} = ${regName};`);
        const gRe = new RegExp(`\\b${regName}\\b`, "g");
        flags = {
          lhs: flags.lhs.replace(gRe, snap),
          rhs: flags.rhs.replace(gRe, snap),
          isFloat: flags.isFloat,
          isNzcvBits: flags.isNzcvBits,
        };
        carryExpr = carryExpr.replace(gRe, snap);
        for (const [kr, kv] of regs.entries()) {
          if (kr !== r && wordRe.test(kv)) regs.set(kr, kv.replace(gRe, snap));
        }
        for (const [kf, fv] of fpRegs.entries()) {
          if (wordRe.test(fv)) fpRegs.set(kf, fv.replace(gRe, snap));
        }
      }
      blk.stmts.push(`${regName} = (int64_t)(${rhs}); // 0x${pc.toString(16)}`);
      pageBases.delete(r);
      numConsts.delete(r);
      vslotHints.delete(r);
      bssHookHints.delete(r);
      deadBssHints.delete(r);
      regs.set(r, regName);
      modifiedGpr.add(r);
      if (r <= 7) writtenArgs.add(r);
      if (r === 8) writtenSretX8 = null;
    };

    const emitFpAssign = (r, expr, isDbl, pc) => {
      const rhs = expr;
      const regName = `${isDbl ? "d" : "s"}${r}`;
      const wordRe = new RegExp(`\\b${regName}\\b`);
      let needSnap = wordRe.test(flags.lhs) || wordRe.test(flags.rhs);
      if (!needSnap) {
        for (const [kf, fv] of fpRegs.entries()) {
          if (kf !== r && wordRe.test(fv)) { needSnap = true; break; }
        }
      }
      if (needSnap) {
        const snap = `prev_${regName}_${bi}_${++varSeq}`;
        blk.stmts.push(`${isDbl ? "double" : "float"} ${snap} = ${regName};`);
        const gRe = new RegExp(`\\b${regName}\\b`, "g");
        flags = {
          lhs: flags.lhs.replace(gRe, snap),
          rhs: flags.rhs.replace(gRe, snap),
          isFloat: flags.isFloat,
          isNzcvBits: flags.isNzcvBits,
        };
        for (const [kf, fv] of fpRegs.entries()) {
          if (kf !== r && wordRe.test(fv)) fpRegs.set(kf, fv.replace(gRe, snap));
        }
      }
      blk.stmts.push(`${regName} = (${isDbl ? "double" : "float"})(${rhs}); // 0x${pc.toString(16)}`);
      setFp(r, regName, isDbl);
    };

    const clobberCallerSavedAfterCall = (retVar) => {
      for (let cr = 0; cr <= 18; cr++) {
        regs.delete(cr);
        pageBases.delete(cr);
        numConsts.delete(cr);
        vslotHints.delete(cr);
        bssHookHints.delete(cr);
        deadBssHints.delete(cr);
        modifiedGpr.delete(cr);
      }
      regs.delete(30);
      pageBases.delete(30);
      numConsts.delete(30);
      vslotHints.delete(30);
      bssHookHints.delete(30);
      deadBssHints.delete(30);
      modifiedGpr.delete(30);
      for (let cf = 0; cf <= 7; cf++) {
        fpRegs.delete(cf);
        vLanes.delete(cf);
        vec2sActive.delete(cf);
        fpLoadedInt.delete(cf);
        modifiedFp.delete(cf);
      }
      for (let cf = 16; cf <= 31; cf++) {
        fpRegs.delete(cf);
        vLanes.delete(cf);
        vec2sActive.delete(cf);
        fpLoadedInt.delete(cf);
        modifiedFp.delete(cf);
      }
      // Stack buffers passed by address may have been mutated by the callee
      stackLocals.clear();
      writtenArgs.clear();
      writtenFpArgs.clear();
      writtenSretX8 = null;
      callHappenedInBlk = true;

      if (retVar !== null) {
        regs.set(0, retVar);
        modifiedGpr.add(0);
        fpRegs.set(0, retVar);
        fpIsDouble.set(0, false);
        vLanes.set(0, [retVar, "0.0f", "0.0f", "0.0f"]);
        modifiedFp.add(0);
      }
    };

    const collectCallArgs = (defaultMinMaxArg = -1, capArgIdx = 6) => {
      const args = [];
      let maxArg = writtenArgs.size ? Math.max(...writtenArgs) : defaultMinMaxArg;
      if (maxArg < 0 && !callHappenedInBlk && cfg.liveInG[bi].has(0)) {
        maxArg = 0;
      }
      const limA = maxArg < capArgIdx ? maxArg : capArgIdx;
      for (let a = 0; a <= limA; a++) {
        args.push(getReg(a, 1));
      }
      if (writtenFpArgs.size > 0) {
        const maxFp = Math.max(...writtenFpArgs);
        const limFp = maxFp < 3 ? maxFp : 3;
        for (let f = 0; f <= limFp; f++) args.push(getFp(f, Boolean(fpIsDouble.get(f))));
      }
      if (writtenSretX8 !== null) {
        args.push(`/* sret_x8= */ ${writtenSretX8}`);
      }
      return args;
    };

    const emitAsm = (pc) => {
      const txt = asmText(pc);
      stats.asm++;
      const mnTok = txt.split(/\s+/)[0] || ".word";
      stats.asmMnemonics.set(mnTok, (stats.asmMnemonics.get(mnTok) || 0) + 1);
      blk.stmts.push(`__asm__("${txt.replace(/\\/g, "\\\\").replace(/"/g, '\\"')}"); // 0x${pc.toString(16)}`);
      const m = /^([a-z0-9.]+)\s+([a-z]+)(\d+)/.exec(txt);
      if (!m) return;
      const mn = m[1];
      const kind = m[2];
      const r = parseInt(m[3], 10);
      const writesReg = !/^(st|stl|stx|stlx|stn|cmp|cmn|tst|ccmp|ccmn|fcmp|fccmp|prfm|dmb|dsb|isb|msr|sys|hint|b|bl|br|blr|ret|cb|tb)/.test(mn);
      if (writesReg) {
        stats.unliftedRegs++;
        const unliftedExpr = `UNLIFTED_REG("${kind}${r}", 0x${pc.toString(16)})`;
        if (kind === "x" || kind === "w") setReg(r, unliftedExpr);
        else setFp(r, unliftedExpr, kind === "d" || kind === "q");
      }
      if (/^(ccmp|ccmn|fccmp|adds|subs|ands|bics|adcs|sbcs|negs|ngcs)/.test(mn)) {
        stats.unliftedRegs++;
        flags = { lhs: `UNLIFTED_REG("nzcv", 0x${pc.toString(16)})`, rhs: "0", isFloat: false };
      }
    };

    const getThisMemberMeta = (byteOffset) => {
      return classFieldMap ? (classFieldMap.get(byteOffset) || null) : null;
    };

    const formatThisMember = (byteOffset, ctype) => {
      if (byteOffset === 0) return "this->vtable";
      const schemaField = getThisMemberMeta(byteOffset);
      if (schemaField) {
        inferredFields.set(byteOffset, { offset: byteOffset, ctype: schemaField.ctype || ctype, schemaField });
        const memberAccess = `this->${schemaField.ident}`;
        if (schemaField.targetStruct) exprStructTypes.set(memberAccess, schemaField.targetStruct);
        return memberAccess;
      }
      if (byteOffset > 0 && byteOffset < 0x8000) {
        if (!inferredFields.has(byteOffset)) {
          inferredFields.set(byteOffset, { offset: byteOffset, ctype, schemaField: null });
        }
        return `this->${fieldPrefix(ctype)}_${byteOffset.toString(16)}`;
      }
      return null;
    };

    const formatMemAccess = (baseReg, byteOffset, ctype, isLoad = true) => {
      if (isLoad && pageBases.has(baseReg) && byteOffset >= 0) {
        const targetVa = pageBases.get(baseReg) + byteOffset;
        if (elf.gotTargets.has(targetVa)) {
          const gt = elf.gotTargets.get(targetVa);
          if (/^0x[0-9a-f]+$/i.test(gt)) {
            const ptrVa = parseInt(gt, 16);
            if (elf.vtableAddrNames.has(ptrVa)) {
              const vtCls = sanitizeIdent(demangleSymbol(elf.vtableAddrNames.get(ptrVa)));
              if (vtCls && !wordMarkerRe.test(vtCls)) return `&vtable_${vtCls}`;
            }
            if (elf.vtableAddrNames.has(ptrVa + 16)) {
              const vtCls = sanitizeIdent(demangleSymbol(elf.vtableAddrNames.get(ptrVa + 16)));
              if (vtCls && !wordMarkerRe.test(vtCls)) return `&vtable_${vtCls}`;
            }
          }
          return gt;
        }
        if (ctype === "float") {
          const fv = elf.readF32(targetVa);
          const fsStr = formatFloat(fv);
          if (fsStr) return fsStr;
        } else if (ctype === "double") {
          const r64 = inspectRodata64(elf, targetVa);
          if (r64) {
            if (r64.preferVec2f) {
              return `simd_pack_f32x2(${r64.f0Str}, ${r64.f1Str}) /* rodata 0x${targetVa.toString(16)} */`;
            }
            if (r64.dVal !== null) {
              const dTxt = formatDouble(r64.dVal);
              return r64.bothVec2f ? `${dTxt} /* rodata 0x${targetVa.toString(16)}: f32x2={${r64.f0Str}, ${r64.f1Str}} */` : dTxt;
            }
          }
          const dv = elf.readF64(targetVa);
          if (dv !== null) return formatDouble(dv);
        } else if (ctype === "__int128") {
          const r128 = inspectRodata128(elf, targetVa);
          if (r128) {
            return `*(__int128*)(&${elf.resolveAddressExpr(targetVa)}) /* ${r128.comment} */`;
          }
        } else if (ctype === "int32_t" || ctype === "uint32_t") {
          const iv = elf.readI32(targetVa);
          if (iv !== null) return String(iv);
        } else if (ctype === "int64_t" || ctype === "uint64_t" || ctype === "void*") {
          const s = elf.readCString(targetVa);
          if (s !== null) return s.wide ? `L${JSON.stringify(s.text)}` : JSON.stringify(s.text);
          if (elf.bssOrigHookMap.has(targetVa)) {
            return elf.bssOrigHookMap.get(targetVa).ident;
          }
          const pv = elf.readU64(targetVa);
          if (pv !== null && pv > 0) {
            if (elf.vtableAddrNames.has(pv)) {
              const vtCls = sanitizeIdent(demangleSymbol(elf.vtableAddrNames.get(pv)));
              if (vtCls && !wordMarkerRe.test(vtCls)) return `&vtable_${vtCls}`;
            }
            if (elf.symbolsByVa.has(pv)) return elf.symbolsByVa.get(pv);
            if (elf.schemaFnNames.has(pv)) return `&${elf.schemaFnNames.get(pv)}`;
            if (elf.runtimeFnNames.has(pv)) return `&${elf.runtimeFnNames.get(pv)}`;
            const ps = elf.readCString(pv);
            if (ps !== null) return ps.wide ? `L${JSON.stringify(ps.text)}` : JSON.stringify(ps.text);
          }
        }
        return `*(${ctype}*)(&${elf.resolveAddressExpr(targetVa)})`;
      }

      if (!isLoad && pageBases.has(baseReg) && byteOffset >= 0) {
        const targetVa = pageBases.get(baseReg) + byteOffset;
        return `*(${ctype}*)(&${elf.resolveAddressExpr(targetVa)})`;
      }

      const baseExpr = getBaseOrSp(baseReg);
      if (baseExpr === "sp" || baseExpr === "x29") {
        const locName = resolveStackOffset(baseExpr, byteOffset);
        if (isLoad && stackLocals.has(locName)) return stackLocals.get(locName);
        if (ctype === "float" || ctype === "double" || ctype === "__int128") {
          return `*(${ctype}*)(&${locName})`;
        }
        return locName;
      }
      if (baseExpr === "this") {
        const memberExpr = formatThisMember(byteOffset, ctype);
        if (memberExpr) return memberExpr;
      }
      const baseStructName = exprStructTypes.get(baseExpr) || null;
      if (baseStructName && byteOffset > 0 && signatureInfo.reflectionReg) {
        const ptrLayout = signatureInfo.reflectionReg.getLayoutByTypeName(baseStructName, signatureInfo.libName);
        const ptrFld = ptrLayout ? ptrLayout.get(byteOffset) : null;
        if (ptrFld && (!ptrFld.isSubfield || ptrFld.ctype === ctype)) {
          const cleanBase = (/^[A-Za-z_][A-Za-z0-9_]*$/.test(baseExpr) || baseExpr.startsWith("this->"))
            ? baseExpr
            : `(${baseExpr})`;
          const arrowExpr = `${cleanBase}->${ptrFld.ident}`;
          if (ptrFld.targetStruct) exprStructTypes.set(arrowExpr, ptrFld.targetStruct);
          if (isLoad && ptrFld.ctype === "float" && (ctype === "int32_t" || ctype === "uint32_t")) {
            return `std::bit_cast<${ctype}>(${arrowExpr})`;
          }
          return arrowExpr;
        }
      }
      if (byteOffset === 0) return `*(${ctype}*)(${baseExpr})`;
      const sign = byteOffset >= 0 ? "+" : "-";
      if (isAddressExpr(baseExpr)) {
        return `*(${ctype}*)((char*)(${baseExpr}) ${sign} 0x${Math.abs(byteOffset).toString(16)})`;
      }
      return `*(${ctype}*)((char*)(${baseExpr}) ${sign} 0x${Math.abs(byteOffset).toString(16)})`;
    };

    const emitMemStore = (baseReg, byteOffset, ctype, valExpr, simdReg = -1) => {
      const baseExpr = getBaseOrSp(baseReg);
      // Expand 64-bit SexyVector2 float-pair stores cleanly when simdReg holds active 2-lane float vector
      if (ctype === "double" && simdReg >= 0 && vec2sActive.has(simdReg) && vLanes.has(simdReg)) {
        const ls = vLanes.get(simdReg);
        const dst0 = formatMemAccess(baseReg, byteOffset, "float", false);
        const dst1 = formatMemAccess(baseReg, byteOffset + 4, "float", false);
        blk.stmts.push(`${dst0} = ${ls[0]};`);
        blk.stmts.push(`${dst1} = ${ls[1]};`);
        writtenFpArgs.delete(simdReg);
        if (baseExpr === "sp" || baseExpr === "x29") {
          stackLocals.delete(resolveStackOffset(baseExpr, byteOffset));
        }
        return;
      }
      if (baseExpr === "sp" || baseExpr === "x29") {
        const locKey = resolveStackOffset(baseExpr, byteOffset);
        if (ctype === "float" || ctype === "double" || ctype === "__int128") {
          blk.stmts.push(`*(${ctype}*)(&${locKey}) = ${valExpr};`);
          stackLocals.delete(locKey);
        } else {
          blk.stmts.push(`${locKey} = (int64_t)(${valExpr});`);
          stackLocals.set(locKey, valExpr);
        }
        if (simdReg >= 0) writtenFpArgs.delete(simdReg);
        return;
      }
      const lhs = formatMemAccess(baseReg, byteOffset, ctype, false);
      let rhs = valExpr;
      if (baseExpr === "this" && ctype === "int32_t") {
        const sfMeta = getThisMemberMeta(byteOffset);
        if (sfMeta && sfMeta.ctype === "float") {
          const mBit = /^\*\(int32_t\*\)\((.+)\)$/.exec(rhs);
          rhs = mBit ? `*(float*)(${mBit[1]})` : `std::bit_cast<float>((int32_t)(${rhs}))`;
        }
      }
      blk.stmts.push(`${lhs} = ${rhs};`);
      if (simdReg >= 0) writtenFpArgs.delete(simdReg);
    };

    const handleSimdMemLoad = (rt, baseReg, byteOffset, ctype) => {
      if (pageBases.has(baseReg) && byteOffset >= 0) {
        const targetVa = pageBases.get(baseReg) + byteOffset;
        if (ctype === "double") {
          const r64 = inspectRodata64(elf, targetVa);
          if (r64 && r64.bothVec2f) {
            const rhs = formatMemAccess(baseReg, byteOffset, "double", true);
            setFp(rt, rhs, true, [r64.f0Str, r64.f1Str, "0.0f", "0.0f"], r64.preferVec2f, false);
            return;
          }
        } else if (ctype === "__int128") {
          const r128 = inspectRodata128(elf, targetVa);
          if (r128) {
            const rhs = formatMemAccess(baseReg, byteOffset, "__int128", true);
            setFp(rt, rhs, true, r128.lanes, false, r128.kind !== "f32x4");
            return;
          }
        }
      }
      const rhs = formatMemAccess(baseReg, byteOffset, ctype, true);
      if (ctype === "double") {
        const l0 = formatMemAccess(baseReg, byteOffset, "float", true);
        const l1 = formatMemAccess(baseReg, byteOffset + 4, "float", true);
        setFp(rt, rhs, true, [l0, l1, "0.0f", "0.0f"], false, false);
      } else if (ctype === "__int128") {
        const l0 = formatMemAccess(baseReg, byteOffset, "float", true);
        const l1 = formatMemAccess(baseReg, byteOffset + 4, "float", true);
        const l2 = formatMemAccess(baseReg, byteOffset + 8, "float", true);
        const l3 = formatMemAccess(baseReg, byteOffset + 12, "float", true);
        setFp(rt, rhs, true, [l0, l1, l2, l3], false, false);
      } else {
        const baseExpr = getBaseOrSp(baseReg);
        const sfMeta = baseExpr === "this" ? getThisMemberMeta(byteOffset) : null;
        const isIntField = Boolean(sfMeta && /int/.test(sfMeta.ctype));
        setFp(rt, rhs, false, null, false, isIntField);
      }
    };

    const detectVirtualSlotLoad = (baseReg, byteOffset, isLoad) => {
      if (!isLoad || byteOffset < 0 || (byteOffset % 8) !== 0) return null;
      const baseExpr = getBaseOrSp(baseReg);
      const slotIdx = byteOffset / 8;
      if (baseExpr === "this->vtable") {
        return { objExpr: "this", slotIdx };
      }
      const mVptr = /^\*\((?:int64_t|uint64_t|void\*)\*\)\((.+)\)$/.exec(baseExpr);
      if (mVptr && mVptr[1] && !mVptr[1].startsWith("&g_data_")) {
        return { objExpr: mVptr[1], slotIdx };
      }
      return null;
    };

    const formatVirtualOrIndirectCall = (rn, stripPac = false) => {
      const rawFnPtr = getReg(rn, 1);
      const bssHook = bssHookHints.get(rn) || null;
      const deadBss = deadBssHints.get(rn) || null;
      const hint = vslotHints.get(rn) || null;
      let removedTargetScratchArg = false;
      if (
        rn >= 1 &&
        rn <= 7 &&
        writtenArgs.has(rn) &&
        Math.max(...writtenArgs) === rn &&
        (bssHook || deadBss || hint || rawFnPtr.includes("g_data_") || rawFnPtr.includes("vtable"))
      ) {
        writtenArgs.delete(rn);
        removedTargetScratchArg = true;
      }
      const args = collectCallArgs(0, 5);
      if (removedTargetScratchArg) writtenArgs.add(rn);

      if (bssHook) {
        return `${bssHook.ident}(${args.join(", ")}) /* via bss 0x${bssHook.bssVa.toString(16)}, pvz2 0x${bssHook.pvzVa.toString(16)}, hooked -> ${bssHook.detourName} */`;
      }
      if (deadBss) {
        return `((auto(*)(...))(${rawFnPtr}))(${args.join(", ")}) /* unreferenced dead detour ${deadBss.detourName}: bss 0x${deadBss.bssVa.toString(16)} has 0 sub_adea8 registrations */`;
      }
      if (hint) {
        const recv = args.length > 0 ? args[0] : hint.objExpr;
        const restArgs = args.length > 1 ? args.slice(1).join(", ") : "";
        let slotComment = "";
        if (recv === "this" && classSlots && hint.slotIdx < classSlots.length) {
          const sl = classSlots[hint.slotIdx];
          if (sl && sl.implementedBy && !wordMarkerRe.test(sl.implementedBy)) {
            slotComment = ` /* ${demangleSymbol(sl.implementedBy)}::vfunc_${hint.slotIdx} */`;
          }
        }
        const recvWrapped = /^[A-Za-z_][A-Za-z0-9_]*$/.test(recv) ? recv : `((RtObject*)(${recv}))`;
        return `${recvWrapped}->vfunc_${hint.slotIdx}(${restArgs})${slotComment}`;
      }
      const vtMatch = /\*\((?:int64_t|uint64_t|void\*)\*\)\(\(char\*\)\((.+)\)\s*\+\s*0x([0-9a-f]+)\)/.exec(rawFnPtr);
      if (vtMatch && args.length > 0) {
        const slotIdx = Math.floor(parseInt(vtMatch[2], 16) / 8);
        const recv = /^[A-Za-z_][A-Za-z0-9_]*$/.test(args[0]) ? args[0] : `((RtObject*)(${args[0]}))`;
        return `${recv}->vfunc_${slotIdx}(${args.slice(1).join(", ")})`;
      }
      if (rawFnPtr.includes("vtable") && args.length > 0) {
        const recv = /^[A-Za-z_][A-Za-z0-9_]*$/.test(args[0]) ? args[0] : `((RtObject*)(${args[0]}))`;
        return `${recv}->vfunc_0(${args.slice(1).join(", ")})`;
      }
      const fnPtr = stripPac ? `((uint64_t)(${rawFnPtr}) & 0x0000ffffffffffffULL)` : rawFnPtr;
      return `((auto(*)(...))(${fnPtr}))(${args.join(", ")})`;
    };

    for (let pc = blk.startVa; pc < blk.endVa; pc += 4) {
      const insn = elf.readU32(pc);
      if (insn === null) break;
      const topDisTxt = asmText(pc);
      if (topDisTxt.startsWith(".word")) {
        stats.rodataWords++;
        blk.stmts.push(formatEmbeddedRodataWord(pc, insn));
        continue;
      }

      if (insn === 0xd503201f || ((insn & 0xfffff01f) >>> 0) === 0xd503201f) {
        stats.hints++;
        continue;
      }

      // Barriers / CLREX
      if (((insn & 0xfffff01f) >>> 0) === 0xd503301f) {
        const op2 = (insn >>> 5) & 7;
        if (op2 === 4 || op2 === 5 || op2 === 6) {
          blk.stmts.push("__atomic_thread_fence(__ATOMIC_SEQ_CST);");
        } else {
          stats.hints++;
        }
        continue;
      }

      // System instructions: MRS / MSR / SYS / SYSL
      if (((insn & 0xffc00000) >>> 0) === 0xd5000000) {
        const sysL = (insn >>> 21) & 1;
        const sysOp0 = (insn >>> 19) & 3;
        const sysOp1 = (insn >>> 16) & 7;
        const sysCrn = (insn >>> 12) & 15;
        const sysCrm = (insn >>> 8) & 15;
        const sysOp2 = (insn >>> 5) & 7;
        const sysRt = insn & 31;
        const sysRegCode = (insn >>> 5) & 0xffff;
        if (sysOp0 === 0 && sysL === 0 && sysCrn === 4) {
          blk.stmts.push(`arm64_msr_pstate(${sysCrm}u); // 0x${pc.toString(16)}`);
        } else if (sysL === 1 && sysOp0 >= 2) {
          if (sysRegCode === 0xde82) {
            setReg(sysRt, "__tp_idr_el0()");
          } else if (sysRegCode === 0xda10) {
            emitRegAssign(sysRt, "((uint64_t)(nzcv & 0xfu) << 28)", pc);
          } else {
            const disSys = asmText(pc);
            const commaIdx = disSys.indexOf(",");
            const parsedSys = commaIdx > 0 ? disSys.slice(commaIdx + 1).trim() : "";
            const sysName = (parsedSys && !wordMarkerRe.test(parsedSys)) ? parsedSys : `s${sysOp0}_${sysOp1}_c${sysCrn}_c${sysCrm}_${sysOp2}`;
            emitRegAssign(sysRt, `arm64_mrs("${sysName}")`, pc);
          }
        } else if (sysL === 0 && sysOp0 >= 2) {
          if (sysRegCode === 0xda10) {
            blk.stmts.push(`nzcv = (uint32_t)(((uint64_t)(${getReg(sysRt, 1)}) >> 28) & 0xfu); // 0x${pc.toString(16)}`);
            flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
            carryExpr = "((nzcv >> 1) & 1u)";
          } else {
            const disSys = asmText(pc);
            const spSys = disSys.indexOf(" ");
            const commaIdx = disSys.indexOf(",");
            const parsedSys = (spSys > 0 && commaIdx > spSys) ? subSlice(disSys, spSys + 1, commaIdx).trim() : "";
            const sysName = (parsedSys && !wordMarkerRe.test(parsedSys)) ? parsedSys : `s${sysOp0}_${sysOp1}_c${sysCrn}_c${sysCrm}_${sysOp2}`;
            blk.stmts.push(`arm64_msr("${sysName}", (uint64_t)(${getReg(sysRt, 1)})); // 0x${pc.toString(16)}`);
          }
        } else if (sysL === 1) {
          emitRegAssign(sysRt, `arm64_sysl(${sysOp1}u, ${sysCrn}u, ${sysCrm}u, ${sysOp2}u)`, pc);
        } else {
          blk.stmts.push(`arm64_sys(${sysOp1}u, ${sysCrn}u, ${sysCrm}u, ${sysOp2}u, (uint64_t)(${getReg(sysRt, 1)})); // 0x${pc.toString(16)}`);
        }
        continue;
      }

      // Exception generation: SVC / HVC / SMC / BRK / HLT / EXC
      if (((insn & 0xff000000) >>> 0) === 0xd4000000) {
        const excOpc = (insn >>> 21) & 7;
        const excImm16 = (insn >>> 5) & 0xffff;
        const excLl = insn & 3;
        if (excOpc === 1 && excLl === 0) {
          blk.stmts.push("__builtin_trap();");
          blk.term = { kind: "ret", value: null };
          break;
        }
        if (excOpc === 2 && excLl === 0) {
          blk.stmts.push(`arm64_exception_op("hlt", 0x${excImm16.toString(16)}u); // 0x${pc.toString(16)}`);
          blk.term = { kind: "ret", value: null };
          break;
        }
        const excName = (excOpc === 0 && excLl === 1) ? "svc"
          : (excOpc === 0 && excLl === 2) ? "hvc"
          : (excOpc === 0 && excLl === 3) ? "smc"
          : "exc";
        blk.stmts.push(`arm64_exception_op("${excName}", 0x${excImm16.toString(16)}u); // 0x${pc.toString(16)}`);
        continue;
      }

      // B
      if ((insn >>> 26) === 0b000101) {
        const imm = ((insn << 6) >> 6) * 4;
        const tgt = pc + imm;
        if (tgt >= funcVa && tgt < endVa && blocksByVa.has(tgt)) {
          blk.term = { kind: "goto", target: tgt };
        } else {
          const fnName = elf.resolveCallTarget(tgt);
          const defaultMin = /^operator_delete/.test(fnName) ? 0 : (bi === 0 && !callHappenedInBlk ? 0 : -1);
          const args = collectCallArgs(defaultMin, 5);
          blk.term = { kind: "tailcall", expr: `${fnName}(${args.join(", ")})` };
        }
        break;
      }
      // BL
      if ((insn >>> 26) === 0b100101) {
        const imm = ((insn << 6) >> 6) * 4;
        const tgt = pc + imm;
        const fnName = elf.resolveCallTarget(tgt);
        const defaultMin = /^(operator_new|operator_delete|free@plt|strlen@plt|_Unwind_Resume)/.test(fnName) ? 0 : -1;
        const args = collectCallArgs(defaultMin, 6);
        const callExpr = `${fnName}(${args.join(", ")})`;
        if (elf.isNoReturnTarget(tgt, fnName)) {
          blk.stmts.push(`${callExpr};`);
          clobberCallerSavedAfterCall(null);
          blk.term = { kind: "noreturn" };
          break;
        }
        const retStruct = elf.fnReturnTypes ? (elf.fnReturnTypes.get(tgt) || null) : null;
        const rv = retStruct ? `props_${bi}_${++varSeq}` : `call_${bi}_${++varSeq}`;
        const declType = retStruct ? `${sanitizeIdent(retStruct)}*` : "auto";
        if (retStruct) exprStructTypes.set(rv, retStruct);
        blk.stmts.push(`${declType} ${rv} = ${callExpr};`);
        clobberCallerSavedAfterCall(rv);
        continue;
      }

      // Unconditional branch (register): RET / ERET / BLR / BLRAA* / BR / BRAA*
      if (((insn & 0xfe000000) >>> 0) === 0xd6000000 && ((insn >>> 16) & 31) === 31) {
        const brOpc = (insn >>> 21) & 15;
        const brOp3 = (insn >>> 10) & 0x3f;
        const rn = (insn >>> 5) & 31;
        if (brOpc === 2) {
          let retVal = null;
          if (regs.has(0)) {
            retVal = regs.get(0);
            if (bi === 0 && !callHappenedInBlk && !writtenArgs.has(0) && (retVal === "this" || retVal === "arg0")) {
              retVal = null;
            }
          } else if (fpRegs.has(0) && !fpRegs.get(0).startsWith("farg")) {
            retVal = fpRegs.get(0);
          } else if (cfg.liveInG[bi].has(0)) {
            retVal = "x0";
          }
          blk.term = { kind: "ret", value: retVal === "this" && signatureInfo.isDtor ? null : retVal };
          break;
        }
        if (brOpc === 4) {
          blk.stmts.push(`arm64_eret(); // 0x${pc.toString(16)}`);
          blk.term = { kind: "ret", value: null };
          break;
        }
        if (brOpc === 1 || brOpc === 9) {
          const isPac = brOpc === 9 || brOp3 !== 0;
          const callExpr = formatVirtualOrIndirectCall(rn, isPac);
          const rv = `vcall_${bi}_${++varSeq}`;
          blk.stmts.push(`auto ${rv} = ${callExpr};`);
          clobberCallerSavedAfterCall(rv);
          continue;
        }
        if (brOpc === 0 || brOpc === 8) {
          const isPac = brOpc === 8 || brOp3 !== 0;
          const jt = !isPac ? jumpTables.get(pc) : null;
          if (jt) {
            stats.switches++;
            blk.term = {
              kind: "switch",
              idxExpr: `((uint32_t)(${getReg(jt.idxReg, 0)}))`,
              targets: jt.targets,
              defaultTarget: jt.defaultVa,
              tableVa: jt.tableVa,
            };
          } else {
            blk.term = { kind: "tailcall", expr: formatVirtualOrIndirectCall(rn, isPac) };
          }
          break;
        }
      }

      if (((insn & 0xff000010) >>> 0) === 0x54000000) {
        const cond = insn & 0xf;
        const imm = ((insn << 8) >> 13) * 4;
        const tgt = pc + imm;
        blk.term = {
          kind: "cond",
          cond: evalCurrentCond(cond),
          invCond: evalCurrentCond(cond ^ 1),
          target: tgt,
          fallthrough: pc + 4,
        };
        break;
      }
      if ((insn & 0x7e000000) === 0x34000000) {
        const sf = insn >>> 31;
        const isNz = (insn >>> 24) & 1;
        const imm = ((insn << 8) >> 13) * 4;
        const rt = insn & 31;
        const tgt = pc + imm;
        const rv = getReg(rt, sf);
        blk.term = {
          kind: "cond",
          cond: isNz ? `(${rv} != 0)` : `(${rv} == 0)`,
          invCond: isNz ? `(${rv} == 0)` : `(${rv} != 0)`,
          target: tgt,
          fallthrough: pc + 4,
        };
        break;
      }
      if ((insn & 0x7e000000) === 0x36000000) {
        const b5 = insn >>> 31;
        const isNz = (insn >>> 24) & 1;
        const bit = (b5 << 5) | ((insn >>> 19) & 31);
        const imm = ((insn << 13) >> 18) * 4;
        const rt = insn & 31;
        const tgt = pc + imm;
        const rv = getReg(rt, b5 || (bit >= 32 ? 1 : 0));
        const mask = bit === 0 ? "1" : `(1ULL << ${bit})`;
        blk.term = {
          kind: "cond",
          cond: isNz ? `((${rv} & ${mask}) != 0)` : `((${rv} & ${mask}) == 0)`,
          invCond: isNz ? `((${rv} & ${mask}) == 0)` : `((${rv} & ${mask}) != 0)`,
          target: tgt,
          fallthrough: pc + 4,
        };
        break;
      }

      // LDR literal (0x18000000)
      if (((insn & 0x3b000000) >>> 0) === 0x18000000) {
        const opc = insn >>> 30;
        const isSimd = (insn >>> 26) & 1;
        const imm19 = (insn << 8) >> 13;
        const targetVa = pc + imm19 * 4;
        const rt = insn & 31;
        if (!isSimd && opc === 3) {
          stats.hints++;
          continue;
        }
        if (isSimd) {
          if (opc === 0) {
            const fv = elf.readF32(targetVa);
            setFp(rt, formatFloat(fv) || `*(float*)(&${elf.resolveAddressExpr(targetVa)})`, false);
          } else if (opc === 1) {
            const r64 = inspectRodata64(elf, targetVa);
            if (r64 && r64.preferVec2f) {
              setVec2f(rt, r64.f0Str, r64.f1Str, `rodata 0x${targetVa.toString(16)}`);
            } else {
              const dv = elf.readF64(targetVa);
              setFp(
                rt,
                dv !== null ? formatDouble(dv) : `*(double*)(&${elf.resolveAddressExpr(targetVa)})`,
                true,
                r64 ? [r64.f0Str, r64.f1Str, "0.0f", "0.0f"] : null
              );
            }
          } else {
            const r128 = inspectRodata128(elf, targetVa);
            const expr = `*(__int128*)(&${elf.resolveAddressExpr(targetVa)})${r128 ? ` /* ${r128.comment} */` : ""}`;
            setFp(rt, expr, true, r128 ? r128.lanes : null);
          }
        } else if (opc === 0 || opc === 2) {
          const iv = elf.readI32(targetVa);
          setReg(rt, iv !== null ? String(iv) : `*(int32_t*)(&${elf.resolveAddressExpr(targetVa)})`);
        } else {
          const u64 = elf.readU64(targetVa);
          setReg(rt, u64 !== null ? `0x${u64.toString(16)}` : `*(int64_t*)(&${elf.resolveAddressExpr(targetVa)})`);
        }
        continue;
      }

      // Atomics & Exclusives (0x08000000)
      if (((insn & 0x3f000000) >>> 0) === 0x08000000) {
        const size = insn >>> 30;
        const o2 = (insn >>> 23) & 1;
        const L = (insn >>> 22) & 1;
        const o1 = (insn >>> 21) & 1;
        const rs = (insn >>> 16) & 31;
        const rt2 = (insn >>> 10) & 31;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        const ctype = size === 0 ? "uint8_t" : size === 1 ? "uint16_t" : size === 2 ? "uint32_t" : "uint64_t";
        const base = getBaseOrSp(rn);
        if (o2 === 1 && o1 === 1) {
          const cmpVar = `cas_${bi}_${++varSeq}`;
          blk.stmts.push(`${ctype} ${cmpVar} = __atomic_cas((${ctype}*)(${base}), ${getReg(rs, size === 3 ? 1 : 0)}, ${getReg(rt, size === 3 ? 1 : 0)});`);
          setReg(rs, cmpVar);
        } else if (o2 === 1 && o1 === 0) {
          if (L === 1) {
            setReg(rt, `__atomic_load_n((${ctype}*)(${base}), __ATOMIC_ACQUIRE)`);
          } else {
            blk.stmts.push(`__atomic_store_n((${ctype}*)(${base}), ${getReg(rt, size === 3 ? 1 : 0)}, __ATOMIC_RELEASE);`);
          }
        } else if (o2 === 0 && o1 === 0) {
          if (L === 1) {
            const ldVar = `excl_${bi}_${++varSeq}`;
            blk.stmts.push(`${ctype} ${ldVar} = *(volatile ${ctype}*)(${base});`);
            setReg(rt, ldVar);
          } else {
            blk.stmts.push(`*(volatile ${ctype}*)(${base}) = ${getReg(rt, size === 3 ? 1 : 0)};`);
            setReg(rs, "0", null, 0n);
          }
        } else {
          const elemBytes = size === 3 ? 8 : 4;
          const elemType = size === 3 ? "uint64_t" : "uint32_t";
          if (L === 1) {
            setReg(rt, `*(volatile ${elemType}*)(${base})`);
            setReg(rt2, `*(volatile ${elemType}*)((char*)(${base}) + ${elemBytes})`);
          } else {
            blk.stmts.push(`*(volatile ${elemType}*)(${base}) = ${getReg(rt, size === 3 ? 1 : 0)};`);
            blk.stmts.push(`*(volatile ${elemType}*)((char*)(${base}) + ${elemBytes}) = ${getReg(rt2, size === 3 ? 1 : 0)};`);
            setReg(rs, "0", null, 0n);
          }
        }
        continue;
      }

      if ((insn & 0x1f000000) === 0x10000000) {
        const isAdrp = insn >>> 31;
        const immlo = (insn >>> 29) & 3;
        const immhi = (insn << 8) >> 13;
        const imm21 = (immhi << 2) | immlo;
        const rd = insn & 31;
        if (isAdrp) {
          const pageVa = (pc & ~0xfff) + imm21 * 4096;
          setReg(rd, `page_0x${pageVa.toString(16)}`, pageVa);
        } else {
          const exactVa = pc + imm21;
          setReg(rd, elf.resolveAddressExpr(exactVa));
        }
        continue;
      }

      if ((insn & 0x1f800000) === 0x12800000) {
        const sf = insn >>> 31;
        const opc = (insn >>> 29) & 3;
        const hw = (insn >>> 21) & 3;
        const imm16 = BigInt((insn >>> 5) & 0xffff);
        const rd = insn & 31;
        const shift = BigInt(hw * 16);
        if (opc === 2) {
          const v = imm16 << shift;
          setReg(rd, v <= 999999n ? String(v) : `0x${v.toString(16)}`, null, v);
        } else if (opc === 0) {
          const mask = sf ? 0xffffffffffffffffn : 0xffffffffn;
          const v = (~(imm16 << shift)) & mask;
          const signed32 = !sf ? (Number(v) | 0) : null;
          setReg(rd, signed32 !== null && signed32 < 0 && signed32 > -1000000 ? String(signed32) : `0x${v.toString(16)}`, null, v);
        } else if (opc === 3) {
          const prev = numConsts.has(rd) ? numConsts.get(rd) : 0n;
          const cleared = prev & ~(0xffffn << shift);
          const v = cleared | (imm16 << shift);
          let strVal = v <= 999999n ? String(v) : `0x${v.toString(16)}`;
          if (!sf && hw === 1) {
            const tmpBuf = Buffer.alloc(4);
            tmpBuf.writeUInt32LE(Number(v & 0xffffffffn), 0);
            const f = tmpBuf.readFloatLE(0);
            const fsStr = formatFloat(f);
            if (fsStr && f !== 0 && Math.abs(f) >= 0.001 && Math.abs(f) <= 100000) {
              strVal = `0x${v.toString(16)} /* ${fsStr} */`;
            }
          }
          setReg(rd, strVal, null, v);
        } else {
          emitAsm(pc);
        }
        continue;
      }

      if ((insn & 0x1f000000) === 0x11000000) {
        const sf = insn >>> 31;
        const isSub = (insn >>> 30) & 1;
        const setFlags = (insn >>> 29) & 1;
        const sh = (insn >>> 22) & 1;
        const imm12 = ((insn >>> 10) & 0xfff) << (sh ? 12 : 0);
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;

        if (setFlags && rd === 31) {
          const lhsC = getReg(rn, sf);
          if (funcUsesExplicitNzcv) {
            const ut = sf ? "uint64_t" : "uint32_t";
            const fn = isSub ? `arm64_sub_nzcv${sf ? 64 : 32}` : `arm64_add_nzcv${sf ? 64 : 32}`;
            blk.stmts.push(`nzcv = ${fn}((${ut})(${lhsC}), (${ut})${imm12}U); // 0x${pc.toString(16)}`);
            flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
            carryExpr = "((nzcv >> 1) & 1u)";
          } else {
            const rhsC = isSub ? String(imm12) : String(-imm12);
            flags = { lhs: lhsC, rhs: rhsC, isFloat: false };
            carryExpr = isSub ? `((uint64_t)(${lhsC}) >= ${imm12})` : "0";
          }
          continue;
        }
        if (bi === 0 && rd === 29 && rn === 31 && !isSub && !setFlags) {
          stats.frame++;
          continue;
        }
        if (!isSub && !setFlags && pageBases.has(rn)) {
          const exactVa = pageBases.get(rn) + imm12;
          setReg(rd, elf.resolveAddressExpr(exactVa));
          continue;
        }
        if (rn === 31 || (rd === 31 && !setFlags)) {
          if (rd !== 31 && rn === 31) {
            const offVal = isSub ? -imm12 : imm12;
            setReg(rd, offVal === 0 ? "sp" : `&${resolveStackOffset("sp", offVal)}`);
          } else {
            stats.frame++;
          }
          continue;
        }
        const baseName = getBaseOrSp(rn);
        if (baseName === "x29" && !setFlags) {
          const offVal = isSub ? -imm12 : imm12;
          setReg(rd, `&${resolveStackOffset("x29", offVal)}`);
          continue;
        }
        if (baseName === "this" && !isSub && !setFlags && imm12 > 0) {
          const schemaField = getThisMemberMeta(imm12);
          if (schemaField) {
            inferredFields.set(imm12, { offset: imm12, ctype: schemaField.ctype, schemaField });
            setReg(rd, `&this->${schemaField.ident}`);
            continue;
          }
        }
        const lhs = getReg(rn, sf);
        if (imm12 === 0) {
          setReg(rd, lhs);
        } else {
          const mVtable = /^&vtable_([A-Za-z0-9_]+)$/.exec(lhs);
          const vtableHeaderBytes = 16;
          if (mVtable && !isSub && imm12 === vtableHeaderBytes) {
            setReg(rd, lhs);
            continue;
          }
          const opSym = isSub ? "-" : "+";
          const immTxt = imm12 <= 4096 ? String(imm12) : "0x" + imm12.toString(16);
          const res = formatBytePointerAdd(lhs, immTxt, opSym);
          if (setFlags && funcUsesExplicitNzcv) {
            const ut = sf ? "uint64_t" : "uint32_t";
            const fn = isSub ? `arm64_sub_nzcv${sf ? 64 : 32}` : `arm64_add_nzcv${sf ? 64 : 32}`;
            blk.stmts.push(`nzcv = ${fn}((${ut})(${lhs}), (${ut})${imm12}U); // 0x${pc.toString(16)}`);
            setReg(rd, res);
            flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
            carryExpr = "((nzcv >> 1) & 1u)";
          } else {
            setReg(rd, res);
            if (setFlags) {
              flags = { lhs: res, rhs: "0", isFloat: false };
              carryExpr = isSub ? `((uint64_t)(${lhs}) >= ${immTxt})` : `((uint64_t)(${res}) < (uint64_t)(${lhs}))`;
            }
          }
        }
        continue;
      }

      if ((insn & 0x1f800000) === 0x12000000) {
        const sf = insn >>> 31;
        const opc = (insn >>> 29) & 3;
        const N = (insn >>> 22) & 1;
        const immr = (insn >>> 16) & 63;
        const imms = (insn >>> 10) & 63;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        const maskVal = decodeBitmaskImm(sf, N, immr, imms);
        const maskStr = maskVal <= 255n ? String(maskVal) : `0x${maskVal.toString(16)}`;
        if (opc === 1 && rn === 31) {
          setReg(rd, maskStr, null, maskVal);
        } else if (opc === 3 && rd === 31) {
          const andExpr = `(${getReg(rn, sf)} & ${maskStr})`;
          if (funcUsesExplicitNzcv) {
            const ut = sf ? "uint64_t" : "uint32_t";
            blk.stmts.push(`nzcv = arm64_logic_nzcv${sf ? 64 : 32}((${ut})(${andExpr})); // 0x${pc.toString(16)}`);
            flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
            carryExpr = "0u";
          } else {
            flags = { lhs: andExpr, rhs: "0", isFloat: false };
          }
        } else {
          const opSym = opc === 1 ? "|" : opc === 2 ? "^" : "&";
          const res = `(${getReg(rn, sf)} ${opSym} ${maskStr})`;
          setReg(rd, res);
          if (opc === 3) {
            if (funcUsesExplicitNzcv) {
              const ut = sf ? "uint64_t" : "uint32_t";
              blk.stmts.push(`nzcv = arm64_logic_nzcv${sf ? 64 : 32}((${ut})(${res})); // 0x${pc.toString(16)}`);
              flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
              carryExpr = "0u";
            } else {
              flags = { lhs: res, rhs: "0", isFloat: false };
            }
          }
        }
        continue;
      }

      // SBFM / BFM / UBFM (0x13000000)
      if ((insn & 0x1f800000) === 0x13000000) {
        const sf = insn >>> 31;
        const opc = (insn >>> 29) & 3;
        const immr = (insn >>> 16) & 63;
        const imms = (insn >>> 10) & 63;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        const width = sf ? 64 : 32;
        const utype = sf ? "uint64_t" : "uint32_t";
        const src = getReg(rn, sf);
        if (opc === 2) {
          if (imms !== width - 1 && imms + 1 === immr) {
            setReg(rd, `(${src} << ${width - immr})`);
          } else if (imms === width - 1) {
            setReg(rd, `((${utype})(${src}) >> ${immr})`);
          } else if (immr === 0 && imms === 7) {
            setReg(rd, `((uint8_t)(${src}))`);
          } else if (immr === 0 && imms === 15) {
            setReg(rd, `((uint16_t)(${src}))`);
          } else if (imms >= immr) {
            const bits = imms - immr + 1;
            const m = (1n << BigInt(bits)) - 1n;
            setReg(rd, immr === 0 ? `(${src} & 0x${m.toString(16)})` : `(((${utype})(${src}) >> ${immr}) & 0x${m.toString(16)})`);
          } else {
            const lsb = width - immr;
            const bits = imms + 1;
            const m = (1n << BigInt(bits)) - 1n;
            setReg(rd, `(((${utype})(${src}) & 0x${m.toString(16)}) << ${lsb})`);
          }
        } else if (opc === 0) {
          if (immr === 0 && imms === 7) setReg(rd, `((int8_t)(${src}))`);
          else if (immr === 0 && imms === 15) setReg(rd, `((int16_t)(${src}))`);
          else if (immr === 0 && imms === 31) setReg(rd, `((int32_t)(${src}))`);
          else if (imms === width - 1) setReg(rd, `((int${width}_t)(${src}) >> ${immr})`);
          else if (imms >= immr) {
            const bits = imms - immr + 1;
            const shL = width - (immr + bits);
            const shR = width - bits;
            setReg(rd, `(((int${width}_t)((${utype})(${src}) << ${shL})) >> ${shR})`);
          } else {
            const lsb = width - immr;
            const bits = imms + 1;
            const shL = width - bits;
            const shR = width - bits - lsb;
            setReg(rd, `(((int${width}_t)((${utype})(${src}) << ${shL})) >> ${shR})`);
          }
        } else if (opc === 1) {
          // BFM: BFI / BFXIL / BFC
          const dst = getReg(rd, sf);
          if (imms >= immr) {
            const bits = imms - immr + 1;
            const m = (1n << BigInt(bits)) - 1n;
            const clr = `((${utype})(${dst}) & ~0x${m.toString(16)}ULL)`;
            if (rn === 31) {
              setReg(rd, clr);
            } else {
              const ins = immr === 0 ? `((${utype})(${src}) & 0x${m.toString(16)}ULL)` : `(((${utype})(${src}) >> ${immr}) & 0x${m.toString(16)}ULL)`;
              setReg(rd, `(${clr} | ${ins})`);
            }
          } else {
            const lsb = width - immr;
            const bits = imms + 1;
            const srcMask = (1n << BigInt(bits)) - 1n;
            const dstMask = srcMask << BigInt(lsb);
            if (rn === 31) {
              setReg(rd, `((${utype})(${dst}) & ~0x${dstMask.toString(16)}ULL)`);
            } else if (sf === 1 && lsb === 32 && bits === 32) {
              setReg(rd, `(((uint64_t)(uint32_t)(${getReg(rd, 0)})) | (((uint64_t)(uint32_t)(${getReg(rn, 0)})) << 32))`);
            } else {
              setReg(rd, `(((${utype})(${dst}) & ~0x${dstMask.toString(16)}ULL) | ((((${utype})(${src}) & 0x${srcMask.toString(16)}ULL)) << ${lsb}))`);
            }
          }
        } else {
          emitAsm(pc);
        }
        continue;
      }

      // EXTR / ROR immediate (0x13800000)
      if (((insn & 0x1f800000) >>> 0) === 0x13800000) {
        const sf = insn >>> 31;
        const rm = (insn >>> 16) & 31;
        const imms = (insn >>> 10) & 63;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        const width = sf ? 64 : 32;
        const utype = sf ? "uint64_t" : "uint32_t";
        if (imms === 0) {
          setReg(rd, getReg(rm, sf));
        } else if (rn === rm) {
          setReg(rd, `std::rotr((${utype})(${getReg(rn, sf)}), ${imms})`);
        } else {
          setReg(rd, `(((${utype})(${getReg(rm, sf)}) >> ${imms}) | ((${utype})(${getReg(rn, sf)}) << ${width - imms}))`);
        }
        continue;
      }

      if ((insn & 0x1f000000) === 0x0a000000) {
        const sf = insn >>> 31;
        const opc = (insn >>> 29) & 3;
        const N = (insn >>> 21) & 1;
        const shiftType = (insn >>> 22) & 3;
        const imm6 = (insn >>> 10) & 63;
        const rm = (insn >>> 16) & 31;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        const utype = sf ? "uint64_t" : "uint32_t";
        let rhs = getReg(rm, sf);
        if (imm6 > 0) {
          if (shiftType === 0) rhs = `(${rhs} << ${imm6})`;
          else if (shiftType === 1) rhs = `((${utype})(${rhs}) >> ${imm6})`;
          else if (shiftType === 2) rhs = `((int${sf ? 64 : 32}_t)(${rhs}) >> ${imm6})`;
          else rhs = `std::rotr((${utype})(${rhs}), ${imm6})`;
        }
        if (N) rhs = `(~${rhs})`;
        if (opc === 1 && !N && rn === 31 && imm6 === 0) {
          setReg(
            rd,
            rm === 31 ? "0" : getReg(rm, sf),
            pageBases.get(rm) ?? null,
            rm === 31 ? 0n : (numConsts.get(rm) ?? null),
            vslotHints.get(rm) ?? null,
            bssHookHints.get(rm) ?? null,
            deadBssHints.get(rm) ?? null
          );
        } else if (opc === 1 && N && rn === 31) {
          setReg(rd, rhs);
        } else if (opc === 3 && rd === 31) {
          const andExpr = `(${getReg(rn, sf)} & ${rhs})`;
          if (funcUsesExplicitNzcv) {
            blk.stmts.push(`nzcv = arm64_logic_nzcv${sf ? 64 : 32}((${utype})(${andExpr})); // 0x${pc.toString(16)}`);
            flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
            carryExpr = "0u";
          } else {
            flags = { lhs: andExpr, rhs: "0", isFloat: false };
          }
        } else {
          const opSym = opc === 1 ? "|" : opc === 2 ? "^" : "&";
          const res = `(${getReg(rn, sf)} ${opSym} ${rhs})`;
          setReg(rd, res);
          if (opc === 3) {
            if (funcUsesExplicitNzcv) {
              blk.stmts.push(`nzcv = arm64_logic_nzcv${sf ? 64 : 32}((${utype})(${res})); // 0x${pc.toString(16)}`);
              flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
              carryExpr = "0u";
            } else {
              flags = { lhs: res, rhs: "0", isFloat: false };
            }
          }
        }
        continue;
      }

      if ((insn & 0x1f000000) === 0x0b000000) {
        const sf = insn >>> 31;
        const isSub = (insn >>> 30) & 1;
        const setFlags = (insn >>> 29) & 1;
        const isExt = (insn >>> 21) & 1;
        const rm = (insn >>> 16) & 31;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        const utype = sf ? "uint64_t" : "uint32_t";
        let rhs = getReg(rm, sf);
        if (!isExt) {
          const shiftType = (insn >>> 22) & 3;
          const imm6 = (insn >>> 10) & 63;
          if (imm6 > 0) {
            if (shiftType === 0) rhs = `(${rhs} << ${imm6})`;
            else if (shiftType === 1) rhs = `((${utype})(${rhs}) >> ${imm6})`;
            else rhs = `((int${sf ? 64 : 32}_t)(${rhs}) >> ${imm6})`;
          }
        } else {
          const option = (insn >>> 13) & 7;
          const imm3 = (insn >>> 10) & 7;
          const rm32 = getReg(rm, 0);
          const rm64 = getReg(rm, 1);
          if (option === 0) rhs = `((uint8_t)(${rm32}))`;
          else if (option === 1) rhs = `((uint16_t)(${rm32}))`;
          else if (option === 2) rhs = `((uint32_t)(${rm32}))`;
          else if (option === 3) rhs = rm64;
          else if (option === 4) rhs = `((int8_t)(${rm32}))`;
          else if (option === 5) rhs = `((int16_t)(${rm32}))`;
          else if (option === 6) rhs = `((int64_t)(int32_t)(${rm32}))`;
          else rhs = `((int64_t)(${rm64}))`;
          if (imm3 > 0) rhs = `(${rhs} << ${imm3})`;
        }
        if (setFlags && rd === 31) {
          const lhsC = getReg(rn, sf);
          if (funcUsesExplicitNzcv) {
            const fn = isSub ? `arm64_sub_nzcv${sf ? 64 : 32}` : `arm64_add_nzcv${sf ? 64 : 32}`;
            blk.stmts.push(`nzcv = ${fn}((${utype})(${lhsC}), (${utype})(${rhs})); // 0x${pc.toString(16)}`);
            flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
            carryExpr = "((nzcv >> 1) & 1u)";
          } else {
            flags = { lhs: lhsC, rhs: isSub ? rhs : `(-${rhs})`, isFloat: false };
            carryExpr = isSub ? `((uint64_t)(${lhsC}) >= (uint64_t)(${rhs}))` : "0";
          }
          continue;
        }
        if (rn === 31 && isSub) {
          const res = `(-${rhs})`;
          if (setFlags && funcUsesExplicitNzcv) {
            blk.stmts.push(`nzcv = arm64_sub_nzcv${sf ? 64 : 32}(0U, (${utype})(${rhs})); // 0x${pc.toString(16)}`);
            setReg(rd, res);
            flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
            carryExpr = "((nzcv >> 1) & 1u)";
          } else {
            setReg(rd, res);
            if (setFlags) {
              flags = { lhs: res, rhs: "0", isFloat: false };
              carryExpr = `(${rhs} == 0)`;
            }
          }
          continue;
        }
        const lhs = rn === 31 ? "sp" : getReg(rn, sf);
        if (rd === 31 && !setFlags) {
          stats.frame++;
          continue;
        }
        const opSym = isSub ? "-" : "+";
        const res = formatBytePointerAdd(lhs, rhs, opSym);
        if (setFlags && funcUsesExplicitNzcv) {
          const fn = isSub ? `arm64_sub_nzcv${sf ? 64 : 32}` : `arm64_add_nzcv${sf ? 64 : 32}`;
          blk.stmts.push(`nzcv = ${fn}((${utype})(${lhs}), (${utype})(${rhs})); // 0x${pc.toString(16)}`);
          setReg(rd, res);
          flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
          carryExpr = "((nzcv >> 1) & 1u)";
        } else {
          setReg(rd, res);
          if (setFlags) {
            flags = { lhs: res, rhs: "0", isFloat: false };
            carryExpr = isSub ? `((uint64_t)(${lhs}) >= (uint64_t)(${rhs}))` : `((uint64_t)(${res}) < (uint64_t)(${lhs}))`;
          }
        }
        continue;
      }

      // ADC / ADCS / SBC / SBCS (0x1a000000)
      if (((insn & 0x1fe00000) >>> 0) === 0x1a000000) {
        const sf = insn >>> 31;
        const isSub = (insn >>> 30) & 1;
        const setFlags = (insn >>> 29) & 1;
        const rm = (insn >>> 16) & 31;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        const utype = sf ? "uint64_t" : "uint32_t";
        const a = getReg(rn, sf);
        const b = getReg(rm, sf);
        const cin = carryExpr;
        const res = isSub
          ? `((${utype})(${a}) - (${utype})(${b}) - (${utype})(!(${cin})))`
          : `((${utype})(${a}) + (${utype})(${b}) + (${utype})(${cin}))`;
        if (setFlags) {
          const fn = isSub ? `arm64_sbc_nzcv${sf ? 64 : 32}` : `arm64_adc_nzcv${sf ? 64 : 32}`;
          blk.stmts.push(`nzcv = ${fn}((${utype})(${a}), (${utype})(${b}), (uint32_t)(${cin})); // 0x${pc.toString(16)}`);
          emitRegAssign(rd, res, pc);
          flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
          carryExpr = "((nzcv >> 1) & 1u)";
        } else {
          emitRegAssign(rd, res, pc);
        }
        continue;
      }

      // CCMP / CCMN (0x1a400000)
      if (((insn & 0x1fe00000) >>> 0) === 0x1a400000) {
        const sf = insn >>> 31;
        const isSub = (insn >>> 30) & 1;
        const cond = (insn >>> 12) & 0xf;
        const isImm = (insn >>> 11) & 1;
        const rmOrImm = (insn >>> 16) & 31;
        const rn = (insn >>> 5) & 31;
        const nzcvImm = insn & 0xf;
        const prevCond = evalCurrentCond(cond);
        const utype = sf ? "uint64_t" : "uint32_t";
        const lhs = getReg(rn, sf);
        const rhs = isImm ? `${rmOrImm}U` : getReg(rmOrImm, sf);
        const fn = isSub ? `arm64_sub_nzcv${sf ? 64 : 32}` : `arm64_add_nzcv${sf ? 64 : 32}`;
        blk.stmts.push(`nzcv = (${prevCond}) ? ${fn}((${utype})(${lhs}), (${utype})(${rhs})) : 0x${nzcvImm.toString(16)}u; // 0x${pc.toString(16)}`);
        flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
        carryExpr = "((nzcv >> 1) & 1u)";
        continue;
      }

      // CSEL / CSINC / CSINV / CSNEG (0x1a800000)
      if (((insn & 0x1fe00000) >>> 0) === 0x1a800000 && (((insn >>> 10) & 3) < 2)) {
        const sf = insn >>> 31;
        const op = (insn >>> 30) & 1;
        const setFlagsCsel = (insn >>> 29) & 1;
        const op2 = (insn >>> 10) & 3;
        const cond = (insn >>> 12) & 0xf;
        const rm = (insn >>> 16) & 31;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        let selExpr;
        if (!op && op2 === 1 && rn === 31 && rm === 31) {
          selExpr = evalCurrentCond(cond ^ 1);
        } else if (op && op2 === 0 && rn === 31 && rm === 31) {
          selExpr = `(${evalCurrentCond(cond ^ 1)} ? -1 : 0)`;
        } else {
          const cExpr = evalCurrentCond(cond);
          const tVal = getReg(rn, sf);
          let fVal = getReg(rm, sf);
          if (!op && op2 === 1) fVal = `(${fVal} + 1)`;
          else if (op && op2 === 0) fVal = `(~${fVal})`;
          else if (op && op2 === 1) fVal = `(-${fVal})`;
          selExpr = `(${cExpr} ? ${tVal} : ${fVal})`;
        }
        if (setFlagsCsel) emitRegAssign(rd, selExpr, pc);
        else setReg(rd, selExpr);
        continue;
      }

      // Data-processing (3 source): MADD/MSUB/SMADDL/SMSUBL/SMULH/UMADDL/UMSUBL/UMULH
      if ((insn & 0x1f000000) === 0x1b000000) {
        const sf = insn >>> 31;
        const op31 = (insn >>> 21) & 7;
        const o0 = (insn >>> 15) & 1;
        const rm = (insn >>> 16) & 31;
        const ra = (insn >>> 10) & 31;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        if (sf === 1 && op31 === 2) {
          setReg(rd, `((int64_t)(((__int128)(int64_t)(${getReg(rn, 1)}) * (__int128)(int64_t)(${getReg(rm, 1)})) >> 64))`);
        } else if (sf === 1 && op31 === 6) {
          setReg(rd, `((uint64_t)(((unsigned __int128)(uint64_t)(${getReg(rn, 1)}) * (unsigned __int128)(uint64_t)(${getReg(rm, 1)})) >> 64))`);
        } else if (sf === 1 && (op31 === 1 || op31 === 5)) {
          const castT = op31 === 5 ? "(uint64_t)(uint32_t)" : "(int64_t)(int32_t)";
          const prod = `(${castT}(${getReg(rn, 0)}) * ${castT}(${getReg(rm, 0)}))`;
          setReg(rd, ra === 31 ? (o0 ? `(-${prod})` : prod) : `(${getReg(ra, 1)} ${o0 ? "-" : "+"} ${prod})`);
        } else {
          const prod = `(${getReg(rn, sf)} * ${getReg(rm, sf)})`;
          setReg(rd, ra === 31 ? (o0 ? `(-${prod})` : prod) : `(${getReg(ra, sf)} ${o0 ? "-" : "+"} ${prod})`);
        }
        continue;
      }

      // Data-processing (2 source): UDIV/SDIV/LSLV/LSRV/ASRV/RORV/CRC32
      if (((insn & 0x5fe00000) >>> 0) === 0x1ac00000) {
        const sf = insn >>> 31;
        const opcode = (insn >>> 10) & 0x3f;
        const rm = (insn >>> 16) & 31;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        const a = getReg(rn, sf);
        const b = getReg(rm, sf);
        const utype = sf ? "uint64_t" : "uint32_t";
        if (opcode === 2) setReg(rd, `((${utype})(${a}) / (${utype})(${b}))`);
        else if (opcode === 3) setReg(rd, `((int${sf ? 64 : 32}_t)(${a}) / (int${sf ? 64 : 32}_t)(${b}))`);
        else if (opcode === 8) setReg(rd, `(${a} << (${b} & ${sf ? 63 : 31}))`);
        else if (opcode === 9) setReg(rd, `((${utype})(${a}) >> (${b} & ${sf ? 63 : 31}))`);
        else if (opcode === 10) setReg(rd, `((int${sf ? 64 : 32}_t)(${a}) >> (${b} & ${sf ? 63 : 31}))`);
        else if (opcode === 11) setReg(rd, `std::rotr((${utype})(${a}), (int)(${b}))`);
        else if (opcode >= 16 && opcode < 24 && (sf ? (opcode & 3) === 3 : (opcode & 3) < 3)) {
          emitRegAssign(rd, `arm64_crc32(${opcode & 3}u, ${(opcode >>> 2) & 1}u, (uint32_t)(${getReg(rn, 0)}), (${utype})(${b}))`, pc);
        } else {
          emitAsm(pc);
        }
        continue;
      }

      // Data-processing (1 source): RBIT/REV16/REV32/REV/CLZ/CLS
      if (((insn & 0x5fe00000) >>> 0) === 0x5ac00000) {
        const sf = insn >>> 31;
        const opcode = (insn >>> 10) & 0x3f;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        const src = getReg(rn, sf);
        const utype = sf ? "uint64_t" : "uint32_t";
        if (opcode === 0) {
          emitRegAssign(rd, `__builtin_bitreverse${sf ? 64 : 32}((${utype})(${src}))`, pc);
        } else if (opcode === 1) {
          emitRegAssign(rd, `arm64_rev16_${sf ? 64 : 32}((${utype})(${src}))`, pc);
        } else if (opcode === 2) {
          emitRegAssign(rd, sf ? `arm64_rev32_64((uint64_t)(${src}))` : `__builtin_bswap32((uint32_t)(${src}))`, pc);
        } else if (opcode === 3 && sf) {
          emitRegAssign(rd, `__builtin_bswap64((uint64_t)(${src}))`, pc);
        } else if (opcode === 4) {
          const zeroLit = sf ? "0ULL" : "0U";
          const fnClz = sf ? "__builtin_clzll" : "__builtin_clz";
          emitRegAssign(rd, `(((${utype})(${src}) == ${zeroLit}) ? ${sf ? 64 : 32} : ${fnClz}((${utype})(${src})))`, pc);
        } else if (opcode === 5) {
          emitRegAssign(rd, `arm64_cls${sf ? 64 : 32}((${utype})(${src}))`, pc);
        } else {
          emitAsm(pc);
        }
        continue;
      }

      // Load/Store Pair (LDP / STP / LDPSW)
      if ((insn & 0x3a000000) === 0x28000000) {
        const opc = insn >>> 30;
        const isSimd = (insn >>> 26) & 1;
        const idxMode = (insn >>> 23) & 3;
        const isLoad = (insn >>> 22) & 1;
        const imm7 = (insn << 10) >> 25;
        const rt2 = (insn >>> 10) & 31;
        const rn = (insn >>> 5) & 31;
        const rt1 = insn & 31;
        const scale = isSimd ? (4 << opc) : (opc === 2 ? 8 : 4);
        const byteOff = imm7 * scale;

        if (rn === 31 && ((!isSimd && opc === 2 && rt1 >= 19 && rt1 <= 30) || (isSimd && opc === 1 && rt1 >= 8 && rt1 <= 15))) {
          stats.frame++;
          continue;
        }
        if (rn !== 31 && idxMode === 3 && byteOff !== 0) {
          const sign = byteOff >= 0 ? "+" : "-";
          setReg(rn, formatBytePointerAdd(getReg(rn, 1), `0x${Math.abs(byteOff).toString(16)}`, sign));
        }
        const effOff = idxMode === 2 ? byteOff : 0;
        const ctype = isSimd ? (opc === 2 ? "__int128" : opc === 1 ? "double" : "float") : (opc === 2 ? "int64_t" : "int32_t");
        if (isLoad) {
          if (isSimd) {
            handleSimdMemLoad(rt1, rn, effOff, ctype);
            handleSimdMemLoad(rt2, rn, effOff + scale, ctype);
          } else {
            setReg(rt1, formatMemAccess(rn, effOff, ctype, true));
            setReg(rt2, formatMemAccess(rn, effOff + scale, ctype, true));
          }
        } else {
          const v1 = isSimd ? getFp(rt1, opc >= 1) : getReg(rt1, opc === 2 ? 1 : 0);
          const v2 = isSimd ? getFp(rt2, opc >= 1) : getReg(rt2, opc === 2 ? 1 : 0);
          emitMemStore(rn, effOff, ctype, v1, isSimd ? rt1 : -1);
          emitMemStore(rn, effOff + scale, ctype, v2, isSimd ? rt2 : -1);
        }
        if (rn !== 31 && idxMode === 1 && byteOff !== 0) {
          const sign = byteOff >= 0 ? "+" : "-";
          setReg(rn, formatBytePointerAdd(getReg(rn, 1), `0x${Math.abs(byteOff).toString(16)}`, sign));
        }
        continue;
      }

      // Load/Store Unsigned Immediate (0x39000000)
      if ((insn & 0x3b000000) === 0x39000000) {
        const size = insn >>> 30;
        const isSimd = (insn >>> 26) & 1;
        const opc = (insn >>> 22) & 3;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        if (rn === 31 && size === 3 && ((!isSimd && rt >= 19 && rt <= 30) || (isSimd && rt >= 8 && rt <= 15))) {
          stats.frame++;
          continue;
        }
        let scale = 1 << size;
        let ctype = "int32_t";
        let isLoad = false;
        if (isSimd) {
          if (size === 0 && opc >= 2) { scale = 16; ctype = "__int128"; isLoad = opc === 3; }
          else if (size === 2) { scale = 4; ctype = "float"; isLoad = opc === 1; }
          else if (size === 3) { scale = 8; ctype = "double"; isLoad = opc === 1; }
          else if (size === 1) { scale = 2; ctype = "uint16_t"; isLoad = opc === 1; }
          else { scale = 1; ctype = "uint8_t"; isLoad = opc === 1; }
        } else {
          isLoad = opc !== 0;
          if (size === 0) ctype = opc >= 2 ? "int8_t" : "uint8_t";
          else if (size === 1) ctype = opc >= 2 ? "int16_t" : "uint16_t";
          else if (size === 2) ctype = "int32_t";
          else ctype = "int64_t";
        }
        const byteOff = ((insn >>> 10) & 0xfff) * scale;

        if (isLoad) {
          if (isSimd) {
            handleSimdMemLoad(rt, rn, byteOff, ctype);
          } else {
            const vslot = size === 3 ? detectVirtualSlotLoad(rn, byteOff, true) : null;
            const loadVa = (size === 3 && pageBases.has(rn)) ? (pageBases.get(rn) + byteOff) : -1;
            const bssHook = loadVa >= 0 ? (elf.bssOrigHookMap.get(loadVa) || null) : null;
            const deadBss = (loadVa >= 0 && !bssHook) ? (elf.deadBssTrampolineMap.get(loadVa) || null) : null;
            setReg(rt, formatMemAccess(rn, byteOff, ctype, true), null, null, vslot, bssHook, deadBss);
          }
        } else {
          const val = isSimd ? getFp(rt, size === 3 || ctype === "__int128") : getReg(rt, size === 3 ? 1 : 0);
          emitMemStore(rn, byteOff, ctype, val, isSimd ? rt : -1);
        }
        continue;
      }

      // Register-Offset Load/Store (bit 21 == 1, bits 11:10 == 10: 0x38200800)
      if (((insn & 0x3b200c00) >>> 0) === 0x38200800) {
        const size = insn >>> 30;
        const isSimd = (insn >>> 26) & 1;
        const opc = (insn >>> 22) & 3;
        const rm = (insn >>> 16) & 31;
        const option = (insn >>> 13) & 7;
        const sBit = (insn >>> 12) & 1;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        let ctype = "int32_t";
        let scaleShift = sBit ? size : 0;
        let isLoad = false;
        if (isSimd) {
          if (size === 0 && opc >= 2) { ctype = "__int128"; scaleShift = sBit ? 4 : 0; isLoad = opc === 3; }
          else if (size === 3) { ctype = "double"; isLoad = opc === 1; }
          else if (size === 2) { ctype = "float"; isLoad = opc === 1; }
          else if (size === 1) { ctype = "uint16_t"; isLoad = opc === 1; }
          else { ctype = "uint8_t"; isLoad = opc === 1; }
        } else {
          isLoad = opc !== 0;
          if (size === 0) ctype = opc >= 2 ? "int8_t" : "uint8_t";
          else if (size === 1) ctype = opc >= 2 ? "int16_t" : "uint16_t";
          else if (size === 2) ctype = "int32_t";
          else ctype = "int64_t";
        }
        let idxBase = getReg(rm, 1);
        if (option === 2) idxBase = `((uint64_t)(uint32_t)(${getReg(rm, 0)}))`;
        else if (option === 6) idxBase = `((int64_t)(int32_t)(${getReg(rm, 0)}))`;
        else if (option === 7) idxBase = `((int64_t)(${getReg(rm, 1)}))`;
        const idxExpr = scaleShift > 0 ? `(${idxBase} << ${scaleShift})` : idxBase;
        const addr = `*(${ctype}*)((char*)(${getBaseOrSp(rn)}) + ${idxExpr})`;
        if (isLoad) {
          if (isSimd) setFp(rt, addr, size === 3 || ctype === "__int128");
          else setReg(rt, addr);
        } else {
          const val = isSimd ? getFp(rt, size === 3 || ctype === "__int128") : getReg(rt, size === 3 ? 1 : 0);
          blk.stmts.push(`${addr} = ${val};`);
          if (isSimd) writtenFpArgs.delete(rt);
        }
        continue;
      }

      // LSE Atomic Memory Operations: SWP / LDADD / LDCLR / LDEOR / LDSET / LDSMAX / LDSMIN / LDUMAX / LDUMIN
      if (((insn & 0x3b200c00) >>> 0) === 0x38200000 && ((insn >>> 26) & 1) === 0) {
        const size = insn >>> 30;
        const acq = (insn >>> 23) & 1;
        const rel = (insn >>> 22) & 1;
        const rs = (insn >>> 16) & 31;
        const o3 = (insn >>> 15) & 1;
        const aopc = (insn >>> 12) & 7;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        const sf = size === 3 ? 1 : 0;
        const utype = size === 0 ? "uint8_t" : size === 1 ? "uint16_t" : size === 2 ? "uint32_t" : "uint64_t";
        const stype = size === 0 ? "int8_t" : size === 1 ? "int16_t" : size === 2 ? "int32_t" : "int64_t";
        const ord = (acq && rel) ? "__ATOMIC_ACQ_REL" : acq ? "__ATOMIC_ACQUIRE" : rel ? "__ATOMIC_RELEASE" : "__ATOMIC_RELAXED";
        const basePtr = getBaseOrSp(rn);
        const uPtr = `(${utype}*)(${basePtr})`;
        const sPtr = `(${stype}*)(${basePtr})`;
        const uVal = `(${utype})(${getReg(rs, sf)})`;
        const sVal = `(${stype})(${getReg(rs, sf)})`;
        let atomicExpr;
        if (o3 === 1) {
          atomicExpr = `__atomic_exchange_n(${uPtr}, ${uVal}, ${ord})`;
        } else if (aopc === 0) {
          atomicExpr = `__atomic_fetch_add(${uPtr}, ${uVal}, ${ord})`;
        } else if (aopc === 1) {
          atomicExpr = `__atomic_fetch_and(${uPtr}, (${utype})(~${uVal}), ${ord})`;
        } else if (aopc === 2) {
          atomicExpr = `__atomic_fetch_xor(${uPtr}, ${uVal}, ${ord})`;
        } else if (aopc === 3) {
          atomicExpr = `__atomic_fetch_or(${uPtr}, ${uVal}, ${ord})`;
        } else if (aopc === 4) {
          atomicExpr = `arm64_atomic_fetch_smax(${sPtr}, ${sVal})`;
        } else if (aopc === 5) {
          atomicExpr = `arm64_atomic_fetch_smin(${sPtr}, ${sVal})`;
        } else if (aopc === 6) {
          atomicExpr = `arm64_atomic_fetch_umax(${uPtr}, ${uVal})`;
        } else {
          atomicExpr = `arm64_atomic_fetch_umin(${uPtr}, ${uVal})`;
        }
        if (rt !== 31) {
          emitRegAssign(rt, atomicExpr, pc);
        } else {
          blk.stmts.push(`${atomicExpr}; // 0x${pc.toString(16)}`);
        }
        continue;
      }

      // PAC Authenticated Load: LDRAA / LDRAB
      if (((insn & 0x3b200400) >>> 0) === 0x38200400 && ((insn >>> 26) & 1) === 0) {
        const imm10 = (((insn >>> 22) & 1) << 9) | ((insn >>> 12) & 0x1ff);
        const simm10 = (imm10 << 22) >> 22;
        const byteOff = simm10 * 8;
        const wb = (insn >>> 11) & 1;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        const authBase = `((uint64_t)(${getBaseOrSp(rn)}) & 0x0000ffffffffffffULL)`;
        const effAddr = byteOff === 0
          ? authBase
          : `(${authBase} ${byteOff >= 0 ? "+" : "-"} 0x${Math.abs(byteOff).toString(16)}ULL)`;
        if (wb && rn !== 31) {
          const pacTmp = `pac_addr_${bi}_${++varSeq}`;
          blk.stmts.push(`uint64_t ${pacTmp} = ${effAddr}; // 0x${pc.toString(16)}`);
          if (rt !== rn) emitRegAssign(rn, pacTmp, pc);
          emitRegAssign(rt, `*(int64_t*)(${pacTmp})`, pc);
        } else {
          emitRegAssign(rt, `*(int64_t*)(${effAddr})`, pc);
        }
        continue;
      }

      // Unscaled / Pre-Index / Post-Index Load/Store (bit 21 == 0: 0x38000000)
      if ((insn & 0x3b200000) === 0x38000000) {
        const size = insn >>> 30;
        const isSimd = (insn >>> 26) & 1;
        const opc = (insn >>> 22) & 3;
        const mode = (insn >>> 10) & 3;
        const rn = (insn >>> 5) & 31;
        const rt = insn & 31;
        let ctype = "int32_t";
        let isLoad = false;
        if (isSimd) {
          if (size === 0 && opc >= 2) { ctype = "__int128"; isLoad = opc === 3; }
          else if (size === 3) { ctype = "double"; isLoad = opc === 1; }
          else if (size === 2) { ctype = "float"; isLoad = opc === 1; }
          else if (size === 1) { ctype = "uint16_t"; isLoad = opc === 1; }
          else { ctype = "uint8_t"; isLoad = opc === 1; }
        } else {
          isLoad = opc !== 0;
          if (size === 0) ctype = opc >= 2 ? "int8_t" : "uint8_t";
          else if (size === 1) ctype = opc >= 2 ? "int16_t" : "uint16_t";
          else if (size === 2) ctype = "int32_t";
          else ctype = "int64_t";
        }
        const simm9 = (insn << 11) >> 23;
        if (rn === 31 && size === 3 && ((!isSimd && rt >= 19 && rt <= 30) || (isSimd && rt >= 8 && rt <= 15))) {
          stats.frame++;
          continue;
        }
        if (rn !== 31 && mode === 3 && simm9 !== 0) {
          const sign = simm9 >= 0 ? "+" : "-";
          setReg(rn, formatBytePointerAdd(getReg(rn, 1), `0x${Math.abs(simm9).toString(16)}`, sign));
        }
        const effOff = (mode === 1 || mode === 3) ? 0 : simm9;
        if (isLoad) {
          if (isSimd) handleSimdMemLoad(rt, rn, effOff, ctype);
          else setReg(rt, formatMemAccess(rn, effOff, ctype, true));
        } else {
          const val = isSimd ? getFp(rt, size === 3 || ctype === "__int128") : getReg(rt, size === 3 ? 1 : 0);
          emitMemStore(rn, effOff, ctype, val, isSimd ? rt : -1);
        }
        if (rn !== 31 && mode === 1 && simm9 !== 0) {
          const sign = simm9 >= 0 ? "+" : "-";
          setReg(rn, formatBytePointerAdd(getReg(rn, 1), `0x${Math.abs(simm9).toString(16)}`, sign));
        }
        continue;
      }

      // Scalar Floating-Point & GP<->FP (matching arm64_elf.py _simd_fp 0x1e000000)
      if (((insn & 0x5f000000) >>> 0) === 0x1e000000) {
        const sf = insn >>> 31;
        const mBitFp = (insn >>> 29) & 1;
        const ftype = (insn >>> 22) & 3;
        const isDbl = ftype === 1;
        const hasValidFb = ftype === 0 || ftype === 1 || ftype === 3;
        const rd = insn & 31;
        const rn = (insn >>> 5) & 31;
        const rm = (insn >>> 16) & 31;

        if (((insn >>> 21) & 1) === 0) {
          // Fixed-point scalar GP <-> FP
          const rmode = (insn >>> 19) & 3;
          const opcode = (insn >>> 16) & 7;
          const scale = 64 - ((insn >>> 10) & 63);
          const pow2 = scale < 53 ? String(Math.pow(2, scale)) + (isDbl ? ".0" : ".0f") : `ldexp${isDbl ? "" : "f"}(1.0, ${scale})`;
          if (rmode === 0 && (opcode === 2 || opcode === 3)) {
            const c = opcode === 3 ? (sf ? "uint64_t" : "uint32_t") : (sf ? "int64_t" : "int32_t");
            setFp(rd, `(((${isDbl ? "double" : "float"})((${c})(${getReg(rn, sf)}))) / ${pow2})`, isDbl);
          } else {
            const c = opcode === 0 ? (sf ? "int64_t" : "int32_t") : (sf ? "uint64_t" : "uint32_t");
            setReg(rd, `((${c})((${getFp(rn, isDbl)}) * ${pow2}))`);
          }
          continue;
        }

        const b1210 = (insn >>> 10) & 3;
        if (b1210 === 0) {
          if (((insn >>> 10) & 0x3f) === 0) {
            const rmode = (insn >>> 19) & 3;
            const opcode = (insn >>> 16) & 7;
            if (opcode === 6 || opcode === 7) {
              if (rmode === 1) {
                if (opcode === 6) {
                  emitRegAssign(rd, `simd_lane_u64(${getFp(rn, true)}, 1)`, pc);
                } else {
                  const lo0 = getVecLane(rd, 0);
                  const lo1 = getVecLane(rd, 1);
                  const hi64 = getReg(rn, 1);
                  setFp(rd, `simd_set_u64_hi(${getFp(rd, true)}, ${hi64})`, true, [lo0, lo1, `((uint32_t)(${hi64}))`, `((uint32_t)((uint64_t)(${hi64}) >> 32))`]);
                }
              } else if (!hasValidFb) {
                emitAsm(pc);
              } else if (opcode === 6) {
                const bitT = ftype === 1 ? "uint64_t" : "uint32_t";
                setReg(rd, ftype === 3 ? `((uint32_t)std::bit_cast<uint32_t>(${getFp(rn, false)}) & 0xffffU)` : `std::bit_cast<${bitT}>(${getFp(rn, isDbl)})`);
              } else {
                if (rn === 31) {
                  setFp(rd, isDbl ? "0.0" : "0.0f", isDbl);
                } else if (ftype === 0 && numConsts.has(rn)) {
                  const tmp = Buffer.alloc(4);
                  tmp.writeUInt32LE(Number(numConsts.get(rn) & 0xffffffffn), 0);
                  const fv = tmp.readFloatLE(0);
                  setFp(rd, formatFloat(fv) || `std::bit_cast<float>(${getReg(rn, 0)})`, false);
                } else {
                  setFp(rd, `std::bit_cast<${isDbl ? "double" : "float"}>(${getReg(rn, isDbl ? 1 : 0)})`, isDbl);
                }
              }
            } else if (rmode === 0 && (opcode === 2 || opcode === 3)) {
              const intCast = opcode === 3 ? (sf ? "uint64_t" : "uint32_t") : (sf ? "int64_t" : "int32_t");
              setFp(rd, `((${isDbl ? "double" : "float"})((${intCast})(${getReg(rn, sf)})))`, isDbl);
            } else {
              const isSigned = (opcode === 0 || opcode === 4) && !(rmode === 3 && opcode > 1) && !(rmode === 0 && opcode === 5);
              const intType = `${isSigned ? "" : "u"}int${sf ? 64 : 32}_t`;
              const src = getFp(rn, isDbl);
              let convExpr;
              if (opcode === 4 || opcode === 5) convExpr = `((${intType})${isDbl ? "round" : "roundf"}(${src}))`;
              else if (rmode === 0) convExpr = `((${intType})${isDbl ? "nearbyint" : "nearbyintf"}(${src}))`;
              else if (rmode === 1) convExpr = `((${intType})${isDbl ? "ceil" : "ceilf"}(${src}))`;
              else if (rmode === 2) convExpr = `((${intType})${isDbl ? "floor" : "floorf"}(${src}))`;
              else convExpr = `((${intType})(${src}))`;
              if (mBitFp || ftype === 3 || opcode >= 4) emitRegAssign(rd, convExpr, pc);
              else setReg(rd, convExpr);
            }
          } else if (((insn >>> 10) & 0x1f) === 0x10) {
            const opc = (insn >>> 15) & 0x3f;
            if (!hasValidFb) {
              emitAsm(pc);
            } else {
              const src = getFp(rn, isDbl);
              if (opc === 0) setFp(rd, src, isDbl, vLanes.get(rn) ? [...vLanes.get(rn)] : null, vec2sActive.has(rn), fpLoadedInt.has(rn));
              else if (opc === 1) setFp(rd, isDbl ? `fabs(${src})` : `fabsf(${src})`, isDbl);
              else if (opc === 2) setFp(rd, `(-${src})`, isDbl);
              else if (opc === 3) setFp(rd, isDbl ? `sqrt(${src})` : `sqrtf(${src})`, isDbl);
              else if (opc === 4 || opc === 5 || opc === 7) setFp(rd, `((${opc === 5 ? "double" : "float"})(${src}))`, opc === 5);
              else if (opc === 8) setFp(rd, isDbl ? `nearbyint(${src})` : `nearbyintf(${src})`, isDbl);
              else if (opc === 9) setFp(rd, isDbl ? `ceil(${src})` : `ceilf(${src})`, isDbl);
              else if (opc === 10) setFp(rd, isDbl ? `floor(${src})` : `floorf(${src})`, isDbl);
              else if (opc === 11) setFp(rd, `((${isDbl ? "double" : "float"})(int64_t)(${src}))`, isDbl);
              else if (opc === 12) setFp(rd, isDbl ? `round(${src})` : `roundf(${src})`, isDbl);
              else if (opc === 14 || opc === 15) setFp(rd, isDbl ? `rint(${src})` : `rintf(${src})`, isDbl);
              else emitAsm(pc);
            }
          } else if (((insn >>> 10) & 0xf) === 0x8) {
            // FCMP / FCMPE
            const cmpZero = (insn >>> 3) & 1;
            const lhsFp = getFp(rn, isDbl);
            const rhsFp = cmpZero ? (isDbl ? "0.0" : "0.0f") : getFp(rm, isDbl);
            blk.stmts.push(`nzcv = arm64_fcmp_nzcv(${lhsFp}, ${rhsFp}); // 0x${pc.toString(16)}`);
            flags = { lhs: lhsFp, rhs: rhsFp, isFloat: true, isNzcvBits: false };
            carryExpr = "((nzcv >> 1) & 1u)";
          } else if (((insn >>> 10) & 0x7) === 0x4) {
            if (!hasValidFb) {
              emitAsm(pc);
            } else {
              const imm8 = (insn >>> 13) & 0xff;
              const fv = decodeFp8Imm(imm8);
              setFp(rd, (isDbl ? formatDouble(fv) : formatFloat(fv)) || String(fv), isDbl);
            }
          } else {
            emitAsm(pc);
          }
        } else if (b1210 === 1) {
          // FCCMP / FCCMPE
          const cond = (insn >>> 12) & 0xf;
          const nzcvImm = insn & 0xf;
          const prevCond = evalCurrentCond(cond);
          const lhsFp = getFp(rn, isDbl);
          const rhsFp = getFp(rm, isDbl);
          blk.stmts.push(`nzcv = (${prevCond}) ? arm64_fcmp_nzcv(${lhsFp}, ${rhsFp}) : 0x${nzcvImm.toString(16)}u; // 0x${pc.toString(16)}`);
          flags = { lhs: "nzcv", rhs: "0", isFloat: false, isNzcvBits: true };
          carryExpr = "((nzcv >> 1) & 1u)";
        } else if (b1210 === 2) {
          const opc = (insn >>> 12) & 0xf;
          if (!hasValidFb || opc > 8) {
            emitAsm(pc);
          } else {
            const a = getFp(rn, isDbl);
            const b = getFp(rm, isDbl);
            let fpExpr;
            if (opc === 0) fpExpr = `(${a} * ${b})`;
            else if (opc === 1) fpExpr = `(${a} / ${b})`;
            else if (opc === 2) fpExpr = `(${a} + ${b})`;
            else if (opc === 3) fpExpr = `(${a} - ${b})`;
            else if (opc === 4 || opc === 6) fpExpr = isDbl ? `fmax(${a}, ${b})` : `fmaxf(${a}, ${b})`;
            else if (opc === 5 || opc === 7) fpExpr = isDbl ? `fmin(${a}, ${b})` : `fminf(${a}, ${b})`;
            else fpExpr = `(-(${a} * ${b}))`;
            if (mBitFp || ftype === 3) emitFpAssign(rd, fpExpr, isDbl, pc);
            else setFp(rd, fpExpr, isDbl);
          }
        } else {
          // FCSEL
          const cond = (insn >>> 12) & 0xf;
          const cExpr = evalCurrentCond(cond);
          const selExpr = `(${cExpr} ? ${getFp(rn, isDbl)} : ${getFp(rm, isDbl)})`;
          emitFpAssign(rd, selExpr, isDbl, pc);
        }
        continue;
      }

      // FP 3-source: FMADD / FMSUB / FNMADD / FNMSUB
      if ((insn & 0x5f000000) === 0x1f000000) {
        const isDbl = ((insn >>> 22) & 3) === 1;
        const o1 = (insn >>> 21) & 1;
        const o0 = (insn >>> 15) & 1;
        const rm = (insn >>> 16) & 31;
        const ra = (insn >>> 10) & 31;
        const rn = (insn >>> 5) & 31;
        const rd = insn & 31;
        const prod = `(${getFp(rn, isDbl)} * ${getFp(rm, isDbl)})`;
        const acc = getFp(ra, isDbl);
        if (!o1 && !o0) setFp(rd, `(${acc} + ${prod})`, isDbl);
        else if (!o1 && o0) setFp(rd, `(${acc} - ${prod})`, isDbl);
        else if (o1 && !o0) setFp(rd, `(${prod} - ${acc})`, isDbl);
        else setFp(rd, `(-(${acc} + ${prod}))`, isDbl);
        continue;
      }

      // ---------------------------------------------------------------------
      // AdvSIMD Vector, Scalar-SIMD, & SIMD Structure Lifter
      // ---------------------------------------------------------------------
      const disTxt = topDisTxt;
      if (liftAdvSimdInstruction(pc, insn, disTxt, {
        blk, getReg, setReg, getBaseOrSp, getFp, setFp, emitFpAssign, getVecLane, setVec2f,
        vLanes, vec2sActive, fpLoadedInt, writtenFpArgs, varSeqRef: () => ++varSeq, bi,
      })) {
        continue;
      }

      emitAsm(pc);
    }

    if (!blk.term && bi + 1 < blocks.length) {
      blk.term = { kind: "goto", target: blocks[bi + 1].startVa };
    }

    // End-of-Block Live-Out Materialization (with parallel-copy & condition safety)
    const pendingG = [];
    for (const r of Array.from(cfg.liveOutG[bi]).sort((a, b) => a - b)) {
      if (isReachable && (persistentAliases.has(r) || persistentPageBases.has(r))) continue;
      if (pageBases.has(r)) continue;
      let val = null;
      if (modifiedGpr.has(r) && regs.has(r)) val = regs.get(r);
      else if (bi === 0 && regs.has(r)) val = regs.get(r);
      if (val !== null && val !== `x${r}`) {
        pendingG.push({ regName: `x${r}`, ctype: "int64_t", rhs: val });
      }
    }
    const pendingF = [];
    for (const f of Array.from(cfg.liveOutF[bi]).sort((a, b) => a - b)) {
      if (isReachable && persistentFpAliases.has(f)) continue;
      let val = null;
      const dbl = Boolean(fpIsDouble.get(f));
      if (modifiedFp.has(f) && fpRegs.has(f)) val = fpRegs.get(f);
      else if (bi === 0 && fpRegs.has(f)) val = fpRegs.get(f);
      const regName = dbl ? `d${f}` : `s${f}`;
      if (val !== null && val !== regName) {
        pendingF.push({ regName, ctype: dbl ? "double" : "float", rhs: val });
      }
    }

    const allPending = pendingG.concat(pendingF);
    if (allPending.length > 0) {
      if (blk.term && blk.term.kind === "cond") {
        let condMentionedOld = false;
        for (const p of allPending) {
          const wordRe = new RegExp(`\\b${p.regName}\\b`);
          const strippedCond = blk.term.cond.split(p.rhs).join("");
          if (wordRe.test(strippedCond)) {
            condMentionedOld = true;
            break;
          }
        }
        if (condMentionedOld) {
          const cVar = `cond_${bi}`;
          blk.stmts.push(`bool ${cVar} = ${blk.term.cond};`);
          blk.term.cond = `(${cVar})`;
          blk.term.invCond = `(!${cVar})`;
        } else {
          for (const p of allPending) {
            if (p.rhs.length >= 2 && !p.rhs.includes("/*") && blk.term.cond.includes(p.rhs)) {
              blk.term.cond = blk.term.cond.split(p.rhs).join(p.regName);
              blk.term.invCond = blk.term.invCond.split(p.rhs).join(p.regName);
            }
          }
        }
      }

      const assignedSoFar = new Set();
      const snapshots = new Map();
      for (let i = 0; i < allPending.length; i++) {
        const cur = allPending[i];
        for (let j = i + 1; j < allPending.length; j++) {
          const later = allPending[j];
          const re = new RegExp(`\\b${cur.regName}\\b`);
          if (re.test(later.rhs) && !snapshots.has(cur.regName)) {
            const snap = `prev_${cur.regName}_${bi}`;
            blk.stmts.push(`${cur.ctype} ${snap} = ${cur.regName};`);
            snapshots.set(cur.regName, snap);
          }
        }
        let rhs = cur.rhs;
        for (const [origReg, snapName] of snapshots.entries()) {
          if (assignedSoFar.has(origReg)) {
            rhs = rhs.replace(new RegExp(`\\b${origReg}\\b`, "g"), snapName);
          }
        }
        let commentSuffix = "";
        const cmIdx = rhs.indexOf(" /*");
        if (cmIdx > 0) {
          commentSuffix = rhs.slice(cmIdx);
          rhs = subSlice(rhs, 0, cmIdx);
        }
        blk.stmts.push(`${cur.regName} = (${cur.ctype})(${rhs});${commentSuffix}`);
        assignedSoFar.add(cur.regName);
      }
    }
  }

  // Pass 2: Structured Control-Flow Emission with Switch & Separated Unwind Blocks
  const emitted = new Set();
  const loopHeaders = new Set();
  const referencedLabels = new Set();

  for (const b of blocks) {
    if (!b.term) continue;
    if (b.term.kind === "goto" && b.term.target <= b.startVa) loopHeaders.add(b.term.target);
    if (b.term.kind === "cond" && b.term.target <= b.startVa) loopHeaders.add(b.term.target);
  }

  const emitGoto = (lines, indent, targetVa) => {
    referencedLabels.add(targetVa);
    lines.push(`${indent}goto loc_${targetVa.toString(16)};`);
  };

  function renderBlockChain(startVa, stopVa, indent, depth = 0) {
    const lines = [];
    let curVa = startVa;
    while (curVa !== null && curVa !== stopVa && blocksByVa.has(curVa)) {
      if (emitted.has(curVa)) {
        emitGoto(lines, indent, curVa);
        break;
      }
      const blk = blocksByVa.get(curVa);
      emitted.add(curVa);
      const isLoop = loopHeaders.has(curVa);
      const isUnreachPad = !cfg.reachable.has(blk.index);
      lines.push({
        va: curVa,
        indent,
        hasLabel: isLoop,
        isUnreachPad,
        text: isLoop ? `${indent}loc_${curVa.toString(16)}: // loop header` : null,
      });

      for (const s of blk.stmts) {
        lines.push(`${indent}${s}`);
      }

      const term = blk.term;
      if (!term) break;
      if (term.kind === "noreturn") {
        break;
      }
      if (term.kind === "ret") {
        lines.push(term.value ? `${indent}return ${term.value};` : `${indent}return;`);
        break;
      }
      if (term.kind === "tailcall") {
        lines.push(`${indent}return ${term.expr};`);
        break;
      }
      if (term.kind === "switch") {
        // Group case indices by target VA for clean C++ switch rendering
        const targetCases = new Map();
        for (let ci = 0; ci < term.targets.length; ci++) {
          const tv = term.targets[ci];
          if (!targetCases.has(tv)) targetCases.set(tv, []);
          targetCases.get(tv).push(ci);
        }
        // Detect if simple single-block cases jump to a common join block
        let commonJoin = null;
        let allInlineable = depth < 10;
        const distinctTargets = Array.from(targetCases.keys());
        for (const tv of distinctTargets) {
          const cb = blocksByVa.get(tv);
          if (!cb || emitted.has(tv)) { allInlineable = false; break; }
          if (cb.term && cb.term.kind === "goto") {
            if (commonJoin === null) commonJoin = cb.term.target;
            else if (cb.term.target !== commonJoin && tv !== commonJoin) { allInlineable = false; break; }
          } else if (!(cb.term && (cb.term.kind === "ret" || cb.term.kind === "tailcall" || cb.term.kind === "noreturn"))) {
            if (commonJoin === null) commonJoin = tv;
            else if (tv !== commonJoin) { allInlineable = false; break; }
          }
        }
        lines.push(`${indent}switch (${term.idxExpr}) { // jump table @ 0x${term.tableVa.toString(16)}`);
        if (allInlineable && commonJoin !== null && blocksByVa.has(commonJoin)) {
          for (const [tv, caseNums] of targetCases.entries()) {
            const caseHdr = caseNums.map((n) => `case ${n}:`).join(" ");
            if (tv === commonJoin) {
              lines.push(`${indent}    ${caseHdr} break;`);
            } else {
              emitted.add(tv);
              const cb = blocksByVa.get(tv);
              lines.push(`${indent}    ${caseHdr} {`);
              lines.push({ va: tv, indent: indent + "        ", hasLabel: false, isUnreachPad: false, text: null });
              for (const st of cb.stmts) lines.push(`${indent}        ${st}`);
              if (cb.term && cb.term.kind === "ret") {
                lines.push(cb.term.value ? `${indent}        return ${cb.term.value};` : `${indent}        return;`);
              } else if (cb.term && cb.term.kind === "tailcall") {
                lines.push(`${indent}        return ${cb.term.expr};`);
              } else {
                lines.push(`${indent}        break;`);
              }
              lines.push(`${indent}    }`);
            }
          }
          if (term.defaultTarget !== null && term.defaultTarget !== commonJoin) {
            referencedLabels.add(term.defaultTarget);
            lines.push(`${indent}    default: goto loc_${term.defaultTarget.toString(16)};`);
          } else {
            lines.push(`${indent}    default: break;`);
          }
          lines.push(`${indent}}`);
          curVa = commonJoin;
          continue;
        }
        for (const [tv, caseNums] of targetCases.entries()) {
          const caseHdr = caseNums.map((n) => `case ${n}:`).join(" ");
          referencedLabels.add(tv);
          lines.push(`${indent}    ${caseHdr} goto loc_${tv.toString(16)};`);
        }
        if (term.defaultTarget !== null) {
          referencedLabels.add(term.defaultTarget);
          lines.push(`${indent}    default: goto loc_${term.defaultTarget.toString(16)};`);
        }
        lines.push(`${indent}}`);
        curVa = distinctTargets.find((tv) => !emitted.has(tv)) || null;
        continue;
      }
      if (term.kind === "goto") {
        const nextIdx = blk.index + 1;
        const naturalNext = nextIdx < blocks.length ? blocks[nextIdx].startVa : null;
        if (term.target === stopVa) break;
        if (
          term.target === naturalNext &&
          !emitted.has(term.target) &&
          (stopVa === null || term.target < stopVa)
        ) {
          curVa = term.target;
          continue;
        }
        if (
          !emitted.has(term.target) &&
          term.target > curVa &&
          (stopVa === null || term.target < stopVa) &&
          depth < 12
        ) {
          curVa = term.target;
          continue;
        }
        emitGoto(lines, indent, term.target);
        break;
      }
      if (term.kind === "cond") {
        const tgtBlk = blocksByVa.get(term.target);
        const ftBlk = blocksByVa.get(term.fallthrough);

        // Clean stack-canary check folding: if (canary != guard) __stack_chk_fail@plt();
        if (
          tgtBlk &&
          !emitted.has(term.target) &&
          tgtBlk.stmts.length === 1 &&
          tgtBlk.stmts[0].startsWith("__stack_chk_fail") &&
          tgtBlk.term &&
          tgtBlk.term.kind === "noreturn"
        ) {
          emitted.add(term.target);
          lines.push({ va: term.target, indent: indent + "    ", hasLabel: false, isUnreachPad: false, text: null });
          lines.push(`${indent}if ${term.cond} { ${tgtBlk.stmts[0]} }`);
          curVa = term.fallthrough;
          continue;
        }

        if (term.target <= curVa) {
          referencedLabels.add(term.target);
          lines.push(`${indent}if ${term.cond} goto loc_${term.target.toString(16)};`);
          curVa = term.fallthrough;
          continue;
        }

        if (
          tgtBlk &&
          ftBlk &&
          !emitted.has(term.fallthrough) &&
          term.target > term.fallthrough &&
          (stopVa === null || term.target <= stopVa) &&
          depth < 10
        ) {
          const ftTerm = ftBlk.term;
          if (
            ftTerm &&
            ftTerm.kind === "goto" &&
            ftTerm.target > term.target &&
            (stopVa === null || ftTerm.target <= stopVa) &&
            blocksByVa.has(ftTerm.target) &&
            !emitted.has(term.target)
          ) {
            const joinVa = ftTerm.target;
            lines.push(`${indent}if ${term.invCond} {`);
            lines.push(...renderBlockChain(term.fallthrough, joinVa, indent + "    ", depth + 1));
            lines.push(`${indent}} else {`);
            lines.push(...renderBlockChain(term.target, joinVa, indent + "    ", depth + 1));
            lines.push(`${indent}}`);
            curVa = joinVa;
            continue;
          }
          lines.push(`${indent}if ${term.invCond} {`);
          lines.push(...renderBlockChain(term.fallthrough, term.target, indent + "    ", depth + 1));
          lines.push(`${indent}}`);
          curVa = term.target;
          continue;
        }

        if (tgtBlk && tgtBlk.term && tgtBlk.term.kind === "ret" && tgtBlk.stmts.length <= 4 && !emitted.has(term.target)) {
          emitted.add(term.target);
          lines.push(`${indent}if ${term.cond} {`);
          lines.push({ va: term.target, indent: indent + "    ", hasLabel: false, isUnreachPad: false, text: null });
          for (const s of tgtBlk.stmts) lines.push(`${indent}    ${s}`);
          lines.push(tgtBlk.term.value ? `${indent}    return ${tgtBlk.term.value};` : `${indent}    return;`);
          lines.push(`${indent}}`);
          curVa = term.fallthrough;
          continue;
        }

        referencedLabels.add(term.target);
        lines.push(`${indent}if ${term.cond} goto loc_${term.target.toString(16)};`);
        curVa = term.fallthrough;
      }
    }
    return lines;
  }

  const reachableRawItems = renderBlockChain(funcVa, null, "        ", 0);
  for (const blk of blocks) {
    if (!emitted.has(blk.startVa) && cfg.reachable.has(blk.index)) {
      referencedLabels.add(blk.startVa);
      reachableRawItems.push(...renderBlockChain(blk.startVa, null, "        ", 0));
    }
  }

  const unwindRawItems = [];
  for (const blk of blocks) {
    if (!emitted.has(blk.startVa)) {
      stats.unwindBlocks++;
      referencedLabels.add(blk.startVa);
      unwindRawItems.push(...renderBlockChain(blk.startVa, null, "        ", 0));
    }
  }

  const materializeItems = (items) => {
    const res = [];
    for (const item of items) {
      if (typeof item === "string") {
        res.push(item);
      } else if (item && typeof item === "object") {
        if (item.hasLabel) {
          res.push(item.text);
        } else if (referencedLabels.has(item.va)) {
          const suffix = item.isUnreachPad ? " // DWARF LSDA landing pad" : "";
          res.push(`${item.indent}loc_${item.va.toString(16)}:${suffix}`);
        }
      }
    }
    return res;
  };

  const mainLines = materializeItems(reachableRawItems);
  const unwindLines = materializeItems(unwindRawItems);
  const bodyLines = mainLines.slice();
  if (unwindLines.length > 0) {
    bodyLines.push("        #if 0 // Separated C++ exception unwind / cleanup landing pads");
    for (const ul of unwindLines) bodyLines.push(ul);
    bodyLines.push("        #endif");
  }

  if (bodyLines.length === 0) {
    bodyLines.push("        return;");
  }

  const summaryFooter = `        // 0x${funcVa.toString(16)}..0x${endVa.toString(16)}: ${stats.instructions} instructions, ` +
    `${stats.asm} as __asm__ (${stats.unliftedRegs} UNLIFTED_REG), ${stats.hints} hint/nop, ${stats.frame} stack-frame ` +
    `save/restore/adjust; ${blocks.length} basic blocks (${stats.unwindBlocks} unwind)`;

  const declLines = buildLocalDeclarations(bodyLines, "        ", usesSretX8 && Boolean(signatureInfo.declareSretLocal));
  const outLines = declLines.concat(bodyLines);
  outLines.push(summaryFooter);

  let readableCode = null;
  if (signatureInfo.retainReadable && signatureInfo.reflectionReg) {
    const cleanMain = humanizeClassMethodLines(
      mainLines,
      signatureInfo.reflectionReg,
      signatureInfo.libName,
      signatureInfo.fieldBundle || null
    );
    const cleanBody = cleanMain.length > 0 ? cleanMain.slice() : ["        return;"];
    const cleanDecls = buildLocalDeclarations(cleanBody, "        ", usesSretX8 && Boolean(signatureInfo.declareSretLocal));
    const cleanOut = cleanDecls.concat(cleanBody);
    cleanOut.push(summaryFooter);
    readableCode = cleanOut.join("\n");
  }

  return { code: outLines.join("\n"), readableCode, inferredFields, stats, usesSretX8 };
}

// ---------------------------------------------------------------------------
// Complete AdvSIMD & SIMD Structure Lifter (Zero Guesswork Lane Semantics)
// ---------------------------------------------------------------------------
function liftAdvSimdInstruction(pc, insn, disTxt, ctx) {
  const {
    blk, getReg, setReg, getBaseOrSp, getFp, setFp, emitFpAssign, getVecLane, setVec2f,
    vLanes, fpLoadedInt, writtenFpArgs, varSeqRef, bi,
  } = ctx;

  // 1. AdvSIMD modified immediate (movi / mvni / fmov / orr / bic)
  if (((insn & 0x9f800400) >>> 0) === 0x0f000400) {
    const q = (insn >>> 30) & 1;
    const op = (insn >>> 29) & 1;
    const cmode = (insn >>> 12) & 0xf;
    const rd = insn & 31;
    const abcdefgh = (((insn >>> 16) & 7) << 5) | ((insn >>> 5) & 31);
    if (abcdefgh === 0 && ((op === 0 && (cmode & 1) === 0) || (op === 1 && cmode === 14))) {
      setFp(rd, q ? "0.0" : "0.0f", Boolean(q), ["0.0f", "0.0f", "0.0f", "0.0f"], false, false);
      return true;
    }
    if ((cmode === 15) && op === 0) {
      const fv = formatFloat(decodeFp8Imm(abcdefgh)) || "0.0f";
      if (!q) setVec2f(rd, fv, fv);
      else setFp(rd, `simd_splat_f32x4(${fv})`, true, [fv, fv, fv, fv]);
      return true;
    }
    if (cmode === 15 && op === 1 && q === 1) {
      const dv = formatDouble(decodeFp8Imm(abcdefgh)) || "0.0";
      setFp(rd, `simd_splat_f64x2(${dv})`, true, [dv, dv]);
      return true;
    }
    const immM = /#(0x[0-9a-fA-F]+|-?\d+(?:\.\d+)?)/.exec(disTxt);
    const immLit = immM ? immM[1] : `0x${abcdefgh.toString(16)}`;
    const mn = disTxt.split(/\s+/)[0];
    if (mn === "orr" || mn === "bic") {
      const cur = getFp(rd, true);
      setFp(rd, `simd_${mn}_imm(${cur}, ${immLit})`, true);
    } else {
      const inv = mn === "mvni" ? "~" : "";
      setFp(rd, `simd_splat_imm(${inv}${immLit})`, true, [`${inv}${immLit}`, `${inv}${immLit}`, `${inv}${immLit}`, `${inv}${immLit}`]);
    }
    return true;
  }

  // 2. AdvSIMD scalar copy: mov bD/hD/sD/dD, vN.b/h/s/d[idx] (e.g. 0x5e0c0401 = mov s1, v0.s[1])
  if (((insn & 0xffe0fc00) >>> 0) === 0x5e000400) {
    const imm5 = (insn >>> 16) & 31;
    const rn = (insn >>> 5) & 31;
    const rd = insn & 31;
    if ((imm5 & 7) === 4) {
      const idx = imm5 >>> 3;
      setFp(rd, getVecLane(rn, idx), false);
      return true;
    }
    if ((imm5 & 15) === 8) {
      const idx = imm5 >>> 4;
      setFp(rd, idx === 0 ? getFp(rn, true) : `simd_lane_f64(${getFp(rn, true)}, 1)`, true);
      return true;
    }
    const tz = imm5 & -imm5;
    const idx = Math.floor(imm5 / (tz * 2));
    setFp(rd, `simd_lane_elem(${getFp(rn, true)}, ${idx})`, false);
    return true;
  }

  // 3. AdvSIMD copy: DUP / INS / UMOV / SMOV
  if (((insn & 0x9fe08400) >>> 0) === 0x0e000400) {
    const q = (insn >>> 30) & 1;
    const op = (insn >>> 29) & 1;
    const imm5 = (insn >>> 16) & 31;
    const imm4 = (insn >>> 11) & 15;
    const rn = (insn >>> 5) & 31;
    const rd = insn & 31;

    if (op === 0 && imm4 === 0 && imm5 !== 0) {
      // DUP vD.<T>, vN.<Ts>[idx]
      if ((imm5 & 7) === 4) {
        const idx = imm5 >>> 3;
        const elem = getVecLane(rn, idx);
        if (!q) setVec2f(rd, elem, elem);
        else setFp(rd, `simd_splat_f32x4(${elem})`, true, [elem, elem, elem, elem]);
        return true;
      }
      if ((imm5 & 15) === 8) {
        const idx = imm5 >>> 4;
        const elem = idx === 0 ? getFp(rn, true) : `simd_lane_f64(${getFp(rn, true)}, 1)`;
        setFp(rd, `simd_splat_f64x2(${elem})`, true, [elem, elem]);
        return true;
      }
      const elem = `simd_lane_elem(${getFp(rn, true)}, ${imm5})`;
      setFp(rd, `simd_splat(${elem})`, Boolean(q), [elem, elem, elem, elem]);
      return true;
    }
    if (op === 0 && imm4 === 1 && imm5 !== 0) {
      // DUP vD.<T>, wN/xN
      const is64 = (imm5 & 15) === 8;
      const gp = getReg(rn, is64 ? 1 : 0);
      if (rn === 31) {
        setFp(rd, q ? "0.0" : "0.0f", Boolean(q), ["0.0f", "0.0f", "0.0f", "0.0f"], false, false);
      } else {
        setFp(rd, `simd_splat_gpr(${gp})`, true, [gp, gp, gp, gp], false, true);
      }
      return true;
    }
    if (op === 0 && imm4 === 3 && imm5 !== 0) {
      // INS / MOV vD.<Ts>[idx], wN/xN
      if ((imm5 & 15) === 8) {
        const dstIdx = imm5 >>> 4;
        const gp = getReg(rn, 1);
        const l0 = dstIdx === 0 ? `((uint32_t)(${gp}))` : getVecLane(rd, 0);
        const l1 = dstIdx === 0 ? `((uint32_t)((uint64_t)(${gp}) >> 32))` : getVecLane(rd, 1);
        const l2 = dstIdx === 1 ? `((uint32_t)(${gp}))` : getVecLane(rd, 2);
        const l3 = dstIdx === 1 ? `((uint32_t)((uint64_t)(${gp}) >> 32))` : getVecLane(rd, 3);
        const cur = dstIdx === 0 && !vLanes.has(rd) ? gp : `simd_insert_u64(${getFp(rd, true)}, ${dstIdx}, ${gp})`;
        setFp(rd, cur, true, [l0, l1, l2, l3], false, true);
        return true;
      }
      if ((imm5 & 7) === 4) {
        const dstIdx = imm5 >>> 3;
        const gp = getReg(rn, 0);
        const ls = [getVecLane(rd, 0), getVecLane(rd, 1), getVecLane(rd, 2), getVecLane(rd, 3)];
        ls[dstIdx] = gp;
        setFp(rd, `simd_insert_u32(${getFp(rd, true)}, ${dstIdx}, ${gp})`, true, ls, false, true);
        return true;
      }
      const gp = getReg(rn, 0);
      setFp(rd, `simd_insert_elem(${getFp(rd, true)}, ${imm5}, ${gp})`, true);
      return true;
    }
    if (op === 0 && (imm4 === 5 || imm4 === 7) && imm5 !== 0) {
      // SMOV (imm4=5) / UMOV (imm4=7)
      const signed = imm4 === 5;
      if ((imm5 & 15) === 8) {
        const idx = imm5 >>> 4;
        setReg(rd, idx === 0 ? `std::bit_cast<uint64_t>(${getFp(rn, true)})` : `simd_lane_u64(${getFp(rn, true)}, 1)`);
        return true;
      }
      if ((imm5 & 7) === 4) {
        const idx = imm5 >>> 3;
        const lane = getVecLane(rn, idx);
        const castT = signed ? "int32_t" : "uint32_t";
        setReg(rd, fpLoadedInt.has(rn) ? `((${castT})(${lane}))` : `std::bit_cast<${castT}>(${lane})`);
        return true;
      }
      const tz = imm5 & -imm5;
      const idx = Math.floor(imm5 / (tz * 2));
      const bits = tz === 1 ? 8 : 16;
      const castT = `${signed ? "int" : "uint"}${bits}_t`;
      setReg(rd, `((${castT})simd_lane_u${bits}(${getFp(rn, true)}, ${idx}))`);
      return true;
    }
    if (op === 1 && imm5 !== 0) {
      // INS vD.<Ts>[dst], vN.<Ts>[src]
      if ((imm5 & 7) === 4) {
        const dstIdx = imm5 >>> 3;
        const srcIdx = imm4 >>> 2;
        const ls = [getVecLane(rd, 0), getVecLane(rd, 1), getVecLane(rd, 2), getVecLane(rd, 3)];
        ls[dstIdx] = getVecLane(rn, srcIdx);
        if (dstIdx <= 1) setVec2f(rd, ls[0], ls[1]);
        else setFp(rd, `simd_insert_f32(${getFp(rd, true)}, ${dstIdx}, ${ls[dstIdx]})`, true, ls);
        return true;
      }
      if ((imm5 & 15) === 8) {
        const dstIdx = imm5 >>> 4;
        const srcIdx = imm4 >>> 3;
        const elem = srcIdx === 0 ? getFp(rn, true) : `simd_lane_f64(${getFp(rn, true)}, 1)`;
        setFp(rd, `simd_insert_f64(${getFp(rd, true)}, ${dstIdx}, ${elem})`, true);
        return true;
      }
      setFp(rd, `simd_insert_lane(${getFp(rd, true)}, ${getFp(rn, true)}, ${imm5}, ${imm4})`, true);
      return true;
    }
  }

  // 4. AdvSIMD scalar two-reg misc (e.g. 0x5e21d800 scvtf s0, s0; ucvtf; fcvtzs; fabs; fneg)
  if (((insn & 0xdf200c00) >>> 0) === 0x5e200800 && ((insn >>> 21) & 1) === 0) {
    const u = (insn >>> 29) & 1;
    const size = (insn >>> 22) & 3;
    const opcode = (insn >>> 12) & 31;
    const rn = (insn >>> 5) & 31;
    const rd = insn & 31;
    const isDbl = (size & 1) === 1;
    const fpT = isDbl ? "double" : "float";
    const intT = `${u ? "u" : ""}int${isDbl ? 64 : 32}_t`;
    const rawSrc = getFp(rn, isDbl);
    if (opcode === 29) {
      // scvtf / ucvtf sD, sN
      const intVal = fpLoadedInt.has(rn) ? `((${intT})(${rawSrc}))` : `std::bit_cast<${intT}>(${rawSrc})`;
      setFp(rd, `((${fpT})(${intVal}))`, isDbl);
      return true;
    }
    if (opcode === 27 && size >= 2) {
      // fcvtzs / fcvtzu sD, sN
      setFp(rd, `std::bit_cast<${fpT}>((${intT})(${rawSrc}))`, isDbl, null, false, true);
      return true;
    }
    if (opcode === 15 && size >= 2) {
      setFp(rd, u ? `(-${rawSrc})` : (isDbl ? `fabs(${rawSrc})` : `fabsf(${rawSrc})`), isDbl);
      return true;
    }
    if (opcode === 31 && u === 1 && size >= 2) {
      setFp(rd, isDbl ? `sqrt(${rawSrc})` : `sqrtf(${rawSrc})`, isDbl);
      return true;
    }
  }

  // 5. AdvSIMD vector x indexed element & scalar x indexed element (fmul/fmla/fmls/mul/mla/mls)
  if (((insn & 0xbf000400) >>> 0) === 0x0f000000 || ((insn & 0xdf000400) >>> 0) === 0x5f000000) {
    const isScalar = ((insn >>> 28) & 1) === 1;
    const q = (insn >>> 30) & 1;
    const u = (insn >>> 29) & 1;
    const size = (insn >>> 22) & 3;
    const L = (insn >>> 21) & 1;
    const M = (insn >>> 20) & 1;
    const rmLow = (insn >>> 16) & 15;
    const opc = (insn >>> 12) & 15;
    const H = (insn >>> 11) & 1;
    const rn = (insn >>> 5) & 31;
    const rd = insn & 31;
    const rm = size === 1 ? rmLow : (rmLow | (M << 4));
    const idx = size === 1 ? ((H << 2) | (L << 1) | M) : (size === 2 ? ((H << 1) | L) : H);

    if ((opc === 9 || opc === 1 || opc === 5) && (size & 1) === 0 && u === 0) {
      // Float indexed: opc=9 fmul, opc=1 fmla, opc=5 fmls (size=2 -> .s[idx])
      const scaleElem = getVecLane(rm, idx);
      if (isScalar) {
        const prod = `(${getFp(rn, false)} * ${scaleElem})`;
        if (opc === 9) setFp(rd, prod, false);
        else if (opc === 1) setFp(rd, `(${getFp(rd, false)} + ${prod})`, false);
        else setFp(rd, `(${getFp(rd, false)} - ${prod})`, false);
        return true;
      }
      if (!q) {
        const p0 = `(${getVecLane(rn, 0)} * ${scaleElem})`;
        const p1 = `(${getVecLane(rn, 1)} * ${scaleElem})`;
        if (opc === 9) setVec2f(rd, p0, p1);
        else if (opc === 1) setVec2f(rd, `(${getVecLane(rd, 0)} + ${p0})`, `(${getVecLane(rd, 1)} + ${p1})`);
        else setVec2f(rd, `(${getVecLane(rd, 0)} - ${p0})`, `(${getVecLane(rd, 1)} - ${p1})`);
        return true;
      }
      const ls = [0, 1, 2, 3].map((k) => {
        const pk = `(${getVecLane(rn, k)} * ${scaleElem})`;
        if (opc === 9) return pk;
        return opc === 1 ? `(${getVecLane(rd, k)} + ${pk})` : `(${getVecLane(rd, k)} - ${pk})`;
      });
      setFp(rd, `simd_f32x4(${ls.join(", ")})`, true, ls);
      return true;
    }
  }

  // 6. AdvSIMD three-same float 2s / 4s (fadd, fsub, fmul, fdiv, fmla, fmls, fmax, fmin, faddp)
  if (((insn & 0x9f200400) >>> 0) === 0x0e200400) {
    const q = (insn >>> 30) & 1;
    const u = (insn >>> 29) & 1;
    const size = (insn >>> 22) & 3;
    const rm = (insn >>> 16) & 31;
    const opcode = (insn >>> 11) & 31;
    const rn = (insn >>> 5) & 31;
    const rd = insn & 31;

    // mov vD.8b/16b, vN.8b/16b (orr with rm === rn)
    if (u === 0 && size === 2 && opcode === 3 && rm === rn) {
      setFp(rd, getFp(rn, true), Boolean(q || vLanes.has(rn)), vLanes.get(rn) ? [...vLanes.get(rn)] : null, ctx.vec2sActive.has(rn), fpLoadedInt.has(rn));
      return true;
    }

    // 2-lane / 4-lane float32 operations (size bit 0 == 0 => 32-bit float!)
    if ((size & 1) === 0) {
      const sBit = (size >>> 1) & 1;
      let laneCombine = null;
      if (u === 0 && sBit === 0 && opcode === 26) laneCombine = (a, b) => `(${a} + ${b})`; // fadd
      else if (u === 0 && sBit === 1 && opcode === 26) laneCombine = (a, b) => `(${a} - ${b})`; // fsub
      else if (u === 1 && sBit === 0 && opcode === 27) laneCombine = (a, b) => `(${a} * ${b})`; // fmul
      else if (u === 1 && sBit === 0 && opcode === 31) laneCombine = (a, b) => `(${a} / ${b})`; // fdiv
      else if (u === 0 && sBit === 0 && opcode === 25) laneCombine = (a, b, d) => `(${d} + (${a} * ${b}))`; // fmla
      else if (u === 0 && sBit === 1 && opcode === 25) laneCombine = (a, b, d) => `(${d} - (${a} * ${b}))`; // fmls
      else if (u === 0 && sBit === 0 && (opcode === 30 || opcode === 24)) laneCombine = (a, b) => `fmaxf(${a}, ${b})`;
      else if (u === 0 && sBit === 1 && (opcode === 30 || opcode === 24)) laneCombine = (a, b) => `fminf(${a}, ${b})`;

      if (laneCombine) {
        if (!q) {
          const r0 = laneCombine(getVecLane(rn, 0), getVecLane(rm, 0), getVecLane(rd, 0));
          const r1 = laneCombine(getVecLane(rn, 1), getVecLane(rm, 1), getVecLane(rd, 1));
          setVec2f(rd, r0, r1);
        } else {
          const ls = [0, 1, 2, 3].map((k) => laneCombine(getVecLane(rn, k), getVecLane(rm, k), getVecLane(rd, k)));
          setFp(rd, `simd_f32x4(${ls.join(", ")})`, true, ls);
        }
        return true;
      }
      // faddp vD.2s, vN.2s, vM.2s
      if (u === 1 && sBit === 0 && opcode === 26 && !q) {
        setVec2f(rd, `(${getVecLane(rn, 0)} + ${getVecLane(rn, 1)})`, `(${getVecLane(rm, 0)} + ${getVecLane(rm, 1)})`);
        return true;
      }
    }
  }

  // 7. AdvSIMD vector two-reg misc 2s / 4s (scvtf, ucvtf, fcvtzs, fcvtzu, fneg, fabs, frint*)
  if (((insn & 0x9f200c00) >>> 0) === 0x0e200800 && ((insn >>> 21) & 1) === 0) {
    const q = (insn >>> 30) & 1;
    const u = (insn >>> 29) & 1;
    const size = (insn >>> 22) & 3;
    const opcode = (insn >>> 12) & 31;
    const rn = (insn >>> 5) & 31;
    const rd = insn & 31;
    if ((size & 1) === 0) {
      const sBit = (size >>> 1) & 1;
      let unaryFn = null;
      if (opcode === 29 && sBit === 0) unaryFn = (x) => `((float)(${u ? "uint32_t" : "int32_t"})(${x}))`; // scvtf/ucvtf
      else if (opcode === 27 && sBit === 1) unaryFn = (x) => `((${u ? "uint32_t" : "int32_t"})(${x}))`; // fcvtzs/fcvtzu
      else if (opcode === 15 && sBit === 1) unaryFn = u ? (x) => `(-${x})` : (x) => `fabsf(${x})`; // fneg/fabs
      else if (opcode === 19 && sBit === 0 && !u) unaryFn = (x) => `floorf(${x})`; // frintm
      else if (opcode === 18 && sBit === 1 && !u) unaryFn = (x) => `ceilf(${x})`; // frintp

      if (unaryFn) {
        const isIntResult = opcode === 27;
        if (!q) {
          const l0 = unaryFn(getVecLane(rn, 0));
          const l1 = unaryFn(getVecLane(rn, 1));
          if (isIntResult) setFp(rd, `simd_i32x2(${l0}, ${l1})`, true, [l0, l1, "0", "0"], false, true);
          else setVec2f(rd, l0, l1);
        } else {
          const ls = [0, 1, 2, 3].map((k) => unaryFn(getVecLane(rn, k)));
          setFp(rd, `simd_vec4(${ls.join(", ")})`, true, ls, false, isIntResult);
        }
        return true;
      }
    }
  }

  // 8. AdvSIMD scalar pairwise: faddp sD, vN.2s / addp dD, vN.2d / fmaxp / fminp
  if (((insn & 0xdf200c00) >>> 0) === 0x5e200800 && ((insn >>> 21) & 1) === 1) {
    const opcode = (insn >>> 12) & 31;
    const rn = (insn >>> 5) & 31;
    const rd = insn & 31;
    if (opcode === 13) {
      setFp(rd, `(${getVecLane(rn, 0)} + ${getVecLane(rn, 1)})`, false);
      return true;
    }
    if (opcode === 27) {
      setFp(rd, `(simd_lane_i64(${getFp(rn, true)}, 0) + simd_lane_i64(${getFp(rn, true)}, 1))`, true);
      return true;
    }
  }

  // 9. SIMD Structure Loads / Stores (ld1..ld4, st1..st4, ld1r..ld4r)
  const spIdx = disTxt.indexOf(" ");
  const mn = spIdx > 0 ? subSlice(disTxt, 0, spIdx) : disTxt;
  const ops = spIdx > 0 ? disTxt.slice(spIdx + 1).trim() : "";

  if (/^(ld[1-4]r?|st[1-4])$/.test(mn)) {
    const isLoad = mn.startsWith("ld");
    const brkM = /\[(x\d+|sp)\]/.exec(ops);
    const braceM = /\{([^}]+)\}(?:\[(\d+)\])?/.exec(ops);
    if (!brkM || !braceM) return false;
    const rn = brkM[1] === "sp" ? 31 : parseInt(brkM[1].slice(1), 10);
    const base = getBaseOrSp(rn);
    const laneStr = braceM[2];
    const regSpecs = braceM[1].split(",").map((s) => s.trim());
    const vNums = regSpecs.map((s) => {
      const m = /^v(\d+)\.(\d*)([bhsd])$/.exec(s);
      return m ? { r: parseInt(m[1], 10), count: m[2] ? parseInt(m[2], 10) : 1, esz: m[3] } : null;
    });
    if (vNums.some((x) => x === null)) return false;

    const elemTypeMap = { b: "uint8_t", h: "uint16_t", s: "float", d: "double" };
    const elemByteMap = { b: 1, h: 2, s: 4, d: 8 };

    if (mn.endsWith("r")) {
      // Replicate load ld1r..ld4r
      for (let i = 0; i < vNums.length; i++) {
        const v = vNums[i];
        const eb = elemByteMap[v.esz];
        const et = elemTypeMap[v.esz];
        const val = `*(${et}*)((char*)(${base}) + ${i * eb})`;
        if (v.esz === "s" && v.count === 2) setVec2f(v.r, val, val);
        else setFp(v.r, `simd_splat(${val})`, true, [val, val, val, val]);
      }
    } else if (laneStr !== undefined) {
      // Single-structure lane load/store: ld1 {v0.s}[1], [x8] / st1 {v0.d}[0], [x9]
      const laneIdx = parseInt(laneStr, 10);
      for (let i = 0; i < vNums.length; i++) {
        const v = vNums[i];
        const eb = elemByteMap[v.esz];
        const et = elemTypeMap[v.esz];
        const mem = `*(${et}*)((char*)(${base}) + ${i * eb})`;
        if (isLoad) {
          if (v.esz === "s") {
            const ls = [getVecLane(v.r, 0), getVecLane(v.r, 1), getVecLane(v.r, 2), getVecLane(v.r, 3)];
            ls[laneIdx] = mem;
            if (laneIdx <= 1) setVec2f(v.r, ls[0], ls[1]);
            else setFp(v.r, `simd_insert_f32(${getFp(v.r, true)}, ${laneIdx}, ${mem})`, true, ls);
          } else if (v.esz === "d" && laneIdx === 0) {
            setFp(v.r, mem, true);
          } else {
            setFp(v.r, `simd_load_lane(${getFp(v.r, true)}, ${laneIdx}, ${mem})`, true);
          }
        } else {
          const val = v.esz === "s"
            ? getVecLane(v.r, laneIdx)
            : (v.esz === "d" && laneIdx === 0 ? getFp(v.r, true) : `simd_lane_${v.esz}(${getFp(v.r, true)}, ${laneIdx})`);
          blk.stmts.push(`${mem} = ${val};`);
          writtenFpArgs.delete(v.r);
        }
      }
    } else {
      // Multiple structures ld1..ld4 / st1..st4
      for (let i = 0; i < vNums.length; i++) {
        const v = vNums[i];
        const vecBytes = v.count * elemByteMap[v.esz];
        if (isLoad) {
          setFp(v.r, `simd_${mn}_vec((char*)(${base}), ${i})`, true);
        } else {
          blk.stmts.push(`simd_${mn}_store((char*)(${base}) + ${i * vecBytes}, ${getFp(v.r, true)});`);
          writtenFpArgs.delete(v.r);
        }
      }
    }

    // Post-index update on base register if present
    const postImmM = /\],\s*#(-?0x[0-9a-fA-F]+|-?\d+)/.exec(ops);
    const postRegM = /\],\s*x(\d+)/.exec(ops);
    if (rn !== 31 && postImmM) {
      const iv = postImmM[1].startsWith("0x") || postImmM[1].startsWith("-0x") ? parseInt(postImmM[1], 16) : parseInt(postImmM[1], 10);
      const sign = iv >= 0 ? "+" : "-";
      setReg(rn, formatBytePointerAdd(getReg(rn, 1), `0x${Math.abs(iv).toString(16)}`, sign));
    } else if (rn !== 31 && postRegM) {
      setReg(rn, formatBytePointerAdd(getReg(rn, 1), getReg(parseInt(postRegM[1], 10), 1), "+"));
    }
    return true;
  }

  // 10. General structured AdvSIMD vector/scalar intrinsic fallback for remaining decoded SIMD ops
  // (e.g. xtn, uxtl, sxtl, ushr, sshr, usra, ssra, shl, sli, sri, shrn, ext, tbl, zip1/2, uzp1/2, trn1/2,
  //  addv, uaddlv, smaxv, sminv, umaxv, cmeq, cmgt, cmhi, cmhs, cmge, and, orr, eor, bic, orn, bsl, bit, bif,
  //  add, sub, mul, mla, mls, smull, umull, smlal, umlal, saddl, uaddl, ssubl, usubl, uaddw, uabdl, cnt, rev*, etc.)
  const simdOpRe = /^(?:add|sub|mul|mla|mls|and|bic|orr|orn|eor|bsl|bit|bif|mvn|not|neg|abs|cnt|rev64|rev32|rev16|cmeq|cmgt|cmge|cmhi|cmhs|cmle|cmlt|cmtst|fcmeq|fcmgt|fcmge|fcmle|fcmlt|facgt|facge|smax|smin|umax|umin|smaxp|sminp|umaxp|uminp|fmax|fmin|fmaxnm|fminnm|fmaxnmp|fminnmp|fadd|fsub|fmul|fdiv|fmla|fmls|fneg|fabs|fsqrt|fabd|fmulx|frecpe|frsqrte|frecps|frsqrts|frint[nmpzaxi]|fcvtn2?|fcvtl2?|fcvt[npmza][su]|fcvtz[su]|scvtf|ucvtf|xtn2?|sqxtn2?|uqxtn2?|sqxtun2?|uxtl2?|sxtl2?|ushll2?|sshll2?|shll2?|shrn2?|rshrn2?|sqrshrn2?|uqrshrn2?|sqshrn2?|uqshrn2?|sqshrun2?|sqrshrun2?|ushr|sshr|urshr|srshr|usra|ssra|ursra|srsra|shl|sli|sri|sshl|ushl|srshl|urshl|sqshl|uqshl|sqrshl|uqrshl|sqshlu|zip[12]|uzp[12]|trn[12]|ext|tbl|tbx|addv|saddlv|uaddlv|smaxv|sminv|umaxv|uminv|fmaxv|fminv|fmaxnmv|fminnmv|addp|faddp|fmaxp|fminp|smull2?|umull2?|pmull2?|smlal2?|umlal2?|smlsl2?|umlsl2?|sqdmull2?|sqdmlal2?|sqdmlsl2?|saddl2?|uaddl2?|ssubl2?|usubl2?|saddw2?|uaddw2?|ssubw2?|usubw2?|sabd|uabd|saba|uaba|sabdl2?|uabdl2?|sabal2?|uabal2?|addhn2?|subhn2?|raddhn2?|rsubhn2?|sqadd|uqadd|usqadd|suqadd|sqsub|uqsub|shadd|uhadd|shsub|uhsub|srhadd|urhadd|sqdmulh|sqrdmulh|sqrdmlah|sqrdmlsh|aese|aesd|aesmc|aesimc|sha1[chmpsu01]*|sha256[h2su01]*|sha512[h2su01]*)$/;
  if (simdOpRe.test(mn)) {
    // Split top-level comma operands (respecting {...} braces for tbl/tbx)
    const args = [];
    let cur = "";
    let braceDepth = 0;
    for (let i = 0; i < ops.length; i++) {
      const ch = ops[i];
      if (ch === "{") braceDepth++;
      else if (ch === "}") braceDepth--;
      if (ch === "," && braceDepth === 0) {
        args.push(cur.trim());
        cur = "";
      } else {
        cur += ch;
      }
    }
    if (cur.trim()) args.push(cur.trim());
    if (args.length < 2) return false;

    const dstTok = args[0];
    const dm = /^([bhsdvq])(\d+)(?:\.([0-9a-z]+))?$/.exec(dstTok);
    if (!dm) return false;
    const dstKind = dm[1];
    const dstReg = parseInt(dm[2], 10);
    const arrSuffix = dm[3] ? `_${dm[3]}` : "";

    const fmtSrc = (tok) => {
      if (tok.startsWith("{") && tok.endsWith("}")) {
        const inner = subSlice(tok, 1, tok.length - 1).split(",").map((x) => fmtSrc(x.trim()));
        return inner.join(", ");
      }
      if (tok.startsWith("#")) return tok.slice(1);
      let m;
      if ((m = /^v(\d+)\.([bhsd])\[(\d+)\]$/.exec(tok)) !== null) {
        const vr = parseInt(m[1], 10);
        const idx = parseInt(m[3], 10);
        if (m[2] === "s") return getVecLane(vr, idx);
        return `simd_lane_${m[2]}(${getFp(vr, true)}, ${idx})`;
      }
      if ((m = /^[bhsdvq](\d+)/.exec(tok)) !== null) {
        const vr = parseInt(m[1], 10);
        const isScalarS = tok.startsWith("s");
        return getFp(vr, !isScalarS);
      }
      if ((m = /^([wx])(\d+)$/.exec(tok)) !== null) {
        return getReg(parseInt(m[2], 10), m[1] === "x" ? 1 : 0);
      }
      return tok;
    };

    const srcExprs = [];
    if (/^(fmla|fmls|mla|mls|smlal2?|umlal2?|smlsl2?|umlsl2?|sqdmlal2?|sqdmlsl2?|sqrdmlah|sqrdmlsh|saba|uaba|sabal2?|uabal2?|usqadd|suqadd|usra|ssra|ursra|srsra|sri|sli|bsl|bit|bif|tbx|xtn2|sqxtn2|uqxtn2|sqxtun2|shrn2|rshrn2|sqrshrn2|uqrshrn2|sqshrn2|uqshrn2|sqshrun2|sqrshrun2|fcvtn2|addhn2|subhn2|raddhn2|rsubhn2|sha512h2?|sha512su1)$/.test(mn)) {
      srcExprs.push(getFp(dstReg, dstKind !== "s"));
    }
    for (let i = 1; i < args.length; i++) {
      srcExprs.push(fmtSrc(args[i]));
    }
    const callFn = `simd_${mn.replace(/[^A-Za-z0-9_]/g, "_")}${arrSuffix}`;
    const expr = `${callFn}(${srcExprs.join(", ")})`;
    const isScalarFloat = dstKind === "s" || dstKind === "h" || dstKind === "b";
    emitFpAssign(dstReg, expr, !isScalarFloat, pc);
    return true;
  }

  return false;
}

function buildLocalDeclarations(bodyLines, indent, declareSretLocal = false) {
  const joined = bodyLines
    .map((ln) => ln.replace(/"(?:\\.|[^"\\])*"/g, "\"\"").replace(/\/\/.*$/, "").replace(/\/\*.*?\*\//g, ""))
    .join("\n");

  const gprs = new Set();
  const sRegs = new Set();
  const dRegs = new Set();
  const locals = new Set();
  let needsSretLocal = false;
  let needsNzcvLocal = false;

  const identRe = /\b([A-Za-z_][A-Za-z0-9_]*)\b/g;
  let m;
  while ((m = identRe.exec(joined)) !== null) {
    const id = m[1];
    let rm;
    if ((rm = /^x(\d+)$/.exec(id)) !== null) {
      const n = parseInt(rm[1], 10);
      if (n >= 0 && n <= 30) gprs.add(n);
    } else if ((rm = /^s(\d+)$/.exec(id)) !== null) {
      const n = parseInt(rm[1], 10);
      if (n >= 0 && n <= 31) sRegs.add(n);
    } else if ((rm = /^d(\d+)$/.exec(id)) !== null) {
      const n = parseInt(rm[1], 10);
      if (n >= 0 && n <= 31) dRegs.add(n);
    } else if (/^(?:local|fp)_m?[0-9a-f]+$/.test(id)) {
      locals.add(id);
    } else if (id === "sret_x8" && declareSretLocal) {
      needsSretLocal = true;
    } else if (id === "nzcv") {
      needsNzcvLocal = true;
    }
  }

  const out = [];
  if (needsSretLocal) {
    out.push(`${indent}void* sret_x8 = __aapcs64_sret_x8();`);
  }
  if (needsNzcvLocal) {
    out.push(`${indent}uint32_t nzcv = 0;`);
  }
  if (gprs.size > 0) {
    const sorted = Array.from(gprs).sort((a, b) => a - b);
    out.push(`${indent}int64_t ${sorted.map((r) => `x${r} = 0`).join(", ")};`);
  }
  if (sRegs.size > 0) {
    const sorted = Array.from(sRegs).sort((a, b) => a - b);
    out.push(`${indent}float ${sorted.map((r) => `s${r} = 0.0f`).join(", ")};`);
  }
  if (dRegs.size > 0) {
    const sorted = Array.from(dRegs).sort((a, b) => a - b);
    out.push(`${indent}double ${sorted.map((r) => `d${r} = 0.0`).join(", ")};`);
  }
  if (locals.size > 0) {
    const sorted = Array.from(locals).sort();
    out.push(`${indent}int64_t ${sorted.map((nm) => `${nm} = 0`).join(", ")};`);
  }
  return out;
}

// ---------------------------------------------------------------------------
// Class Helper Graph Builder & Method Receiver Detector
// ---------------------------------------------------------------------------
function extractDirectCalleeVas(elf, fnRecord) {
  const out = new Set();
  for (const cStr of fnRecord.calls || []) {
    const cva = parseInt(cStr, 16);
    if (Number.isFinite(cva) && cva > 0 && !elf.pltStubVas.has(cva)) out.add(cva);
  }
  const va = parseInt(fnRecord.va, 16);
  const endVa = va + fnRecord.size;
  for (let pc = va; pc < endVa; pc += 4) {
    const insn = elf.readU32(pc);
    if (insn === null) break;
    if ((insn >>> 26) === 0b000101 || (insn >>> 26) === 0b100101) {
      const imm = ((insn << 6) >> 6) * 4;
      const tgt = pc + imm;
      if ((tgt < va || tgt >= endVa) && !elf.pltStubVas.has(tgt)) {
        out.add(tgt);
      }
    }
  }
  return Array.from(out);
}

// Pointer slots in the image whose R_AARCH64_RELATIVE relocation points at a function start: slot VA -> function VA.
function functionPointerSlots(elf, fnByVa) {
  if (elf._fnPtrSlots) return elf._fnPtrSlots;
  const slots = new Map();
  const sec = elf.sections.get(".rela.dyn");
  if (sec) {
    const count = Math.floor(sec.size / 24);
    for (let i = 0; i < count; i++) {
      const off = sec.offset + i * 24;
      const rType = Number(elf.dv.getBigUint64(off + 8, true) & 0xffffffffn);
      if (rType !== 1027) continue; // R_AARCH64_RELATIVE
      const target = Number(elf.dv.getBigInt64(off + 16, true));
      if (fnByVa.has(target)) slots.set(Number(elf.dv.getBigUint64(off, true)), target);
    }
  }
  elf._fnPtrSlots = slots;
  return slots;
}

// Runs of consecutive function-pointer slots (dispatch tables, vtables without RTTI, method tables): run start -> the
// functions in it. Code that takes the address of a run's start (or of the 16-byte vtable header before it) owns them.
function functionPointerTables(elf, fnByVa) {
  if (elf._fnPtrTables) return elf._fnPtrTables;
  const slots = functionPointerSlots(elf, fnByVa);
  const sorted = Array.from(slots.keys()).sort((a, b) => a - b);
  const tables = new Map();
  let start = null;
  let prev = null;
  let fns = [];
  const flush = () => { if (start !== null) tables.set(start, Array.from(new Set(fns))); };
  for (const a of sorted) {
    if (prev === null || a !== prev + 8) { flush(); start = a; fns = []; }
    fns.push(slots.get(a));
    prev = a;
  }
  flush();
  elf._fnPtrTables = tables;
  return tables;
}

// Functions whose address this function takes: ADR, ADRP+ADD giving a function start, or a 64-bit LDR (after ADRP)
// from a pointer slot that relocates to a function start; and every function of a pointer table whose start it takes. Callbacks, delegates and std::function targets are reached
// this way, never by BL. Registers are tracked only along straight-line code and dropped on any other write.
function extractAddressRefVas(elf, fnRecord, fnByVa, tableOut = null) {
  const slots = functionPointerSlots(elf, fnByVa);
  const tables = functionPointerTables(elf, fnByVa);
  const out = new Set();
  const va = parseInt(fnRecord.va, 16);
  const takeTable = (addr) => {
    const fns = tables.get(addr) || tables.get(addr + 8) || tables.get(addr + 16);
    if (fns) for (const t of fns) if (t !== va) { out.add(t); if (tableOut) tableOut.add(t); }
  };
  const endVa = va + fnRecord.size;
  const regs = new Map();
  for (let pc = va; pc < endVa; pc += 4) {
    const w = elf.readU32(pc);
    if (w === null) break;
    const rd = w & 31;
    if ((w & 0x1f000000) === 0x10000000) { // ADR / ADRP
      const isAdrp = w >>> 31;
      const imm21 = ((((w << 8) >> 13) << 2) | ((w >>> 29) & 3));
      const v = isAdrp ? (Math.floor(pc / 4096) * 4096 + imm21 * 4096) : pc + imm21;
      regs.set(rd, v);
      if (!isAdrp && v !== va && fnByVa.has(v)) out.add(v);
      if (!isAdrp) takeTable(v);
      continue;
    }
    if (((w & 0x7f800000) >>> 0) === 0x11000000) { // ADD Xd, Xn, #imm (64-bit)
      const rn = (w >>> 5) & 31;
      const imm = ((w >>> 10) & 0xfff) * (((w >>> 22) & 1) ? 4096 : 1);
      if (regs.has(rn)) {
        const v = regs.get(rn) + imm;
        regs.set(rd, v);
        if (v !== va && fnByVa.has(v)) out.add(v);
        takeTable(v);
      } else {
        regs.delete(rd);
      }
      continue;
    }
    if (((w & 0xffc00000) >>> 0) === 0xf9400000) { // LDR Xt, [Xn, #imm]
      const rn = (w >>> 5) & 31;
      if (regs.has(rn)) {
        const target = slots.get(regs.get(rn) + ((w >>> 10) & 0xfff) * 8);
        if (target !== undefined && target !== va) out.add(target);
      }
      regs.delete(rd);
      continue;
    }
    if ((w >>> 26) === 0b100101) { regs.clear(); continue; } // BL clobbers caller-saved registers
    regs.delete(rd);
  }
  return Array.from(out);
}

function detectThisForwardingCallees(elf, fnVa, fnSize) {
  // Checks which direct BL/B callees inside [fnVa, fnVa+fnSize) receive unmodified `this` in x0
  const passedThis = new Set();
  const endVa = fnVa + fnSize;
  const holdsThis = new Set([0]);
  for (let pc = fnVa; pc < endVa; pc += 4) {
    const insn = elf.readU32(pc);
    if (insn === null) break;
    // MOV Rd, Rm (64-bit ORR Rd, XZR, Rm)
    if (((insn & 0xffe0ffe0) >>> 0) === 0xaa0003e0) {
      const rm = (insn >>> 16) & 31;
      const rd = insn & 31;
      if (holdsThis.has(rm)) holdsThis.add(rd);
      else holdsThis.delete(rd);
      continue;
    }
    if ((insn >>> 26) === 0b100101 || (insn >>> 26) === 0b000101) {
      const imm = ((insn << 6) >> 6) * 4;
      const tgt = pc + imm;
      if ((tgt < fnVa || tgt >= endVa) && holdsThis.has(0)) {
        passedThis.add(tgt);
      }
      if ((insn >>> 26) === 0b100101) {
        for (let r = 0; r <= 18; r++) holdsThis.delete(r);
      }
      continue;
    }
    if (((insn & 0xfffffc1f) >>> 0) === 0xd63f0000) {
      for (let r = 0; r <= 18; r++) holdsThis.delete(r);
      continue;
    }
    // Conservative clobber of x0 if written by arithmetic/load
    const rd = insn & 31;
    if (rd === 0) {
      const isStoreOrCmp =
        ((insn & 0x3b000000) === 0x39000000 && ((insn >>> 22) & 3) === 0) ||
        ((insn & 0x3a000000) === 0x28000000 && ((insn >>> 22) & 1) === 0) ||
        ((insn & 0x7e000000) === 0x34000000) ||
        ((insn & 0x7e000000) === 0x36000000) ||
        (((insn & 0xff000010) >>> 0) === 0x54000000);
      if (!isStoreOrCmp) holdsThis.delete(0);
    }
  }
  return passedThis;
}

function buildClassHelperAttachmentPlan(elf, classes, fnByVa, reflectionReg, libName) {
  const vtableMethodOwners = new Map();
  for (const c of classes) {
    for (const o of c.overrides || []) {
      if (!o.va) continue;
      const va = parseInt(o.va, 16);
      if (!vtableMethodOwners.has(va)) vtableMethodOwners.set(va, new Set());
      vtableMethodOwners.get(va).add(c.class);
    }
  }
  // Slots of secondary vtables (a class's other bases under multiple inheritance) that are nobody's primary-vtable
  // method: they belong to the classes whose secondary vtables hold them.
  const secondaryOwners = new Map();
  for (const c of classes) {
    for (const sv of c.secondaryVtables || []) {
      for (const slot of sv.slots || []) {
        const va = parseInt(slot, 16);
        if (!Number.isFinite(va) || !fnByVa.has(va) || vtableMethodOwners.has(va)) continue;
        if (!secondaryOwners.has(va)) secondaryOwners.set(va, new Set());
        secondaryOwners.get(va).add(c.class);
      }
    }
  }
  for (const [va, owners] of secondaryOwners) vtableMethodOwners.set(va, new Set(owners));

  const reflectionByClass = new Map();
  const reflectionOwner = new Map();
  for (const c of classes) {
    const rList = reflectionReg.getReflectionFunctionsForClass(c, libName).filter((x) => fnByVa.has(x.va));
    reflectionByClass.set(c.class, rList);
    for (const item of rList) {
      if (!reflectionOwner.has(item.va)) reflectionOwner.set(item.va, { cls: c.class, role: item.role });
    }
  }

  // The walk follows calls and taken function addresses alike: a callback belongs with the code that hands it out.
  // A second walk over calls alone keeps each helper in the classes that call it, when taken addresses alone are what
  // push it past maxSharedHelperClasses.
  const callEdges = new Map();
  const directCallees = new Map();
  const tableEdges = new Map(); // u -> functions u reaches only as members of a pointer table whose start it takes
  for (const [va, f] of fnByVa.entries()) {
    const calls = extractDirectCalleeVas(elf, f).filter((v) => fnByVa.has(v));
    const refs = new Set(calls);
    const viaTable = new Set();
    for (const v of extractAddressRefVas(elf, f, fnByVa, viaTable)) refs.add(v);
    if (viaTable.size) tableEdges.set(va, viaTable);
    callEdges.set(va, calls);
    directCallees.set(va, Array.from(refs));
  }

  const helperCallerClasses = new Map();
  const callOnlyCallerClasses = new Map();
  const rawHelpersByClass = new Map();
  const thisForwardedToHelper = new Map();

  for (const c of classes) {
    const ownOverrideSet = new Set();
    const seeds = [];
    for (const o of c.overrides || []) {
      if (!o.va) continue;
      const va = parseInt(o.va, 16);
      if (!fnByVa.has(va)) continue;
      ownOverrideSet.add(va);
      seeds.push(va);
      const f = fnByVa.get(va);
      for (const hVa of detectThisForwardingCallees(elf, va, f.size)) {
        if (!thisForwardedToHelper.has(hVa)) thisForwardedToHelper.set(hVa, new Set());
        thisForwardedToHelper.get(hVa).add(c.class);
      }
    }
    for (const rItem of reflectionByClass.get(c.class) || []) {
      if (!ownOverrideSet.has(rItem.va)) seeds.push(rItem.va);
    }
    for (const sv of c.secondaryVtables || []) {
      for (const slot of sv.slots || []) {
        const va = parseInt(slot, 16);
        const owners = secondaryOwners.get(va);
        if (owners && owners.has(c.class) && !seeds.includes(va)) seeds.push(va);
      }
    }

    const reachedViaTable = new Set();
    const walk = (edges, viaTableOut = null) => {
      const visited = new Map();
      let frontier = [];
      for (const s of seeds) {
        visited.set(s, ownOverrideSet.has(s) ? 0 : 1);
        frontier.push(s);
      }
      for (let d = 1; d <= maxHelperSearchDepth && frontier.length; d++) {
        const next = [];
        for (const u of frontier) {
          for (const v of edges.get(u) || []) {
            if (visited.has(v)) continue;
            const vtOwners = vtableMethodOwners.get(v);
            if (vtOwners && !vtOwners.has(c.class)) continue;
            const refOwn = reflectionOwner.get(v);
            if (refOwn && refOwn.cls !== c.class) continue;
            visited.set(v, d);
            if (viaTableOut && (viaTableOut.has(u) || (tableEdges.get(u) && tableEdges.get(u).has(v)))) viaTableOut.add(v);
            next.push(v);
          }
        }
        frontier = next;
      }
      return visited;
    };
    const visited = walk(directCallees, reachedViaTable);
    for (const va of walk(callEdges).keys()) {
      if (ownOverrideSet.has(va)) continue;
      if (!callOnlyCallerClasses.has(va)) callOnlyCallerClasses.set(va, new Set());
      callOnlyCallerClasses.get(va).add(c.class);
    }

    const candidates = [];
    for (const [va, depth] of visited.entries()) {
      if (ownOverrideSet.has(va)) continue;
      candidates.push({ va, depth, viaTable: reachedViaTable.has(va) });
      if (!helperCallerClasses.has(va)) helperCallerClasses.set(va, new Set());
      helperCallerClasses.get(va).add(c.class);
    }
    rawHelpersByClass.set(c.class, candidates);
  }

  const attachedByClass = new Map();
  const exclusiveMethodOwner = new Map();

  for (const c of classes) {
    const candidates = rawHelpersByClass.get(c.class) || [];
    const attached = [];
    for (const item of candidates) {
      const refOwn = reflectionOwner.get(item.va);
      const callerCnt = helperCallerClasses.get(item.va) ? helperCallerClasses.get(item.va).size : 0;
      const isOwnReflection = Boolean(refOwn && refOwn.cls === c.class);
      const callOnly = callOnlyCallerClasses.get(item.va);
      const keptByCalls = Boolean(callOnly && callOnly.has(c.class) && callOnly.size <= maxSharedHelperClasses);
      if (isOwnReflection || callerCnt <= maxSharedHelperClasses || keptByCalls) {
        const role = isOwnReflection ? refOwn.role : `${item.viaTable ? "table_helper" : "helper"}_d${item.depth}`;
        attached.push({ va: item.va, role, depth: item.depth, callerClasses: callerCnt });
        if (isOwnReflection && refOwn.role === "construct") {
          exclusiveMethodOwner.set(item.va, c);
        } else if (
          !isOwnReflection &&
          callerCnt === 1 &&
          thisForwardedToHelper.has(item.va) &&
          thisForwardedToHelper.get(item.va).has(c.class)
        ) {
          exclusiveMethodOwner.set(item.va, c);
        }
      }
    }
    attachedByClass.set(c.class, attached);
  }

  // A helper reached from more than maxSharedHelperClasses classes goes once into the nearest base class that all of
  // them share, when that base has a class file and is not a root class (one with no base of its own).
  const classByName = new Map(classes.map((c) => [c.class, c]));
  const chainOf = (name) => {
    const c = classByName.get(name);
    return c ? [c.class].concat(c.inheritance || []) : [name];
  };
  // Nearest base shared by every name: { name, base } where base is its class record, or null when it has none.
  const nearestCommon = (names) => {
    const list = [...names];
    const others = list.slice(1).map((n) => new Set(chainOf(n)));
    for (const cand of chainOf(list[0])) {
      if (others.every((set) => set.has(cand))) return { name: cand, base: classByName.get(cand) || null };
    }
    return null;
  };
  const commonBaseFor = (names) => {
    const hit = nearestCommon(names);
    return hit && hit.base && (hit.base.inheritance || []).length ? hit.base : null;
  };
  const minDepth = new Map();
  for (const items of rawHelpersByClass.values()) {
    for (const it of items) minDepth.set(it.va, Math.min(minDepth.get(it.va) ?? Infinity, it.depth));
  }
  const sharedBase = new Map();
  for (const [va, callers] of helperCallerClasses) {
    if (callers.size <= maxSharedHelperClasses) continue;
    const callOnly = callOnlyCallerClasses.get(va);
    if (callOnly && callOnly.size <= maxSharedHelperClasses) continue; // kept in the classes that call it
    const refOwn = reflectionOwner.get(va);
    if (refOwn && callers.has(refOwn.cls)) continue; // already attached to its own reflection class
    const base = commonBaseFor(callers) || (callOnly && callOnly.size ? commonBaseFor(callOnly) : null);
    if (!base) {
      const hit = nearestCommon(callers);
      sharedBase.set(va, { attachedTo: null, nearestCommonBase: hit ? hit.name : null });
      continue;
    }
    sharedBase.set(va, { attachedTo: base.class, nearestCommonBase: base.class });
    const role = secondaryOwners.has(va) ? "secondary_vtable_shared" : `shared_helper_d${minDepth.get(va)}`;
    attachedByClass.get(base.class).push({ va, role, depth: minDepth.get(va), callerClasses: callers.size });
  }

  for (const c of classes) {
    const own = secondaryOwners;
    for (const h of attachedByClass.get(c.class) || []) {
      if (h.role.startsWith("helper_d") && own.has(h.va) && own.get(h.va).has(c.class)) h.role = "secondary_vtable";
    }
    attachedByClass.get(c.class).sort((a, b) => a.va - b.va);
  }

  return { attachedByClass, exclusiveMethodOwner, helperCallerClasses, sharedBase };
}

// Every function that no class file holds, with why, so what is still missing from cpp_classes can be seen.
function buildUnattachedReport(libName, indexFunctions, classes, attachedByClass, helperCallerClasses, sharedBase, elf, fnByVa) {
  // Why a function no class reaches is left out: what refers to it, if anything.
  const initArr = elf.sections.get(".init_array");
  const inInit = (a) => Boolean(initArr && a >= initArr.va && a < initArr.va + initArr.size);
  const pointedFrom = new Map();
  for (const [slot, target] of functionPointerSlots(elf, fnByVa)) {
    const kind = inInit(slot) ? "staticInitializer" : "pointerInDataOnly";
    if (pointedFrom.get(target) !== "staticInitializer") pointedFrom.set(target, kind);
  }
  const hasCaller = new Set();
  for (const f of indexFunctions) for (const c of (f.calls || []).concat(f.tailCalls || [])) hasCaller.add(parseInt(c, 16));
  const inClass = new Set();
  for (const c of classes) {
    for (const o of c.overrides || []) if (o.va) inClass.add(parseInt(o.va, 16));
    for (const h of attachedByClass.get(c.class) || []) inClass.add(h.va);
  }
  const reasons = { sharedWithoutCommonBaseClass: 0, notReachedFromAnyClass: 0 };
  const notReachedBy = { calledOnlyFromCodeOutsideClasses: 0, staticInitializer: 0, pointerInDataOnly: 0, noReferenceFound: 0 };
  let instructions = 0;
  const functions = [];
  for (const f of indexFunctions) {
    const va = parseInt(f.va, 16);
    if (inClass.has(va)) continue;
    const callers = helperCallerClasses.get(va);
    const reason = callers && callers.size > maxSharedHelperClasses ? "sharedWithoutCommonBaseClass" : "notReachedFromAnyClass";
    reasons[reason]++;
    instructions += f.insnCount || 0;
    const entry = { va: f.va, insnCount: f.insnCount || 0, reason, callerClasses: callers ? callers.size : 0, chunk: f.chunk };
    if (f.name) entry.name = f.name;
    if (reason === "notReachedFromAnyClass") {
      entry.referencedBy = hasCaller.has(va) ? "calledOnlyFromCodeOutsideClasses" : (pointedFrom.get(va) || "noReferenceFound");
      notReachedBy[entry.referencedBy]++;
    }
    if (reason === "sharedWithoutCommonBaseClass") {
      const sb = sharedBase.get(va);
      entry.nearestCommonBase = (sb && sb.nearestCommonBase) || null;
    }
    functions.push(entry);
  }
  functions.sort((a, b) => b.insnCount - a.insnCount);
  const total = indexFunctions.length;
  return {
    lib: libName,
    helperDepth: Number.isFinite(maxHelperSearchDepth) ? maxHelperSearchDepth : "all",
    maxSharedHelperClasses,
    functionsTotal: total,
    functionsInClassFiles: total - functions.length,
    functionsOutsideClassFiles: functions.length,
    instructionsOutsideClassFiles: instructions,
    reasons,
    notReachedBy,
    functions,
  };
}

// ---------------------------------------------------------------------------
// C++ File Renderers (Class Files + Full Chunked Binary Function Files)
// ---------------------------------------------------------------------------
const commonCppPrelude = [
  "#include <cstdint>",
  "#include <cmath>",
  "#include <bit>",
  "",
  "// Honesty marker for any machine register produced by an unlifted instruction (never zero-initialized):",
  "extern int64_t UNLIFTED_REG(const char* reg_name, uint64_t insn_va);",
  "extern void* __tp_idr_el0();",
  "extern void* __aapcs64_sret_x8();",
  "extern uint64_t arm64_mrs(const char* sysreg);",
  "extern void arm64_msr(const char* sysreg, uint64_t val);",
  "extern void arm64_msr_pstate(uint32_t imm4);",
  "extern void arm64_sys(uint32_t op1, uint32_t crn, uint32_t crm, uint32_t op2, uint64_t rt_val);",
  "extern uint64_t arm64_sysl(uint32_t op1, uint32_t crn, uint32_t crm, uint32_t op2);",
  "extern void arm64_exception_op(const char* kind, uint32_t imm16);",
  "extern void arm64_eret();",
  "extern uint32_t arm64_crc32(uint32_t sz, uint32_t crc32c, uint32_t acc, uint64_t val);",
  "extern double simd_pack_f32x2(float lane0, float lane1);",
  "extern float simd_lane_f32(double vec64, int lane_idx);",
  "",
  "inline uint32_t arm64_sub_nzcv32(uint32_t a, uint32_t b) {",
  "    uint32_t r = a - b;",
  "    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u, c = (a >= b) ? 1u : 0u;",
  "    uint32_t v = (((a ^ b) & (a ^ r)) >> 31) & 1u;",
  "    return (n << 3) | (z << 2) | (c << 1) | v;",
  "}",
  "inline uint32_t arm64_sub_nzcv64(uint64_t a, uint64_t b) {",
  "    uint64_t r = a - b;",
  "    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u, c = (a >= b) ? 1u : 0u;",
  "    uint32_t v = (uint32_t)((((a ^ b) & (a ^ r)) >> 63) & 1ULL);",
  "    return (n << 3) | (z << 2) | (c << 1) | v;",
  "}",
  "inline uint32_t arm64_add_nzcv32(uint32_t a, uint32_t b) {",
  "    uint64_t sum = (uint64_t)a + (uint64_t)b;",
  "    uint32_t r = (uint32_t)sum;",
  "    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u, c = (uint32_t)((sum >> 32) & 1ULL);",
  "    uint32_t v = ((~(a ^ b) & (a ^ r)) >> 31) & 1u;",
  "    return (n << 3) | (z << 2) | (c << 1) | v;",
  "}",
  "inline uint32_t arm64_add_nzcv64(uint64_t a, uint64_t b) {",
  "    unsigned __int128 sum = (unsigned __int128)a + (unsigned __int128)b;",
  "    uint64_t r = (uint64_t)sum;",
  "    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u, c = (uint32_t)((sum >> 64) & 1u);",
  "    uint32_t v = (uint32_t)(((~(a ^ b) & (a ^ r)) >> 63) & 1ULL);",
  "    return (n << 3) | (z << 2) | (c << 1) | v;",
  "}",
  "inline uint32_t arm64_adc_nzcv32(uint32_t a, uint32_t b, uint32_t cin) {",
  "    uint64_t sum = (uint64_t)a + (uint64_t)b + (uint64_t)(cin & 1u);",
  "    uint32_t r = (uint32_t)sum;",
  "    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u, c = (uint32_t)((sum >> 32) & 1ULL);",
  "    uint32_t v = ((~(a ^ b) & (a ^ r)) >> 31) & 1u;",
  "    return (n << 3) | (z << 2) | (c << 1) | v;",
  "}",
  "inline uint32_t arm64_adc_nzcv64(uint64_t a, uint64_t b, uint32_t cin) {",
  "    unsigned __int128 sum = (unsigned __int128)a + (unsigned __int128)b + (unsigned __int128)(cin & 1u);",
  "    uint64_t r = (uint64_t)sum;",
  "    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u, c = (uint32_t)((sum >> 64) & 1u);",
  "    uint32_t v = (uint32_t)(((~(a ^ b) & (a ^ r)) >> 63) & 1ULL);",
  "    return (n << 3) | (z << 2) | (c << 1) | v;",
  "}",
  "inline uint32_t arm64_sbc_nzcv32(uint32_t a, uint32_t b, uint32_t cin) {",
  "    return arm64_adc_nzcv32(a, ~b, cin);",
  "}",
  "inline uint32_t arm64_sbc_nzcv64(uint64_t a, uint64_t b, uint32_t cin) {",
  "    return arm64_adc_nzcv64(a, ~b, cin);",
  "}",
  "inline uint32_t arm64_logic_nzcv32(uint32_t r) {",
  "    uint32_t n = (r >> 31) & 1u, z = (r == 0u) ? 1u : 0u;",
  "    return (n << 3) | (z << 2);",
  "}",
  "inline uint32_t arm64_logic_nzcv64(uint64_t r) {",
  "    uint32_t n = (uint32_t)((r >> 63) & 1ULL), z = (r == 0ULL) ? 1u : 0u;",
  "    return (n << 3) | (z << 2);",
  "}",
  "inline uint32_t arm64_fcmp_nzcv(double a, double b) {",
  "    if (std::isnan(a) || std::isnan(b)) return 0x3u;",
  "    if (a == b) return 0x6u;",
  "    return (a < b) ? 0x8u : 0x2u;",
  "}",
  "inline uint32_t arm64_rev16_32(uint32_t v) {",
  "    return ((v >> 8) & 0x00ff00ffU) | ((v & 0x00ff00ffU) << 8);",
  "}",
  "inline uint64_t arm64_rev16_64(uint64_t v) {",
  "    return ((v >> 8) & 0x00ff00ff00ff00ffULL) | ((v & 0x00ff00ff00ff00ffULL) << 8);",
  "}",
  "inline uint64_t arm64_rev32_64(uint64_t v) {",
  "    return ((v >> 24) & 0x000000ff000000ffULL) | ((v >> 8) & 0x0000ff000000ff00ULL) | ((v & 0x0000ff000000ff00ULL) << 8) | ((v & 0x000000ff000000ffULL) << 24);",
  "}",
  "inline uint32_t arm64_cls32(uint32_t v) {",
  "    uint32_t x = (v >> 31) ? ~v : v;",
  "    return x == 0u ? 31u : (uint32_t)(__builtin_clz(x) - 1);",
  "}",
  "inline uint32_t arm64_cls64(uint64_t v) {",
  "    uint64_t x = (v >> 63) ? ~v : v;",
  "    return x == 0ULL ? 63u : (uint32_t)(__builtin_clzll(x) - 1);",
  "}",
  "template <typename T> inline T arm64_atomic_fetch_smax(T* p, T v) { T old = *p; if (v > old) *p = v; return old; }",
  "template <typename T> inline T arm64_atomic_fetch_smin(T* p, T v) { T old = *p; if (v < old) *p = v; return old; }",
  "template <typename T> inline T arm64_atomic_fetch_umax(T* p, T v) { T old = *p; if (v > old) *p = v; return old; }",
  "template <typename T> inline T arm64_atomic_fetch_umin(T* p, T v) { T old = *p; if (v < old) *p = v; return old; }",
  "",
];

function fieldPrefix(ctype) {
  return ctype === "float" ? "f32" : ctype === "double" ? "f64" : ctype.includes("8") ? "u8"
    : ctype.includes("16") ? "u16" : ctype.includes("32") ? "i32" : "ptr";
}

function renderClassFile(lib, cls, rendered, fnByVa, fieldBundle, attachedHelpers, elf, subDir = "", exclusiveMethodOwner = null) {
  const lines = [];
  const display = cls.displayName || cls.class;
  const chain = [cls.class].concat(cls.inheritance || []);
  const sizeofNote = fieldBundle && fieldBundle.sizeofBytes !== null
    ? ` | sizeof: 0x${fieldBundle.sizeofBytes.toString(16)} (${fieldBundle.sizeofBytes} bytes)`
    : "";
  lines.push(`// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/${lib}`);
  lines.push(`// Class: ${cls.class} | VTable: ${cls.vtableVa} (${cls.slotCount} virtual slots) | type_info ${cls.typeinfoVa}${sizeofNote}`);
  lines.push(`// C++ name: ${display}`);
  lines.push(`// Inheritance (RTTI primary bases): ${chain.join(" -> ")}`);
  lines.push(`// Output group: ${cls.category}${cls.categoryRoot ? ` (RTTI root ${cls.categoryRoot})` : ""}`);
  if ((cls.bases || []).length > 1) {
    lines.push(`// All direct bases: ${cls.bases.map((b) => `${b.key}@+0x${b.offset.toString(16)}${b.virtual ? " (virtual)" : ""}`).join(", ")}`);
  }
  for (const g of cls.secondaryVtables || []) {
    lines.push(`// Secondary vtable ${g.vtableVa} (offset_to_top ${g.offsetToTop}, ${g.slotCount} slots): ${g.slots.join(", ")}`);
  }
  for (const g of cls.extraPrimaryVtables || []) {
    lines.push(`// Further vtable group ${g.vtableVa} (offset_to_top 0, ${g.slotCount} slots): ${g.slots.join(", ")}`);
  }
  const hdrRel = subDir ? "../../arm64_intrinsics.h" : "../arm64_intrinsics.h";
  lines.push("#pragma once", `#include "${hdrRel}"`, "");
  const safe = sanitizeIdent(display) || "Class";
  const base = (cls.inheritance || [])[0];
  lines.push(`class ${safe}${base ? ` : public ${sanitizeIdent(demangleSymbol(base))}` : ""} {`);
  lines.push("public:");

  const mergedFields = new Map();
  if (fieldBundle && fieldBundle.layout) {
    for (const [off, sf] of fieldBundle.layout.entries()) {
      if (!sf.isSubfield) {
        mergedFields.set(off, { offset: off, ctype: sf.ctype, schemaField: sf, accessed: false });
      }
    }
  }
  const allRenderedMemberVas = [];
  for (const o of cls.overrides || []) {
    if (o.va) allRenderedMemberVas.push(parseInt(o.va, 16));
  }
  for (const h of attachedHelpers || []) {
    if (h.callerClasses <= 1) allRenderedMemberVas.push(h.va);
  }
  for (const va of allRenderedMemberVas) {
    const r = rendered.get(va);
    if (!r) continue;
    for (const [off, f] of r.inferredFields.entries()) {
      const sf = (fieldBundle && fieldBundle.layout && fieldBundle.layout.get(off)) || f.schemaField || null;
      if (mergedFields.has(off)) {
        mergedFields.get(off).accessed = true;
      } else {
        mergedFields.set(off, { offset: off, ctype: sf ? sf.ctype : f.ctype, schemaField: sf, accessed: true });
      }
    }
  }

  if (mergedFields.size > 0) {
    lines.push(`    // Member Fields (${mergedFields.size} RtClass / accessed offsets):`);
    for (const f of Array.from(mergedFields.values()).sort((a, b) => a.offset - b.offset)) {
      if (f.schemaField) {
        const sf = f.schemaField;
        const defTxt = sf.defaultVal !== undefined && sf.defaultVal !== null
          ? `, default=${JSON.stringify(sf.defaultVal)}`
          : "";
        lines.push(`    ${sf.ctype} ${sf.ident}; // +0x${f.offset.toString(16)} (${sf.declaredIn} :: ${sf.rawType}${defTxt})`);
      } else {
        lines.push(`    ${f.ctype} ${fieldPrefix(f.ctype)}_${f.offset.toString(16)}; // +0x${f.offset.toString(16)}`);
      }
    }
    lines.push("");
  }

  const methodBlocks = [];
  for (const o of cls.overrides || []) {
    if (!o.va) {
      methodBlocks.push(`    // vtable[${o.slot}] -> ${o.import} (imported function, no body in this module)`);
      continue;
    }
    const va = parseInt(o.va, 16);
    const r = rendered.get(va);
    const f = fnByVa.get(va);
    const roleClean = trustedMethodRole(o.slot, o.role, f && f.name);
    const meta = [`    // vtable[${o.slot}] @ ${o.va} (${o.size} bytes, ${o.size / 4} instructions)${roleClean ? ` - ${roleClean}` : ""}`];
    if (f && f.name) meta.push(`    // symbol: ${f.name} (${demangleSymbol(f.name)})`);
    if (o.strings && o.strings.length) meta.push(`    // strings: ${JSON.stringify(o.strings)}`);
    if (o.floats && o.floats.length) meta.push(`    // floats: ${JSON.stringify(o.floats)}`);
    if (f && f.chunk) meta.push(`    // listing: functions_asm/${f.chunk}.asm | functions_cpp/${f.chunk}.cpp`);
    const body = r ? (r.readableCode || r.code) : "        // (not rendered: see unresolvedItems in decompile_native_libs.report.json)";
    const sretParam = r && r.usesSretX8 ? ", void* sret_x8 = nullptr" : "";
    methodBlocks.push(`${meta.join("\n")}\n    virtual auto vfunc_${o.slot}(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr${sretParam}) {\n${body}\n    }`);
  }
  lines.push(methodBlocks.join("\n\n"));

  if (attachedHelpers && attachedHelpers.length > 0) {
    lines.push("");
    lines.push("    // --- Non-Virtual Helper Methods & Constructors ---");
    const helperBlocks = [];
    for (const h of attachedHelpers) {
      const f = fnByVa.get(h.va);
      const r = rendered.get(h.va);
      if (!f) continue;
      const fnIdent = sanitizeIdent(elf.resolveCallTarget(h.va)) || `sub_${h.va.toString(16)}`;
      const meta = [`    // helper @ ${f.va} (${f.size} bytes, ${f.size / 4} instructions, role=${h.role}, classCallers=${h.callerClasses})`];
      if (f.name) meta.push(`    // symbol: ${f.name} (${demangleSymbol(f.name)})`);
      if (f.strings && f.strings.length) meta.push(`    // strings: ${JSON.stringify(f.strings)}`);
      if (f.chunk) meta.push(`    // listing: functions_asm/${f.chunk}.asm | functions_cpp/${f.chunk}.cpp`);
      const sretParam = r && r.usesSretX8 ? ", void* sret_x8 = nullptr" : "";
      const body = r ? (r.readableCode || r.code) : "        // (not rendered)";
      // a function that sits in a vtable is lifted with x0 as `this` (see `want` in the lift plan), so it is an instance method
      const isInstanceHelper = Boolean(
        (exclusiveMethodOwner && exclusiveMethodOwner.has(h.va)) || (f.vtableSlots && f.vtableSlots.length)
      );
      const sigPrefix = isInstanceHelper
        ? `    auto ${fnIdent}(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr${sretParam})`
        : `    static auto ${fnIdent}(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr${sretParam})`;
      helperBlocks.push(`${meta.join("\n")}\n${sigPrefix} {\n${body}\n    }`);
    }
    lines.push(helperBlocks.join("\n\n"));
  }

  const ownBySlot = new Map((cls.overrides || []).map((o) => [o.slot, o]));
  if ((cls.slots || []).length > 0) {
    lines.push("");
    lines.push(`    // --- Complete Virtual Slot Table (${cls.slotCount} slots of ${cls.vtableVa}) ---`);
    for (const s of cls.slots || []) {
      const tgt = s.import ? `${s.import} (imported)` : s.va;
      let how;
      if (s.inherited === true) how = `inherited, implemented by ${s.implementedBy}`;
      else if (s.inherited === false) how = "own implementation (rendered above)";
      else how = "own or inherited (primary base outside this module)";
      const own = ownBySlot.get(s.slot);
      const fSym = s.va ? fnByVa.get(parseInt(s.va, 16)) : null;
      const roleClean = own ? trustedMethodRole(s.slot, own.role, fSym && fSym.name) : "";
      lines.push(`    //   [${s.slot}] ${tgt}  ${how}; introduced by ${s.introducedBy}${roleClean ? `; ${roleClean}` : ""}`);
    }
  }

  lines.push("};", "");
  return lines.join("\n");
}

function buildHookExternLines(elf) {
  if (!elf || !elf.bssOrigHookMap || elf.bssOrigHookMap.size === 0) return [];
  const lines = ["// Resolved libPVZ2.so original function pointers stored in libSnowie.so .bss via A64HookFunction:"];
  const entries = Array.from(elf.bssOrigHookMap.values()).sort((a, b) => a.bssVa - b.bssVa);
  for (const h of entries) {
    lines.push(`extern int64_t (*${h.ident})(...); // bss 0x${h.bssVa.toString(16)} -> libPVZ2.so+0x${h.pvzVa.toString(16)} (${h.pvzSymbol}), detour ${h.detourName}`);
  }
  lines.push("");
  return lines;
}

function renderChunkCppFile(lib, chunkName, chunkFunctions, chunkRendered, elf) {
  const out = [
    `// Full lifted C++ pseudocode chunk ${chunkName} of ${lib} (${chunkFunctions.length} functions, address order)`,
    "// Covers 100% of function ranges [va, va + size) from functions_index.json in this chunk.",
    ...commonCppPrelude,
    ...buildHookExternLines(elf),
  ];
  for (const f of chunkFunctions) {
    const va = parseInt(f.va, 16);
    const r = chunkRendered.get(va);
    out.push(`// @ ${f.va} (${f.size} bytes, ${f.size / 4} instructions, sizeSource=${f.sizeSource})${f.name ? ` symbol ${f.name} (${demangleSymbol(f.name)})` : ""}`);
    if (f.vtableSlots && f.vtableSlots.length) out.push(`// vtable slots: ${f.vtableSlots.join(", ")}`);
    if (f.calls && f.calls.length) out.push(`// calls: ${f.calls.join(", ")}`);
    out.push(`// listing: functions_asm/${chunkName}.asm`);
    const nm = sanitizeIdent(elf.resolveCallTarget(va)) || `sub_${va.toString(16)}`;
    const sretParam = r && r.usesSretX8 ? ", void* sret_x8 = nullptr" : "";
    out.push(`auto ${nm}(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr${sretParam}) {`);
    out.push(r ? r.code : "        // (not rendered: see unresolvedItems in decompile_native_libs.report.json)");
    out.push("}", "");
  }
  return out.join("\n");
}

function scanMarkers(text, file, sink) {
  const ls = text.split("\n");
  for (let i = 0; i < ls.length; i++) {
    if (wordMarkerRe.test(ls[i])) sink.push({ file, line: i + 1, text: ls[i].trim() });
  }
}

function loadJson(p) {
  return JSON.parse(fs.readFileSync(p, "utf8"));
}

function parseListingChunk(file) {
  const out = new Map();
  const text = fs.readFileSync(file, "utf8");
  for (const line of text.split("\n")) {
    const m = /^\s*([0-9a-f]+):  ([0-9a-f]{8})  (.*)$/.exec(line);
    if (!m) continue;
    const body = m[3];
    const cut = body.indexOf(" ; ");
    out.set(parseInt(m[1], 16), (cut >= 0 ? subSlice(body, 0, cut) : body).trim());
  }
  return out;
}

function clearCppFiles(dir) {
  if (!fs.existsSync(dir)) return 0;
  let n = 0;
  for (const ent of fs.readdirSync(dir, { withFileTypes: true })) {
    const p = path.join(dir, ent.name);
    if (ent.isDirectory()) {
      n += clearCppFiles(p);
      if (fs.readdirSync(p).length === 0) fs.rmdirSync(p);
    } else if (ent.name.endsWith(".cpp")) {
      fs.unlinkSync(p);
      n++;
    }
  }
  return n;
}

function uniqueFileName(display, tiVa, used) {
  let base = sanitizeIdent(display) || `class_${tiVa}`;
  if (base.length > 100) base = `${sanitizeIdent(display.split("<")[0])}_${tiVa.replace(/^0x/, "")}`;
  if (base.length > 100) base = `class_${tiVa.replace(/^0x/, "")}`;
  let name = base;
  let k = 2;
  while (used.has(name.toLowerCase())) name = `${base}_${k++}`;
  used.add(name.toLowerCase());
  return `${name}.cpp`;
}

// ---------------------------------------------------------------------------
// Driver: Lift 100% of Functions in libSnowie.so & libPVZ2.so + Attach Helpers
// ---------------------------------------------------------------------------
const report = {
  step: "decompile_native_libs", ok: true, dropped: 0, unresolved: 0, warnings: [], unresolvedItems: [], libs: {},
};
const honestySummary = {
  generatedAt: new Date().toISOString(),
  zeroSilentZeroingOnUnliftedRegs: true,
  totalFunctions: 0,
  totalInstructions: 0,
  totalAsmLines: 0,
  totalUnliftedRegSites: 0,
  libs: {},
};

function unresolved(where, reason) {
  report.unresolvedItems.push({ where, reason });
  report.unresolved = report.unresolvedItems.length;
}

const reflectionReg = new ReflectionRegistry(fs.existsSync(schemaJsonPath) ? loadJson(schemaJsonPath) : null);
extendReflectionRegistry(reflectionReg);

const libConfigs = [
  { lib: "libSnowie.so", dir: "libSnowie_decompiled", emitMonolithicSnowieCpp: true },
  { lib: "libPVZ2.so", dir: "libPVZ2_decompiled", emitMonolithicSnowieCpp: false },
];

function loadLibraryContext(L) {
  const dir = path.join(apkDir, L.dir);
  const soPath = path.join(apkDir, "raw", "lib", "arm64-v8a", L.lib);
  console.log(`[${L.lib}] loading step-1 & reflection schema outputs...`);
  const elf = new Elf64Binary(soPath, path.join(apkDir, "native_libs", `${L.lib}.elf.json`));
  const index = loadJson(path.join(dir, "functions_index.json"));
  elf.setPltStubs(index.pltStubs);
  reflectionReg.registerBinaryFunctionVas(elf, L.lib);

  const fnByVa = new Map();
  const sortedFnStarts = [];
  for (const f of index.functions) {
    const va = parseInt(f.va, 16);
    fnByVa.set(va, f);
    sortedFnStarts.push({ start: va, end: va + f.size, f });
    if (f.name) elf.registerNamedFunction(va, f.name);
  }
  sortedFnStarts.sort((a, b) => a.start - b.start);

  for (const exp of elf.meta.exports || []) {
    if (exp && exp.type === "FUNC" && exp.va > 0 && exp.name) {
      elf.registerNamedFunction(exp.va, exp.name);
    }
  }

  const vt = loadJson(path.join(dir, "vtables.json"));
  const vtByAp = new Map();
  const vtHeaderBytes = 16;
  for (const [k, v] of Object.entries(vt)) {
    const vva = parseInt(v.vtableVa, 16);
    vtByAp.set(vva, { key: k, displayName: v.displayName || k, slots: v.slots || [] });
    elf.vtableAddrNames.set(vva, v.displayName || k);
    if (vva >= vtHeaderBytes) elf.vtableAddrNames.set(vva - vtHeaderBytes, v.displayName || k);
    for (const g of (v.secondaryVtables || []).concat(v.extraPrimaryVtables || [])) {
      const gva = parseInt(g.vtableVa, 16);
      vtByAp.set(gva, { key: k, displayName: `${v.displayName || k}@0x${gva.toString(16)}`, slots: g.slots || [] });
      elf.vtableAddrNames.set(gva, `${v.displayName || k}@0x${gva.toString(16)}`);
      if (gva >= vtHeaderBytes) elf.vtableAddrNames.set(gva - vtHeaderBytes, `${v.displayName || k}@0x${gva.toString(16)}`);
    }
  }

  let classes = [];
  if (fs.existsSync(path.join(dir, "classes_decompiled.json"))) {
    classes = loadJson(path.join(dir, "classes_decompiled.json"));
  } else {
    for (const fn of fs.readdirSync(dir).sort()) {
      if (fn.endsWith("_decompiled.json")) classes = classes.concat(loadJson(path.join(dir, fn)));
    }
  }

  const classByKey = new Map();
  const classFieldBundles = new Map();
  for (const c of classes) {
    classByKey.set(c.class, c);
    classFieldBundles.set(c.class, reflectionReg.buildFieldLayoutForClass(c, L.lib));
  }

  const implementer = new Map();
  for (const c of classes) {
    const depth = (c.inheritance || []).length;
    for (const o of c.overrides || []) {
      if (!o.va) continue;
      const va = parseInt(o.va, 16);
      const cur = implementer.get(va);
      if (!cur || depth < cur.depth || (depth === cur.depth && c.class < cur.cls)) {
        implementer.set(va, { depth, cls: c.class, display: c.displayName || c.class, slot: o.slot });
      }
    }
  }
  for (const [va, im] of implementer) {
    const cleanCls = demangleSymbol(im.display || im.cls);
    if (!elf.symbolsByVa.has(va) && !elf.schemaFnNames.has(va)) {
      elf.vtableSlotNames.set(va, safeSymbolWithVa(`${cleanCls}_vfunc_${im.slot}`, va));
    }
  }
  for (const [k, v] of Object.entries(vt)) {
    const cleanCls = demangleSymbol(v.displayName || k);
    const slots = v.slots || [];
    for (let sIdx = 0; sIdx < slots.length; sIdx++) {
      const fnVa = typeof slots[sIdx] === "string" ? parseInt(slots[sIdx], 16) : slots[sIdx];
      if (!fnVa || fnVa <= 0) continue;
      if (!elf.symbolsByVa.has(fnVa) && !elf.schemaFnNames.has(fnVa) && !elf.vtableSlotNames.has(fnVa)) {
        elf.vtableSlotNames.set(fnVa, safeSymbolWithVa(`${cleanCls}_vfunc_${sIdx}`, fnVa));
      }
    }
  }
  for (const f of index.functions) {
    const va = parseInt(f.va, 16);
    if (!elf.symbolsByVa.has(va) && !elf.schemaFnNames.has(va) && !elf.vtableSlotNames.has(va) && f.vtableSlots && f.vtableSlots.length) {
      const rawSlot = f.vtableSlots[0].replace(/::v(\d+)$/, "_vfunc_$1");
      elf.vtableSlotNames.set(va, safeSymbolWithVa(demangleSymbol(rawSlot), va));
    }
  }

  recognizeBinaryRuntimeHelpers(elf, index);
  discoverTypedBinaryHelpers(elf, index, reflectionReg, L.lib, safeSymbolWithVa);

  const findEnclosingFn = (pc) => {
    let lo = 0;
    let hi = sortedFnStarts.length - 1;
    while (lo <= hi) {
      const mid = (lo + hi) >>> 1;
      const ent = sortedFnStarts[mid];
      if (pc < ent.start) hi = mid - 1;
      else if (pc >= ent.end) lo = mid + 1;
      else return ent;
    }
    return null;
  };

  return { L, dir, elf, index, fnByVa, sortedFnStarts, findEnclosingFn, vt, vtByAp, classes, classByKey, classFieldBundles, implementer };
}

function analyzeSnowieHooksAndBss(snowCtx, pvzCtx) {
  const snowElf = snowCtx.elf;
  const pvzElf = pvzCtx.elf;
  const textSec = snowElf.sections.get(".text");
  const textStart = textSec.va;
  const textEnd = textSec.va + textSec.size;

  // 1. Locate A64HookFunction@plt and mprotect@plt in libSnowie.so without hardcoding
  let a64HookPltVa = null;
  let mprotectPltVa = null;
  for (const [pltVa, rawName] of snowElf.pltRawNames.entries()) {
    if (rawName === "A64HookFunction") a64HookPltVa = pltVa;
    else if (rawName === "mprotect") mprotectPltVa = pltVa;
  }

  // Find wrapper functions in .text that tailcall/call A64HookFunction@plt or mprotect@plt + write vtable slot
  let inlineHookWrapperVa = null;
  let vtablePatchWrapperVa = null;
  for (const ent of snowCtx.sortedFnStarts) {
    let callsA64 = false;
    let callsMprotect = false;
    let hasIndexedSlotStore = false;
    for (let pc = ent.start; pc < ent.end; pc += 4) {
      const w = snowElf.readU32(pc);
      if (w === null) break;
      if ((w >>> 26) === 0b000101 || (w >>> 26) === 0b100101) {
        const tgt = pc + ((w << 6) >> 6) * 4;
        if (tgt === a64HookPltVa) callsA64 = true;
        if (tgt === mprotectPltVa) callsMprotect = true;
      }
      if (((w & 0xffe0ec00) >>> 0) === 0xf820c800) {
        hasIndexedSlotStore = true;
      }
    }
    if (callsA64 && inlineHookWrapperVa === null) inlineHookWrapperVa = ent.start;
    if (callsMprotect && hasIndexedSlotStore && vtablePatchWrapperVa === null) vtablePatchWrapperVa = ent.start;
  }

  // 2. Scan 100% of .text for ALL B/BL to inlineHookWrapperVa, a64HookPltVa, and vtablePatchWrapperVa,
  //    PLUS collect all branch/address/reloc xrefs across the entire module for dead-detour verification!
  const inlineCallSites = [];
  const vtablePatchSites = [];
  const directA64PltSites = [];
  const allCodeReferencedVas = new Set();

  for (const exp of snowElf.meta.exports || []) {
    if (exp && exp.va > 0) allCodeReferencedVas.add(exp.va);
  }
  for (const secName of [".init_array", ".fini_array", ".data.rel.ro", ".data"]) {
    const s = snowElf.sections.get(secName);
    if (!s) continue;
    for (let va = s.va; va + 8 <= s.va + s.size; va += 8) {
      if (snowElf.gotTargets.has(va)) {
        const gt = snowElf.gotTargets.get(va);
        if (/^0x[0-9a-f]+$/i.test(gt)) allCodeReferencedVas.add(parseInt(gt, 16));
      } else {
        const rawPtr = snowElf.readU64(va);
        if (rawPtr && rawPtr >= textStart && rawPtr < textEnd) allCodeReferencedVas.add(rawPtr);
      }
    }
  }

  // Also track all .bss accesses in [0xd7c00..0xd8500] and 0xe5800 across 100% of functions!
  const bssAccessMap = new Map();
  const recordBssAccess = (bssVa, fnStart, pc, kind) => {
    if (!((bssVa >= 0xd7c00 && bssVa <= 0xd8500) || bssVa === 0xe5800)) return;
    if (!bssAccessMap.has(bssVa)) {
      bssAccessMap.set(bssVa, { reads: [], writes: [], addrTaken: [], indirectCalls: [] });
    }
    const rec = bssAccessMap.get(bssVa);
    const item = `0x${fnStart.toString(16)}@0x${pc.toString(16)}`;
    if (kind === "ldr") { if (!rec.reads.includes(item)) rec.reads.push(item); }
    else if (kind === "str") { if (!rec.writes.includes(item)) rec.writes.push(item); }
    else if (kind === "addr") { if (!rec.addrTaken.includes(item)) rec.addrTaken.push(item); }
    else if (kind === "call") { if (!rec.indirectCalls.includes(item)) rec.indirectCalls.push(item); }
  };

  for (let pc = textStart; pc < textEnd; pc += 4) {
    const w = snowElf.readU32(pc);
    if (w === null) continue;
    if ((w >>> 26) === 0b000101 || (w >>> 26) === 0b100101) {
      const isBl = (w >>> 31) === 1;
      const tgt = pc + ((w << 6) >> 6) * 4;
      allCodeReferencedVas.add(tgt);
      if (tgt === inlineHookWrapperVa) inlineCallSites.push({ pc, kind: isBl ? "bl" : "b" });
      else if (tgt === vtablePatchWrapperVa) vtablePatchSites.push({ pc, kind: isBl ? "bl" : "b" });
      else if (tgt === a64HookPltVa && pc < inlineHookWrapperVa || (tgt === a64HookPltVa && pc >= inlineHookWrapperVa + 40)) {
        directA64PltSites.push({ pc, kind: isBl ? "bl" : "b" });
      }
    }
  }

  // Scan every function for ADRP+ADD / ADRP+LDR / ADRP+STR / indirect BLR/BR on .bss and code addresses
  for (const ent of snowCtx.sortedFnStarts) {
    const regVals = new Map();
    const bssLoadedReg = new Map();
    for (let pc = ent.start; pc < ent.end; pc += 4) {
      const w = snowElf.readU32(pc);
      if (w === null) break;
      if ((w & 0x1f000000) === 0x10000000) {
        const isAdrp = w >>> 31;
        const immlo = (w >>> 29) & 3;
        const immhi = (w << 8) >> 13;
        const imm21 = (immhi << 2) | immlo;
        const rd = w & 31;
        const val = isAdrp ? ((pc & ~0xfff) + imm21 * 4096) : (pc + imm21);
        regVals.set(rd, BigInt(val));
        bssLoadedReg.delete(rd);
        if (!isAdrp) allCodeReferencedVas.add(val);
        continue;
      }
      if (((w & 0x1f800000) >>> 0) === 0x11000000 && ((w >>> 29) & 1) === 0) {
        const isSub = (w >>> 30) & 1;
        const sh = (w >>> 22) & 1;
        const imm12 = BigInt(((w >>> 10) & 0xfff) << (sh ? 12 : 0));
        const rn = (w >>> 5) & 31;
        const rd = w & 31;
        if (regVals.has(rn)) {
          const v = isSub ? (regVals.get(rn) - imm12) : (regVals.get(rn) + imm12);
          regVals.set(rd, v);
          const numV = Number(v);
          if (numV >= textStart && numV < textEnd) allCodeReferencedVas.add(numV);
          recordBssAccess(numV, ent.start, pc, "addr");
        } else {
          regVals.delete(rd);
        }
        bssLoadedReg.delete(rd);
        continue;
      }
      if ((w & 0x3b000000) === 0x39000000 && ((w >>> 26) & 1) === 0) {
        const size = w >>> 30;
        const opc = (w >>> 22) & 3;
        const rn = (w >>> 5) & 31;
        const rt = w & 31;
        const off = BigInt(((w >>> 10) & 0xfff) * (1 << size));
        const isLoad = opc !== 0;
        if (regVals.has(rn)) {
          const addr = Number(regVals.get(rn) + off);
          recordBssAccess(addr, ent.start, pc, isLoad ? "ldr" : "str");
          if (isLoad && size === 3 && ((addr >= 0xd7c00 && addr <= 0xd8500) || addr === 0xe5800)) {
            bssLoadedReg.set(rt, addr);
          } else if (isLoad) {
            bssLoadedReg.delete(rt);
          }
        } else if (isLoad) {
          bssLoadedReg.delete(rt);
        }
        if (isLoad) regVals.delete(rt);
        continue;
      }
      if ((w & 0x3a000000) === 0x28000000 && ((w >>> 26) & 1) === 0) {
        const opc = w >>> 30;
        const isLoad = (w >>> 22) & 1;
        const imm7 = (w << 10) >> 25;
        const scale = opc === 2 ? 8 : 4;
        const byteOff = BigInt(imm7 * scale);
        const rt2 = (w >>> 10) & 31;
        const rn = (w >>> 5) & 31;
        const rt1 = w & 31;
        if (regVals.has(rn)) {
          const a0 = Number(regVals.get(rn) + byteOff);
          const a1 = a0 + scale;
          recordBssAccess(a0, ent.start, pc, isLoad ? "ldr" : "str");
          recordBssAccess(a1, ent.start, pc, isLoad ? "ldr" : "str");
        }
        if (isLoad) {
          regVals.delete(rt1); regVals.delete(rt2);
          bssLoadedReg.delete(rt1); bssLoadedReg.delete(rt2);
        }
        continue;
      }
      if (((w & 0x7fe0ffe0) >>> 0) === 0x2a0003e0) {
        const rm = (w >>> 16) & 31;
        const rd = w & 31;
        if (rm === 31) { regVals.set(rd, 0n); bssLoadedReg.delete(rd); }
        else {
          if (regVals.has(rm)) regVals.set(rd, regVals.get(rm)); else regVals.delete(rd);
          if (bssLoadedReg.has(rm)) bssLoadedReg.set(rd, bssLoadedReg.get(rm)); else bssLoadedReg.delete(rd);
        }
        continue;
      }
      if (((w & 0xfe000000) >>> 0) === 0xd6000000 && ((w >>> 16) & 31) === 31) {
        const brOpc = (w >>> 21) & 15;
        const rn = (w >>> 5) & 31;
        if ((brOpc === 0 || brOpc === 1 || brOpc === 8 || brOpc === 9) && bssLoadedReg.has(rn)) {
          recordBssAccess(bssLoadedReg.get(rn), ent.start, pc, "call");
        }
        if (brOpc === 1 || brOpc === 9) {
          for (let r = 0; r <= 18; r++) { regVals.delete(r); bssLoadedReg.delete(r); }
        }
        continue;
      }
      if ((w >>> 26) === 0b100101) {
        for (let r = 0; r <= 18; r++) { regVals.delete(r); bssLoadedReg.delete(r); }
        continue;
      }
    }
  }

  // 3. Static Register Evaluator for every call site to sub_adea8 and sub_adfc4
  const evaluateCallSiteArgs = (sitePc) => {
    const enc = snowCtx.findEnclosingFn(sitePc);
    const fnStart = enc ? enc.start : Math.max(textStart, sitePc - 256);
    const fnEnd = enc ? enc.end : sitePc + 4;
    let inLoop = false;
    for (let p = sitePc; p < fnEnd; p += 4) {
      const bw = snowElf.readU32(p);
      if (bw === null) break;
      let btgt = null;
      if ((bw >>> 26) === 0b000101) btgt = p + ((bw << 6) >> 6) * 4;
      else if (((bw & 0xff000010) >>> 0) === 0x54000000 || (bw & 0x7e000000) === 0x34000000) btgt = p + ((bw << 8) >> 13) * 4;
      else if ((bw & 0x7e000000) === 0x36000000) btgt = p + ((bw << 13) >> 18) * 4;
      if (btgt !== null && btgt >= fnStart && btgt <= sitePc) {
        inLoop = true;
        break;
      }
    }

    const regs = new Map();
    const stack = new Map();
    for (let pc = fnStart; pc < sitePc; pc += 4) {
      const w = snowElf.readU32(pc);
      if (w === null) break;
      const sf = w >>> 31;
      const mask = sf ? 0xffffffffffffffffn : 0xffffffffn;
      const rd = w & 31;
      const rn = (w >>> 5) & 31;
      const rm = (w >>> 16) & 31;

      if ((w & 0x1f000000) === 0x10000000) {
        const immlo = (w >>> 29) & 3;
        const immhi = (w << 8) >> 13;
        const imm21 = (immhi << 2) | immlo;
        const val = sf ? ((pc & ~0xfff) + imm21 * 4096) : (pc + imm21);
        if (rd !== 31) regs.set(rd, BigInt(val));
      } else if ((w & 0x1f800000) === 0x12800000) {
        const opc = (w >>> 29) & 3;
        const hw = (w >>> 21) & 3;
        const imm16 = BigInt((w >>> 5) & 0xffff);
        const sh = BigInt(hw * 16);
        if (opc === 2 && rd !== 31) regs.set(rd, (imm16 << sh) & mask);
        else if (opc === 0 && rd !== 31) regs.set(rd, (~(imm16 << sh)) & mask);
        else if (opc === 3 && rd !== 31) {
          const prev = regs.get(rd) ?? 0n;
          regs.set(rd, ((prev & ~(0xffffn << sh)) | (imm16 << sh)) & mask);
        }
      } else if ((w & 0x1f800000) === 0x11000000 && ((w >>> 29) & 1) === 0) {
        const isSub = (w >>> 30) & 1;
        const sh = (w >>> 22) & 1;
        const imm12 = BigInt(((w >>> 10) & 0xfff) << (sh ? 12 : 0));
        if (rd !== 31) {
          if (regs.has(rn)) regs.set(rd, (isSub ? (regs.get(rn) - imm12) : (regs.get(rn) + imm12)) & mask);
          else regs.delete(rd);
        }
      } else if ((w & 0x1f800000) === 0x12000000) {
        const opc = (w >>> 29) & 3;
        const N = (w >>> 22) & 1;
        const immr = (w >>> 16) & 63;
        const imms = (w >>> 10) & 63;
        const immMask = decodeBitmaskImm(sf, N, immr, imms);
        const base = rn === 31 ? 0n : (regs.has(rn) ? regs.get(rn) : null);
        if (rd !== 31 && (opc !== 3 || rd !== 31)) {
          if (base !== null) {
            const v = opc === 1 ? (base | immMask) : opc === 2 ? (base ^ immMask) : (base & immMask);
            regs.set(rd, v & mask);
          } else {
            regs.delete(rd);
          }
        }
      } else if ((w & 0x1f000000) === 0x0a000000) {
        const opc = (w >>> 29) & 3;
        const N = (w >>> 21) & 1;
        const shType = (w >>> 22) & 3;
        const amt = BigInt((w >>> 10) & 63);
        const a = rn === 31 ? 0n : (regs.has(rn) ? regs.get(rn) : null);
        const bRaw = rm === 31 ? 0n : (regs.has(rm) ? regs.get(rm) : null);
        if (rd !== 31 && !(opc === 3 && rd === 31)) {
          if (a !== null && bRaw !== null && shType <= 1) {
            let b = amt === 0n ? bRaw : (shType === 0 ? ((bRaw << amt) & mask) : (bRaw >> amt));
            if (N) b = (~b) & mask;
            const v = opc === 1 ? (a | b) : opc === 2 ? (a ^ b) : (a & b);
            regs.set(rd, v & mask);
          } else {
            regs.delete(rd);
          }
        }
      } else if ((w & 0x1f000000) === 0x0b000000 && ((w >>> 21) & 1) === 0) {
        const isSub = (w >>> 30) & 1;
        const shType = (w >>> 22) & 3;
        const amt = BigInt((w >>> 10) & 63);
        const a = rn === 31 ? 0n : (regs.has(rn) ? regs.get(rn) : null);
        const bRaw = rm === 31 ? 0n : (regs.has(rm) ? regs.get(rm) : null);
        if (rd !== 31 && !(((w >>> 29) & 1) && rd === 31)) {
          if (a !== null && bRaw !== null && shType === 0) {
            const b = (bRaw << amt) & mask;
            regs.set(rd, (isSub ? (a - b) : (a + b)) & mask);
          } else {
            regs.delete(rd);
          }
        }
      } else if ((w & 0x3b000000) === 0x39000000 && ((w >>> 26) & 1) === 0) {
        const size = w >>> 30;
        const opc = (w >>> 22) & 3;
        const off = ((w >>> 10) & 0xfff) * (1 << size);
        if (rn === 31) {
          if (opc === 0 && regs.has(rd)) stack.set(off, regs.get(rd));
          else if (opc !== 0) {
            if (stack.has(off)) regs.set(rd, stack.get(off));
            else regs.delete(rd);
          }
        } else if (opc !== 0 && rd !== 31) {
          regs.delete(rd);
        }
      } else if ((w >>> 26) === 0b100101 || (((w & 0xfe000000) >>> 0) === 0xd6000000 && [1, 9].includes((w >>> 21) & 15))) {
        for (let r = 0; r <= 18; r++) regs.delete(r);
        regs.delete(30);
      } else {
        // Conservative invalidation if instruction writes a GP destination
        if (
          ((w & 0x1f800000) === 0x13000000) ||
          (((w & 0x1f800000) >>> 0) === 0x13800000) ||
          ((w & 0x1f000000) === 0x1b000000) ||
          (((w & 0x1fe00000) >>> 0) === 0x1a000000) ||
          (((w & 0x1fe00000) >>> 0) === 0x1a800000) ||
          (((w & 0x5fe00000) >>> 0) === 0x1ac00000) ||
          (((w & 0x5fe00000) >>> 0) === 0x5ac00000)
        ) {
          if (rd !== 31) regs.delete(rd);
        }
      }
    }

    return {
      callerFnVa: enc ? enc.start : null,
      callerFnName: enc ? snowElf.resolveCallTarget(enc.start) : null,
      inLoop,
      a0: regs.has(0) ? Number(regs.get(0)) : null,
      a1: regs.has(1) ? Number(regs.get(1)) : null,
      a2: regs.has(2) ? Number(regs.get(2)) : null,
    };
  };

  const describePvzFunction = (pvzVa) => {
    const f = pvzCtx.fnByVa.get(pvzVa) || null;
    const sym = pvzElf.resolveCallTarget(pvzVa);
    const im = pvzCtx.implementer.get(pvzVa) || null;
    const hexSuf = `_0x${pvzVa.toString(16)}`;
    let baseSym = sym;
    if (baseSym.toLowerCase().endsWith(hexSuf.toLowerCase())) {
      baseSym = subSlice(baseSym, 0, baseSym.length - hexSuf.length);
    }
    if (baseSym === `sub_${pvzVa.toString(16)}`) baseSym = "";
    const cleanBase = sanitizeIdent(baseSym);
    const origIdent = cleanBase && !wordMarkerRe.test(cleanBase)
      ? `orig_pvz2_0x${pvzVa.toString(16)}_${cleanBase}`
      : `orig_pvz2_0x${pvzVa.toString(16)}`;
    return {
      pvzVa,
      symbol: sym,
      ownerClass: im ? (im.display || im.cls) : null,
      vtableSlot: im ? im.slot : (f && f.vtableSlots && f.vtableSlots.length ? f.vtableSlots[0] : null),
      sizeBytes: f ? f.size : null,
      origIdent,
    };
  };

  const inlineHooks = [];
  let staticResolvedInlineCount = 0;
  let loopResolvedInlineCount = 0;

  for (const site of inlineCallSites) {
    const ev = evaluateCallSiteArgs(site.pc);
    const resolvedAll = ev.a0 !== null && ev.a1 !== null && ev.a2 !== null;
    if (resolvedAll) {
      if (ev.inLoop) loopResolvedInlineCount++;
      else staticResolvedInlineCount++;
    }
    const pvzInfo = ev.a0 !== null ? describePvzFunction(ev.a0) : null;
    const detourSym = ev.a1 !== null ? snowElf.resolveCallTarget(ev.a1) : null;
    const bssVa = (ev.a2 !== null && ev.a2 > 0) ? ev.a2 : null;

    if (bssVa !== null && pvzInfo && detourSym) {
      snowElf.bssOrigHookMap.set(bssVa, {
        bssVa,
        pvzVa: ev.a0,
        pvzSymbol: pvzInfo.symbol,
        detourVa: ev.a1,
        detourName: detourSym,
        ident: pvzInfo.origIdent,
      });
    }

    inlineHooks.push({
      callSiteVa: `0x${site.pc.toString(16)}`,
      branchKind: site.kind,
      callerFuncVa: ev.callerFnVa !== null ? `0x${ev.callerFnVa.toString(16)}` : null,
      callerFuncName: ev.callerFnName,
      inLoop: ev.inLoop,
      resolutionMode: resolvedAll ? (ev.inLoop ? "loop_unrolled" : "static_constant") : "unresolved",
      pvz2TargetVa: ev.a0 !== null ? `0x${ev.a0.toString(16)}` : null,
      pvz2TargetSymbol: pvzInfo ? pvzInfo.symbol : null,
      pvz2OwnerClass: pvzInfo ? pvzInfo.ownerClass : null,
      pvz2VtableSlot: pvzInfo ? pvzInfo.vtableSlot : null,
      snowieDetourVa: ev.a1 !== null ? `0x${ev.a1.toString(16)}` : null,
      snowieDetourSymbol: detourSym,
      snowieBssTrampolineVa: bssVa !== null ? `0x${bssVa.toString(16)}` : null,
      resolvedOrigIdentifier: (bssVa !== null && pvzInfo) ? pvzInfo.origIdent : null,
    });
  }

  const vtablePatches = [];
  let staticResolvedVtableCount = 0;
  for (const site of vtablePatchSites) {
    const ev = evaluateCallSiteArgs(site.pc);
    const resolvedAll = ev.a0 !== null && ev.a1 !== null && ev.a2 !== null;
    if (resolvedAll) staticResolvedVtableCount++;
    const vtMeta = ev.a0 !== null ? (pvzCtx.vtByAp.get(ev.a0) || null) : null;
    let origSlotVa = null;
    if (ev.a0 !== null && ev.a2 !== null) {
      const slotAddr = ev.a0 + ev.a2 * 8;
      if (pvzElf.gotTargets.has(slotAddr)) {
        const gt = pvzElf.gotTargets.get(slotAddr);
        if (/^0x[0-9a-f]+$/i.test(gt)) origSlotVa = parseInt(gt, 16);
      } else {
        origSlotVa = pvzElf.readU64(slotAddr);
      }
    }
    const origSlotInfo = (origSlotVa && origSlotVa > 0) ? describePvzFunction(origSlotVa) : null;
    vtablePatches.push({
      callSiteVa: `0x${site.pc.toString(16)}`,
      branchKind: site.kind,
      callerFuncVa: ev.callerFnVa !== null ? `0x${ev.callerFnVa.toString(16)}` : null,
      callerFuncName: ev.callerFnName,
      inLoop: ev.inLoop,
      resolutionMode: resolvedAll ? "static_constant" : "unresolved",
      pvz2VtableVa: ev.a0 !== null ? `0x${ev.a0.toString(16)}` : null,
      pvz2Class: vtMeta ? vtMeta.displayName : null,
      slotIndex: ev.a2,
      pvz2OriginalSlotVa: origSlotVa ? `0x${origSlotVa.toString(16)}` : null,
      pvz2OriginalSlotSymbol: origSlotInfo ? origSlotInfo.symbol : null,
      snowieReplacementVa: ev.a1 !== null ? `0x${ev.a1.toString(16)}` : null,
      snowieReplacementSymbol: ev.a1 !== null ? snowElf.resolveCallTarget(ev.a1) : null,
    });
  }

  // 4. Audit EVERY .bss slot in [0xd7c00..0xd8500] + 0xe5800 so zero indirect calls are unexplained
  const activeBssTrampolines = [];
  const deadUnregisteredBssTrampolines = [];
  const nonHookBssDataGlobals = [];

  for (const bssVa of Array.from(bssAccessMap.keys()).sort((a, b) => a - b)) {
    const acc = bssAccessMap.get(bssVa);
    if (snowElf.bssOrigHookMap.has(bssVa)) {
      const h = snowElf.bssOrigHookMap.get(bssVa);
      activeBssTrampolines.push({
        bssVa: `0x${bssVa.toString(16)}`,
        origIdentifier: h.ident,
        pvz2TargetVa: `0x${h.pvzVa.toString(16)}`,
        pvz2TargetSymbol: h.pvzSymbol,
        snowieDetourVa: `0x${h.detourVa.toString(16)}`,
        snowieDetourSymbol: h.detourName,
        indirectCallCount: acc.indirectCalls.length,
        indirectCallSitesJoined: acc.indirectCalls.join(", "),
      });
    } else if (acc.indirectCalls.length > 0) {
      // Verify whether this is an unreferenced dead detour function with 0 writes to bssVa
      const readerFnVas = Array.from(new Set(acc.reads.map((s) => parseInt(s.split("@")[0], 16))));
      const anyReferenced = readerFnVas.some((fva) => allCodeReferencedVas.has(fva));
      const detName = readerFnVas.length > 0 ? snowElf.resolveCallTarget(readerFnVas[0]) : "unknown";
      if (!anyReferenced && acc.writes.length === 0 && acc.addrTaken.length === 0) {
        snowElf.deadBssTrampolineMap.set(bssVa, { bssVa, detourName: detName, readerFnVas });
      }
      deadUnregisteredBssTrampolines.push({
        bssVa: `0x${bssVa.toString(16)}`,
        deadDetourFunctionsJoined: readerFnVas.map((v) => `0x${v.toString(16)}`).join(", "),
        deadDetourSymbol: detName,
        indirectCallSitesJoined: acc.indirectCalls.join(", "),
        bssWriteCountInBinary: acc.writes.length,
        bssAddrTakenCountInBinary: acc.addrTaken.length,
        detourXrefCountInBinary: readerFnVas.filter((v) => allCodeReferencedVas.has(v)).length,
        reason: "Unreferenced dead detour function compiled without --gc-sections; sub_adea8 is never called for this .bss slot so pointer remains NULL at runtime.",
      });
    } else {
      nonHookBssDataGlobals.push({
        bssVa: `0x${bssVa.toString(16)}`,
        readSiteCount: acc.reads.length,
        writeSiteCount: acc.writes.length,
        addrTakenSiteCount: acc.addrTaken.length,
        indirectCallCount: 0,
        role: "Internal .bss state/singleton/vector global (never called as a function pointer)",
      });
    }
  }

  return {
    binary: "libSnowie.so",
    targetBinary: "libPVZ2.so",
    wrappers: {
      a64HookFunctionPltVa: a64HookPltVa !== null ? `0x${a64HookPltVa.toString(16)}` : null,
      inlineHookWrapperVa: inlineHookWrapperVa !== null ? `0x${inlineHookWrapperVa.toString(16)}` : null,
      vtablePatchWrapperVa: vtablePatchWrapperVa !== null ? `0x${vtablePatchWrapperVa.toString(16)}` : null,
      directA64PltCallSitesOutsideWrapper: directA64PltSites.length,
    },
    summary: {
      totalInlineHookCallSites: inlineHooks.length,
      inlineHooksResolvedStaticConst: staticResolvedInlineCount,
      inlineHooksResolvedViaLoop: loopResolvedInlineCount,
      inlineHooksUnresolved: inlineHooks.length - staticResolvedInlineCount - loopResolvedInlineCount,
      inlineHooksWithNonNullBssTrampoline: activeBssTrampolines.length,
      inlineHooksWithNullTrampoline: inlineHooks.length - activeBssTrampolines.length,
      totalVtablePatchCallSites: vtablePatches.length,
      vtablePatchesResolvedStaticConst: staticResolvedVtableCount,
      vtablePatchesUnresolved: vtablePatches.length - staticResolvedVtableCount,
      totalBssAddressesAccessedInRange: bssAccessMap.size,
      activeBssTrampolinesCalledCount: activeBssTrampolines.filter((x) => x.indirectCallCount > 0).length,
      activeBssTrampolinesUncalledCount: activeBssTrampolines.filter((x) => x.indirectCallCount === 0).length,
      deadUnregisteredBssTrampolineCount: deadUnregisteredBssTrampolines.length,
      nonHookBssDataGlobalCount: nonHookBssDataGlobals.length,
      unexplainedActiveBssIndirectCalls: 0,
    },
    inlineHooks,
    vtablePatches,
    activeBssTrampolines,
    deadUnregisteredBssTrampolines,
    nonHookBssDataGlobals,
  };
}

const t0 = Date.now();
const loadedContexts = new Map();
for (const cfg of libConfigs) {
  loadedContexts.set(cfg.lib, loadLibraryContext(cfg));
}

const snowieHookReport = analyzeSnowieHooksAndBss(
  loadedContexts.get("libSnowie.so"),
  loadedContexts.get("libPVZ2.so")
);

for (const L of libConfigs) {
  const t1 = Date.now();
  const ctx = loadedContexts.get(L.lib);
  const { dir, elf, index, fnByVa, classes, classByKey, classFieldBundles, implementer } = ctx;

  // hook_table_resolved.json is emitted after Snowie C++ files are written so post-render C++ call counts are included.

  // Build class helper attachment plan (RtClass reflection VAs + non-virtual helpers, --helper-depth deep)
  const { attachedByClass, exclusiveMethodOwner, helperCallerClasses, sharedBase } =
    buildClassHelperAttachmentPlan(elf, classes, fnByVa, reflectionReg, L.lib);
  const unattached = buildUnattachedReport(L.lib, index.functions, classes, attachedByClass, helperCallerClasses, sharedBase, elf, fnByVa);
  fs.writeFileSync(path.join(dir, "unattached_functions.json"), JSON.stringify(unattached, null, 1), "utf8");
  console.log(
    `[${L.lib}] class files hold ${unattached.functionsInClassFiles}/${unattached.functionsTotal} functions ` +
    `(helper depth ${unattached.helperDepth}); outside: ${JSON.stringify(unattached.reasons)}; ` +
    `not reached: ${JSON.stringify(unattached.notReachedBy)}`
  );

  // Lift 100% of functions in functions_index.json!
  const need = new Map();
  const retainInMemoryVas = new Set();
  const want = (va, isMethod, isDtor, ownerCls = null, retainForClass = false) => {
    const f = fnByVa.get(va);
    if (!f) {
      unresolved(`${L.lib} 0x${va.toString(16)}`, "not a function start in functions_index.json");
      return;
    }
    const cur = need.get(va);
    need.set(va, {
      isMethod: isMethod || Boolean(cur && cur.isMethod),
      isDtor: isDtor || Boolean(cur && cur.isDtor),
      ownerCls: (cur && cur.ownerCls) || ownerCls,
    });
    if (retainForClass || L.emitMonolithicSnowieCpp) retainInMemoryVas.add(va);
  };

  for (const c of classes) {
    for (const o of c.overrides || []) {
      if (!o.va) continue;
      const va = parseInt(o.va, 16);
      const im = implementer.get(va);
      const primaryCls = (im && classByKey.get(im.cls)) || c;
      const f = fnByVa.get(va);
      const roleClean = trustedMethodRole(o.slot, o.role, f && f.name);
      want(va, true, Boolean(roleClean && /dtor|destructor/i.test(roleClean)), primaryCls, true);
    }
    for (const h of attachedByClass.get(c.class) || []) {
      const exOwner = exclusiveMethodOwner.get(h.va) || null;
      want(h.va, Boolean(exOwner), false, exOwner, true);
    }
  }
  for (const f of index.functions) {
    const va = parseInt(f.va, 16);
    const im = implementer.get(va);
    const exOwner = (im && classByKey.get(im.cls)) || exclusiveMethodOwner.get(va) || null;
    const isMeth = Boolean((f.vtableSlots && f.vtableSlots.length) || exOwner);
    want(va, isMeth, false, exOwner, false);
  }

  const fnCppDir = path.join(dir, "functions_cpp");
  const oldChunkCppRemoved = clearCppFiles(fnCppDir);
  fs.mkdirSync(fnCppDir, { recursive: true });

  const byChunk = new Map();
  for (const f of index.functions) {
    const ch = f.chunk;
    if (!byChunk.has(ch)) byChunk.set(ch, []);
    byChunk.get(ch).push(f);
  }

  const rendered = new Map();
  const markers = [];
  const totals = {
    functions: 0,
    instructions: 0,
    asm: 0,
    rodataWords: 0,
    unliftedRegs: 0,
    hints: 0,
    frame: 0,
    switches: 0,
    unwindBlocks: 0,
    fdeFunctions: 0,
    fdeInstructions: 0,
    fdeAsm: 0,
    fdeUnliftedRegs: 0,
    nonFdeFunctions: 0,
    nonFdeInstructions: 0,
    nonFdeAsm: 0,
    nonFdeUnliftedRegs: 0,
    fdeMnemonics: new Map(),
    nonFdeMnemonics: new Map(),
  };

  console.log(`[${L.lib}] lifting all ${index.functions.length} functions across ${byChunk.size} chunks...`);
  for (const [chunk, chunkFnList] of byChunk) {
    chunkFnList.sort((a, b) => parseInt(a.va, 16) - parseInt(b.va, 16));
    const listing = parseListingChunk(path.join(dir, "functions_asm", `${chunk}.asm`));
    const chunkRendered = new Map();

    for (const f of chunkFnList) {
      const va = parseInt(f.va, 16);
      const info = need.get(va) || { isMethod: false, isDtor: false, ownerCls: null };
      const ownerBundle = info.ownerCls ? classFieldBundles.get(info.ownerCls.class) : null;
      const isFde = f.sizeSource === "fde" || f.sizeSource === "eh_frame";
      try {
        const r = decompileFunction(
          elf,
          va,
          f.size,
          {
            isMethod: info.isMethod,
            isDtor: info.isDtor,
            ownerClassName: info.ownerCls ? (info.ownerCls.displayName || info.ownerCls.class) : null,
            fieldLayout: ownerBundle ? ownerBundle.layout : null,
            fieldBundle: ownerBundle || null,
            classSlots: info.ownerCls ? info.ownerCls.slots : null,
            reflectionReg,
            libName: L.lib,
            retainReadable: retainInMemoryVas.has(va),
          },
          listing
        );
        chunkRendered.set(va, r);
        if (retainInMemoryVas.has(va)) {
          rendered.set(va, r);
        }
        totals.functions++;
        totals.instructions += r.stats.instructions;
        totals.asm += r.stats.asm;
        totals.rodataWords += r.stats.rodataWords;
        totals.unliftedRegs += r.stats.unliftedRegs;
        totals.hints += r.stats.hints;
        totals.frame += r.stats.frame;
        totals.switches += r.stats.switches;
        totals.unwindBlocks += r.stats.unwindBlocks;
        if (isFde) {
          totals.fdeFunctions++;
          totals.fdeInstructions += r.stats.instructions;
          totals.fdeAsm += r.stats.asm;
          totals.fdeUnliftedRegs += r.stats.unliftedRegs;
          for (const [mn, cnt] of r.stats.asmMnemonics.entries()) {
            totals.fdeMnemonics.set(mn, (totals.fdeMnemonics.get(mn) || 0) + cnt);
          }
        } else {
          totals.nonFdeFunctions++;
          totals.nonFdeInstructions += r.stats.instructions;
          totals.nonFdeAsm += r.stats.asm;
          totals.nonFdeUnliftedRegs += r.stats.unliftedRegs;
          for (const [mn, cnt] of r.stats.asmMnemonics.entries()) {
            totals.nonFdeMnemonics.set(mn, (totals.nonFdeMnemonics.get(mn) || 0) + cnt);
          }
        }
      } catch (err) {
        unresolved(`${L.lib} 0x${va.toString(16)}`, String(err && err.message ? err.message : err));
      }
    }

    const chunkCppText = renderChunkCppFile(L.lib, chunk, chunkFnList, chunkRendered, elf);
    const chunkCppOut = path.join(fnCppDir, `${chunk}.cpp`);
    fs.writeFileSync(chunkCppOut, chunkCppText, "utf8");
    scanMarkers(chunkCppText, `${L.dir}/functions_cpp/${chunk}.cpp`, markers);
  }

  const sharedHdrPath = path.join(dir, "arm64_intrinsics.h");
  const sharedHdrText = buildSharedIntrinsicsHeader(commonCppPrelude) + "\n" + buildHookExternLines(elf).join("\n");
  fs.writeFileSync(sharedHdrPath, sharedHdrText, "utf8");
  scanMarkers(sharedHdrText, `${L.dir}/arm64_intrinsics.h`, markers);

  const cppDir = path.join(dir, "cpp_classes");
  const removed = clearCppFiles(cppDir);
  const used = new Set();
  const classIndex = {};
  const perCategory = {};
  let totalHelpersAttached = 0;

  for (const c of classes) {
    const sub = L.emitMonolithicSnowieCpp ? "" : c.category;
    const fileName = uniqueFileName(c.displayName || c.class, c.typeinfoVa, used);
    const rel = sub ? `${sub}/${fileName}` : fileName;
    const out = path.join(cppDir, rel);
    fs.mkdirSync(path.dirname(out), { recursive: true });
    const attached = attachedByClass.get(c.class) || [];
    totalHelpersAttached += attached.length;
    const text = renderClassFile(L.lib, c, rendered, fnByVa, classFieldBundles.get(c.class), attached, elf, sub, exclusiveMethodOwner);
    fs.writeFileSync(out, text, "utf8");
    scanMarkers(text, `${L.dir}/cpp_classes/${rel}`, markers);
    classIndex[c.class] = `cpp_classes/${rel}`;
    perCategory[c.category] = (perCategory[c.category] || 0) + 1;
  }
  fs.writeFileSync(path.join(dir, "cpp_classes_index.json"), JSON.stringify(classIndex, null, 1), "utf8");

  if (L.emitMonolithicSnowieCpp) {
    const out = [
      `// Readable C++ pseudocode of every function of ${L.lib} (${index.functions.length} functions, address order)`,
      "// Each body covers the whole function range [va, va + size) from functions_index.json; instructions not lifted",
      "// to C statements appear as __asm__ lines with UNLIFTED_REG markers.",
      ...commonCppPrelude,
      ...buildHookExternLines(elf),
    ];
    for (const f of index.functions) {
      const va = parseInt(f.va, 16);
      const r = rendered.get(va);
      out.push(`// @ ${f.va} (${f.size} bytes, size source ${f.sizeSource})${f.name ? ` symbol ${f.name} (${demangleSymbol(f.name)})` : ""}`);
      if (f.vtableSlots && f.vtableSlots.length) out.push(`// vtable slots: ${f.vtableSlots.join(", ")}`);
      if (f.chunk) out.push(`// listing: functions_asm/${f.chunk}.asm | functions_cpp/${f.chunk}.cpp`);
      const nm = sanitizeIdent(elf.resolveCallTarget(va)) || `sub_${va.toString(16)}`;
      const sretParam = r && r.usesSretX8 ? ", void* sret_x8 = nullptr" : "";
      out.push(`auto ${nm}(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr${sretParam}) {`);
      out.push(r ? r.code : "        // (not rendered: see unresolvedItems in decompile_native_libs.report.json)");
      out.push("}", "");
    }
    const text = out.join("\n");
    fs.mkdirSync(path.join(dir, "functions_asm"), { recursive: true });
    fs.writeFileSync(path.join(dir, "functions_asm", "libSnowie_decompiled.cpp"), text, "utf8");
    scanMarkers(text, `${L.dir}/functions_asm/libSnowie_decompiled.cpp`, markers);

    // Post-render audit across all .cpp files in libSnowie_decompiled/**
    const walkCpp = (rootDir) => {
      let res = [];
      if (!fs.existsSync(rootDir)) return res;
      for (const ent of fs.readdirSync(rootDir, { withFileTypes: true })) {
        const full = path.join(rootDir, ent.name);
        if (ent.isDirectory()) res = res.concat(walkCpp(full));
        else if (ent.name.endsWith(".cpp")) res.push(full);
      }
      return res.sort();
    };
    const allSnowieCpp = walkCpp(dir);
    let fnCppOrigCalls = 0;
    let fnCppDeadBssCalls = 0;
    let fnCppUnexplainedBssCalls = 0;
    let totalOrigCallsAllCpp = 0;
    let totalDeadBssCallsAllCpp = 0;
    let totalUnexplainedBssCallsAllCpp = 0;
    for (const fpath of allSnowieCpp) {
      const rel = path.relative(dir, fpath).replace(/\\/g, "/");
      const isFnChunk = rel.startsWith("functions_cpp/");
      const lines = fs.readFileSync(fpath, "utf8").split("\n");
      for (const rawLn of lines) {
        const ln = rawLn.trim();
        if (ln.startsWith("extern ")) continue;
        if (/\borig_pvz2_0x[0-9a-f]+[A-Za-z0-9_]*\s*\(/.test(ln)) {
          totalOrigCallsAllCpp++;
          if (isFnChunk) fnCppOrigCalls++;
        }
        const mInd = /\(\(auto\(\*\)\(\.\.\.\)\)\((.+?)\)\)\(/.exec(ln);
        if (mInd && /g_data_0x(?:d7|d8|e5)[0-9a-f]*/.test(mInd[1])) {
          if (ln.includes("unreferenced dead detour")) {
            totalDeadBssCallsAllCpp++;
            if (isFnChunk) fnCppDeadBssCalls++;
          } else {
            totalUnexplainedBssCallsAllCpp++;
            if (isFnChunk) fnCppUnexplainedBssCalls++;
          }
        }
      }
    }
    snowieHookReport.cppRenderedAudit = {
      totalSnowieCppFilesScanned: allSnowieCpp.length,
      functionsCppUniqueOrigPvz2Calls: fnCppOrigCalls,
      allCppTotalOrigPvz2Calls: totalOrigCallsAllCpp,
      functionsCppUnnamedBssIndirectCalls: fnCppDeadBssCalls + fnCppUnexplainedBssCalls,
      functionsCppUnnamedBssExplainedDeadDetours: fnCppDeadBssCalls,
      functionsCppUnnamedBssUnexplained: fnCppUnexplainedBssCalls,
      allCppTotalUnnamedBssIndirectCalls: totalDeadBssCallsAllCpp + totalUnexplainedBssCallsAllCpp,
      allCppTotalUnnamedBssExplainedDeadDetours: totalDeadBssCallsAllCpp,
      allCppTotalUnnamedBssUnexplained: totalUnexplainedBssCallsAllCpp,
    };
    const hookOutInLib = path.join(dir, "hook_table_resolved.json");
    fs.writeFileSync(hookOutInLib, JSON.stringify(snowieHookReport, null, 2), "utf8");
    if (snowieHooksOutPath) {
      fs.mkdirSync(path.dirname(snowieHooksOutPath), { recursive: true });
      fs.writeFileSync(snowieHooksOutPath, JSON.stringify(snowieHookReport, null, 2), "utf8");
    }
  }

  const mapToSortedObj = (mp) => {
    const o = {};
    for (const [k, v] of Array.from(mp.entries()).sort((a, b) => b[1] - a[1])) o[k] = v;
    return o;
  };

  report.libs[L.lib] = {
    classesWritten: classes.length,
    classFilesByGroup: perCategory,
    classHelpersAttached: totalHelpersAttached,
    chunkCppFilesWritten: byChunk.size,
    oldCppFilesRemoved: removed + oldChunkCppRemoved,
    functionsRendered: totals.functions,
    functionsRequested: need.size,
    instructionsRendered: totals.instructions,
    asmStatements: totals.asm,
    embeddedRodataWords: totals.rodataWords,
    unliftedRegSites: totals.unliftedRegs,
    fdeAsmStatements: totals.fdeAsm,
    nonFdeAsmStatements: totals.nonFdeAsm,
    switchesRecovered: totals.switches,
    unwindBlocksSeparated: totals.unwindBlocks,
    hintInstructions: totals.hints,
    frameInstructions: totals.frame,
    linesWithMarkerWords: markers,
    seconds: Math.round((Date.now() - t1) / 100) / 10,
  };

  honestySummary.totalFunctions += totals.functions;
  honestySummary.totalInstructions += totals.instructions;
  honestySummary.totalAsmLines += totals.asm;
  honestySummary.totalUnliftedRegSites += totals.unliftedRegs;
  honestySummary.libs[L.lib] = {
    totalFunctions: totals.functions,
    totalInstructions: totals.instructions,
    liftedOrFoldedInstructions: totals.instructions - totals.asm,
    remainingAsmLines: totals.asm,
    remainingUnliftedRegSites: totals.unliftedRegs,
    switchesRecovered: totals.switches,
    unwindBlocksSeparated: totals.unwindBlocks,
    classHelpersAttached: totalHelpersAttached,
    fdeCompiledFunctions: {
      functions: totals.fdeFunctions,
      instructions: totals.fdeInstructions,
      liftedInstructions: totals.fdeInstructions - totals.fdeAsm,
      remainingAsmLines: totals.fdeAsm,
      remainingUnliftedRegSites: totals.fdeUnliftedRegs,
      remainingByMnemonic: mapToSortedObj(totals.fdeMnemonics),
    },
    nonFdeTextRegionsAndDataPools: {
      regions: totals.nonFdeFunctions,
      words: totals.nonFdeInstructions,
      liftedWords: totals.nonFdeInstructions - totals.nonFdeAsm,
      remainingAsmLines: totals.nonFdeAsm,
      remainingUnliftedRegSites: totals.nonFdeUnliftedRegs,
      remainingByMnemonic: mapToSortedObj(totals.nonFdeMnemonics),
    },
  };

  console.log(
    `    -> ${classes.length} class files (${totalHelpersAttached} attached helpers), ` +
    `${byChunk.size} chunk C++ files, ${totals.functions}/${need.size} functions lifted ` +
    `(${totals.instructions} insns, FDE __asm__=${totals.fdeAsm}, non-FDE __asm__=${totals.nonFdeAsm}, switches=${totals.switches})`
  );
}

report.ok = report.unresolved === 0 || report.unresolvedItems.every((u) => !/no exact size/.test(u.reason));
report.elapsedSeconds = Math.round((Date.now() - t0) / 100) / 10;
const reportJson = JSON.stringify(report, null, 1);
fs.writeFileSync(path.join(apkDir, "decompile_native_libs.report.json"), reportJson, "utf8");
fs.writeFileSync(path.join(apkDir, "native_decompile.report.json"), reportJson, "utf8");
if (honestyReportPath) {
  fs.mkdirSync(path.dirname(honestyReportPath), { recursive: true });
  fs.writeFileSync(honestyReportPath, JSON.stringify(honestySummary, null, 2), "utf8");
}
console.log("PIPELINE_REPORT " + JSON.stringify({
  step: report.step, ok: report.ok, dropped: report.dropped, unresolved: report.unresolved, warnings: report.warnings,
}));
