/**
 * Collision2D.mjs
 * 2D Collision & Trajectory Math — Segment-box intersection, collision mask bitfields, ground-plane raycasts, circle-rect tests, and lobbed launch arcs.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "./ViewportState.mjs";
import { ensureUpdateCaches, getZombieMeta, laneWideGridSpan } from "./UpdateCaches.mjs";
import { evalRestrictionSet, hasCI } from "./RtidHelpers.mjs";

export function segHitsBox2D(x0, y0, x1, y1, minX, minY, maxX, maxY) {
  let t0 = 0.0;
  let t1 = 1.0;
  const dx = x1 - x0;
  const dy = y1 - y0;
  const checks = [
    [-dx, x0 - minX],
    [dx, maxX - x0],
    [-dy, y0 - minY],
    [dy, maxY - y0],
  ];
  for (let ci = 0; ci < checks.length; ci++) {
    const pVal = checks[ci][0];
    const qVal = checks[ci][1];
    if (Math.abs(pVal) < 1e-6) {
      if (qVal < 0) return false;
    } else {
      const r = qVal / pVal;
      if (pVal < 0) {
        if (r > t1) return false;
        if (r > t0) t0 = r;
      } else {
        if (r < t0) return false;
        if (r < t1) t1 = r;
      }
    }
  }
  return t0 <= t1;
}

export function parseCollisionMask(sim, cFlags, hasExplicitSpec = false) {
  if (!Array.isArray(cFlags)) {
    return {
      collideNone: false,
      allowGroundZ: true,
      allowFlyingZ: true,
      allowDyingZ: false,
      allowOffscreenZ: false,
      allowGrid: true,
      allowGroundPlants: false,
      allowLowPlants: false,
      allowNormalPlants: false,
      allowTallPlants: false,
      onlyTallPlants: false,
      allowGroundImpact: false,
    };
  }
  if (cFlags.length === 0) {
    if (hasExplicitSpec) {
      return {
        collideNone: true,
        allowGroundZ: false,
        allowFlyingZ: false,
        allowDyingZ: false,
        allowOffscreenZ: false,
        allowGrid: false,
        allowGroundPlants: false,
        allowLowPlants: false,
        allowNormalPlants: false,
        allowTallPlants: false,
        onlyTallPlants: false,
        allowGroundImpact: false,
      };
    }
    return {
      collideNone: false,
      allowGroundZ: true,
      allowFlyingZ: true,
      allowDyingZ: false,
      allowOffscreenZ: false,
      allowGrid: true,
      allowGroundPlants: false,
      allowLowPlants: false,
      allowNormalPlants: false,
      allowTallPlants: false,
      onlyTallPlants: false,
      allowGroundImpact: false,
    };
  }
  if (hasCI(cFlags, "none")) {
    return {
      collideNone: true,
      allowGroundZ: false,
      allowFlyingZ: false,
      allowDyingZ: false,
      allowOffscreenZ: false,
      allowGrid: false,
      allowGroundPlants: false,
      allowLowPlants: false,
      allowNormalPlants: false,
      allowTallPlants: false,
      onlyTallPlants: false,
      allowGroundImpact: false,
    };
  }
  const allZ = hasCI(cFlags, "all_zombies") || hasCI(cFlags, "everything");
  const anyPlants = hasCI(cFlags, "plants") || hasCI(cFlags, "everything");
  const hasLowP = hasCI(cFlags, "low_plants");
  const hasNormP = hasCI(cFlags, "normal_plants");
  const hasTallP = hasCI(cFlags, "tall_plants");
  return {
    collideNone: false,
    allowGroundZ: allZ || hasCI(cFlags, "ground_zombies"),
    allowFlyingZ: allZ || hasCI(cFlags, "off_ground_zombies") || hasCI(cFlags, "flying_zombies"),
    allowDyingZ: hasCI(cFlags, "dying_zombies"),
    allowOffscreenZ: hasCI(cFlags, "offscreen_zombies"),
    allowGrid: hasCI(cFlags, "griditems") || hasCI(cFlags, "everything"),
    allowGroundPlants: anyPlants,
    allowLowPlants: anyPlants || hasLowP,
    allowNormalPlants: anyPlants || hasNormP,
    allowTallPlants: anyPlants || hasTallP,
    onlyTallPlants: !anyPlants && !hasNormP && !hasLowP && hasTallP,
    allowGroundImpact: hasCI(cFlags, "ground"),
  };
}

export function pickImpactClip(sim, pr, caches = null) {
  if (!pr) return "animation";
  if (pr._tempImpactClip) return String(pr._tempImpactClip);
  if (pr.impactClip && (pr.impactClip !== "animation" || pr.ownerPlant || pr.tier)) {
    return String(pr.impactClip);
  }
  let clips = Array.isArray(pr.impactClips) && pr.impactClips.length > 0
    ? pr.impactClips
    : (pr.projSpecRef && Array.isArray(pr.projSpecRef.impactClips) && pr.projSpecRef.impactClips.length > 0
      ? pr.projSpecRef.impactClips
      : null);
  if (!clips && pr.projAlias) {
    const useCaches = caches || ensureUpdateCaches(sim);
    const rec = useCaches.projByAlias.get(String(pr.projAlias).toLowerCase());
    if (rec && rec.fields && Array.isArray(rec.fields.ImpactPAMAnimationToPlay) && rec.fields.ImpactPAMAnimationToPlay.length > 0) {
      clips = rec.fields.ImpactPAMAnimationToPlay;
    }
  }
  if (clips && clips.length > 1) {
    const tierVal = Number((pr.ownerPlant && pr.ownerPlant.tier) || pr.tier || 1);
    const tierIdx = clamp(tierVal - 1, 0, clips.length - 1);
    const picked = clips[tierIdx] || clips[0];
    if (picked) return String(picked);
  }
  if (clips && clips.length === 1 && clips[0]) {
    return String(clips[0]);
  }
  return pr.impactClip || "animation";
}

export function rayHitsGroundPlane2D(sim, sx, groundSy, vx, vy, collisionFlags = null, hasExplicitSpec = true) {
  const { BOARD_TO_PX, CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, PLANT_CELL_Y, ROWS } = syncSharedViewport();
  const spd = Math.hypot(vx || 0, vy || 0);
  if (spd < 1e-3) return false;
  const mask = parseCollisionMask(sim, collisionFlags, hasExplicitSpec);
  if (mask.collideNone) return false;
  const ux = vx / spd;
  const uy = vy / spd;
  const ex = sx + ux * 1800;
  const ey = groundSy + uy * 1800;
  const bpxY = CELL_H / 76.0;
  const maxRightX = mask.allowOffscreenZ ? (LAWN_X + (COLS + 3) * CELL_W) : (LAWN_X + COLS * CELL_W + 48);
  const minLeftX = LAWN_X - 48;

  if (mask.allowGroundZ || mask.allowFlyingZ) {
    for (let zi = 0; zi < sim.zombies.length; zi++) {
      const z = sim.zombies[zi];
      if (!z || z.isUnderDancerPiano || z.hypnotized || z.mowedDown || z.hp <= 0) continue;
      if (z.bleedingOut && !mask.allowDyingZ) continue;
      if (z.row < 0 || z.row >= ROWS || z.x > maxRightX || z.x < minLeftX) continue;
      const isFly = Boolean(z.flying || z.isSpawnedFlying);
      if (isFly && !mask.allowFlyingZ) continue;
      if (!isFly && !mask.allowGroundZ) continue;

      const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
      // BoardEntity::GetGridRect (0x628308): a boss stands on its bottom row and covers GridExtents.mY rows up from it
      const zRowBot = z.isZombossMech ? Math.round(zVisRow) : zVisRow;
      const zRowTop = z.isZombossMech ? Math.max(0, zRowBot + 1 - Math.max(1, z.zombossRowSpan || 2)) : zVisRow;
      // Ground hellbird (HitRect.mY = 135) sits below straight-shooter ray height; submerged ZombieBeachSnorkel honors TargetByIncludelist (0xace620)
      if (!isFly && Math.abs(vy || 0) < 1e-3 && Number(z.hitRect && z.hitRect.mY) >= 120) continue;
      if (!isFly && (z.isSnorkel || (Array.isArray(z.classChain) && z.classChain.includes("ZombieBeachSnorkel")))) {
        // ZombieBeachSnorkel::vfunc_93 (0xace7b0) & sub_ace620 (0xace620): submerged Snorkel targetability via TargetByIncludelist
        if (typeof z.isImmuneToPlantEffect === "function") {
          if (sim._activeTargetingPlantId && !z.isImmuneToPlantEffect(sim._activeTargetingPlantId, sim)) continue;
        } else if (!z.eating && sim.tideCol < COLS && z.x >= LAWN_X + sim.tideCol * CELL_W + 14) {
          const zmSn = getZombieMeta(sim, z);
          const tInc = zmSn && zmSn.props && zmSn.props.TargetByIncludelist;
          const actPid = sim._activeTargetingPlantId ? String(sim._activeTargetingPlantId).toLowerCase() : "";
          if (!actPid || !(tInc && evalRestrictionSet(sim, tInc, [actPid]))) continue;
        }
      }
      const zHitB = sim._getZombieCollisionRectBoard(z);
      if (zHitB.mWidth <= 0 || zHitB.mHeight <= 0) continue;
      const topFootY = LAWN_Y + (zRowTop + PLANT_CELL_Y) * CELL_H;
      const botFootY = LAWN_Y + (zRowBot + PLANT_CELL_Y) * CELL_H;
      const padPx = 12 * BOARD_TO_PX;
      const zLeftPx = sim._boardToScreenX(zHitB.mX) - padPx;
      const zRightPx = sim._boardToScreenX(zHitB.mX + zHitB.mWidth) + padPx;
      const hy = ((z.isGarg ? 28 : 22) + 10) * bpxY;
      if (segHitsBox2D(sx, groundSy, ex, ey, zLeftPx, topFootY - hy, zRightPx, botFootY + hy)) {
        return true;
      }
    }
  }

  if (mask.allowGrid) {
    for (let gi = 0; gi < sim.gridItems.length; gi++) {
      const g = sim.gridItems[gi];
      if (!g || !g.destructible || g.hasDirectHitRect === false || g.hp <= 0) continue;
      const wide = laneWideGridSpan(sim, g);
      const gx = wide
        ? clamp(sx, sim._boardToScreenX(wide[0]), sim._boardToScreenX(wide[1]))
        : (g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W));
      const gGroundY = LAWN_Y + (g.row + PLANT_CELL_Y) * CELL_H;
      const hyGrid = 24 * bpxY;
      if (segHitsBox2D(sx, groundSy, ex, ey, gx - 28, gGroundY - hyGrid, gx + 28, gGroundY + hyGrid)) {
        return true;
      }
    }
  }
  return false;
}

export function circleIntersectsRectBoard(cx, cy, rad, rx, ry, rw, rh) {
  const nearX = clamp(cx, rx, rx + Math.max(0, rw));
  const nearY = clamp(cy, ry, ry + Math.max(0, rh));
  const dx = cx - nearX;
  const dy = cy - nearY;
  return (dx * dx + dy * dy) <= (rad * rad);
}

// Exact ZombieTosserSubSystem::sub_69f8b4 (0x69f8b4) 3D ballistic launch kinematics:
// denom = 0.5*T - 0.125*T^2, s1 = min(apex - endZ, apex - startZ), az = -s1 / denom, vz0 = (endZ - startZ)/T - 0.5*az*T
export function makeTosserLaunchArc(startX, endX, startZBu, endZBu, apexBu, durSec, startRow = null, endRow = null) {
  const T = Math.max(0.2, Number(durSec || 1.0));
  const z0 = Math.max(0, Number(startZBu || 0));
  const z1 = Math.max(0, Number(endZBu || 0));
  const apex = Math.max(Math.max(z0, z1) + 24.0, Number(apexBu || 250));
  const s1 = Math.min(apex - z1, apex - z0);
  const denom = Math.max(0.05, 0.5 * T - 0.125 * T * T);
  const azBoard = -s1 / denom;
  const vz0Board = (z1 - z0) / T - 0.5 * azBoard * T;
  const arc = {
    startX,
    endX,
    startZBoard: z0,
    endZBoard: z1,
    vz0Board,
    azBoard,
    useTosserPhysics: true,
    elapsed: 0,
    dur: T,
  };
  if (typeof startRow === "number" && typeof endRow === "number") {
    arc.startRow = startRow;
    arc.endRow = endRow;
  }
  return arc;
}

// A tossed zombie gets condition 11 (sub_69f8b4), and Zombie::vfunc_71 (0xb18758) does nothing with it: the zombie keeps the
// clip it was playing. Only the ZombieImp classes start a flight clip. Without this the clip picker takes any "fly" / "drop"
// clip of the PAM, such as the Pterodactyl "drop" of the dino zombies, which is drawn facing right.
export function keepClipWhileTossed(z, arc, clip = "walk") {
  const isImp = Array.isArray(z.classChain) && z.classChain.includes("ZombieImp");
  if (arc && !isImp) arc.clip = clip;
  return arc;
}
