// PlantStarFruit.mjs
// Pure ES6 implementation of libPVZ2.so PlantStarFruit.
// RTTI Inheritance: PlantStarFruit -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2462b28 (121 virtual slots)
// Bound Solstice Entities: starfruit, custom_starfruit

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

// sub_ed65c8 (0xed65c8) rodata @ 0x1bf7bb0..0x1bf7bc0 & jump table @ 0x1bf84f0 (0x1bf7f40..0x1bf7f60):
// [offX_bu, offY_bu, velX_bu, velY_bu] for the 5 rays of PlantStarFruit.
const STARFRUIT_RAYS_600P = Object.freeze([
  [15.0, -20.0, 200.0, -100.0],
  [-2.0, -25.0, 0.0, -225.0],
  [-20.0, -10.0, -225.0, 0.0],
  [-2.0, 5.0, 0.0, 225.0],
  [15.0, 0.0, 200.0, 100.0],
]);

function cppResolveStarFruitPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetStarFruitLayout(board) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const rows = Number((board && board.rows) ?? (shared && shared.ROWS) ?? 5);
  const cols = Number((board && board.cols) ?? (shared && shared.COLS) ?? 9);
  const bpxX = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, plantCellY, rows, cols, bpxX, bpxY };
}

function cppResolveStarFruitProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return (p && p.profile) || null;
}

function cppResolveStarFruitProps(board, p, prof, tierProps) {
  // sub_ed61dc (0xed61dc) -> sub_619e9c (0x619e9c): resolves Plant::m_propertySheet as StarFruitProps
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) return tierProps;
  if (prof && prof.tierProps && typeof prof.tierProps === "object") return prof.tierProps;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  return {};
}

