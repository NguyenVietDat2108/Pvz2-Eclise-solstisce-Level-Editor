/**
 * GridItemGoldTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGoldTile.
 * RTTI Inheritance: GridItemGoldTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23be2a8 (68 virtual slots)
 * Bound Solstice Entities: goldtile, goldtile_1
 */
import { GridItemAnimation, RtClassRegistry } from "../core/SexyRtObject.mjs";

const GOLD_TILE_UNUSED = 0;
const GOLD_TILE_HOLDING_PLANT = 1;
const GOLD_TILE_DEPLETED = 2;

export class GridItemGoldTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23be2a8",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemGoldTile",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["goldtile", "goldtile_1"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.f32_140 = this.f32_140 ?? 0;
    this.i32_144 = this.i32_144 ?? GOLD_TILE_UNUSED;
    this.heldPlantHandle = null;
  }

  // sub_9b9c18 @ 0x9b9c18
  _findQualifyingPlantOnTile(plantingManager, col, row) {
    const board = this.getActiveBoard?.() || this.board || null;
    const plants = Array.isArray(plantingManager?.plants)
      ? plantingManager.plants
      : (Array.isArray(board?.plants) ? board.plants : []);
    for (const plant of plants) {
      if (!plant || plant.dead || plant.hp <= 0) continue;
      if (plant.col !== col || plant.row !== row) continue;
      const typeName = String(plant.typeName ?? plant.plantId ?? "").toLowerCase();
      if (typeName === "goldleaf") continue;
      return plant;
    }
    return null;
  }

  // sub_9f9c54 @ 0x9f9c54
  _syncGoldTileVisualState() {
    const state = this.i32_144 | 0;
    if (state === GOLD_TILE_HOLDING_PLANT) {
      this.activeVisualLabel = "ACTIVE_IDLE";
    } else if (state === GOLD_TILE_DEPLETED) {
      this.activeVisualLabel = "INACTIVE_USED";
    } else {
      this.activeVisualLabel = "INACTIVE_UNUSED";
    }
    return this.activeVisualLabel;
  }

  // sub_9fa290 @ 0x9fa290
  _evaluatePlantOccupancyAndInitialSun() {
    const board = this.getActiveBoard?.() || this.board || null;
    const plantingMgr = board?.getBoardPlantingManager?.() ?? board;
    const col = this.col ?? this.gridX ?? 0;
    const row = this.row ?? this.gridY ?? 0;
    const occupant = this._findQualifyingPlantOnTile(plantingMgr, col, row);
    const props = this.props || {};
    const now = Number(board?.boardTime ?? board?.time ?? this.age ?? 0);

    if (occupant && this.i32_144 !== GOLD_TILE_HOLDING_PLANT) {
      const wasUnused = this.i32_144 === GOLD_TILE_UNUSED;
      this.i32_144 = GOLD_TILE_HOLDING_PLANT;
      this.heldPlantHandle = this.createWeakPtrHandle?.(occupant) ?? occupant;
      if (wasUnused) {
        const initialSun = Number(props.InitialSunProduced ?? 50);
        if (initialSun > 0 && typeof board?.spawnSun === "function") {
          board.spawnSun(this.x, this.y, initialSun);
        }
      }
      const interval = Number(props.TimeBetweenSun ?? 20.0);
      this.f32_140 = now + interval;
      this._syncGoldTileVisualState();
    } else if (!occupant && this.i32_144 === GOLD_TILE_HOLDING_PLANT) {
      this.i32_144 = GOLD_TILE_DEPLETED;
      this.heldPlantHandle = null;
      this._syncGoldTileVisualState();
    }
    return this.i32_144;
  }

  // sub_9fa71c @ 0x9fa71c
  _tickPeriodicSunGeneration() {
    if ((this.i32_144 | 0) !== GOLD_TILE_HOLDING_PLANT) {
      return false;
    }
    const board = this.getActiveBoard?.() || this.board || null;
    const now = Number(board?.boardTime ?? board?.time ?? this.age ?? 0);
    if (now < Number(this.f32_140 ?? 0)) {
      return false;
    }
    const props = this.props || {};
    const sunAmount = Number(props.PeriodicSunProduced ?? 50);
    const interval = Math.max(1.0, Number(props.TimeBetweenSun ?? 20.0));
    this.f32_140 = now + interval;
    if (sunAmount > 0 && typeof board?.spawnSun === "function") {
      board.spawnSun(this.x, this.y, sunAmount);
    }
    return true;
  }

  // sub_aa3074 @ 0xaa3074
  _refreshBoardRegionVisibility(board) {
    const col = this.col ?? this.gridX ?? 0;
    const row = this.row ?? this.gridY ?? 0;
    const worldX = col * 64 + 232;
    const worldY = row * 76 + 222;
    const hiddenByRegion = Boolean(board?.isPointHiddenByRegion?.(worldX, worldY));
    this.hiddenByBoardRegion = hiddenByRegion;
    return !hiddenByRegion;
  }

  // vfunc_7 @ 0x9f9330
  initEntity(...args) {
    super.initEntity(...args);
    this.subscribeMessageEvent("PlantAdded", () => this._evaluatePlantOccupancyAndInitialSun());
    this.subscribeMessageEvent("PlantRemoved", () => this._evaluatePlantOccupancyAndInitialSun());
  }

  // vfunc_29 @ 0x9fa6f0
  updateEntity(dt = 1 / 60) {
    this._evaluatePlantOccupancyAndInitialSun();
    this._tickPeriodicSunGeneration();
    super.updateEntity(dt);
  }

  // vfunc_44 @ 0x9faca0
  getRenderOrder() {
    const board = this.getActiveBoard();
    const row = this.row ?? this.gridY ?? 0;
    const baseOrder = this.computeGroundTileRenderOrder(row, 1);
    return board ? baseOrder : baseOrder;
  }

  // vfunc_49 @ 0x9fa1f4
  onSpawned(...args) {
    if (typeof super.onSpawned === "function") {
      super.onSpawned(...args);
    }
    const board = this.getActiveBoard();
    this._refreshBoardRegionVisibility(board);
    this._evaluatePlantOccupancyAndInitialSun();
  }

  // vfunc_50 @ 0x9fadf4
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_61 @ 0x9f9984
  updateGridItemSpecial() {
    this.playGridItemDefaultAnim();
    const board = this.getActiveBoard?.() || this.board || null;
    const plantingMgr = board?.getBoardPlantingManager?.() ?? board;
    const col = this.col ?? this.gridX ?? 0;
    const row = this.row ?? this.gridY ?? 0;
    const plant = this._findQualifyingPlantOnTile(plantingMgr, col, row);
    const handle = this.createWeakPtrHandle(plant);
    this.assignWeakPtr("heldPlantHandle", handle);
    this.i32_144 = plant ? GOLD_TILE_HOLDING_PLANT : GOLD_TILE_UNUSED;
    this._syncGoldTileVisualState();
  }
}

RtClassRegistry.registerOopClass(
  "GridItemGoldTile",
  GridItemGoldTile,
  "GridItemAnimation",
  GridItemGoldTile.binaryMetadata
);
export default GridItemGoldTile;
