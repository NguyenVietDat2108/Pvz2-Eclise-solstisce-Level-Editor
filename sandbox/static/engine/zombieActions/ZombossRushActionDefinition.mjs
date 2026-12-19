/**
 * ZombossRushActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossRushActionDefinition.
 * RTTI Inheritance: ZombossRushActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390e88 (16 virtual slots)
 * Bound Solstice Entities: ZombossEgyptRush1, ZombossCowboyRush2, ZombossPirateRush2, ZombossFutureRush2, ZombossCircusRush2
 */
import { RtObject } from "../core/RtReflection.mjs";

export class ZombossRushActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390e88",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombossRushActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ZombossEgyptRush1",
      "ZombossEgyptRush2",
      "ZombossEgyptRush3",
      "ZombossCircusRush2",
      "ZombossCircusRush3",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super("ZombossRushActionDefinition"); if (actionSpec && typeof actionSpec === 'object') Object.assign(this, actionSpec);
  }

  // ZombossRushActionDefinition::vfunc_15 @ 0x704c58
  createActionHandler(zombie = null) {
    const reg = globalThis.__pvz2Reg;
    const handler = reg && typeof reg.construct === "function"
      ? reg.construct("ZombossRushActionHandler")
      : null;
    if (handler) {
      handler.m_definition = this;
      if (zombie) handler.m_zombie = zombie;
    }
    return handler;
  }
}