function cppComputePlantFootPx(board, p, footX, footY) {
  const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetStarFruitLayout(board);
  const effRow = (p && p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number((p && p.row) || 0);
  const fx = typeof footX === "number"
    ? footX
    : ((p && typeof p.worldX === "number") ? p.worldX : (lawnX + (Number((p && p.col) || 0) + 0.5) * cellW));
  const fy = typeof footY === "number"
    ? footY
    : (lawnY + (effRow + plantCellY) * cellH - (p && p.cartRef ? 8.0 : 0.0));
  return { fx, fy };
}

function cppScanStarFruitCorridors(board, p, footX, footY, prof, tableKind) {
  // sub_ed6eb4 (0xed6eb4): scans PVZDB table 67 (Zombie) or table 73 (GridItem, filtered via GridItem::vfunc_52)
  // against PlantStarFruit's 5 directional corridors:
  //   1) same row behind plant (target.x < plantRect.x + plantRect.w)
  //   2) vertical column overlap (target.x + target.w > plantRect.x && target.x < plantRect.x + plantRect.w)
  //   3) forward-up (+15,-20, slope 0.5) or forward-down (+15,0, slope 0.5) diagonal slope bounds (s10 = 0.5f @ sub_ed6eb4).
  if (!board || !p) return null;
  const resolvedProf = cppResolveStarFruitProfile(board, p, prof);
  const { fx, fy } = cppComputePlantFootPx(board, p, footX, footY);
  const { lawnX, lawnY, cellW, cellH, plantCellY, rows, cols, bpxX, bpxY } = cppGetStarFruitLayout(board);

  const act0 = (resolvedProf && resolvedProf.actions && resolvedProf.actions[0]) || (p.actions && p.actions[0]) || null;
  const sSpec = (act0 && act0.projSpec) || p.projectileSpec || null;
  const cFlags = (sSpec && Array.isArray(sSpec.collisionFlags)) ? sSpec.collisionFlags : ["griditems", "ground_zombies"];
  const hasCI = (flag) => (typeof board._h2_hasItemCI === "function"
    ? board._h2_hasItemCI(cFlags, flag)
    : cFlags.some((x) => String(x || "").toLowerCase() === flag.toLowerCase()));

  const allowFlying = hasCI("off_ground_zombies") || hasCI("flying_zombies");
  const allowGround = !cFlags.length || hasCI("ground_zombies");
  const allowGrid = !cFlags.length || hasCI("griditems");

  const scale = Number(p.baseScale || 1.0);
  const plantHalfW = 20.0 * scale * bpxX;
  const pLeft = fx - plantHalfW;
  const pRight = fx + plantHalfW;
  const rayUpX = fx + 15.0 * scale * bpxX;
  const rayUpY = fy - 20.0 * scale * bpxY;
  const rayDnX = fx + 15.0 * scale * bpxX;
  const rayDnY = fy;
  const minBoardX = lawnX - 48.0;
  const maxBoardX = lawnX + cols * cellW + 48.0;

  const boxHitsCorridor = (tRow, tLeft, tRight, tTop, tBot) => {
    if (tRow === p.row) {
      if (tLeft < pRight) return true;
    } else if (tRight > pLeft && tLeft < pRight) {
      return true;
    }
    if (tRight <= rayUpX) return false;
    if (tBot < fy) {
      // Forward-up ray (+200, -100) -> dy/dx in BU = 0.5 => dy_px / dx_px = 0.5 * (bpxY / bpxX)
      const slopePx = 0.5 * (bpxY / bpxX);
      const dxNear = Math.max(1.0, tLeft - rayUpX);
      const dxFar = Math.max(1.0, tRight - rayUpX);
      const maxSlope = (rayUpY - tTop) / dxNear;
      const minSlope = (rayUpY - tBot) / dxFar;
      if (maxSlope > slopePx * 0.72 && minSlope < slopePx * 1.32) return true;
    } else {
      // Forward-down ray (+200, +100) -> dy/dx in BU = 0.5
      const slopePx = 0.5 * (bpxY / bpxX);
      const dxNear = Math.max(1.0, tLeft - rayDnX);
      const dxFar = Math.max(1.0, tRight - rayDnX);
      const maxSlope = (tBot - rayDnY) / dxNear;
      const minSlope = (tTop - rayDnY) / dxFar;
      if (maxSlope > slopePx * 0.72 && minSlope < slopePx * 1.32) return true;
    }
    return false;
  };

  if (tableKind === 67) {
    if (!Array.isArray(board.zombies)) return null;
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp || z._citronTossed) {
        continue;
      }
      if (z.row < 0 || z.row >= rows || z.x < minBoardX || z.x > maxBoardX) continue;
      if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
      const isFly = Boolean(z.flying || z.isSpawnedFlying);
      if (isFly ? !allowFlying : !allowGround) continue;
      const zY = lawnY + (Number(z.visualRow ?? z.row) + plantCellY) * cellH;
      if (boxHitsCorridor(z.row, z.x - 24.0 * bpxX, z.x + 24.0 * bpxX, zY - 34.0 * bpxY, zY + 14.0 * bpxY)) {
        return z;
      }
    }
    return null;
  }

  if (tableKind === 73) {
    if (!allowGrid || !Array.isArray(board.gridItems)) return null;
    const gridIdx = board.gridItemIndex || (board.catalog && board.catalog.gridItemIndex) || null;
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || g._linkedShieldPool) continue;
      const gm = gridIdx && gridIdx.byId && gridIdx.byId.get(String(g.id || "").toLowerCase());
      if (gm && (gm.isSeeds || gm.isDusklobberFlower || gm.isWisp || gm.isInfinutShield || gm.isPlantBacked)) continue;
      const gx = typeof g.worldX === "number" ? g.worldX : (lawnX + (Number(g.col || 0) + 0.5) * cellW);
      const gy = lawnY + (Number(g.row || 0) + plantCellY) * cellH;
      if (boxHitsCorridor(g.row, gx - 26.0 * bpxX, gx + 26.0 * bpxX, gy - 32.0 * bpxY, gy + 16.0 * bpxY)) {
        return g;
      }
    }
    return null;
  }

  return null;
}

