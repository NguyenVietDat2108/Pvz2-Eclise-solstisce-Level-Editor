/**
 * ZombieBeachFastSwimmer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachFastSwimmer.
 * RTTI Inheritance: ZombieBeachFastSwimmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d8718 (204 virtual slots)
 * Bound Solstice Entities: beach_fastswimmer
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBeachFastSwimmer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d8718",
    virtualSlotCount: 204,
    rttiChain: ["ZombieBeachFastSwimmer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beach_fastswimmer"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachFastSwimmer" });
  }
}
