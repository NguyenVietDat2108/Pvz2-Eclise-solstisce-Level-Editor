/**
 * ZombieBigHeadGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadGargantuar.
 * RTTI Inheritance: ZombieBigHeadGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f6bd8 (212 virtual slots)
 * Bound Solstice Entities: bighead_gargantuar
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";

export class ZombieBigHeadGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f6bd8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieBigHeadGargantuar", "ZombieGargantuar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_gargantuar"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_ASH"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_189 @ 0xc06be8
  getShockEffectPam() {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_SHOCK";
    if (this.m_board && typeof this.m_board._getPam === "function") {
      this.m_board._getPam("popanim", pamId);
    }
    return pamId;
  }

  // vfunc_190 @ 0xc06c40
  getAshEffectPam() {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_ASH";
    if (this.m_board && typeof this.m_board._getPam === "function") {
      this.m_board._getPam("popanim", pamId);
    }
    return pamId;
  }
}

RtClassRegistry.registerOopClass("ZombieBigHeadGargantuar", ZombieBigHeadGargantuar, "ZombieGargantuar", ZombieBigHeadGargantuar.binaryMetadata);
export default ZombieBigHeadGargantuar;
