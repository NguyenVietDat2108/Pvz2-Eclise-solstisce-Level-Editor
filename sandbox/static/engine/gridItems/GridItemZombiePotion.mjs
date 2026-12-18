/**
 * GridItemZombiePotion.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombiePotion.
 * RTTI Inheritance: GridItemZombiePotion -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242f540 (68 virtual slots)
 * Bound Solstice Entities: zombiepotion_speed, zombiepotion_toughness, zombiepotion_1, zombiepotion_2, zombiepotion_3, zombiepotion_4, zombiepotion_5
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemZombiePotion extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242f540",
    virtualSlotCount: 68,
    rttiChain: ["GridItemZombiePotion","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombiepotion_speed","zombiepotion_toughness","zombiepotion_1","zombiepotion_2","zombiepotion_3","zombiepotion_4","zombiepotion_5"],
    referencedClipsAndEvents: ["animation"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemZombiePotion" });
  }
}
