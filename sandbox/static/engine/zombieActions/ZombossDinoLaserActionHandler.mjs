/**
 * ZombossDinoLaserActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoLaserActionHandler.
 * RTTI Inheritance: ZombossDinoLaserActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6358 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossDinoLaserActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6358",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDinoLaserActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech","onLaserStartEnded","onLaserEndEnded"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDinoLaserActionHandler");
  }
}
