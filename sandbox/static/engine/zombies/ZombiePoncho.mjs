/**
 * ZombiePoncho.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePoncho.
 * RTTI Inheritance: ZombiePoncho -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dfd28 (204 virtual slots)
 * Bound Solstice Entities: poncho, poncho_no_plate, poncho_plate, spring_poncho, feastivus_poncho, poncho_template, poncho_no_plate_template, poncho_plate_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePoncho extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dfd28",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePoncho","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["poncho","poncho_no_plate","poncho_plate","spring_poncho","feastivus_poncho","poncho_template","poncho_no_plate_template","poncho_plate_template"],
    referencedClipsAndEvents: ["Play_Zomb_WildWest_Pancho_Vox","Stop_Zomb_WildWest_Pancho_Vox","PonchoDefault","PonchoPlateDefault","Play_PonchoZombie_ImpactPoncho","Play_Zomb_WildWest_Poncho_Impact_Metal","particle_poncho"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePoncho" });
  }
}
