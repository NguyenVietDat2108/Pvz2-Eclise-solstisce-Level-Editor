/**
 * GridItemPlantShield.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPlantShield.
 * RTTI Inheritance: GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24238e0 (71 virtual slots)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";

export class GridItemPlantShield extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24238e0",
    virtualSlotCount: 71,
    rttiChain: [
      "GridItemPlantShield",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.ptr_168 = null;
    this.f32_16c = 0.0;
  }

  // sub_628444 @ 0x628444
  _computeShieldElevationRenderOrder(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const coords = this.getGridCoords(activeBoard);
    const posY = Number(this.posY ?? ((coords.row * 76) + 212));
    let rowIdx = Math.floor((posY - 160.0) / 76.0);
    if (rowIdx < 0 || rowIdx > 4) {
      rowIdx = posY > 450.0 ? 5 : -1;
    }
    const rowBaselineY = (rowIdx * 76 + 222) - 10.0;
    const subOffset = posY < rowBaselineY
      ? -Math.trunc(rowBaselineY - posY)
      : Math.trunc(posY - rowBaselineY) + 1000;
    return this.computeRowLayerRenderOrder(393216, rowIdx, subOffset);
  }

  // vfunc_21 @ 0xce7bbc
  hasBoardCollision() {
    return true;
  }

  // vfunc_27 @ 0xce7af0
  drawBody(graphics = null, board = null) {
    this.ptr_168 = null;
    if (typeof super.drawBody === "function") {
      return super.drawBody(graphics, board);
    }
    return null;
  }

  // vfunc_44 @ 0xce7bc4
  getRenderOrder(board = null) {
    return this._computeShieldElevationRenderOrder(board);
  }

  // vfunc_61 @ 0xce7ac8
  updateGridItemSpecial(board = null) {
    super.updateGridItemSpecial(board);
    return this.setEntityStateFlags(1);
  }

  // vfunc_64 @ 0xce7bcc
  setLifetimeDuration() {}

  // vfunc_66 @ 0xce7af8
  getMainPopAnimRig(board = null) {
    const baseRig = super.getMainPopAnimRig(board);
    const shieldOffsetY = Number(this.f32_16c || 0);
    return {
      ...baseRig,
      offsetY: Number(baseRig?.offsetY || 0) - shieldOffsetY,
    };
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("GridItemPlantShield", GridItemPlantShield, "GridItemBreakableTarget", GridItemPlantShield.binaryMetadata);
export default GridItemPlantShield;
