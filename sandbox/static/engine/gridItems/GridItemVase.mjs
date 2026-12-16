/**
 * GridItemVase.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemVase.
 * RTTI Inheritance: GridItemVase -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c3620 (64 virtual slots)
 * Bound Solstice Entities: vase, vase_egg, vase_firework
 */
import { GridItem } from "./GridItem.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemVase extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c3620",
    virtualSlotCount: 64,
    rttiChain: ["GridItemVase","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["vase","vase_egg","vase_firework"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemVase" });
  }
}
