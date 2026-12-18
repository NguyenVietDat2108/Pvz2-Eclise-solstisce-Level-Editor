/**
 * GridItemSurfboard.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSurfboard.
 * RTTI Inheritance: GridItemSurfboard -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23daad8 (70 virtual slots)
 * Bound Solstice Entities: surfboard
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

export class GridItemSurfboard extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23daad8",
    virtualSlotCount: 70,
    rttiChain: [
      "GridItemSurfboard",
      "GridItemGravestone",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["surfboard"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.i32_24 = this.i32_24 ?? 0;
    this.overWater = false;
  }

  // sub_10b0428 @ 0x10b0428
  _isSurfboardOverWater() {
    const board = this.getActiveBoard?.() || this.board || null;
    const col = Number(this.col ?? this.gridX ?? 0);
    const row = Number(this.row ?? this.gridY ?? 0);
    if (board && typeof board.isWaterCell === "function") {
      return Boolean(board.isWaterCell(col, row));
    }
    const tideCol = Number(board?.waterLineCol ?? Infinity);
    return col >= tideCol;
  }

  // sub_13eef00 @ 0x13eef00
  _updateGroundWaterEffectMode(effectMode) {
    this.groundWaterEffectMode = effectMode | 0;
    return this.groundWaterEffectMode;
  }

  // sub_1266de4 @ 0x1266de4
  _activateSurfboardGravestoneState(stateVal = 3) {
    this.i32_140 = stateVal | 0;
    this.emergeComplete = this.i32_140 === 3;
    return this.i32_140;
  }

  // sub_147d6e4 @ 0x147d6e4
  _isPlantLevelingFeatureEnabled() {
    const board = this.getActiveBoard?.() || this.board || null;
    return board?.disablePlantLevels !== true;
  }

  // vfunc_18 @ 0xad5268
  getShadowGroundY() {
    return 1;
  }

  // vfunc_29 @ 0xad50e4
  updateEntity(dt = 1 / 60) {
    const inWater = this._isSurfboardOverWater();
    this.overWater = inWater;
    this._updateGroundWaterEffectMode(inWater ? 0 : -1);
    super.updateEntity(dt);
  }

  // vfunc_52 @ 0xbff46c
  isCrushableOrActiveObstacle() {
    const activeState = this.i32_140 ?? 3;
    const removalState = this.i32_24 ?? 0;
    return (activeState | 0) !== 0 && (removalState | 0) !== 1;
  }

  // vfunc_61 @ 0xad4f10
  updateGridItemSpecial() {
    super.updateGridItemSpecial();
    this._activateSurfboardGravestoneState(3);
  }

  // vfunc_68 @ 0xad50dc
  vfunc_68() {
    return 18;
  }

  // vfunc_69 @ 0xad4f38
  vfunc_69(plantContext = null) {
    const props = this.props || {};
    const propsClass = props.rtClass || "GridItemSurfboardProps";
    if (!this._isPlantLevelingFeatureEnabled() || !propsClass) {
      return false;
    }
    const minLevel = Number(props.MinGravebusterLevel ?? 1);
    const plantLevel = Number(plantContext?.plantLevel ?? plantContext?.level ?? 0) + 1;
    return plantLevel >= minLevel;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemSurfboard",
  GridItemSurfboard,
  "GridItemGravestone",
  GridItemSurfboard.binaryMetadata
);
export default GridItemSurfboard;
