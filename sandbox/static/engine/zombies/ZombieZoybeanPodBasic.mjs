/**
 * ZombieZoybeanPodBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZoybeanPodBasic.
 * RTTI Inheritance: ZombieZoybeanPodBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fe1e8 (206 virtual slots)
 * Bound Solstice Entities: zoybeanpod_basic, zoybeanpod_armor1, zoybeanpod_armor2
 */
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZoybeanPodBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fe1e8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieZoybeanPodBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zoybeanpod_basic","zoybeanpod_armor1","zoybeanpod_armor2"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZoybeanPodBasic" });
  }
}
