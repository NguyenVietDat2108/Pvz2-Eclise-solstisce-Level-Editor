/**
 * GridItemSpeaker.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSpeaker.
 * RTTI Inheritance: GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2431560 (73 virtual slots)
 * Bound Solstice Entities: speaker
 */
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemSpeaker extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2431560",
    virtualSlotCount: 73,
    rttiChain: ["GridItemSpeaker","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["speaker"],
    referencedClipsAndEvents: ["hit_ground","onAnimEnded"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSpeaker" });
  }
}
