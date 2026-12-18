/**
 * ZombieBeachOctopus.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachOctopus.
 * RTTI Inheritance: ZombieBeachOctopus -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d9848 (215 virtual slots)
 * Bound Solstice Entities: beach_octopus, beach_octopus_template
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBeachOctopus extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d9848",
    virtualSlotCount: 215,
    rttiChain: ["ZombieBeachOctopus","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beach_octopus","beach_octopus_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachOctopus" });
  }
}
