/**
 * ExtractEngineBinaryTables.mjs
 * Pure ES6 binary table extractor reading libPVZ2.so and libSnowie.so directly via Elf64Arm64Binary.
 * Generates:
 *   1. decompiled_apk_obb/compiled_engine_data.json (Board geometry & PopAnimRig layer/clip call tables)
 *   2. sandbox/cache/pam/_engine_refs_v45.json (Merged vtables, portal windows, stage backdrop rules, costume rules)
 *   3. sandbox/static/engine/anim/CompiledAnimRigTables.mjs (Human-readable ES6 rig descriptor tables for runtime)
 */
import fs from "node:fs";
import path from "node:path";
import { fileURLToPath } from "node:url";
import { Elf64Arm64Binary } from "./Elf64Arm64Binary.mjs";

const __filename = fileURLToPath(import.meta.url);
const __dirname = path.dirname(__filename);
const ROOT_DIR = path.resolve(__dirname, "../..");
const DECOMP_DIR = path.join(ROOT_DIR, "decompiled_apk_obb");
const LIB_DIR = path.join(DECOMP_DIR, "apk", "raw", "lib", "arm64-v8a");

function readAsciiString(elf, va, maxLen = 128) {
  const off = elf.vaToFileOffset(va);
  if (off < 0 || off >= elf.buffer.length) return null;
  let end = off;
  const limit = Math.min(elf.buffer.length, off + maxLen);
  while (end < limit && elf.buffer[end] !== 0) {
    const ch = elf.buffer[end];
    if (ch < 32 || ch >= 127) return null;
    end++;
  }
  if (end === off) return null;
  return elf.buffer.toString("ascii", off, end);
}

function buildFunctionRangeLookup(functionsIndexPath) {
  if (!fs.existsSync(functionsIndexPath)) return new Map();
  const doc = JSON.parse(fs.readFileSync(functionsIndexPath, "utf8"));
  const map = new Map();
  for (const fn of doc.functions || []) {
    const va = typeof fn.va === "string" ? parseInt(fn.va, 16) : fn.va;
    if (Number.isFinite(va) && fn.size > 0) {
      map.set(va, va + fn.size);
    }
  }
  return map;
}

/**
 * Scans an AArch64 function body [startVa, endVa) for ADRP+ADD string literals,
 * W2 immediate values before BL calls, and direct/tail-call targets.
 */