function cppSpawnStarFruitRayProjectile(board, p, prof, props, rayIndex, isPlantFood, volleyIdx) {
  // sub_ed65c8 (0xed65c8): spawns one StarFruit projectile on rayIndex (0..4) using 600p offsets @ 0x1bf7bb0..0x1bf7bc0,
  // FireHeight (+0x1c8), base ray velocity @ 0x1bf7f40..0x1bf7f60, and XVelocityOverride (+0x34) magnitude normalization.
  const { fx, fy } = cppComputePlantFootPx(board, p, null, null);
  const { bpxX, bpxY } = cppGetStarFruitLayout(board);
  const ray = STARFRUIT_RAYS_600P[rayIndex];
  if (!ray || !board || !p || typeof board._makeProjectileFromPlant !== "function") return null;

  const actIdx = isPlantFood ? 1 : 0;
  const actObj = (prof && prof.actions && prof.actions[actIdx]) || (p.actions && p.actions[actIdx]) || null;
  const baseSpec = isPlantFood
    ? ((actObj && actObj.projSpec) || p.pfProjectileSpec || p.projectileSpec)
    : ((actObj && actObj.projSpec) || p.projectileSpec);

  const scale = Number(p.baseScale || 1.0);
  const fireHBu = Number((props && props.FireHeight) ?? (prof && prof.fireHeight) ?? p.fireHeight ?? 0.0) * scale;

  let bvx = ray[2];
  let bvy = ray[3];
  const xVelOvr = isPlantFood
    ? Number((actObj && actObj.XVelocityOverride) || 0.0)
    : Number((actObj && (actObj.XVelocity ?? actObj.XVelocityOverride)) || 0.0);
  if (xVelOvr !== 0.0) {
    // sub_ed65c8: scales 3D velocity vector so |v| == XVelocityOverride (e.g. PLANTLEVELS.json starfruit ActionXVelocity = 120)
    const mag = Math.hypot(bvx, bvy) || 1.0;
    const ratio = Math.abs(xVelOvr) / mag;
    bvx *= ratio;
    bvy *= ratio;
  }

  let sx = fx + ray[0] * scale * bpxX;
  let groundY = fy + ray[1] * scale * bpxY;
  let zHeightPx = Math.max(0.0, fireHBu * bpxY);

  if (isPlantFood) {
    // PlantStarFruit::vfunc_38 (0xed6a24): positional wobble 5.0f * sinf(10.0f * volleyIdx)
    const wobBu = 5.0 * Math.sin(10.0 * Number(volleyIdx || 0));
    sx += wobBu * bpxX;
    groundY += wobBu * bpxY;
    zHeightPx = Math.max(0.0, zHeightPx - wobBu * bpxY);
    // PlantStarFruit::vfunc_38 (0xed6a24) -> sub_14ceebc (0x14ceebc): MT19937 uniform [1.0, 1.7] velocity scale
    const velScale = 1.0 + Math.random() * 0.7;
    bvx *= velScale;
    bvy *= velScale;
  }

  const sy = groundY - zHeightPx;
  const vx = bvx * bpxX;
  const vy = bvy * bpxY;

  const pfDmg = isPlantFood
    ? Number(
      (prof && prof.floatStats && (prof.floatStats.ActionDamagePlantfood ?? prof.floatStats.ActionDamagePF)) ??
      p.pfDamage ??
      (baseSpec && baseSpec.baseDamage) ??
      100
    )
    : 0;

  const customSpec = baseSpec
    ? Object.assign({}, baseSpec, {
      _groundY: groundY,
      _zHeight: zHeightPx,
      ...(isPlantFood ? { _isPfShot: true, baseDamage: pfDmg > 0 ? pfDmg : baseSpec.baseDamage } : {}),
    })
    : null;

  const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, vx, vy, 1.0, customSpec);
  if (!pr) return null;
  pr.groundY = groundY;
  pr.zHeight = zHeightPx;
  pr.zHeightPx = zHeightPx;
  pr.multiRowDiag = true;
  pr._hasExplicitCFlags = Boolean(baseSpec);
  if (isPlantFood) {
    pr._isPfShot = true;
    if (pfDmg > 0) pr.dmg = pfDmg;
    if (baseSpec && baseSpec.pierces !== false) pr.pierce = true;
  }
  if (Array.isArray(board.projectiles)) {
    board.projectiles.push(pr);
  }
  return pr;
}

