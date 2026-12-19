/**
 * ZombossCoverUpActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossCoverUpActionDefinition.
 * RTTI Inheritance: ZombossCoverUpActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402b38 (16 virtual slots)
 * Bound Solstice Entities: ZombossIceAgeCoverUp, ZombossBattlezIceAgeCoverUp, ZombossBattlezIceAge2CoverUp, ZombossBattlezIceAge3CoverUp, ZombossRiftIceAgeCoverUp
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombossCoverUpActionHandler } from "./ZombossCoverUpActionHandler.mjs";

export class ZombossCoverUpActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402b38",
    virtualSlotCount: 16,
    rttiChain: ["ZombossCoverUpActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "ZombossIceAgeCoverUp",
      "ZombossBattlezIceAgeCoverUp",
      "ZombossBattlezIceAge2CoverUp",
      "ZombossBattlezIceAge3CoverUp",
      "ZombossRiftIceAgeCoverUp",
    ],
  });

  constructor(spec, className = "ZombossCoverUpActionDefinition") {
    super(className); if (spec && typeof spec === 'object') Object.assign(this, spec);
  }

  // ZombossCoverUpActionDefinition::vfunc_15 @ 0xb945c8
  createActionHandler(zombie) {
    // ZombossCoverUpActionDefinition::vfunc_15 (0xb945c8): allocates ZombossCoverUpActionHandler
    const handler = new ZombossCoverUpActionHandler(this);
    handler.m_definition = this;
    if (zombie) handler.m_zombie = zombie;
    return handler;
  }
}
