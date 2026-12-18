/**
 * ZombieZCorpConsultant.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpConsultant.
 * RTTI Inheritance: ZombieZCorpConsultant -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2413418 (207 virtual slots)
 * Bound Solstice Entities: consultant_template, zcorp_consultant, boss_mover
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZCorpConsultant extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2413418",
    virtualSlotCount: 207,
    rttiChain: ["ZombieZCorpConsultant","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["consultant_template","zcorp_consultant","boss_mover"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZCorpConsultant" });
  }
}
