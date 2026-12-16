/**
 * GridItemGravestone.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestone.
 * RTTI Inheritance: GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b5308 (70 virtual slots)
 * Bound Solstice Entities: gravestone_egypt, gravestone_tutorial, gravestone_tutorial_iz, gravestone_pirate, gravestone_cowboy, gravestone_future, plasman_wall, gravestone_dark, eggOld, gravestone_dino
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGravestone extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b5308",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestone_egypt","gravestone_tutorial","gravestone_tutorial_iz","gravestone_pirate","gravestone_cowboy","gravestone_future","plasman_wall","gravestone_dark","eggOld","gravestone_dino","gravestone_iceage","gravestone_eighties","gravestone_lostcity","sheepforce","gravestone_1","gravestone_2","gravestone_3","spend_100","spend_250","spend_500","spend_1000","spend_1500","spend_2000","spend_2500"],
    referencedClipsAndEvents: ["gravebuster"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestone" });
  }
}
