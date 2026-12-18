/**
 * ZombieImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieImp.
 * RTTI Inheritance: ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d3480 (227 virtual slots)
 * Bound Solstice Entities: tutorial_imp, beghouled_armor2, egypt_imp, pirate_imp, pirate_imp_barrel, west_bullrider, dark_imp, beach_imp, iceage_imp, lostcity_imp
 */
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieImp extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d3480",
    virtualSlotCount: 227,
    rttiChain: ["ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tutorial_imp","beghouled_armor2","egypt_imp","pirate_imp","pirate_imp_barrel","west_bullrider","dark_imp","beach_imp","iceage_imp","lostcity_imp","eighties_imp","dino_imp","beghouled_armor1","lunar_camel_segment","iz_imp","holiday_imp","valentines_imp","imppear_imp","carnie_imp","carnie_imp_split","halloween_imp","feastivus_imp","sportzball_imp","tutorial_imp_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK","POPANIM_EFFECTS_ZOMBIE_IMP_ASH","onLanding","onLandingAnimStopped","onHitHeadAnimStopped","onGetUpAnimStopped"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieImp" });
  }
}
