// ZombieLostCityRelicHunter.mjs
// Pure ES6 implementation of libPVZ2.so ZombieLostCityRelicHunter.
// RTTI Inheritance: ZombieLostCityRelicHunter -> ZombieSwashbuckler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x2408b18 (213 virtual slots; inherits all 22 behavioral slots from ZombieSwashbuckler)
// AnimRigClass: ZombieAnimRig_RelicHunter (0x2409920, waist bone vfunc_67 @ 0xbb07d8 "zombie_relichunter_waist", toe bone vfunc_68 @ 0xbb0898 "zombie_relichunter_foot_outer_toe")
// Bound Solstice Entities: lostcity_relichunter, lostcity_relichunter_template
import { ZombieSwashbuckler } from "./ZombieSwashbuckler.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieLostCityRelicHunter extends ZombieSwashbuckler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2408b18",
    virtualSlotCount: 213,
    rttiChain: [
      "ZombieLostCityRelicHunter",
      "ZombieSwashbuckler",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["lostcity_relichunter", "lostcity_relichunter_template"],
    referencedClipsAndEvents: [
      "idle",
      "walk",
      "eat",
      "die",
      "particles",
      "swing back",
      "swing success",
      "swing failure",
      "Play_Swashbucklers_Swing",
      "Play_Zomb_LostCity_RelicHunter_VO_Walk",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, {
      ...options,
      classNameOverride: options.classNameOverride || "ZombieLostCityRelicHunter",
    });
  }
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
