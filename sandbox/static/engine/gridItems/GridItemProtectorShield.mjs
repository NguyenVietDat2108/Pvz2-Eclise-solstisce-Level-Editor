/**
 * GridItemProtectorShield.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProtectorShield.
 * RTTI Inheritance: GridItemProtectorShield -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2492e00 (64 virtual slots)
 * Bound Solstice Entities: protectorshield
 */
import { GridItem } from "./GridItem.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemProtectorShield extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2492e00",
    virtualSlotCount: 64,
    rttiChain: ["GridItemProtectorShield","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["protectorshield"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemProtectorShield" });
  }
}
