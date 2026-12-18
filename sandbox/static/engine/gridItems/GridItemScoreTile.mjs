/**
 * GridItemScoreTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemScoreTile.
 * RTTI Inheritance: GridItemScoreTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bfa58 (68 virtual slots)
 * Bound Solstice Entities: score_2x_tile, score_3x_tile, score_5x_tile, score_20, score_50, score_100
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemScoreTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bfa58",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemScoreTile",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "score_2x_tile",
      "score_3x_tile",
      "score_5x_tile",
      "score_20",
      "score_50",
      "score_100",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_24 @ 0xa0e9f8
  getGridExtents(outExtents = null) {
    const coords = this.getGridCoords() || { col: this.col ?? 0, row: this.row ?? 0 };
    const col = Number.isFinite(coords.col) ? coords.col : (this.col ?? 0);
    const width = col === 8 ? 4 : 1;
    const height = 1;
    if (outExtents && typeof outExtents === "object") {
      outExtents.mWidth = width;
      outExtents.mHeight = height;
      outExtents.width = width;
      outExtents.height = height;
      return outExtents;
    }
    return { mWidth: width, mHeight: height, width, height };
  }

  // vfunc_42 @ 0xa0eb24
  blocksPlantPlacement() {
    return false;
  }

  // vfunc_44 @ 0xa0ea5c
  getRenderOrder() {
    const { LAWN_Y = 160, CELL_H = 76 } = getApkShared() || {};
    const py = Number.isFinite(this.posY) ? this.posY : (this.m_position?.y ?? LAWN_Y);
    const row = Number.isFinite(this.row) ? this.row : Math.max(0, Math.trunc((py - LAWN_Y) / CELL_H));
    return this.computeRowLayerRenderOrder(400001, row, 0);
  }

  // vfunc_61 @ 0xa0e6e4
  updateGridItemSpecial(board, dt, idx, gm, gProps, giIndex) {
    const res = super.updateGridItemSpecial
      ? super.updateGridItemSpecial(board, dt, idx, gm, gProps, giIndex)
      : false;
    const animPropsType = "GridItemAnimationProps";
    const props = (typeof this.getGridItemProps === "function" ? this.getGridItemProps() : null) || gProps || this.m_props || {};
    const defaultAnim = props.DefaultAnim ?? props.defaultAnim ?? "";
    if (animPropsType && typeof defaultAnim === "string" && defaultAnim.length > 0) {
      this.playGridItemDefaultAnim();
    }
    return res;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemScoreTile",
  GridItemScoreTile,
  "GridItemAnimation",
  GridItemScoreTile.binaryMetadata
);
export default GridItemScoreTile;
