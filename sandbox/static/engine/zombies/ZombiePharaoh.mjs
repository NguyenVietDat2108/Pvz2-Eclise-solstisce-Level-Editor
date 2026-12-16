/**
 * ZombiePharaoh.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePharaoh.
 * RTTI Inheritance: ZombiePharaoh -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e8a28 (207 virtual slots)
 * Bound Solstice Entities: pharaoh, iz_pharaoh, beghouled_beach_armor1, birthday_pharaoh, beghouled_beach_armor1_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePharaoh extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e8a28",
    virtualSlotCount: 207,
    rttiChain: ["ZombiePharaoh","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["pharaoh","iz_pharaoh","beghouled_beach_armor1","birthday_pharaoh","beghouled_beach_armor1_template"],
    referencedClipsAndEvents: ["Play_Zomb_Egypt_Sarcophagus_Mommy","Stop_Zomb_Egypt_Sarcophagus_Mommy","Play_Zomb_Egypt_Pharaoh_Impact_Hit","Play_Zomb_Egypt_Pharaoh_Impact_Break","Play_CamelPanel_Break","break_power","onBustingOutAnimDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePharaoh" });
  }
}
