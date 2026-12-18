/**
 * ZombieCarnieImpTwins.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieImpTwins.
 * RTTI Inheritance: ZombieCarnieImpTwins -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2415d48 (227 virtual slots)
 * Bound Solstice Entities: barrel_basic, barrel_cone, barrel_bucket, barrel_cannon, carnie_imp_twins, barrel_basic_template, barrel_cone_template, barrel_bucket_template, barrel_cannon_template
 */
import { ZombieImp } from "./ZombieImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCarnieImpTwins extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2415d48",
    virtualSlotCount: 227,
    rttiChain: ["ZombieCarnieImpTwins","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["barrel_basic","barrel_cone","barrel_bucket","barrel_cannon","carnie_imp_twins","barrel_basic_template","barrel_cone_template","barrel_bucket_template","barrel_cannon_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieImpTwins" });
  }
}
