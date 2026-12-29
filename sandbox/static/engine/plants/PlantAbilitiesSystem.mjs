/**
 * PlantAbilitiesSystem.mjs
 * Plant Abilities & Interactions — Warming checks, Thyme Warp, Potato Mine swell, Stallia, Stunion, Gumnut, Spring Bean, multi-directional 2D firing, Torchwood death lane fire, plant squishing, and plant relocation.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { removeLilyPadsAt } from "../boardEntities/PlantGroup.mjs";
import { getGridMeta, getPlantMeta, getPlantTierProps, getZombieMeta } from "../core/UpdateCaches.mjs";
import { rayHitsGroundPlane2D } from "../core/Collision2D.mjs";
import { evalRestrictionSet, hasExact } from "../core/RtidHelpers.mjs";
import { flashDamagedPlant } from "./PlantDamageFlash.mjs";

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
  // Armed/swelling Potato Mine & Primal Potato Mine are non-blocking: zombies walk freely right through during the swell!
  // PlantPotatomine::vfunc_36 (0xe237a0) detonates when the "attack" clip has finished; the Primal Potato Mine clip posts
  // its own Attack_Start (frame 1) and Attack_Explode (frame 17) sounds.
  p.invulnerable = true;
  p._ccSkipBlendOnce = true;
  const pamPm = sim._getPam("plant", p.id);
  const rigPm = globalThis.SolsticeAnimRig;
  p._mineSwellState = {
    elapsed: 0,
    dur: (rigPm && pamPm && rigPm.getClipDuration) ? rigPm.getClipDuration(pamPm, "attack", 20.0 / 30.0) : 20.0 / 30.0,
  };
}

export function triggerStalliaAttack(sim, p) {
  if (!p || p._stalliaTriggered) return;
  // PlantStallia::vfunc_85 -> vfunc_81: the external PlantStallia class owns the state machine.
  if (p.m_framework && typeof p.m_framework.onWeaponProjectileSpawned === "function") {
    p.m_framework.onWeaponProjectileSpawned({ x: 0, row: Number(p.row || 0), classChain: ["Zombie"] }, 1, sim);
  }
}

// PlantIceburg::vfunc_81 (0xe28f00): the contact/squash hook starts the attack against a Zombie,
// rather than applying crushing damage. The same entry is used when its proximity trigger finds a zombie.
export function triggerIceburgAttack(sim, p, attackerZ = null) {
  if (!p || p._iceburgTriggered || !attackerZ || !(attackerZ.hp > 0)) return false;
  const isZombie = Boolean(attackerZ.zombieClass || hasExact(attackerZ.classChain || [], "Zombie") || sim.zombies?.includes(attackerZ));
  if (!isZombie) return false;
  if (p.m_framework && typeof p.m_framework.isPlantIncapacitated === "function") {
    return Boolean(p.m_framework.isPlantIncapacitated(attackerZ));
  }
  // Compatibility path for a plant without the concrete framework: keep the existing attack animation/event flow.
  const pam = sim._getPam("plant", p.id);
  const rig = globalThis.SolsticeAnimRig;
  const dur = (rig && pam && rig.getClipDuration) ? rig.getClipDuration(pam, "attack", 1.5) : 1.5;
  const freezeAt = (rig && pam && rig.getClipEventTime)
    ? rig.getClipEventTime(pam, "attack", ["freeze", "use_action"], 17 / 30)
    : 17 / 30;
  p._iceburgTriggered = true;
  p._iceburgFired = false;
  p._iceburgTarget = attackerZ;
  p._iceburgRem = Math.max(0.2, dur);
  p._iceburgFireAtRem = Math.max(0, p._iceburgRem - freezeAt);
  sim._triggerPlantAttackAnim(p, p._iceburgRem, "attack");
  return true;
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

  // sub_eb3138: no right-edge clamp, so a bounce from the right columns lands off screen
  let dstX = Math.max(LAWN_X, z.x + kbOffBoard * BOARD_TO_PX);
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
  if (!p || p._twDeathFireTriggered) return false;
  // PlantTorchwood::vfunc_86 owns the staggered death-lane fire in the external PlantTorchwood class.
  if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
    return Boolean(p.m_framework.onPlantAnimEvent("use_action", sim));
  }
  return false;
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
      flashDamagedPlant(p);
      return false;
    }
    p.remainingSmashes = 0;
  }

  if ((hasExact(fwChain,"PlantPumpkin") || hasExact(fwChain,"PlantMurkadamia")) && p.m_framework?.cppConsumeSmashShield?.()) {
    flashDamagedPlant(p);
    if (attackerZ?.eating) attackerZ.eating = false;
    return false;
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
  if (hasExact(fwChain, "PlantIceburg")) {
    // vfunc_81 handles a zombie contact while armed (state 4); other states ignore the smash.
    // An idle plant without a Zombie attacker takes the native base vfunc_81 squash path instead.
    if (p._iceburgTriggered || p.m_framework?.isPlantUntargetableLow?.()) return false;
    if (typeof p.m_framework?.m_state === "number" && p.m_framework.m_state !== 4) return false;
    if (triggerIceburgAttack(sim, p, attackerZ)) return false;
  }
  if (hasExact(fwChain, "PlantStunion")) {
    // Stunion inherits PlantFramework::vfunc_81; its vfunc_87 (0xe77de0) protects state 2.
    // Unlike Iceburg, a squash does not forcibly start an idle Stunion's normal attack.
    if (p._stunionTriggered || p.m_framework?.isPlantUntargetableLow?.()) return false;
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
  // PlantFramework::vfunc_81 (0x7c8e18) -> sub_1271eac checks
  // owner active PF byte +0x128 and framework v87 before base squash.
  if (p.isInPlantFoodState || p.pfActive || Number(p.pfTimer||0)>0 || p.m_framework?.isPlantUntargetableLow?.()) return false;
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
      flashDamagedPlant(p);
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
    flashDamagedPlant(p);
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
  removeLilyPadsAt(sim, p.col, p.row); // a crushed plant takes the pad under it (see PlantGroup.removeLilyPadsAt)
  // plant-loss and protected-plant objectives are settled by stepPlantLosses at the end of the step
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
// (sub_9e8528 0x9e8528). The angle returned by sub_1271da8 / the plant draw is +4*PI*u for either direction, and
// sub_6b03c8 turns a positive angle counter-clockwise on screen (canvas rotation is the other way round).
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
  const flingTargetCol = isOffBoard ? (dirSign < 0 ? -11 : srcCol * 2 + 11) : dstCol;
  const endX = LAWN_X + (flingTargetCol + 0.5) * CELL_W;
  const endRow = clamp(Number(dstRow ?? srcRow), 0, ROWS - 1);
  const distCols = Math.abs(dstCol - srcCol);
  const useArc = Boolean(isOffBoard || o.forceArc || distCols > 1);
  const dur = isOffBoard ? 1.50 : Number(o.dur ?? 0.50);
  const apexBu = isOffBoard ? 100.0 : (useArc ? Number(o.apexBu ?? 100.0) : 0.0);
  const pm = getPlantMeta(sim, p);
  const canLiveWaves = Boolean(pm && pm.props && pm.props.CanLiveOnWaves);
  const inWaterDest = !isOffBoard && typeof sim.tideCol === "number" && sim.tideCol < COLS && dstCol >= sim.tideCol;
  const hasPadDest = inWaterDest && sim.plants.some((pad) => pad && pad.hp > 0 && pad.col === dstCol && pad.row === endRow && pad.isPad);
  const drownOnLand = Boolean(!isOffBoard && inWaterDest && !hasPadDest && !canLiveWaves);
  // A Wizard zaps a cell's plant group with no time limit (sub_afec70 0xafec70: condition 2 for FLT_MAX) and only
  // sub_afc3ec ever ends it, for the groups it remembered. A move takes the plant out of its group at once (sub_9ba23c
  // sends 0x126b954 -> sub_12a679c) without ending the condition, so a sheep that is thrown or dragged stays one.
  if (p.sheepedBy && p._sheepCast && !p._sheepByGridItem && (isOffBoard || dstCol !== srcCol || endRow !== srcRow)) p._sheepLeftCell = true;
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
    spinRad: isOffBoard ? (-4.0 * Math.PI) : 0,
    flingOffBoard: isOffBoard,
    drownOnLand,
    instigator: o.instigator || null,
  };
  return true;
}

// sub_9e8f44 -> sub_9e92f0 (0x9e92f0): push the plant stack of <target> away in <pushDir>, used by the Punk (sub_b38254)
// and the rolling boulder (BoulderProjectile::vfunc_35 0x1235d3c). sub_9e9c28 (0x9e9c28) scans the lane behind the
// stack, one column at a time (col += dir while col < 10), for the first cell where every plant of the stack can stand
// (a cell the push has not already taken, no other plant, no grave or other obstacle); water without a lily pad also
// counts, and the plant then drowns there.
//   - a free cell is found: the stack moves there (sub_1271b1c). A cell right behind it slides over 0.5 s with no
//     height (type 1, height = .bss 0x2576200, never written); a cell further back hops over 0.5 s with a 100 BU
//     arc (type 0, 0x25130a0 = the float pair {0.5, 100.0});
//   - no free cell before the lawn's edge (sub_9e8cd8: column > 8): the stack is flung off the board, 1.5 s with a
//     100 BU arc and two turns of spin (type 2, 0x25130a8 = 1.5, 0x25130ac = 100.0).
// Plants behind it are never shoved along.
const STACK_HOP_DUR = 0.5; // .data 0x25130a0
const STACK_HOP_APEX_BU = 100.0; // second float of the pair at .data 0x25130a0
const STACK_SLIDE_APEX_BU = 0.0; // .bss 0x2576200
export function pushPlantStack(sim, target, pushDir, instigator = null) {
  const { COLS } = syncSharedViewport();
  if (!target || !Array.isArray(sim.plants)) return false;
  const row = target.row;
  const srcCol = target.col;
  const stack = sim.plants.filter(
    (p) => p && p.row === row && p.col === srcCol && !p.isPad && !p.isMint && !p.invulnerable &&
      !p._relocation && Number(p.hp) > 0 && !(Number(p.instantFuse || 0) > 0)
  );
  if (!stack.length) return false;
  let landCol = -1;
  for (let c = srcCol + pushDir; c >= 0 && c < COLS; c += pushDir) {
    if (isCellBlockedByRelocObstacle(sim, c, row)) continue;
    // a plant already on its way keeps its new col (startPlantRelocation sets it at once)
    if (sim.plants.some((op) => op && stack.indexOf(op) < 0 && Number(op.hp) > 0 && !op.isPad && op.row === row && op.col === c)) continue;
    landCol = c;
    break;
  }
  let moved = false;
  for (const p of stack) {
    if (landCol >= 0) {
      const adjacent = Math.abs(landCol - srcCol) <= 1;
      moved = startPlantRelocation(sim, p, landCol, row, {
        dir: pushDir,
        forceArc: !adjacent,
        dur: STACK_HOP_DUR,
        apexBu: adjacent ? STACK_SLIDE_APEX_BU : STACK_HOP_APEX_BU,
        instigator,
      }) || moved;
    } else {
      moved = startPlantRelocation(sim, p, pushDir < 0 ? -1 : COLS, row, { dir: pushDir, flingOffBoard: true, instigator }) || moved;
    }
  }
  if (moved && typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Future_Football_Mvmt_Fling", srcCol);
  return moved;
}

// sub_ba1c70 -> sub_e2316c (0xe2316c): a Potato Mine lifted by the shovel flies in state 13 showing "plantfood3"
// (PlantAnimRig_PotatoMine::vfunc_70 @ 0xe24e68); only an armed mine (state 11) can go off, so not before it lands
function startPotatoMineToss(p, flightDur) {
  p.armed = false;
  p.armTimer = flightDur;
  p._mineSwellState = null;
  p._mineTossed = true;
  p._potatomineRecoverTimer = 0;
  p._spawnCustomClip = { clip: "plantfood3", dur: flightDur, timer: flightDur, elapsed: 0 };
}

// PlantPotatomine::vfunc_93 (0xe23210 -> sub_e23224 @ 0xe23224): once a tossed mine lands it posts
// "Play_Plant_Potato_Nitro_End", goes to state 10 with "plantfood2" (rig vfunc_69 @ 0xe24c50) and is armed again
// (state 11) when that clip ends
export function landTossedPotatoMine(sim, p) {
  p._mineTossed = false;
  const pam = typeof sim._getPam === "function" ? sim._getPam("plant", p.id) : null;
  const rig = globalThis.SolsticeAnimRig;
  const riseDur = pam && rig && typeof rig.getClipDuration === "function"
    ? rig.getClipDuration(pam, "plantfood2", 11.0 / 30.0)
    : 11.0 / 30.0;
  p.armed = false;
  p.armTimer = riseDur;
  p._mineRising = true; // "plantfood2" is its rise: no "recover" after it
  p._playedDirtRiseSfx = true;
  p._spawnCustomClip = { clip: "plantfood2", dur: riseDur, timer: riseDur, elapsed: 0 };
  if (typeof sim._playSfx === "function") sim._playSfx("Play_Plant_Potato_Nitro_End", p.col);
}

// ZombieExcavator::vfunc_170 -> sub_ba1c70 (0xba1c70) -> sub_9e8f44 -> sub_9e92f0 (0x9e92f0): move the plants of
// (srcCol, row) rightwards to the cell sub_9e9c28 picks, or fling them off the board. The excavator always asks for
// the arc (relocator argument +0x11), so even a one-cell move hops
export function shovelCellPlantsArc(sim, z, srcCol, row, preferredDist = 3) {
  const { COLS } = syncSharedViewport();
  const cellMovable = sim.plants.filter((p) => {
    if (!p || p.hp <= 0 || p.col !== srcCol || p.row !== row || p.isPad || p.isMint || p.invulnerable || p._relocation || p.instantFuse > 0) return false;
    if (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(p)) return false;
    const pm = getPlantMeta(sim, p);
    const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
    if (hasExact(fw, "PlantSpikeweed") || hasExact(fw, "PlantSpikerock") || hasExact(fw, "PlantGoldLeaf")) return false;
    return true;
  });
  if (!cellMovable.length) return false;
  // sub_9e9c28 (0x9e9c28): scan col+1..9 for a cell with no plant and no obstacle (open water counts, the plant then
  // drowns there) and take the one closest to col + PreferredDistanceToThrowPlant, ties going to the nearer cell.
  // The end of the scan counts as column 10 (off the board, sub_9e8cd8: column > 8)
  const targetCol = srcCol + Math.max(1, preferredDist);
  // sub_ba1c70 (0xba1c70): the cells under the left and right edges of the zombie's current hit rect (vfunc_20;
  // sub_9b15d0: col = trunc((x - 200) / 64)) are never landing cells. With the right edge off the grid nothing is excluded
  const zRect = z && typeof sim._getZombieCollisionRectBoard === "function" ? sim._getZombieCollisionRectBoard(z) : null;
  const zRightCol = zRect ? Math.trunc((zRect.mX + zRect.mWidth - 200) / 64) : -1;
  const zombieCols = zRightCol >= 0 && zRightCol < COLS ? [Math.trunc((zRect.mX - 200) / 64), zRightCol] : [];
  let nearCol = -1; // last free cell short of targetCol
  let destCol = -1;
  for (let c = srcCol + 1; c < COLS; c++) {
    if (zombieCols.includes(c) || isCellBlockedByRelocObstacle(sim, c, row)) continue;
    // a plant already on its way keeps its new col (startPlantRelocation sets it at once)
    if (sim.plants.some((op) => op && Number(op.hp) > 0 && op.row === row && op.col === c)) continue;
    if (c < targetCol) {
      nearCol = c;
      continue;
    }
    destCol = nearCol >= 0 && targetCol - nearCol <= c - targetCol ? nearCol : c;
    break;
  }
  if (destCol < 0 && nearCol >= 0 && targetCol - nearCol <= Math.abs(COLS + 1 - targetCol)) destCol = nearCol;
  for (const p of cellMovable) {
    const pm = getPlantMeta(sim, p);
    const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
    const isMine = hasExact(fw, "PlantPotatomine");
    if (destCol >= 0) {
      // sub_12797a8 -> PlantGuacodile::vfunc_84 (0xdf8fe8) starts its rush (sub_df8550) and returns true, so
      // sub_9e92f0 (0x9e9894) does not toss it
      if (hasExact(fw, "PlantGuacodile") && p.m_framework && typeof p.m_framework.canPlantPerformAttackNow === "function") {
        p.m_framework.canPlantPerformAttackNow(sim);
        continue;
      }
      const moved = startPlantRelocation(sim, p, destCol, row, {
        dir: 1,
        forceArc: true,
        dur: STACK_HOP_DUR,
        apexBu: STACK_HOP_APEX_BU,
        instigator: z,
      });
      if (moved && isMine) startPotatoMineToss(p, STACK_HOP_DUR);
    } else {
      // sub_12797b8 -> PlantPotatomine::vfunc_85 (0xe23b1c): an armed mine flung to the right goes off where it stands
      if (isMine && p.armed && p.m_framework && typeof p.m_framework.onWeaponProjectileSpawned === "function" &&
          p.m_framework.onWeaponProjectileSpawned(z, 1, sim)) {
        continue;
      }
      startPlantRelocation(sim, p, COLS + 3, row, {
        dir: 1,
        forceArc: true,
        flingOffBoard: true,
        instigator: z,
      });
    }
  }
  return true;
}
