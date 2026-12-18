/**
 * GridItemWhackPuddle.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemWhackPuddle.
 * RTTI Inheritance: GridItemWhackPuddle -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a0770 (68 virtual slots)
 * Bound Solstice Entities: whack_puddle
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemWhackPuddle extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a0770",
    virtualSlotCount: 68,
    rttiChain: ["GridItemWhackPuddle","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["whack_puddle"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemWhackPuddle" });
  }
}
