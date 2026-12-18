/**
 * ZombieEightiesPunk.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesPunk.
 * RTTI Inheritance: ZombieEightiesPunk -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ed678 (210 virtual slots)
 * Bound Solstice Entities: eighties_punk, eighties_punk_8bit, eighties_punk_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieEightiesPunk extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ed678",
    virtualSlotCount: 210,
    rttiChain: ["ZombieEightiesPunk","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_punk","eighties_punk_8bit","eighties_punk_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesPunk" });
  }
}
