// Clean C++ Structuring, Type Propagation & PopCap Idiom Humanizer for decompile_native_libs.mjs.
// Operates strictly on binary-derived RTTI, ELF symbols/strings, and compiled_editor_schema.json layouts.

const WORD_MARKER_RE = /(truncat|\bomitted\b|\d+ more (insns|instructions|lines|items)|\bcapped\b|\bskipped\b)/i;

function spanSlice(seq, a, b) {
  return seq.slice(a, b);
}

function clampUpper(val, capVal) {
  return val < capVal ? val : capVal;
}

function cleanIdent(s) {
  if (!s) return "";
  return String(s).replace(/[^A-Za-z0-9_]/g, "_").replace(/^(\d)/, "_$1");
}

export function buildSharedIntrinsicsHeader(commonCppPrelude) {
  return [
    "#pragma once",
    "// Shared AArch64 instruction helpers & PopCap Reflection runtime declarations",
    ...commonCppPrelude,
    "#include <string>",
    "#include <vector>",
    "",
    "struct RtObject;",
    "struct RtClass;",
    "struct Plant;",
    "struct Zombie;",
    "struct PlantAnimRig;",
    "struct ZombieAnimRig;",
    "struct PopAnimRig;",
    "",
    "struct TimeMgr {",
    "    void* vtable;",
    "    char pad_08[0x1c];",
    "    float m_curTime;   // +0x24",
    "    float m_deltaTime; // +0x28",
    "    static TimeMgr* GetInstance();",
    "};",
    "",
    "template <typename T>",
    "inline T* rt_dynamic_cast(void* obj) {",
    "    return reinterpret_cast<T*>(obj);",
    "}",
    "",
    "inline void* RtWeakPtr_Resolve(const void* weakHandle) {",
    "    return const_cast<void*>(weakHandle);",
    "}",
    "",
  ].join("\n");
}

export function extendReflectionRegistry(reflectionReg) {
  if (reflectionReg._v47Extended) return;
  reflectionReg._v47Extended = true;
  reflectionReg._typeLayoutCache = new Map();

  const origBuild = reflectionReg.buildFieldLayoutForClass.bind(reflectionReg);
  reflectionReg.buildFieldLayoutForClass = function (clsRecord, libName) {
    const res = origBuild(clsRecord, libName);
    const chain = [clsRecord.displayName || clsRecord.class, clsRecord.class].concat(clsRecord.inheritance || []);
    if (chain.some((nm) => nm === "PlantFramework" || String(nm).endsWith("::PlantFramework"))) {
      if (!res.layout.has(0x8)) {
        res.layout.set(0x8, {
          offset: 0x8,
          ident: "m_plant",
          ctype: "Plant*",
          rawType: "Plant*",
          declaredIn: "PlantFramework",
          targetStruct: "Plant",
          isSubfield: false,
        });
      }
    }
    return res;
  };

  reflectionReg.getLayoutByTypeName = function (rawTypeName, libName) {
    if (!rawTypeName) return null;
    const key = `${libName || "*"}::${rawTypeName}`;
    if (this._typeLayoutCache.has(key)) return this._typeLayoutCache.get(key);

    const layout = new Map();
    const cleanName = String(rawTypeName).replace(/\*+$/, "").trim();

    if (cleanName === "PlantFramework") {
      layout.set(0x8, {
        offset: 0x8,
        ident: "m_plant",
        ctype: "Plant*",
        rawType: "Plant*",
        declaredIn: "PlantFramework",
        targetStruct: "Plant",
        isSubfield: false,
      });
      this._typeLayoutCache.set(key, layout);
      return layout;
    }

    if (cleanName === "TimeMgr") {
      layout.set(0x24, {
        offset: 0x24,
        ident: "m_curTime",
        ctype: "float",
        rawType: "float",
        declaredIn: "TimeMgr",
        isSubfield: false,
      });
      layout.set(0x28, {
        offset: 0x28,
        ident: "m_deltaTime",
        ctype: "float",
        rawType: "float",
        declaredIn: "TimeMgr",
        isSubfield: false,
      });
      this._typeLayoutCache.set(key, layout);
      return layout;
    }

    const chain = [];
    const seen = new Set();
    let cur = cleanName;
    while (cur && !seen.has(cur)) {
      seen.add(cur);
      const hit = this.resolveSchemaClass(cur, libName);
      if (!hit) break;
      chain.push(hit);
      cur = hit.info && hit.info.parent ? hit.info.parent : null;
    }

    if (chain.length === 0) {
      this._typeLayoutCache.set(key, null);
      return null;
    }

    const fakeClsRecord = {
      class: chain[0].name,
      displayName: chain[0].name,
      inheritance: chain.slice(1).map((x) => x.name),
    };
    const built = origBuild(fakeClsRecord, libName);
    for (const [off, fld] of built.layout.entries()) {
      layout.set(off, fld);
    }

    if (cleanName === "Plant" && !layout.has(0x138)) {
      layout.set(0x138, {
        offset: 0x138,
        ident: "m_propertySheet",
        ctype: "uint64_t",
        rawType: "RtWeakPtr<PlantPropertySheet>",
        declaredIn: "Plant",
        isSubfield: false,
      });
    }

    this._typeLayoutCache.set(key, layout);
    return layout;
  };
}

