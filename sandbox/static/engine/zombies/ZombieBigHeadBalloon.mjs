/**
 * ZombieBigHeadBalloon.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadBalloon.
 * RTTI Inheritance: ZombieBigHeadBalloon -> ZombieModernBalloon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f32a0 (216 virtual slots)
 * Bound Solstice Entities: bighead_balloon
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieModernBalloon } from "./ZombieModernBalloon.mjs";

export class ZombieBigHeadBalloon extends ZombieModernBalloon {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f32a0",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieBigHeadBalloon",
      "ZombieModernBalloon",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["bighead_balloon"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_ASH",
    ],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_189 @ 0xc065d0
  getShockEffectPam() {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_SHOCK";
    return pamId;
  }

  // vfunc_190 @ 0xc06628
  getAshEffectPam() {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_ASH";
    return pamId;
  }
}

RtClassRegistry.registerOopClass("ZombieBigHeadBalloon", ZombieBigHeadBalloon, "ZombieModernBalloon", ZombieBigHeadBalloon.binaryMetadata);
export default ZombieBigHeadBalloon;
