/**
 * ZombieRomanMedusa.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanMedusa.
 * RTTI Inheritance: ZombieRomanMedusa -> ZombieIceAgeTroglobite -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411308 (216 virtual slots)
 * Bound Solstice Entities: roman_medusa
 */
import { ZombieIceAgeTroglobite } from "./ZombieIceAgeTroglobite.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieRomanMedusa extends ZombieIceAgeTroglobite {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411308",
    virtualSlotCount: 216,
    rttiChain: ["ZombieRomanMedusa","ZombieIceAgeTroglobite","ZombieWithPushingAction","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["roman_medusa"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanMedusa" });
  }
}
