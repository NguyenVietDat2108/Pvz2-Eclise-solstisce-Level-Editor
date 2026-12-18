/**
 * Sauced_GridItemPlantConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so Sauced_GridItemPlantConditionTarget.
 * RTTI Inheritance: Sauced_GridItemPlantConditionTarget -> GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fbda8 (75 virtual slots)
 * Bound Solstice Entities: planttarget_sauce
 */
import { GridItemPlantConditionTarget } from "./GridItemPlantConditionTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class Sauced_GridItemPlantConditionTarget extends GridItemPlantConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fbda8",
    virtualSlotCount: 75,
    rttiChain: ["Sauced_GridItemPlantConditionTarget","GridItemPlantConditionTarget","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["planttarget_sauce"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "Sauced_GridItemPlantConditionTarget" });
  }
}
