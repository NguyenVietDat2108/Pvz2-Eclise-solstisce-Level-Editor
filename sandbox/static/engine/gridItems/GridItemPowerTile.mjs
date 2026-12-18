/**
 * GridItemPowerTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPowerTile.
 * RTTI Inheritance: GridItemPowerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2420368 (68 virtual slots)
 * Bound Solstice Entities: powertile_alpha, powertile_beta, powertile_gamma, powertile_delta, powertile_epsilon
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemPowerTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2420368",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemPowerTile",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "powertile_alpha",
      "powertile_beta",
      "powertile_gamma",
      "powertile_delta",
      "powertile_epsilon",
    ],
    referencedClipsAndEvents: ["powerplant", "animation", "animation2", "animation3", "animation5"],
  });

  constructor(...args) {
    super(...args);
    this.u8_140 = 0;
  }

  // vfunc_7 @ 0xc92920
  initEntity(board) {
    super.initEntity(board);
    return this.subscribeMessageEvent("BoardRegionChanged", this);
  }

  // vfunc_12 @ 0xc93310
  onRemovedFromBoard(board) {
    if (typeof super.onRemovedFromBoard === "function") {
      super.onRemovedFromBoard(board);
    }
    return this.unsubscribeAllMessages();
  }

  // vfunc_29 @ 0xc930d4
  updateEntity(dt) {
    const res = super.updateEntity(dt);
    if ((this.u8_140 | 0) !== 0) {
      const board = this.getActiveBoard();
      const plantingMgr = board && typeof board.getBoardPlantingManager === "function"
        ? board.getBoardPlantingManager()
        : (this.getBoardPlantingManager ? this.getBoardPlantingManager() : null);
      const col = Number(this.i32_120 ?? this.m_gridX ?? this.col ?? 0) | 0;
      const row = Number(this.i32_124 ?? this.m_gridY ?? this.row ?? 0) | 0;
      const cellGroup = this._lookupPlantGroupAtGrid(plantingMgr, col, row);
      if (cellGroup && this._isAnyPlantInGroupPlantFoodActive(cellGroup)) {
        return res;
      }
      this.u8_140 = 0;
      const animRig = this.m_animRig || null;
      if (animRig && typeof animRig.isKindOf === "function") {
        animRig.isKindOf("EffectAnimRig_LinkedTile");
      }
      this._syncLinkedTileLoopPhase(animRig || "EffectAnimRig_LinkedTile");
    }
    return res;
  }

  // vfunc_44 @ 0xc933b0
  getRenderOrder() {
    this.getActiveBoard();
    const row = Number(this.i32_124 ?? this.m_gridY ?? this.row ?? 0) | 0;
    return this.computeGroundTileRenderOrder(row, 1);
  }

  // vfunc_49 @ 0xc92b98
  onSpawned(board) {
    const activeBoard = board || this.getActiveBoard();
    const plantingMgr = activeBoard && typeof activeBoard.getBoardPlantingManager === "function"
      ? activeBoard.getBoardPlantingManager()
      : (this.getBoardPlantingManager ? this.getBoardPlantingManager() : null);
    const col = Number(this.i32_120 ?? this.m_gridX ?? this.col ?? 0) | 0;
    const row = Number(this.i32_124 ?? this.m_gridY ?? this.row ?? 0) | 0;
    const cellGroup = this._lookupPlantGroupAtGrid(plantingMgr, col, row);
    let hasNonPowerPlant = false;
    if (cellGroup && Array.isArray(cellGroup.plants)) {
      for (let i = 0; i < cellGroup.plants.length; i++) {
        const plant = cellGroup.plants[i];
        const typeName = String(plant?.typeName ?? plant?.id ?? "");
        if (plant && typeName !== "powerplant") {
          hasNonPowerPlant = true;
        }
      }
    }
    const lilyPad = this._findLilyPadAtGrid(col, row, activeBoard);
    this._setLinkedTileOccupiedVisual(hasNonPowerPlant || Boolean(lilyPad));
    const inWaterRegion = this._hasWaterRegionAtGrid(activeBoard, col, row);
    const prevWaterBit = ((Number(this.i32_28 ?? 0) >>> 2) & 1);
    if (typeof this.vfunc_26 === "function") {
      this.vfunc_26(inWaterRegion ? 1 : 0, prevWaterBit);
    }
    this.i32_28 = inWaterRegion ? ((Number(this.i32_28 ?? 0) | 4) | 0) : ((Number(this.i32_28 ?? 0) & ~4) | 0);
    return this.unsubscribeAllMessages();
  }

  // vfunc_50 @ 0xc9385c
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_61 @ 0xc92a5c
  updateGridItemSpecial() {
    this.u8_140 = 0;
    this.playGridItemDefaultAnim();
    const animRig = this.m_animRig || null;
    if (animRig && typeof animRig.isKindOf === "function") {
      animRig.isKindOf("EffectAnimRig_LinkedTile");
    }
    this._syncLinkedTileLoopPhase(animRig || "EffectAnimRig_LinkedTile");
    const board = this.getActiveBoard();
    if (board && typeof board.getSubsystem === "function") {
      return board.getSubsystem("PowerTileSubsystem");
    }
    return this.getSubsystem ? this.getSubsystem("PowerTileSubsystem") : null;
  }

  // --- Local C++-Grounded Semantic Helpers ---

  // sub_9b9c18 @ 0x9b9c18
  _lookupPlantGroupAtGrid(plantingMgr, col, row) {
    if (plantingMgr && typeof plantingMgr.getPlantGroupAt === "function") {
      return plantingMgr.getPlantGroupAt(col, row);
    }
    const board = this.getActiveBoard();
    if (board && Array.isArray(board.plants)) {
      const matched = board.plants.filter((p) => (p.col | 0) === col && (p.row | 0) === row);
      return matched.length > 0 ? { plants: matched } : null;
    }
    return null;
  }

  // sub_1338440 @ 0x1338440
  _isAnyPlantInGroupPlantFoodActive(cellGroup) {
    const plants = Array.isArray(cellGroup?.plants) ? cellGroup.plants : [];
    for (let i = 0; i < plants.length; i++) {
      const p = plants[i];
      if (p && (p.isPlantFoodActive || p.m_plantFoodActive)) {
        return true;
      }
    }
    return false;
  }

  // sub_1140ed4 @ 0x1140ed4
  _syncLinkedTileLoopPhase(animRig) {
    const occupied = Boolean(this.m_tileOccupied);
    const clip = occupied ? "animation3" : "animation";
    this.m_activeClip = clip;
    const board = this.getActiveBoard();
    const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0);
    const duration = Number(animRig?.duration ?? 1.0) || 1.0;
    this.m_animPhase = curTime % duration;
    return clip;
  }

  // sub_80cf74 @ 0x80cf74
  _findLilyPadAtGrid(col, row, board) {
    const activeBoard = board || this.getActiveBoard();
    const gridItems = Array.isArray(activeBoard?.gridItems) ? activeBoard.gridItems : [];
    for (let i = 0; i < gridItems.length; i++) {
      const gi = gridItems[i];
      if (!gi) continue;
      const gx = Number(gi.i32_120 ?? gi.col ?? -1) | 0;
      const gy = Number(gi.i32_124 ?? gi.row ?? -1) | 0;
      if (gx === col && gy === row) {
        const isLily = typeof gi.isKindOf === "function"
          ? gi.isKindOf("GridItemLilyPad")
          : String(gi.typeName ?? "").toLowerCase().includes("lilypad");
        if (isLily) return gi;
      }
    }
    return null;
  }

  // sub_c92f14 @ 0xc92f14
  _setLinkedTileOccupiedVisual(isOccupied) {
    const flag = Boolean(isOccupied);
    if (this.m_tileOccupied !== flag) {
      this.m_tileOccupied = flag;
      this.m_activeClip = flag ? "animation2" : "animation5";
    }
    return this.m_activeClip;
  }

  // sub_aa3074 @ 0xaa3074
  _hasWaterRegionAtGrid(board, col, row) {
    const activeBoard = board || this.getActiveBoard();
    const worldX = (col << 6) + 232.0;
    const worldY = row * 76.0 + 222.0;
    if (activeBoard && typeof activeBoard.isWaterAtWorldPos === "function") {
      return Boolean(activeBoard.isWaterAtWorldPos(worldX, worldY));
    }
    return false;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemPowerTile",
  GridItemPowerTile,
  "GridItemAnimation",
  GridItemPowerTile.binaryMetadata
);
export default GridItemPowerTile;
