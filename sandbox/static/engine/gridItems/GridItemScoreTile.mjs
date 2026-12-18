/**
 * GridItemScoreTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemScoreTile.
 * RTTI Inheritance: GridItemScoreTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bfa58 (68 virtual slots)
 * Bound Solstice Entities: score_2x_tile, score_3x_tile, score_5x_tile, score_20, score_50, score_100
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemScoreTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bfa58",
    virtualSlotCount: 68,
    rttiChain: ["GridItemScoreTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["score_2x_tile","score_3x_tile","score_5x_tile","score_20","score_50","score_100"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemScoreTile" });
  }
}
