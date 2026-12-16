/**
 * ZombieGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGargantuar.
 * RTTI Inheritance: ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e5478 (212 virtual slots)
 * Bound Solstice Entities: tutorial_gargantuar, vase_gargantuar, beghouled, egypt_gargantuar, pirate_gargantuar, cowboy_gargantuar, dark_gargantuar, beach_gargantuar, iceage_gargantuar, dino_gargantuar
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieGargantuar extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e5478",
    virtualSlotCount: 212,
    rttiChain: ["ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tutorial_gargantuar","vase_gargantuar","beghouled","egypt_gargantuar","pirate_gargantuar","cowboy_gargantuar","dark_gargantuar","beach_gargantuar","iceage_gargantuar","dino_gargantuar","boss_leafgal_minion","iz_gargantuar","holiday_gargantuar","valentines_gargantuar","birthday_gargantuar","summer_gargantuar","hero_smash","roman_gargantuar","carnie_gargantuar","spring_gargantuar","spring_gargantuar_af","halloween_gargantuar","feastivus_gargantuar","sportzball_gargantuar"],
    referencedClipsAndEvents: ["smash_left","smash_righ","cannon_fire","POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK","POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGargantuar" });
  }
}
