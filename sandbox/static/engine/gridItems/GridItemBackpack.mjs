/**
 * GridItemBackpack.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBackpack.
 * RTTI Inheritance: GridItemBackpack -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2407938 (70 virtual slots)
 * Bound Solstice Entities: backpack
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemBackpack extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2407938",
    virtualSlotCount: 70,
    rttiChain: ["GridItemBackpack","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["backpack"],
    referencedClipsAndEvents: ["BackpackAnimRig","onDestroyAnimCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemBackpack" });
  }
}