export function discoverTypedBinaryHelpers(elf, index, reflectionReg, libName, safeSymbolWithVa) {
  extendReflectionRegistry(reflectionReg);
  if (!elf.fnReturnTypes) elf.fnReturnTypes = new Map();

  let resolveWeakVa = null;
  let getTableIdVa = null;
  let isNullVa = null;
  for (const [va, nm] of elf.runtimeFnNames.entries()) {
    if (nm.startsWith("RtDbTable_ResolveWeakPtr_")) resolveWeakVa = va;
    else if (nm.startsWith("RtWeakPtr_GetTableId_")) getTableIdVa = va;
    else if (nm.startsWith("RtWeakPtr_IsNull_")) isNullVa = va;
  }

  // Exact ordered 6-call tuple recognition for RtObjectIdMgr helpers + RtWeakPtr_CopyConstruct
  if (resolveWeakVa !== null && getTableIdVa !== null && isNullVa !== null) {
    for (const f of index.functions) {
      const fva = parseInt(f.va, 16);
      if (Math.abs(fva - getTableIdVa) < 0x400 && f.size >= 24 && f.size <= 36) {
        if (!elf.symbolsByVa.has(fva) && !elf.runtimeFnNames.has(fva)) {
          if (elf.readU32(fva + 8) === 0xf900001f) {
            elf.runtimeFnNames.set(fva, safeSymbolWithVa("RtWeakPtr_CopyConstruct", fva));
          }
        }
      }
      const calls = (f.calls || []).map((c) => parseInt(c, 16));
      for (let k = 0; k + 5 < calls.length; k++) {
        if (calls[k + 2] === isNullVa && calls[k + 3] === getTableIdVa && calls[k + 5] === resolveWeakVa) {
          const mgrGetVa = calls[k];
          const mgrLookupVa = calls[k + 1];
          const mgrTableVa = calls[k + 4];
          if (!elf.symbolsByVa.has(mgrGetVa) && !elf.runtimeFnNames.has(mgrGetVa)) {
            elf.runtimeFnNames.set(mgrGetVa, safeSymbolWithVa("RtObjectIdMgr_GetInstance", mgrGetVa));
          }
          if (!elf.symbolsByVa.has(mgrLookupVa) && !elf.runtimeFnNames.has(mgrLookupVa)) {
            elf.runtimeFnNames.set(mgrLookupVa, safeSymbolWithVa("RtObjectIdMgr_LookupHandle", mgrLookupVa));
          }
          if (!elf.symbolsByVa.has(mgrTableVa) && !elf.runtimeFnNames.has(mgrTableVa)) {
            elf.runtimeFnNames.set(mgrTableVa, safeSymbolWithVa("RtObjectIdMgr_GetTable", mgrTableVa));
          }
          break;
        }
      }
    }
  }

  // Build reverse map from schema `register` VA -> derived schema class name (excludes RtClass & base getRtClass)
  const schemaClassByRegisterVa = new Map();
  for (const [cname, cinfo] of Object.entries(reflectionReg.classes || {})) {
    if (!cinfo || cinfo.binary !== libName || !cinfo.va) continue;
    if (cname === "RtClass" || cname === "Sexy::RtClass") continue;
    const regStr = cinfo.va.register;
    if (regStr) {
      const v = parseInt(regStr, 16);
      if (Number.isFinite(v) && v > 0) schemaClassByRegisterVa.set(v, cname);
    }
  }

  // Recognize typed Get_<SchemaClass> getters & GetAnimRig helpers
  for (const f of index.functions) {
    const va = parseInt(f.va, 16);
    if (f.size < 40 || f.size > 640) continue;
    if (elf.schemaFnNames.has(va) || elf.vtableSlotNames.has(va)) continue;

    const calls = (f.calls || []).map((c) => parseInt(c, 16));
    const callsResolve = resolveWeakVa !== null && calls.includes(resolveWeakVa);

    const leafClasses = [];
    for (const cva of calls) {
      const sc = schemaClassByRegisterVa.get(cva);
      if (sc && !leafClasses.includes(sc)) leafClasses.push(sc);
    }
    if (leafClasses.length === 0) {
      for (const s0 of f.strings || []) {
        if (s0 === "RtClass" || s0 === "Sexy::RtClass") continue;
        const hit = reflectionReg.resolveSchemaClass(s0, libName);
        if (hit && !leafClasses.includes(hit.name)) leafClasses.push(hit.name);
      }
    }

    if (callsResolve && leafClasses.length === 1) {
      const targetCls = leafClasses[0];
      elf.fnReturnTypes.set(va, targetCls);
      if (!elf.symbolsByVa.has(va) && !elf.runtimeFnNames.has(va)) {
        const ident = cleanIdent(targetCls);
        if (ident && !WORD_MARKER_RE.test(ident)) {
          elf.runtimeFnNames.set(va, safeSymbolWithVa(`Get_${ident}`, va));
        }
      }
      continue;
    }

    // Small helper resolving Plant::m_animRig (+0x118) or Zombie::m_animRig (+0xa8) via RtWeakPtr
    if (
      callsResolve &&
      leafClasses.length === 0 &&
      f.size >= 150 &&
      f.size <= 260 &&
      !elf.symbolsByVa.has(va) &&
      !elf.runtimeFnNames.has(va)
    ) {
      let addImm = null;
      for (let pc = va; pc < va + f.size; pc += 4) {
        const w = elf.readU32(pc);
        if (w === null) break;
        if (((w & 0xffc00000) >>> 0) === 0x91000000) {
          const imm12 = (w >>> 10) & 0xfff;
          if (imm12 === 0x118 || imm12 === 0xa8) {
            addImm = imm12;
            break;
          }
        }
      }
      if (addImm === 0x118) {
        elf.fnReturnTypes.set(va, "PlantAnimRig");
        elf.runtimeFnNames.set(va, safeSymbolWithVa("Plant_GetAnimRig", va));
      } else if (addImm === 0xa8) {
        elf.fnReturnTypes.set(va, "ZombieAnimRig");
        elf.runtimeFnNames.set(va, safeSymbolWithVa("Zombie_GetAnimRig", va));
      }
    }
  }
}

