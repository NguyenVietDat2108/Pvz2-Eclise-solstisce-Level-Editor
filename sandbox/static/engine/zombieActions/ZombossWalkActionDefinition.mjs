/**
 * ZombossWalkActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossWalkActionDefinition.
 * RTTI Inheritance: ZombossWalkActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390990 (16 virtual slots)
 * Bound Solstice Entities: ZombossEgyptWalk1, ZombossCowboyWalk1, ZombossPirateWalk1, ZombossFutureWalk1, ZombossCircusWalk1
 */
import { RtObject } from "../core/RtReflection.mjs";

export class ZombossWalkActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390990",
    virtualSlotCount: 16,
    rttiChain: [
      "ZombossWalkActionDefinition",
      "ZombieActionDefinition",
      "PropertySheetBase",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ZombossEgyptWalk1",
      "ZombossEgyptWalk2",
      "ZombossEgyptWalk3",
      "ZombossCircusWalk1",
      "ZombossCircusWalk2",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super("ZombossWalkActionDefinition"); if (actionSpec && typeof actionSpec === 'object') Object.assign(this, actionSpec);
  }

  // ZombossWalkActionDefinition::vfunc_15 @ 0x6faf00
  createActionHandler(zombie = null) {
    const reg = globalThis.__pvz2Reg;
    const handler = reg && typeof reg.construct === "function"
      ? reg.construct("ZombossWalkActionHandler")
      : null;
    if (handler) {
      handler.m_definition = this;
      if (zombie) handler.m_zombie = zombie;
    }
    return handler;
  }
}
