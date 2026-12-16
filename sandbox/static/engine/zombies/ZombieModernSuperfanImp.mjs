/**
 * ZombieModernSuperfanImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernSuperfanImp.
 * RTTI Inheritance: ZombieModernSuperfanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f5628 (230 virtual slots)
 * Bound Solstice Entities: modern_superfanimp, superfanimp_template1, superfanimp_template2, superfanimp_template3, lunar_superfanimp, modern_superfanimp_template
 */
import { ZombieImp } from "./ZombieImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieModernSuperfanImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f5628",
    virtualSlotCount: 230,
    rttiChain: ["ZombieModernSuperfanImp","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["modern_superfanimp","superfanimp_template1","superfanimp_template2","superfanimp_template3","lunar_superfanimp","modern_superfanimp_template"],
    referencedClipsAndEvents: ["eplode","use_action","land2","onCheerForTheEndAnimStopped"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieModernSuperfanImp" });
  }
}
