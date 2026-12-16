/**
 * GridItemAnimation.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemAnimation.
 * RTTI Inheritance: GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2396530 (68 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItem } from "./GridItem.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemAnimation extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2396530",
    virtualSlotCount: 68,
    rttiChain: ["GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["linkedEffect"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemAnimation" });
  }
}
