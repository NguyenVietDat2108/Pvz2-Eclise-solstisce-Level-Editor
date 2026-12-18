/**
 * GridItemZombieConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombieConditionTarget.
 * RTTI Inheritance: GridItemZombieConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249dce0 (75 virtual slots)
 * Bound Solstice Entities: zombietarget_iceblock, zombietarget_birthday_present, zombietarget_stoneblock
 */
import { GridItemBoardEntityConditionTarget } from "./GridItemBoardEntityConditionTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemZombieConditionTarget extends GridItemBoardEntityConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249dce0",
    virtualSlotCount: 75,
    rttiChain: ["GridItemZombieConditionTarget","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombietarget_iceblock","zombietarget_birthday_present","zombietarget_stoneblock"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemZombieConditionTarget" });
  }
}
