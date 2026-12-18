/**
 * GridItemPlantConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPlantConditionTarget.
 * RTTI Inheritance: GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2420a30 (75 virtual slots)
 * Bound Solstice Entities: planttarget_squid, planttarget_iceblock
 */
import { GridItemBoardEntityConditionTarget } from "./GridItemBoardEntityConditionTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemPlantConditionTarget extends GridItemBoardEntityConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2420a30",
    virtualSlotCount: 75,
    rttiChain: ["GridItemPlantConditionTarget","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["planttarget_squid","planttarget_iceblock"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemPlantConditionTarget" });
  }
}
