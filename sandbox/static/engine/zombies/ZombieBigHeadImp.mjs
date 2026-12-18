/**
 * ZombieBigHeadImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadImp.
 * RTTI Inheritance: ZombieBigHeadImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f5d98 (227 virtual slots)
 * Bound Solstice Entities: bighead_imp
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieImp } from "./ZombieImp.mjs";

export class ZombieBigHeadImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f5d98",
    virtualSlotCount: 227,
    rttiChain: ["ZombieBigHeadImp","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bighead_imp"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_189 @ 0xc069dc
  getShockEffectPam(board) {
    const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
    const custom = zm && zm.props && zm.props.ElectrocutePAMName;
    return custom || "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK";
  }

  // vfunc_190 @ 0xc06a34
  getAshEffectPam(board) {
    const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
    const custom = zm && zm.props && zm.props.AshPAMName;
    return custom || "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH";
  }
}

RtClassRegistry.registerOopClass("ZombieBigHeadImp", ZombieBigHeadImp, "ZombieImp", ZombieBigHeadImp.binaryMetadata);
export default ZombieBigHeadImp;
