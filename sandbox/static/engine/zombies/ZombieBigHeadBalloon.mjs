/**
 * ZombieBigHeadBalloon.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadBalloon.
 * RTTI Inheritance: ZombieBigHeadBalloon -> ZombieModernBalloon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f32a0 (216 virtual slots)
 * Bound Solstice Entities: bighead_balloon (ZOMBIETYPES.json bighead_balloon)
 */
import { ZombieModernBalloon } from "./ZombieModernBalloon.mjs";

export class ZombieBigHeadBalloon extends ZombieModernBalloon {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f32a0",
    virtualSlotCount: 216,
    rttiChain: ["ZombieBigHeadBalloon", "ZombieModernBalloon", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_balloon"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadBalloon" });
  }

  // ZombieBigHeadBalloon::vfunc_189 @ 0xc065d0
  getElectrocuteEffectPam() {
    // ZombieBigHeadBalloon::vfunc_189 (0xc065d0): always returns BigHead Balloon shock PopAnim resource id
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_SHOCK";
  }

  // ZombieBigHeadBalloon::vfunc_190 @ 0xc06628
  getAshEffectPam() {
    // ZombieBigHeadBalloon::vfunc_190 (0xc06628): always returns BigHead Balloon ash PopAnim resource id
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_ASH";
  }
}
