// Projectile::vfunc_28 (0xca1300): the ShadowImage of a projectile, drawn centred on its ground position at its scale, on
// layer 300002 (RENDER_LAYER_SHADOWS): over the stage background (100000) and foreground (151000), under the lawn's tiles,
// plants and zombies. A level can use it to lay the backdrop of another world over its own while the battle goes on.
import { syncSharedViewport } from "../core/ViewportState.mjs";

// Only pictures of a stage and of rails: the small blob shadow (IMAGE_PLANTSHADOW) of ordinary shots is not drawn here.
export function groundImageOf(sheetField) {
  if (sheetField("HasShadow") === false) return "";
  const id = String(sheetField("ShadowImage") || "");
  return /^IMAGE_(BACKGROUNDS|RAILCART)_\w+$/.test(id) ? id : "";
}

export function drawGroundImages(sim, ctx) {
  const { CELL_W, STAGE_DRAW_X, STAGE_DRAW_Y } = syncSharedViewport();
  const zoom = (CELL_W / 64.0) / (768.0 / 600.0);
  for (const pr of sim.projectiles || []) {
    if (!pr?.groundImg) continue;
    const img = sim._getImg(`/api/asset/ui/${pr.groundImg}.png`);
    if (!(img?.width > 2)) continue;
    // board units -> the 768p stage composite, whose middle piece starts 278.5 px in (StageModule)
    const x = STAGE_DRAW_X + (278.5 + sim._screenToBoardX(pr.x) * 1.28) * zoom;
    const y = STAGE_DRAW_Y + groundBoardY(pr) * 1.28 * zoom;
    const w = img.width * zoom * (pr.scale ?? 1), h = img.height * zoom * (pr.scale ?? 1);
    ctx.drawImage(img, x - w / 2, y - h / 2, w, h);
  }
}

function groundBoardY(pr) {
  const { LAWN_Y, CELL_H } = syncSharedViewport();
  return 160 + ((pr.groundY ?? pr.y) - LAWN_Y) / (CELL_H / 76);
}
