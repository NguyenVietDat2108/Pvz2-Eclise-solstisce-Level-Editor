/**
 * ZombieMech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieMech.
 * RTTI Inheritance: ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f0948 (207 virtual slots)
 * Bound Solstice Entities: mech_cone, eighties_8bit, eighties_8bit_armor1, eighties_8bit_armor2, mech_cone_veteran, pharaoh_template, pharaoh_template, mech_cone_template, eighties_8bit_template, eighties_8bit_armor1_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieMech extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f0948",
    virtualSlotCount: 207,
    rttiChain: ["ZombieMech","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["mech_cone","eighties_8bit","eighties_8bit_armor1","eighties_8bit_armor2","mech_cone_veteran","pharaoh_template","pharaoh_template","mech_cone_template","eighties_8bit_template","eighties_8bit_armor1_template","eighties_8bit_armor2_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_EMPEACH_DAMAGE"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieMech" });
  }
}
