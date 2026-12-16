/**
 * ZombieBeachSnorkel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachSnorkel.
 * RTTI Inheritance: ZombieBeachSnorkel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cbff0 (210 virtual slots)
 * Bound Solstice Entities: beach_snorkel, beach_snorkel_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBeachSnorkel extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cbff0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieBeachSnorkel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beach_snorkel","beach_snorkel_template"],
    referencedClipsAndEvents: ["onSubmergeAnimFinished","Play_Zomb_Beach_Snorkel_Change_Lanes"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachSnorkel" });
  }
}
