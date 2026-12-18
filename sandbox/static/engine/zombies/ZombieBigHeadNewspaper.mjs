/**
 * ZombieBigHeadNewspaper.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadNewspaper.
 * RTTI Inheritance: ZombieBigHeadNewspaper -> ZombieModernNewspaper -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f40d8 (207 virtual slots)
 * Bound Solstice Entities: bighead_newspaper
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieModernNewspaper } from "./ZombieModernNewspaper.mjs";

export class ZombieBigHeadNewspaper extends ZombieModernNewspaper {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f40d8",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieBigHeadNewspaper",
      "ZombieModernNewspaper",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["bighead_newspaper"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH",
    ],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_189 @ 0xc06728
  getShockEffectPam(_arg1 = null, _arg2 = null, _arg3 = null, sretOut = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
    if (sretOut && typeof sretOut === "object") {
      sretOut.value = pamName;
    }
    return pamName;
  }

  // vfunc_190 @ 0xc06784
  getAshEffectPam(_arg1 = null, _arg2 = null, _arg3 = null, sretOut = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
    if (sretOut && typeof sretOut === "object") {
      sretOut.value = pamName;
    }
    return pamName;
  }
}

RtClassRegistry.registerOopClass(
  "ZombieBigHeadNewspaper",
  ZombieBigHeadNewspaper,
  "ZombieModernNewspaper",
  ZombieBigHeadNewspaper.binaryMetadata
);
export default ZombieBigHeadNewspaper;
