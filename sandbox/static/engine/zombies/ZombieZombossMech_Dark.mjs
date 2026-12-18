/**
 * ZombieZombossMech_Dark.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Dark.
 * RTTI Inheritance: ZombieZombossMech_Dark -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ce618 (256 virtual slots)
 * Bound Solstice Entities: zombossmech_dark, zombossmech_dark2, zombossmech_dark_battlez, zombossmech_dark_rift, zombossmech_modern_dark
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_Dark extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ce618",
    virtualSlotCount: 256,
    rttiChain: ["ZombieZombossMech_Dark","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_dark","zombossmech_dark2","zombossmech_dark_battlez","zombossmech_dark_rift","zombossmech_modern_dark"],
    referencedClipsAndEvents: ["magnetshroom","intro_roar","hit_ground","intro_flyover","back_columns_flamed","onMagnetStunAnimDone","onMagnetStunEndAnimDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Dark" });
  }
}
