/**
 * GridItemTriggerTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemTriggerTile.
 * RTTI Inheritance: GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c9c98 (73 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemTriggerTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c9c98",
    virtualSlotCount: 73,
    rttiChain: ["GridItemTriggerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemTriggerTile" });
  }
}
