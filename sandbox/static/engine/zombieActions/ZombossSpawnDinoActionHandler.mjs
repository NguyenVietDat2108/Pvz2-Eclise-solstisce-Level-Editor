/**
 * ZombossSpawnDinoActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnDinoActionHandler.
 * RTTI Inheritance: ZombossSpawnDinoActionHandler -> ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e68d8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombossSummonActionHandler } from "./ZombossSummonActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossSpawnDinoActionHandler extends ZombossSummonActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e68d8",
    virtualSlotCount: 21,
    rttiChain: ["ZombossSpawnDinoActionHandler","ZombossSummonActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["D,p","ZombieZombossMech","onSummonDinosaurAnimationEnd","dinostego"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSpawnDinoActionHandler");
  }
}
