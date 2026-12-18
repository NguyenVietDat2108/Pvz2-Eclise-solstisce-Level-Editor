/**
 * ZombieBigHeadSuperfan.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadSuperfan.
 * RTTI Inheritance: ZombieBigHeadSuperfan -> ZombieModernSuperfanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f4e80 (230 virtual slots)
 * Bound Solstice Entities: bighead_superfan
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieModernSuperfanImp } from "./ZombieModernSuperfanImp.mjs";

export class ZombieBigHeadSuperfan extends ZombieModernSuperfanImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f4e80",
    virtualSlotCount: 230,
    rttiChain: ["ZombieBigHeadSuperfan", "ZombieModernSuperfanImp", "ZombieImp", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_superfan"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_189 @ 0xc06884
  getShockEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK";
  }

  // vfunc_190 @ 0xc068dc
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH";
  }
}

RtClassRegistry.registerOopClass("ZombieBigHeadSuperfan", ZombieBigHeadSuperfan, "ZombieModernSuperfanImp", ZombieBigHeadSuperfan.binaryMetadata);
export default ZombieBigHeadSuperfan;
