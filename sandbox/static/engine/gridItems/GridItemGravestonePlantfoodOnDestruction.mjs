/**
 * GridItemGravestonePlantfoodOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestonePlantfoodOnDestruction.
 * RTTI Inheritance: GridItemGravestonePlantfoodOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2422be0 (70 virtual slots)
 * Bound Solstice Entities: gravestone_battlez, gravestonePlantfoodOnDestruction
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGravestonePlantfoodOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2422be0",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestonePlantfoodOnDestruction","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestone_battlez","gravestonePlantfoodOnDestruction"],
    referencedClipsAndEvents: ["plantfood"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestonePlantfoodOnDestruction" });
  }


  onDestroyed(board) {
    board.spawnPlantFoodCollectable(this.boardX, this.boardY - 24);
  }
}
