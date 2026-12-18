/**
 * ZombieZombossMech_Pirate.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Pirate.
 * RTTI Inheritance: ZombieZombossMech_Pirate -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240e708 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_circus, zombossmech_circus_battlez, zombossmech_circus_rift, zombossmech_pirate, zombossmech_pirate_battlez, zombossmech_pirate_rift, zombossmech_pirate2, zombossmech_modern_pirate
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_Pirate extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240e708",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Pirate","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_circus","zombossmech_circus_battlez","zombossmech_circus_rift","zombossmech_pirate","zombossmech_pirate_battlez","zombossmech_pirate_rift","zombossmech_pirate2","zombossmech_modern_pirate"],
    referencedClipsAndEvents: ["cannon_fire"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Pirate" });
  }
}
