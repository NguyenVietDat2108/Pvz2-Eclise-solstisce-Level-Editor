/**
 * ZombiePiano.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePiano.
 * RTTI Inheritance: ZombiePiano -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23df668 (204 virtual slots)
 * Bound Solstice Entities: piano, feastivus_piano, piano_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePiano extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23df668",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePiano","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["piano","feastivus_piano","piano_template"],
    referencedClipsAndEvents: ["Play_Zomb_Piano_Music_Destroy","Play_Zomb_Piano_Player_Shrunk","Play_Zomb_WildWest_Pianist_Death"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePiano" });
  }
}
