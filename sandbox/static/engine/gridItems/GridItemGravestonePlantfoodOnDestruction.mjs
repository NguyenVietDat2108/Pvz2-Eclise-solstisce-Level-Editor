/**
 * GridItemGravestonePlantfoodOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestonePlantfoodOnDestruction.
 * RTTI Inheritance: GridItemGravestonePlantfoodOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2422be0 (70 virtual slots)
 * Bound Solstice Entities: gravestone_battlez, gravestonePlantfoodOnDestruction
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

export class GridItemGravestonePlantfoodOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2422be0",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestonePlantfoodOnDestruction", "GridItemGravestone", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["gravestone_battlez", "gravestonePlantfoodOnDestruction"],
    referencedClipsAndEvents: ["plantfood"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_63 @ 0xcb6884
  onDestroyed(boardArg) {
    const board = boardArg || this.getActiveBoard();
    const spawnPos = {
      x: Number(this.posX ?? this.f32_18 ?? ((Math.trunc(this.col ?? 0) << 6) + 232)),
      y: Number(this.posY ?? this.f32_1c ?? (Math.trunc(this.row ?? 0) * 76 + 221)),
      z: Number(this.i32_20 ?? 0),
    };
    return this._spawnCollectableAtBoardPos(board, "plantfood", spawnPos);
  }

  // sub_aa4180 @ 0xaa4180
  _spawnCollectableAtBoardPos(board, collectableType, pos) {
    const collectable = {
      type: String(collectableType),
      x: pos.x,
      y: pos.y,
      z: pos.z,
    };
    if (board && typeof board.spawnCollectable === "function") {
      return board.spawnCollectable(collectableType, pos.x, pos.y);
    }
    if (board && Array.isArray(board.collectables)) {
      board.collectables.push(collectable);
    }
    if (typeof this.setPositionAndInit === "function") {
      this.setPositionAndInit(pos.x, pos.y, pos.z);
    }
    return collectable;
  }
}

RtClassRegistry.registerOopClass("GridItemGravestonePlantfoodOnDestruction", GridItemGravestonePlantfoodOnDestruction, "GridItemGravestone", GridItemGravestonePlantfoodOnDestruction.binaryMetadata);
export default GridItemGravestonePlantfoodOnDestruction;
