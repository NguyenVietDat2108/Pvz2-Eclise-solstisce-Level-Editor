/**
 * ZombieZCorpGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpGargantuar.
 * RTTI Inheritance: ZombieZCorpGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b7d58 (212 virtual slots)
 * Bound Solstice Entities: zcorp_gargantuar
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";

export class ZombieZCorpGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b7d58",
    virtualSlotCount: 212,
    rttiChain: ["ZombieZCorpGargantuar","ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zcorp_gargantuar"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_189 @ 0x129e1cc
  getShockEffectPam(outStr = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
    if (outStr && typeof outStr === "object") {
      outStr.value = pamId;
    }
    return pamId;
  }

  // vfunc_190 @ 0x129e228
  getAshEffectPam(outStr = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
    if (outStr && typeof outStr === "object") {
      outStr.value = pamId;
    }
    return pamId;
  }
}

RtClassRegistry.registerOopClass("ZombieZCorpGargantuar", ZombieZCorpGargantuar, "ZombieGargantuar", ZombieZCorpGargantuar.binaryMetadata);
export default ZombieZCorpGargantuar;