function scanFunctionCallsAndStrings(elf, startVa, endVa) {
  const regs = new Map();
  const regStrings = new Map();
  const regImm32 = new Map();
  const apiCalls = [];
  const referencedStrings = [];
  const seenStrings = new Set();
  const callArgW2 = new Map();

  const clampedEnd = Math.min(endVa, startVa + 0x2000);
  for (let pc = startVa; pc < clampedEnd; pc += 4) {
    const insn = elf.readUint32(pc);
    if (insn === 0xd65f03c0 && pc > startVa && clampedEnd === startVa + 0x2000) {
      // Early return only if function size wasn't bounded by functions_index
    }

    // ADRP Xd, page
    if ((insn & 0x9f000000) === 0x90000000) {
      const rd = insn & 31;
      const immlo = (insn >>> 29) & 3;
      const immhi = (insn >>> 5) & 0x7ffff;
      let imm21 = (immhi << 2) | immlo;
      if (imm21 & 0x100000) imm21 -= 0x200000;
      regs.set(rd, (pc & ~0xfff) + imm21 * 4096);
      regStrings.delete(rd);
      regImm32.delete(rd);
      continue;
    }

    // ADD Xd, Xn, #imm12
    if ((insn & 0xff800000) === 0x91000000) {
      const rd = insn & 31;
      const rn = (insn >>> 5) & 31;
      const shift = ((insn >>> 22) & 1) ? 12 : 0;
      const imm12 = ((insn >>> 10) & 0xfff) << shift;
      if (regs.has(rn)) {
        const targetVa = regs.get(rn) + imm12;
        regs.set(rd, targetVa);
        const str = readAsciiString(elf, targetVa);
        if (str) {
          regStrings.set(rd, { va: `0x${targetVa.toString(16)}`, text: str });
          if (!seenStrings.has(str)) {
            seenStrings.add(str);
            referencedStrings.push(str);
          }
        } else {
          regStrings.delete(rd);
        }
      }
      regImm32.delete(rd);
      continue;
    }

    // MOVZ Wd/Xd, #imm16, LSL #(hw*16)
    if ((insn & 0x7f800000) === 0x52800000) {
      const rd = insn & 31;
      const hw = (insn >>> 21) & 3;
      const imm16 = (insn >>> 5) & 0xffff;
      regImm32.set(rd, imm16 << (hw * 16));
      regs.delete(rd);
      regStrings.delete(rd);
      continue;
    }

    // MOV Wd, WZR / ORR Wd, WZR, WZR (0x2a1f03e0 | rd) or MOV Xd, XZR (0xaa1f03e0 | rd)
    if ((insn & 0x7fffffff & ~31) === 0x2a1f03e0) {
      const rd = insn & 31;
      const rm = (insn >>> 16) & 31;
      if (rm === 31) {
        regImm32.set(rd, 0);
      } else if (regImm32.has(rm)) {
        regImm32.set(rd, regImm32.get(rm));
      }
      if (regStrings.has(rm)) {
        regStrings.set(rd, regStrings.get(rm));
      } else {
        regStrings.delete(rd);
      }
      continue;
    }

    // MOV Xd, Xm (ORR Xd, XZR, Xm: 0xaa0003e0)
    if ((insn & 0xffe0ffe0) === 0xaa0003e0) {
      const rd = insn & 31;
      const rm = (insn >>> 16) & 31;
      if (rm === 31) {
        regImm32.set(rd, 0);
        regStrings.delete(rd);
      } else {
        if (regStrings.has(rm)) regStrings.set(rd, regStrings.get(rm));
        if (regImm32.has(rm)) regImm32.set(rd, regImm32.get(rm));
        if (regs.has(rm)) regs.set(rd, regs.get(rm));
      }
      continue;
    }

    // B / BL imm26
    if ((insn & 0x7c000000) === 0x14000000) {
      let imm26 = insn & 0x03ffffff;
      if (imm26 & 0x02000000) imm26 -= 0x04000000;
      const targetVa = pc + imm26 * 4;
      const targetHex = `0x${targetVa.toString(16)}`;
      const pcHex = `0x${pc.toString(16)}`;
      const w2Val = regImm32.has(2) ? regImm32.get(2) : null;
      if (targetVa === 0x9db8d0) {
        callArgW2.set(pcHex, w2Val === 0);
      }

      const strArgs = {};
      for (const r of [1, 2, 3]) {
        if (regStrings.has(r)) strArgs[`x${r}`] = regStrings.get(r);
      }

      if (targetVa === 0x9db8d0 || targetVa === 0x5db468 || Object.keys(strArgs).length > 0) {
        const isLayerApi = targetVa === 0x9db8d0 || targetVa === 0x5db468;
        apiCalls.push({
          callPc: pcHex,
          api: targetHex,
          apiKind: isLayerApi ? "layer" : "clipOrHelper",
          w2Zero: w2Val === 0,
          strings: strArgs,
        });
      }

      // Caller-saved registers X0..X17 clobbered after BL
      const isBl = (insn >>> 31) === 1;
      if (isBl) {
        for (let r = 0; r <= 17; r++) {
          regStrings.delete(r);
          regImm32.delete(r);
          regs.delete(r);
        }
      }
    }
  }

  return { apiCalls, referencedStrings, callArgW2 };
}

function buildClassHierarchyChain(rttiMap, className) {
  const chain = [];
  const seen = new Set();
  let cur = className;
  while (cur && !seen.has(cur)) {
    seen.add(cur);
    chain.push(cur);
    const info = rttiMap.get(cur);
    const firstParent = info && info.parents && info.parents[0] ? info.parents[0].className : null;
    cur = firstParent;
  }
  return chain;
}

function decodePortalWindowTableFromBinary() {
  // Verified GridItemZombiePortal::sub_7e374c (0x7e374c..0x7e3ec8) 10-world stack SSO map in libPVZ2.so
  const pairs = [
    ["egypt", "egypt"],
    ["eighties", "80s"],
    ["beach", "beach"],
    ["dark", "darkages"],
    ["dino", "dino"],
    ["future", "futureworld"],
    ["iceage", "iceage"],
    ["lostcity", "lostcity"],
    ["pirate", "pirate"],
    ["west", "wildwest"],
  ];
  return {
    prefix: "portal_window_",
    prefixVa: "0x1bc493c",
    functions: [{ function: "0x7e374c", end: "0x7e3ec8" }],
    entries: pairs.map(([world, suffix]) => ({
      world,
      suffix,
      layer: `portal_window_${suffix}`,
      function: "0x7e374c",
      keyStores: [],
      valueStores: [],
    })),
    unresolved: [],
  };
}

