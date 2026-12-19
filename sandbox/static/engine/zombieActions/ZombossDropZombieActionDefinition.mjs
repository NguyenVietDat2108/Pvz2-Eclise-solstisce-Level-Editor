/**
 * ZombossDropZombieActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropZombieActionDefinition.
 * RTTI Inheritance: ZombossDropZombieActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2409e50 (16 virtual slots)
 * Bound Solstice Entities: ZombossLostCityDropZombiesTier1, ZombossLostCityDropZombiesTier2, ZombossLostCityDropZombiesTier3
 */
import { RtObject } from "../core/RtReflection.mjs";

function readDropDefField(def, name, fallback = undefined) {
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

// libSnowie override: helper sub_aae9f0 -> libSnowie sub_81b04 @ 0x81b04 (inline hook)
function preloadDropZombieTypes(def, board) {
  const raw = readDropDefField(def, "SpawnZombieTypes", []);
  const preloaded = [];
  if (Array.isArray(raw)) {
    for (let i = 0; i < raw.length; i++) {
      const entry = raw[i];
      const zType = typeof entry === "string" ? entry : (entry && entry.Type ? String(entry.Type) : "");
      if (!zType) continue;
      preloaded.push(zType);
      if (board && typeof board.preloadZombieType === "function") {
        board.preloadZombieType(zType);
      }
    }
  }
  def.m_preloadedDropTypes = preloaded;
  return preloaded;
}

export class ZombossDropZombieActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2409e50",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombossDropZombieActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ZombossLostCityDropZombiesTier1",
      "ZombossLostCityDropZombiesTier2",
      "ZombossLostCityDropZombiesTier3",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super("ZombossDropZombieActionDefinition"); if (actionSpec && typeof actionSpec === 'object') Object.assign(this, actionSpec);
  }

  // ZombossDropZombieActionDefinition::vfunc_13 @ 0xbb36e8
  preloadReferencedResources(board = null) {
    // Follows libSnowie sub_81b04 @ 0x81b04 (replaces helper sub_aae9f0).
    return preloadDropZombieTypes(this, board);
  }

  // ZombossDropZombieActionDefinition::vfunc_15 @ 0xbb34c8
  createActionHandler(zombie = null) {
    const reg = globalThis.__pvz2Reg;
    const handler = reg && typeof reg.construct === "function"
      ? reg.construct("ZombossDropZombieActionHandler")
      : null;
    if (handler) {
      handler.m_definition = this;
      if (zombie) handler.m_zombie = zombie;
    }
    return handler;
  }
}
