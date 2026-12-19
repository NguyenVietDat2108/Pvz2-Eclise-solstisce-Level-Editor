/**
 * GridItemGravestonePlantfoodOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestonePlantfoodOnDestruction.
 * RTTI Inheritance: GridItemGravestonePlantfoodOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2422be0 (70 virtual slots)
 * Bound Solstice Entities: gravestone_battlez, gravestonePlantfoodOnDestruction
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function getSpawnCoords(entity) {
  const x = typeof entity.boardX === "number" ? entity.boardX : gridToBoardX(entity.col || 0);
  const y = (typeof entity.boardY === "number" ? entity.boardY : gridToBoardY(entity.row || 0)) - 24;
  return { x, y };
}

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

  // GridItemGravestonePlantfoodOnDestruction::vfunc_63 @ 0xcb6884
  onDestroyed(board) {
    // 0xcb6884: spawns collectable "plantfood" via sub_aa4180 at the destroyed gravestone position
    if (!board) return false;
    const { x, y } = getSpawnCoords(this);
    if (typeof board.spawnPlantFoodCollectable === "function") {
      board.spawnPlantFoodCollectable(x, y);
      return true;
    }
    if (typeof board.spawnCollectable === "function") {
      board.spawnCollectable("plantfood", x, y);
      return true;
    }
    return false;
  }
}
