/**
 * ZombossSpawnGlacierColumnActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnGlacierColumnActionDefinition.
 * RTTI Inheritance: ZombossSpawnGlacierColumnActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402a88 (16 virtual slots)
 * Bound Solstice Entities: ZombossIceAgeSpawnGlacier, ZombossBattlezIceAgeSpawnGlacier, ZombossBattlezIceAge2SpawnGlacier, ZombossBattlezIceAge3SpawnGlacier, ZombossRiftIceAgeSpawnGlacier
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombossSpawnGlacierColumnActionHandler } from "./ZombossSpawnGlacierColumnActionHandler.mjs";

export class ZombossSpawnGlacierColumnActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402a88",
    virtualSlotCount: 16,
    rttiChain: ["ZombossSpawnGlacierColumnActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "ZombossIceAgeSpawnGlacier",
      "ZombossBattlezIceAgeSpawnGlacier",
      "ZombossBattlezIceAge2SpawnGlacier",
      "ZombossBattlezIceAge3SpawnGlacier",
      "ZombossRiftIceAgeSpawnGlacier",
    ],
  });

  constructor(spec, className = "ZombossSpawnGlacierColumnActionDefinition") {
    super(className); if (spec && typeof spec === 'object') Object.assign(this, spec);
  }

  // ZombossSpawnGlacierColumnActionDefinition::vfunc_15 @ 0xb936e8
  createActionHandler(zombie) {
    // ZombossSpawnGlacierColumnActionDefinition::vfunc_15 (0xb936e8): allocates ZombossSpawnGlacierColumnActionHandler
    const handler = new ZombossSpawnGlacierColumnActionHandler(this);
    handler.m_definition = this;
    if (zombie) handler.m_zombie = zombie;
    return handler;
  }
}
