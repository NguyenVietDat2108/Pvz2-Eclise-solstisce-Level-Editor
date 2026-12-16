/**
 * ZombieZCorpImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpImp.
 * RTTI Inheritance: ZombieZCorpImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2412be8 (230 virtual slots)
 * Bound Solstice Entities: zcorp_imp
 */
import { ZombieImp } from "./ZombieImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZCorpImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2412be8",
    virtualSlotCount: 230,
    rttiChain: ["ZombieZCorpImp","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zcorp_imp"],
    referencedClipsAndEvents: ["PlaySample","Play_Zombie_ZCorp_Garg_Attack"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZCorpImp" });
  }
}
