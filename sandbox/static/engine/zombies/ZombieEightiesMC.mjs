/**
 * ZombieEightiesMC.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesMC.
 * RTTI Inheritance: ZombieEightiesMC -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d1b20 (207 virtual slots)
 * Bound Solstice Entities: eighties_mc, eighties_mc_8bit, eighties_mc_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieEightiesMC extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d1b20",
    virtualSlotCount: 207,
    rttiChain: ["ZombieEightiesMC","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_mc","eighties_mc_8bit","eighties_mc_template"],
    referencedClipsAndEvents: ["use_action","onAttackJamAnimComplete"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesMC" });
  }
}
