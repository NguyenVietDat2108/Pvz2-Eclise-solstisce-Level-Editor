/**
 * GridItemPlantShield.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPlantShield.
 * RTTI Inheritance: GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24238e0 (71 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemPlantShield extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24238e0",
    virtualSlotCount: 71,
    rttiChain: ["GridItemPlantShield","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemPlantShield" });
  }
}
