/**
 * PlantAbilitiesSystem.mjs
 * Plant Abilities & Interactions — Warming checks, Thyme Warp, Potato Mine swell, Stallia, Stunion, Gumnut, Spring Bean, multi-directional 2D firing, Torchwood death lane fire, plant squishing, and plant relocation.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../shared/ViewportState.mjs";
import { getGridMeta, getPlantMeta, getPlantTierProps, getZombieMeta } from "../data/UpdateCaches.mjs";
import { rayHitsGroundPlane2D } from "../math/Collision2D.mjs";
import { evalRestrictionSet, hasExact } from "../math/RtidHelpers.mjs";
import { triggerObjectiveFail } from "./ChallengeSystem.mjs";

export function isWarmPlantEntity(sim, p) {
  if (!p) return false;
  if (typeof sim._isWarmPlant === "function" && sim._isWarmPlant(p.id)) return true;
  const pm = getPlantMeta(sim, p);
  if (!pm) return false;
  if (pm.hasWarmPower) {
    const wRec = pm.warmPower && pm.warmPower.record;
    const wRad = Number((wRec && wRec.fields && wRec.fields.WarmingRadius && wRec.fields.WarmingRadius.RadiusInGridSquareWidths) ?? 1);
    if (wRad > 0) return true;
  }
  return false;
}

// PlantThymeWarp sub_e38218 / sub_e388e4 -> sub_e389c0 (0xe389c0): one-shot "warp_out" / "warp_in" Effect_PopAnim owned
// by the zombie (drawn by _h5_drawThymeWarpFx right behind the zombie body, not in the splat layer)
export function startThymeWarpFx(sim, z, clip) {
  if (!z) return;
  const pamId = z.isGarg ? "POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP" : "POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP";
  const pam = sim._getPam("popanim", pamId);
  const rig = globalThis.SolsticeAnimRig;
  const dur = (rig && pam && rig.getClipDuration) ? rig.getClipDuration(pam, clip, 35.0 / 30.0) : 35.0 / 30.0;
  z._thymeWarpFx = { pam: pamId, clip, elapsed: 0, dur: Math.max(0.05, dur) };
}

export function startPotatoMineSwell(sim, p) {
  if (!p || p._mineSwellState) return;
  // Armed/swelling Potato Mine & Primal Potato Mine are non-blocking: zombies walk freely right through during the 17f swell!
  p.invulnerable = true;
  p._ccSkipBlendOnce = true;
  p._mineSwellState = {
    elapsed: 0,
    dur: 17.0 / 30.0,
  };
  const lowIdPm = String(p.id || "").toLowerCase();
  if (typeof sim._playSfx === "function" && lowIdPm.includes("primal")) {
    sim._playSfx("Play_Plant_PrimalPotatoMine_Attack_Start");
  }
}

export function triggerStalliaAttack(sim, p) {
  if (!p || p._stalliaTriggered) return;
  if (p.m_framework && typeof p.m_framework.onWeaponProjectileSpawned === "function") {
    // PlantStallia::vfunc_85 @ 0xe85820 -> PlantStallia::vfunc_81 @ 0xe856d0
    p.m_framework.onWeaponProjectileSpawned({ x: 0, row: Number(p.row || 0), classChain: ["Zombie"] }, 1, sim);
    return;
  }
  const pamSt = sim._getPam("plant", p.id);
  const rigSt = globalThis.SolsticeAnimRig;
  const durSt = (rigSt && pamSt && rigSt.getClipDuration) ? rigSt.getClipDuration(pamSt, "attack", 1.60) : 1.60;
  let evtSecSt = 0.40;
  if (rigSt && pamSt && typeof rigSt.getClipCommandEvents === "function") {
    const evsSt = rigSt.getClipCommandEvents(pamSt, "attack", p) || [];
    const frEv = evsSt.find((e) => e && String(e.cmd || "").toLowerCase() === "freeze");
    if (frEv && Number(frEv.timeSec) > 0) evtSecSt = Number(frEv.timeSec);
  }
  p._stalliaTriggered = true;
  p._stalliaFired = false;
  p._stalliaElapsed = 0;
  p._stalliaRem = Math.max(0.2, durSt);
  p._stalliaFireAtRem = Math.max(0, durSt - evtSecSt);
}

export function triggerStunionAttack(sim, p) {
  if (!p || p._stunionTriggered) return;
  const pamSu = sim._getPam("plant", p.id);
  const rigSu = globalThis.SolsticeAnimRig;
  const durSu = (rigSu && pamSu && rigSu.getClipDuration) ? rigSu.getClipDuration(pamSu, "attack", 3.1667) : 3.1667;
  let fireSecSu = Math.min(1.0, durSu * 0.4);
  let hideShadowSecSu = Math.min(2.7, durSu * 0.85);
  if (rigSu && pamSu && typeof rigSu.getClipCommandEvents === "function") {
    const evsSu = rigSu.getClipCommandEvents(pamSu, "attack", p) || [];
    const actEv = evsSu.find((e) => {
      const cLow = String((e && e.cmd) || "").toLowerCase();
      return cLow === "use_special" || cLow === "use_action";
    });
    if (actEv && Number(actEv.timeSec) >= 0) fireSecSu = Number(actEv.timeSec);
    const shEv = evsSu.find((e) => e && String(e.cmd || "").toLowerCase() === "hide_shadow");
    if (shEv && Number(shEv.timeSec) >= 0) hideShadowSecSu = Number(shEv.timeSec);
  }
  p._stunionTriggered = true;
  p._stunionFired = false;
  p._stunionElapsed = 0;
  p._stunionRem = Math.max(0.2, durSu);
  p._stunionFireAtElapsed = Math.max(0, fireSecSu);
  p._stunionHideShadowAt = Math.max(0, hideShadowSecSu);
}

export function computeGumnutBarrierHp(sim, p, targetZ, pProps = null, prof = null) {
  const props = pProps || getPlantTierProps(sim, p) || {};
  const suf = (prof && prof.suffixStats) || {};
  const baseGum = Number(suf.BaseGumHealth ?? props.BaseGumHealth ?? 0);
  const pctGum = Number(suf.ZombieGumHealthPercent ?? props.ZombieGumHealthPercent ?? 100);
  const zTotalMaxHp = targetZ
    ? Math.max(190, Number(targetZ.maxHp || 190) + Number(targetZ.maxArmorHp || 0) + Number(targetZ.maxHelmHp || 0))
    : 190;
  return Math.max(100, Math.round(baseGum + zTotalMaxHp * (pctGum / 100.0)));
}

export function rankGumnutCandidates(sim, p, list, pProps = null) {
  const { CELL_W, LAWN_X } = syncSharedViewport();
  if (!Array.isArray(list) || list.length <= 1) return list || [];
  const props = pProps || getPlantTierProps(sim, p) || {};
  const buckets = (props.TargetPriorityBuckets && Array.isArray(props.TargetPriorityBuckets.Buckets))
    ? props.TargetPriorityBuckets.Buckets
    : [];
  const footX = p ? (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) : LAWN_X;
  const getBucketRank = (z) => {
    const zm = getZombieMeta(sim, z);
    const zChain = (zm && zm.classChain) || z.classChain || [];
    for (let bi = 0; bi < buckets.length; bi++) {
      if (evalRestrictionSet(sim, buckets[bi], [z.id, z.typeName], zChain)) {
        return bi;
      }
    }
    return buckets.length;
  };
  return list.slice().sort((a, b) => {
    const aGummed = (a.gumHp || 0) > 0 ? 1 : 0;
    const bGummed = (b.gumHp || 0) > 0 ? 1 : 0;
    if (aGummed !== bGummed) return aGummed - bGummed;
    const brA = getBucketRank(a);
    const brB = getBucketRank(b);
    if (brA !== brB) return brA - brB;
    const hpA = Number(a.maxHp || 190) + Number(a.maxArmorHp || 0);
    const hpB = Number(b.maxHp || 190) + Number(b.maxArmorHp || 0);
    if (Math.abs(hpB - hpA) > 1) return hpB - hpA;
    return Math.abs(a.x - footX) - Math.abs(b.x - footX);
  });
}

export function triggerGumnutAttack(sim, p) {
  if (!p || p._gumnutTriggered) return;
  const pamGm = sim._getPam("plant", p.id);
  const rigGm = globalThis.SolsticeAnimRig;
  const durGm = (rigGm && pamGm && rigGm.getClipDuration) ? rigGm.getClipDuration(pamGm, "attack", 2.3667) : 2.3667;
  let fireSecGm = Math.min(1.40, durGm * 0.6);
  if (rigGm && pamGm && typeof rigGm.getClipCommandEvents === "function") {
    const evsGm = rigGm.getClipCommandEvents(pamGm, "attack", p) || [];
    const actEv = evsGm.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
    if (actEv && Number(actEv.timeSec) >= 0) fireSecGm = Number(actEv.timeSec);
  }
  p._gumnutTriggered = true;
  p._gumnutFired = false;
  p._gumnutElapsed = 0;
  p._gumnutRem = Math.max(0.15, durGm);
  p._gumnutFireAtElapsed = Math.max(0, fireSecGm);
}

export function isValidSpringbeanTarget(p, z, isStrong = false) {
  const { ROWS } = syncSharedViewport();
  if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) return false;
  if (z.flying || z.isSpawnedFlying || (z.isStiltwalker && !z.stiltsLost) || z.isBoss || z.isZombossMech || z.isGeneralActor) return false;
  if (z.isStatueObstacle && typeof z.canBePlantTossed === "function" && !z.canBePlantTossed()) return false;
  if (z.isGumObstacle || z.isStatueObstacle || z.isStationaryActor) return false;
  if (isStrong ? (z.canBePlantTossedStrong === false) : (z.canBePlantTossedWeak === false)) return false;
  if (z.launchArc || z.row < 0 || z.row >= ROWS) return false;
  return true;
}

export function hasSpringbeanTriggerTarget(sim, p, pProps = null) {
  const props = pProps || getPlantTierProps(sim, p) || {};
  const prox = props.RectZombieProximity || { mX: -60, mY: -90, mWidth: 135, mHeight: 130 };
  const posX = p.worldX != null ? sim._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const posY = 222.0 + effRow * 76.0;
  const proxBoard = {
    mX: Math.trunc(posX + Number(prox.mX ?? -60)),
    mY: Math.trunc(posY + Number(prox.mY ?? -90)),
    mWidth: Number(prox.mWidth ?? 135) | 0,
    mHeight: Number(prox.mHeight ?? 130) | 0,
  };
  return sim.zombies.some((z) => {
    if (z.row !== p.row || !isValidSpringbeanTarget(p, z, false)) return false;
    const zHit = sim._getZombieCollisionRectBoard(z);
    if (sim._rectsOverlapStrictBoard(proxBoard, zHit)) return true;
    const zAtk = sim._getZombieAttackRectBoard(z);
    return sim._rectsOverlapStrictBoard(proxBoard, zAtk);
  });
}

export function findSpringbeanContactZombies(sim, p) {
  const act0 = (p.actions && p.actions[0]) || {};
  const trig = act0.RectTriggerRange || { mX: -30, mY: -50, mWidth: 60, mHeight: 60 };
  const posX = p.worldX != null ? sim._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const posY = 222.0 + effRow * 76.0;
  const trigBoard = {
    mX: Math.trunc(posX + Number(trig.mX ?? -30)),
    mY: Math.trunc(posY + Number(trig.mY ?? -50)),
    mWidth: Number(trig.mWidth ?? 60) | 0,
    mHeight: Number(trig.mHeight ?? 60) | 0,
  };
  const pRectBoard = sim._getPlantCollisionRectBoard(p);
  const hits = [];
  for (let zi = 0; zi < sim.zombies.length; zi++) {
    const z = sim.zombies[zi];
    if (z.row !== p.row || !isValidSpringbeanTarget(p, z, false)) continue;
    const zHit = sim._getZombieCollisionRectBoard(z);
    const zAtk = sim._getZombieAttackRectBoard(z);
    if (
      sim._rectsOverlapStrictBoard(trigBoard, zHit) ||
      sim._rectsOverlapStrictBoard(trigBoard, zAtk) ||
      sim._rectsOverlapStrictBoard(pRectBoard, zAtk)
    ) {
      hits.push(z);
    }
  }
  return hits;
}

export function findSpringbeanContactZombie(sim, p) {
  const { CELL_W, LAWN_X } = syncSharedViewport();
  const hits = findSpringbeanContactZombies(sim, p);
  if (!hits.length) return null;
  const sx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
  hits.sort((a, b) => Math.abs(a.x - sx) - Math.abs(b.x - sx));
  return hits[0];
}

export function bounceZombieWithSpringbean(sim, p, z, pProps, isStrong = false) {
  const { BOARD_TO_PX, CELL_H, CELL_W, COLS, LAWN_X, ROWS } = syncSharedViewport();
  if (!p || !z || !isValidSpringbeanTarget(p, z, isStrong)) return;
  const act0 = (p.actions && p.actions[0]) || {};
  const sbDmg = Number(act0.Damage ?? 1);
  if (sbDmg > 0) {
    sim._damageZombie(z, sbDmg, true, [], false, {});
  }
  if (z.hp <= 0) return;

  const kbOffBoard = Number(pProps.KnockbackOffset ?? 220);
  let kbHeightBoard = Number(pProps.KnockbackHeight ?? 50);
  const kbTimeSec = Math.max(0.15, Number(pProps.KnockbackTime ?? 1.0));

  const stageMod = sim.catalog && sim.catalog.levelModules && sim.catalog.levelModules[sim.stageId];
  const hasPlankPit = Boolean(stageMod && Array.isArray(stageMod.classChain) && stageMod.classChain.includes("PirateStageProperties"));
  const zRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
  const zCol = Math.floor((z.x - LAWN_X) / CELL_W);

  let dstX = clamp(z.x + kbOffBoard * BOARD_TO_PX, LAWN_X, LAWN_X + (COLS + 0.35) * CELL_W);
  let dstRow = zRow;

  if (hasPlankPit) {
    const waterOffsets = [[0, -1], [0, 1], [1, -1], [1, 1]];
    for (let oi = 0; oi < waterOffsets.length; oi++) {
      const dc = waterOffsets[oi][0];
      const dr = waterOffsets[oi][1];
      const candCol = zCol + dc;
      const candRow = zRow + dr;
      if (candRow < 0 || candRow >= ROWS || candCol < 5 || candCol >= COLS) continue;
      if (!(sim.plankRows || []).includes(candRow)) {
        dstRow = candRow;
        const cellCenterX = LAWN_X + (candCol + 0.5) * CELL_W;
        dstX = dc === 0 ? (cellCenterX + (kbOffBoard * 0.5) * BOARD_TO_PX) : cellCenterX;
        if (dr !== 0) kbHeightBoard *= 1.15;
        break;
      }
    }
  }

  z.eating = false;
  z.launchArc = {
    startX: z.x,
    endX: dstX,
    startRow: typeof z.visualRow === "number" ? z.visualRow : zRow,
    endRow: dstRow,
    cTosserHeightBoard: kbHeightBoard,
    apexPx: (0.25 * kbHeightBoard * kbTimeSec) * (CELL_H / 76.0),
    elapsed: 0,
    dur: kbTimeSec,
    parabolic: true,
  };
}

export function canMultiDirPlantAttack2D(sim, p) {
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y, PLANT_CELL_Y } = syncSharedViewport();
  if (!p) return false;
  const pm = getPlantMeta(sim, p);
  const fwChain = (pm && pm.frameworkChain) || p.frameworkChain || [];
  const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W);
  const footY = LAWN_Y + (effRowPos + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
  const bpxY = CELL_H / 76.0;
  const pcat = sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const prof = (pcat && typeof sim._h2_resolvePlantTierProfile === "function")
    ? sim._h2_resolvePlantTierProfile(pcat, p.tier || 1)
    : null;

  if (hasExact(fwChain, "PlantXShot")) {
    if (p.m_framework && typeof p.m_framework.findTargets === "function") {
      return p.m_framework.findTargets(sim);
    }
    if (typeof sim._h2_getXShotQuadrantSpecs === "function") {
      const fireH = Number((prof && prof.fireHeight) ?? p.fireHeight ?? 32);
      const quads = sim._h2_getXShotQuadrantSpecs(p, footX, footY, prof);
      for (let qi = 0; qi < quads.length; qi++) {
        const qs = quads[qi];
        const groundSy = typeof qs.groundY === "number" ? qs.groundY : (qs.sy + fireH * bpxY);
        if (rayHitsGroundPlane2D(sim, qs.sx, groundSy, qs.vx, qs.vy, qs.collisionFlags, Boolean(qs.spec))) {
          return true;
        }
      }
    }
    return false;
  }

  if (hasExact(fwChain, "PlantStarFruit") && typeof sim._h2_getStarFruitRaySpecs === "function") {
    if (Array.isArray(fwChain) && fwChain[0] === "PlantStarFruit" && p.m_framework && typeof p.m_framework.findWeaponTargets === "function" && typeof p.m_framework.executeWeaponActions === "function") {
      const zTarget = p.m_framework.findWeaponTargets(sim, p, footX, footY, prof);
      const gTarget = p.m_framework.executeWeaponActions(sim, p, footX, footY, prof);
      return Boolean(zTarget || gTarget);
    }
    const fireH = Number((prof && prof.fireHeight) ?? p.fireHeight ?? 0);
    const rays = sim._h2_getStarFruitRaySpecs(p, footX, footY, prof, null);
    for (let ri = 0; ri < rays.length; ri++) {
      const rs = rays[ri];
      const groundSy = typeof rs.groundY === "number" ? rs.groundY : (rs.sy + fireH * bpxY);
      if (rayHitsGroundPlane2D(sim, rs.sx, groundSy, rs.vx, rs.vy, rs.collisionFlags, Boolean(rs.spec))) {
        return true;
      }
    }
    return false;
  }
  return sim._canPlantAttack(p);
}

export function fireMultiDirPlantAttack2D(sim, p) {
  const { BOARD_TO_PX, CELL_H, CELL_W, LAWN_X, LAWN_Y, PLANT_CELL_Y } = syncSharedViewport();
  if (!p) return false;
  const pm = getPlantMeta(sim, p);
  const fwChain = (pm && pm.frameworkChain) || p.frameworkChain || [];
  const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX != null ? p.worldX : (LAWN_X + (p.col + 0.5) * CELL_W);
  const footY = LAWN_Y + (effRowPos + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
  const bpxY = CELL_H / 76.0;
  const pcat = sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const prof = (pcat && typeof sim._h2_resolvePlantTierProfile === "function")
    ? sim._h2_resolvePlantTierProfile(pcat, p.tier || 1)
    : null;

  if (hasExact(fwChain, "PlantXShot")) {
    if (p.m_framework && typeof p.m_framework.fire === "function") {
      return p.m_framework.fire(sim, 0);
    }
    if (typeof sim._h2_getXShotQuadrantSpecs === "function") {
      const fireH = Number((prof && prof.fireHeight) ?? p.fireHeight ?? 32);
      const zLiftPx = fireH * bpxY;
      const quads = sim._h2_getXShotQuadrantSpecs(p, footX, footY, prof);
      let firedAnyQuad = false;
      const clusterSteps = [0.0, 18.0, 36.0];
      const muzzlePam = "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST";
      sim._getPam("popanim", muzzlePam);
      for (let qi = 0; qi < quads.length; qi++) {
        const qs = quads[qi];
        const groundSy = typeof qs.groundY === "number" ? qs.groundY : (qs.sy + zLiftPx);
        const qZHeight = typeof qs.zHeight === "number" ? qs.zHeight : zLiftPx;
        if (!rayHitsGroundPlane2D(sim, qs.sx, groundSy, qs.vx, qs.vy, qs.collisionFlags, Boolean(qs.spec))) {
          continue;
        }
        firedAnyQuad = true;
        const mRot = Math.atan2(qs.vy, qs.vx) - 2.3561945;
        for (let ci = 0; ci < clusterSteps.length; ci++) {
          const stepB = clusterSteps[ci];
          const oxPx = qs.dirX * stepB * BOARD_TO_PX;
          const oyPx = qs.dirY * stepB * bpxY;
          if (ci === 0) {
            sim.splats.push({
              pam: muzzlePam,
              clip: "animation",
              pamAnchor: null,
              pamAnchorInPamUnits: false,
              x: qs.sx,
              y: groundSy - qZHeight,
              rot: mRot,
              scale: 1.0,
              elapsed: 0,
              dur: 0.24,
            });
          }
          const qCustomSpec = qs.spec ? Object.assign({}, qs.spec, { _groundY: groundSy + oyPx, _zHeight: qZHeight }) : null;
          const pShot = sim._makeProjectileFromPlant(p, qs.sx + oxPx, groundSy + oyPx - qZHeight, p.row, qs.vx, qs.vy, 1.0, qCustomSpec);
          pShot.rot = Math.atan2(qs.vy, qs.vx);
          pShot.rotateToVel = false;
          pShot.noFlipX = true;
          pShot.mirrored = false;
          pShot.y = groundSy + oyPx - qZHeight;
          pShot.startY = pShot.y;
          pShot.groundY = groundSy + oyPx;
          pShot.zHeight = qZHeight;
          pShot.zHeightPx = qZHeight;
          pShot.multiRowDiag = true;
          pShot._hasExplicitCFlags = Boolean(qs.spec);
          sim.projectiles.push(pShot);
        }
      }
      return firedAnyQuad;
    }
    return false;
  }

  if (hasExact(fwChain, "PlantStarFruit") && typeof sim._h2_getStarFruitRaySpecs === "function") {
    if (Array.isArray(fwChain) && fwChain[0] === "PlantStarFruit" && p.m_framework && typeof p.m_framework.onPlantDying === "function") {
      return Boolean(p.m_framework.onPlantDying(sim, p, footX, footY, prof));
    }
    const fireH = Number((prof && prof.fireHeight) ?? p.fireHeight ?? 0);
    const zLiftPx = fireH * bpxY;
    const rays = sim._h2_getStarFruitRaySpecs(p, footX, footY, prof, null);
    let anyRayTarget = false;
    for (let ri = 0; ri < rays.length; ri++) {
      const rs = rays[ri];
      const groundSy = typeof rs.groundY === "number" ? rs.groundY : (rs.sy + zLiftPx);
      if (rayHitsGroundPlane2D(sim, rs.sx, groundSy, rs.vx, rs.vy, rs.collisionFlags, Boolean(rs.spec))) {
        anyRayTarget = true;
        break;
      }
    }
    if (!anyRayTarget) return false;
    for (let ri = 0; ri < rays.length; ri++) {
      const rs = rays[ri];
      const groundSy = typeof rs.groundY === "number" ? rs.groundY : (rs.sy + zLiftPx);
      const rZHeight = typeof rs.zHeight === "number" ? rs.zHeight : zLiftPx;
      const rCustomSpec = rs.spec ? Object.assign({}, rs.spec, { _groundY: groundSy, _zHeight: rZHeight }) : null;
      const spr = sim._makeProjectileFromPlant(p, rs.sx, rs.sy, p.row, rs.vx, rs.vy, 1.0, rCustomSpec);
      spr.groundY = groundSy;
      spr.zHeight = rZHeight;
      spr.zHeightPx = rZHeight;
      spr.multiRowDiag = true;
      spr._hasExplicitCFlags = Boolean(rs.spec);
      sim.projectiles.push(spr);
    }
    return true;
  }
  return sim._firePlantAttack(p);
}

export function triggerTorchwoodDeathLaneFire(sim, p) {
  const { CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, PLANT_CELL_Y } = syncSharedViewport();
  if (!p || p._twDeathFireTriggered) return false;
  // PlantTorchwood::vfunc_86 @ 0xed2410 -> sub_ed247c @ 0xed247c
  if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
    return Boolean(p.m_framework.onPlantAnimEvent("use_action", sim));
  }
  const twExpAct = p.actions && p.actions[2];
  let twExpDmg = Number(p.explodeDamage ?? (twExpAct && (twExpAct.DamageExplosion ?? twExpAct.Damage)) ?? 0);
  if (twExpDmg <= 0 && sim.plantMap && typeof sim._h2_resolvePlantTierProfile === "function") {
    const pcatTw = sim.plantMap.get(String(p.id || "").toLowerCase());
    const profTw = pcatTw ? sim._h2_resolvePlantTierProfile(pcatTw, p.tier || 1) : null;
    if (profTw && Number(profTw.explodeDamage) > 0) {
      twExpDmg = Number(profTw.explodeDamage);
    }
  }
  if (twExpDmg <= 0) return false;
  p._twDeathFireTriggered = true;
  // PlantTorchwood sub_ed247c: the lane fire (POPANIM_EFFECTS_JALAPENO_FIRE) plays "Play_Potato_Mine"
  if (typeof sim._playSfx === "function") {
    sim._playSfx("Play_Potato_Mine");
  }
  sim._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
  const laneY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
  for (let jc = 0; jc < COLS; jc++) {
    sim.splats.push({
      pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
      clip: "idle",
      clipSeq: [
        { clip: "idle", dur: 20.0 / 30.0 },
        { clip: "idle2", dur: 40.0 / 30.0 },
        { clip: "idle3", dur: 20.0 / 30.0 },
      ],
      x: LAWN_X + (jc + 0.5) * CELL_W,
      y: laneY,
      scale: 0.98,
      elapsed: 0,
      dur: 80.0 / 30.0,
      _fixedDuration: true,
    });
  }
  for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
    const lz = sim.zombies[zi];
    if (!lz || lz.hypnotized || lz.isUnderDancerPiano || lz.hp <= 0 || lz.row !== p.row) continue;
    sim._damageZombie(lz, twExpDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
  }
  for (let gi = sim.gridItems.length - 1; gi >= 0; gi--) {
    const g = sim.gridItems[gi];
    if (!g || g.row !== p.row) continue;
    const gm = getGridMeta(sim, g);
    if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof sim._shatterIceBlockItem === "function") {
      sim._shatterIceBlockItem(gi, true);
    }
  }
  for (const rp of sim.plants) {
    if (rp && rp !== p && rp.row === p.row && (rp.frostStage || 0) > 0) {
      rp.frostStage = 0;
      rp.thawProgress = 0;
    }
  }
  return true;
}

export function squishPlant(sim, p, attackerZ = null, rawCrushDmg = 1500) {
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y, PLANT_CELL_Y } = syncSharedViewport();
  if (!p) return false;
  const pm = getPlantMeta(sim, p);
  const fwChain = (pm && pm.frameworkChain) || p.frameworkChain || (p.plantFramework ? [p.plantFramework] : []);
  const pProps = getPlantTierProps(sim, p);

  if (
    p.invulnerable ||
    p.isMint ||
    hasExact(fwChain, "PlantEmpowermint") ||
    hasExact(fwChain, "PlantPowerPlant") ||
    hasExact(fwChain, "PlantGoldLeaf")
  ) {
    return false;
  }

  if (hasExact(fwChain, "PlantSpikerock")) {
    if (p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
      const destroyed = Boolean(p.m_framework.isPlantIncapacitated(sim));
      return destroyed;
    }
    if (typeof p.remainingSmashes !== "number") p.remainingSmashes = 3;
    if (p.remainingSmashes > 1) {
      p.remainingSmashes--;
      p.biteFlashTimer = 0.11;
      p.eatFlashTimer = 0.11;
      return false;
    }
    p.remainingSmashes = 0;
  }

  if (hasExact(fwChain, "PlantHurrikale")) {
    // PlantHurrikale::vfunc_61 (0x101c38c): returns 0 (immune to zombie crush/bite damage)
    if (p.m_framework && typeof p.m_framework.canBeDamagedByZombies === "function") {
      return Boolean(p.m_framework.canBeDamagedByZombies(sim));
    }
    return false;
  }
  if (hasExact(fwChain, "PlantSpringbean")) {
    if (Array.isArray(fwChain) && fwChain[0] === "PlantSpringbean" && p.m_framework && typeof p.m_framework.isPlantUntargetableLow === "function") {
      if (p.m_framework.isPlantUntargetableLow()) return false;
      if (typeof p.m_framework.canFireWeaponAction === "function" && p.m_framework.canFireWeaponAction() && typeof p.m_framework.isPlantIncapacitated === "function") {
        p.m_framework.isPlantIncapacitated(sim);
        return true;
      }
    } else if (p._sbState === 13 && (p._sbPhaseElapsed || 0) <= (p._sbInvulnSec || 0.35)) {
      return false;
    }
  }
  if (hasExact(fwChain, "PlantStallia")) {
    // PlantStallia::vfunc_85 @ 0xe85820 -> PlantStallia::vfunc_81 @ 0xe856d0
    if (p.m_framework && typeof p.m_framework.onWeaponProjectileSpawned === "function" && attackerZ) {
      p.m_framework.onWeaponProjectileSpawned(attackerZ, 1, sim);
    } else if (p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
      p.m_framework.isPlantIncapacitated(attackerZ || null, sim);
    } else if (!p._stalliaTriggered && (p.pfTimer || 0) <= 0) {
      triggerStalliaAttack(sim, p);
    }
    return false;
  }
  if (hasExact(fwChain, "PlantStunion")) {
    if (p.m_framework && typeof p.m_framework.isPlantUntargetableLow === "function" && p.m_framework.isPlantUntargetableLow()) {
      return false;
    }
    if (!p._stunionTriggered && (p.pfTimer || 0) <= 0) {
      triggerStunionAttack(sim, p);
    }
    return false;
  }
  if (hasExact(fwChain, "PlantGumnut")) {
    // PlantGumnut::vfunc_40 @ 0xfab058 & PlantGumnut::vfunc_87 @ 0xfab044
    const canTrigGm = (p.m_framework && typeof p.m_framework.isInstantOrSingleUsePlant === "function")
      ? Boolean(p.m_framework.isInstantOrSingleUsePlant() && !p.m_framework.isPlantUntargetableLow())
      : (!p._gumnutTriggered && (p.pfTimer || 0) <= 0);
    if (canTrigGm) {
      triggerGumnutAttack(sim, p);
    }
    return false;
  }

  const isPotatoMinePlant = hasExact(fwChain, "PlantPotatomine");
  if (isPotatoMinePlant && (p.armed || p._mineSwellState)) {
    if (p.armed && !p._mineSwellState && p.m_framework && typeof p.m_framework.onWeaponProjectileSpawned === "function") {
      // 0xe23b1c: armed PlantPotatomine detonates immediately on heavy smash/crush (arg2 >= 1)
      if (p.m_framework.onWeaponProjectileSpawned(attackerZ, 1, sim)) {
        return true;
      }
    }
    if (!p._mineSwellState) {
      startPotatoMineSwell(sim, p);
    }
    return false;
  }
  const attackerZm = attackerZ ? getZombieMeta(sim, attackerZ) : null;
  const attackerChain = (attackerZm && attackerZm.classChain) || (attackerZ && attackerZ.classChain) || [];
  const isGargSmashAttacker = Boolean(
    attackerZ &&
    !attackerZ.isZombossMech &&
    (attackerZ.isGarg || hasExact(attackerChain, "ZombieGargantuar"))
  );
  if (
    hasExact(fwChain, "PlantTeleportatoMine") &&
    p.m_framework &&
    typeof p.m_framework.canBeDamagedByZombies === "function"
  ) {
    if (!p.m_framework.canBeDamagedByZombies()) {
      return true;
    }
  } else if (
    hasExact(fwChain, "PlantTeleportatoMine") &&
    p.armed &&
    typeof sim._detonatePotatoMine === "function"
  ) {
    sim._detonatePotatoMine(p);
    return true;
  }
  // Armed PlantEscapeRoot detonates ONLY on Gargantuar club smash (never when rolled over or crushed by barrels, pianos, pushed blocks, chairs, tackles, shields, or Zomboss)
  if (
    hasExact(fwChain, "PlantEscapeRoot") &&
    isGargSmashAttacker &&
    p.armed &&
    typeof sim._detonatePotatoMine === "function"
  ) {
    if (p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function" && typeof p.m_framework.onWeaponProjectileSpawned === "function") {
      if (p.m_framework.isPlantIncapacitated(sim)) {
        p.m_framework.onWeaponProjectileSpawned(attackerZ || true, 1, sim);
        return true;
      }
    }
    p._erMorphType = "potatomine";
    p._detonatedOnSmash = true;
    sim._detonatePotatoMine(p);
    return true;
  }

  if (!p.rushedOnce && hasExact(fwChain, "PlantParsnip") && p.m_framework && typeof p.m_framework.getWeaponSpawnOffset === "function") {
    const rushRes = p.m_framework.getWeaponSpawnOffset(Math.max(1, Number(p.hp || 1)) + 9999, 0, sim);
    if (rushRes && rushRes.absorbed) return false;
  }
  if (!p.rushedOnce && (hasExact(fwChain, "PlantGuacodile") || hasExact(fwChain, "PlantParsnip")) && typeof sim._startPlantLaneRush === "function") {
    if (hasExact(fwChain, "PlantGuacodile") && p.m_framework && typeof p.m_framework.canPlantPerformAttackNow === "function") {
      // PlantGuacodile::vfunc_84 @ 0xdf8fe8: crush trigger initiates lane rush sub_df8550
      p.m_framework.canPlantPerformAttackNow(sim);
      return false;
    }
    p.hp = 9999;
    sim._startPlantLaneRush(p);
    return false;
  }

  if (hasExact(fwChain, "PlantHolonut")) {
    if (p.m_framework && Array.isArray(fwChain) && fwChain[0] === "PlantHolonut" && typeof p.m_framework.getWeaponSpawnOffset === "function") {
      // PlantHolonut::vfunc_77 @ 0xe4da08 clamps lethal smash damage to 1 HP and transitions to state 10 projector
      p.m_framework.getWeaponSpawnOffset(sim, Math.max(1, Number(p.hp || 1)), attackerZ);
      return false;
    }
    if (!p.downed) {
      p._holonutDieTimer = 19.0 / 30.0;
      p._holonutDieElapsed = 0;
    }
    p.hp = 1;
    p.downed = true;
    p.regenTimer = 0;
    p.pfArmor = false;
    p.pfArmorHp = 0;
    return false;
  }

  if (hasExact(fwChain, "PlantExplodeOVine") && p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
    p.m_framework.isPlantIncapacitated(sim, attackerZ, pProps);
    if (attackerZ && attackerZ.eating) attackerZ.eating = false;
    return false;
  }
  if (hasExact(fwChain, "PlantEscapeRoot")) {
    p.pfArmorHp = 0;
    p.pfArmor = false;
    p.pfHelmet = false;
  }

  if (hasExact(fwChain, "PlantTallnut") && p.m_framework && typeof p.m_framework.cppHandleTallnutSmash === "function") {
    const tnRes = p.m_framework.cppHandleTallnutSmash(sim, attackerZ, rawCrushDmg, pProps);
    if (tnRes && tnRes.survived) {
      return false;
    }
  }
  const crushCap = hasExact(fwChain, "PlantEscapeRoot") ? 0 : Number(
    (hasExact(fwChain, "PlantTallnut") ? 0 : (
      p.maxInstantCrushDamage ||
      p.plantSmashDamage ||
      pProps.SmashDamage ||
      (hasExact(fwChain, "PlantPrimalWallnut") ? 3000 : 0)
    ))
  );
  if (crushCap > 0) {
    if (Array.isArray(fwChain) && fwChain[0] === "PlantPrimalWallnut" && p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
      // 0xe1d470: sub_143b3ac (0x143b3ac) sacrifices active PF Shield first; else sub_e1d548 (0xe1d548) applies PrimalWallnutProps::SmashDamage (+0x1c4)
      if (p.m_framework.isPlantIncapacitated(attackerZ, rawCrushDmg, sim, pProps)) {
        if (attackerZ && attackerZ.eating) attackerZ.eating = false;
        return false;
      }
      if (p.hp <= 0) {
        // Fall through to plant squish removal when unshielded HP <= SmashDamage
        rawCrushDmg = crushCap + 999999;
      }
    }
    const useRaw = Number(rawCrushDmg) > 0 ? Number(rawCrushDmg) : crushCap;
    const appliedCrush = Math.min(useRaw, crushCap);
    const curArmor = Math.max(0, Number(p.pfArmorHp || 0));
    if (!(Array.isArray(fwChain) && fwChain[0] === "PlantPrimalWallnut" && p.hp <= 0) && curArmor + p.hp > appliedCrush) {
      let remCrush = appliedCrush;
      const hpDesc = Object.getOwnPropertyDescriptor(p, "hp");
      const hasHpSetter = Boolean(hpDesc && typeof hpDesc.set === "function");
      if (curArmor > 0 && !hasHpSetter) {
        const absArmor = Math.min(curArmor, remCrush);
        p.pfArmorHp = curArmor - absArmor;
        remCrush -= absArmor;
        if (p.pfArmorHp <= 0) {
          p.pfArmor = false;
          p.pfHelmet = false;
          p._armorBreakOffTimer = 8.0 / 30.0;
          p._armorBreakOffElapsed = 0;
          if (hasExact(fwChain, "PlantExplodeONut")) {
            if (p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
              p.m_framework.isPlantIncapacitated(sim, rawCrushDmg, attackerZ);
            } else if (typeof sim._executeInstantPlant === "function") {
              sim._executeInstantPlant({ ...p, dmg: Number(p.explodeDamage || 1300) });
            }
          }
        }
      }
      if (remCrush > 0) {
        p.hp -= remCrush;
      }
      p.regenTimer = 0;
      p.biteFlashTimer = 0.11;
      p.eatFlashTimer = 0.11;
      if (attackerZ && attackerZ.eating) attackerZ.eating = false;
      return false;
    }
  } else if ((p.pfArmorHp || 0) > 0) {
    p.pfArmorHp = 0;
    p.pfArmor = false;
    p.pfHelmet = false;
    p._armorBreakOffTimer = 8.0 / 30.0;
    p._armorBreakOffElapsed = 0;
    if (hasExact(fwChain, "PlantExplodeONut")) {
      if (p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
        // PlantExplodeONut::vfunc_81 @ 0xf2f218 -> sub_f2ee58 @ 0xf2ee58 & PlantWallnut::vfunc_81 @ 0xe211ec
        p.m_framework.isPlantIncapacitated(sim, rawCrushDmg, attackerZ);
      } else if (typeof sim._executeInstantPlant === "function") {
        sim._executeInstantPlant({ ...p, dmg: Number(p.explodeDamage || 1300) });
      }
    }
    p.regenTimer = 0;
    p.biteFlashTimer = 0.11;
    p.eatFlashTimer = 0.11;
    if (attackerZ && attackerZ.eating) attackerZ.eating = false;
    return false;
  }

  if (hasExact(fwChain, "PlantExplodeONut")) {
    if (p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
      // PlantExplodeONut::vfunc_81 @ 0xf2f218 -> sub_f2ee58 @ 0xf2ee58 (ExplodeONutDamageLvl1 BaseDamage = 1300)
      p.m_framework.isPlantIncapacitated(sim, rawCrushDmg, attackerZ);
    } else if (typeof sim._executeInstantPlant === "function") {
      sim._executeInstantPlant({ ...p, dmg: Number(p.explodeDamage || 1300) });
    }
  } else if (hasExact(fwChain, "PlantTorchwood")) {
    // PlantTorchwood::vfunc_81 @ 0xed4098 -> sub_ed3eb0 @ 0xed3eb0
    if (p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
      p.m_framework.isPlantIncapacitated(sim, attackerZ);
    } else {
      triggerTorchwoodDeathLaneFire(sim, p);
    }
  }

  const cellX = LAWN_X + (p.col + 0.5) * CELL_W;
  const cellY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
  const snapX = p.worldX ?? cellX;
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const snapY = LAWN_Y + (effRow + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 10 : 0);

  sim.squishedPlants = sim.squishedPlants || [];
  const squishedRec = {
    id: p.id,
    col: p.col,
    row: p.row,
    x: cellX,
    y: cellY,
    worldX: snapX,
    worldY: snapY,
    tier: p.tier,
    costumeTag: p.costumeTag,
    elapsed: 0,
    dur: 0.95,
    life: 0.95,
    maxLife: 0.95,
  };
  sim.squishedPlants.push(squishedRec);
  if (Array.isArray(sim.crushedPlants) && sim.crushedPlants !== sim.squishedPlants) {
    sim.crushedPlants.push({
      ...p,
      x: snapX,
      y: snapY,
      elapsed: 0,
      dur: 0.95,
      life: 0.95,
      maxLife: 0.95,
    });
  }

  p.hp = 0;
  const wasEndangered = Boolean(p.endangered);
  if (Array.isArray(sim.deadPlantGraveyard)) {
    sim.deadPlantGraveyard.push({
      col: p.col,
      row: p.row,
      id: p.id,
      tier: p.tier || 1,
    });
  }
  if (sim.aimingArtilleryPlant === p) sim.aimingArtilleryPlant = null;
  const pIdx = sim.plants.indexOf(p);
  if (pIdx !== -1) sim.plants.splice(pIdx, 1);

  const ep = p.extraProps || (pm && pm.extraProps) || null;
  const excludedFromLoss = Boolean(
    (ep && (ep.CountsToPlantLoss === false || ep.countsToPlantLoss === false)) ||
    (pProps && pProps.IsConsumable) ||
    (pm && pm.isConsumable) ||
    hasExact(fwChain, "PlantChilibean") ||
    hasExact(fwChain, "PlantHypnoShroom") ||
    hasExact(fwChain, "PlantSunBean")
  );
  if (!excludedFromLoss) {
    sim.plantsLostCount = (sim.plantsLostCount || 0) + 1;
  }

  const ch = (sim.state && sim.state.challenges) || {};
  const lostPos = { wx: cellX, wy: LAWN_Y + (effRow + 0.52) * CELL_H };
  if (wasEndangered) {
    triggerObjectiveFail(sim, "THE ZOMBIES\nATE YOUR\nPLANT!", "Protect the endangered plants!", lostPos);
  } else if (!excludedFromLoss && ch.maxPlantsLost > 0 && sim.plantsLostCount > ch.maxPlantsLost) {
    triggerObjectiveFail(sim, "TOO MANY\nPLANTS LOST!", `Lose no more than ${ch.maxPlantsLost} plants!`, lostPos);
  }
  if (attackerZ && attackerZ.eating) attackerZ.eating = false;
  return true;
}

export function cellHasLilyPad(sim, col, row) {
  const hasPlantPad = Array.isArray(sim.plants) && sim.plants.some((p) => {
    if (!p || p.hp <= 0 || p.col !== col || p.row !== row) return false;
    if (p.isPad) return true;
    const pm = getPlantMeta(sim, p);
    return Boolean(pm && hasExact(pm.frameworkChain, "PlantLilyPad"));
  });
  if (hasPlantPad) return true;
  return Array.isArray(sim.gridItems) && sim.gridItems.some((g) => {
    if (!g || g.hp <= 0 || g.col !== col || g.row !== row) return false;
    if (String(g.id || "").toLowerCase() === "lilypad") return true;
    const gm = getGridMeta(sim, g);
    return Boolean(gm && gm.gridClass === "GridItemLilyPad");
  });
}

export function isCellBlockedByRelocObstacle(sim, col, row) {
  const { COLS } = syncSharedViewport();
  if (col < 0 || col >= COLS) return false;
  return sim.gridItems.some((g) => {
    if (!g || g.col !== col || g.row !== row) return false;
    const gm = getGridMeta(sim, g);
    return Boolean(gm && (gm.isGravestone || gm.isTent || gm.isOctoTarget || gm.isSurfboard || gm.isArcadeCabinet || gm.isCrater));
  });
}

// Plant::Relocate (sub_1271b1c @ 0x1271b1c) & PlantRelocator (0x9e83f4, sub_9e8528, sub_9e8e04, sub_9e9c28):
// on-board relocation = 0.50s (100.0 BU sine-arc when forceArc || |dst-src| > 1, 0.0 BU linear slide for 1-cell push/pull);
// off-board fling (relocType 2) = 1.50s, 100.0 BU sine-arc, 4*PI rad spin to col -11 (left) or srcCol*2+11 (right)
export function startPlantRelocation(sim, p, dstCol, dstRow, opts = null) {
  const { CELL_H, CELL_W, COLS, LAWN_X, ROWS } = syncSharedViewport();
  if (!p || p.hp <= 0 || p.isPad || p.isMint || p.invulnerable || p._relocation) return false;
  const o = opts || {};
  const srcCol = Number(p.col ?? 0);
  const srcRow = Number(p.row ?? 0);
  const startX = p.worldX != null ? p.worldX : (LAWN_X + (srcCol + 0.5) * CELL_W);
  const startRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : srcRow;
  const isOffBoard = Boolean(o.flingOffBoard || dstCol < 0 || dstCol >= COLS);
  const dirSign = Number(o.dir ?? (dstCol >= srcCol ? 1 : -1)) >= 0 ? 1 : -1;
  const flingTargetCol = isOffBoard ? (dirSign < 0 ? -4.2 : (COLS + 3.2)) : dstCol;
  const endX = LAWN_X + (flingTargetCol + 0.5) * CELL_W;
  const endRow = clamp(Number(dstRow ?? srcRow), 0, ROWS - 1);
  const distCols = Math.abs(dstCol - srcCol);
  const useArc = Boolean(isOffBoard || o.forceArc || distCols > 1);
  const dur = isOffBoard ? 1.50 : Number(o.dur ?? 0.50);
  const apexBu = isOffBoard ? 100.0 : (useArc ? Number(o.apexBu ?? 100.0) : 0.0);
  const pm = getPlantMeta(sim, p);
  const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
  const canLiveWaves = Boolean(pm && pm.props && pm.props.CanLiveOnWaves);
  const inWaterDest = !isOffBoard && typeof sim.tideCol === "number" && sim.tideCol < COLS && dstCol >= sim.tideCol;
  const hasPadDest = inWaterDest && sim.plants.some((pad) => pad && pad.hp > 0 && pad.col === dstCol && pad.row === endRow && pad.isPad);
  const drownOnLand = Boolean(!isOffBoard && inWaterDest && !hasPadDest && !canLiveWaves);
  if (o.armMineOnRelocate && hasExact(fw, "PlantPotatomine")) {
    p.armed = true;
    p.armTimer = 0;
  }
  if (!isOffBoard) {
    p.col = dstCol;
    p.row = endRow;
  }
  p.cartRef = null;
  p.relocating = true;
  p.worldX = startX;
  p._relocRowPos = startRow;
  p._relocLiftPx = 0;
  p._relocRot = 0;
  p.pendingShotTimer = -1;
  p.attackAnimTimer = 0;
  p._relocation = {
    startX,
    endX,
    startRow,
    endRow,
    dur: Math.max(0.1, dur),
    elapsed: 0,
    apexPx: apexBu * (CELL_H / 76.0),
    spinRad: isOffBoard ? (dirSign * 4.0 * Math.PI) : 0,
    flingOffBoard: isOffBoard,
    drownOnLand,
    instigator: o.instigator || null,
  };
  return true;
}

// ZombieExcavator::vfunc_170 -> sub_ba1c70 (0xba1c70) & PlantRelocator sub_9e9c28 (0x9e9c28):
// toss all movable plants on (srcCol, row) rightward closest to srcCol + preferredDist (skipping Excavator body & occupied cells), or fling off-board right if full
export function shovelCellPlantsArc(sim, z, srcCol, row, preferredDist = 3) {
  const { CELL_W, COLS, LAWN_X } = syncSharedViewport();
  const cellMovable = sim.plants.filter((p) => {
    if (!p || p.hp <= 0 || p.col !== srcCol || p.row !== row || p.isPad || p.isMint || p.invulnerable || p._relocation || p.instantFuse > 0) return false;
    if (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(p)) return false;
    const pm = getPlantMeta(sim, p);
    const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
    if (hasExact(fw, "PlantSpikeweed") || hasExact(fw, "PlantSpikerock") || hasExact(fw, "PlantGoldLeaf")) return false;
    return true;
  });
  if (!cellMovable.length) return false;
  const zColNow = z ? Math.floor((z.x - LAWN_X) / CELL_W) : -99;
  const idealCol = srcCol + Math.max(1, preferredDist);
  let bestCol = -1;
  let bestScore = 999;
  for (let c = srcCol + 1; c < COLS; c++) {
    if (c === zColNow) continue;
    if (isCellBlockedByRelocObstacle(sim, c, row)) continue;
    const conflictPlant = cellMovable.some((mp) =>
      sim.plants.some((op) => op && op.hp > 0 && !op.isPad && op.col === c && op.row === row && Boolean(op.isVine) === Boolean(mp.isVine))
    );
    if (conflictPlant) continue;
    const score = Math.abs(c - idealCol);
    if (score < bestScore || (score === bestScore && c > bestCol)) {
      bestScore = score;
      bestCol = c;
    }
  }
  for (let i = 0; i < cellMovable.length; i++) {
    if (bestCol >= 0) {
      startPlantRelocation(sim, cellMovable[i], bestCol, row, {
        dir: 1,
        forceArc: true,
        dur: 0.50,
        apexBu: 100.0,
        armMineOnRelocate: true,
        instigator: z,
      });
    } else {
      startPlantRelocation(sim, cellMovable[i], COLS + 3, row, {
        dir: 1,
        forceArc: true,
        flingOffBoard: true,
        instigator: z,
      });
    }
  }
  return true;
}