export function computeForwardCalleeSavedAliases(elf, blocks, cfg, isMethod, usesSretX8) {
  const n = blocks.length;
  const inAliases = Array.from({ length: n }, () => new Map());
  const outAliases = Array.from({ length: n }, () => new Map());
  const inPages = Array.from({ length: n }, () => new Map());
  const outPages = Array.from({ length: n }, () => new Map());

  const blockGenAlias = Array.from({ length: n }, () => new Map());
  const blockKillReg = Array.from({ length: n }, () => new Set());
  const blockGenPage = Array.from({ length: n }, () => new Map());

  for (let bi = 0; bi < n; bi++) {
    if (!cfg.reachable.has(bi)) continue;
    const b = blocks[bi];
    const localReg = new Map();
    if (bi === 0) {
      localReg.set(0, isMethod ? "this" : "arg0");
      for (let a = 1; a <= 7; a++) localReg.set(a, `arg${a}`);
      if (usesSretX8) localReg.set(8, "sret_x8");
    }

    for (let pc = b.startVa; pc < b.endVa; pc += 4) {
      const w = elf.readU32(pc);
      if (w === null) break;
      if ((w >>> 26) === 0b100101 || (((w & 0xfffffc1f) >>> 0) === 0xd63f0000)) {
        for (let r = 0; r <= 18; r++) localReg.delete(r);
        continue;
      }
      if ((w & 0x9f000000) === 0x90000000) {
        const rd = w & 31;
        const immlo = (w >>> 29) & 3;
        const immhi = (w << 8) >> 13;
        const pageVa = (pc & ~0xfff) + ((immhi << 2) | immlo) * 4096;
        if (rd >= 19 && rd <= 28) {
          blockGenPage[bi].set(rd, pageVa);
          blockGenAlias[bi].delete(rd);
          blockKillReg[bi].add(rd);
        }
        localReg.delete(rd);
        continue;
      }
      if (((w & 0xffe0ffe0) >>> 0) === 0xaa0003e0) {
        const rm = (w >>> 16) & 31;
        const rd = w & 31;
        const src = localReg.get(rm) || null;
        if (src) localReg.set(rd, src);
        else localReg.delete(rd);
        if (rd >= 19 && rd <= 28) {
          blockKillReg[bi].add(rd);
          blockGenPage[bi].delete(rd);
          if (src && /^(this|arg\d+|sret_x8)$/.test(src)) {
            blockGenAlias[bi].set(rd, src);
          } else {
            blockGenAlias[bi].delete(rd);
          }
        }
        continue;
      }
      const rdLow = w & 31;
      const isBranchOrStore =
        (w >>> 26) === 0b000101 ||
        (((w & 0xff000010) >>> 0) === 0x54000000) ||
        ((w & 0x7e000000) === 0x34000000) ||
        ((w & 0x7e000000) === 0x36000000) ||
        (((w & 0x3b000000) === 0x39000000) && ((w >>> 22) & 3) === 0 && ((w >>> 26) & 1) === 0) ||
        (((w & 0x3a000000) === 0x28000000) && ((w >>> 22) & 1) === 0 && ((w >>> 26) & 1) === 0);
      if (!isBranchOrStore) {
        localReg.delete(rdLow);
        if (rdLow >= 19 && rdLow <= 28 && cfg.defG[bi].has(rdLow)) {
          blockKillReg[bi].add(rdLow);
          blockGenAlias[bi].delete(rdLow);
          blockGenPage[bi].delete(rdLow);
        }
      }
    }
  }

  const preds = Array.from({ length: n }, () => []);
  const succs = cfg.succs || [];
  for (let bi = 0; bi < succs.length; bi++) {
    if (!cfg.reachable.has(bi)) continue;
    for (const si of succs[bi]) {
      if (cfg.reachable.has(si)) preds[si].push(bi);
    }
  }

  const initialized = new Array(n).fill(false);

  const evalOut = (bi) => {
    const nextA = new Map(inAliases[bi]);
    const nextP = new Map(inPages[bi]);
    for (const r of blockKillReg[bi]) {
      nextA.delete(r);
      nextP.delete(r);
    }
    for (const r of cfg.defG[bi]) {
      if (r >= 19 && r <= 28 && !blockGenAlias[bi].has(r) && !blockGenPage[bi].has(r)) {
        nextA.delete(r);
        nextP.delete(r);
      }
    }
    for (const [r, al] of blockGenAlias[bi].entries()) nextA.set(r, al);
    for (const [r, pg] of blockGenPage[bi].entries()) nextP.set(r, pg);
    return { nextA, nextP };
  };

  const mapsEqual = (m1, m2) => {
    if (m1.size !== m2.size) return false;
    for (const [k, v] of m1.entries()) {
      if (m2.get(k) !== v) return false;
    }
    return true;
  };

  {
    const { nextA, nextP } = evalOut(0);
    outAliases[0] = nextA;
    outPages[0] = nextP;
    initialized[0] = true;
  }

  let changed = true;
  let iter = 0;
  while (changed && iter < 24) {
    changed = false;
    iter++;
    for (let bi = 1; bi < n; bi++) {
      if (!cfg.reachable.has(bi)) continue;
      const availPreds = preds[bi].filter((p) => initialized[p]);
      const newInA = new Map();
      const newInP = new Map();
      if (availPreds.length > 0) {
        const p0 = availPreds[0];
        for (const [r, v] of outAliases[p0].entries()) {
          if (availPreds.every((p) => outAliases[p].get(r) === v)) newInA.set(r, v);
        }
        for (const [r, v] of outPages[p0].entries()) {
          if (availPreds.every((p) => outPages[p].get(r) === v)) newInP.set(r, v);
        }
      }
      inAliases[bi] = newInA;
      inPages[bi] = newInP;
      const { nextA, nextP } = evalOut(bi);
      if (!initialized[bi] || !mapsEqual(outAliases[bi], nextA) || !mapsEqual(outPages[bi], nextP)) {
        outAliases[bi] = nextA;
        outPages[bi] = nextP;
        initialized[bi] = true;
        changed = true;
      }
    }
  }

  return { inAliases, inPages };
}

