/**
 * ZombossImpCannonActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossImpCannonActionDefinition.
 * RTTI Inheritance: ZombossImpCannonActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240e4f8 (16 virtual slots)
 * Bound Solstice Entities: ZombossPirateImpCannon1, ZombossCircusImpCannon1
 */
import { RtObject } from "../core/RtReflection.mjs";

function readImpCannonDefField(def, name, fallback = undefined) {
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

function preloadImpCannonType(def, board) {
  const impType = String(readImpCannonDefField(def, "ImpType", ""));
  if (impType && board && typeof board.preloadZombieType === "function") {
    board.preloadZombieType(impType);
  }
  def.m_preloadedImpType = impType;
  return impType;
}

export class ZombossImpCannonActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240e4f8",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombossImpCannonActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ZombossPirateImpCannon1",
      "ZombossPirateImpCannon2",
      "ZombossCircusImpCannon1",
      "ZombossCircusImpCannon2",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super("ZombossImpCannonActionDefinition"); if (actionSpec && typeof actionSpec === 'object') Object.assign(this, actionSpec);
  }

  // ZombossImpCannonActionDefinition::vfunc_13 @ 0xbd50d0
  preloadReferencedResources(board = null) {
    return preloadImpCannonType(this, board);
  }

  // ZombossImpCannonActionDefinition::vfunc_15 @ 0xbd5250
  createActionHandler(zombie = null) {
    const reg = globalThis.__pvz2Reg;
    const handler = reg && typeof reg.construct === "function"
      ? reg.construct("ZombossImpCannonActionHandler")
      : null;
    if (handler) {
      handler.m_definition = this;
      if (zombie) handler.m_zombie = zombie;
    }
    return handler;
  }
}
