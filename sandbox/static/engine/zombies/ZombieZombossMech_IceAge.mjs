/**
 * ZombieZombossMech_IceAge.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_IceAge.
 * RTTI Inheritance: ZombieZombossMech_IceAge -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402d48 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_iceage, zombossmech_iceage2, zombossmech_iceage_battlez, zombossmech_iceage_battlez2, zombossmech_iceage_battlez3, zombossmech_iceage_rift, zombossmech_modern_iceage
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_IceAge extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402d48",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_IceAge","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_iceage","zombossmech_iceage2","zombossmech_iceage_battlez","zombossmech_iceage_battlez2","zombossmech_iceage_battlez3","zombossmech_iceage_rift","zombossmech_modern_iceage"],
    referencedClipsAndEvents: ["animation","zomboss_crust_helm_1","POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP","zomboss_crust_helm_3","POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM","animation2","zomboss_crust_helm_2","POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE","animation3"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_IceAge" });
  }
}
