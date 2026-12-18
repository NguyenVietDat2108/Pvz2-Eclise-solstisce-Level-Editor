/**
 * ZombieZoybeanPodGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZoybeanPodGargantuar.
 * RTTI Inheritance: ZombieZoybeanPodGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fe8d8 (212 virtual slots)
 * Bound Solstice Entities: zoybeanpod_gargantuar
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZoybeanPodGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fe8d8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieZoybeanPodGargantuar","ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zoybeanpod_gargantuar"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZoybeanPodGargantuar" });
  }
}
