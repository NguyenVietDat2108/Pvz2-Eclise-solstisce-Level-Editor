/**
 * GridItemGravestoneShortcut.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneShortcut.
 * RTTI Inheritance: GridItemGravestoneShortcut -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cb9d0 (70 virtual slots)
 * Bound Solstice Entities: gravestoneShortcut
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

export class GridItemGravestoneShortcut extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cb9d0",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestoneShortcut","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestoneShortcut"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  vfunc_61_Update(board, dt, idx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, clamp } = getApkShared();
    if (!Array.isArray(board.zombies)) return false;
    const cx = this.worldX != null ? this.worldX : (LAWN_X + (this.col + 0.5) * CELL_W);
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (!z || z.hp <= 0 || z.flying || z.hypnotized || z.isStationaryActor) continue;
      if ((z._shortcutWarpCd || 0) > 0) {
        z._shortcutWarpCd = Math.max(0, z._shortcutWarpCd - dt);
        continue;
      }
      if (z.row === this.row && Math.abs(z.x - cx) < 22) {
        const exits = board.gridItems.filter((og) => {
          if (!og || og === this || og.hp <= 0 || og.col >= this.col) return false;
          const ogm = idx.byId.get(String(og.id || "").toLowerCase());
          return Boolean((ogm && ogm.isGraveShortcut) || (typeof og.isKindOf === "function" && og.isKindOf("GridItemGravestoneShortcut")));
        });
        const sameRowExit = exits.find((og) => og.row === this.row);
        const pickExit = sameRowExit || exits.sort((a, b) => a.col - b.col)[0] || null;
        const dstCol = pickExit ? pickExit.col : Math.max(0, this.col - 2);
        const dstRow = pickExit ? pickExit.row : this.row;
        if (dstCol < this.col) {
          z._shortcutWarpCd = 1.5;
          z.x = LAWN_X + (dstCol + 0.35) * CELL_W;
          z.row = dstRow;
          z.visualRow = dstRow;
          z._gsActive = false;
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("GridItemGravestoneShortcut", GridItemGravestoneShortcut, "GridItemGravestone", GridItemGravestoneShortcut.binaryMetadata);
export default GridItemGravestoneShortcut;
