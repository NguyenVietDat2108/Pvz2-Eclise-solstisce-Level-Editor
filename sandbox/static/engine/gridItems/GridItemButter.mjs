/**
 * GridItemButter.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemButter.
 * RTTI Inheritance: GridItemButter -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24445b0 (68 virtual slots)
 * Bound Solstice Entities: butter, plantfoodbutter
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemButter extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24445b0",
    virtualSlotCount: 68,
    rttiChain: ["GridItemButter","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["butter","plantfoodbutter"],
    referencedClipsAndEvents: ["linkedEffect"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemButter" });
  }
}
