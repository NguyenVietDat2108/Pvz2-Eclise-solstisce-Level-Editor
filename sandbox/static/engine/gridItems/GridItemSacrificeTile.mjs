/**
 * GridItemSacrificeTile.mjs
 * Pure ES6 implementation of libSnowie.so GridItemSacrificeTile.
 * RTTI Inheritance: GridItemSacrificeTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x0d0830 (50 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemSacrificeTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d0830",
    virtualSlotCount: 50,
    rttiChain: ["GridItemSacrificeTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSacrificeTile" });
  }
}
