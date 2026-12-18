/**
 * ZombieGeneralZmech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralZmech.
 * RTTI Inheritance: ZombieGeneralZmech -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fcde8 (216 virtual slots)
 * Bound Solstice Entities: ra_caketank, general_zmech_phase1, boss_pepperman_phase2, general_zmech_phase2, boss_plasman_phase2, boss_plasman_phase3, inscryption_caketank, inscryption_caketank2, dummy_spreader, general_zmech_phase3
 */
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieGeneralZmech extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fcde8",
    virtualSlotCount: 216,
    rttiChain: ["ZombieGeneralZmech","ZombieGeneralBase","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ra_caketank","general_zmech_phase1","boss_pepperman_phase2","general_zmech_phase2","boss_plasman_phase2","boss_plasman_phase3","inscryption_caketank","inscryption_caketank2","dummy_spreader","general_zmech_phase3","ra_caketank_template"],
    referencedClipsAndEvents: ["Stop_Zomb_Commander_ZMech_End_Phase_Timeout","POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGeneralZmech" });
  }
}