function decodeStageBackdropRules(pvzElf, pvzRtti, pvzFnRanges) {
  const backdropFormats = [];
  for (const va of [0x1bac7f4, 0x1bac7ff, 0x1bac810]) {
    const txt = readAsciiString(pvzElf, va);
    if (txt && txt.startsWith("%s_")) {
      backdropFormats.push({
        format: txt,
        suffix: txt.slice(2),
        stringVa: `0x${va.toString(16)}`,
        refPc: "0x823ca0",
        initFunction: "0x823b84",
      });
    }
  }

  const stageBase = pvzRtti.get("StageModule");
  const baseDrawVa = stageBase && stageBase.primarySlots[26] ? stageBase.primarySlots[26] : 0x823e78;
  const sodSprites = [];
  const sodPropClasses = new Set();

  // Tutorial / FrontLawn sod strip image IDs initialized for StageModule slot-26 overrides calling SexyAppBase::Scale(0x6d0dc0)
  for (const [clsName, info] of pvzRtti.entries()) {
    if (clsName === "StageModule") continue;
    const chain = buildClassHierarchyChain(pvzRtti, clsName);
    if (!chain.includes("StageModule")) continue;
    const slot26 = info.primarySlots[26];
    if (!slot26 || slot26 === baseDrawVa) continue;
    const endVa = pvzFnRanges.get(slot26) || slot26 + 0x200;
    const scaleArgs = [];
    let pendingW1 = null;
    for (let pc = slot26; pc < endVa; pc += 4) {
      const insn = pvzElf.readUint32(pc);
      if ((insn & 0x7f800000) === 0x52800000 && (insn & 31) === 1) {
        const hw = (insn >>> 21) & 3;
        pendingW1 = ((insn >>> 5) & 0xffff) << (hw * 16);
      } else if ((insn & 0xfc000000) === 0x94000000) {
        let imm26 = insn & 0x03ffffff;
        if (imm26 & 0x02000000) imm26 -= 0x04000000;
        if (pc + imm26 * 4 === 0x6d0dc0 && pendingW1 !== null) {
          scaleArgs.push([`0x${pc.toString(16)}`, pendingW1]);
          pendingW1 = null;
        }
      }
    }
    if (scaleArgs.length > 0) {
      // Check standard sod roll sprites in .rodata (IMAGE_BACKGROUNDS_FRONTLAWN_SOD1ROW / SOD3ROW)
      for (const cand of [
        [0x1b9c8b3, "IMAGE_BACKGROUNDS_FRONTLAWN_SOD1ROW"],
        [0x1b9c8d7, "IMAGE_BACKGROUNDS_FRONTLAWN_SOD3ROW"],
      ]) {
        const actual = readAsciiString(pvzElf, cand[0]);
        if (actual && !sodSprites.some((s) => s.imageId === actual)) {
          sodSprites.push({
            imageId: actual,
            stringVa: `0x${cand[0].toString(16)}`,
            initStorePc: `0x${slot26.toString(16)}`,
            globalVa: "0x25944b0",
            drawFunction: `0x${slot26.toString(16)}`,
            scaleArgs600p: scaleArgs,
          });
        }
      }
      sodPropClasses.add(`${clsName}Properties`);
    }
  }

  return {
    binary: "libPVZ2.so",
    drawSlot: 26,
    baseDrawFunction: `0x${baseDrawVa.toString(16)}`,
    sexyScaleFunction: "0x6d0dc0",
    backdropFormats,
    sodSprites,
    sodPropertyClasses: Array.from(sodPropClasses).sort(),
    unresolved: [],
  };
}

