/**
 * GridItemBoostTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBoostTile.
 * RTTI Inheritance: GridItemBoostTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b60d8 (68 virtual slots)
 * Bound Solstice Entities: boosttile, boosttile3, boosttile5, boosttile10, boosttile1000
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemBoostTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b60d8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemBoostTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["boosttile","boosttile3","boosttile5","boosttile10","boosttile1000"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemBoostTile" });
  }
}
