/**
 * ZombieFutureImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieFutureImp.
 * RTTI Inheritance: ZombieFutureImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eee48 (230 virtual slots)
 * Bound Solstice Entities: future_imp, dark_imp_dragon, summer_imp, hero_impfinity, leprachaun_imp, spring_imp, spring_imp_af, future_imp_template, dark_imp_dragon_template
 */
import { ZombieImp } from "./ZombieImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieFutureImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eee48",
    virtualSlotCount: 230,
    rttiChain: ["ZombieFutureImp","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["future_imp","dark_imp_dragon","summer_imp","hero_impfinity","leprachaun_imp","spring_imp","spring_imp_af","future_imp_template","dark_imp_dragon_template"],
    referencedClipsAndEvents: ["future_imp"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieFutureImp" });
  }
}
