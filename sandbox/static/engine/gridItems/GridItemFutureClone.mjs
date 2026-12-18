/**
 * GridItemFutureClone.mjs
 * Pure ES6 implementation of Solstice GridItemFutureClone -> GridItem -> BoardEntity -> Sexy::RtObject.
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItem } from "./GridItem.mjs";

export class GridItemFutureClone extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["GridItemFutureClone", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["futureclone"],
  });

  constructor(...args) {
    super(...args);
  }

  vfunc_61_Update(board) {
    if (!Array.isArray(board.plants) || typeof board._duplicatePlantToRandomOpenCells !== "function") return false;
    const srcP = board.plants.find((p) => p && p.hp > 0 && p.col === this.col && p.row === this.row && !p.isPad && !(p.instantFuse > 0) && !p._futureCloneTriggered && !p._isDuplicatedCopy);
    if (srcP) {
      srcP._futureCloneTriggered = true;
      board._duplicatePlantToRandomOpenCells(srcP, { NumberOfDuplicates: 1 });
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("GridItemFutureClone", GridItemFutureClone, "GridItem", GridItemFutureClone.binaryMetadata);
export default GridItemFutureClone;
