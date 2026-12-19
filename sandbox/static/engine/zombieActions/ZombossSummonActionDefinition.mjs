/**
 * ZombossSummonActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSummonActionDefinition.
 * RTTI Inheritance: ZombossSummonActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390dd8 (16 virtual slots)
 * Bound Solstice Entities: ZombossDarkSpawn1, ZombossDinoSpawn1, ZombossBeachSpawn1, ZombossEightiesSpawnZombies1_Basics
 */
import { RtObject } from "../core/RtReflection.mjs";

function readDefField(def, name, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const val = def.getField(name);
    if (val !== undefined) return val;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, name)) {
    return def.fields[name];
  }
  return fallback;
}

function normalizeSpawnTypeList(raw) {
  if (!Array.isArray(raw)) return [];
  const out = [];
  for (let i = 0; i < raw.length; i++) {
    const entry = raw[i];
    if (typeof entry === "string" && entry.length > 0) {
      out.push(entry);
    } else if (entry && typeof entry === "object") {
      const t = entry.Type || entry.ZombieType || entry.type || "";
      if (t) out.push(String(t));
    }
  }
  return out;
}

// libSnowie override: helper sub_aae9f0 -> libSnowie sub_81b04 @ 0x81b04 (inline hook)
// Preloads/resolves RandomTypeList and VariantList resource metadata for summoned zombies.
function preloadSummonResourceEntries(def, board) {
  const spawnTypes = normalizeSpawnTypeList(readDefField(def, "SpawnZombieTypes", []));
  const preloaded = [];
  for (let i = 0; i < spawnTypes.length; i++) {
    const zType = spawnTypes[i];
    preloaded.push(zType);
    if (board && typeof board.preloadZombieType === "function") {
      board.preloadZombieType(zType);
    }
  }
  def.m_preloadedZombieTypes = preloaded;
  return preloaded;
}

export class ZombossSummonActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390dd8",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombossSummonActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ZombossDarkSpawn1",
      "ZombossDarkSpawn2",
      "ZombossDarkSpawn3",
      "ZombossDarkSpawn4",
      "ZombossDinoSpawn1",
      "ZombossBeachSpawn1",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super("ZombossSummonActionDefinition"); if (actionSpec && typeof actionSpec === 'object') Object.assign(this, actionSpec);
  }

  // ZombossSummonActionDefinition::vfunc_13 @ 0x702a1c
  preloadReferencedResources(board = null) {
    // Follows libSnowie sub_81b04 @ 0x81b04 (replaces helper sub_aae9f0).
    return preloadSummonResourceEntries(this, board);
  }

  // ZombossSummonActionDefinition::vfunc_15 @ 0x7027fc
  createActionHandler(zombie = null) {
    const reg = globalThis.__pvz2Reg;
    const handler = reg && typeof reg.construct === "function"
      ? reg.construct("ZombossSummonActionHandler")
      : null;
    if (handler) {
      handler.m_definition = this;
      if (zombie) handler.m_zombie = zombie;
    }
    return handler;
  }
}
