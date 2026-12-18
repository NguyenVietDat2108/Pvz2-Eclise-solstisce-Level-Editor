/**
 * GridItemGravestoneShortcut.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneShortcut.
 * RTTI Inheritance: GridItemGravestoneShortcut -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cb9d0 (70 virtual slots)
 * Bound Solstice Entities: gravestoneShortcut
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGravestoneShortcut extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cb9d0",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestoneShortcut","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestoneShortcut"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestoneShortcut" });
  }
}
