/**
 * GridItemFutureShift.mjs
 * Pure ES6 implementation of Solstice GridItemFutureShift -> GridItem -> BoardEntity -> Sexy::RtObject.
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItem } from "./GridItem.mjs";

export class GridItemFutureShift extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["GridItemFutureShift", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["futureshift"],
  });

  constructor(...args) {
    super(...args);
  }

  vfunc_61_Update(board) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, clamp } = getApkShared();
    if (!Array.isArray(board.plants) || typeof board._h4_startPlantRelocation !== "function") return false;
    const srcP = board.plants.find((p) => p && p.hp > 0 && p.col === this.col && p.row === this.row && !p.isPad && !(p.instantFuse > 0) && !p._futureShiftTriggered && !p._relocation);
    if (srcP) {
      srcP._futureShiftTriggered = true;
      const candDirs = [[0, -1], [0, 1], [1, 0], [-1, 0]];
      for (let di = 0; di < candDirs.length; di++) {
        const nc = srcP.col + candDirs[di][0];
        const nr = srcP.row + candDirs[di][1];
        if (nc >= 0 && nc < COLS && nr >= 0 && nr < ROWS && !board.plants.some((op) => op && op.hp > 0 && !op.isPad && op.col === nc && op.row === nr)) {
          board._h4_startPlantRelocation(srcP, nc, nr, { dir: candDirs[di][0] || 1, forceArc: false, dur: 0.40 });
          break;
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("GridItemFutureShift", GridItemFutureShift, "GridItem", GridItemFutureShift.binaryMetadata);
export default GridItemFutureShift;
