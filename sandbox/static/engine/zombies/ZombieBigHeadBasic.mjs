/**
 * ZombieBigHeadBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadBasic.
 * RTTI Inheritance: ZombieBigHeadBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f6508 (206 virtual slots)
 * Bound Solstice Entities: bighead_flag, bighead, bighead_armor1, bighead_armor2, lostcity_armor1_hatstand
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";

export class ZombieBigHeadBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f6508",
    virtualSlotCount: 206,
    rttiChain: [
      "ZombieBigHeadBasic",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["bighead_flag", "bighead", "bighead_armor1", "bighead_armor2", "lostcity_armor1_hatstand"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_189 @ 0xc06ae0
  // Constructs and returns the Big Head electrocution PopAnim resource ID ("POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK").
  getShockEffectPam(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || null;
    if (props && typeof props.ElectrocutePAMName === "string" && props.ElectrocutePAMName.length > 0) {
      return props.ElectrocutePAMName;
    }
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
  }

  // vfunc_190 @ 0xc06b3c
  // Constructs and returns the Big Head ash death PopAnim resource ID ("POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH").
  getAshEffectPam(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || null;
    if (props && typeof props.AshPAMName === "string" && props.AshPAMName.length > 0) {
      return props.AshPAMName;
    }
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
  }
}

RtClassRegistry.registerOopClass("ZombieBigHeadBasic", ZombieBigHeadBasic, "ZombieBasic", ZombieBigHeadBasic.binaryMetadata);
export default ZombieBigHeadBasic;
