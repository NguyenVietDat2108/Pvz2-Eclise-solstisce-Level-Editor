/**
 * ZombieStatue.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieStatue.
 * RTTI Inheritance: ZombieStatue -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d52a0 (204 virtual slots)
 * Bound Solstice Entities: zombie_statue
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieStatue extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d52a0",
    virtualSlotCount: 204,
    rttiChain: ["ZombieStatue","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombie_statue"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieStatue" });
  }
}
