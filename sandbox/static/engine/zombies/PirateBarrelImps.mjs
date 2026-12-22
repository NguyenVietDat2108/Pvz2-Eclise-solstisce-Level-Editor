/**
 * PirateBarrelImps.mjs
 * ZombiePirateBarrel::vfunc_185 (0xbc2e4c): khi thùng vỡ, hai pirate_imp bị phóng ra khỏi thùng,
 * bay theo cung ném (cùng cơ chế makeTosserLaunchArc như imp do Gargantuar/ImpCannon ném) và đáp xuống
 * một ô phía trước thùng, ở hai làn kề bên.
 *
 * Hàm được gắn vào Board dưới tên sim._popPirateBarrelImps (BoardUpdate.mjs); ZombiePirateBarrel.onDeathCleanup,
 * ZombiePipeline (thùng đụng cây) và các đường chết khác đều gọi sim._popPirateBarrelImps(barrel).
 */
import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { makeTosserLaunchArc } from "../core/Collision2D.mjs";
import { getZombieMeta } from "../core/UpdateCaches.mjs";

export const PIRATE_BARREL_IMP_CONFIG = Object.freeze({
  defaultImpType: "pirate_imp",
  count: 2,
  landCellsAhead: 1.0,
  startHeightBu: 18.0,
  peakBu: 18.0,
  flightSec: 0.7,
});

function tosserPeakBu(z0, z1, T, apex) {
  const denom = Math.max(0.05, 0.5 * T - 0.125 * T * T);
  const s1 = Math.min(apex - z1, apex - z0);
  const az = -s1 / denom;
  const vz0 = (z1 - z0) / T - 0.5 * az * T;
  return z0 + (vz0 > 0 ? (vz0 * vz0) / (2 * -az) : 0);
}
function apexForPeak(z0, z1, T, peakBu) {
  const want = Math.max(Math.max(z0, z1) + 24.0, peakBu);
  let lo = Math.max(z0, z1) + 24.0;
  let hi = 6000.0;
  for (let i = 0; i < 60; i++) {
    const mid = 0.5 * (lo + hi);
    if (tosserPeakBu(z0, z1, T, mid) < want) lo = mid;
    else hi = mid;
  }
  return 0.5 * (lo + hi);
}

/**
 * @param {object} sim
 * @param {object} barrel
 * @param {object} [config]
 * @returns {object[]}
 */
export function popPirateBarrelImps(sim, barrel, config = PIRATE_BARREL_IMP_CONFIG) {
  if (!sim || !barrel || typeof sim.spawnZombie !== "function") return [];
  const cfg = { ...PIRATE_BARREL_IMP_CONFIG, ...(config || {}) };
  const { CELL_H, CELL_W, COLS, LAWN_X, ROWS } = syncSharedViewport();

  const meta = typeof getZombieMeta === "function" ? getZombieMeta(sim, barrel) : null;
  const props = (meta && meta.props) || (barrel.obb && barrel.obb.props && barrel.obb.props.objdata) || {};
  const impId = String(props.ImpType || props.ImpZombieType || barrel.impType || cfg.defaultImpType).toLowerCase();
  if (!sim.zombieMap || !sim.zombieMap.has(impId)) return [];

  const dir = barrel.hypnotized || barrel.walkingRight ? 1 : -1;
  const row = clamp(Math.round(Number(barrel.row) || 0), 0, ROWS - 1);

  const lanes = [];
  if (row - 1 >= 0) lanes.push(row - 1);
  if (row + 1 <= ROWS - 1) lanes.push(row + 1);
  while (lanes.length < cfg.count) lanes.push(row);
  lanes.length = cfg.count;

  const startX = clamp(Number(barrel.x) || LAWN_X, LAWN_X + 10, LAWN_X + (COLS + 1.2) * CELL_W);
  const endX = clamp(startX + dir * cfg.landCellsAhead * CELL_W, LAWN_X + 20, LAWN_X + (COLS + 1.2) * CELL_W);
  const startZBu = Math.max(0, cfg.startHeightBu);
  const liftPx = startZBu * (CELL_H / 76.0);
  const flightSec = Math.max(0.45, cfg.flightSec);
  const apexBu = apexForPeak(startZBu, 0.0, flightSec, cfg.peakBu);

  const imps = [];
  for (let i = 0; i < lanes.length; i++) {
    const targetRow = lanes[i];
    const spreadPx = lanes.length > 1 ? (i % 2 === 0 ? -8 : 8) : 0;
    const landX = endX + (targetRow === row ? spreadPx : 0);
    const imp = sim.spawnZombie(impId, row, startX, false, {
      zHeightBoard: startZBu,
      launchLiftY: liftPx,
      launchArc: makeTosserLaunchArc(startX, landX, startZBu, 0.0, apexBu, flightSec, row, targetRow),
    });
    if (imp) imps.push(imp);
  }
  return imps;
}

export default popPirateBarrelImps;
