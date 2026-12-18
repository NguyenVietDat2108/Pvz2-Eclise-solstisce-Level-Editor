/**
 * GridItemPlank.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPlank.
 * RTTI Inheritance: GridItemPlank -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24cb0f0 (64 virtual slots)
 * Bound Solstice Entities: plank
 */
import { GridItem } from "./GridItem.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemPlank extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24cb0f0",
    virtualSlotCount: 64,
    rttiChain: ["GridItemPlank","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["plank"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemPlank" });
  }
}