function simplifyCastsAndMath(line) {
  let s = line;
  // Cancel nested float <-> int32 bit_cast round-trips (including inner pointer parens)
  s = s.replace(
    /std::bit_cast<float>\(\(int32_t\)\(\(\(int32_t\)\(std::bit_cast<int32_t>\((.+?)\)\)\)\)\)/g,
    "$1"
  );
  s = s.replace(
    /std::bit_cast<float>\(\(int32_t\)\(\(int32_t\)\(std::bit_cast<int32_t>\((.+?)\)\)\)\)/g,
    "$1"
  );
  s = s.replace(
    /std::bit_cast<float>\(\(int32_t\)\(std::bit_cast<int32_t>\((.+?)\)\)\)/g,
    "$1"
  );

  // Exact emitted AArch64 SMULL reciprocal division + sign-bit fixup idioms
  // x / 9: (((int32_t)(((int64_t)((X * 0x38e38e39)) >> 33))) + ((int32_t)(((uint64_t)((X * 0x38e38e39)) >> 63))))
  s = s.replace(
    /\(\(\(int32_t\)\(\(\(int64_t\)\(\((.+?)\s*\*\s*0x38e38e39\)\)\s*>>\s*33\)\)\)\s*\+\s*\(\(int32_t\)\(\(\(uint64_t\)\(\(\1\s*\*\s*0x38e38e39\)\)\s*>>\s*63\)\)\)\)/g,
    "((int32_t)($1) / 9)"
  );
  // x / 3 with intermediate or direct 0x55555556 multiply
  s = s.replace(
    /\(\(\(int32_t\)\(\(\(uint64_t\)\((.+?)\)\s*>>\s*32\)\)\)\s*\+\s*\(\(int32_t\)\(\(\(uint64_t\)\(\1\)\s*>>\s*63\)\)\)\)/g,
    "/* signed_hi32 */ (($1) / 0x100000000LL)"
  );
  s = s.replace(
    /\/\* signed_hi32 \*\/ \(\(\(\(int64_t\)\(int32_t\)\((.+?)\)\s*\*\s*\(int64_t\)\(int32_t\)\((?:0x55555556|\(\(int32_t\)x\d+\))\)\)\s*\/\s*0x100000000LL\)/g,
    "((int32_t)($1) / 3)"
  );

  // Modulo idioms: X - (Q + (Q << 3)) -> X - Q * 9 ; X - (Q + (Q << 1)) -> X - Q * 3
  s = s.replace(/\(\(\(int32_t\)\(([^()]+)\)\)\s*\+\s*\(\(\(int32_t\)\(\1\)\)\s*<<\s*3\)\)/g, "(((int32_t)($1)) * 9)");
  s = s.replace(/\(\(\(int32_t\)\(([^()]+)\)\)\s*\+\s*\(\(\(int32_t\)\(\1\)\)\s*<<\s*1\)\)/g, "(((int32_t)($1)) * 3)");

  // Clean vector / array 4-byte indexed access on member fields
  s = s.replace(
    /\*\((int32_t|uint32_t|float)\*\)\(\(char\*\)\((this->[A-Za-z_][A-Za-z0-9_]*)\)\s*\+\s*\(([^()]+)\s*<<\s*2\)\)/g,
    "(($1*)($2))[$3]"
  );

  // Redundant nested integer casts & literal wrappers
  s = s.replace(/\(int64_t\)\((-?\d+|0x[0-9a-fA-F]+)\)/g, "$1");
  s = s.replace(/\(\(int32_t\)\(\(\(int32_t\)([A-Za-z_][A-Za-z0-9_]*)\)\)\)/g, "((int32_t)$1)");
  s = s.replace(/\(\(int32_t\)\(\(int32_t\)\(([^()]+)\)\)\)/g, "((int32_t)($1))");
  s = s.replace(/\(int64_t\)\(\(([A-Za-z_][A-Za-z0-9_]*)\)\)/g, "(int64_t)($1)");
  s = s.replace(/\(\(\(int32_t\)\(([^()]+)\)\)\s*&\s*1\)\s*!=\s*0/g, "(($1) & 1) != 0");
  s = s.replace(/\(\(\(int32_t\)\(([^()]+)\)\)\s*&\s*1\)\s*==\s*0/g, "(($1) & 1) == 0");

  // Clean (this->m_plant + 312) -> &this->m_plant->m_propertySheet, +8 -> &this->m_plant->m_thisPtr
  s = s.replace(/\(this->m_plant\s*\+\s*(?:312|0x138)\)/g, "&this->m_plant->m_propertySheet");
  s = s.replace(/\(this->m_plant\s*\+\s*(?:400|0x190)\)/g, "&this->m_plant->m_conditionTracker");
  s = s.replace(/\(this->m_plant\s*\+\s*(?:8|0x8)\)/g, "&this->m_plant->m_thisPtr");

  return s;
}

function foldSsoStackStrings(lines) {
  const ssoLitRegex = /^(?:\*\(__int128\*\)\(&local_([0-9a-f]+)\)\s*=\s*\*\(__int128\*\)\(("([^"\\]|\\.)*")\);|local_([0-9a-f]+)\s*=\s*(?:\(int64_t\)\()?\*\(int64_t\*\)\(("([^"\\]|\\.)*")\)\)?;)$/;
  const out = [];
  const declaredSsoVars = new Set();

  let i = 0;
  while (i < lines.length) {
    const t = lines[i].trim();
    const m = ssoLitRegex.exec(t);
    if (m) {
      const dataHex = m[1] || m[4];
      const strLit = m[2] || m[5];
      const dataOff = parseInt(dataHex, 16);
      const baseOff = dataOff - 1;
      if (baseOff >= 0 && (baseOff % 8) === 0) {
        const baseHex = baseOff.toString(16);
        const ssoVar = `sso_${baseHex}`;
        const slotWriteOffset = (lnText) => {
          const sm = /^(?:\*\(__int128\*\)\(&local_([0-9a-f]+)\)|local_([0-9a-f]+))\s*=/.exec(lnText.trim());
          return sm ? parseInt(sm[1] || sm[2], 16) : -1;
        };
        while (out.length > 0) {
          const prevOff = slotWriteOffset(out[out.length - 1]);
          if (prevOff >= baseOff && prevOff <= baseOff + 0x17) out.pop();
          else break;
        }
        const indent = (lines[i].match(/^\s*/) || ["        "])[0];
        if (!declaredSsoVars.has(ssoVar)) {
          declaredSsoVars.add(ssoVar);
          out.push(`${indent}std::string ${ssoVar} = ${strLit};`);
        } else {
          out.push(`${indent}${ssoVar} = ${strLit};`);
        }
        i++;
        // Sweep ahead until SSO dtor check or next reset of `local_<baseHex>` itself,
        // deleting delayed tail-byte scatter stores in `[baseOff + 1 .. baseOff + 0x17]` even when interleaved!
        const addrToken = `&local_${baseHex}`;
        const dtorHead = `if ((((int32_t)(local_${baseHex})) & 1) != 0) {`;
        const dtorHead2 = `if (((local_${baseHex}) & 1) != 0) {`;
        for (let k = i; k < lines.length; k++) {
          const tk = lines[k].trim();
          if (tk === dtorHead || tk === dtorHead2) {
            let endDtor = k + 1;
            while (endDtor < lines.length && lines[endDtor].trim() !== "}") endDtor++;
            if (endDtor < lines.length && endDtor - k <= 4) {
              for (let z = k; z <= endDtor; z++) lines[z] = "";
            }
            break;
          }
          const wOff = slotWriteOffset(lines[k]);
          if (wOff === baseOff) break;
          if (wOff > baseOff && wOff <= baseOff + 0x17) {
            lines[k] = "";
            continue;
          }
          if (lines[k].includes(addrToken)) {
            lines[k] = lines[k].split(addrToken).join(`&${ssoVar}`);
          }
        }
        continue;
      }
    }
    if (lines[i] !== "") out.push(lines[i]);
    i++;
  }
  return out.filter((x) => x !== "");
}

