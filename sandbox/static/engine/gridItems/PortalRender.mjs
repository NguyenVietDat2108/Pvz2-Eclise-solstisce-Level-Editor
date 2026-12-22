/**
 * PortalRender.mjs
 * Zombie portals: libPVZ2 GridItemZombiePortal on its rig, above the plants and below the zombies of its row.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";

const PAM_UNITS_PER_BU = 2.0;
const ROW_H_BU = 76.0;
const COL_W_BU = 64.0;
const GROUND_Y_BU = 62.0; // from the top of the row

function drawPortal(board, ctx, portal, clip, alpha) {
  const pam = board._getPam("popanim", portal.popAnim);
  if (!pam) return;
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y } = syncSharedViewport();
  const pxPerBu = CELL_H / ROW_H_BU;
  const offset = portal.props.PopAnimRenderOffset;
  portal._stepPamSfx = true;
  portal._noRigBlend = true;
  portal._rigPlayLoop = clip.loop;
  board._drawPamRig(
    ctx,
    pam,
    clip.name,
    clip.elapsed,
    LAWN_X + (portal.col + 0.5) * CELL_W,
    LAWN_Y + (portal.row + GROUND_Y_BU / ROW_H_BU) * CELL_H,
    pxPerBu / PAM_UNITS_PER_BU / window.PvZ2ApkShared.PAM_SCALE,
    alpha,
    window.SolsticeAnimRig.buildGridItemLayerFilter(portal, pam),
    CELL_W / COL_W_BU / pxPerBu,
    [offset.x * PAM_UNITS_PER_BU, offset.y * PAM_UNITS_PER_BU],
    0,
    null,
    portal,
  );
}

function drawPreviewLabel(ctx, portal) {
  const { CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y } = syncSharedViewport();
  ctx.save();
  ctx.font = "bold 10.5px Consolas, monospace";
  const width = Math.ceil(ctx.measureText(portal.label).width) + 10;
  const centerX = LAWN_X + (portal.col + 0.5) * CELL_W;
  const left = Math.max(LAWN_X + 4, Math.min(LAWN_X + COLS * CELL_W - width - 4, centerX - width * 0.5));
  const top = LAWN_Y + (portal.row + GROUND_Y_BU / ROW_H_BU) * CELL_H - 58;
  ctx.fillStyle = "rgba(18, 20, 28, 0.88)";
  ctx.strokeStyle = "#c084fc";
  ctx.lineWidth = 1;
  ctx.fillRect(left, top, width, 16);
  ctx.strokeRect(left, top, width, 16);
  ctx.fillStyle = "#f3e8ff";
  ctx.textAlign = "center";
  ctx.textBaseline = "middle";
  ctx.fillText(portal.label, left + width * 0.5, top + 8.5);
  ctx.restore();
}

export function drawPortalsInRow(board, ctx, row) {
  const portals = board.gridItems.filter((g) => g.row === row && g.gridClass === "GridItemZombiePortal");
  if (board.mode !== "setup") {
    for (const portal of portals) {
      const clip = portal.cppGetPortalClip(board);
      if (clip) drawPortal(board, ctx, portal, clip, 1.0);
    }
    return;
  }
  const previewClip = { name: "loop", elapsed: board.animTime, loop: true };
  for (const portal of portals) drawPortal(board, ctx, portal, previewClip, 1.0);
  for (const portal of board.setupPreviewPortals.filter((p) => p.row === row)) {
    drawPortal(board, ctx, portal, previewClip, 0.9);
    drawPreviewLabel(ctx, portal);
  }
}
