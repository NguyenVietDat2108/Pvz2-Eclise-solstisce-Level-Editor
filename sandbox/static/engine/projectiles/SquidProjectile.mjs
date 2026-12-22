/**
 * SquidProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SquidProjectile.
 * RTTI Inheritance: SquidProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23da268 (53 virtual slots)
 * Bound Solstice Entities: SquidDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SquidProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23da268",
    virtualSlotCount: 53,
    rttiChain: ["SquidProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["SquidDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SquidProjectile" });
  }
}

// Projectile::vfunc_17 0xc9e554 -> vfunc_51 0xca2dc8: every frame CollisionRect at (x, y - z), joined with the previous frame's rect, is
// tested against the plants of the rows crossed, right-most first. SquidProjectile::vfunc_35 0xacd0ac wraps the plant group on contact (no
// impact sound). Without a plant to take the squid reaches the ground, where vfunc_36 0xc9fd7c plays ImpactSoundEvent and nothing is left.
// Returns true when the projectile is gone.
export function stepSquidCollision(board, pr, caches) {
  const cr = pr.collisionRect || {};
  const offX = Number(cr.mX || 0);
  const offY = Number(cr.mY || 0);
  const w = Number(cr.mWidth || 0);
  const h = Number(cr.mHeight || 0);
  const cur = { x: pr.boardX + offX, y: pr.boardY - pr.boardZ + offY, row: Math.floor((pr.boardY - 160) / 76) };
  const prev = pr._squidPrev || cur;
  pr._squidPrev = cur;
  const x0 = Math.min(cur.x, prev.x);
  const x1 = Math.max(cur.x, prev.x) + w;
  const y0 = Math.min(cur.y, prev.y);
  const y1 = Math.max(cur.y, prev.y) + h;
  const row0 = Math.min(cur.row, prev.row);
  const row1 = Math.max(cur.row, prev.row);
  const gridById = board._h2_ensureGridIndex().byId;
  const isWrapped = (p) => board.gridItems.some((g) => {
    if (!g || g.col !== p.col || g.row !== p.row) return false;
    const gm = gridById.get(String(g.id || "").toLowerCase());
    return Boolean(gm && (gm.isOctoTarget || gm.isSauceTarget));
  });
  const hits = [];
  for (const p of board.plants) {
    if (!p || !(p.hp > 0) || p.instantFuse > 0 || p.row < row0 || p.row > row1) continue;
    const r = board._getPlantCollisionRectBoard(p);
    if (r.mX < x1 && r.mX + r.mWidth > x0 && r.mY < y1 && r.mY + r.mHeight > y0 && !isWrapped(p)) hits.push({ p, mX: r.mX });
  }
  if (hits.length) {
    hits.sort((a, b) => b.mX - a.mX);
    const { p } = hits[0];
    const gridId = (pr.pamId && caches.squidByPopAnim.get(String(pr.pamId).toUpperCase())) || caches.defaultSquidGridId;
    const item = gridId ? board.spawnGridItem(gridId, p.col, p.row) : null;
    if (item) item.spawnElapsed = 0;
    return true;
  }
  if (pr.vzBoard < 0 && pr.boardZ - (offY + h) <= 0) {
    if (pr.impactSound && typeof board._playSfx === "function") board._playSfx(pr.impactSound, (pr.boardX - 200) / 64);
    return true;
  }
  return false;
}
