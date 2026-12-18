/**
 * GridItemDusklobberFlower.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemDusklobberFlower.
 * RTTI Inheritance: GridItemDusklobberFlower -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245a7a8 (68 virtual slots)
 * Bound Solstice Entities: dusklobberflower
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemDusklobberFlower extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245a7a8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemDusklobberFlower","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dusklobberflower"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemDusklobberFlower" });
  }
}
