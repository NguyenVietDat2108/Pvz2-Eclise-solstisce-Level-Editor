/**
 * GridItemBreakableTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBreakableTarget.
 * RTTI Inheritance: GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c4190 (71 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemBreakableTarget extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c4190",
    virtualSlotCount: 71,
    rttiChain: ["GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSpawnAnimDone","onHitAnimDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemBreakableTarget" });
  }
}
