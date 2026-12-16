/**
 * ZombieGargantuarMech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGargantuarMech.
 * RTTI Inheritance: ZombieGargantuarMech -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e5b78 (218 virtual slots)
 * Bound Solstice Entities: future_gargantuar, future_gargantuar_s18, future_gargantuar_template
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieGargantuarMech extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e5b78",
    virtualSlotCount: 218,
    rttiChain: ["ZombieGargantuarMech","ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["future_gargantuar","future_gargantuar_s18","future_gargantuar_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM","laser_beam","POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE","POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH","laser_hit","stun","POPANIM_EFFECTS_EMPEACH_DAMAGE","laser_start","laser_idle","onEyeLaserStartComplete","Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay","laser_end","onEyeLaserEndComplete","Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGargantuarMech" });
  }
}
