/**
 * GridItemProtectorShieldSegment.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProtectorShieldSegment.
 * RTTI Inheritance: GridItemProtectorShieldSegment -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b7560 (64 virtual slots)
 * Bound Solstice Entities: protectorshieldsegment
 */
import { GridItem } from "./GridItem.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemProtectorShieldSegment extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b7560",
    virtualSlotCount: 64,
    rttiChain: ["GridItemProtectorShieldSegment","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["protectorshieldsegment"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemProtectorShieldSegment" });
  }
}
