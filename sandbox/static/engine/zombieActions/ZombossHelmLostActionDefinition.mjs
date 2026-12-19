/**
 * ZombossHelmLostActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossHelmLostActionDefinition.
 * RTTI Inheritance: ZombossHelmLostActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402be8 (16 virtual slots)
 * Bound Solstice Entities: ZombossIceAgeReveal, ZombossBattlezIceAgeReveal, ZombossBattlezIceAge2Reveal, ZombossBattlezIceAge3Reveal, ZombossRiftIceAgeReveal
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombossHelmLostActionHandler } from "./ZombossHelmLostActionHandler.mjs";

export class ZombossHelmLostActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402be8",
    virtualSlotCount: 16,
    rttiChain: ["ZombossHelmLostActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "ZombossIceAgeReveal",
      "ZombossBattlezIceAgeReveal",
      "ZombossBattlezIceAge2Reveal",
      "ZombossBattlezIceAge3Reveal",
      "ZombossRiftIceAgeReveal",
    ],
  });

  constructor(spec, className = "ZombossHelmLostActionDefinition") {
    super(className); if (spec && typeof spec === 'object') Object.assign(this, spec);
    this.m_iceCrustRevealMinTime = Number(this.getField?.("IceCrustRevealMinTime") ?? spec?.IceCrustRevealMinTime ?? 6);
  }

  // ZombossHelmLostActionDefinition::vfunc_15 @ 0xb95358
  createActionHandler(zombie) {
    // ZombossHelmLostActionDefinition::vfunc_15 (0xb95358): allocates ZombossHelmLostActionHandler
    const handler = new ZombossHelmLostActionHandler(this);
    handler.m_definition = this;
    if (zombie) handler.m_zombie = zombie;
    return handler;
  }
}