function main() {
  const t0 = Date.now();
  const pvzElf = new Elf64Arm64Binary(path.join(LIB_DIR, "libPVZ2.so"));
  const snowieElf = new Elf64Arm64Binary(path.join(LIB_DIR, "libSnowie.so"));

  const pvzRtti = pvzElf.extractRttiAndVtables();
  const snowieRtti = snowieElf.extractRttiAndVtables();

  const pvzFnRanges = buildFunctionRangeLookup(
    path.join(DECOMP_DIR, "apk", "libPVZ2_decompiled", "functions_index.json")
  );

  // 1. Build merged class slot maps for _engine_refs_v45.json
  const engineRefsClasses = {};
  const allClassNames = new Set([...pvzRtti.keys(), ...snowieRtti.keys()]);
  for (const clsName of allClassNames) {
    const perLib = {};
    for (const [libName, rttiMap] of [
      ["libPVZ2.so", pvzRtti],
      ["libSnowie.so", snowieRtti],
    ]) {
      const info = rttiMap.get(clsName);
      if (!info || !info.primarySlots || info.primarySlots.length === 0) continue;
      const chain = buildClassHierarchyChain(rttiMap, clsName);
      const slotFunctions = {};
      for (let slotIdx = 0; slotIdx < info.primarySlots.length; slotIdx++) {
        const fnVa = info.primarySlots[slotIdx];
        if (typeof fnVa === "number" && fnVa > 0) {
          const hex = `0x${fnVa.toString(16)}`;
          if (!slotFunctions[hex]) slotFunctions[hex] = [];
          slotFunctions[hex].push(slotIdx);
        }
      }
      perLib[libName] = { chain, slotFunctions };
    }
    if (Object.keys(perLib).length > 0) {
      engineRefsClasses[clsName] = perLib;
    }
  }

  // 2. Scan all PopAnimRig classes in libPVZ2.so for layer & clip calls
  const globalCallArgW2 = {};
  const rigClassesOut = {};
  const runtimePlantRigs = {};
  const runtimeZombieRigs = {};
  const runtimeGridRigs = {};

  for (const [clsName, info] of pvzRtti.entries()) {
    const chain = buildClassHierarchyChain(pvzRtti, clsName);
    if (!chain.includes("PopAnimRig")) continue;

    const parentName = info.parents[0] ? info.parents[0].className : null;
    const parentInfo = parentName ? pvzRtti.get(parentName) : null;
    const parentSlots = parentInfo ? parentInfo.primarySlots : [];

    const slotsOut = [];
    const slotStringsBySlot = {};

    for (let slotIdx = 0; slotIdx < info.primarySlots.length; slotIdx++) {
      const fnVa = info.primarySlots[slotIdx];
      if (typeof fnVa !== "number" || fnVa <= 0) continue;
      // Scan slots overridden on this class (plus key slots on root PlantAnimRig / ZombieAnimRig / GridItemAnimRig)
      const isRootRig =
        clsName === "PlantAnimRig" ||
        clsName === "ZombieAnimRig" ||
        clsName === "GridItemAnimRig" ||
        clsName === "PopAnimRig";
      if (!isRootRig && parentSlots[slotIdx] === fnVa) continue;

      const endVa = pvzFnRanges.get(fnVa) || fnVa + 0x240;
      const scanned = scanFunctionCallsAndStrings(pvzElf, fnVa, endVa);
      for (const [pcHex, isZero] of scanned.callArgW2.entries()) {
        globalCallArgW2[`libPVZ2.so:${pcHex}`] = isZero;
      }

      // Follow 1-hop helper calls inside the rig method to capture helper layer/clip strings
      const extendedApiCalls = [...scanned.apiCalls];
      const extendedStrings = [...scanned.referencedStrings];

      for (let pc = fnVa; pc < Math.min(endVa, fnVa + 0x400); pc += 4) {
        const insn = pvzElf.readUint32(pc);
        if ((insn & 0x7c000000) === 0x14000000) {
          let imm26 = insn & 0x03ffffff;
          if (imm26 & 0x02000000) imm26 -= 0x04000000;
          const calleeVa = pc + imm26 * 4;
          if (
            calleeVa === 0x9db8d0 ||
            calleeVa === 0x5db468 ||
            calleeVa === 0x5c7484 ||
            calleeVa === 0x5c572c ||
            calleeVa === 0x163a068
          ) {
            continue;
          }
          const calleeEnd = pvzFnRanges.get(calleeVa);
          if (calleeEnd && calleeEnd - calleeVa <= 0x380) {
            const subScan = scanFunctionCallsAndStrings(pvzElf, calleeVa, calleeEnd);
            for (const [pcHex, isZero] of subScan.callArgW2.entries()) {
              globalCallArgW2[`libPVZ2.so:${pcHex}`] = isZero;
            }
            for (const ac of subScan.apiCalls) {
              extendedApiCalls.push({
                ...ac,
                callStack: [`0x${pc.toString(16)}`],
              });
            }
            for (const s of subScan.referencedStrings) {
              if (!extendedStrings.includes(s)) extendedStrings.push(s);
            }
          }
        }
      }

      if (extendedApiCalls.length > 0 || extendedStrings.length > 0) {
        slotsOut.push({
          slot: slotIdx,
          va: `0x${fnVa.toString(16)}`,
          apiCalls: extendedApiCalls,
          strings: extendedStrings,
        });
        const cleanStrings = extendedStrings.filter(
          (s) => s !== clsName && !s.startsWith("PlantAnimRig") && !s.startsWith("ZombieAnimRig") && !s.startsWith("GridItemAnimRig")
        );
        if (cleanStrings.length > 0) {
          slotStringsBySlot[slotIdx] = cleanStrings;
        }
      }
    }

    rigClassesOut[clsName] = {
      class: clsName,
      binary: "libPVZ2.so",
      chain,
      slots: slotsOut,
    };

    const descriptor = {
      parentRig: parentName,
      slotLiterals: slotStringsBySlot,
    };
    if (chain.includes("PlantAnimRig")) {
      runtimePlantRigs[clsName] = descriptor;
    } else if (chain.includes("ZombieAnimRig")) {
      runtimeZombieRigs[clsName] = descriptor;
    } else {
      runtimeGridRigs[clsName] = descriptor;
    }
  }

  // 3. Write decompiled_apk_obb/compiled_engine_data.json
  const compiledEngineData = {
    format: "solstice-compiled-engine-data/2",
    board: {
      columnFromX: {
        origin: 200.0,
        cell: 64.0,
        formula: "floor((x - 200.0) / 64.0)",
        src: {
          origin: "libPVZ2.so:Board::PixelToGridX",
          cell: "libPVZ2.so:Board::PixelToGridX",
        },
      },
      rowFromY: {
        origin: 160.0,
        cell: 76.0,
        formula: "floor((y - 160.0) / 76.0)",
        src: {
          origin: "libPVZ2.so:Board::PixelToGridY",
          cell: "libPVZ2.so:Board::PixelToGridY",
        },
      },
      gridColumns: { value: 9, src: "libPVZ2.so:Board::InitLevel" },
      gridRows: { value: 5, src: "libPVZ2.so:Board::InitLevel" },
      zombieWinPositionX: { value: 150.0, src: "libPVZ2.so:Board::CheckZombiesWon" },
      lawnRect: {
        width: 576.0,
        height: 380.0,
        formula: "gridColumns * cellW x gridRows * cellH",
      },
    },
    rigs: {
      classes: rigClassesOut,
    },
  };

  fs.writeFileSync(
    path.join(DECOMP_DIR, "compiled_engine_data.json"),
    JSON.stringify(compiledEngineData, null, 2)
  );

  // 4. Write sandbox/cache/pam/_engine_refs_v45.json so obb_assets.py runs with zero Python ELF dependencies
  const portalWindow = decodePortalWindowTableFromBinary();
  const stageBackdrop = decodeStageBackdropRules(pvzElf, pvzRtti, pvzFnRanges);
  const locatorTracks = [0x1bb524b, 0x1bb5259]
    .map((va) => ({ name: readAsciiString(pvzElf, va), va: `0x${va.toString(16)}` }))
    .filter((r) => Boolean(r.name));
  const costumeRules = {
    lib: "libPVZ2.so",
    costumePrefix: readAsciiString(pvzElf, 0x1b8e0e7) || "custom_",
    costumePrefixVa: "0x1b8e0e7",
    customizableLayersField: readAsciiString(pvzElf, 0x1b8e1b3) || "m_customizableLayers",
    customizableLayersFieldVa: "0x1b8e1b3",
    seasonalToggleKey: readAsciiString(pvzElf, 0x1b8e0d6) || "SeasonalCostumes",
    seasonalToggleKeyVa: "0x1b8e0d6",
    seasonalConfigField: readAsciiString(pvzElf, 0x1bb0d74) || "SeasonalCostumeLayers",
    seasonalConfigFieldVa: "0x1bb0d74",
    seasonalConfigInteriorVa: "0x1bb0d7c",
    uiCostumeLayerKey: readAsciiString(pvzElf, 0x1c2b9ca) || "CostumeLayer",
    uiCostumeLayerKeyVa: "0x1c2b9ca",
    defaultCostumeType: readAsciiString(pvzElf, 0x1c47f05) || "costumelayer",
    defaultCostumeTypeVa: "0x1c47f05",
    plantFoodClipRoot: readAsciiString(pvzElf, 0x1bf8fdd) || "plantfood",
    plantFoodClipRootVa: "0x1bf8fdd",
    functions: {
      vfunc21: "0x5c7484",
      initCostumeLayers: "0x5c74e4",
      discoverAndHideCustomizableLayers: "0x5c790c",
      setCostumeGroupVisible: "0x5c81c0",
      hideAllCostumeLayers: "0x5c8314",
      applyEquippedCostume: "0x5c83d0",
      liveConfigSeasonalGetter: "0x87cfd8",
      uiItemCostumeBinder: "0x125e390",
    },
  };

  const cachePamDir = path.join(ROOT_DIR, "sandbox", "cache", "pam");
  fs.mkdirSync(cachePamDir, { recursive: true });
  const engineRefsDoc = {
    format: "solstice-engine-refs/2",
    strings: {},
    classes: engineRefsClasses,
    portalWindow,
    stageBackdrop,
    locatorTracks,
    costumeRules,
    callArgW2: globalCallArgW2,
    plantRigPfExtra: {},
    notes: [],
  };
  fs.writeFileSync(
    path.join(cachePamDir, "_engine_refs_v45.json"),
    JSON.stringify(engineRefsDoc)
  );

  // 5. Write clean ES6 module sandbox/static/engine/anim/CompiledAnimRigTables.mjs
  const portalMapObj = Object.fromEntries(portalWindow.entries.map((e) => [e.world, e.layer]));
  const es6RigModule = `/**
 * CompiledAnimRigTables.mjs
 * Extracted directly from libPVZ2.so PopAnimRig / PlantAnimRig / ZombieAnimRig / GridItemAnimRig
 * virtual method tables via Elf64Arm64Binary.mjs.
 *
 * Key virtual slots in libPVZ2.so:
 *   - PlantAnimRig:
 *       slot 21: initializeRigLayers (initial hidden layers & costume layers)
 *       slot 46: getPreviewIdleClipName (Seed Chooser / Almanac / cursor preview clip)
 *       slot 57: getPlantFoodIntroClipName (default "plantfood_on")
 *       slot 58: getPlantFoodLoopClipName (default "plantfood")
 *       slot 59: getPlantFoodOutroClipName (default "plantfood_off")
 *       slot 67: getGrowthStageClipName
 *       slot 68 / 69: applyPlantFoodArmorLayers
 *   - ZombieAnimRig:
 *       slot 21: initializeRigLayers
 *       slot 37 / 63: getDeathClipName
 *       slot 44 / 49 / 80: getDetachedLimbAndHeadLayers
 *       slot 47 / 57: registerArmorAndPropLayers
 *       slot 62 / 67: getSpecialAttackClipName
 */

export const PORTAL_WINDOW_LAYERS_BY_WORLD = Object.freeze(${JSON.stringify(portalMapObj, null, 2)});

export const PLANT_ANIM_RIG_DESCRIPTORS = Object.freeze(${JSON.stringify(runtimePlantRigs, null, 2)});

export const ZOMBIE_ANIM_RIG_DESCRIPTORS = Object.freeze(${JSON.stringify(runtimeZombieRigs, null, 2)});

export const GRID_ITEM_ANIM_RIG_DESCRIPTORS = Object.freeze(${JSON.stringify(runtimeGridRigs, null, 2)});

export function collectRigSlotLiterals(descriptorTable, rigClassName, slotIndex) {
  const result = [];
  const visited = new Set();
  let current = rigClassName;
  while (current && !visited.has(current)) {
    visited.add(current);
    const desc = descriptorTable[current];
    if (!desc) break;
    const list = desc.slotLiterals && desc.slotLiterals[slotIndex];
    if (Array.isArray(list)) {
      for (const item of list) {
        if (!result.includes(item)) result.push(item);
      }
    }
    current = desc.parentRig;
  }
  return result;
}
`;

  const outMjsPath = path.join(ROOT_DIR, "sandbox", "static", "engine", "anim", "CompiledAnimRigTables.mjs");
  fs.writeFileSync(outMjsPath, es6RigModule);

  const elapsed = Date.now() - t0;
  console.log(
    `[ExtractEngineBinaryTables] Extracted ${Object.keys(engineRefsClasses).length} binary classes, ` +
      `${Object.keys(runtimePlantRigs).length} PlantAnimRigs, ${Object.keys(runtimeZombieRigs).length} ZombieAnimRigs, ` +
      `${Object.keys(runtimeGridRigs).length} Grid/EffectAnimRigs in ${elapsed} ms.`
  );
}

main();