export class PlantStarFruit extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2462b28",
    virtualSlotCount: 121,
    rttiChain: ["PlantStarFruit", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["starfruit", "custom_starfruit"],
    referencedClipsAndEvents: ["Play_Plant_StarFruit_Attack", "plantfood", "plantfood_off", "plantfood_on"],
  });

  constructor(plantEntity, className = "PlantStarFruit") {
    super(plantEntity, className);
    this.m_pfVolleyRate = 0.0;
    this.m_pfStartTime = 0.0;
    this.m_pfSpawnedVolleys = 0;
    this.m_pfTargetVolleys = 20;
    this._pfActivationId = 0;
  }

  // PlantStarFruit::vfunc_18 @ 0xed62f0
  onPlantDying(board = null, pArg = null, footX = null, footY = null, prof = null) {
    // 0xed62f0: if !PlantFramework::vfunc_39 (not in Plant Food), plays "Play_Plant_StarFruit_Attack" via
    // sub_10b0608 (0x10b0608) and spawns 5 StarFruitShot projectiles across rays 0..4 via sub_ed65c8 (0xed65c8).
    const p = pArg || cppResolveStarFruitPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    if (Number(p.pfTimer || 0) > 0) {
      return 0;
    }

    const resolvedProf = cppResolveStarFruitProfile(b, p, prof);
    const props = cppResolveStarFruitProps(b, p, resolvedProf, null);
    const hasZ = this.findWeaponTargets(b, p, footX, footY, resolvedProf);
    const hasG = this.executeWeaponActions(b, p, footX, footY, resolvedProf);
    if (!hasZ && !hasG) {
      return 0;
    }

    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_StarFruit_Attack");
    }

    let lastProj = null;
    for (let r = 0; r < 5; r++) {
      lastProj = cppSpawnStarFruitRayProjectile(b, p, resolvedProf, props, r, false, 0) || lastProj;
    }
    return lastProj ? 1 : 0;
  }

  // PlantStarFruit::vfunc_21 @ 0xed7768
  findWeaponTargets(board = null, pArg = null, footX = null, footY = null, prof = null) {
    // 0xed7768: invokes sub_ed6eb4(this, 67) to find the first enemy Zombie along any of the 5 StarFruit rays
    const p = pArg || cppResolveStarFruitPlant(this);
    const b = board || (p && p.m_board) || null;
    return cppScanStarFruitCorridors(b, p, footX, footY, prof, 67);
  }

  // PlantStarFruit::vfunc_24 @ 0xed6e14
  executeWeaponActions(board = null, pArg = null, footX = null, footY = null, prof = null) {
    // 0xed6e14: invokes sub_ed6eb4(this, 73) to find the first destructible GridItem along any of the 5 StarFruit rays
    const p = pArg || cppResolveStarFruitPlant(this);
    const b = board || (p && p.m_board) || null;
    return cppScanStarFruitCorridors(b, p, footX, footY, prof, 73);
  }

  // PlantStarFruit::vfunc_38 @ 0xed6a24
  fireAttack(board = null, ctx = null) {
    // 0xed6a24: computes due Plant Food volleys min(i32_1c - i32_18, (int)((m_curTime - f32_14) * f32_10) - i32_18),
    // sets active weapon index = 1 (StarFruitGiantShot), spawns rays 0..4 via sub_ed65c8 with 5.0f * sinf(10.0f * k)
    // positional wobble and MT19937 U(1.0, 1.7) velocity multiplier (sub_14ceebc @ 0x14ceebc).
    const p = (ctx && ctx.p) || cppResolveStarFruitPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || p.hp <= 0 || !Array.isArray(b.plants) || !b.plants.includes(p)) return 0;
    if (ctx && ctx.activationId && ctx.activationId !== this._pfActivationId) return 0;

    const curTime = Number(b.time || 0.0);
    const elapsed = curTime - this.m_pfStartTime;
    if (elapsed < -1e-5) return 0;

    const remTotal = this.m_pfTargetVolleys - this.m_pfSpawnedVolleys;
    if (remTotal <= 0) return 0;

    const targetCompleted = Math.trunc(Math.max(0.0, elapsed) * this.m_pfVolleyRate + 1e-3);
    const due = Math.min(remTotal, Math.max(0, targetCompleted - this.m_pfSpawnedVolleys));
    if (due < 1) return 0;

    const resolvedProf = cppResolveStarFruitProfile(b, p, ctx && ctx.prof);
    const props = cppResolveStarFruitProps(b, p, resolvedProf, ctx && ctx.tierProps);
    let spawnedCount = 0;
    for (let v = 0; v < due; v++) {
      const k = this.m_pfSpawnedVolleys;
      for (let r = 0; r < 5; r++) {
        if (cppSpawnStarFruitRayProjectile(b, p, resolvedProf, props, r, true, k)) {
          spawnedCount += 1;
        }
      }
      this.m_pfSpawnedVolleys = k + 1;
    }
    return spawnedCount;
  }

  // PlantStarFruit::vfunc_40 @ 0xed6074
  isInstantOrSingleUsePlant() {
    // 0xed6074: returns constant 1 (PlantStarFruit accepts Plant Food activation)
    return 1;
  }

  // PlantStarFruit::vfunc_41 @ 0xed607c
  activatePlantFood(board = null, ctx = {}) {
    // 0xed607c: delegates to PlantFramework::vfunc_41 (0x7c8834: plantfood_on -> plantfood -> plantfood_off),
    // computes f32_10 = PlantFoodProjectileCount / PlantFoodDurationSeconds (20 / 6.0), sets f32_14 = m_curTime,
    // i32_18 = 0, i32_1c = PlantFoodProjectileCount (+0x1c4 = 20).
    const p = (ctx && ctx.p) || cppResolveStarFruitPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const resolvedProf = cppResolveStarFruitProfile(b, p, ctx && ctx.prof);
    const props = cppResolveStarFruitProps(b, p, resolvedProf, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    const pfDur = Math.max(1.0, Number(props.PlantFoodDurationSeconds ?? p.pfDuration ?? 6.0));
    const shotTotal = Math.max(1, Math.trunc(Number(props.PlantFoodProjectileCount ?? p.pfProjectileCount ?? 20)));

    const has3Phase = Boolean(pam && pam.clips && pam.clips.plantfood_on && pam.clips.plantfood && pam.clips.plantfood_off);
    const onDur = (has3Phase && rigApi && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_on", 12.0 / 30.0)
      : 0.0;
    const offDur = (has3Phase && rigApi && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_off", 9.0 / 30.0)
      : 0.0;

    if (has3Phase) {
      p._threePhasePfSeq = {
        onClip: "plantfood_on",
        midClip: "plantfood",
        offClip: "plantfood_off",
        onDur,
        offDur,
      };
    }
    p.pfTimer = onDur + pfDur + offDur;
    p.pfElapsed = 0;
    p.pendingShotTimer = -1;
    if (Array.isArray(p.pendingBurstQueue)) {
      p.pendingBurstQueue.length = 0;
    }

    const stepSec = pfDur / shotTotal;
    const curTime = Number(b.time || 0.0);
    this.m_pfVolleyRate = shotTotal / pfDur;
    this.m_pfStartTime = curTime + onDur - stepSec;
    this.m_pfSpawnedVolleys = 0;
    this.m_pfTargetVolleys = shotTotal;
    this._pfActivationId = Number(this._pfActivationId || 0) + 1;
    const activationId = this._pfActivationId;

    if (Array.isArray(b.pendingAmbushActions)) {
      for (let k = 0; k < shotTotal; k++) {
        const delaySec = onDur + k * stepSec;
        b.pendingAmbushActions.push({
          rem: delaySec,
          fn: () => this.fireAttack(b, { p, prof: resolvedProf, tierProps: props, activationId }),
        });
      }
    }
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantStarFruit } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