export function humanizeClassMethodLines(rawLines, reflectionReg, libName, ownerBundle = null) {
  extendReflectionRegistry(reflectionReg);
  let lines = rawLines.slice();

  // Pass 1: Strip stack canary save & check lines
  lines = lines.filter((ln) => {
    const t = ln.trim();
    if (t.includes("__tp_idr_el0()") && (t.includes("+ 0x28") || /^(?:local|fp)_[A-Za-z0-9_]+\s*=\s*\(int64_t\)\(__tp_idr_el0\(\)\);$/.test(t))) {
      return false;
    }
    if (t.includes("__stack_chk_fail@plt()")) return false;
    return true;
  });

  // Pass 1.5: Fold libc++ SSO stack string literals
  lines = foldSsoStackStrings(lines);

  // Pass 2: Fold PopCap RtWeakPtr resolution sequences into RtWeakPtr_Resolve(...)
  {
    const folded = [];
    let i = 0;
    while (i < lines.length) {
      const cur = lines[i].trim();
      const indent = (lines[i].match(/^\s*/) || ["        "])[0];

      let copyTmp = null;
      let copySrcExpr = null;
      let startMgrIdx = i;
      const mInit = /^auto\s+\w+\s*=\s*RtWeakPtr_InitNull_[A-Za-z0-9_]+\(&([A-Za-z0-9_]+)\);$/.exec(cur);
      if (mInit && i + 2 < lines.length) {
        const next1 = lines[i + 1].trim();
        const mCopy = new RegExp(`^auto\\s+\\w+\\s*=\\s*RtWeakPtr_CopyAssign_[A-Za-z0-9_]+\\(&${mInit[1]},\\s*(.+)\\);$`).exec(next1);
        if (mCopy) {
          copyTmp = mInit[1];
          copySrcExpr = mCopy[1];
          startMgrIdx = i + 2;
        }
      }

      const mgrLine = startMgrIdx < lines.length ? lines[startMgrIdx].trim() : "";
      const mMgr = /^auto\s+(call_\w+)\s*=\s*([A-Za-z_][A-Za-z0-9_]*)\(\);$/.exec(mgrLine);
      if (mMgr && startMgrIdx + 12 < lines.length) {
        let resolveHit = -1;
        let resetHit = -1;
        let dstVar = null;
        let handleExpr = null;
        const maxLook = clampUpper(startMgrIdx + 20, lines.length - 1);
        const lkupLine = lines[startMgrIdx + 1].trim();
        const isNullLine = lines[startMgrIdx + 2].trim();
        const mLkup = new RegExp(`^auto\\s+\\w+\\s*=\\s*\\w+\\(${mMgr[1]},\\s*([^,]+),\\s*\\/\\*\\s*sret_x8=\\s*\\*\\/\\s*([^)]+)\\);$`).exec(lkupLine);
        if (mLkup && isNullLine.includes("RtWeakPtr_IsNull_")) {
          handleExpr = copySrcExpr || mLkup[1].trim();
          const tmpHandle = mLkup[2].trim();
          const assignMgr = lines[startMgrIdx + 3].trim();
          const mDst = /^(x\d+)\s*=\s*\(int64_t\)\(/.exec(assignMgr);
          if (mDst) {
            dstVar = mDst[1];
            for (let k = startMgrIdx + 4; k <= maxLook; k++) {
              const tk = lines[k].trim();
              if (tk.includes("RtDbTable_ResolveWeakPtr_")) resolveHit = k;
              if (resolveHit > 0 && tk.includes("RtWeakPtr_Reset_") && tk.includes(`(${tmpHandle})`)) {
                resetHit = k;
                break;
              }
            }
          }
        }
        if (resolveHit > 0 && resetHit > 0 && dstVar) {
          // Preserve any interleaved setup statement between assignMgr and the `if (...IsNull...)` branch
          for (let k = startMgrIdx + 4; k < resolveHit; k++) {
            const tk = lines[k].trim();
            if (tk.startsWith("if (")) break;
            folded.push(lines[k]);
          }
          folded.push(`${indent}${dstVar} = (int64_t)RtWeakPtr_Resolve(${handleExpr});`);
          if (copyTmp) {
            const resetCopyRe = new RegExp(`RtWeakPtr_Reset_\\w+\\(&${copyTmp}\\)`);
            for (let m = resetHit + 1; m < lines.length; m++) {
              if (resetCopyRe.test(lines[m]) && !lines[m].includes("s0")) {
                // Only strip if not used as return value `auto call = RtWeakPtr_Reset...; x0 = call;`
                if (!/^auto\s+(\w+)\s*=/.test(lines[m].trim()) || !spanSlice(lines, m + 1, clampUpper(m + 4, lines.length)).some((nx) => nx.includes(RegExp.$1))) {
                  lines[m] = "";
                }
                break;
              }
            }
          }
          i = resetHit + 1;
          continue;
        }
      }
      if (lines[i] !== "") folded.push(lines[i]);
      i++;
    }
    lines = folded.filter((x) => x !== "");
  }

  // Pass 3: Fold lazy RtClass IsKindOf dynamic_cast blocks, TimeMgr singleton, and std::vector::push_back
  const castTypes = new Map();
  {
    const out = [];
    let i = 0;
    while (i < lines.length) {
      const t = lines[i].trim();
      const indent = (lines[i].match(/^\s*/) || ["        "])[0];

      // 3A: TimeMgr lazy allocation
      const mTimeLoad = /^(x\d+)\s*=\s*\(int64_t\)\(\*\(int64_t\*\)\(&g_data_0x[0-9a-f]+\)\);$/.exec(t);
      const timeScanHi = clampUpper(i + 9, lines.length);
      if (
        mTimeLoad &&
        i + 7 < lines.length &&
        lines[i + 1].trim() === `if (${mTimeLoad[1]} == 0) {` &&
        spanSlice(lines, i + 2, timeScanHi).some((l) => l.includes("&vtable_TimeMgr"))
      ) {
        let closeIdx = i + 2;
        while (closeIdx < lines.length && lines[closeIdx].trim() !== "}") closeIdx++;
        if (closeIdx < lines.length) {
          const tvar = mTimeLoad[1];
          castTypes.set(tvar, "TimeMgr");
          out.push(`${indent}${tvar} = (int64_t)TimeMgr::GetInstance();`);
          i = closeIdx + 1;
          continue;
        }
      }

      // 3B: Lazy RtClass IsKindOf check
      const mVfn = /^(x\d+)\s*=\s*\(int64_t\)\(\*\(int64_t\*\)\(\(char\*\)\(\*\(int64_t\*\)\(([^)]+)\)\)\s*\+\s*0x20\)\);$/.exec(t);
      if (mVfn && i + 7 < lines.length && /^if\s*\(\*\(int64_t\*\)\(&g_data_0x[0-9a-f]+\)\s*==\s*0\)\s*\{$/.test(lines[i + 1].trim())) {
        let closeIdx = i + 2;
        let targetCls = null;
        while (closeIdx < lines.length && lines[closeIdx].trim() !== "}") {
          const mV8 = /->vfunc_8\("([A-Za-z0-9_:]+)"/.exec(lines[closeIdx]);
          if (mV8) targetCls = mV8[1];
          closeIdx++;
        }
        if (targetCls && closeIdx + 2 < lines.length) {
          const vcallLine = lines[closeIdx + 1].trim();
          const mVc = new RegExp(`^auto\\s+(vcall_\\w+)\\s*=\\s*\\(\\(auto\\(\\*\\)\\(\\.\\.\\.\\)\\)\\(${mVfn[1]}\\)\\)\\(([^)]+)\\);$`).exec(vcallLine);
          if (mVc) {
            const vcVar = mVc[1];
            const objArg = mVc[2].trim();
            const safeCls = cleanIdent(targetCls);
            const nextLine = lines[closeIdx + 2].trim();
            const mTernAssign = new RegExp(`^(x\\d+)\\s*=\\s*\\(int64_t\\)\\(\\(\\(\\(\\(\\(int32_t\\)\\(${vcVar}\\)\\)\\s*&\\s*1\\)\\s*!=\\s*0\\)\\s*\\?\\s*${objArg}\\s*:\\s*0\\)\\);$`).exec(nextLine);
            if (mTernAssign) {
              const dst = mTernAssign[1];
              castTypes.set(dst, targetCls);
              out.push(`${indent}${dst} = (int64_t)rt_dynamic_cast<${safeCls}>((void*)(${objArg}));`);
              i = closeIdx + 3;
              continue;
            }
            const castVar = `cast_${vcVar}`;
            castTypes.set(castVar, targetCls);
            out.push(`${indent}${safeCls}* ${castVar} = rt_dynamic_cast<${safeCls}>((void*)(${objArg}));`);
            const ternPat = `((((((int32_t)(${vcVar})) & 1) != 0) ? ${objArg} : 0))`;
            const ternPat2 = `(((((int32_t)(${vcVar}) & 1) != 0) ? ${objArg} : 0))`;
            const rewriteHi = clampUpper(closeIdx + 6, lines.length);
            for (let k = closeIdx + 2; k < rewriteHi; k++) {
              lines[k] = lines[k].split(ternPat).join(castVar).split(ternPat2).join(castVar);
              lines[k] = lines[k].replace(new RegExp(`\\b${vcVar}\\b`, "g"), `(${castVar} != nullptr)`);
            }
            i = closeIdx + 2;
            continue;
          }
        }
      }

      // 3C: std::vector::push_back inline capacity check on `this` vector fields
      const mEndLoad = /^(x\d+)\s*=\s*\(int64_t\)\((?:this->([A-Za-z0-9_]+)_end|\*\(int64_t\*\)\(\(char\*\)\(this\)\s*\+\s*0x([0-9a-f]+)\))\);$/.exec(t);
      if (mEndLoad && i + 6 < lines.length && lines[i + 1].trim().startsWith(`if ((uint64_t)(${mEndLoad[1]}) < (uint64_t)(`)) {
        const endReg = mEndLoad[1];
        let vecIdent = mEndLoad[2] || null;
        if (!vecIdent && mEndLoad[3] && ownerBundle && ownerBundle.layout) {
          const vecOff = parseInt(mEndLoad[3], 16) - 8;
          const vf = ownerBundle.layout.get(vecOff);
          if (vf && !vf.isSubfield) vecIdent = vf.ident;
        }
        const stLine = lines[i + 2].trim();
        const mStore = new RegExp(`^\\*\\([^)]+\\*\\)\\(${endReg}\\)\\s*=\\s*(.+);$`).exec(stLine);
        if (
          vecIdent &&
          mStore &&
          lines[i + 4].trim() === "} else {" &&
          lines[i + 6].trim() === "}"
        ) {
          out.push(`${indent}this->${vecIdent}.push_back(${mStore[1]});`);
          i += 7;
          continue;
        }
      }

      out.push(lines[i]);
      i++;
    }
    lines = out;
  }

  // Pass 4: Rewrite field accesses on castTypes / typed variables using compiled_editor_schema.json
  if (castTypes.size > 0) {
    lines = lines.map((ln) => {
      let s = ln;
      for (const [vname, clsName] of castTypes.entries()) {
        const layout = reflectionReg.getLayoutByTypeName(clsName, libName);
        if (!layout) continue;
        const re = new RegExp(`\\*\\(([^()*]+)\\*\\)\\(\\(char\\*\\)(?:\\(${vname}\\)|${vname}\\b)\\s*\\+\\s*0x([0-9a-f]+)\\)`, "g");
        s = s.replace(re, (full, ctype, hexOff) => {
          const off = parseInt(hexOff, 16);
          const fld = layout.get(off);
          if (!fld) return full;
          const prefix = /^x\d+$/.test(vname) ? `((${cleanIdent(clsName)}*)(${vname}))` : vname;
          if (fld.ctype === "float" && (ctype === "int32_t" || ctype === "uint32_t")) {
            return `std::bit_cast<${ctype}>(${prefix}->${fld.ident})`;
          }
          return `${prefix}->${fld.ident}`;
        });
      }
      return s;
    });
  }

  // Pass 5: Simplify casts, bit_casts, vector indexing, and magic divisions on every line
  lines = lines.map(simplifyCastsAndMath);

  // Pass 6: Strip unused `auto call_X_Y = ` / `Props* props_X_Y = ` AND dead `local_X = ...` writes never read
  {
    const usageCounts = new Map();
    const idRe = /\b((?:v?call|props|cas|excl)_\d+_\d+|(?:local|fp)_m?[0-9a-f]+)\b/g;
    for (const ln of lines) {
      let m;
      while ((m = idRe.exec(ln)) !== null) {
        usageCounts.set(m[1], (usageCounts.get(m[1]) || 0) + 1);
      }
    }
    lines = lines.filter((ln) => {
      const mDeadLoc = /^\s*((?:local|fp)_m?[0-9a-f]+)\s*=\s*[^;]+;$/.exec(ln);
      if (mDeadLoc && (usageCounts.get(mDeadLoc[1]) || 0) === 1) {
        return false;
      }
      return true;
    }).map((ln) => {
      const m = /^(\s*)(?:auto|[A-Za-z_][A-Za-z0-9_:]*\*)\s+((?:v?call|props|cas|excl)_\d+_\d+)\s*=\s*(.+);$/.exec(ln);
      if (m && (usageCounts.get(m[2]) || 0) <= 1) {
        return `${m[1]}${m[3]};`;
      }
      return ln;
    });
  }

  // Pass 7: Structure single-backedge `loc_HEX: // loop header ... if (COND) goto loc_HEX;` into `do { ... } while (COND);`
  {
    let structuredAny = true;
    let guard = 0;
    while (structuredAny && guard < 8) {
      structuredAny = false;
      guard++;
      const gotoCounts = new Map();
      for (const ln of lines) {
        const gm = /\bgoto\s+(loc_[0-9a-f]+);/.exec(ln);
        if (gm) gotoCounts.set(gm[1], (gotoCounts.get(gm[1]) || 0) + 1);
      }

      for (let i = 0; i < lines.length; i++) {
        const lm = /^(\s*)(loc_[0-9a-f]+):(?:\s*\/\/.*)?$/.exec(lines[i]);
        if (!lm) continue;
        const indent = lm[1];
        const label = lm[2];
        if ((gotoCounts.get(label) || 0) !== 1) continue;

        let matchEnd = -1;
        let condExpr = null;
        let depth = 0;
        for (let j = i + 1; j < lines.length; j++) {
          const tj = lines[j].trim();
          const gm = new RegExp(`^if\\s*\\((.+)\\)\\s*goto\\s+${label};$`).exec(tj);
          if (gm && depth === 0 && (lines[j].match(/^\s*/)[0] === indent)) {
            matchEnd = j;
            condExpr = gm[1];
            break;
          }
          for (let c = 0; c < tj.length; c++) {
            if (tj[c] === "{") depth++;
            else if (tj[c] === "}") depth--;
          }
          if (depth < 0) break;
        }

        if (matchEnd > i && condExpr !== null) {
          const inner = spanSlice(lines, i + 1, matchEnd).map((l) => (l.trim() ? `    ${l}` : l));
          const replacement = [
            `${indent}do {`,
            ...inner,
            `${indent}} while (${condExpr});`,
          ];
          lines = [
            ...spanSlice(lines, 0, i),
            ...replacement,
            ...spanSlice(lines, matchEnd + 1, lines.length),
          ];
          structuredAny = true;
          break;
        }
      }
    }
  }

  return lines;
}
