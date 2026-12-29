import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { tickNativePlantConditions, nativePlantLaunchInterval, nativePlantResampleLaunch, stepNativePlantBoostRadius, nativePlantShadowPowered, nativePlantDamageMultiplier } from "./PlantConditionTracker.mjs";
import { applyNativePlantTemperature,setNativeFrostStage } from "./PlantFrostNative.mjs";
/**
 * PlantPipeline.mjs
 * Plant Frame Update Pipeline — Per-frame plant frameworkChain, powers, actions, and PAM frame-event fire synchronization.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { WARMABLE_GRID_ITEMS } from "../gridItems/WarmableGridItems.mjs";
import { getGridMeta, getPlantMeta, getPlantTierProps, getZombieMeta, laneWideGridSpan } from "../core/UpdateCaches.mjs";
import { evalRestrictionSet, hasExact, sampleRangeVal } from "../core/RtidHelpers.mjs";
import { applySplashDamage } from "../projectiles/ProjectilePipeline.mjs";
import { stepBlueberryClouds, stepHurrikaleWaves } from "../anim/EffectsSystem.mjs";
import { applyHotPotatoMeltScale } from "./PlantHotPotato.mjs";
import { finishPlantDuplicate } from "./PlantDuplication.mjs";
import { redStingerAttackFallbackEvents } from "./PlantRedStinger.mjs";
import { stepPlantSnowiePamEvents } from "./PlantSnowiePamEvents.mjs";
import { sinkIntoTideWater } from "../levelModules/TideRuntime.mjs";
import { destroyGridItemWithEffects, isBiteableObstacleGridItem } from "../gridItems/GridItemSystem.mjs";
import { canMultiDirPlantAttack2D, computeGumnutBarrierHp, fireMultiDirPlantAttack2D, isValidSpringbeanTarget, isWarmPlantEntity, landTossedPotatoMine, rankGumnutCandidates, squishPlant, startPotatoMineSwell, startThymeWarpFx, triggerGumnutAttack, triggerIceburgAttack, triggerStalliaAttack, triggerStunionAttack } from "./PlantAbilitiesSystem.mjs";

const ICEWEED_IGNORED_TYPES = new Set(["pirate_barrel", "birthday_barrel", "hero_barrel", "bighead_barrel"]);

// Plants read a grid item's position as worldX. A row-wide rect (the sheep stone) overlaps every range in its row, so for
// the querying plant it stands just ahead of it; lobbers keep aiming at the stone itself when it is ahead.
function aimAtRowWideBlocks(sim, blocks, p) {
  const { CELL_W, LAWN_X } = syncSharedViewport();
  const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
  const chain = (p.frameworkChain && p.frameworkChain.length) ? p.frameworkChain : ((getPlantMeta(sim, p) || {}).frameworkChain || []);
  const lobber = chain.some((c) => /pult|Mortar|Blastberry|Wintermelon/i.test(String(c)));
  for (const [g] of blocks) {
    const span = laneWideGridSpan(sim, g);
    if (!span) continue;
    const center = LAWN_X + (g.col + 0.5) * CELL_W;
    g.worldX = lobber && center > px ? center : clamp(px + 0.4 * CELL_W, sim._boardToScreenX(span[0]), sim._boardToScreenX(span[1]));
  }
}

// Raw libPVZ2 vtable slot33 0x7c71e0. These automatic projectile
// frameworks use the stock timer dispatch; 0x12731cc reschedules BEFORE
// asking the framework for a target, even when that query fails.
const STOCK_AUTOMATIC_PROJECTILE_TIMER = new Set([
  "PlantPeashooter","PlantMiniPeashooter","PlantPrimalPeashooter","PlantPoisonPeashooter",
  "PlantArmamintPeashooter","PlantEMPea","PlantFirePeashooter","PlantSnowPea","PlantRepeater",
  "PlantThreepeater","PlantPeanut","PlantCabbagepult","PlantKernelpult","PlantMelonpult",
  "PlantWinterMelon","PlantPepperpult","PlantAkee","PlantSapfling","PlantHomingThistle",
  "PlantElectricPeashooter","PlantStarFruit","PlantDartichoke","PlantTurkeypult",
  "PlantBloomingHearts","PlantDandelion","PlantDraftodil","PlantHeathSeeker",
  "PlantSplitpea","PlantFumeshroom","PlantLaserBean",
]);
function sampleStockAutomaticTimer(sim,p,fwChain,pProps){
 const min=Number(p.fireIntervalMin||0),max=Number(p.fireIntervalMax||0);
 const lo=max>=min&&min>0?min:Number(p.baseFireInterval??p.fireInterval??1.5);
 const hi=max>=min&&min>0?max:lo;
 const factor=fwChain[0]==="PlantPeanut"?(p.m_framework?.getPlantReloadProgress?.(pProps,sim)??((p.peanutDamageStage||0)>1?2:1)):1;
 p.fireTimer=nativePlantResampleLaunch(sim,p,lo,hi,factor);
 p._lastFireRechargeDur=p.fireTimer;
}
export function stepPlants(sim, dt, caches) {
  const { BOARD_TO_PX, CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, PAM_SCALE, PLANT_CELL_Y, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  for (let si = 0; si < sim.plants.length; si++) {
    const sp = sim.plants[si];
    if (!sp) continue;
    if (typeof sp._pendingBattleStartEntry === "function") {
      const fnEntry = sp._pendingBattleStartEntry;
      sp._pendingBattleStartEntry = null;
      fnEntry();
    }
    const sm = getPlantMeta(sim, sp);
    const sChain = (sm && sm.frameworkChain) || sp.frameworkChain || [];
    const sProps = getPlantTierProps(sim, sp);
    const boostFramework=hasExact(sChain,"PlantPvine")||hasExact(sChain,"PlantMoonFlower")||hasExact(sChain,"PlantGloomVine")||hasExact(sChain,"PlantNoctarineCloud")||
      (hasExact(sChain,"PlantConcealmint")&&(sp.m_framework?.m_regionActive||sp.m_framework?.i32_28===11));
    if(boostFramework)stepNativePlantBoostRadius(sim,sp,sProps);
    sp.isShadowAuraSource = Boolean(
      sp.isShadowSource === true ||
      (sm && (
        hasExact(sChain, "PlantNoctarineCloud") ||
        (hasExact(sChain, "PlantSunflower") && sm.hasMoonflowerNeighborProps) ||
        (hasExact(sChain, "PlantExplodeONut") && sm.hasConcealmintProps) ||
        sm.isGloomVineShadow
      ))
    );

  }
  if (typeof sim._h2_ensureTickSubsystems === "function") {
    sim._h2_ensureTickSubsystems();
  }

  const rowWide = sim.gridItems.filter((g) => laneWideGridSpan(sim, g)).map((g) => [g, g.worldX]);
  for (let i = sim.plants.length - 1; i >= 0; i--) {
    const p = sim.plants[i];
    if (!p) continue;
    const nativeConditions = tickNativePlantConditions(sim,p);
    if (rowWide.length) aimAtRowWideBlocks(sim, rowWide, p);
    p.biteFlashTimer = Math.max(0, (p.biteFlashTimer || 0) - dt);
    p.eatFlashTimer = Math.max(0, (p.eatFlashTimer || 0) - dt);
    p.flashCooldown = Math.max(0, (p.flashCooldown || 0) - dt);
    if ((p._romanNetRem || 0) > 0) {
      p._romanNetRem = Math.max(0, p._romanNetRem - dt);
      p._romanNetElapsed = (p._romanNetElapsed || 0) + dt;
    }
    // Plant::UpdateRelocation (0x1271da8 & 0x1272ca8): interpolate worldX, sin(t*PI) Z-arc, and 4*PI off-board spin; suppress plant firing (sub_127897c @ 0x127897c) until landing
    if (p._relocation) {
      const rel = p._relocation;
      rel.elapsed += dt;
      const uRel = rel.nativeFan ? (rel.dur>0 ? clamp(rel.elapsed/rel.dur,0,1) : 1) : clamp(rel.elapsed / Math.max(0.05, rel.dur), 0, 1);
      p.worldX = rel.startX + (rel.endX - rel.startX) * uRel;
      p._relocRowPos = rel.startRow + (rel.endRow - rel.startRow) * uRel;
      p._relocLiftPx = Math.sin(uRel * Math.PI) * (rel.apexPx || 0);
      p._relocRot = (rel.spinRad || 0) * uRel;
      if (rel.nativeFan ? rel.elapsed>rel.dur : uRel >= 1) {
        const wasFling = Boolean(rel.flingOffBoard);
        const shouldDrown = Boolean(rel.drownOnLand);
        const instig = rel.instigator || null;
        p._relocation = null;
        p.relocating = false;
        p._relocLiftPx = 0;
        p._relocRot = 0;
        p._relocRowPos = undefined;
        delete p.worldX;
        if (wasFling) {
          sim._damagePlantFromEat(instig, p, 999999);
          continue;
        }
        if (shouldDrown) {
          const hasPadNow = sim.plants.some((pad) => pad && pad !== p && pad.hp > 0 && pad.col === p.col && pad.row === p.row && pad.isPad);
          if (!hasPadNow) {
            sim._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
            sim.splats.push({
              pam: "POPANIM_EFFECTS_PLANT_DROWNING",
              clip: "animation",
              x: LAWN_X + (p.col + 0.5) * CELL_W,
              y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H,
              scale: 0.95,
              elapsed: 0,
              dur: 0.85,
            });
            sim._damagePlantFromEat(instig, p, 999999);
            continue;
          }
        }
        if (p._mineTossed) landTossedPotatoMine(sim, p);
        if (rel.duplicateKind) finishPlantDuplicate(sim,p,rel.duplicateKind);
      } else {
        // a tossed mine keeps playing its flight clip in the air
        if (p._mineTossed && p._spawnCustomClip) p._spawnCustomClip.elapsed += dt;
        if (rel.duplicateKind && p._spawnCustomClip?.loop) p._spawnCustomClip.elapsed=(p._spawnCustomClip.elapsed+dt)%p._spawnCustomClip.dur;
        continue;
      }
    }
    if (p.parrotBy && p.parrotBy.hp > 0 && sim.zombies.includes(p.parrotBy)) {
      p.pendingShotTimer = -1;
      continue;
    }
    if (typeof p._meleeFlipHoldTimer === "number" && p._meleeFlipHoldTimer > 0) {
      p._meleeFlipHoldTimer = Math.max(0, p._meleeFlipHoldTimer - dt);
      if (p._meleeFlipHoldTimer <= 0 && (p.attackAnimTimer || 0) <= 0 && (p.pendingShotTimer == null || p.pendingShotTimer < 0)) {
        p._meleeFlipX = 1;
      }
    }
    if (p._boomboxStunTimer && p._boomboxStunTimer > 0) {
      if (p._boomboxOwner && (p._boomboxOwner.hp <= 0 || !sim.zombies.includes(p._boomboxOwner))) {
        p.stunTimer = Math.max(0, (p.stunTimer || 0) - p._boomboxStunTimer);
        p._boomboxStunTimer = 0;
        p._boomboxOwner = null;
      } else {
        p._boomboxStunTimer = Math.max(0, p._boomboxStunTimer - dt);
        if (p._boomboxStunTimer <= 0) p._boomboxOwner = null;
      }
    }
    if (p.stunTimer && p.stunTimer > 0) {
      p.stunTimer = Math.max(0, p.stunTimer - dt);
      if (p.stunTimer > 0) continue;
    }
    const pm = getPlantMeta(sim, p);
    const fwChain = (Array.isArray(p.frameworkChain) && p.frameworkChain.length)
      ? p.frameworkChain
      : ((pm && pm.frameworkChain) || []);
    const pProps = getPlantTierProps(sim, p);

    if (pm && pm.hasConcealmintProps) {
      const lifeDefault = Number(pProps.PlantLifetime || 7.0);
      p._concealLifeRem = (typeof p._concealLifeRem === "number" ? p._concealLifeRem : lifeDefault) - dt;
      if (p._concealLifeRem <= 0) {
        sim.plants.splice(i, 1);
        continue;
      }
    }

    // Plant::sub_127bbdc is exactly condition11 OR condition12.
    p.shadowPowered = nativePlantShadowPowered(sim,p);
    p.powered = p.shadowPowered;

    if (hasExact(fwChain, "PlantPowerVine")) {
      // PlantPowerVine::vfunc_7 (0xfec0ec) -> sub_fec180 (0xfec180) -> sub_fec600 (0xfec600):
      // links only orthogonal 4-way neighbors (|dc| + |dr| <= 1) when count >= NetworkPlantMin (+0x1c8 = 2)
      const minNet = Math.max(2, Number(pProps.NetworkPlantMin || 2));
      let countNear = 1;
      for (const op of sim.plants) {
        if (op !== p && (Math.abs(op.col - p.col) + Math.abs(op.row - p.row)) <= 1) {
          const opm = getPlantMeta(sim, op);
          if (opm && hasExact(opm.frameworkChain, "PlantPowerVine")) countNear++;
        }
      }
      p.networkLinked = countNear >= minNet;
    }
    if (hasExact(fwChain, "PlantSunpod")) {
      const sunPerTier = Math.max(1, Number(pProps.SunBankPerTier || 25));
      const calcHeads = Math.floor(Math.max(0, Number(sim.sun || 0)) / sunPerTier) + 1;
      p.heads = clamp(calcHeads, 1, 5);
    }
    if (typeof p._buttercupCd === "number" && p._buttercupCd > 0) {
      const bcChill = (p.frostStage || 0) >= 3 ? 0 : 1.0;
      p._buttercupCd = Math.max(0, p._buttercupCd - dt * bcChill);
    }

    if (p.sheepedBy) {
      if (typeof sim._isSheepSourceActive === "function" ? sim._isSheepSourceActive(p) : (p.sheepedBy.hp > 0 && hasExact(sim.zombies, p.sheepedBy))) {
        // ZombieDarkWizardZapActionHandler::sub_afec70 (0xafec70): sheep rig clock is simulation time, not render time
        p._sheepElapsed = (typeof p._sheepElapsed === "number" ? p._sheepElapsed : 0) + dt;
        p.pendingShotTimer = -1;
        continue;
      }
      if (typeof sim._revertWizardSheepPlant === "function") sim._revertWizardSheepPlant(p);
      else p.sheepedBy = null;
    }

    // GridItemPlantConditionTarget::vfunc_61 (0xc95a3c) & vfunc_72 (0xc95c50): planttarget_squid applies notfiring until destroyed or melted by PlantHotPotato
    if (!p._hotPotatoMelting && !hasExact(fwChain, "PlantHotPotato")) {
      const coveredBySquid = sim.gridItems.some((g) => {
        if (!g || g.hp <= 0 || g.col !== p.col || g.row !== p.row) return false;
        const gmSq = getGridMeta(sim, g);
        return Boolean(gmSq && (gmSq.isOctoTarget || gmSq.isSauceTarget));
      });
      if (coveredBySquid) {
        p.pendingShotTimer = -1;
        if (p.pendingBurstQueue) p.pendingBurstQueue.length = 0;
        if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
        continue;
      }
    }

    if (nativeConditions?.explicitSuspended || nativeConditions?.has(9) || nativeConditions?.has(10)) continue;

    if (hasExact(fwChain, "PlantCactus")) {
      const pxCenter = LAWN_X + (p.col + 0.5) * CELL_W;
      const rawDuckSpec = p.hiding ? (pProps.StayDuckedRange || pProps.DuckAndCoverRange) : pProps.DuckAndCoverRange;
      const isRectDuck = Boolean(rawDuckSpec && typeof rawDuckSpec === "object" && rawDuckSpec.mWidth !== undefined);
      const duckRectW = isRectDuck ? Number(rawDuckSpec.mWidth ?? 105) : 0;
      if (isRectDuck && duckRectW <= 0) {
        p.hiding = false;
        p.cactusDucked = false;
      } else {
        const duckMinX = isRectDuck ? (pxCenter + Number(rawDuckSpec.mX ?? -60) * BOARD_TO_PX) : 0;
        const duckMaxX = isRectDuck ? (duckMinX + duckRectW * BOARD_TO_PX) : 0;
        const duckRangePx = isRectDuck ? 0 : (Number(rawDuckSpec ?? 1.2) * CELL_W);
        const noCowerSpec = pProps.ZombiesWhichDoNotCauseCower || null;
        p.hiding = sim.zombies.some((z) => {
          if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.row !== p.row || z.flying || z.isSpawnedFlying) return false;
          const zmC = getZombieMeta(sim, z);
          if (noCowerSpec && evalRestrictionSet(sim, noCowerSpec, [z.id, z.typeName], (zmC && zmC.classChain) || z.classChain || [])) return false;
          if (isRectDuck) return z.x >= duckMinX && z.x <= duckMaxX;
          return Math.abs(z.x - pxCenter) < Math.max(64, duckRangePx);
        });
        p.cactusDucked = p.hiding;
      }
    }

    p._inWaterNoPad = Boolean(
      p.col >= sim.tideCol &&
      !p.isPad &&
      !sim.plants.some((op) => op !== p && op.col === p.col && op.row === p.row && op.isPad)
    );
    if ((p._chardFlipCd || 0) > 0) {
      p._chardFlipCd = Math.max(0, p._chardFlipCd - dt);
    }
    if ((p._holonutDieTimer || 0) > 0) {
      p._holonutDieElapsed = (p._holonutDieElapsed || 0) + dt;
      p._holonutDieTimer = Math.max(0, p._holonutDieTimer - dt);
    }
    if ((p._holonutRecoverTimer || 0) > 0) {
      p._holonutRecoverElapsed = (p._holonutRecoverElapsed || 0) + dt;
      p._holonutRecoverTimer = Math.max(0, p._holonutRecoverTimer - dt);
    }
    if (p._spawnCustomClip && (p._spawnCustomClip.timer || 0) > 0) {
      p._spawnCustomClip.elapsed = (p._spawnCustomClip.elapsed || 0) + dt;
      p._spawnCustomClip.timer = Math.max(0, p._spawnCustomClip.timer - dt);
      if (p._spawnCustomClip.timer <= 0) {
        p._spawnCustomClip = null;
        p._ccSkipBlendOnce = true;
      }
    }
    if ((p._armorBreakOffTimer || 0) > 0) {
      p._armorBreakOffElapsed = (p._armorBreakOffElapsed || 0) + dt;
      p._armorBreakOffTimer = Math.max(0, p._armorBreakOffTimer - dt);
      if (p._armorBreakOffTimer <= 0) p._ccSkipBlendOnce = true;
    }
    if (p._skipSpawnTimerTickOnce) {
      p._skipSpawnTimerTickOnce = false;
    } else {
      if ((p._emergeScaleDur || 0) > 0 && (p._emergeScaleElapsed || 0) < p._emergeScaleDur) {
        p._emergeScaleElapsed = Math.min(p._emergeScaleDur, (p._emergeScaleElapsed || 0) + dt);
      }
      if ((p._pfSpawnGlowDur || 0) > 0 && (p._pfSpawnGlowElapsed || 0) < p._pfSpawnGlowDur) {
        p._pfSpawnGlowElapsed = Math.min(p._pfSpawnGlowDur, (p._pfSpawnGlowElapsed || 0) + dt);
      }
    }
    if ((p._potatomineRecoverTimer || 0) > 0) {
      p._potatomineRecoverTimer = Math.max(0, p._potatomineRecoverTimer - dt);
    }
    if ((p._erRecoverTimer || 0) > 0) {
      p._erRecoverElapsed = (p._erRecoverElapsed || 0) + dt;
      p._erRecoverTimer = Math.max(0, p._erRecoverTimer - dt);
    }
    if (sim.swappingEscapeRoot === p) {
      p._erSelectElapsed = (typeof p._erSelectElapsed === "number" ? p._erSelectElapsed : 0) + dt;
    } else {
      p._erSelectElapsed = undefined;
    }
    if (hasExact(fwChain, "PlantChardGuard") && (p.frostStage || 0) < 3 && !(p.m_framework && typeof p.m_framework.canPlantFlingZombieTarget === "function")) {
      if (p._chardPendingFling) {
        p._chardPendingFling.rem -= dt;
        if (p._chardPendingFling.rem <= 0) {
          const pfCg = p._chardPendingFling;
          p._chardPendingFling = null;
          p.leaves = pfCg.nextLeaves;
          for (let kzi = sim.zombies.length - 1; kzi >= 0; kzi--) {
            const kz = sim.zombies[kzi];
            if (!kz || kz.hp <= 0 || kz.hypnotized || kz.bleedingOut || kz.mowedDown || kz.flying || kz.row !== p.row) continue;
            if (kz !== pfCg.primaryZ && !sim._rectsOverlapStrictBoard(pfCg.cgRectB, sim._getZombieCollisionRectBoard(kz))) continue;
            // PlantChardGuard::vfunc_86 (0xe75f60) & ZOMBIEPROPERTIES.json CanBePlantTossedStrong: filter immovable bosses/ballista/beghouled/obstacles
            if (isValidSpringbeanTarget(p, kz, true)) {
              kz.eating = false;
              kz.launchArc = {
                startX: kz.x,
                endX: Math.min(LAWN_X + (COLS + 0.35) * CELL_W, kz.x + pfCg.kbBoard * BOARD_TO_PX),
                startRow: typeof kz.visualRow === "number" ? kz.visualRow : kz.row,
                endRow: kz.row,
                apexPx: pfCg.kbApexPx,
                parabolic: true,
                elapsed: 0,
                dur: pfCg.kbDur,
              };
            }
            if (pfCg.cgDmg > 0) {
              sim._damageZombie(kz, pfCg.cgDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            }
          }
        }
      }
      const lvCgNow = Math.round(p.leaves || 0);
      if (lvCgNow > 0 && (p.attackAnimTimer || 0) <= 0) {
        const posXCgP = 232.0 + p.col * 64.0;
        const proxRectCg = pProps.RectZombieProximity || { mX: -35, mY: -50, mWidth: 110, mHeight: 60 };
        const cgProxB = {
          mX: Math.trunc(posXCgP + Number(proxRectCg.mX ?? -35)),
          mY: Math.trunc(222.0 + p.row * 76.0 + Number(proxRectCg.mY ?? -50)),
          mWidth: Math.max(125, Math.trunc(Number(proxRectCg.mWidth ?? 125))),
          mHeight: Math.trunc(Number(proxRectCg.mHeight ?? 60)),
        };
        const hasNearZ = sim.zombies.some((z) => z && z.row === p.row && isValidSpringbeanTarget(p, z, true) && sim._rectsOverlapStrictBoard(cgProxB, sim._getZombieCollisionRectBoard(z)));
        if (hasNearZ) {
          if (!p._chardProxReady) {
            p._chardProxReady = true;
            p._chardProxElapsed = 0;
          } else {
            p._chardProxElapsed = (p._chardProxElapsed || 0) + dt;
          }
        } else {
          p._chardProxReady = false;
          p._chardProxElapsed = 0;
        }
      } else {
        p._chardProxReady = false;
      }
    }

    if (hasExact(fwChain, "PlantFilamint") && p.m_framework) {
      if (!p._filamintTickInit && typeof p.m_framework.initPlantFramework === "function") {
        p._filamintTickInit = true;
        p.m_framework.initPlantFramework(sim, null, pProps);
      }
      const pamFm = sim._getPam("plant", p.id);
      const rigFm = globalThis.SolsticeAnimRig;
      const waveAtFm = (rigFm && pamFm && typeof rigFm.getClipEventTime === "function")
        ? rigFm.getClipEventTime(pamFm, "intro", ["use_action"], 20.0 / 30.0)
        : (20.0 / 30.0);
      const introFm = Number(p.mintIntroDur || (50.0 / 30.0));
      const loopFm = Number(p.mintLoopDur || Number(pProps.PlantLifetime ?? 30.0));
      const elFm = Number(p.mintLifeElapsed || 0);
      if (!p._filamintWaveDone && elFm >= waveAtFm) {
        p._filamintWaveDone = true;
        if (typeof p.m_framework.triggerEmpowermintWaveAction === "function") {
          p.m_framework.triggerEmpowermintWaveAction(sim, null, pProps);
        }
      }
      if (!p._filamintLoopDone && elFm >= introFm + dt) {
        p._filamintLoopDone = true;
        if (typeof p.m_framework.setEmpowermintRigPhase === "function") {
          p.m_framework.setEmpowermintRigPhase(11, sim, null, pProps);
        }
      }
      if (!p._filamintOutroDone && elFm >= introFm + loopFm + dt) {
        p._filamintOutroDone = true;
        if (typeof p.m_framework.setEmpowermintRigPhase === "function") {
          p.m_framework.setEmpowermintRigPhase(12, sim, null, pProps);
        }
      }
    }

    // PlantCeleryStalker C++ 4-state machine (hidden -> rising -> active -> lowering)
    if (hasExact(fwChain, "PlantCeleryStalker") && !(Array.isArray(fwChain) && fwChain[0] === "PlantCeleryStalker" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") && (p.pfTimer || 0) <= 0 && (p.frostStage || 0) < 3) {
      const stepCel = dt * 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
      const posXCel = 232.0 + p.col * 64.0;
      const actCel = (p.actions && p.actions[0]) || {};
      const rrCel = actCel.RectTriggerRange || { mX: -92, mY: -50, mWidth: 61, mHeight: 60 };
      const celRectB = {
        mX: Math.trunc(posXCel + Number(rrCel.mX ?? -92)),
        mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrCel.mY ?? -50)),
        mWidth: Math.trunc(Number(rrCel.mWidth ?? 61)),
        mHeight: Math.trunc(Number(rrCel.mHeight ?? 60)),
      };
      const behindZombies = sim.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano || z.flying || z.row !== p.row) return false;
        return sim._rectsOverlapStrictBoard(celRectB, sim._getZombieCollisionRectBoard(z));
      });
      if (!p._celeryState) p._celeryState = p.hiding ? "hidden" : "active";
      if (p._celeryState === "hidden") {
        p.hiding = true;
        p._celeryAttacking = false;
        if (behindZombies.length > 0) {
          p._celeryState = "rising";
          p._celeryPhaseElapsed = 0;
          if (typeof sim._playSfx === "function") {
            sim._playSfx("Play_Plant_CeleryStalker_Up");
          }
        }
      } else if (p._celeryState === "rising") {
        p.hiding = true;
        p._celeryAttacking = false;
        p._celeryPhaseElapsed = (p._celeryPhaseElapsed || 0) + stepCel;
        if (p._celeryPhaseElapsed >= 32.0 / 30.0) {
          p._celeryState = "active";
          p._celeryPhaseElapsed = 0;
          p._celeryDmgAcc = 0;
          p._celeryRetractRem = Math.max(0.5, Number(pProps.RetractionDelay ?? 3.0));
          p.hiding = false;
          p._ccSkipBlendOnce = true;
        }
      } else if (p._celeryState === "active") {
        p.hiding = false;
        if (behindZombies.length > 0) {
          p._celeryAttacking = true;
          p._celeryPhaseElapsed = (p._celeryPhaseElapsed || 0) + stepCel;
          p._celeryRetractRem = Math.max(0.5, Number(pProps.RetractionDelay ?? 3.0));
          const hitEvery = Math.max(0.1, Number(actCel.CooldownTimeMax || p.fireInterval || 0.25));
          p._celeryDmgAcc = (p._celeryDmgAcc || 0) + stepCel;
          while (p._celeryDmgAcc >= hitEvery) {
            p._celeryDmgAcc -= hitEvery;
            const celDmg = Number(p.dmg || actCel.Damage || 30);
            for (let bi = 0; bi < behindZombies.length; bi++) {
              const bz = behindZombies[bi];
              if (bz && bz.hp > 0) {
                sim._damageZombie(bz, celDmg, true, [], false, { damageFlags: ["bypass_shield"] });
              }
            }
          }
        } else {
          if (p._celeryAttacking) {
            p._celeryAttacking = false;
            p._celeryAttackEndRem = 18.0 / 30.0;
          } else if ((p._celeryAttackEndRem || 0) > 0) {
            p._celeryAttackEndRem = Math.max(0, p._celeryAttackEndRem - stepCel);
          }
          p._celeryDmgAcc = 0;
          p._celeryRetractRem = (typeof p._celeryRetractRem === "number" ? p._celeryRetractRem : 3.0) - stepCel;
          if (p._celeryRetractRem <= 0) {
            p._celeryState = "lowering";
            p._celeryInitialPlantDuck = false;
            p._celeryPhaseElapsed = 0;
            p._celeryAttackEndRem = 0;
            if (typeof sim._playSfx === "function") {
              sim._playSfx("Play_Plant_CeleryStalker_Down");
            }
          }
        }
      } else if (p._celeryState === "lowering") {
        if (p._celeryInitialPlantDuck && !p._celeryPlayedPlantDownSfx) {
          p._celeryPlayedPlantDownSfx = true;
          if (typeof sim._playSfx === "function") {
            sim._playSfx("Play_Plant_CeleryStalker_Down");
          }
        }
        p.hiding = Boolean(p._celeryInitialPlantDuck);
        p._celeryAttacking = false;
        p._celeryPhaseElapsed = (p._celeryPhaseElapsed || 0) + stepCel;
        if (p._celeryPhaseElapsed >= 32.0 / 30.0) {
          p._celeryState = "hidden";
          p._celeryInitialPlantDuck = false;
          p._celeryPhaseElapsed = 0;
          p.hiding = true;
          p._ccSkipBlendOnce = true;
        }
      }
    }

    // PlantEndurian 3-phase attack_start (14f) -> attack_loop (18f) -> attack_end (16f) + 0.6s AoE spike pulse (PlantEndurian::vfunc_36 @ 0xe8240c)
    if (hasExact(fwChain, "PlantEndurian") && !(Array.isArray(fwChain) && fwChain[0] === "PlantEndurian" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") && (p.frostStage || 0) < 3) {
      const stepEnd = dt * 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
      if ((p._endurianAttackRem || 0) > 0) {
        p._endurianAttackRem = Math.max(0, p._endurianAttackRem - stepEnd);
      }
      const isPfEnd = (p.pfArmorHp || 0) > 0 || (p.pfTimer || 0) > 0;
      const actEnd = (isPfEnd && p.actions && p.actions[1]) ? p.actions[1] : ((p.actions && p.actions[0]) || {});
      const rrEnd = actEnd.RectTriggerRange || (isPfEnd ? { mX: -36, mY: -50, mWidth: 72, mHeight: 60 } : { mX: -32, mY: -50, mWidth: 64, mHeight: 60 });
      const posXEnd = 232.0 + p.col * 64.0;
      const endRectB = {
        mX: Math.trunc(posXEnd + Number(rrEnd.mX ?? -32)),
        mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrEnd.mY ?? -50)),
        mWidth: Math.trunc(Number(rrEnd.mWidth ?? 64)),
        mHeight: Math.trunc(Number(rrEnd.mHeight ?? 60)),
      };
      const endTargets = sim.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano || z.flying || z.row !== p.row) return false;
        return sim._rectsOverlapStrictBoard(endRectB, sim._getZombieCollisionRectBoard(z));
      });
      if (!p._endurianPhase) p._endurianPhase = "idle";
      p._endurianPhaseElapsed = (p._endurianPhaseElapsed || 0) + stepEnd;
      if (endTargets.length > 0) {
        if (p._endurianPhase === "idle" || p._endurianPhase === "end") {
          p._endurianPhase = "start";
          p._endurianPhaseElapsed = 0;
        } else if (p._endurianPhase === "start" && p._endurianPhaseElapsed >= 14.0 / 30.0) {
          p._endurianPhase = "loop";
          p._endurianPhaseElapsed = 0;
        }
      } else {
        if (p._endurianPhase === "start" || p._endurianPhase === "loop") {
          p._endurianPhase = "end";
          p._endurianPhaseElapsed = 0;
        } else if (p._endurianPhase === "end" && p._endurianPhaseElapsed >= 16.0 / 30.0) {
          p._endurianPhase = "idle";
          p._endurianPhaseElapsed = 0;
        }
      }
      p._endurianPulseTimer = (typeof p._endurianPulseTimer === "number" ? p._endurianPulseTimer : 0) - stepEnd;
      if (p._endurianPulseTimer <= 0) {
        if (endTargets.length > 0) {
          const endCd = Math.max(0.2, Number(actEnd.CooldownTimeMax || actEnd.CooldownTimeMin || 0.6));
          const endDmg = Number((isPfEnd && actEnd.Damage) ? actEnd.Damage : (p.dmg || actEnd.Damage || 15));
          p._endurianPulseTimer = endCd;
          p._endurianAttackRem = endCd + 0.08;
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Plant_Endurian_Attack");
          for (let ei = 0; ei < endTargets.length; ei++) {
            sim._damageZombie(endTargets[ei], endDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          }
        } else {
          p._endurianPulseTimer = 0.05;
        }
      }
    }

    // Phased Parsnip & Guacodile C++ projectile rushes
    if (p._parsnipRushState) {
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt);
        continue;
      }
      const stPn = p._parsnipRushState;
      stPn.elapsed += dt;
      if (stPn.phase === "drop") {
        if (stPn.elapsed >= 21.0 / 30.0) {
          stPn.phase = "pop";
          stPn.elapsed = 0;
        }
      } else {
        if (!stPn.firedProj && stPn.elapsed >= 15.0 / 30.0) {
          stPn.firedProj = true;
          const actPn1 = (p.actions && p.actions[1]) || {};
          const specPn = actPn1.projSpec || p.pfProjectileSpec || p.projectileSpec || null;
          const footXPn = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const footYPn = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          const bpxYPn = CELL_H / 76.0;
          const soPn = actPn1.SpawnOffset || { x: 15, y: -35 };
          const chompDmgPn = Number((actPn1.DamagePF ?? p.pfDamage) || ((p.tier || 1) >= 3 ? 120 : ((p.tier || 1) === 2 ? 50 : 30)));
          const prPn = sim._makeProjectileFromPlant(p, footXPn + Number(soPn.x ?? 15) * BOARD_TO_PX, footYPn, p.row, 50.0 * BOARD_TO_PX, 0, 1.0, specPn);
          prPn.pierce = true;
          prPn.lob = false;
          prPn.plantPamId = "parsnip";
          prPn.pamId = null;
          prPn.clipName = "attack_run";
          prPn.groundY = footYPn;
          prPn.y = footYPn;
          prPn.zHeightPx = 0;
          sim._getPam("plant", "parsnip");
          prPn.chompsPerSec = 5.0;
          prPn.chompDamage = chompDmgPn;
          prPn.dmg = chompDmgPn;
          prPn.collisionRect = { mX: -56, mY: -15, mWidth: 160, mHeight: 60 };
          prPn.damageFlags = ["bypass_shield", "hits_submerged"];
          prPn.collisionFlags = ["ground_zombies", "griditems"];
          sim.projectiles.push(prPn);
        }
        if (stPn.elapsed >= 20.0 / 30.0) {
          sim.plants.splice(i, 1);
        }
      }
      continue;
    }

    if (p._guacRushState) {
      const stGu = p._guacRushState;
      const prevElGu = stGu.elapsed || 0;
      stGu.elapsed = prevElGu + dt;
      const baseStartXGu = typeof stGu.startX === "number" ? stGu.startX : (LAWN_X + (p.col + 0.5) * CELL_W);
      const rushVelPxGu = 200.0 * BOARD_TO_PX;
      const leapVelPxGu = 172.0 * BOARD_TO_PX;
      const uGuJump = (stGu.elapsed >= 9.0 / 30.0 && stGu.elapsed <= 21.0 / 30.0)
        ? clamp((stGu.elapsed - 9.0 / 30.0) / (12.0 / 30.0), 0, 1)
        : 0;
      p.squashLiftY = uGuJump > 0 ? (-46.0 * Math.sin(Math.PI * uGuJump)) : 0;
      const actGu1 = (p.actions && p.actions[1]) || {};
      const chompDmgGu = Number((actGu1.DamagePF ?? actGu1.Damage) || 140);
      if (stGu.elapsed >= 9.0 / 30.0) {
        const moveDtGu = prevElGu < 9.0 / 30.0 ? (stGu.elapsed - 9.0 / 30.0) : dt;
        const curHorizVelGu = stGu.elapsed <= 21.0 / 30.0 ? leapVelPxGu : rushVelPxGu;
        p.worldX = (typeof p.worldX === "number" ? p.worldX : baseStartXGu) + curHorizVelGu * Math.max(0, moveDtGu);
        if (!stGu.hitSet) stGu.hitSet = new Set();
        stGu.chompAcc = (typeof stGu.chompAcc === "number" ? stGu.chompAcc : 0.20) + Math.max(0, moveDtGu);
        if (stGu.chompAcc >= 0.20) {
          stGu.chompAcc -= 0.20;
          stGu.hitSet.clear();
        }
        // GuacodileProjectile OBB: CollisionRect {mX:-20, mY:-15, mWidth:65, mHeight:60}, CollisionFlags ["griditems","ground_zombies","off_ground_zombies"]
        const guBoardX = sim._screenToBoardX(p.worldX ?? baseStartXGu);
        const guBoardY = 222.0 + p.row * 76.0 - Math.max(0, -(p.squashLiftY || 0)) * (76.0 / CELL_H);
        const guChompRectB = {
          mX: Math.trunc(guBoardX - 20.0),
          mY: Math.trunc(guBoardY - 60.0 - 15.0),
          mWidth: 65,
          mHeight: 75,
        };
        const minChompX = (p.worldX ?? baseStartXGu) - 20.0 * BOARD_TO_PX;
        const maxChompX = (p.worldX ?? baseStartXGu) + 45.0 * BOARD_TO_PX;
        let bitSomethingGu = false;
        for (const lz of sim.zombies.slice()) {
          if (!lz || lz.hp <= 0 || lz.hypnotized || lz.isUnderDancerPiano || lz.bleedingOut || lz.mowedDown || lz.row !== p.row) continue;
          if (stGu.hitSet.has(lz)) continue;
          const zRectGu = sim._getZombieCollisionRectBoard(lz);
          if (sim._rectsOverlapStrictBoard(guChompRectB, zRectGu)) {
            stGu.hitSet.add(lz);
            bitSomethingGu = true;
            sim._damageZombie(lz, chompDmgGu, true, [], false, { damageFlags: ["bypass_shield", "hits_submerged"] });
          }
        }
        for (let giGu = sim.gridItems.length - 1; giGu >= 0; giGu--) {
          const gGu = sim.gridItems[giGu];
          if (!gGu || !gGu.destructible || gGu.hasDirectHitRect === false || gGu.hp <= 0 || gGu.row !== p.row || stGu.hitSet.has(gGu)) continue;
          const gxGu = gGu.worldX ?? (LAWN_X + (gGu.col + 0.5) * CELL_W);
          if (gxGu + 26 >= minChompX && gxGu - 26 <= maxChompX) {
            stGu.hitSet.add(gGu);
            bitSomethingGu = true;
            gGu.hp -= chompDmgGu;
            if (gGu.hp <= 0) destroyGridItemWithEffects(sim, giGu, false);
          }
        }
        if (bitSomethingGu && typeof sim._playSfx === "function") {
          sim._playSfx("Play_Plant_Guacodile_JawSnap_Start");
        }
      }
      if (!stGu.landedSfx && stGu.elapsed >= 21.0 / 30.0) {
        stGu.landedSfx = true;
        if (typeof sim._playSfx === "function") {
          sim._playSfx("Play_Plant_Guacodile_Attack_02_Land");
        }
        const guColNow = clamp(Math.floor(((p.worldX ?? baseStartXGu) - LAWN_X) / CELL_W), 0, COLS - 1);
        const guOnWater = guColNow >= sim.tideCol && !sim.plants.some((op) => op !== p && op.col === guColNow && op.row === p.row && op.isPad);
        if (guOnWater) sinkIntoTideWater(sim, sim._screenToBoardX(p.worldX ?? baseStartXGu), 222.0 + p.row * 76.0);
      }
      const spawnAtGu = typeof stGu.spawnAt === "number" ? stGu.spawnAt : (25.0 / 30.0);
      if (!stGu.firedProj && stGu.elapsed >= spawnAtGu) {
        stGu.firedProj = true;
        const specGu = actGu1.projSpec || p.pfProjectileSpec || p.projectileSpec || null;
        const footXGu = p.worldX ?? baseStartXGu;
        const footYGu = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const prGu = sim._makeProjectileFromPlant(p, footXGu, footYGu, p.row, rushVelPxGu, 0, 1.0, specGu);
        prGu.pierce = true;
        prGu.lob = false;
        prGu.plantPamId = "guacodile";
        prGu.pamId = null;
        prGu.clipName = "special2_projectile";
        prGu.groundY = footYGu;
        prGu.y = footYGu;
        prGu.zHeightPx = 0;
        sim._getPam("plant", "guacodile");
        prGu.chompsPerSec = 5.0;
        prGu.chompDamage = chompDmgGu;
        prGu.dmg = chompDmgGu;
        prGu._chompAcc = typeof stGu.chompAcc === "number" ? stGu.chompAcc : 0;
        if (stGu.hitSet && stGu.hitSet.size > 0) {
          prGu.hitSet = new Set(stGu.hitSet);
        }
        prGu.collisionRect = { mX: -20, mY: -15, mWidth: 65, mHeight: 60 };
        prGu.damageFlags = ["bypass_shield", "hits_submerged"];
        prGu.collisionFlags = ["griditems", "ground_zombies", "off_ground_zombies"];
        sim.projectiles.push(prGu);
        sim.plants.splice(i, 1);
        continue;
      }
      if (stGu.elapsed >= (stGu.dur || (25.0 / 30.0))) {
        sim.plants.splice(i, 1);
      }
      continue;
    }

    // Legacy fallback lane-rushing plants
    if (p.rushing) {
      p.rushElapsed = (p.rushElapsed || 0) + dt;
      p.worldX = (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) + 455 * dt;
      if (!p.rushHitSet) p.rushHitSet = new Set();
      const rushDmg = Math.max(240, p.rushDamage || p.dmg || 280);
      for (const z of sim.zombies) {
        if (z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized && !z.isUnderDancerPiano && z.row === p.row && !p.rushHitSet.has(z) && Math.abs(z.x - p.worldX) < 42) {
          p.rushHitSet.add(z);
          sim._damageZombie(z, rushDmg, true, []);
        }
      }
      if (p.worldX > LAWN_X + COLS * CELL_W + 72) {
        sim.plants.splice(i, 1);
      }
      continue;
    }

    // PlantGraveBuster consumption & tier-resolved PowerPropsDamageRadius detonation (PlantGraveBuster::vfunc_36 @ 0xe2a5e0)
    if (hasExact(fwChain, "PlantGraveBuster")) {
      if (Array.isArray(fwChain) && fwChain[0] === "PlantGraveBuster" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, 1.0);
        continue;
      }
      p.actionElapsed = (p.actionElapsed || 0) + dt;
      const pcatGb = sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const profGb = (pcatGb && typeof sim._h2_resolvePlantTierProfile === "function")
        ? sim._h2_resolvePlantTierProfile(pcatGb, p.tier || 1)
        : null;
      if (typeof p.actionTimer !== "number") {
        p.actionTimer = Number((profGb && profGb.suffixStats && profGb.suffixStats.EatTime) ?? pProps.EatTime ?? 5.0);
      }
      p.actionTimer -= dt;
      const gIdx = sim.gridItems.findIndex((g) => {
        if (g.col !== p.col || g.row !== p.row) return false;
        const gm = getGridMeta(sim, g);
        return Boolean(gm && (gm.isGravestone || gm.props.CanBeEatenByGravebuster === true) && gm.props.CanBeEatenByGravebuster !== false);
      });
      if (gIdx === -1 || p.actionTimer <= 0) {
        const gx = LAWN_X + (p.col + 0.5) * CELL_W;
        const gyFoot = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        if (gIdx !== -1) {
          destroyGridItemWithEffects(sim, gIdx, false);
        }
        for (let si = sim.splats.length - 1; si >= 0; si--) {
          const spOld = sim.splats[si];
          if (spOld && spOld.pam === "POPANIM_EFFECTS_GRAVEBUSTER_DIRT" && spOld.clip === "gravebuster_dirt_anim" && Math.abs(spOld.x - gx) < 8) {
            sim.splats.splice(si, 1);
          }
        }
        sim._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
        sim.splats.push({
          pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT",
          clip: "gravebuster_dirt_fade",
          x: gx,
          y: LAWN_Y + (p.row + 0.75) * CELL_H + 6.0,
          scale: (CELL_H / 152.0) / 0.78,
          pamAnchor: [80.0, 136.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: Math.max(10.0 / 30.0, Number(pProps.DirtFadeTime || 0.5)),
          _fixedDuration: true,
        });
        const drSpec = (profGb && profGb.dmgRadiusNormal)
          || (pm && pm.dmgRadiusPower && pm.dmgRadiusPower.record && pm.dmgRadiusPower.record.fields.DamageRadius)
          || null;
        const expDmg = Math.max(Number(p.explodeDamage || 0), Number((drSpec && drSpec.DamageProps && drSpec.DamageProps.BaseDamage) || 0));
        if (expDmg > 0) {
          const expPamGb = String((drSpec && drSpec.PopAnimEffectName) || "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT");
          const expObjGb = sim._getPam("popanim", expPamGb);
          const rigGb = globalThis.SolsticeAnimRig;
          const expDurGb = (rigGb && expObjGb && rigGb.getClipDuration)
            ? rigGb.getClipDuration(expObjGb, "animation", 1.15)
            : 1.15;
          const offGb = (drSpec && drSpec.PopAnimOffset) || { mX: 0, mY: -9 };
          sim.splats.push({
            pam: expPamGb,
            clip: "animation",
            x: gx + Number(offGb.mX || 0) * BOARD_TO_PX,
            y: gyFoot + Number(offGb.mY ?? -9) * (CELL_H / 76.0),
            scale: Number((drSpec && drSpec.PopAnimScaleX) || 1.15),
            elapsed: 0,
            dur: expDurGb,
          });
          const radSq = Number((drSpec && drSpec.RadiusInGridSquareWidths) || 1.6);
          const gbFlags = (drSpec && drSpec.DamageProps && Array.isArray(drSpec.DamageProps.DamageFlags) && drSpec.DamageProps.DamageFlags.length)
            ? [...drSpec.DamageProps.DamageFlags, "bypass_shield"]
            : ["bypass_shield"];
          for (const z of sim.zombies) {
            if (z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && Math.abs(z.row - p.row) <= 1 && Math.abs((z.x - LAWN_X) / CELL_W - (p.col + 0.5)) <= radSq) {
              sim._damageZombie(z, expDmg, true, [], false, { damageFlags: gbFlags });
            }
          }
        }
        sim.plants.splice(i, 1);
      }
      continue;
    }

    // PlantHotPotato (libPVZ2.so @ 0xe6d8bc): 3-state HotPotatoState lifecycle
    //   0: HOTPOTATOSTATE_LANDING (0..27f = 0.90s up to use_action@27f on target block crown)
    //   1: HOTPOTATOSTATE_MELTINGBLOCK (BlockMeltingDuration = 2.50s descending m_startPosition -> m_finalPosition with ProximityDPS & ground puddle)
    //   2: HOTPOTATOSTATE_FADINGOUT (110..139f = 0.967s fade-out at ground baseline after freeing target)
    if (hasExact(fwChain, "PlantHotPotato")) {
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function" && p.m_framework.updatePlantAbility(sim, dt, pProps, 1.0)) {
        if (p._hotPotatoExpired) {
          sim.plants.splice(i, 1);
        }
        continue;
      }
      p._hotPotatoMelting = true;
      setNativeFrostStage(p,0);
      p.frozenFlag = false;
      if (typeof p._hpStartOffBU !== "number" || typeof p._hpEndOffBU !== "number") {
        const hpInit = typeof sim._resolveHotPotatoTargetSpec === "function"
          ? sim._resolveHotPotatoTargetSpec(p.col, p.row, pProps)
          : { kind: "plant_iceblock", isIceBlock: true, startOffBU: -Number(pProps.PlantingOffsetY ?? 15) - 27.0, endOffBU: 10.0 };
        p._hpTargetKind = hpInit.kind;
        p._hpIsIceBlock = Boolean(hpInit.isIceBlock);
        p._hpStartOffBU = hpInit.startOffBU;
        p._hpEndOffBU = hpInit.endOffBU;
        p._hpCurrentOffBU = hpInit.startOffBU;
        p._hpState = 0;
        p._hpMeltProgress = 0;
      }
      p._hpLandDur = 0.90;
      p._hpMeltDur = 2.50;
      p._hpFadeDur = 0.35;
      const landDurHp = p._hpLandDur;
      const meltDurHp = p._hpMeltDur;
      const fadeDurHp = p._hpFadeDur;
      const prevElHp = Number(p.actionElapsed || 0);
      p.actionElapsed = prevElHp + dt;
      const curElHp = p.actionElapsed;
      p.actionTimer = Math.max(0, (landDurHp + meltDurHp + fadeDurHp) - curElHp);

      const hx = LAWN_X + (p.col + 0.5) * CELL_W;
      const hyFoot = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      const STEAM_DELAY_SEC = 1.20;
      const STEAM_FOLLOW_POTATO = false;
      const STEAM_SKIP_HEAD_SEC = 0.55;
      const STEAM_RATE = 1.00;
      const STEAM_OFFSET_Y_PX = 14;      // +px = lower steam base toward ground (e.g. +10 .. +25) | -px = raise upward
      const STEAM_HEIGHT_SCALE = 0.70;   // vertical height scale of rising steam above ground (0.55 .. 0.98; smaller = lower mist)
      const STEAM_WIDTH_SCALE = 0.98;    // horizontal width scale of the steam cloud

      if (!p._hotPotatoSteamSpawned && curElHp >= STEAM_DELAY_SEC) {
        p._hotPotatoSteamSpawned = true;
        const steamPamHp = "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_STEAMFX"; // sub_e6ebc0: every target
        const steamPamObjHp = sim._getPam("popanim", steamPamHp);
        const steamNativeDur = 113.0 / 30.0;
        const steamDurHp = (globalThis.SolsticeAnimRig && steamPamObjHp && globalThis.SolsticeAnimRig.getClipDuration)
          ? globalThis.SolsticeAnimRig.getClipDuration(steamPamObjHp, "animation", steamNativeDur)
          : steamNativeDur;
        const initSteamY = (STEAM_FOLLOW_POTATO
          ? (hyFoot + p._hpCurrentOffBU * (CELL_H / 76.0))
          : (LAWN_Y + (p.row + 62.0 / 76.0) * CELL_H)) + STEAM_OFFSET_Y_PX;
        const stSplat = {
          pam: steamPamHp,
          clip: "animation",
          x: hx,
          y: initSteamY,
          scale: STEAM_HEIGHT_SCALE,
          flipX: STEAM_WIDTH_SCALE / STEAM_HEIGHT_SCALE,
          pamAnchor: [201.0, 292.0],
          pamAnchorInPamUnits: true,
          timeOffset: STEAM_SKIP_HEAD_SEC,
          animRate: STEAM_RATE,
          elapsed: 0,
          dur: Math.max(0.25, (steamDurHp - STEAM_SKIP_HEAD_SEC) / STEAM_RATE),
          _fixedDuration: true,
        };
        sim.splats.push(stSplat);
        p._hpSteamSplat = stSplat;
      }

      if (curElHp < landDurHp) {
        p._hpState = 0;
        p._hpMeltProgress = 0;
        p._hpCurrentOffBU = p._hpStartOffBU;
      } else {
        // sub_e6f680 -> sub_e6f764: the puddle starts once 30% of the melt is left, each clip once, for any target
        if (!p._hpHasSpawnedPuddle && curElHp >= landDurHp + meltDurHp * 0.7) {
          p._hpHasSpawnedPuddle = true;
          sim._getPam("popanim", "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_PUDDLE");
          sim.splats.push({
            pam: "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_PUDDLE",
            clip: "animation",
            clipSeq: [
              { clip: "animation", dur: 50.0 / 30.0 },
              { clip: "animation2", dur: 2.0 / 30.0 },
              { clip: "animation3", dur: 40.0 / 30.0 },
            ],
            x: hx,
            y: LAWN_Y + (p.row + 62.0 / 76.0) * CELL_H,
            scale: 0.98,
            pamAnchor: [195.0, 258.0],
            pamAnchorInPamUnits: true,
            ground: true,
            elapsed: 0,
            dur: 92.0 / 30.0,
            _fixedDuration: true,
          });
        }

        // Compute exact overlap seconds inside [landDurHp, landDurHp + meltDurHp] so Total Melt Damage = ProximityDPS * BlockMeltingDuration (625 / 375 / 250)
        const meltWinStart = Math.max(landDurHp, prevElHp);
        const meltWinEnd = Math.min(landDurHp + meltDurHp, curElHp);
        const meltDt = Math.max(0, meltWinEnd - meltWinStart);
        if (meltDt > 0) {
          const pcatHp = sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null;
          const profHp = (pcatHp && typeof sim._h2_resolvePlantTierProfile === "function")
            ? sim._h2_resolvePlantTierProfile(pcatHp, p.tier || 1)
            : null;
          const proxDps = Number(
            (profHp && ((profHp.suffixStats && profHp.suffixStats.ProximityDPS) ?? (profHp.floatStats && profHp.floatStats.HotPotato_ProximityDPS))) ??
            p.dmg ??
            pProps.ProximityDPS ??
            0
          );
          if (proxDps > 0) {
            const hpRectBoard = typeof sim._getPlantCollisionRectBoard === "function"
              ? sim._getPlantCollisionRectBoard(p)
              : { mX: Math.trunc(200 + p.col * 64), mY: Math.trunc(160 + p.row * 76), mWidth: 64, mHeight: 68 };
            for (const z of sim.zombies) {
              if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.row !== p.row) continue;
              const zRectBoard = typeof sim._getZombieCollisionRectBoard === "function" ? sim._getZombieCollisionRectBoard(z) : null;
              const hitsPassingZ = (zRectBoard && typeof sim._rectsOverlapStrictBoard === "function")
                ? sim._rectsOverlapStrictBoard(hpRectBoard, zRectBoard)
                : (Math.abs(z.x - hx) <= CELL_W * 0.72);
              if (hitsPassingZ) {
                sim._damageZombie(z, proxDps * meltDt, true, [], true, { damageFlags: ["fire", "bypass_shield"], noFlash: true });
              }
            }
          }
        }

        const uMelt = clamp((curElHp - landDurHp) / meltDurHp, 0, 1);
        if (curElHp < landDurHp + meltDurHp) {
          p._hpState = 1;
          p._hpMeltProgress = uMelt;
          p._hpCurrentOffBU = p._hpStartOffBU + (p._hpEndOffBU - p._hpStartOffBU) * uMelt;
          applyHotPotatoMeltScale(sim, p, 1.0 - uMelt);
        } else {
          p._hpState = 2;
          p._hpMeltProgress = 1;
          p._hpCurrentOffBU = p._hpEndOffBU;
          if (!p._hpMeltedTargetDone) {
            p._hpMeltedTargetDone = true;
            for (let gi = sim.gridItems.length - 1; gi >= 0; gi--) {
              const g = sim.gridItems[gi];
              if (!g || g.col !== p.col || g.row !== p.row) continue;
              const gm = getGridMeta(sim, g);
              if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) {
                sim._shatterIceBlockItem(gi, false, true);
              } else if (gm && gm.isOctoTarget && pProps.CanRemoveOctopus !== false) {
                sim._destroyGridItemAt(gi, null); // fatal hit: the death clip plays first
              }
            }
            for (const tp of sim.plants) {
              if (tp !== p && tp.col === p.col && tp.row === p.row && (tp.frostStage || 0) > 0) {
                tp.encasedIceRef = null;
                setNativeFrostStage(tp,0);
                tp.thawProgress = 0;
              }
            }
            const cellMinX = LAWN_X + p.col * CELL_W;
            const cellMaxX = cellMinX + CELL_W;
            for (const z of sim.zombies) {
              if (z && z.hp > 0 && z.row === p.row && (z.iceBlockTimer || 0) > 0 && z.x >= cellMinX && z.x <= cellMaxX) {
                z.iceBlockTimer = 0;
                z.freezeTimer = 0;
              }
            }
          }
          if (curElHp >= landDurHp + meltDurHp + fadeDurHp) {
            sim.plants.splice(i, 1);
            continue;
          }
        }
      }

      if (STEAM_FOLLOW_POTATO && p._hpSteamSplat) {
        p._hpSteamSplat.y = hyFoot + p._hpCurrentOffBU * (CELL_H / 76.0) + STEAM_OFFSET_Y_PX;
      }
      continue;
    }

    if (p.spawnAnimTimer > 0) {
      p.spawnAnimTimer = Math.max(0, p.spawnAnimTimer - dt);
      p.spawnAnimElapsed = (p.spawnAnimElapsed || 0) + dt;
    }
    // PlantConditionTracker::vfunc_3 (0x129bff4): froststage1 & froststage2 apply zero reload/attack slow; only stage 3 freezes
    const pChillRate = 1.0;
    if (p.reloadTimer > 0) {
      if ((p.attackAnimTimer || 0) <= 0 && (p.pfTimer || 0) <= 0) {
        p.reloadElapsed = (p.reloadElapsed || 0) + dt * pChillRate;
        p.reloadTimer = Math.max(0, p.reloadTimer - dt * pChillRate);
        if (p.reloadTimer <= 0) {
          p.reloadElapsed = 0;
          if (hasExact(fwChain, "PlantHollyKnight")) {
            p.hollyRechargeTimer = 0;
          }
        }
      }
    } else if (hasExact(fwChain, "PlantHollyKnight") && (p.frostStage || 0) < 3) {
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, pChillRate);
      }
    }

    if (p.pfTimer > 0) {
      p.pfTimer = Math.max(0, p.pfTimer - dt);
      p.pfElapsed = (p.pfElapsed || 0) + dt;
      if(typeof p.m_framework?.cppStepPlantFood==="function") {
        p.m_framework.cppStepPlantFood(sim,dt);
      } else if (p.m_framework && typeof p.m_framework.updatePlantFood === "function") {
        p.m_framework.updatePlantFood(sim, dt);
      }
      if (p.pfStreamRem > 0) {
        const interval = (p.pfStreamDur || 6.0) / Math.max(1, p.pfProjectileCount || 60);
        p.pfStreamTimer = (typeof p.pfStreamTimer === "number" ? p.pfStreamTimer : 0) + dt;
        const sRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
        const sFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
        const sFootY = LAWN_Y + (sRow + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
        const bpxYS = CELL_H / 76.0;
        const pfActS = (p.actions && p.actions[1] && p.actions[1].projSpec) ? p.actions[1] : null;
        const pfSpecS = (pfActS && pfActS.projSpec) || p.pfProjectileSpec || p.projectileSpec;
        const pfSo = (pfSpecS && pfSpecS.spawnOffset) || [34, -48];
        const sx = sFootX + pfSo[0] * BOARD_TO_PX;
        const sy = sFootY + pfSo[1] * bpxYS;
        const pfHostMult=nativePlantDamageMultiplier(sim,p);
        const rawPfDmgVal = (p.pfDamage > 0)
          ? p.pfDamage
          : ((pfActS && (pfActS.DamagePF ?? pfActS.Damage) > 0)
            ? Number(pfActS.DamagePF ?? pfActS.Damage)
            : ((pfSpecS && pfSpecS.baseDamage > 0) ? pfSpecS.baseDamage : Math.max(20, p.dmg || 20)));

        while (p.pfStreamRem > 0 && p.pfStreamTimer >= interval) {
          p.pfStreamTimer -= interval;
          p.pfStreamRem--;
          if (pfSpecS && pfSpecS.velZ > 0 && pfSpecS.initVelSpec && typeof sim._sampleProjKinematics === "function") {
            const kin = sim._sampleProjKinematics(pfSpecS);
            const startZPx = Math.max(0, -pfSo[1]) * bpxYS;
            const arcPfSpec = Object.assign({}, pfSpecS, { baseDamage:rawPfDmgVal,_zHeight: startZPx, _groundY: sFootY, _noAutoScatter: true, _isPfShot: true });
            const streamPr = sim._makeProjectileFromPlant(p, sx, sFootY - startZPx, p.row, kin.vx * BOARD_TO_PX, kin.vy * bpxYS, 1.0, arcPfSpec,null,pfHostMult);
            streamPr.lob = false;
            streamPr._isBallisticArc = true;
            streamPr._hasExplicitCFlags = true;
            streamPr.vx = kin.vx * BOARD_TO_PX;
            streamPr.vy = kin.vy * bpxYS;
            streamPr.vz = kin.vz * bpxYS;
            streamPr.ax = kin.ax * BOARD_TO_PX;
            streamPr.ay = kin.ay * bpxYS;
            streamPr.az = kin.az * bpxYS;
            streamPr.zHeight = startZPx;
            streamPr.zHeightPx = startZPx;
            streamPr.groundY = sFootY;
            streamPr.y = sFootY - startZPx;
            streamPr.multiRowDiag = Math.abs(kin.vy) > 0.5;
            streamPr.splash = Number(pfSpecS.splashDamage || 0);
            if (streamPr.rotateToVel) streamPr.rot = Math.atan2(-streamPr.vz, streamPr.vx);
            sim.projectiles.push(streamPr);
          } else {
            // PlantFood pea stream sub_7d7d1c (Peashooter / Repeater / SnowPea / Splitpea / Puffshroom / Pvine):
            // shot i is moved 5 * sin(10 * i) BU along the lane depth and flies at U(1.0, 1.7) x its normal speed
            const useSpd = ((pfSpecS && pfSpecS.speed) ? pfSpecS.speed * BOARD_TO_PX : p.projSpeed) || 460;
            const shotIdx = p.pfStreamShotIdx || 0;
            p.pfStreamShotIdx = shotIdx + 1;
            const depthOffPx = Math.sin(shotIdx * 10.0) * 5.0 * bpxYS;
            const streamPr = sim._makeProjectileFromPlant(p, sx, sy, p.row, useSpd, 0, 1.0,{...pfSpecS,baseDamage:rawPfDmgVal},null,pfHostMult);
            streamPr.vx *= 1.0 + Math.random() * 0.7;
            streamPr.y += depthOffPx;
            streamPr.startY += depthOffPx;
            streamPr.groundY += depthOffPx;
            sim.projectiles.push(streamPr);
          }
        }
      }
      if (p.pfTimer <= 0) {
        if (!((p.pfArmorHp || 0) > 0)) {
          p.pfHelmet = false;
        }
        p.pfStreamRem = 0;
        p.pfStreamShotIdx = 0;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
        p._pfClipSeq = null;
        p._threePhasePfSeq = null;
        p._repeaterGiantPhase = false;
        if (p._aloePfSeq) {
          p._aloePfSeq = null;
          const pcatAl = p.plantCat || (sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null);
          const profAl = (pcatAl && typeof sim._h2_resolvePlantTierProfile === "function")
            ? sim._h2_resolvePlantTierProfile(pcatAl, p.tier || 1)
            : null;
          const healCdAl = Math.max(0.2, Number((profAl && profAl.suffixStats && profAl.suffixStats.HealCooldown) ?? pProps.HealCooldown ?? 3.5));
          p.aloeState = "cooldown";
          p.isCoolingDown = true;
          p.aloeHealTimer = healCdAl;
        }
        if (p._sbState === 16) {
          p._sbState = 10;
          p._sbPhaseElapsed = 0;
          p._sbPhaseRem = 0;
          p.reloadTimer = 0;
        }
        // PlantCoconutCannon::vfunc_42 (0xeb7020): PlantFood end -> sub_eb5aa8(11), the resting state with the full
        // reload time from the property sheet (sub_eb6924), exactly like after a normal shot
        if (hasExact(fwChain, "PlantCoconutCannon")) {
          if (p.m_framework && Array.isArray(fwChain) && fwChain[0] === "PlantCoconutCannon" && typeof p.m_framework.onPlantFoodEnded === "function") {
            p.m_framework.onPlantFoodEnded(sim);
          } else {
            p.reloadTimer = Math.max(8.0, p.fireInterval || 15.0);
            p.reloadDuration = p.reloadTimer;
            p.reloadElapsed = 0;
            p.isAiming = false;
            p._ccArmedClip = null;
            p._ccSkipBlendOnce = true;
          }
        }
        if (p.m_framework && typeof p.m_framework.deactivatePlantFood === "function") {
          p.m_framework.deactivatePlantFood();
        }
      }
    }

    // Disabled while covered by an octopus GridItemPlantConditionTarget
    const hasOctoCover = sim.gridItems.some((g) => {
      if (g.col !== p.col || g.row !== p.row) return false;
      const gm = getGridMeta(sim, g);
      return Boolean(gm && (gm.isOctoTarget || gm.isSauceTarget));
    });
    if (hasOctoCover) {
      p.pendingShotTimer = -1;
      if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
      continue;
    }

    if (p.attackAnimTimer > 0) {
      p.attackAnimTimer = Math.max(0, p.attackAnimTimer - dt * (nativeConditions?.animationFactor??1));
      p.attackAnimElapsed = (p.attackAnimElapsed || 0) + dt * (nativeConditions?.animationFactor??1);
      if (p.attackAnimTimer <= 0 && (p.pendingShotTimer == null || p.pendingShotTimer < 0)) {
        p._bonkLockedFlipX = null;
      }
    }
    if ((p.frostStage || 0) < 3) {
      p.animClock = (typeof p.animClock === "number" ? p.animClock : (p.animOffset || 0)) + dt * (nativeConditions?.animationFactor??1);
    }
    if (typeof p._imitaterFadeInElapsed === "number") {
      p._imitaterFadeInElapsed += dt;
      if (p._imitaterFadeInElapsed >= Number(p._imitaterFadeInDur || 0.30)) {
        delete p._imitaterFadeInElapsed;
        delete p._imitaterFadeInDur;
      }
    }
    if (sim.swappingEscapeRoot === p) {
      p._erSelectElapsed = (p._erSelectElapsed || 0) + dt;
    }

    // PlantSquash 1:1 libPVZ2.so (0xecc4f8, slot 36 0xecf324, slot 96 0xecf6c0):
    // windup (turn OR size_up) -> crouch_launch (jump_up 0..13f on ground) -> jump_up (13..23f arc + apex)
    // -> slam_down (jump_down paused@2f in air) -> impact (unpause jump_down 2..23f on ground + slot 96 completion)
    if (Array.isArray(p.frameworkChain) && p.frameworkChain[0] === "PlantSquash" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
      p.m_framework.updatePlantAbility(sim, dt, pProps, pChillRate, p);
      continue;
    }
    if (p.squashState && p.squashData) {
      const sd = p.squashData;
      p.squashElapsed = (p.squashElapsed || 0) + dt;
      if (p.squashState === "windup") {
        p.squashLiftY = 0;
        if (p.squashElapsed >= sd.windupDur) {
          p.squashState = "crouch_launch";
          p.squashElapsed = 0;
          p._ccSkipBlendOnce = true;
          sd.startX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          sd.startRow = p.row;
          if (sd.target && hasExact(sim.zombies, sd.target) && sd.target.hp > 0 && !sd.target.bleedingOut) {
            sd.endX = clamp(sd.target.x, LAWN_X + 18, LAWN_X + COLS * CELL_W - 12);
            sd.endRow = sd.target.row;
          }
        }
      } else if (p.squashState === "crouch_launch") {
        p.squashLiftY = 0;
        const crouchDur = Math.max(0.08, Number(sd.crouchDur || (13.0 / 30.0)));
        if (sd.target && hasExact(sim.zombies, sd.target) && sd.target.hp > 0 && !sd.target.bleedingOut) {
          const leadPx = sim._estimateZombieLeadSpeedPx(sd.target);
          sd.endX = clamp(sd.target.x - leadPx * (Number(sd.jumpUpDur || 0.44) * 0.55), LAWN_X + 18, LAWN_X + COLS * CELL_W - 12);
          sd.endRow = sd.target.row;
        }
        if (p.squashElapsed >= crouchDur) {
          p.squashState = "jump_up";
          p.squashElapsed = 0;
        }
      } else if (p.squashState === "jump_up") {
        const jumpUpDur = Math.max(0.15, Number(sd.jumpUpDur || 0.44));
        const riseDur = Math.max(0.10, Number(sd.riseDur || 0.34));
        const remRise = Math.max(0, jumpUpDur - p.squashElapsed);
        const tgt = sd.target;
        if (tgt && hasExact(sim.zombies, tgt) && !tgt.bleedingOut && tgt.hp > 0) {
          const leadPx = sim._estimateZombieLeadSpeedPx(tgt);
          sd.endX = clamp(tgt.x - leadPx * (remRise * 0.5), LAWN_X + 18, LAWN_X + COLS * CELL_W - 12);
          sd.endRow = tgt.row;
        }
        const uMove = clamp(p.squashElapsed / riseDur, 0, 1);
        const easeX = 1 - Math.pow(1 - uMove, 2);
        p.worldX = sd.startX + (sd.endX - sd.startX) * easeX;
        if (sd.endRow != null) p.row = clamp(Math.round(sd.startRow + (sd.endRow - sd.startRow) * easeX), 0, ROWS - 1);
        const liftProg = Math.sin(uMove * (Math.PI * 0.5));
        p.squashLiftY = -132.0 * liftProg;
        if (p.squashElapsed >= jumpUpDur) {
          p.worldX = sd.endX;
          if (sd.endRow != null) p.row = clamp(Math.round(sd.endRow), 0, ROWS - 1);
          p.squashState = "slam_down";
          p.squashElapsed = 0;
          p._ccSkipBlendOnce = true;
        }
      } else if (p.squashState === "slam_down") {
        const slamDur = Math.max(0.06, Number(sd.slamDownDur || 0.16));
        const uSlam = clamp(p.squashElapsed / slamDur, 0, 1);
        p.squashLiftY = -132.0 * (1.0 - uSlam * uSlam);
        if (p.squashElapsed >= slamDur) {
          p.squashLiftY = 0;
          if (typeof sim._playSfx === "function") {
            sim._playSfx("Play_Plant_Squash_Impact");
          }
          const landCol = clamp(Math.floor((p.worldX - LAWN_X) / CELL_W), 0, COLS - 1);
          const landOnWater = landCol >= sim.tideCol && !sim.plants.some((lp) => lp !== p && lp.col === landCol && lp.row === p.row && lp.isPad);
          if (landOnWater) sinkIntoTideWater(sim, sim._screenToBoardX(p.worldX), 222.0 + p.row * 76.0);
          const sqRadPx = Math.max(46, Number(pProps.SquashRadius || 60) * BOARD_TO_PX);
          const sqDmg = Number(p.dmg || 1800);
          for (const z of sim.zombies.slice()) {
            if (z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.flying && z.row === p.row && Math.abs(z.x - p.worldX) <= sqRadPx) {
              sim._damageZombie(z, sqDmg, true, [], false, { damageFlags: ["crushing", "bypass_shield"], sourcePlantId: p.id });
            }
          }
          p.squashState = "impact";
          p.squashElapsed = 0;
          sd.impactDur = sd.isPf ? 0.34 : (21.0 / 30.0);
        }
      } else if (p.squashState === "return_home") {
        const retDur = Math.max(0.20, Number(sd.returnDur || 0.48));
        const uRet = clamp(p.squashElapsed / retDur, 0, 1);
        p.worldX = sd.startX + (sd.endX - sd.startX) * uRet;
        p.row = clamp(Math.round(sd.startRow + (sd.endRow - sd.startRow) * uRet), 0, ROWS - 1);
        p.squashLiftY = -110.0 * Math.sin(uRet * Math.PI);
        if (p.squashElapsed >= retDur) {
          p.col = typeof sd.homeCol === "number" ? sd.homeCol : p.col;
          p.row = typeof sd.homeRow === "number" ? sd.homeRow : p.row;
          delete p.worldX;
          p.squashLiftY = 0;
          p.squashAlpha = 1.0;
          p.squashState = null;
          p.squashData = null;
          p.invulnerable = false;
          p.pfTimer = 0;
          p.fireTimer = Math.max(0.35, Number(p.fireInterval || 0.5));
          p._ccSkipBlendOnce = true;
        }
      } else {
        // 'impact' / 'land': unpauses [plantfood_]jump_down frames 2..23 on ground; dispatches slot 96 on completion
        p.squashLiftY = 0;
        const impDur = Math.max(0.18, Number(sd.impactDur || (21.0 / 30.0)));
        if (p.squashElapsed >= impDur) {
          sd.targetsRem = (sd.targetsRem || 1) - 1;
          if (sd.targetsRem > 0) {
            const nextT = sim.zombies
              .filter((nz) => nz && !nz.hypnotized && !nz.bleedingOut && !nz.mowedDown && !nz.isUnderDancerPiano && !nz.flying && nz.hp > 0 && nz.row >= 0 && nz.row < ROWS && (sd.isPf ? (nz.x <= LAWN_X + (COLS + 0.35) * CELL_W) : (nz.row === p.row && Math.abs(nz.x - p.worldX) <= CELL_W * 1.8)))
              .sort((a, b) => sd.isPf
                ? ((b.hp - a.hp) || (Math.hypot(a.x - p.worldX, (a.row - p.row) * CELL_H) - Math.hypot(b.x - p.worldX, (b.row - p.row) * CELL_H)))
                : (Math.abs(a.x - p.worldX) - Math.abs(b.x - p.worldX)))[0] || null;
            if (nextT) {
              sd.target = nextT;
              sd.startX = p.worldX;
              sd.startRow = p.row;
              sd.endX = clamp(nextT.x, LAWN_X + 18, LAWN_X + COLS * CELL_W - 12);
              sd.endRow = nextT.row;
              p.squashDir = nextT.x < p.worldX ? "left" : "right";
              p.squashState = "crouch_launch";
              p.squashElapsed = 0;
              p._ccSkipBlendOnce = true;
              continue;
            }
          }
          if (sd.isPf) {
            const homeX = typeof sd.homeX === "number" ? sd.homeX : (LAWN_X + (p.col + 0.5) * CELL_W);
            sd.startX = p.worldX;
            sd.startRow = p.row;
            sd.endX = homeX;
            sd.endRow = typeof sd.homeRow === "number" ? sd.homeRow : p.row;
            p.squashDir = homeX < p.worldX ? "left" : "right";
            p.squashState = "return_home";
            p.squashElapsed = 0;
            p._ccSkipBlendOnce = true;
          } else {
            sim.plants.splice(i, 1);
          }
        }
      }
      continue;
    }

    if (stepPlantSnowiePamEvents(sim,p,dt)) continue;
    if (p.instantFuse > 0) {
      p.instantElapsed = (p.instantElapsed || 0) + dt;
      p.instantFuse -= dt;
      if (p.instantFuse <= 0) {
        if (hasExact(fwChain, "PlantShrinkingViolet")) {
          const pcatSv = sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null;
          const profSv = (pcatSv && typeof sim._h2_resolvePlantTierProfile === "function")
            ? sim._h2_resolvePlantTierProfile(pcatSv, p.tier || 1)
            : null;
          sim._activeShrinkMultiplier = Number(
            (profSv && profSv.suffixStats && profSv.suffixStats.DamageMultiplier) ??
            pProps.DamageMultiplier ??
            2.0
          );
        }
        if (p.m_framework && typeof p.m_framework.vfunc_86_OnAnimEvent === "function" && p.m_framework.vfunc_86_OnAnimEvent(sim, "detonate", pProps)) {
          // Handled polymorphically by PlantEMPea::vfunc_86 (0xe4c568) -> sub_e4c5d4 (0xe4c5d4) & Zombie::vfunc_69_IsAffectedByEMP (0xb413e8)
        } else if (hasExact(fwChain, "PlantEMPea")) {
          // PlantEMPea::vfunc_86 (0xe4c568) -> sub_e4c5d4 (0xe4c5d4) & PLANTPROPERTIES.json EMPeaDefault AffectedZombieTypes
          // EMPeaProps: StunTime +0x1ec (default 16, OBB 10), ActivationRadius +0x1e4 (default 200 BU). sub_86ee00(shape 2)
          // gathers the zombies in a circle of that radius around the plant
          const empDur = Number(pProps.StunTime ?? 16.0);
          const empRadBu = Number(pProps.ActivationRadius ?? 200.0);
          const empCx = LAWN_X + (p.col + 0.5) * CELL_W;
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Plant_EMPeach_Attack", p.col);
          sim._getPam("popanim", "POPANIM_EFFECTS_EMPEACH_BLAST");
          if (Array.isArray(sim.splats)) {
            sim.splats.push({ pam: "POPANIM_EFFECTS_EMPEACH_BLAST", clip: "animation", x: empCx, y: LAWN_Y + (p.row + 0.8) * CELL_H, scale: 1.0, elapsed: 0, dur: 1.5, renderOrder: 414000 });
          }
          const rawAff = Array.isArray(pProps.AffectedZombieTypes) && pProps.AffectedZombieTypes.length
            ? pProps.AffectedZombieTypes
            : [
                "future_imp", "future_jetpack", "future_jetpack_disco", "future_jetpack_veteran",
                "future_protector", "iz_shield", "future_protector_veteran", "mech_cone", "mech_cone_veteran",
                "football_mech", "disco_mech", "future_gargantuar", "future_gargantuar_s18",
                "zombossmech_future", "general_zmech_phase1", "general_zmech_phase2", "general_zmech_phase3",
              ];
          const affSet = new Set(rawAff.map((t) => String(t || "").toLowerCase()));
          for (const z of sim.zombies) {
            if (!z || z.hypnotized || z.hp <= 0) continue;
            const zTypeLow = String(z.typeName || "").toLowerCase();
            const zIdLow = String(z.id || "").toLowerCase();
            // Polymorphic C++ Zombie::vfunc_69_IsAffectedByEMP (overridden by ZombieFutureImp::vfunc_69 @ 0xb413e8)
            const isEmpAffected = typeof z.vfunc_69_IsAffectedByEMP === "function"
              ? z.vfunc_69_IsAffectedByEMP(sim, affSet)
              : (affSet.has(zTypeLow) || affSet.has(zIdLow));
            if (!isEmpAffected) continue;
            const zc = (z.x - LAWN_X) / CELL_W;
            const empDxBu = ((z.x - empCx) / CELL_W) * 64.0;
            const empDyBu = (Number(z.row) - p.row) * 76.0;
            if (empDxBu * empDxBu + empDyBu * empDyBu <= empRadBu * empRadBu) {
              if (z.zombossChargeState) z.zombossChargeState = null;
              // ZombieMech::vfunc_69 (0xb47784) -> ZombieMech::vfunc_204 (0xb4d85c): attach POPANIM_EFFECTS_EMPEACH_DAMAGE & play SoundOnDeactivate
              const isZombieMechFb = Array.isArray(z.classChain) && z.classChain.includes("ZombieMech");
              if (isZombieMechFb && !(z.isProtector && typeof z.onHitByEmp === "function")) {
                if (z.classChain[0] === "ZombieMech" && typeof z.onHitByEmp === "function") {
                  z.onHitByEmp(empDur, 0, sim);
                } else if (!z._empDeactivated) {
                  z._empDeactivated = true;
                  sim._getPam("popanim", "POPANIM_EFFECTS_EMPEACH_DAMAGE");
                  if (Array.isArray(sim.splats)) {
                    const visRowFb = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
                    const empFxFb = {
                      pam: "POPANIM_EFFECTS_EMPEACH_DAMAGE",
                      clip: "animation",
                      x: z.x,
                      y: LAWN_Y + (visRowFb + 0.82) * CELL_H - 25.0 * (CELL_H / 76.0),
                      scale: 1.0,
                      elapsed: 0,
                      dur: empDur + (48.0 / 30.0),
                    };
                    sim.splats.push(empFxFb);
                    z.m_stunDamageEffect = empFxFb;
                  }
                  if (z.soundOnDeactivate && typeof sim._playSfx === "function") {
                    sim._playSfx(z.soundOnDeactivate, zc);
                  }
                }
              }
              p._empDetonatedOnce = true;
              if (z.isProtector && typeof z.onHitByEmp === "function") {
                z.onHitByEmp(empDur, 0, sim);
              }
              sim._applyZombieCondition(z, "empea", empDur);
            }
          }
        } else {
          for (const z of sim.zombies) {
            if (z && z.isZombossMech && z.zombossChargeState) {
              const zTop = z.zombossChargeState.rowTop ?? z.row;
              const zBot = z.zombossChargeState.rowBot ?? z.row;
              if (p.row >= zTop - 1 && p.row <= zBot + 1) {
                z.zombossChargeState = null;
                z.x = z.zombossHomeX || z.x;
                z.stunTimer = Math.max(z.stunTimer || 0, z.zombossStunTime || 4.0);
              }
            }
          }
        }
        if (hasExact(fwChain, "PlantHeathSeeker")) {
          // PlantHeathSeeker::vfunc_7 (0xff53b4): the enemy zombies (vfunc_20 0x800), shuffled by sub_7c7d94.
          // vfunc_36 (0xff5894): one dart every DartsDiffTime until DartCount; sub_ff5a68 (0xff5a68) turns dart i's
          // launch velocity by DartStartOffset + DartSlotDegree * i degrees and sub_ff5cdc gives it target
          // (list[i % n]), PiercingDamage, FinalDamage and MaxTargets
          const hsSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec;
          const dartCnt = Math.max(1, Math.trunc(Number(pProps.DartCount ?? 5)));
          const slotDeg = Number(pProps.DartSlotDegree ?? 25);
          const startDeg = Number(pProps.DartStartOffset ?? 40);
          const pierceDmg = Number(pProps.PiercingDamage ?? 40);
          const finalDmg = Number(pProps.FinalDamage ?? 300);
          const maxTgts = Math.max(1, Math.trunc(Number(pProps.MaxTargets ?? 3)));
          const dartGap = Math.max(0, Number(pProps.DartsDiffTime ?? 0.2));
          const cxHs = LAWN_X + (p.col + 0.5) * CELL_W;
          const groundYHs = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          const spdHs = ((hsSpec && hsSpec.speed) || 700) * BOARD_TO_PX;
          const liveTargets = sim.zombies
            .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row >= 0 && z.row < ROWS);
          for (let si = liveTargets.length - 1; si > 0; si--) {
            const sj = Math.floor(Math.random() * (si + 1));
            const tmp = liveTargets[si];
            liveTargets[si] = liveTargets[sj];
            liveTargets[sj] = tmp;
          }
          const fireDart = (dk) => {
            const deg = startDeg + slotDeg * dk;
            // turned up and back from straight ahead (screen y grows downward)
            const ang = -(deg * Math.PI) / 180.0;
            const dpr = sim._makeProjectileFromPlant(p, cxHs, groundYHs - 24, p.row, Math.cos(ang) * spdHs, Math.sin(ang) * spdHs, 1.0, hsSpec);
            dpr.dmg = pierceDmg;
            dpr.finalHitDamage = finalDmg;
            dpr.maxPierceHits = maxTgts;
            dpr.pierce = true;
            dpr.isHomingLeaf = true;
            dpr.homingAngle = ang;
            dpr.homingSpeed = spdHs;
            dpr.homingBoardSpeed = Number((hsSpec && hsSpec.speed) || 700);
            dpr.groundY = groundYHs;
            dpr.zHeight = 24;
            dpr.zHeightPx = 24;
            const tgt = liveTargets.length ? liveTargets[dk % liveTargets.length] : null;
            dpr.homingTarget = tgt && tgt.hp > 0 ? tgt : null;
            sim.projectiles.push(dpr);
          };
          if (!Array.isArray(sim.pendingAmbushActions)) sim.pendingAmbushActions = [];
          for (let dk = 0; dk < dartCnt; dk++) {
            if (dk === 0 || dartGap <= 0) fireDart(dk);
            else sim.pendingAmbushActions.push({ rem: dk * dartGap, fn: () => fireDart(dk) });
          }
        } else {
          if (hasExact(fwChain, "PlantAppeasemint") && !(p.m_framework && typeof p.m_framework.triggerEmpowermintWaveAction === "function")) {
            const appSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec;
            const childSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || null;
            const numP = Math.max(1, Number(pProps.NumberOfProjectiles || 3));
            const numChild = Math.max(2, Number(pProps.NumberOfChildProjectiles || 6));
            const cxApp = LAWN_X + (p.col + 0.5) * CELL_W;
            const footYApp = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
            const spdApp = ((appSpec && appSpec.speed) || 400) * BOARD_TO_PX;
            for (let ak = 0; ak < numP; ak++) {
              const launchFn = () => {
                if (!appSpec) return;
                const apr = sim._makeProjectileFromPlant(p, cxApp + 24, footYApp - 28, p.row, spdApp, 0, 1.0, appSpec);
                apr.groundY = footYApp;
                apr.zHeightPx = 28;
                apr._appeaseChildSpec = childSpec;
                apr._appeaseChildCount = numChild;
                sim.projectiles.push(apr);
              };
              if (ak === 0) launchFn();
              else sim.pendingAmbushActions.push({ rem: ak * Number(pProps.TimeBetweenShots || 0.25), fn: launchFn });
            }
          }
          sim._executeInstantPlant(p);
        }
        sim._activeShrinkMultiplier = 0;
        // Preserve post-use_action .PAM burst/fadeout tail (e.g. Solar Tomato attack 36..54f, Bombegranate attack 12..48f seed fountain)
        const pamTail = p.id ? sim._getPam("plant", p.id) : null;
        const rigTail = globalThis.SolsticeAnimRig;
        if (
          pamTail &&
          rigTail &&
          typeof rigTail.firstExistingClip === "function" &&
          typeof rigTail.getClipDuration === "function" &&
          !hasExact(fwChain, "PlantCherryBomb") &&
          !hasExact(fwChain, "PlantJalapeno")
        ) {
          const tailCands = p.attackClipKey ? [p.attackClipKey] : [];
          const tailClip = rigTail.firstExistingClip(pamTail, [...tailCands, "explode", "explosion", "special", "attack", "animation"]);
          if (tailClip) {
            const fullClipDur = rigTail.getClipDuration(pamTail, tailClip, 0);
            const firedAtSec = Math.max(0, Number(p.instantElapsed || 0));
            if (fullClipDur > firedAtSec + 0.06) {
              const rawOdTail = (p.obb && p.obb.props && p.obb.props.objdata) || {};
              const rawTypeTail = (p.obb && p.obb.type && p.obb.type.objdata) || {};
              const artTail = p.artCenter || rawOdTail.ArtCenter || rawTypeTail.ArtCenter || null;
              sim.splats.push({
                plantPamId: p.id,
                clip: tailClip,
                timeOffset: firedAtSec,
                elapsed: 0,
                dur: Math.min(2.6, fullClipDur - firedAtSec),
                _fixedDuration: true,
                clampToEnd: true,
                x: p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W),
                y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H,
                scale: Number(p.baseScale || 1.0),
                pamAnchor: (artTail && Number.isFinite(Number(artTail.x)) && Number.isFinite(Number(artTail.y)))
                  ? [Number(artTail.x), Number(artTail.y)]
                  : null,
                pamAnchorInPamUnits: false,
              });
            }
          }
        }
        // Instant class callbacks may already have removed their own actor.
        // Never splice whatever moved into the stale loop index.
        const ownIndex=sim.plants.indexOf(p);
        if(ownIndex>=0)sim.plants.splice(ownIndex,1);
      }
      continue;
    }

    // PlantTorchwood::vfunc_36 @ 0xed37f4 -> sub_ed3888 @ 0xed3888 & PlantTorchwood::vfunc_120 @ 0xed42bc
    if (hasExact(fwChain, "PlantTorchwood") && !sim._cppTorchwoodSmashHooked) {
      Object.defineProperty(sim, "_cppTorchwoodSmashHooked", { value: true, configurable: true, enumerable: false, writable: true });
      const prevTwDamagePlant = typeof sim._damagePlant === "function" ? sim._damagePlant : null;
      sim._damagePlant = function cppTorchwoodDamagePlantHook(targetPlant, smashAmount, attackerZ) {
        const tpm = targetPlant && typeof this._h4_getPlantMeta === "function" ? this._h4_getPlantMeta(targetPlant) : null;
        const tFw = (tpm && tpm.frameworkChain) || (targetPlant && targetPlant.frameworkChain) || [];
        if (targetPlant && this._h4_hasExact(tFw, "PlantTorchwood") && typeof this._squishPlant === "function") {
          return this._squishPlant(targetPlant, attackerZ || null, smashAmount);
        }
        if (prevTwDamagePlant) {
          return prevTwDamagePlant.call(this, targetPlant, smashAmount, attackerZ);
        }
        if (!targetPlant) return false;
        if ((targetPlant.pfArmorHp || 0) > 0) {
          const absorbed = Math.min(targetPlant.pfArmorHp, smashAmount);
          targetPlant.pfArmorHp = Math.max(0, targetPlant.pfArmorHp - absorbed);
          if (targetPlant.pfArmorHp <= 0) {
            targetPlant.pfArmor = false;
            targetPlant.pfHelmet = false;
          }
        }
        targetPlant.hp = Math.max(0, Number(targetPlant.hp || 0) - smashAmount);
        if (targetPlant.hp <= 0 && Array.isArray(this.plants)) {
          const idx = this.plants.indexOf(targetPlant);
          if (idx !== -1) this.plants.splice(idx, 1);
        }
        return true;
      };
    }
    if (hasExact(fwChain, "PlantTorchwood") && (p.frostStage || 0) < 3 && !(p.m_framework && typeof p.m_framework.updatePlantAbility === "function")) {
      const twAct1 = (p.actions && p.actions[1]) || null;
      const twBurnDmg = Number(p.eatenDamage ?? (twAct1 && (twAct1.DamageEaten ?? twAct1.Damage)) ?? 0);
      if (twBurnDmg > 0) {
        const twBurnCd = Math.max(0.1, Number((twAct1 && (twAct1.CooldownTimeMin || twAct1.CooldownTimeMax)) || 0.25));
        p._twContactBurnTimer = (typeof p._twContactBurnTimer === "number" ? p._twContactBurnTimer : 0) - dt;
        if (p._twContactBurnTimer <= 0) {
          p._twContactBurnTimer = twBurnCd;
          const twFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const twRr = (twAct1 && twAct1.RectTriggerRange) || { mX: -30, mWidth: 60 };
          const minTwX = twFootX + Number(twRr.mX ?? -30) * BOARD_TO_PX;
          const maxTwX = minTwX + Number(twRr.mWidth ?? 60) * BOARD_TO_PX;
          for (let zi = 0; zi < sim.zombies.length; zi++) {
            const tz = sim.zombies[zi];
            if (!tz || tz.hp <= 0 || tz.hypnotized || tz.flying || tz.bleedingOut || tz.mowedDown || tz.row !== p.row) continue;
            if (tz.x >= minTwX - 8 && tz.x <= maxTwX + 12) {
              sim._getPam("popanim", "POPANIM_EFFECTS_T_SPLAT_FIRE_PEA");
              const tzVisRow = clamp(Math.round(tz.visualRow ?? tz.row), 0, ROWS - 1);
              const tzBurnY = LAWN_Y + (tzVisRow + ZOMBIE_CELL_Y) * CELL_H - (tz.isImp ? 26 : (tz.isGarg ? 64 : 44));
              sim.splats.push({
                pam: "POPANIM_EFFECTS_T_SPLAT_FIRE_PEA",
                clip: (p.pfTorchBoosted || (p.tier || 1) >= 3) ? "animation2" : "animation",
                x: tz.x - 6 + ((Math.random() - 0.5) * 10),
                y: tzBurnY + ((Math.random() - 0.5) * 10),
                scale: tz.isGarg ? 1.15 : 0.92,
                elapsed: 0,
                dur: 15.0 / 30.0,
                _fixedDuration: true,
              });
              sim._damageZombie(tz, twBurnDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
            }
          }
        }
      }
    }

    // PowerPropsWarmingRadius: discrete tier-resolved warming pulses + POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT
    if (isWarmPlantEntity(sim, p)) {
      const pcatWarm = (sim.plantMap && p.id) ? sim.plantMap.get(String(p.id).toLowerCase()) : null;
      const profWarm = (pcatWarm && typeof sim._h2_resolvePlantTierProfile === "function")
        ? sim._h2_resolvePlantTierProfile(pcatWarm, p.tier || 1)
        : null;
      const warmRec = pm && pm.resolvedPowers.find((rp) => rp.record && rp.record.objclass === "PowerPropsWarmingRadius");
      const fallbackWarm = (warmRec && warmRec.record && warmRec.record.fields.WarmingRadius) || pProps.NormalWarmingRadius || null;
      const wSpec = ((p.pfTimer || 0) > 0 && profWarm && profWarm.warmingPf)
        ? profWarm.warmingPf
        : ((profWarm && profWarm.warmingNormal) || fallbackWarm);
      const rawRadW = wSpec && typeof wSpec.RadiusInGridSquareWidths === "number" ? Number(wSpec.RadiusInGridSquareWidths) : 0;
      if (!wSpec || rawRadW <= 0) {
        // Hot / fire plants without an active RadiusInGridSquareWidths > 0 (e.g. SnapdragonNoWarming, Coconut Cannon)
        // still block frost winds via isWarmPlantEntity, but do not run ComponentWarmingRadius pulses.
      } else {
      const warmSpan = Math.max(0, Math.round(rawRadW - 0.5));
      const pulseCdW = Math.max(0.5, Number((wSpec && wSpec.PulseCooldown) || ((p.pfTimer || 0) > 0 ? 1.5 : 6.0)));
      const initDelayW = Math.max(0.05, Number((wSpec && wSpec.PulseInitialDelay) ?? 0.5));
      if (typeof p._warmPulseTimer !== "number") {
        p._warmPulseTimer = initDelayW;
      } else if (p._warmPulseTimer > pulseCdW) {
        p._warmPulseTimer = pulseCdW;
      }
      p._warmPulseTimer -= dt;
      if (p._warmPulseTimer <= 0) {
        p._warmPulseTimer = pulseCdW;
        const inWarmSpan = (c, r) => Math.abs(c - p.col) <= warmSpan && Math.abs(r - p.row) <= warmSpan;
        const warmIceIdx = [];
        for (let gi = 0; gi < sim.gridItems.length; gi++) {
          const g = sim.gridItems[gi];
          if (!g || !WARMABLE_GRID_ITEMS.has(String(g.id || "").toLowerCase())) continue;
          const gxCol = g.worldX != null ? Math.floor((g.worldX - LAWN_X) / CELL_W) : g.col;
          if (inWarmSpan(gxCol, g.row)) warmIceIdx.push(gi);
        }
        const frostedPlants = sim.plants.filter((np) => np && (np.frostStage || 0) > 0 && inWarmSpan(np.col, np.row));
        // ComponentWarmingRadius::vfunc_22 (0x77cd20): a burst needs a frosted plant or a WarmableGridItems block in range;
        // otherwise ComponentRadiusBurst::vfunc_14 (0x1124f08) only re-arms PulseCooldown (no heat effect, no damage)
        if (warmIceIdx.length > 0 || frostedPlants.length > 0) {
          const pulseIceDmg = Number((wSpec && wSpec.GridItemDamageProps && wSpec.GridItemDamageProps.BaseDamage) || ((p.pfTimer || 0) > 0 ? 100 : 200));
          const thawCaps = Array.isArray(wSpec && wSpec.PlantCapabilities) ? wSpec.PlantCapabilities : ["thaw_whole_stage"];
          const thawNames = thawCaps.map(c=>String(c||"").toLowerCase());
          const thawAmount=thawNames.includes("thaw_tiny")?-10:thawNames.includes("thaw_moderate")?-25:thawNames.includes("thaw_whole_stage")?-100:0;
          // ComponentRadiusBurst sub_1125484 (0x1125484): Effect_PopAnim centered on the warming cell (sub_12325f8(fx, 1)),
          // render layer 400002 = ground level right above score tiles (400001), under every plant and zombie
          sim._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT");
          sim.splats.push({
            pam: "POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT",
            clip: "animation",
            x: LAWN_X + (p.col + 0.5) * CELL_W,
            y: LAWN_Y + (p.row + 0.5) * CELL_H,
            scale: (Math.max(0.5, rawRadW) / 1.5) * (CELL_H / 152.0) / PAM_SCALE,
            flipX: (CELL_W / 64.0) / (CELL_H / 76.0),
            ground: true,
            elapsed: 0,
            dur: 50.0 / 30.0,
          });
          // Ice blocks take the fire damage first; the plant a shatter releases (frost stage 2) is thawed by the same
          // pulse, so an encased plant is free after 3 pulses (planttarget_iceblock 600 HP / 200)
          for (let k = warmIceIdx.length - 1; k >= 0; k--) {
            const gi = warmIceIdx[k];
            const g = sim.gridItems[gi];
            g.hp -= pulseIceDmg;
            if (g.hp <= 0) {
              sim._shatterIceBlockItem(gi, true);
            }
          }
          for (const np of sim.plants) {
            if (np && (np.frostStage || 0) > 0 && (np.frostStage || 0) < 3 && inWarmSpan(np.col, np.row)) {
              np.thawProgress = 0;
              applyNativePlantTemperature(sim,np,thawAmount);
            }
          }
        }
      }
      }
    }

    const frozenBlock = sim.gridItems.some((g) => {
      if (g.col !== p.col || g.row !== p.row) return false;
      const gm = getGridMeta(sim, g);
      return Boolean(gm && gm.isFreezeEncase);
    });
    if (frozenBlock) {
      if(p.frostStage!==3)setNativeFrostStage(p,3);
      p.pendingShotTimer = -1;
      if (p.pendingBurstQueue) p.pendingBurstQueue.length = 0;
      if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
      continue;
    } else if (p.frostStage === 3) {
      setNativeFrostStage(p,2);
      p.thawProgress = 0;
    }

    const chillRate = 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;

    if (p._pendingActionQueue && p._pendingActionQueue.length > 0) {
      for (let qi = 0; qi < p._pendingActionQueue.length; qi++) {
        p._pendingActionQueue[qi].delay -= dt * chillRate;
      }
      while (p._pendingActionQueue.length > 0) {
        let readyQ = -1;
        let earliestQ = 1;
        for (let qi = 0; qi < p._pendingActionQueue.length; qi++) {
          const candQ = p._pendingActionQueue[qi];
          if (candQ.delay <= 0 && (readyQ === -1 || candQ.delay < earliestQ)) {
            readyQ = qi;
            earliestQ = candQ.delay;
          }
        }
        if (readyQ === -1) break;
        const actEvt = p._pendingActionQueue.splice(readyQ, 1)[0];
        p._activeActionEvt = actEvt;
        if (hasExact(fwChain, "PlantStarFruit") || hasExact(fwChain, "PlantXShot")) {
          fireMultiDirPlantAttack2D(sim, p);
        } else {
          sim._firePlantAttack(p);
        }
        p._activeActionEvt = null;
      }
    }

    if (p.pendingShotTimer >= 0) {
      p.pendingShotTimer -= dt * chillRate;
      if (p.pendingShotTimer <= 0) {
        p.pendingShotTimer = -1;
        if (hasExact(fwChain, "PlantStarFruit") || hasExact(fwChain, "PlantXShot")) {
          fireMultiDirPlantAttack2D(sim, p);
        } else {
          sim._firePlantAttack(p);
        }
      }
    }

    if (p.pendingBurstQueue && p.pendingBurstQueue.length > 0) {
      const effBurstRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
      const bFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const bFootY = LAWN_Y + (effBurstRow + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const bpxYBurst = CELL_H / 76.0;
      const burstFireH = Number(pProps.FireHeight ?? p.fireHeight ?? 0);
      for (let bi = 0; bi < p.pendingBurstQueue.length; bi++) {
        p.pendingBurstQueue[bi].delay -= dt * chillRate;
      }
      while (p.pendingBurstQueue.length > 0) {
        let readyIdx = -1;
        let earliestRem = 1;
        for (let bi = 0; bi < p.pendingBurstQueue.length; bi++) {
          const candB = p.pendingBurstQueue[bi];
          if (candB.delay <= 0 && (readyIdx === -1 || candB.delay < earliestRem)) {
            readyIdx = bi;
            earliestRem = candB.delay;
          }
        }
        if (readyIdx === -1) break;
        const b = p.pendingBurstQueue.splice(readyIdx, 1)[0];
        const bSx = bFootX + (b.dx || 0);
        const bSy = bFootY + (b.dy || 0);
        if (b.muzzlePam) {
          sim._getPam("popanim", b.muzzlePam);
          sim.splats.push({
            pam: b.muzzlePam,
            clip: "animation",
            pamAnchor: null,
            pamAnchorInPamUnits: false,
            x: bSx,
            y: bSy - (b.zHeightPx || 0),
            rot: b.muzzleRot || 0,
            scale: 1.0,
            elapsed: 0,
            dur: 0.22,
          });
        }
        const bPr = sim._makeProjectileFromPlant(
          p,
          bSx,
          bSy,
          b.row ?? p.row,
          b.vx,
          b.vy || 0,
          b.dmgMult ?? 1.0,
          b.customSpec || null,
          b.targetZ || null,
          b.nativeConditionDamage ? nativePlantDamageMultiplier(sim,p) : undefined
        );
        if (bPr && typeof b.groundDy === "number" && Number.isFinite(b.groundDy)) {
          bPr.groundY += b.groundDy;
        }
        if (!b.nativeConditionDamage && b.customSpec && b.customSpec.baseDamage > 0) {
          bPr.dmg = b.customSpec.baseDamage * (b.dmgMult ?? 1.0);
        }
        if (b.pierce || (b.customSpec && b.customSpec.pierces)) {
          bPr.pierce = true;
        }
        if (b.mirrored || (bPr.vx || 0) < -0.01) {
          bPr.mirrored = true;
        }
        if (typeof b.rotateToVel === "boolean") {
          bPr.rotateToVel = b.rotateToVel;
          if (bPr.rotateToVel) {
            bPr.rot = ((bPr.vx || 0) !== 0 || (bPr.vy || 0) !== 0)
              ? Math.atan2(bPr.vy || 0, bPr.vx || 0)
              : 0;
          }
        }
        if (b.multiRowDiag || hasExact(fwChain, "PlantStarFruit") || hasExact(fwChain, "PlantXShot")) {
          bPr.multiRowDiag = true;
          const zLiftB = b.zHeightPx != null ? b.zHeightPx : (burstFireH * bpxYBurst);
          bPr.zHeightPx = zLiftB;
          bPr.groundY = b.groundDy != null ? (bFootY + b.groundDy) : (bSy + zLiftB);
        }
        sim.projectiles.push(bPr);
      }
    }

    if (hasExact(fwChain, "PlantNoctarineCloud")) {
      // PlantNoctarineCloud::vfunc_36 @ 0xff3d84 & vfunc_16 @ 0xff363c
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
        continue;
      }
      p.noctarineCloudRem = (typeof p.noctarineCloudRem === "number" ? p.noctarineCloudRem : 10.5) - dt;
      if (p.noctarineCloudRem <= 0) {
        sim.plants.splice(i, 1);
      }
      continue;
    }

    if (hasExact(fwChain, "PlantPuffshroom")) {
      if (Array.isArray(fwChain) && fwChain[0] === "PlantPuffshroom" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        // Handled via PlantPuffshroom::vfunc_36 @ 0xe0dd04 (at polymorphic updatePlantAbility hook)
      } else if (p._puffVanishing) {
        p._puffVanishElapsed = (p._puffVanishElapsed || 0) + dt;
        if (p._puffVanishElapsed >= (p._puffVanishDur || (24.0 / 30.0))) {
          sim._getPam("popanim", "POPANIM_EFFECTS_MUSHROOM_EXPIRATION");
          sim.splats.push({
            pam: "POPANIM_EFFECTS_MUSHROOM_EXPIRATION",
            clip: "animation",
            x: LAWN_X + (p.col + 0.5) * CELL_W,
            y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H,
            scale: 0.9,
            elapsed: 0,
            dur: 0.55,
          });
          sim.plants.splice(i, 1);
        }
        continue;
      }
      if (!(Array.isArray(fwChain) && fwChain[0] === "PlantPuffshroom" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") && (p.pfTimer || 0) <= 0 && (p.puffLifespanRem || 0) > 0) {
        p.puffLifespanRem -= dt * chillRate;
        const maxLifePf = Math.max(1.0, Number(p.puffLifespanMax || 60.0));
        const lifeRatio = clamp(p.puffLifespanRem / maxLifePf, 0, 1);
        p.zoyStage = lifeRatio > (2.0 / 3.0) ? 1 : (lifeRatio > (1.0 / 3.0) ? 2 : 3);
        if (p.puffLifespanRem <= 0) {
          p.puffLifespanRem = 0;
          p._puffVanishing = true;
          p._puffVanishElapsed = 0;
          p._puffVanishDur = 24.0 / 30.0;
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantStrawburst") && !(p.m_framework && typeof p.m_framework.updatePlantAbility === "function") && (p.pfTimer || 0) <= 0) {
      const curStg = p.strawburstStage || 0;
      if (curStg < 3) {
        const gTimes = Array.isArray(p.strawburstGrowth) && p.strawburstGrowth.length > 0 ? p.strawburstGrowth : [10, 15, 15];
        p.strawburstTimer = (typeof p.strawburstTimer === "number" ? p.strawburstTimer : Number(gTimes[0] || 10.0)) - dt * chillRate;
        while (p.strawburstTimer <= 0 && (p.strawburstStage || 0) < 3) {
          const nextStg = clamp((p.strawburstStage || 0) + 1, 1, 3);
          p.strawburstStage = nextStg;
          if (nextStg >= 3) {
            p.strawburstTimer = 0;
            break;
          }
          const gIdx = nextStg < gTimes.length ? nextStg : (gTimes.length - 1);
          p.strawburstTimer += Math.max(0, Number(gTimes[gIdx] ?? 15.0));
          if (Number(gTimes[gIdx] ?? 15.0) <= 0) continue;
          break;
        }
      }
      if ((p.strawburstStage || 0) >= 1) {
        const sbX = LAWN_X + (p.col + 0.5) * CELL_W;
        const contactZ = sim.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && !z.isSpawnedFlying && !z.bleedingOut && !z.mowedDown && z.row === p.row && Math.abs(z.x - sbX) <= 34);
        if (contactZ) {
          const stgNow = clamp(p.strawburstStage || 1, 1, 3);
          const sdAct = p.actions && p.actions[stgNow + 2];
          const sdSpec = sdAct && sdAct.projSpec;
          const fallbackSplash = stgNow === 1 ? 200 : (stgNow === 2 ? 400 : 900);
          const sdSplash = Number((sdSpec && sdSpec.splashDamage) || (sdAct && sdAct.Damage) || fallbackSplash);
          const sdRad = Number((sdSpec && sdSpec.splashRadius) || (stgNow === 1 ? 1.1 : 2.1));
          const sbY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          applySplashDamage(sim, { x: sbX, groundY: sbY, y: sbY, splash: sdSplash, splashRadius: sdRad }, p.row, null, ["lobbed", "catapult"]);
          sim.plants.splice(i, 1);
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantNightshade") && !(p.m_framework && typeof p.m_framework.updatePlantAbility === "function")) {
      // PlantNightshade::vfunc_36 @ 0xe8eb9c -> sub_e8ec50: leaf regen runs ONLY when shadowPowered (sub_127bbdc)
      if (p.shadowPowered && (p.nightshadeLeaves || 0) < 3) {
        p._leafRegenAcc = (p._leafRegenAcc || 0) + dt * chillRate;
        const regenCd = Math.max(0.1, Number(pProps.LeafRespawnCooldown || 1.0));
        if (p._leafRegenAcc >= regenCd) {
          p._leafRegenAcc = 0;
          p.nightshadeLeaves = clamp((p.nightshadeLeaves || 0) + 1, 0, 3);
        }
      }
    }

    if (hasExact(fwChain, "PlantKiwiBeast") && !((p.pfTimer || 0) > 0)) {
      const lostHp = Math.max(0, p.maxHp - p.hp);
      const lim2 = Number(pProps.GrowthStageTwoDamageLimit || 500);
      const lim1 = Number(pProps.GrowthStageOneDamageLimit || 50);
      const prevKiwi = p.kiwiStage || 1;
      const targetKiwi = lostHp >= lim2 ? 3 : lostHp >= lim1 ? 2 : 1;
      if (targetKiwi > prevKiwi && (p.growAnimTimer || 0) <= 0) {
        const nextKiwi = prevKiwi + 1;
        const kwPam = sim._getPam("plant", p.id);
        const kwRig = globalThis.SolsticeAnimRig;
        const gKeyKw = `growth_stage${prevKiwi}`;
        const gDurKw = (kwRig && kwPam && kwPam.clips && kwPam.clips[gKeyKw] && kwRig.getClipDuration)
          ? kwRig.getClipDuration(kwPam, gKeyKw, 24.0 / 30.0)
          : (24.0 / 30.0);
        p.kiwiStage = nextKiwi;
        p.growAnimTimer = gDurKw;
        p.growAnimElapsed = 0;
        p._ccSkipBlendOnce = true;
      }
    }

    if (hasExact(fwChain, "PlantSweetPotato") && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
      p.m_framework.updatePlantAbility(sim, dt, pProps);
    } else if (hasExact(fwChain, "PlantSweetPotato") || (hasExact(fwChain, "PlantBoingsetta") && (!pm || !pm.actions || pm.actions.length === 0))) {
      const spX = LAWN_X + (p.col + 0.5) * CELL_W;
      for (const z of sim.zombies) {
        if (!z || z.hypnotized || z.flying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (Math.abs(z.row - p.row) === 1 && Math.abs(z.x - spX) <= CELL_W * 1.15 && (z.slideCooldown || 0) <= 0) {
          z.slideCooldown = 1.6;
          z.row = p.row;
          z.visualRow = p.row;
        }
      }
    }

    if (hasExact(fwChain, "PlantElectricCurrant")) {
      // PlantElectricCurrant::vfunc_36 (0xe5e670): fence beam & solo melee are owned by PlantElectricCurrant
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p._fenceAcc = -1e9;
      } else {
        p._fenceAcc = (p._fenceAcc || 0) + dt * chillRate;
        if (p._fenceAcc >= 0.45) {
          p._fenceAcc = 0;
          const mateV = sim.plants.find((op) => op !== p && op.col === p.col && op.row > p.row && hasExact(op.frameworkChain || [], "PlantElectricCurrant"));
          if (mateV) {
            const fx = LAWN_X + (p.col + 0.5) * CELL_W;
            sim._getPam("popanim", "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_VERTICAL");
            for (let rr = p.row; rr <= mateV.row; rr++) {
              if (rr > p.row && rr < mateV.row) {
                sim.splats.push({ pam: "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_VERTICAL", clip: "animation", x: fx, y: LAWN_Y + (rr + 0.5) * CELL_H, scale: 0.9, elapsed: 0, dur: 0.48 });
              }
              for (const z of sim.zombies) {
                if (!z.hypnotized && !z.isUnderDancerPiano && z.row === rr && Math.abs(z.x - fx) <= 38) {
                  sim._damageZombie(z, Math.max(15, p.dmg || 20), true, [], false, { damageFlags: ["lightning", "bypass_shield"] });
                }
              }
            }
          }
        }
      }
    }

    if (hasExact(fwChain, "PlantOlivePit") && !(p.m_framework && typeof p.m_framework.updatePlantAbility === "function") && (p.chewTimer || 0) <= 0) {
      // Handled by PlantOlivePit::vfunc_36 @ 0xfb5cd8 at BoardUpdate polymorphic dispatch
      const ox = LAWN_X + (p.col + 0.5) * CELL_W;
      const stepZ = sim.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && !z.isGarg && !z.bleedingOut && z.row === p.row && Math.abs(z.x - ox) < 32);
      if (stepZ) {
        sim._dropZombieLootAndScoreOnce(stepZ);
        const zIdx = sim.zombies.indexOf(stepZ);
        if (zIdx !== -1) sim.zombies.splice(zIdx, 1);
        p.oliveCapacityRem = (p.oliveCapacityRem || 3) - 1;
        if (p.oliveCapacityRem <= 0) {
          p.chewTimer = Math.max(1.0, Number(pProps.ChewTime || 5.0));
          p.oliveCapacityRem = Math.max(1, Number(pProps.PitCapacity || 3));
        }
        continue;
      }
    }

    if (hasExact(fwChain, "PlantBrambleBush")) {
      // PlantBrambleBush::vfunc_36 @ 0x100fc4c: 1:1 C++ trap, drag (ZombieDragSpeed * 64 BU/s), ATTACK_START->LOOP->END & barrel pop
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        if (p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate, i)) {
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantIceburg") && (p.pfTimer || 0) <= 0) {
      if (Array.isArray(fwChain) && fwChain[0] === "PlantIceburg" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        // PlantIceburg::vfunc_36 (0xe28d50): C++ state machine (state 4 armed -> state 2 attack@f17 freeze -> sub_1273244 remove)
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
        continue;
      }
      if (p._iceburgTriggered) {
        p._iceburgRem -= dt;
        if (!p._iceburgFired && p._iceburgRem <= p._iceburgFireAtRem) {
          p._iceburgFired = true;
          const ibX = LAWN_X + (p.col + 0.5) * CELL_W;
          const ibY = LAWN_Y + (p.row + 0.5) * CELL_H;
          const actIb = (p.actions && p.actions[0]) || {};
          const expRadIb = Number(actIb.ExplodeRadius ?? p.explodeRadius ?? 0);
          const isAreaIb = String(actIb.ExplodeType || p.explodeType || "").toLowerCase() === "radius" || expRadIb > 0;
          const ibDmg = Number(actIb.Damage ?? p.dmg ?? 0);
          const ibFrz = Number(actIb.FreezeDuration ?? p.freezeDuration ?? 10);
          const ibChl = Number(actIb.ChillDuration ?? p.chillDuration ?? 0);
          const frzTokIb = typeof sim._h2_condName === "function" ? sim._h2_condName(1) : "freeze";
          const chlTokIb = typeof sim._h2_condName === "function" ? sim._h2_condName(0) : "chill";
          if (isAreaIb) {
            const radPxIb = Math.max(0.8, expRadIb || 1.0) * CELL_W * 1.35;
            for (const z of sim.zombies) {
              if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
              const zy = LAWN_Y + ((typeof z.visualRow === "number" ? z.visualRow : z.row) + 0.5) * CELL_H;
              if (Math.hypot(z.x - ibX, zy - ibY) <= radPxIb) {
                if (ibDmg > 0) sim._damageZombie(z, ibDmg, true, [], false, { damageFlags: ["ice"] });
                if (ibFrz > 0) sim._applyZombieCondition(z, frzTokIb, ibFrz);
                if (ibChl > 0) sim._applyZombieCondition(z, chlTokIb, ibChl + ibFrz);
              }
            }
          } else {
            const hitZ = (p._iceburgTarget && p._iceburgTarget.hp > 0 && hasExact(sim.zombies, p._iceburgTarget))
              ? p._iceburgTarget
              : sim.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && z.row === p.row && Math.abs(z.x - ibX) <= 52);
            if (hitZ) {
              if (ibDmg > 0) sim._damageZombie(hitZ, ibDmg, true, [], false, { damageFlags: ["ice"] });
              if (ibFrz > 0) sim._applyZombieCondition(hitZ, frzTokIb, ibFrz);
              if (ibChl > 0) sim._applyZombieCondition(hitZ, chlTokIb, ibChl + ibFrz);
            }
          }
        }
        if (p._iceburgRem <= 0) {
          sim.plants.splice(i, 1);
        }
        continue;
      } else {
        const ibX = LAWN_X + (p.col + 0.5) * CELL_W;
        const actIb = (p.actions && p.actions[0]) || {};
        const rIb = actIb.RectTriggerRange || { mX: -42, mWidth: 70 };
        const minXIb = ibX + Number(rIb.mX ?? -42) * BOARD_TO_PX;
        const maxXIb = minXIb + Number(rIb.mWidth ?? 70) * BOARD_TO_PX;
        const trigZ = sim.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && !z.isSpawnedFlying && !z.bleedingOut && !z.mowedDown && z.row === p.row && z.x >= minXIb && z.x <= maxXIb);
        if (trigZ) {
          triggerIceburgAttack(sim, p, trigZ);
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantBurnade") && (p.pfTimer || 0) <= 0) {
      // PlantBurnade::vfunc_36 @ 0xf80ac4 -> sub_f804ac @ 0xf804ac & ComponentTimedExplosion @ 0x80f428 / 0x80f6fc / 0x80fc04
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        if (p.m_framework.updatePlantAbility(sim, dt, pProps, i)) {
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantShrinkingViolet") && (p.pfTimer || 0) <= 0) {
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        if (!p._svFwInited) {
          p._svFwInited = true;
          if (typeof p.m_framework.initPlantFramework === "function") p.m_framework.initPlantFramework();
          if (typeof p.m_framework.getRenderSortOffset === "function") p._svSortOffset = p.m_framework.getRenderSortOffset();
          if (typeof p.m_framework.getPlantArmingTimeScale === "function") p._svArmTimeScale = p.m_framework.getPlantArmingTimeScale();
          if (typeof p.m_framework.isPlantPerformingSpecial === "function") p._svSpecial = p.m_framework.isPlantPerformingSpecial();
        }
        if (typeof p.m_framework.isPlantUntargetableLow === "function") {
          p.invulnerable = Boolean(p.m_framework.isPlantUntargetableLow());
        }
        const svRes = p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
        if (svRes) {
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantStallia") && (p.pfTimer || 0) <= 0) {
      // PlantStallia::vfunc_36 @ 0xe854d0, vfunc_86 @ 0xe8591c & vfunc_110 @ 0xe8589c
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
        continue;
      }
      if (p._stalliaTriggered) {
        p._stalliaElapsed = (p._stalliaElapsed || 0) + dt * chillRate;
        p._stalliaRem -= dt * chillRate;
        if (!p._stalliaFired && p._stalliaRem <= p._stalliaFireAtRem) {
          p._stalliaFired = true;
          const stX = LAWN_X + (p.col + 0.5) * CELL_W;
          const actSt = (p.actions && p.actions[0]) || {};
          const expRadSt = Math.max(0.8, Number(actSt.ExplodeRadius ?? p.explodeRadius ?? 2.0));
          const radBoardSt = expRadSt * 64.0;
          const pcatSt = p.plantCat || (sim.plantMap && sim.plantMap.get(String(p.id || "").toLowerCase()));
          const profSt = (pcatSt && typeof sim._h2_resolvePlantTierProfile === "function")
            ? sim._h2_resolvePlantTierProfile(pcatSt, p.tier || 1)
            : null;
          const stallDur = Math.max(1.0, Number((profSt && profSt.suffixStats && profSt.suffixStats.StallDuration) ?? pProps.StallDuration ?? 10.0));
          const kbTiles = Math.max(0, Number((profSt && profSt.suffixStats && profSt.suffixStats.Knockback) ?? pProps.Knockback ?? 0));
          const stallTok = typeof sim._h2_condName === "function" ? (sim._h2_condName(35) || sim._h2_condName(0)) : "stalled";
          for (const z of sim.zombies.slice()) {
            if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
            const zRowVal = typeof z.visualRow === "number" ? z.visualRow : z.row;
            if (Math.abs(zRowVal - p.row) > 1.35) continue;
            const dxBoard = (z.x - stX) / BOARD_TO_PX;
            const dyBoard = (zRowVal - p.row) * 76.0;
            const distBoard = Math.hypot(dxBoard, dyBoard);
            if (distBoard > radBoardSt + 18.0) continue;
            if (stallTok) sim._applyZombieCondition(z, stallTok, stallDur);
            if (kbTiles > 0 && distBoard <= radBoardSt + 12.0 && z.canBePlantTossedWeak !== false && !z.flying && !z.isSpawnedFlying && !z.isGumObstacle && !z.isStatueObstacle && !(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech && !z.isGeneralActor) {
              const dstXSt = clamp(z.x + kbTiles * 64.0 * BOARD_TO_PX, LAWN_X, LAWN_X + (COLS + 0.35) * CELL_W);
              z.eating = false;
              z.launchArc = {
                startX: z.x,
                endX: dstXSt,
                startRow: zRowVal,
                endRow: z.row,
                cTosserHeightBoard: 150.0,
                apexPx: (0.25 * 150.0 * 1.0) * (CELL_H / 76.0),
                elapsed: 0,
                dur: 1.0,
                parabolic: true,
              };
            }
          }
        }
        if (p._stalliaRem <= 0) {
          sim.plants.splice(i, 1);
        }
        continue;
      } else {
        if (!p._stalliaIdleClip) {
          const stIdles = ["idle", "idle2", "idle3", "idle4"];
          p._stalliaIdleClip = stIdles[Math.floor(Math.random() * stIdles.length)];
          p._stalliaIdleElapsed = 0;
        } else {
          p._stalliaIdleElapsed = (p._stalliaIdleElapsed || 0) + dt * chillRate;
          if (p._stalliaIdleElapsed >= 2.0) {
            p._stalliaIdleElapsed -= 2.0;
            const stIdles = ["idle", "idle2", "idle3", "idle4"];
            p._stalliaIdleClip = stIdles[Math.floor(Math.random() * stIdles.length)];
          }
        }
        const posXSt = p.worldX != null ? sim._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
        const posYSt = 222.0 + Number(p.row || 0) * 76.0;
        const actSt = (p.actions && p.actions[0]) || {};
        const rSt = actSt.RectTriggerRange || { mX: -35, mY: -50, mWidth: 75, mHeight: 60 };
        const trigBoardSt = {
          mX: Math.trunc(posXSt + Number(rSt.mX ?? -35)),
          mY: Math.trunc(posYSt + Number(rSt.mY ?? -50)),
          mWidth: Number(rSt.mWidth ?? 75) | 0,
          mHeight: Number(rSt.mHeight ?? 60) | 0,
        };
        const trigZ = sim.zombies.find((z) => {
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) return false;
          if (z.flying || z.isSpawnedFlying || z.bleedingOut || z.mowedDown || z.row !== p.row) return false;
          if ((z.freezeTimer || 0) > 0 || (z.iceBlockTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.chillTimer || 0) > 0) return false;
          return sim._rectsOverlapStrictBoard(trigBoardSt, sim._getZombieCollisionRectBoard(z));
        });
        if (trigZ) {
          triggerStalliaAttack(sim, p);
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantStunion") && (p.pfTimer || 0) <= 0) {
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
        continue;
      }
      const stepDtSu = dt * chillRate;
      const posXSu = p.worldX != null ? sim._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
      const effRowSu = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
      const posYSu = 222.0 + effRowSu * 76.0;
      const actSu = (p.actions && p.actions[0]) || {};
      const rSu = actSu.RectTriggerRange || { mX: -30, mY: -50, mWidth: 120, mHeight: 60 };
      const trigBoardSu = {
        mX: Math.trunc(posXSu + Number(rSu.mX ?? -30)),
        mY: Math.trunc(posYSu + Number(rSu.mY ?? -50)),
        mWidth: Number(rSu.mWidth ?? 120) | 0,
        mHeight: Number(rSu.mHeight ?? 60) | 0,
      };
      if (p._stunionTriggered) {
        p._stunionElapsed = (p._stunionElapsed || 0) + stepDtSu;
        p._stunionRem -= stepDtSu;
        if (p.hasShadow !== false && p._stunionElapsed >= (p._stunionHideShadowAt ?? 0.95)) {
          p.hasShadow = false;
        }
        if (!p._stunionFired && p._stunionElapsed >= (p._stunionFireAtElapsed ?? 0.45)) {
          p._stunionFired = true;
          const pcatSu = p.plantCat || (sim.plantMap && sim.plantMap.get(String(p.id || "").toLowerCase()));
          const profSu = (pcatSu && typeof sim._h2_resolvePlantTierProfile === "function")
            ? sim._h2_resolvePlantTierProfile(pcatSu, p.tier || 1)
            : null;
          const stunDurSu = Math.max(
            1.0,
            Number((profSu && profSu.stunDuration) ?? actSu.StunDuration ?? p.stunDuration ?? pProps.StunDuration ?? 24.0)
          );
          const poisonDpsSu = Number((profSu && profSu.suffixStats && profSu.suffixStats.PoisonDPS) ?? pProps.PoisonDPS ?? 0);
          const stunTokSu = typeof sim._h2_condName === "function" ? (sim._h2_condName(2) || "stun") : "stun";
          const poisonTokSu = typeof sim._h2_condName === "function" ? (sim._h2_condName(45) || "poisoned") : "poisoned";
          const gasCloudPamId = String(pProps.StaticGasCloudPAM || "POPANIM_EFFECTS_STUNION_BURPCLOUD");
          const gasOffSu = pProps.StaticGasCloudPAMOffset || { x: 0, y: -30 };
          const suFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const suFootY = LAWN_Y + (effRowSu + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 10 : 0);
          sim._getPam("popanim", gasCloudPamId);
          sim._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
          sim.splats.push({
            pam: gasCloudPamId,
            clip: "animation",
            x: suFootX + (Number(gasOffSu.x || 0) + 48) * BOARD_TO_PX,
            y: suFootY + Number(gasOffSu.y ?? -30) * (CELL_H / 76.0),
            scale: 1.0,
            elapsed: 0,
            dur: 1.05,
          });
          for (const z of sim.zombies.slice()) {
            if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
            if (z.flying || z.isSpawnedFlying || z.row !== p.row) continue;
            const zHit = sim._getZombieCollisionRectBoard(z);
            const zAtk = sim._getZombieAttackRectBoard(z);
            if (!sim._rectsOverlapStrictBoard(trigBoardSu, zHit) && !sim._rectsOverlapStrictBoard(trigBoardSu, zAtk)) continue;
            sim._applyZombieCondition(z, stunTokSu, stunDurSu, { stunGasFx: true });
            if (poisonDpsSu > 0) {
              sim._applyZombieCondition(z, poisonTokSu, stunDurSu, { poisonDps: poisonDpsSu });
            }
          }
        }
        if (p._stunionRem <= 0) {
          sim.plants.splice(i, 1);
        }
        continue;
      } else {
        const trigZSu = sim.zombies.find((z) => {
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) return false;
          if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle || z.bleedingOut || z.mowedDown || z.row !== p.row) return false;
          if ((z.stunTimer || 0) > 0 || (z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0) return false;
          return sim._rectsOverlapStrictBoard(trigBoardSu, sim._getZombieCollisionRectBoard(z));
        });
        if (trigZSu) {
          triggerStunionAttack(sim, p);
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantGumnut") && (p.pfTimer || 0) <= 0) {
      // PlantGumnut::vfunc_36 @ 0xfab09c & PlantGumnut::vfunc_16 @ 0xfab5c8: proximity gum trigger & consumable teardown
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        if (p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate)) {
          continue;
        }
      }
      const stepDtGm = dt * chillRate;
      const pamGm = sim._getPam("plant", p.id);
      const rigGm = globalThis.SolsticeAnimRig;
      const posXGm = p.worldX != null ? sim._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
      const effRowGm = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
      const posYGm = 222.0 + effRowGm * 76.0;
      const actGm = (p.actions && p.actions[0]) || {};
      const rGm = actGm.RectTriggerRange || { mX: -30, mY: -50, mWidth: 110, mHeight: 60 };
      const trigBoardGm = {
        mX: Math.trunc(posXGm + Number(rGm.mX ?? -30)),
        mY: Math.trunc(posYGm + Number(rGm.mY ?? -50)),
        mWidth: Number(rGm.mWidth ?? 110) | 0,
        mHeight: Number(rGm.mHeight ?? 60) | 0,
      };
      const pickWeightedGumIdle = () => {
        const wObj = pProps.IdleAnimationWeights || { idle: 10, idle2: 9, idle3: 1 };
        const entries = Object.entries(wObj).filter(([, w]) => Number(w) > 0);
        if (!entries.length) return "idle";
        const tot = entries.reduce((acc, [, w]) => acc + Number(w), 0);
        let roll = Math.random() * tot;
        for (let ei = 0; ei < entries.length; ei++) {
          roll -= Number(entries[ei][1]);
          if (roll <= 0) return entries[ei][0];
        }
        return entries[0][0];
      };
      if (p._gumnutTriggered) {
        p._gumnutElapsed = (p._gumnutElapsed || 0) + stepDtGm;
        p._gumnutRem -= stepDtGm;
        if (!p._gumnutFired && p._gumnutElapsed >= (p._gumnutFireAtElapsed ?? 0.35)) {
          p._gumnutFired = true;
          const pcatGm = p.plantCat || (sim.plantMap && sim.plantMap.get(String(p.id || "").toLowerCase()));
          const profGm = (pcatGm && typeof sim._h2_resolvePlantTierProfile === "function")
            ? sim._h2_resolvePlantTierProfile(pcatGm, p.tier || 1)
            : null;
          const candsGm = sim.zombies.filter((z) => {
            if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) return false;
            if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle || z.row !== p.row) return false;
            const zHit = sim._getZombieCollisionRectBoard(z);
            const zAtk = sim._getZombieAttackRectBoard(z);
            return sim._rectsOverlapStrictBoard(trigBoardGm, zHit) || sim._rectsOverlapStrictBoard(trigBoardGm, zAtk);
          });
          const rankedGm = rankGumnutCandidates(sim, p, candsGm, pProps);
          const chosenZ = rankedGm[0] || p._gumnutInitialTarget || null;
          if (chosenZ && chosenZ.hp > 0 && !chosenZ.bleedingOut) {
            sim._getPam("zombie", "gum");
            sim._getPam("popanim", "POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE");
            sim._getPam("popanim", "POPANIM_EFFECTS_GUMNUT_PROJECTILE_HIT");
            const gumHpVal = computeGumnutBarrierHp(sim, p, chosenZ, pProps, profGm);
            sim._applyZombieCondition(chosenZ, "gummed", gumHpVal);
            const zVisRGm = typeof chosenZ.visualRow === "number" ? chosenZ.visualRow : chosenZ.row;
            sim.splats.push({
              pam: "POPANIM_EFFECTS_GUMNUT_PROJECTILE_HIT",
              clip: "animation",
              x: chosenZ.x,
              y: LAWN_Y + (zVisRGm + ZOMBIE_CELL_Y) * CELL_H - 12 * (CELL_H / 76.0),
              scale: 1.0,
              elapsed: 0,
              dur: 0.55,
            });
          }
        }
        if (p._gumnutRem <= 0) {
          if (pProps.IsConsumable !== false) {
            sim.plants.splice(i, 1);
          } else {
            p._gumnutTriggered = false;
            p._gumnutFired = false;
          }
        }
        continue;
      } else {
        if (!p._gumnutIdleClip) {
          p._gumnutIdleClip = pickWeightedGumIdle();
          p._gumnutIdleElapsed = 0;
        } else {
          const idleDurGm = (rigGm && pamGm && rigGm.getClipDuration)
            ? rigGm.getClipDuration(pamGm, p._gumnutIdleClip, 1.3333)
            : 1.3333;
          p._gumnutIdleElapsed = (p._gumnutIdleElapsed || 0) + stepDtGm;
          if (p._gumnutIdleElapsed >= idleDurGm) {
            p._gumnutIdleElapsed -= idleDurGm;
            p._gumnutIdleClip = pickWeightedGumIdle();
          }
        }
        const candsNow = sim.zombies.filter((z) => {
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) return false;
          if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle || (z.gumHp || 0) > 0 || z.row !== p.row) return false;
          const zHit = sim._getZombieCollisionRectBoard(z);
          const zAtk = sim._getZombieAttackRectBoard(z);
          return sim._rectsOverlapStrictBoard(trigBoardGm, zHit) || sim._rectsOverlapStrictBoard(trigBoardGm, zAtk);
        });
        if (candsNow.length > 0) {
          p._gumnutInitialTarget = rankGumnutCandidates(sim, p, candsNow, pProps)[0];
          triggerGumnutAttack(sim, p);
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantBlover")) {
      // PlantBlover::vfunc_7 (0xe47a7c..): plays its clip with onAnimStoppedCallback and Play_Plant_Blover_Attack;
      // vfunc_36 -> sub_e4816c (0xe4816c) runs every frame while the clip plays: each flying zombie (vfunc_95) that is
      // not already blown off (condition 12) is pushed away by sub_12607ac with BloverProps.WindAccel (default 100 BU/s^2)
      // and UpPercent (default 0); vfunc_96 removes the plant when the clip stops
      if (!p._bloverState) {
        const pamBl = sim._getPam("plant", p.id);
        const rigBl = globalThis.SolsticeAnimRig;
        const durBl = (rigBl && pamBl && rigBl.getClipDuration) ? rigBl.getClipDuration(pamBl, "blow", 1.80) : 1.80;
        p._bloverState = { elapsed: 0, dur: durBl };
        if (typeof sim._playSfx === "function") sim._playSfx("Play_Plant_Blover_Attack", p.col);
      }
      p._bloverState.elapsed += dt;
      const windAccel = Math.max(1, Number(pProps.WindAccel ?? 100));
      const upPct = Math.max(0, Number(pProps.UpPercent ?? 0));
      for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
        const bz = sim.zombies[zi];
        if (!bz || bz.hp <= 0 || bz.hypnotized || bz.isUnderDancerPiano || bz.isBoss || bz.isZombossMech || bz.isGeneralActor) continue;
        if (bz._bloverBlown || !sim._isZombieAirborneForWind(bz)) continue;
        bz._bloverBlown = { vx: 0, accel: windAccel, up: upPct };
        bz.eating = false;
        if (typeof sim._applyZombieCondition === "function") sim._applyZombieCondition(bz, "blownoff", 9999);
        if (!sim._bloverBlownTicker) {
          sim._bloverBlownTicker = true;
          const tickDt = 1.0 / 30.0;
          const ejectX = LAWN_X + (COLS + 2.0) * CELL_W;
          const tick = () => {
            let any = false;
            for (let bj = sim.zombies.length - 1; bj >= 0; bj--) {
              const wz = sim.zombies[bj];
              const st = wz && wz._bloverBlown;
              if (!st) continue;
              any = true;
              st.vx += st.accel * tickDt;
              wz.x += st.vx * BOARD_TO_PX * tickDt;
              if (st.up > 0) wz.zHeightBoard = Number(wz.zHeightBoard || 0) + st.vx * st.up * tickDt;
              if (wz.x >= ejectX) {
                if (wz.isBug) {
                  if (typeof wz.onButterApplied === "function") wz.onButterApplied();
                  else { wz._bugKillEvaluated = true; wz._bugOnlyKill = false; }
                }
                sim._dropZombieLootAndScoreOnce(wz);
                sim.zombies.splice(bj, 1);
              }
            }
            if (any) sim.pendingAmbushActions.push({ rem: tickDt, fn: tick });
            else sim._bloverBlownTicker = false;
          };
          if (!Array.isArray(sim.pendingAmbushActions)) sim.pendingAmbushActions = [];
          sim.pendingAmbushActions.push({ rem: tickDt, fn: tick });
        }
      }
      if (p._bloverState.elapsed >= p._bloverState.dur) {
        sim.plants.splice(i, 1);
      }
      continue;
    }

    if (hasExact(fwChain, "PlantHurrikale")) {
      // PlantHurrikale::vfunc_36 (0xeea9ec), vfunc_86 (0xeeb228), vfunc_96 (0xeeb104), & vfunc_115 (0xeeb214)
      if (Array.isArray(fwChain) && fwChain[0] === "PlantHurrikale" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
        continue;
      }
      const pamHk = sim._getPam("plant", p.id);
      const rigHk = globalThis.SolsticeAnimRig;
      if (!p._hurriState) {
        const pcatHk = p.plantCat || (sim.plantMap && sim.plantMap.get(String(p.id || "").toLowerCase()));
        const profHk = (pcatHk && typeof sim._h2_resolvePlantTierProfile === "function")
          ? sim._h2_resolvePlantTierProfile(pcatHk, p.tier || 1)
          : null;
        const sufHk = (profHk && profHk.suffixStats) || {};
        const tierPrHk = (profHk && profHk.tierProps) || {};
        sim._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_EFFECT");
        sim._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_BACK_EFFECT");
        const clipDurHk = (rigHk && pamHk && rigHk.getClipDuration)
          ? rigHk.getClipDuration(pamHk, "attack", 2.80)
          : 2.80;
        let blowStartSec = 0.4333;
        if (rigHk && pamHk && typeof rigHk.getClipCommandEvents === "function") {
          const evsHk = rigHk.getClipCommandEvents(pamHk, "attack", p) || [];
          const actEvHk = evsHk.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
          if (actEvHk && Number(actEvHk.timeSec) >= 0) blowStartSec = Number(actEvHk.timeSec);
        }
        p._hurriState = {
          elapsed: 0,
          blowStartSec,
          clipDur: clipDurHk,
          blowDur: Math.max(0.5, Number(sufHk.BlowDuration ?? tierPrHk.BlowDuration ?? pProps.BlowDuration ?? 3.0)),
          chillDur: Math.max(1.0, Number(sufHk.ChillDuration ?? tierPrHk.ChillDuration ?? p.chillDuration ?? pProps.ChillDuration ?? 8.0)),
          groundSpdTiles: Math.max(0.2, Number(sufHk.GroundZombieBlowingSpeed ?? pProps.GroundZombieBlowingSpeed ?? 1.5)),
          flySpdBoard: Math.max(100, Number(sufHk.FlyingZombieBlowingSpeed ?? pProps.FlyingZombieBlowingSpeed ?? 100)),
          waveSpawned: false,
        };
        p._hurriAnimT = 0;
      }
      const stHk = p._hurriState;
      stHk.elapsed += dt;
      p._hurriAnimT = Math.min(stHk.clipDur, stHk.elapsed);
      if (!stHk.waveSpawned && stHk.elapsed >= stHk.blowStartSec) {
        stHk.waveSpawned = true;
        let helpRem = Math.max(0, Number(pProps.WindGiveHelpLimit ?? 9));
        for (const dp of sim.plants) {
          if (helpRem <= 0) break;
          if (dp && dp.row === p.row && hasExact(dp.frameworkChain || [], "PlantDandelion") && typeof sim._h2_triggerDandelionWindBurst === "function") {
            sim._h2_triggerDandelionWindBurst(dp);
            helpRem--;
          }
        }
        if (!Array.isArray(sim.hurrikaleWaves)) sim.hurrikaleWaves = [];
        sim.hurrikaleWaves.push({
          row: p.row,
          col: p.col,
          elapsed: 0,
          dur: stHk.blowDur,
          chillDur: stHk.chillDur,
          groundSpdTiles: stHk.groundSpdTiles,
          flySpdBoard: stHk.flySpdBoard,
        });
        stepHurrikaleWaves(sim, 0);
      }
      if (stHk.elapsed >= stHk.clipDur) {
        sim.plants.splice(i, 1);
      }
      continue;
    }

    if (hasExact(fwChain, "PlantThymeWarp") && p._thymeWarpState) {
      // PlantThymeWarp::vfunc_36 @ 0xe367d0 & PlantThymeWarp::vfunc_96 @ 0xe38e34
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps);
        continue;
      }
      const stTw = p._thymeWarpState;
      stTw.elapsed += dt;
      if (!stTw.triggered && stTw.elapsed >= stTw.startDelay) {
        stTw.triggered = true;
        const pcatTw = p.plantCat || (sim.plantMap && sim.plantMap.get(String(p.id || "").toLowerCase()));
        const profTw = (pcatTw && typeof sim._h2_resolvePlantTierProfile === "function")
          ? sim._h2_resolvePlantTierProfile(pcatTw, p.tier || 1)
          : null;
        const tPropsTw = (profTw && profTw.tierProps) || pProps || {};
        const warpRad = Number((profTw && profTw.explodeRadius) ?? p.explodeRadius ?? 20);
        const rowSpanTw = warpRad >= 10 ? ROWS : Math.max(0, Math.round(warpRad - 0.5));
        const halfBoardW = Math.max(32.0, warpRad * 64.0);
        const pBoardX = 200.0 + (p.col + 0.5) * 64.0;
        const exclWarp = tPropsTw.ZombieExcludeList || null;
        const rewindX = LAWN_X + ((744.0 - 200.0) / 64.0) * CELL_W;
        sim._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP");
        sim._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP");
        for (const z of sim.zombies) {
          if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.hypnotized || z._thymeWarp) continue;
          const zmTw = getZombieMeta(sim, z);
          const zChainTw = (zmTw && zmTw.classChain) || z.classChain || [];
          if (exclWarp && typeof sim._h2_evalListSpec === "function" && sim._h2_evalListSpec(exclWarp, [z.id, z.typeName], zChainTw)) {
            continue;
          }
          if (warpRad < 10) {
            const zRowNow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
            if (Math.abs(zRowNow - p.row) > rowSpanTw) continue;
            const zHitTw = sim._getZombieCollisionRectBoard(z);
            if ((zHitTw.mX + zHitTw.mWidth) < (pBoardX - halfBoardW) || zHitTw.mX > (pBoardX + halfBoardW)) {
              continue;
            }
          }
          z.eating = false;
          z.launchArc = null;
          z.zHeightBoard = 0;
          z.launchLiftY = 0;
          if (Array.isArray(z._stickyBombs) && z._stickyBombs.length > 0) {
            for (let sbi = 0; sbi < z._stickyBombs.length; sbi++) {
              const sb = z._stickyBombs[sbi];
              if (sb) {
                sb.detonated = true;
                if (sb.pendingObj) sb.pendingObj.rem = -1;
              }
            }
            z._stickyBombs = [];
          }
          // sub_e37fe0 (0xe37fe0) -> sub_c496b4: ConditionsRemovedByWarping are cleared as the warp starts (a Mini Snow Pea
          // freeze / chill does not linger through the fade-out); the heal still happens when the zombie vanishes
          if (typeof sim._w6b_stripWarpAndLaneSubsystems === "function") {
            sim._w6b_stripWarpAndLaneSubsystems(z, tPropsTw.ConditionsRemovedByWarping || null, false);
          }
          startThymeWarpFx(sim, z, "warp_out");
          z._thymeWarp = {
            phase: "warp_out",
            rem: stTw.warpOutDur,
            dur: stTw.warpOutDur,
            warpOutDur: stTw.warpOutDur,
            goneDur: stTw.goneDur,
            warpInDur: stTw.warpInDur,
            rewindX,
            condsRemoved: tPropsTw.ConditionsRemovedByWarping || null,
          };
        }
      }
      if (stTw.elapsed >= stTw.clipDur) {
        sim.plants.splice(i, 1);
      }
      continue;
    }

    if (hasExact(fwChain, "PlantPokra") && (p.pfTimer || 0) <= 0) {
      // PlantPokra::updatePlantAbility @ 0xf914d4: 4-phase melee jab combo, clip chaining, and piercing drill recovery
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
        continue;
      }
      const stepDtPk = dt * chillRate * Math.max(1.0, Number(p._mintRateMult || 1.0));
      const pamPk = sim._getPam("plant", p.id);
      const rigPk = globalThis.SolsticeAnimRig;
      const pcatPk = p.plantCat || (sim.plantMap && sim.plantMap.get(String(p.id || "").toLowerCase()));
      const profPk = (pcatPk && typeof sim._h2_resolvePlantTierProfile === "function")
        ? sim._h2_resolvePlantTierProfile(pcatPk, p.tier || 1)
        : null;
      const tPropsPk = (profPk && profPk.tierProps) || pProps || {};
      const sufPk = (profPk && profPk.suffixStats) || {};
      const effRowPk = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
      const footXPk = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const footYPk = LAWN_Y + (effRowPk + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const bpxYPk = CELL_H / 76.0;
      const act0Pk = (p.actions && p.actions[0]) || {};
      const rPk = act0Pk.RectTriggerRange || { mX: 0, mY: -50, mWidth: 160, mHeight: 70 };
      const posBoardXPk = sim._screenToBoardX(footXPk);
      const minBoardXPk = posBoardXPk + Math.min(-10.0, Number(rPk.mX ?? 0));
      const maxBoardXPk = posBoardXPk + Number(rPk.mX ?? 0) + Number(rPk.mWidth ?? 160);
      const minScreenXPk = sim._boardToScreenX(minBoardXPk);
      const maxScreenXPk = sim._boardToScreenX(maxBoardXPk);
      const clipDurOfPk = (ck, fb) => ((rigPk && pamPk && rigPk.getClipDuration) ? rigPk.getClipDuration(pamPk, ck, fb) : fb);

      const hasPokraTargetNow = () => {
        for (let zi = 0; zi < sim.zombies.length; zi++) {
          const z = sim.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) continue;
          if (Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row) !== p.row) continue;
          const zHit = sim._getZombieCollisionRectBoard(z);
          if ((zHit.mX + zHit.mWidth) >= minBoardXPk && zHit.mX <= maxBoardXPk) return true;
        }
        for (let gi = 0; gi < sim.gridItems.length; gi++) {
          const g = sim.gridItems[gi];
          if (!g || !g.destructible || g.hasDirectHitRect === false || g.hp <= 0 || g.row !== p.row) continue;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          if (gx >= minScreenXPk && gx <= maxScreenXPk) return true;
        }
        return false;
      };

      const execPokraJab = (hitClipName) => {
        const stallCondPk = typeof sim._h2_condName === "function" ? (sim._h2_condName(35) || "stalled") : "stalled";
        const slowDurPk = Number(sufPk.StrikeSlowDuration ?? tPropsPk.StrikeSlowDuration ?? 5.0);
        const hitCondSpecsPk = stallCondPk ? [{ cond: stallCondPk, min: slowDurPk, max: slowDurPk, value: null }] : [];
        const jabDmg = Number(p.dmg ?? act0Pk.Damage ?? 35) * Math.max(1.0, Number(p._mintDmgMult || 1.0));
        sim._getPam("popanim", "POPANIM_EFFECTS_POKRA_HIT");
        for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
          const z = sim.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) continue;
          if (Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row) !== p.row) continue;
          const zHit = sim._getZombieCollisionRectBoard(z);
          if ((zHit.mX + zHit.mWidth) < minBoardXPk || zHit.mX > maxBoardXPk) continue;
          sim._damageZombie(z, jabDmg, true, [], false, { damageFlags: ["bypass_shield"], condSpecs: hitCondSpecsPk });
          sim.splats.push({
            pam: "POPANIM_EFFECTS_POKRA_HIT",
            clip: hitClipName || "hit",
            x: clamp(z.x, footXPk + 12, maxScreenXPk),
            y: footYPk - 28.0 * bpxYPk,
            scale: 1.0,
            elapsed: 0,
            dur: 10.0 / 30.0,
          });
        }
        for (let gi = sim.gridItems.length - 1; gi >= 0; gi--) {
          const g = sim.gridItems[gi];
          if (!g || !g.destructible || g.hasDirectHitRect === false || g.hp <= 0 || g.row !== p.row) continue;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          if (gx < minScreenXPk || gx > maxScreenXPk) continue;
          g.hp -= jabDmg;
          if (g.hp <= 0) {
            destroyGridItemWithEffects(sim, gi, false);
          }
        }
      };

      const firePokraDrill = () => {
        const drillAct = (p.actions && p.actions[2]) || null;
        const drillSpec = (drillAct && drillAct.projSpec) || p.projectileSpec;
        if (!drillSpec) return;
        const soD = (drillAct && drillAct.SpawnOffset)
          ? [Number(drillAct.SpawnOffset.x ?? 35), Number(drillAct.SpawnOffset.y ?? -10)]
          : (drillSpec.spawnOffset || [35, -10]);
        const drillDmg = Number((drillAct && drillAct.Damage) ?? (profPk && profPk.waveDamage) ?? p.waveDamage ?? drillSpec.baseDamage ?? 190);
        const drillSpdBoard = Number((drillAct && drillAct.XVelocity) ?? drillSpec.speed ?? 533);
        const customDrill = Object.assign({}, drillSpec, { baseDamage: drillDmg, speed: drillSpdBoard });
        const prD = sim._makeProjectileFromPlant(
          p,
          footXPk + soD[0] * BOARD_TO_PX,
          footYPk + soD[1] * bpxYPk,
          p.row,
          drillSpdBoard * BOARD_TO_PX,
          0,
          1.0,
          customDrill
        );
        prD.dmg = drillDmg * Math.max(1.0, Number(p._mintDmgMult || 1.0));
        prD.pierce = true;
        sim.projectiles.push(prD);
      };

      const rate1 = Math.max(0.25, Number(tPropsPk.PhaseOneAttackRateOverrideValue || 1.0));
      const rate2 = Math.max(0.25, Number(tPropsPk.PhaseTwoAttackRateOverrideValue || 1.5));
      const rate3 = Math.max(0.25, Number(tPropsPk.PhaseThreeAttackRateOverrideValue || 1.75));
      const rate4 = Math.max(0.25, Number(tPropsPk.PhaseFourAttackRateOverrideValue || 2.15));
      const rateProj = Math.max(0.25, Number(tPropsPk.BasicProjectileAttackRateOverrideValue || 1.25));
      const pauseDurPk = Math.max(0.2, Number(sufPk.TimeBetweenAttacks ?? tPropsPk.TimeBetweenAttacks ?? 3.0));
      const recovDurPk = Math.max(0.2, Number(sufPk.RecoveryTime ?? tPropsPk.RecoveryTime ?? 5.0));

      if (!p._pokraState) {
        p._pokraState = { phase: "idle", comboRound: 1, clip: null, animTime: 0, dur: 0, rate: 1.0, hitIdx: 0, rem: 0 };
      }
      const stPk = p._pokraState;
      if (!stPk.comboRound || stPk.comboRound < 1 || stPk.comboRound > 4) stPk.comboRound = 1;
      const enterPokraPhase = (ph, clipKey, rateVal, durVal, remVal = 0) => {
        stPk.phase = ph;
        stPk.clip = clipKey;
        stPk.animTime = 0;
        stPk.rate = rateVal;
        stPk.dur = durVal;
        stPk.hitIdx = 0;
        stPk.rem = remVal;
      };

      if (stPk.phase === "pause" || stPk.phase === "recover") {
        stPk.rem -= dt * chillRate;
        p.reloadTimer = 0;
        if (stPk.rem <= 0) {
          enterPokraPhase("idle", null, 1.0, 0, 0);
        }
        continue;
      }

      p.reloadTimer = 0;
      if (stPk.phase === "idle") {
        if (hasPokraTargetNow()) {
          if (stPk.comboRound <= 2) {
            const startRate = stPk.comboRound === 1 ? rate1 : rate2;
            enterPokraPhase("attack1", "attack1", startRate, clipDurOfPk("attack1", 6.0 / 30.0));
          } else {
            const startRate = stPk.comboRound === 3 ? rate3 : rate4;
            enterPokraPhase("attack2", "attack2", startRate, clipDurOfPk("attack2", 6.0 / 30.0));
          }
        }
        continue;
      }

      stPk.animTime += stepDtPk * stPk.rate;
      if (stPk.phase === "jab1_single" || stPk.phase === "jab2_first" || stPk.phase === "jab2_second" || stPk.phase === "jab3_third") {
        if (stPk.hitIdx < 1 && stPk.animTime >= (2.0 / 30.0)) {
          stPk.hitIdx = 1;
          execPokraJab(stPk.phase === "jab2_second" || stPk.phase === "jab3_third" ? "hit2" : "hit");
        }
      } else if (stPk.phase === "jab3_pair" || stPk.phase === "jab4_pair1" || stPk.phase === "jab4_pair2") {
        if (stPk.hitIdx < 1 && stPk.animTime >= (2.0 / 30.0)) {
          stPk.hitIdx = 1;
          execPokraJab("hit");
        }
        if (stPk.hitIdx < 2 && stPk.animTime >= (12.0 / 30.0)) {
          stPk.hitIdx = 2;
          execPokraJab(stPk.phase === "jab4_pair2" ? "hit_heavy" : "hit2");
        }
      } else if (stPk.phase === "attack3") {
        if (stPk.hitIdx < 1 && stPk.animTime >= (18.0 / 30.0)) {
          stPk.hitIdx = 1;
          firePokraDrill();
        }
      }

      if (stPk.animTime >= stPk.dur) {
        if (stPk.phase === "attack1") {
          if (stPk.comboRound === 1) {
            enterPokraPhase("jab1_single", "attack1loop", rate1, clipDurOfPk("attack1loop", 8.0 / 30.0));
          } else {
            enterPokraPhase("jab2_first", "attack1loop", rate2, clipDurOfPk("attack1loop", 8.0 / 30.0));
          }
        } else if (stPk.phase === "jab1_single") {
          enterPokraPhase("attack1end", "attack1end", 1.0, clipDurOfPk("attack1end", 22.0 / 30.0));
        } else if (stPk.phase === "jab2_first") {
          if (hasPokraTargetNow()) {
            enterPokraPhase("jab2_second", "attack1loop", rate2, clipDurOfPk("attack1loop", 8.0 / 30.0));
          } else {
            stPk.comboRound = 1;
            enterPokraPhase("attack1end_abort", "attack1end", 1.0, clipDurOfPk("attack1end", 22.0 / 30.0));
          }
        } else if (stPk.phase === "jab2_second") {
          enterPokraPhase("attack1end", "attack1end", 1.0, clipDurOfPk("attack1end", 22.0 / 30.0));
        } else if (stPk.phase === "attack2") {
          if (stPk.comboRound === 3) {
            enterPokraPhase("jab3_pair", "attack2loop", rate3, clipDurOfPk("attack2loop", 22.0 / 30.0));
          } else {
            enterPokraPhase("jab4_pair1", "attack2loop", rate4, clipDurOfPk("attack2loop", 22.0 / 30.0));
          }
        } else if (stPk.phase === "jab3_pair") {
          if (hasPokraTargetNow()) {
            enterPokraPhase("jab3_third", "attack1loop", rate3, clipDurOfPk("attack1loop", 8.0 / 30.0));
          } else {
            stPk.comboRound = 1;
            enterPokraPhase("attack2end_abort", "attack2end", 1.0, clipDurOfPk("attack2end", 20.0 / 30.0));
          }
        } else if (stPk.phase === "jab3_third") {
          enterPokraPhase("attack2end", "attack2end", 1.0, clipDurOfPk("attack2end", 20.0 / 30.0));
        } else if (stPk.phase === "jab4_pair1") {
          if (hasPokraTargetNow()) {
            enterPokraPhase("jab4_pair2", "attack2loop", rate4, clipDurOfPk("attack2loop", 22.0 / 30.0));
          } else {
            stPk.comboRound = 1;
            enterPokraPhase("attack2end_abort", "attack2end", 1.0, clipDurOfPk("attack2end", 20.0 / 30.0));
          }
        } else if (stPk.phase === "jab4_pair2") {
          enterPokraPhase("attack3", "attack3", rateProj, clipDurOfPk("attack3", 43.0 / 30.0));
        } else if (stPk.phase === "attack1end" || stPk.phase === "attack2end") {
          const nextComboRound = stPk.comboRound + 1; stPk.comboRound = nextComboRound < 4 ? nextComboRound : 4;
          enterPokraPhase("pause", null, 1.0, 0, pauseDurPk);
        } else if (stPk.phase === "attack1end_abort" || stPk.phase === "attack2end_abort") {
          enterPokraPhase("pause", null, 1.0, 0, pauseDurPk);
        } else if (stPk.phase === "attack3") {
          stPk.comboRound = 1;
          enterPokraPhase("recover", null, 1.0, 0, recovDurPk);
        }
      }
      continue;
    }



    if (hasExact(fwChain, "PlantLavaGuava")) {
      const lx = LAWN_X + (p.col + 0.5) * CELL_W;
      if (!p._lavaErupted) {
        const nearLavaZ = sim.zombies.some((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && z.row === p.row && Math.abs(z.x - lx) < 54);
        if (nearLavaZ) {
          p._lavaErupted = true;
          p._lavaRem = 8.0;
          sim._getPam("popanim", "POPANIM_EFFECTS_LAVAGUAVA_LAVA");
          sim.splats.push({ pam: "POPANIM_EFFECTS_LAVAGUAVA_LAVA", clip: "animation", x: lx, y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H, scale: 1.0, elapsed: 0, dur: 8.0 });
          const expDmg = Number(pProps.ExplosionDamage || p.dmg || 250);
          for (const z of sim.zombies) {
            if (!z.hypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.x - lx) <= CELL_W * 1.6) {
              sim._damageZombie(z, expDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
            }
          }
        }
      } else {
        p._lavaRem -= dt;
        for (const z of sim.zombies) {
          if (!z.hypnotized && !z.flying && z.row === p.row && Math.abs(z.x - lx) <= CELL_W * 0.65) {
            sim._damageZombie(z, 90 * dt, true, [], true, { damageFlags: ["fire"] });
          }
        }
        if (p._lavaRem <= 0) {
          sim.plants.splice(i, 1);
        }
        continue;
      }
    }

    if (hasExact(fwChain, "PlantImpPear")) {
      if ((p.pfTimer || 0) <= 0) {
        const hitRectAdj = pProps.HitRectAdjust || null;
        const hasDeepHitRect = Boolean(hitRectAdj && Math.abs(Number(hitRectAdj.mY || 0)) > 500);
        const tileCenterPx = LAWN_X + (p.col + 0.5) * CELL_W;
        const spawnerZ = hasDeepHitRect
          ? sim.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && z.row === p.row && String(z.id || z.typeName || "").toLowerCase() === "iz_spawner" && Math.abs(z.x - tileCenterPx) <= CELL_W * 0.75)
          : null;
        if (spawnerZ && p.m_framework && typeof p.m_framework.getWeaponSpawnOffset === "function") {
          p.hp = 0;
          p.m_framework.getWeaponSpawnOffset(sim, spawnerZ, 99999999, true);
          sim.plants.splice(i, 1);
          continue;
        }
        const anyBoardSpawner = sim.zombies.some((z) => z && z.hp > 0 && String(z.id || z.typeName || "").toLowerCase() === "iz_spawner");
        const isImpPlacer = Boolean(
          p.isIZombiePlacer ||
          (pProps.IsConsumable && (pProps.ImpType || pProps.ZombieTypeToSpawn || pProps.ZombieType) &&
            (p.maxHp <= 5 || Number(pProps.Hitpoints ?? 300) <= 5 || hasDeepHitRect))
        );
        if (isImpPlacer && !anyBoardSpawner && !p._impPearPfActivated) {
          p._izpSandboxGrace = (p._izpSandboxGrace === undefined ? 0.12 : p._izpSandboxGrace) - dt;
          if (p._izpSandboxGrace <= 0) {
            const placerZid = String(pProps.ImpType || pProps.ZombieTypeToSpawn || pProps.ZombieType || "");
            if (placerZid && sim.zombieMap && sim.zombieMap.has(placerZid.toLowerCase())) {
              sim.spawnZombie(placerZid, p.row, tileCenterPx, false, {
                hypnotized: false,
                walkingRight: false,
              });
            }
            sim.plants.splice(i, 1);
            continue;
          }
        }
      }
    }

    if (hasExact(fwChain, "PlantZoybeanPod")) {
      const spawnZid = String(pProps.ZombieTypeToSpawn || pProps.ZombieType || "");
      const rawCycle = Number(pProps.CycleTime || 0);
      const artCenter = pProps.ArtCenter || null;
      const isEnemyPlacer = Boolean(
        p.isIZombiePlacer ||
        (pProps.IsConsumable && spawnZid) ||
        rawCycle >= 50000
      );
      if (isEnemyPlacer) {
        if (spawnZid && (sim.zombieMap && sim.zombieMap.has(spawnZid.toLowerCase()))) {
          sim.spawnZombie(spawnZid, p.row, LAWN_X + (p.col + 0.5) * CELL_W, false, {
            hypnotized: false,
            walkingRight: false,
          });
        }
        sim.plants.splice(i, 1);
        continue;
      }
      const isContainerSpawner = Boolean(artCenter && Number(artCenter.x || 0) >= 50000 && rawCycle > 0 && rawCycle < 50000);
      if (isContainerSpawner) {
        // PlantZoybeanPod::vfunc_14 (0xf82728) binds sub_f827d0 (0xf827d0) to the rig's smoke_open command, which
        // spawns ZombieTypeToSpawn (sub_f832c8); ZOMBIE_DUMMY_ZOYBEAN.PAM fires it on frame 1 of its 151-frame idle
        // at 30 fps. CycleTime only times the pod's states (sub_f81bd0), and fireTimer is parked at 999999 by the class
        p._zoyOpenIn = (p._zoyOpenIn ?? 1 / 30) - dt;
        if (p._zoyOpenIn <= 0) {
          p._zoyOpenIn += 151 / 30;
          if (spawnZid && sim.zombieMap && sim.zombieMap.has(spawnZid.toLowerCase())) {
            sim.spawnZombie(spawnZid, p.row, LAWN_X + (p.col + 0.5) * CELL_W, false, {
              hypnotized: false,
              walkingRight: false,
            });
          }
        }
        continue;
      }
      // PlantZoybeanPod::vfunc_36 (0xf8292c): step 7-state ZoybeanPod cycle without legacy 6.0s/17.0s fireTimer
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
      }
      continue;
    }

    // PowerPropsSunshroomGrowth stage progression
    if (hasExact(fwChain, "PlantSunshroom") || (pm && pm.growthPower)) {
      if (Array.isArray(fwChain) && fwChain[0] === "PlantSunshroom" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        // Handled via PlantSunshroom::vfunc_36 @ 0xe0af90
      } else if (globalThis.PvZ2Apk && globalThis.PvZ2Apk.PlantSunshroom && typeof globalThis.PvZ2Apk.PlantSunshroom.stepGrowth === "function") {
        globalThis.PvZ2Apk.PlantSunshroom.stepGrowth(sim, p, dt, chillRate);
      }
    }

    // PlantHolonut passive regeneration, downed die->projector_idle, revival & upward stage-transition flickers
    if (!(Array.isArray(fwChain) && fwChain[0] === "PlantHolonut" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") && (hasExact(fwChain, "PlantHolonut") || pProps.RegenAfterDamage)) {
      const calcHnStage = (hpVal, maxVal, isDown) => {
        if (isDown || hpVal <= 1) return 3;
        const r = hpVal / Math.max(1, maxVal);
        return r > (2.0 / 3.0) ? 0 : (r > (1.0 / 3.0) ? 1 : 2);
      };
      if (p.downed || p.hp < p.maxHp) {
        const prevRegenT = p.regenTimer || 0;
        p.regenTimer = prevRegenT + dt * chillRate;
        const pcatHn = p.plantCat || (sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null);
        const profHn = (pcatHn && typeof sim._h2_resolvePlantTierProfile === "function")
          ? sim._h2_resolvePlantTierProfile(pcatHn, p.tier || 1)
          : null;
        const sufHn = (profHn && profHn.suffixStats) || {};
        const fltHn = (profHn && profHn.floatStats) || {};
        const regenRateHn = Math.max(40, Number(pProps.HitpointsRegenPerSecond || (p.maxHp / 10.0) || 150));
        if (p.downed || p.hp <= 1) {
          if (!p.downed) {
            p.downed = true;
            p._holonutDieTimer = 19.0 / 30.0;
            p._holonutDieElapsed = 0;
          }
          const deathDelay = Math.max(0.1, Number(sufHn.DelayBeforeRecoverFromDeath ?? fltHn.Infinut_DelayBeforeRecoverFromDeath ?? pProps.DelayBeforeRecoverFromDeath ?? 30.0));
          if (p.regenTimer >= deathDelay) {
            p.downed = false;
            p._holonutDieTimer = 0;
            p._holonutRecoverTimer = 30.0 / 30.0;
            p._holonutRecoverElapsed = 0;
            p.hp = clamp(Math.max(2, Math.round(p.maxHp * 0.06)) + regenRateHn * dt * chillRate, 2, p.maxHp);
            p._holonutStageIdx = calcHnStage(p.hp, p.maxHp, false);
            if (typeof sim._playSfx === "function") {
              sim._playSfx(pProps.SoundOnRegen || "Play_Plant_InfiNut_Spawn");
            }
          }
        } else {
          const prevStgHn = calcHnStage(p.hp, p.maxHp, false);
          const dmgDelay = Math.max(0.1, Number(sufHn.DelayBeforeRegenFromDamage ?? fltHn.Infinut_DelayBeforeRegenFromDamage ?? pProps.DelayBeforeRegenFromDamage ?? 25.0));
          if (p.regenTimer >= dmgDelay) {
            const startedRegenNow = prevRegenT < dmgDelay;
            p.hp = clamp(p.hp + regenRateHn * dt * chillRate, 0, p.maxHp);
            const nextStgHn = calcHnStage(p.hp, p.maxHp, false);
            if (startedRegenNow || nextStgHn < prevStgHn) {
              p._holonutRecoverTimer = 30.0 / 30.0;
              p._holonutRecoverElapsed = 0;
              if (startedRegenNow && typeof sim._playSfx === "function") {
                sim._playSfx(pProps.SoundOnRegen || "Play_Plant_InfiNut_Spawn");
              }
            }
            p._holonutStageIdx = nextStgHn;
          }
        }
      }
    }

    if (!p.armed) {
      if (p._erArmState) {
        if (hasExact(fwChain, "PlantEscapeRoot") && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
          if (!p._erFwInited) {
            p._erFwInited = true;
            if (typeof p.m_framework.initPlantFramework === "function") p.m_framework.initPlantFramework(sim, null, pProps);
            if (typeof p.m_framework.onPlantBoardReady === "function") p.m_framework.onPlantBoardReady(sim);
          }
          p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate, i);
          continue;
        }
        const stEr = p._erArmState;
        stEr.elapsed += dt * chillRate;
        p.armTimer = Math.max(0, (p.armTimer || 0) - dt * chillRate);
        if (stEr.phase === "arming" || stEr.phase === "plant" || stEr.phase === "buried") {
          const armTargetSec = Math.max(0.05, Number(stEr.armDur ?? stEr.buriedDur ?? 0.1));
          if (stEr.elapsed >= armTargetSec) {
            stEr.phase = "emerge";
            stEr.elapsed = 0;
            p._ccSkipBlendOnce = true;
            if (typeof sim._playSfx === "function") {
              sim._playSfx("Play_Dirt_Rise");
            }
          }
        } else {
          if (stEr.elapsed >= 35.0 / 30.0) {
            p._erArmState = null;
            p.armTimer = 0;
            p.armed = true;
            p._ccSkipBlendOnce = true;
          }
        }
        continue;
      }
      p._unarmedElapsed = (p._unarmedElapsed || 0) + dt * chillRate;
      p.armTimer -= dt * chillRate;
      // PlantPotatomine::vfunc_36 (0xe233e8): when the arm time is up the mine starts its rise (state 10, "recover",
      // "Play_Dirt_Rise") and is armed (state 11) only when that clip ends, so until then it cannot go off and a
      // shovel flings it (user-confirmed 2026-12-26)
      if (p.armTimer <= 0 && hasExact(fwChain, "PlantPotatomine") && !p._mineRising && !p._mineTossed) {
        const minePam = typeof sim._getPam === "function" ? sim._getPam("plant", p.id) : null;
        const mineRig = globalThis.SolsticeAnimRig;
        p._mineRising = true;
        p._potatomineRecoverTimer = minePam && mineRig && typeof mineRig.getClipDuration === "function"
          ? mineRig.getClipDuration(minePam, "recover", 14.0 / 30.0)
          : 14.0 / 30.0;
        p._playedDirtRiseSfx = true;
        p._ccSkipBlendOnce = true;
        if (typeof sim._playSfx === "function") sim._playSfx("Play_Dirt_Rise", p.col);
      }
      if (p.armTimer <= 0 && !(p._potatomineRecoverTimer > 0)) {
        p.armed = true;
        p._ccSkipBlendOnce = true;
        p._armedAtAnimTime = sim.animTime || 0;
        p._armedAtClock = typeof p.animClock === "number" ? p.animClock : 0;
        // POPANIM_PLANT_PRIMAL_POTATOMINE idle frames 0..18 flash the 4 red spikes while frames 19..29 are unlit rest!
        p._justArmedIdleOffset = 19.0 / 30.0;
      }
      if (hasExact(fwChain, "PlantPotatomine") && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, i);
      }
      continue;
    }

    // PlantEscapeRoot: detonates on standalone GridItemProtectorShield / GridItemProtectorShieldSegment or Night Jurassic Marsh 'boardshake' GridItem, plus custom Actions[0].RectTriggerRange
    if (hasExact(fwChain, "PlantEscapeRoot")) {
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        if (!p._erFwInited) {
          p._erFwInited = true;
          if (typeof p.m_framework.initPlantFramework === "function") p.m_framework.initPlantFramework(sim, null, pProps);
          if (typeof p.m_framework.onPlantBoardReady === "function") p.m_framework.onPlantBoardReady(sim);
        }
        if (p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate, i) === 2) {
          continue;
        }
      }
    }

    if (hasExact(fwChain, "PlantPotatomine")) {
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        if (p.m_framework.updatePlantAbility(sim, dt, i) === "handled") {
          continue;
        }
      }
      const actPm = (p.actions && p.actions[0]) || {};
      const rrPm = actPm.RectTriggerRange || { mX: -30, mY: -40, mWidth: 45, mHeight: 50 };
      const posXPm = 232.0 + p.col * 64.0;
      const pmRectB = {
        mX: Math.trunc(posXPm + Number(rrPm.mX ?? -30)),
        mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrPm.mY ?? -40)),
        mWidth: Math.trunc(Number(rrPm.mWidth ?? 45)),
        mHeight: Math.trunc(Number(rrPm.mHeight ?? 50)),
      };
      const pcatPm = p.plantCat || (sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null);
      const profPm = (pcatPm && typeof sim._h2_resolvePlantTierProfile === "function")
        ? sim._h2_resolvePlantTierProfile(pcatPm, p.tier || 1)
        : null;
      const drPm = profPm && profPm.dmgRadiusNormal;
      const ignoreZPm = (drPm && drPm.TargetProps && Array.isArray(drPm.TargetProps.IgnoreZombiesFlagged))
        ? drPm.TargetProps.IgnoreZombiesFlagged
        : ["flying"];
      const ignoresFlyingPm = ignoreZPm.some((fl) => String(fl || "").toLowerCase() === "flying");
      if (p._mineSwellState) {
        p._mineSwellState.elapsed += dt;
        p.invulnerable = true;
        if (p._mineSwellState.elapsed >= (p._mineSwellState.dur || (17.0 / 30.0))) {
          p._mineSwellState = null;
          sim._detonatePotatoMine(p, i);
        }
        continue;
      }
      const hitZ = sim.zombies.find((z) => {
        if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.ignorePlantCollision || z.row !== p.row) return false;
        if (z.flying && ignoresFlyingPm) return false;
        // a zombie in the air (a thrown imp) does not step on the mine, as in PlantPotatomine's own query
        if (sim._isZombieOffGround(z)) return false;
        return sim._rectsOverlapStrictBoard(pmRectB, sim._getZombieCollisionRectBoard(z));
      });
      if (hitZ) {
        startPotatoMineSwell(sim, p);
        hitZ.eating = false;
        continue;
      }
    }

    if (hasExact(fwChain, "PlantTangleKelp")) {
      if (Array.isArray(fwChain) && fwChain[0] === "PlantTangleKelp" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
        continue;
      }
      if ((p.pfTimer || 0) > 0) {
        p.invulnerable = true;
        continue;
      }
      if (p.invulnerable && !p._kelpAttackState) {
        p.invulnerable = false;
      }
      const homeKx = LAWN_X + (p.col + 0.5) * CELL_W;
      if (p._kelpAttackState) {
        const ks = p._kelpAttackState;
        ks.elapsed += dt;
        p.invulnerable = true;
        const gz = ks.target;
        if (gz && gz.hp > 0 && sim.zombies.includes(gz) && !gz.isGarg && !ks.damageOnly && !ks.drowned) {
          if (ks.phase === "grab") {
            gz.eating = false;
            gz.stunTimer = Math.max(gz.stunTimer || 0, 0.14);
            // Keep grabbed zombie standing stationary at normal height until vanishing cleanly at use_action@40f
            gz._kelpSinkProg = 0;
            gz.x = ks.targetX;
          } else if (ks.phase === "submerge") {
            const minGuardX = Math.max(LAWN_X + 0.45 * CELL_W, homeKx - 26.0);
            if (gz.x < minGuardX) gz.x = minGuardX;
            ks.targetX = gz.x;
          }
        }
        if (ks.phase === "submerge") {
          p.worldX = homeKx;
          // PlantTangleKelp::OnAnimationFinished (slot 96 @ 0xdf1234): plays full 64f (2.1333s) attack_submerge silently before erupting into attack!
          ks.animTime = Math.min(ks.elapsed, ks.submergeNativeDur || (64.0 / 30.0));
          if ((!gz || gz.hp <= 0 || !sim.zombies.includes(gz)) && !ks.reacquired) {
            const altZ = sim.zombies.find((oz) => oz && oz.hp > 0 && !oz._kelpGrabbedBy && !oz.bleedingOut && !oz.mowedDown && !oz.hypnotized && !oz.flying && oz.row === p.row && Math.abs(oz.x - homeKx) <= CELL_W * 1.4);
            if (altZ) {
              altZ._kelpGrabbedBy = p;
              ks.target = altZ;
              ks.targetX = altZ.x;
              ks.damageOnly = Boolean(altZ.isGarg || altZ.isBoss || altZ.isZombossMech);
            }
          }
          if (ks.elapsed >= ks.submergeDur) {
            ks.phase = "grab";
            ks.clip = "attack";
            ks.elapsed = 0;
            ks.animTime = 0;
            p._ccSkipBlendOnce = true;
            p.worldX = ks.targetX;
            if (gz && gz.hp > 0 && sim.zombies.includes(gz)) {
              gz.eating = false;
              gz.stunTimer = Math.max(gz.stunTimer || 0, 0.25);
              gz._kelpSinkProg = 0;
              gz._gsActive = false;
              gz.x = ks.targetX;
            }
            const grabSplashY = LAWN_Y + (p.row + ZOMBIE_CELL_Y) * CELL_H;
            sim._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
            sim.splats.push({
              pam: "POPANIM_EFFECTS_PLANT_DROWNING",
              clip: "animation",
              x: ks.targetX,
              y: grabSplashY,
              scale: 0.96,
              elapsed: 0,
              dur: 68.0 / 30.0,
              _fixedDuration: true,
            });
          }
          continue;
        }
        if (ks.phase === "grab") {
          ks.animTime = ks.elapsed;
          if (!ks.drowned && ks.elapsed >= ks.actionAt) {
            ks.drowned = true;
            if (gz && gz.hp > 0 && sim.zombies.includes(gz)) {
              if (gz.isGarg || ks.damageOnly) {
                gz._kelpSinkProg = 0;
                sim._damageZombie(gz, ks.slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
              } else {
                gz._kelpSinkProg = 0;
                gz._kelpGrabbedBy = null;
                sim._dropZombieLootAndScoreOnce(gz);
                const zIdxNow = sim.zombies.indexOf(gz);
                if (zIdxNow !== -1) sim.zombies.splice(zIdxNow, 1);
              }
            }
          }
          if (ks.elapsed >= ks.grabDur) {
            if (gz) {
              gz._kelpSinkProg = 0;
              gz._kelpGrabbedBy = null;
            }
            p.kelpKillsRem = Math.max(0, (p.kelpKillsRem ?? 1) - 1);
            if (p.kelpKillsRem <= 0) {
              sim.plants.splice(i, 1);
            } else {
              ks.phase = "emerge";
              ks.clip = "attack_emerge";
              ks.elapsed = 0;
              ks.animTime = 0;
              p._ccSkipBlendOnce = true;
              p.worldX = homeKx;
            }
          }
          continue;
        }
        if (ks.phase === "emerge") {
          p.worldX = homeKx;
          ks.animTime = ks.elapsed;
          if (ks.elapsed >= ks.emergeDur) {
            delete p.worldX;
            p._kelpAttackState = null;
            p.invulnerable = false;
            p._ccSkipBlendOnce = true;
          }
          continue;
        }
      }

      const act0Tk = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || { mX: -50, mWidth: 100 };
      const minTkX = homeKx + Number(act0Tk.mX ?? -50) * BOARD_TO_PX;
      const maxTkX = minTkX + Number(act0Tk.mWidth ?? 100) * BOARD_TO_PX;
      const drownExcl = pProps.ZombieDrownExcludeList || null;
      const isDrownExcludedZ = (z) => {
        if (!z) return false;
        if (z.isGarg || z.isBoss || z.isZombossMech) return true;
        if (drownExcl) {
          const zm = getZombieMeta(sim, z);
          if (evalRestrictionSet(sim, drownExcl, [z.id, z.typeName], zm ? zm.classChain : [])) return true;
        }
        return false;
      };
      const grabZ = sim.zombies.find((z) => {
        if (!z || z.hp <= 0 || z._kelpGrabbedBy || z.bleedingOut || z.mowedDown || z.hypnotized || z.flying || z.row !== p.row) return false;
        if (z.x < minTkX || z.x > maxTkX) return false;
        return true;
      });
      if (grabZ) {
        const pcatTk = p.plantCat || (sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null);
        const profTk = (pcatTk && typeof sim._h2_resolvePlantTierProfile === "function")
          ? sim._h2_resolvePlantTierProfile(pcatTk, p.tier || 1)
          : null;
        const sufTk = (profTk && profTk.suffixStats) || {};
        const fltTk = (profTk && profTk.floatStats) || {};
        const excludedFromDrown = isDrownExcludedZ(grabZ);
        const baseSlap = Math.max(200, Number(sufTk.SlapDamage ?? fltTk.TangleKelp_SlapDamage ?? p.dmg ?? pProps.SlapDamage ?? 900));
        const slapDmg = excludedFromDrown ? Math.max(1800, baseSlap) : baseSlap;
        const maxTkKills = Math.max(1, Number(sufTk.MaxNormalWaterKills ?? fltTk.TangleKelp_MaxNormalWaterKills ?? pProps.MaxNormalWaterKills ?? 1));
        if (p.kelpKillsRem == null || p.kelpKillsRem <= 0) p.kelpKillsRem = maxTkKills;
        const pamTk = sim._getPam("plant", p.id);
        const rigTk = globalThis.SolsticeAnimRig;
        const subNativeDur = (rigTk && pamTk && rigTk.getClipDuration) ? rigTk.getClipDuration(pamTk, "attack_submerge", 64.0 / 30.0) : (64.0 / 30.0);
        const subDur = subNativeDur;
        const grabDur = (rigTk && pamTk && rigTk.getClipDuration) ? rigTk.getClipDuration(pamTk, "attack", 74.0 / 30.0) : (74.0 / 30.0);
        const actAt = (rigTk && pamTk && rigTk.getClipEventTime) ? rigTk.getClipEventTime(pamTk, "attack", ["use_action"], 40.0 / 30.0) : (40.0 / 30.0);
        const emDur = (rigTk && pamTk && rigTk.getClipDuration) ? rigTk.getClipDuration(pamTk, "attack_emerge", 55.0 / 30.0) : (55.0 / 30.0);
        grabZ._kelpGrabbedBy = p;
        p.invulnerable = true;
        p._ccSkipBlendOnce = true;
        p._kelpAttackState = {
          phase: "submerge",
          clip: "attack_submerge",
          elapsed: 0,
          animTime: 0,
          target: grabZ,
          targetX: grabZ.x,
          slapDmg,
          damageOnly: Boolean(excludedFromDrown),
          submergeDur: subDur,
          submergeNativeDur: subNativeDur,
          grabDur,
          actionAt: actAt,
          emergeDur: emDur,
          drowned: false,
        };
        continue;
      }
    }

    if (hasExact(fwChain, "PlantGuacodile") && !p.rushing && !p._guacRushState && (p.pfTimer || 0) <= 0) {
      if (p.m_framework && typeof p.m_framework.onPlantStateReset === "function") {
        // PlantGuacodile::vfunc_34 @ 0xdf8318 & PlantGuacodile::vfunc_68 @ 0x10123b0
        if (p.m_framework.onPlantStateReset(sim)) {
          continue;
        }
      } else {
        // Mod-exact Guacodile normal rush detect box: uses Guacodile's OBB Plant Collision Rect
        // (HitRectAdjust {mX:-5, mY:15, mWidth:10, mHeight:-11} -> 61x53 BU [-30..+31] around cell center),
        // NOT Plant Food knockback Actions[1].RectTriggerRange ({-40, -50, 120, 60} reaching +80 BU into col+1).
        const guBodyRectB = sim._getPlantCollisionRectBoard(p);
        const hitGuZ = sim.zombies.some((z) => {
          if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano || z.ignorePlantCollision || z.launchArc || z.row !== p.row) return false;
          if (sim._rectsOverlapStrictBoard(guBodyRectB, sim._getZombieCollisionRectBoard(z))) return true;
          return false;
        });
        if (hitGuZ) {
          sim._startPlantLaneRush(p);
          continue;
        }
      }
    }

    // Polymorphic C++ PlantFramework::vfunc_36_UpdateAbility (PlantSpringbean::vfunc_36 @ 0xeb2eb8, PlantMagnetShroom::vfunc_121 @ 0xe174ec)
    if (hasExact(fwChain,"PlantMurkadamia")) p.m_framework?.cppUpdateMurkArmor?.(sim,dt);
    if (p.m_framework && typeof p.m_framework.vfunc_36_UpdateAbility === "function" && p.m_framework.vfunc_36_UpdateAbility(sim, dt, pProps, chillRate)) {
      continue;
    }
    if (hasExact(fwChain, "PlantElectricitea") && p.m_framework && typeof p.m_framework.updatePlantAbility === "function" && p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate)) {
      continue;
    }

    if (hasExact(fwChain, "PlantMagnetShroom") && (p.reloadTimer || 0) <= 0) {
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
        continue;
      }
    }

    if (p._flashCd && p._flashCd > 0) {
      p._flashCd = Math.max(0, p._flashCd - dt);
    }

    const isSunProducer = p.isSunProducer !== undefined
      ? Boolean(p.isSunProducer)
      : (hasExact(fwChain, "PlantSunflower") || hasExact(fwChain, "PlantTwinSunflower") || hasExact(fwChain, "PlantSunshroom"));
    // Marigold drops its coins from its own class (0xe670ec: coin cap, sleep and "Play_Plant_Marigold_Attack")
    if (isSunProducer && !hasExact(fwChain, "PlantMarigold")) {
      if (hasExact(fwChain, "PlantSunflower") && !(pm && pm.hasMoonflowerNeighborProps) && p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        if (!p._cppSunflowerInited) {
          p._cppSunflowerInited = true;
          if (typeof p.m_framework.initPlantFramework === "function") {
            p.m_framework.initPlantFramework(sim, pm, pProps);
          }
          if (typeof p.m_framework.onPlantAddedToBoard === "function") {
            p.m_framework.onPlantAddedToBoard(sim, pProps);
          }
        }
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate, caches);
        continue;
      }
      if (!p._pendingSunEmit && (p.growAnimTimer || 0) <= 0 && (p.pfTimer || 0) <= 0) {
        p.sunTimer = (typeof p.sunTimer === "number" ? p.sunTimer : 6.0) - dt * chillRate;
        if (p.sunTimer <= 0) {
          p.sunTimer = Math.max(4.0, Number(p.sunInterval || 24.0));
          const sPam = sim._getPam("plant", p.id);
          const sRig = globalThis.SolsticeAnimRig;
          const sStg = clamp(Math.max(1, p.growthStage || 1), 1, 3);
          const isSunShroomProd = hasExact(fwChain, "PlantSunshroom");
          const wantClip = isSunShroomProd
            ? `special_stage${sStg}`
            : hasExact(fwChain, "PlantShineVine")
              ? "attack"
              : "special";
          if (isSunShroomProd && typeof sim._playSfx === "function") {
            sim._playSfx(`Play_Plant_DarkAges_SunShroom_Attack_0${sStg}`);
          }
          sim._triggerPlantAttackAnim(p, 1.8, wantClip);
          const actualClip = p.attackClipKey || wantClip;
          const evtTime = (sRig && sPam && sRig.getClipEventTime)
            ? sRig.getClipEventTime(sPam, actualClip, caches.plantActionCmds, 0.65)
            : 0.65;
          p._pendingSunEmit = true;
          p._pendingSunEventTime = clamp(evtTime, 0.05, Math.max(0.1, (p.attackAnimTimer || 1.5) - 0.05));
        }
      }
      if (p._pendingSunEmit && ((p.attackAnimElapsed || 0) >= (p._pendingSunEventTime || 0) || (p.attackAnimTimer || 0) <= 0)) {
        p._pendingSunEmit = false;
        if (pm && pm.hasMoonflowerNeighborProps && sim.plantMap && typeof sim._h2_resolvePlantTierProfile === "function") {
          const pcatMf = sim.plantMap.get(String(p.id || "").toLowerCase());
          const profMf = pcatMf ? sim._h2_resolvePlantTierProfile(pcatMf, p.tier || 1) : null;
          const perNbr = Number((profMf && profMf.suffixStats && profMf.suffixStats.SunPerNeighbor) || 25);
          const maxProd = Number((profMf && profMf.suffixStats && profMf.suffixStats.MaxSunProduction) || 100);
          // PlantMoonFlower sub_e8bb9c: only neighbours that pass MoonFlowerProps::ShadowBoostable count
          // (the mod lists just "moonflower"), not every shadow plant.
          const shadowNbrs = typeof sim._moonflowerCountSunFriends === "function"
            ? sim._moonflowerCountSunFriends(p, profMf && profMf.moonflowerBoostable)
            : 0;
          const baseMf = Math.max(25, Number((profMf && profMf.sunAmount) || 25));
          p.sunAmount = clamp(baseMf + shadowNbrs * perNbr, baseMf, maxProd);
        }
        if (typeof sim._emitPlantSunAction === "function") {
          sim._emitPlantSunAction(p);
        } else {
          const sVal = Number(p.sunAmount || (pm && pm.sunPower && pm.sunPower.record && pm.sunPower.record.fields.Amount) || caches.collectables.defaultSunVal);
          sim._spawnSunOrb(LAWN_X + (p.col + 0.5) * CELL_W, LAWN_Y + (p.row + 0.35) * CELL_H, sVal, null, false);
        }
      }
    } else if (hasExact(fwChain, "PlantMarigold")) {
      if (p.m_framework && typeof p.m_framework.updatePlantAbility === "function") {
        p.m_framework.updatePlantAbility(sim, dt, pProps, chillRate);
      }
    }

    if (p._chomperState) {
      const stCh = p._chomperState;
      stCh.elapsed += dt * chillRate;
      const footXChS = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const actRectChS = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || null;
      const chLeftS = actRectChS ? Math.abs(Math.min(0, Number(actRectChS.mX || -30))) * BOARD_TO_PX : 30 * BOARD_TO_PX;
      const chRightS = actRectChS ? Math.max(40, Number(actRectChS.mX || -30) + Number(actRectChS.mWidth || 130)) * BOARD_TO_PX : 100 * BOARD_TO_PX;
      if (stCh.phase === "bite") {
        if (stCh.elapsed >= 22.0 / 30.0) {
          const candsNow = sim.zombies
            .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.row === p.row && z.x >= footXChS - chLeftS && z.x <= footXChS + chRightS)
            .sort((a, b) => Math.abs(a.x - footXChS) - Math.abs(b.x - footXChS));
          const tgtNow = candsNow[0] || null;
          const canSwallowNow = Boolean(tgtNow && typeof sim._w6b_isZombieInChewExclude === "function" && !sim._w6b_isZombieInChewExclude(tgtNow, p.chewExclude));
          if (canSwallowNow) {
            stCh.phase = "special";
            stCh.elapsed = 0;
            stCh.swallowed = false;
            stCh.target = tgtNow;
          } else {
            stCh.phase = "bite_end";
            stCh.elapsed = 0;
            if (typeof sim._playSfx === "function") sim._playSfx("Play_Plant_Chomper_Attack_Chew");
            const pcatChB = p.plantCat || (sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null);
            const profChB = (pcatChB && typeof sim._h2_resolvePlantTierProfile === "function")
              ? sim._h2_resolvePlantTierProfile(pcatChB, p.tier || 1)
              : null;
            const biteDmgCh = Number(p.chewDamage ?? (profChB && profChB.chewDamage) ?? pProps.ChewDamage ?? 200);
            if (tgtNow) {
              sim._damageZombie(tgtNow, biteDmgCh, true, [], false, { damageFlags: ["bypass_shield"] });
            } else {
              let bestGiIdx = -1;
              let bestGiDist = Infinity;
              for (let gi = 0; gi < sim.gridItems.length; gi++) {
                const gCand = sim.gridItems[gi];
                if (!gCand || gCand.row !== p.row || !isBiteableObstacleGridItem(sim, gCand)) continue;
                const gx = gCand.worldX ?? (LAWN_X + (gCand.col + 0.5) * CELL_W);
                if (gx >= footXChS - chLeftS && gx <= footXChS + chRightS) {
                  const d = Math.abs(gx - footXChS);
                  if (d < bestGiDist) {
                    bestGiDist = d;
                    bestGiIdx = gi;
                  }
                }
              }
              if (bestGiIdx !== -1) {
                const gCh = sim.gridItems[bestGiIdx];
                gCh.hp -= biteDmgCh;
                if (gCh.hp <= 0) {
                  destroyGridItemWithEffects(sim, bestGiIdx, false);
                }
              }
            }
          }
        }
      } else if (stCh.phase === "special") {
        if (!stCh.swallowed && stCh.elapsed >= 1.0 / 30.0) {
          stCh.swallowed = true;
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Plant_Chomper_Attack_End");
          let swTgt = (stCh.target && stCh.target.hp > 0 && !stCh.target.bleedingOut && sim.zombies.includes(stCh.target))
            ? stCh.target
            : null;
          if (!swTgt) {
            swTgt = sim.zombies
              .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.row === p.row && z.x >= footXChS - chLeftS && z.x <= footXChS + chRightS && !sim._w6b_isZombieInChewExclude(z, p.chewExclude))
              .sort((a, b) => Math.abs(a.x - footXChS) - Math.abs(b.x - footXChS))[0] || null;
          }
          if (swTgt) {
            sim._dropZombieLootAndScoreOnce(swTgt);
            const ziSw = sim.zombies.indexOf(swTgt);
            if (ziSw !== -1) sim.zombies.splice(ziSw, 1);
            p.chomperGobbled = (p.chomperGobbled || 0) + 1;
            stCh.didConsume = true;
          }
        }
        if (stCh.elapsed >= 59.0 / 30.0) {
          const didEat = Boolean(stCh.didConsume);
          p._chomperState = null;
          p.attackAnimTimer = 0;
          if (didEat) {
            const pcatChC = p.plantCat || (sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null);
            const profChC = (pcatChC && typeof sim._h2_resolvePlantTierProfile === "function")
              ? sim._h2_resolvePlantTierProfile(pcatChC, p.tier || 1)
              : null;
            const sufChC = (profChC && profChC.suffixStats) || {};
            const fltChC = (profChC && profChC.floatStats) || {};
            const chewSec = Math.max(0.5, Number(sufChC.ChewTimeSeconds ?? fltChC.Chomper_ChewTimeSeconds ?? p.chewTimeSeconds ?? pProps.ChewTimeSeconds ?? 22.0));
            p.chewTimer = chewSec;
            p.chewingRem = chewSec;
            p.burpTimeSeconds = 95.0 / 30.0;
          } else {
            p.fireTimer = 0.25;
          }
        }
      } else if (stCh.phase === "bite_end") {
        if (stCh.elapsed >= 24.0 / 30.0) {
          const nextCdCh = Math.max(0.25, Number(stCh.sampledInterval || p.fireInterval || 1.2));
          p._chomperState = null;
          p.attackAnimTimer = 0;
          p.fireTimer = nextCdCh;
        }
      }
    }

    if (p.chewTimer > 0) {
      p.chewTimer = Math.max(0, p.chewTimer - dt * chillRate);
      if (p.chewTimer <= 0) {
        p.burpTimer = Number(p.burpTimeSeconds || pProps.BurpingTimeSeconds || (95.0 / 30.0));
        p.burpElapsed = 0;
        if (typeof sim._playSfx === "function") sim._playSfx("Play_Plant_Chomper_Attack_Gulp");
      }
    } else if ((p.burpTimer || 0) > 0) {
      const prevBurpEl = p.burpElapsed || 0;
      p.burpTimer = Math.max(0, p.burpTimer - dt * chillRate);
      p.burpElapsed = prevBurpEl + dt * chillRate;
      if (prevBurpEl < 47.0 / 30.0 && p.burpElapsed >= 47.0 / 30.0 && hasExact(fwChain, "PlantChomper") && typeof sim._playSfx === "function") {
        sim._playSfx("Play_Plant_Chomper_Attack_Burp");
      }
    }

    // PlantSpikeweed / PlantSpikerock / PlantIceweed ground spikes
    if ((hasExact(fwChain, "PlantSpikeweed") || hasExact(fwChain, "PlantIceweed")) && pm && pm.actions.length > 0) {
      if (hasExact(fwChain, "PlantIceweed") && p.pfTimer > 0 && !p._iceweedPfLaunched) {
        p._iceweedPfLaunched = true;
        const bladeSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
        if (bladeSpec) {
          const bx = LAWN_X + (p.col + 0.5) * CELL_W + 24;
          const bFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          const bSpd = ((bladeSpec.speed || 250) * BOARD_TO_PX);
          const bPr = sim._makeProjectileFromPlant(p, bx, bFootY - 18, p.row, bSpd, 0, 1.0, bladeSpec);
          bPr.pierce = true;
          bPr.groundY = bFootY;
          bPr.zHeightPx = 18;
          bPr._iceweedFreezeDur = Number((p.actions && p.actions[1] && p.actions[1].FreezeDuration) || 2.0);
          sim.projectiles.push(bPr);
        }
      } else if ((p.pfTimer || 0) <= 0) {
        p._iceweedPfLaunched = false;
      }
      p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0) - dt * chillRate;
      if (p.fireTimer <= 0) {
        const act0 = (p.actions && p.actions[0]) || (pm && pm.actions[0]) || {};
        const cdSampleSpk = Math.max(0.25, sampleRangeVal({ Min: act0.CooldownTimeMin ?? 0.55, Max: act0.CooldownTimeMax ?? 0.55 }, 0.55));
        const chillStepDur = Number(act0.ChillDuration || 0);
        const isIceweedSpk = hasExact(fwChain, "PlantIceweed");
        // PlantIceweed::sub_ebc974 (0xebc974): Action.ChillDuration -> condition 0, Action.FreezeDuration -> condition 1
        const freezeStepDur = isIceweedSpk ? Number(act0.FreezeDuration || 0) : 0;
        let hitAny = false;
        let spikeDestroyedSelf = false;
        const isRockPlant = hasExact(fwChain, "PlantSpikerock");
        const isSpikeweedOnly = !isRockPlant && hasExact(fwChain, "PlantSpikeweed");
        const rrSpk = act0.RectTriggerRange || { mX: -32, mY: -40, mWidth: 64, mHeight: 50 };
        const spkPosXBoard = p.worldX != null ? sim._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
        const spkPosYBoard = 222.0 + Number(p.row || 0) * 76.0;
        const spkTrigBoard = {
          mX: Math.trunc(spkPosXBoard + Number(rrSpk.mX ?? -32)),
          mY: Math.trunc(spkPosYBoard + Number(rrSpk.mY ?? -40)),
          mWidth: Math.max(4, Math.trunc(Number(rrSpk.mWidth ?? 64))),
          mHeight: Math.max(4, Math.trunc(Number(rrSpk.mHeight ?? 50))),
        };
        for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
          const z = sim.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.flying || z.bleedingOut || z.mowedDown || z.row !== p.row) continue;
          if (isIceweedSpk) {
            // PlantIceweed::sub_ebcc30 (0xebcc30): the piano and the pirate / birthday / hero / bighead barrels
            // (ZombieTypes resolved in vfunc_7 0xebc17c) are never Iceweed targets
            const zTypeIw = String(z.typeName || z.id || "").toLowerCase();
            const zIdIw = String(z.id || "").toLowerCase();
            if (zTypeIw === "piano" || zIdIw === "piano" || ICEWEED_IGNORED_TYPES.has(zTypeIw) || ICEWEED_IGNORED_TYPES.has(zIdIw)) continue;
          }
          const zHitSpk = sim._getZombieCollisionRectBoard(z);
          const zAtkSpk = sim._getZombieAttackRectBoard(z);
          if (sim._rectsOverlapStrictBoard(spkTrigBoard, zHitSpk) || sim._rectsOverlapStrictBoard(spkTrigBoard, zAtkSpk)) {
            const zm = getZombieMeta(sim, z);
            const zChain = (zm && zm.classChain) || [];
            const zProps = (zm && zm.props) || {};
            const breakSpec = zProps.PlantsWhichBreakBarrelOnCollision || z.breakBarrelPlants || null;
            const breaksOnPlant = Boolean(breakSpec && evalRestrictionSet(sim, breakSpec, [p.id, p.typeName]));
            let brokeRollingObj = false;
            if (breaksOnPlant && (z.isHamsterBall || z.isBarrelAir || hasExact(zChain, "ZombieHamsterBall"))) {
              if (z.hp > 1.0 && !z.ballBroken) {
                // sub_b6c8a8 (0xb6c8a8) -> sub_c3e730 -> executeDeath (0xb6dabc): enter ZS_Die instead of immediate splice
                if (typeof z.executeDeath !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
                  globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(z, "Zombie", sim);
                }
                z.ballBroken = true;
                if (typeof z.executeDeath === "function") z.executeDeath(sim);
                else sim._damageZombie(z, (z.hp || 0) + (z.armorHp || 0) + 99999, true, [], false, { damageFlags: ["bypass_shield", "no_sound"] });
                brokeRollingObj = true;
              }
            } else if ((z.isStandaloneBarrel || hasExact(zChain, "ZombiePirateBarrel")) && (typeof z.isImmuneToPlantEffect === "function" ? z.isImmuneToPlantEffect(p, sim) : breaksOnPlant)) {
              // ZombiePirateBarrel sub_bc260c (0xbc260c) -> ZombiePirateBarrel::vfunc_185 (0xbc2e4c): shatter on PlantsWhichBreakBarrelOnCollision, detach pusher, spawn 2-lane Imps, and play Play_BarrelBreak
              if (typeof z.cppBreakBarrelOnPlant === "function") {
                z.cppBreakBarrelOnPlant(p, sim);
              } else {
                z.barrelBroken = true;
                z.hp = 0;
              }
              brokeRollingObj = true;
            } else if ((z.isBarrelRoller || hasExact(zChain, "ZombiePirateBarrelPusher")) && !z.barrelBroken) {
              z.barrelBroken = true;
              sim._popPirateBarrelImps(z);
              brokeRollingObj = true;
            } else {
              sim._damageZombie(z, p.dmg || act0.Damage || 20, true, chillStepDur > 0 ? ["chill"] : [], false, { damageFlags: ["spike", "bypass_shield"] });
              if (chillStepDur > 0) sim._applyZombieCondition(z, "chill", chillStepDur);
              if (freezeStepDur > 0) sim._applyZombieCondition(z, "freeze", freezeStepDur);
            }
            hitAny = true;
            if (brokeRollingObj && (p.spikePfRem || 0) <= 0) {
              if (isRockPlant) {
                squishPlant(sim, p, z, 1500);
                if (!sim.plants.includes(p)) {
                  spikeDestroyedSelf = true;
                  break;
                }
              } else if (isSpikeweedOnly) {
                squishPlant(sim, p, z, (p.hp || 450) + 9999);
                spikeDestroyedSelf = true;
                break;
              }
            }
          }
        }
        if (hitAny) {
          p.fireTimer = cdSampleSpk;
          if (!spikeDestroyedSelf) sim._triggerPlantAttackAnim(p, 18.0 / 30.0);
        } else {
          p.fireTimer = 0;
        }
      }
      continue;
    }

    // PlantBoomFlower balloon charge & PlantFood doom balloon
    if (hasExact(fwChain, "PlantBoomFlower")) {
      if (p.pfTimer > 0 && !p._boomPfSpawned) {
        p._boomPfSpawned = true;
        const pfBalloonSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
        if (pfBalloonSpec) {
          const bFootX = LAWN_X + (p.col + 0.5) * CELL_W + 15 * BOARD_TO_PX;
          const bFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          const bSpd = ((pfBalloonSpec.speed || 55) * BOARD_TO_PX);
          const bPr = sim._makeProjectileFromPlant(p, bFootX, bFootY - 40, p.row, bSpd, 0, 1.0, pfBalloonSpec);
          bPr.dmg = Number(pProps.PFBalloonDamage ?? pfBalloonSpec.baseDamage ?? 0);
          bPr.splash = Number(pProps.PFBalloonSplashDamage ?? pfBalloonSpec.splashDamage ?? 1300);
          bPr.splashRadius = Number(pfBalloonSpec.splashRadius || 50);
          bPr.groundY = bFootY;
          bPr.zHeightPx = 40;
          bPr._hasExplicitCFlags = true;
          bPr._isCenterBoardBalloon = true;
          sim.projectiles.push(bPr);
        }
      } else if ((p.pfTimer || 0) <= 0) {
        // PlantBoomFlower::vfunc_96 (0xfdcf7c): when "plantfood" stops, the next balloon waits NormalRechargeSeconds
        if (p._boomPfSpawned) p._boomRecharge = Math.max(0, Number(pProps.NormalRechargeSeconds ?? 5.0));
        p._boomPfSpawned = false;
      }
      // PlantBoomFlower::vfunc_36 (0xfdc8b0): with no balloon of its own on the board (+0x18), not mid-attack (u8_25)
      // and past its recharge time (f32_14 = now + NormalRechargeSeconds), sub_fdb58c plays the attack clip; at
      // "use_action" sub_fdb7d4 (0xfdb7d4) fires Actions[0] and, when the balloon starts right of x 467.2 BU, flips its
      // x speed so it drifts back over the lawn. No zombie is needed to fire.
      const ownBalloon = p._boomBalloon && Array.isArray(sim.projectiles) && sim.projectiles.includes(p._boomBalloon) ? p._boomBalloon : null;
      if (!ownBalloon && p._boomBalloon) {
        p._boomBalloon = null;
        p._boomRecharge = Math.max(0, Number(pProps.NormalRechargeSeconds ?? 5.0));
      }
      if (typeof p._boomRecharge !== "number") p._boomRecharge = 0;
      if (!ownBalloon && !(p.pfTimer > 0)) {
        p._boomRecharge -= dt * chillRate;
        if (p._boomRecharge <= 0) {
          const normSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec;
          if (normSpec) {
            sim._triggerPlantAttackAnim(p, 0.55);
            const bFootX = LAWN_X + (p.col + 0.5) * CELL_W;
            const bFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
            const so = normSpec.spawnOffset || [0, -38];
            const sx = bFootX + Number(so[0] ?? 0) * BOARD_TO_PX;
            const sxBu = 200.0 + ((sx - LAWN_X) / CELL_W) * 64.0;
            let vx = Number(normSpec.speed || 55) * BOARD_TO_PX;
            if (sxBu > 467.2) vx = -vx;
            const bPr = sim._makeProjectileFromPlant(p, sx, bFootY - 38, p.row, vx, 0, 1.0, normSpec);
            bPr.dmg = Number(pProps.BalloonDamage ?? normSpec.baseDamage ?? 0);
            bPr.splash = Number(pProps.BalloonSplashDamage ?? normSpec.splashDamage ?? 0);
            bPr.splashRadius = Number(normSpec.splashRadius || 1.1);
            bPr.groundY = bFootY;
            bPr.zHeightPx = 38;
            sim.projectiles.push(bPr);
            p._boomBalloon = bPr;
          }
          p._boomRecharge = Math.max(0, Number(pProps.NormalRechargeSeconds ?? 5.0));
        }
      }
      continue;
    }

    if (hasExact(fwChain, "PlantShineVine")) {
      continue;
    }
    if (hasExact(fwChain, "PlantPowerVine") && p.m_framework && typeof p.m_framework.cppStepBoardTick === "function") {
      p.m_framework.cppStepBoardTick(sim, dt, chillRate, pProps);
      continue;
    }

    if (hasExact(fwChain, "PlantPyreVine")) {
      // PlantPyreVine::vfunc_36 (0xf979cc) -> sub_f97e14 (0xf97e14): every frame, FlamethrowerDPS x frame time to the
      // enemy zombies and grid items in cells col+1 .. min(col + GridLengthOfFlamethrower, 8) of its row. While that
      // hits something the vine plays its attack with a POPANIM_EFFECTS_JALAPENO_FIRE square on each of those cells
      // (EffectAnimRig_JalapenoFireSquare); when nothing is hit the squares go and Play_Plant_PyreVine_Attack_End plays
      const pvDps = Number(pProps.FlamethrowerDPS ?? 40);
      const pvLen = Math.max(1, Math.trunc(Number(pProps.GridLengthOfFlamethrower ?? 3)));
      const pvLast = Math.min(p.col + pvLen, COLS - 1);
      let pvHit = false;
      for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
        const z = sim.zombies[zi];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z.row !== p.row) continue;
        const zc = Math.floor((z.x - LAWN_X) / CELL_W);
        if (zc < p.col + 1 || zc > pvLast) continue;
        pvHit = true;
        if (pvDps > 0) sim._damageZombie(z, pvDps * dt, true, [], false, { damageFlags: ["fire"], noFlash: true });
      }
      if (Array.isArray(sim.gridItems)) {
        for (const g of sim.gridItems) {
          if (!g || g.row !== p.row || !g.destructible || g.col < p.col + 1 || g.col > pvLast) continue;
          pvHit = true;
          if (pvDps > 0 && typeof sim._damageGridItem === "function") sim._damageGridItem(g, pvDps * dt, p);
        }
      }
      if (pvHit && !p._pyreFlames) {
        sim._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
        p._pyreFlames = [];
        for (let c = p.col + 1; c <= pvLast; c++) {
          const fl = {
            pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
            clip: "idle2",
            x: LAWN_X + (c + 0.5) * CELL_W,
            y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H,
            scale: 0.98,
            elapsed: 0,
            dur: 0.25,
            loop: true,
            _fixedDuration: true,
          };
          sim.splats.push(fl);
          p._pyreFlames.push(fl);
        }
        sim._triggerPlantAttackAnim(p, 0.55);
      } else if (pvHit && p._pyreFlames) {
        // the squares live only while the vine keeps hitting, so they also go if the vine is removed
        for (const fl of p._pyreFlames) fl.dur = fl.elapsed + 0.25;
      } else if (!pvHit && p._pyreFlames) {
        for (const fl of p._pyreFlames) {
          const fi = sim.splats.indexOf(fl);
          if (fi !== -1) sim.splats.splice(fi, 1);
        }
        p._pyreFlames = null;
        if (typeof sim._playSfx === "function") sim._playSfx("Play_Plant_PyreVine_Attack_End", p.col);
      }
      continue;
    }

    // MultiPlantLayer "armor" combat vines (strictly vine frameworks, not stackable armor shooters)
    const isCombatVinePlant = Boolean(
      p.isVine ||
      hasExact(fwChain, "PlantPvine") ||
      hasExact(fwChain, "PlantPowerVine") ||
      hasExact(fwChain, "PlantBlastberry")
    );
    if (isCombatVinePlant && pm && pm.actions.length > 0 && !hasExact(fwChain, "PlantShineVine") && !hasExact(fwChain, "PlantBanana") && !hasExact(fwChain, "PlantLightningReed") && (p.dmg || 0) > 0) {
      if (hasExact(fwChain, "PlantPvine") && p.m_framework && typeof p.m_framework.cppStepBoardTick === "function") {
        p.m_framework.cppStepBoardTick(sim, dt, chillRate, pProps);
        continue;
      }
      p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0.5) - dt * chillRate;
      if (p.fireTimer <= 0 && hasExact(fwChain, "PlantBlastberry")) {
        // PlantBlastberry::vfunc_18 (0xf8e1a4): lobs at where its row target will be after ProjectileTimeOfFlight
        // (Zombie vfunc_58), or 600 BU ahead with no target, then sub_f8e66c (0xf8e66c) gives the lob a flight time of
        // ProjectileTimeOfFlight and a height of ProjectileLobHeight, each +-10%, and sets ChildProjectileNum (+0x180)
        const bbTof = Math.max(0.1, Number(pProps.ProjectileTimeOfFlight ?? 1.2));
        const bbH = Number(pProps.ProjectileLobHeight ?? 350);
        const bbFootX = LAWN_X + (p.col + 0.5) * CELL_W;
        const bbFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const bbTarget = sim.zombies
          .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row === p.row && z.x > bbFootX - 8)
          .sort((a, b) => a.x - b.x)[0] || null;
        p.fireTimer = Math.max(0.45, Number(p.fireInterval || 1.0));
        sim._triggerPlantAttackAnim(p, 0.55);
        if (typeof sim._playSfx === "function") sim._playSfx("Play_Pepperpult_Throw", p.col);
        let dstX;
        if (bbTarget) {
          const zSpdPx = Math.abs(Number(bbTarget.speed || bbTarget.walkSpeed || 0)) * BOARD_TO_PX;
          dstX = Math.max(bbFootX, bbTarget.x - zSpdPx * bbTof);
        } else {
          dstX = bbFootX + 600.0 * BOARD_TO_PX;
        }
        const tof = bbTof * (1 + (Math.random() * 2 - 1) * 0.1);
        const peak = bbH * (1 + (Math.random() * 2 - 1) * 0.1) * (CELL_H / 76.0);
        const bbSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec || null;
        const bpr = sim._makeProjectileFromPlant(p, bbFootX + 12 * BOARD_TO_PX, bbFootY - 40, p.row, (dstX - bbFootX) / tof, 0, 1.0, bbSpec, bbTarget);
        bpr.lob = true;
        bpr.lobEndX = clamp(dstX, LAWN_X + 16, LAWN_X + (COLS + 1) * CELL_W);
        bpr.lobEndY = LAWN_Y + (p.row + ZOMBIE_CELL_Y) * CELL_H - 38;
        bpr.flightTime = tof;
        bpr.peakH = peak;
        bpr.vx = (bpr.lobEndX - (bbFootX + 12 * BOARD_TO_PX)) / tof;
        // the berry bursts into ChildProjectileNum children of ChildDamage in ChildSplashRadius; the engine has no
        // child berries, so their damage lands as one splash
        const childNum = Math.max(0, Math.trunc(Number(pProps.ChildProjectileNum ?? 1)));
        const childDmg = Number(pProps.ChildDamage ?? 20);
        if (childNum > 0 && childDmg > 0) {
          bpr.splash = Number(bpr.splash || 0) + childNum * childDmg;
          bpr.splashRadius = Number(pProps.ChildSplashRadius ?? 0.75);
        }
        sim.projectiles.push(bpr);
        continue;
      }
      if (p.fireTimer <= 0) {
        const vFootX = LAWN_X + (p.col + 0.5) * CELL_W;
        const vFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const vSo = (p.projectileSpec && p.projectileSpec.spawnOffset) || [26, -32];
        const vDx = Number(vSo[0] ?? 26) * BOARD_TO_PX;
        const vDy = Number(vSo[1] ?? -32) * (CELL_H / 76.0);
        const laneZ = sim.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.row === p.row && z.x > vFootX - 8)
          .sort((a, b) => a.x - b.x)[0];
        if (laneZ) {
          p.fireTimer = Math.max(0.45, Number(p.fireInterval || 1.0));
          sim._triggerPlantAttackAnim(p, 0.55);
          const vSpd = p.projSpeed || 480;
          const vpr = sim._makeProjectileFromPlant(p, vFootX + vDx, vFootY + vDy, p.row, vSpd, 0, 1.0, null, laneZ);
          sim.projectiles.push(vpr);
          if (hasExact(fwChain, "PlantPowerVine") && p.networkLinked) {
            const netShots = Math.max(1, Number(pProps.NetworkShots || 3));
            const netCd = Math.max(0.03, Number(pProps.NetworkShotCooldown || 0.085));
            if (!Array.isArray(p.pendingBurstQueue)) p.pendingBurstQueue = [];
            for (let ns = 1; ns < netShots; ns++) {
              p.pendingBurstQueue.push({
                delay: ns * netCd,
                dx: vDx,
                dy: vDy,
                row: p.row,
                vx: vSpd,
                vy: 0,
                dmgMult: 1.0,
                customSpec: null,
                targetZ: laneZ,
              });
            }
          }
        } else {
          p.fireTimer = 0.2;
        }
      }
      continue;
    }

    // General combat plants driven by Actions / C++ PlantFramework (strictly exclude non-shooter mines, contact barriers, sprouts & utilities)
    const canCombatStep = Boolean(
      (pm && pm.actions && pm.actions.length > 0 && !isSunProducer && pm.propsClass !== "HollyBarrierLeafProps" && !hasExact(fwChain, "PlantPotatomine") && !hasExact(fwChain, "PlantTeleportatoMine") && !hasExact(fwChain, "PlantEscapeRoot") && !hasExact(fwChain, "PlantTorchwood") && !hasExact(fwChain, "PlantChilibean") && !hasExact(fwChain, "PlantGarlic") && !hasExact(fwChain, "PlantTangleKelp") && !hasExact(fwChain, "PlantHypnoShroom") && !hasExact(fwChain, "PlantShadowShroom") && !hasExact(fwChain, "PlantGraveBuster") && !hasExact(fwChain, "PlantHotPotato") && !hasExact(fwChain, "PlantLilyPad") && !hasExact(fwChain, "PlantSprout") && !hasExact(fwChain, "PlantPowerLily") && !hasExact(fwChain, "PlantImitater") && !hasExact(fwChain, "PlantCeleryStalker") && !hasExact(fwChain, "PlantChardGuard") && !hasExact(fwChain, "PlantEndurian") && !hasExact(fwChain, "PlantOlivePit") && !hasExact(fwChain, "PlantBrambleBush") && !hasExact(fwChain, "PlantButtercup") && !hasExact(fwChain, "PlantIceburg") && !hasExact(fwChain, "PlantBurnade") && !hasExact(fwChain, "PlantShrinkingViolet") && !hasExact(fwChain, "PlantStallia") && !hasExact(fwChain, "PlantStunion") && !hasExact(fwChain, "PlantGumnut") && !hasExact(fwChain, "PlantHurrikale") && !hasExact(fwChain, "PlantThymeWarp") && !hasExact(fwChain, "PlantPokra") && !hasExact(fwChain, "PlantSpringbean")) ||
      hasExact(fwChain, "PlantSquash") ||
      hasExact(fwChain, "PlantCoconutCannon") ||
      hasExact(fwChain, "PlantStrawburst") ||
      hasExact(fwChain, "PlantBanana") ||
      hasExact(fwChain, "PlantMissileToe") ||
      hasExact(fwChain, "PlantHollyKnight") ||
      hasExact(fwChain, "PlantCaulipower") ||
      hasExact(fwChain, "PlantElectricBlueberry") ||
      hasExact(fwChain, "PlantWitchHazel")
    );
    if (canCombatStep) {
      if (p.manualTapFire || p.manualTargetAim) continue;
      if ((p.pfTimer || 0) > 0) continue;
      if ((p.reloadTimer || 0) > 0) continue;
      if (hasExact(fwChain, "PlantGuacodile") && ((p.fireInterval || 0) > 500 || p._inWaterNoPad || p._guacRushState || (p.attackAnimTimer || 0) > 0)) continue;
      const nativeStockTimer = STOCK_AUTOMATIC_PROJECTILE_TIMER.has(fwChain?.[0]);
      p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0.5) - dt * chillRate;
      if ((nativeStockTimer ? p.fireTimer < 0 : p.fireTimer <= 0) && (p.pendingShotTimer == null || p.pendingShotTimer < 0) && (!p._pendingActionQueue || p._pendingActionQueue.length === 0)) {
        if(nativeStockTimer)sampleStockAutomaticTimer(sim,p,fwChain,pProps);
        if (hasExact(fwChain, "PlantRedStinger")) {
          const rsZoneAct = typeof sim._h2_resolveRedStingerZoneAction === "function"
            ? sim._h2_resolveRedStingerZoneAction(p, null)
            : ((p.redStingerLocState ?? p.locZone) === 2 ? null : true);
          if (!rsZoneAct) {
            p.fireTimer = 0.5;
            continue;
          }
        }
        if (hasExact(fwChain, "PlantCactus") && p.hiding) {
          const spkCd = Number(pProps.SpikeCooldown ?? 0.6);
          const rawSpkDmg = pProps.SpikeDamage !== undefined ? Number(pProps.SpikeDamage) : ((p.dmg || 30) * 0.5);
          if (rawSpkDmg <= 0 || spkCd >= 900000) {
            p.fireTimer = 0.25;
            continue;
          }
          p.fireTimer = Math.max(0.3, spkCd);
          for (const z of sim.zombies) {
            if (!z.hypnotized && !z.flying && !z.bleedingOut && z.row === p.row && Math.abs(z.x - (LAWN_X + (p.col + 0.5) * CELL_W)) < 38) {
              sim._damageZombie(z, rawSpkDmg, true, []);
              sim._triggerPlantAttackAnim(p, 0.45, "burrow_attack01");
            }
          }
          continue;
        }
        if (hasExact(fwChain, "PlantCeleryStalker") && p.hiding) {
          p.fireTimer = 0.12;
          continue;
        }
        if (hasExact(fwChain, "PlantSplitpea") && p.m_framework && typeof p.m_framework.removePlantEntity === "function") {
          if (sim._canPlantAttack(p)) {
            const spMin = Number(p.fireIntervalMin || 1.35);
            const spMax = Math.max(spMin, Number(p.fireIntervalMax || 1.45));
            // sub_14ceebc (0x14ceebc): SplitpeaDefault Actions[0] CooldownTimeMin=1.35..CooldownTimeMax=1.45
            if(!nativeStockTimer)p.fireTimer = nativePlantResampleLaunch(sim,p,spMin,spMax);
            p._lastFireRechargeDur = p.fireTimer;
            const spClip = p.m_framework.removePlantEntity(sim) || "attack";
            sim._triggerPlantAttackAnim(p, 1.0, spClip);
            const pamSp = sim._getPam("plant", p.id);
            const rigSp = globalThis.SolsticeAnimRig;
            const useClipSp = p.attackClipKey || spClip;
            const rawSpEvts = (pamSp && rigSp && typeof rigSp.getClipCommandEvents === "function")
              ? rigSp.getClipCommandEvents(pamSp, useClipSp, p)
              : [];
            const spQueue = [];
            for (let ei = 0; ei < rawSpEvts.length; ei++) {
              const ev = rawSpEvts[ei];
              const cLow = String((ev && ev.cmd) || "").toLowerCase();
              if (cLow === "use_action" || cLow === "use_action2") {
                spQueue.push({ delay: Math.max(0, Number(ev.timeSec || 0)), headIdx: spQueue.length, cmd: cLow });
              }
            }
            if (spQueue.length === 0) {
              if (useClipSp === "attack2") {
                spQueue.push({ delay: 16.0 / 30.0, headIdx: 0, cmd: "use_action" }, { delay: 22.0 / 30.0, headIdx: 1, cmd: "use_action2" });
              } else if (useClipSp === "attack3") {
                spQueue.push({ delay: 14.0 / 30.0, headIdx: 0, cmd: "use_action2" });
              } else {
                spQueue.push({ delay: 16.0 / 30.0, headIdx: 0, cmd: "use_action" });
              }
            }
            p._pendingActionQueue = spQueue;
            p.pendingShotTimer = -1;
          } else {
            if(!nativeStockTimer)p.fireTimer = 0.14;
          }
          continue;
        }
        const pActionsArr = Array.isArray(p.actions) ? p.actions : [];
        const primaryProjActs = pActionsArr.filter(
          (act) => act && !act.SecondaryAction && act.projSpec && String(act.Type || "projectile").toLowerCase() === "projectile"
        );
        const hasNegSpeedAct = primaryProjActs.some((act) => Number(act.projSpec.speed || 0) < 0);
        const hasSignedDualActions = Boolean(
          primaryProjActs.length > 0 &&
          hasNegSpeedAct &&
          !hasExact(fwChain, "PlantRedStinger") &&
          !hasExact(fwChain, "PlantSplitpea") &&
          !hasExact(fwChain, "PlantStarFruit") &&
          !hasExact(fwChain, "PlantXShot") &&
          !hasExact(fwChain, "PlantBowlingBulb") &&
          !hasExact(fwChain, "PlantReincarnation")
        );
        if (hasSignedDualActions) {
          const footXMulti = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const minTargetX = hasNegSpeedAct ? (LAWN_X - 24) : (footXMulti - 10);
          const hasTargetInLane = (
            sim.zombies.some((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row === p.row && z.x >= minTargetX && z.x <= LAWN_X + (COLS + 0.5) * CELL_W) ||
            sim.gridItems.some((g) => g && g.destructible && g.hasDirectHitRect !== false && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= minTargetX)
          );
          if (hasTargetInLane) {
            if(!nativeStockTimer)p.fireTimer = Math.max(0.2, Number(p.fireInterval || 1.5));
            sim._triggerPlantAttackAnim(p, 0.72, "attack");
            const effRowMulti = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
            const footYMulti = LAWN_Y + (effRowMulti + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
            const bpxYMulti = CELL_H / 76.0;
            for (let ai = 0; ai < primaryProjActs.length; ai++) {
              const actItem = primaryProjActs[ai];
              const aSpec = actItem.projSpec;
              const rawSpd = Number(aSpec.speed || 0);
              if (rawSpd === 0) continue;
              const soArr = aSpec.spawnOffset || [0, -24];
              const sxAct = footXMulti + Number(soArr[0] || 0) * BOARD_TO_PX;
              const syAct = footYMulti + Number(soArr[1] || -24) * bpxYMulti;
              const signedVx = rawSpd * BOARD_TO_PX;
              const mPr = sim._makeProjectileFromPlant(p, sxAct, syAct, p.row, signedVx, 0, 1.0, aSpec, null);
              mPr.vx = signedVx;
              mPr.groundY = footYMulti;
              mPr.zHeightPx = footYMulti - syAct;
              mPr._hasExplicitCFlags = true;
              if (typeof aSpec.baseDamage === "number") mPr.dmg = aSpec.baseDamage;
              sim.projectiles.push(mPr);
            }
          } else {
            if(!nativeStockTimer)p.fireTimer = 0.14;
          }
          continue;
        }
        const isMultiDir2DPlant = hasExact(fwChain, "PlantStarFruit") || hasExact(fwChain, "PlantXShot");
        const canAttackNow = isMultiDir2DPlant ? canMultiDirPlantAttack2D(sim, p) : sim._canPlantAttack(p);
        if (canAttackNow) {
          let desiredClip = "attack";
          let bonkPlan = null;
          if (hasExact(fwChain, "PlantBonkchoy") && typeof sim._pickBonkChoyActionPlan === "function") {
            // PlantBonkchoy::vfunc_36 (0xe2c534) & PlantAnimRig_Bonkchoy::vfunc_68 (0xe2e81c)
            bonkPlan = (Array.isArray(fwChain) && fwChain[0] === "PlantBonkchoy" && p.m_framework && typeof p.m_framework.updatePlantAbility === "function")
              ? p.m_framework.updatePlantAbility(sim, 0, pProps, chillRate, "pickPlan")
              : sim._pickBonkChoyActionPlan(p);
            if (!bonkPlan) {
              p.fireTimer = 0.08;
              continue;
            }
            desiredClip = bonkPlan.clip;
          } else if (hasExact(fwChain, "PlantCaulipower") && typeof sim._pickWeightedCaulipowerTarget === "function") {
            // PlantCaulipower::vfunc_21 (0xf48ba4 -> sub_f47378 @ 0xf47378): 3-bucket weighted zombie target selection
            const hasCppCauli = Boolean(p.m_framework && typeof p.m_framework.findWeaponTargets === "function");
            const cpPreTgt = hasCppCauli
              ? (!p.m_framework.canFireWeaponAction() && !p.m_framework.blocksPlantFoodActivation()
                ? p.m_framework.findWeaponTargets(sim, null, pProps)
                : null)
              : sim._pickWeightedCaulipowerTarget(p, null, pProps);
            if (!cpPreTgt) {
              if(!nativeStockTimer)p.fireTimer = 0.14;
              continue;
            }
            p._lockedCauliTarget = cpPreTgt;
          } else if (hasExact(fwChain, "PlantElectricBlueberry") && typeof sim._pickWeightedBlueberryTarget === "function") {
            if (p.m_framework && typeof p.m_framework.updatePlantExpiration === "function") {
              // PlantElectricBlueberry::vfunc_33 @ 0xf0a650: checks board targets & encased targets, re-polls after 1.0s if empty
              if (!p.m_framework.updatePlantExpiration(sim, pProps)) {
                continue;
              }
            } else {
              const ebPreTgt = sim._pickWeightedBlueberryTarget(p, null, pProps);
              if (!ebPreTgt) {
                p.fireTimer = 1.0;
                continue;
              }
              p._lockedBlueberryTarget = ebPreTgt;
            }
          }
          const fMin = Number(p.fireIntervalMin || 0);
          const fMax = Number(p.fireIntervalMax || 0);
          const sampledInterval = nativeStockTimer ? Number(p.fireInterval || 1.5) : (fMax >= fMin && fMin > 0)
            ? nativeLinearFloatRange(sim,fMin,fMax)
            : Number(p.fireInterval || 1.5);
          if(!nativeStockTimer)p.fireTimer = nativePlantLaunchInterval(sim,p,Math.max(0.15, sampledInterval));
          if (hasExact(fwChain, "PlantPhatBeet")) {
            const pbAtkDur = 27.0 / 30.0;
            p.fireTimer = pbAtkDur + Math.max(0.05, Number(p.fireInterval || 0.1));
            if (p.m_framework && typeof p.m_framework.triggerArmedMineExplosion === "function") {
              // PlantPhatBeet::vfunc_78 @ 0xe30f04 -> sub_e30db4 @ 0xe30db4 & PlantPhatBeet::vfunc_96 @ 0xe31930
              p.m_framework.triggerArmedMineExplosion(sim, pProps);
              if (Array.isArray(sim.pendingAmbushActions) && typeof p.m_framework.syncPlantAnimRigClips === "function") {
                sim.pendingAmbushActions.push({
                  rem: pbAtkDur,
                  fn: () => {
                    if (sim.plants.includes(p) && p.m_framework && typeof p.m_framework.syncPlantAnimRigClips === "function") {
                      p.m_framework.syncPlantAnimRigClips("attack", sim);
                    }
                  },
                });
              }
            }
          } else if (hasExact(fwChain, "PlantParsnip")) {
            p.fireTimer = 38.0 / 30.0;
          } else if (hasExact(fwChain, "PlantGuacodile")) {
            p.fireTimer = Math.max(p.fireTimer, (65.0 / 30.0) + 0.04);
          }
          p._lastFireRechargeDur = p.fireTimer;
          if (bonkPlan && bonkPlan.isFinisher) {
            p.fireTimer = Math.max(p.fireTimer, 15.0 / 30.0 + 0.02);
          }
          if (hasExact(fwChain, "PlantSquash")) {
            sim._startSquashAttack(p, false);
            continue;
          }
          if (hasExact(fwChain, "PlantBowlingBulb")) {
            const bAmmo = Array.isArray(p.bulbAmmo) ? p.bulbAmmo : [true, true, true];
            const bSlot = bAmmo[0] ? 0 : (bAmmo[1] ? 1 : 2);
            p._nextBulbSlot = bSlot;
            desiredClip = bSlot === 0 ? "special" : (bSlot === 1 ? "special2" : "special3");
          } else if (hasExact(fwChain, "PlantChomper")) {
            desiredClip = "bite";
            p._chomperState = {
              phase: "bite",
              elapsed: 0,
              sampledInterval,
            };
            if (typeof sim._playSfx === "function") sim._playSfx("Play_Plant_Chomper_Attack_Start");
            p.fireTimer = (22.0 / 30.0) + (24.0 / 30.0) + Math.max(0.1, sampledInterval);
          } else if (hasExact(fwChain, "PlantKernelpult")) {
            if (Array.isArray(fwChain) && fwChain[0] === "PlantKernelpult" && p.m_framework && typeof p.m_framework.removePlantEntity === "function") {
              // PlantKernelpult::vfunc_59 (0xea93f4): plays Play_Plant_KernelPult_Attack, rolls ButterChance via sub_14ceebc, selects attack2 vs attack
              desiredClip = p.m_framework.removePlantEntity(sim, pProps);
            } else {
              const bChance = typeof pProps.ButterChance === "number" ? pProps.ButterChance : 0.25;
              p.nextIsButter = nativeLinearFloatRange(sim,0,1) < bChance;
              desiredClip = p.nextIsButter ? "attack2" : "attack";
            }
          } else if (hasExact(fwChain, "PlantRedStinger")) {
            desiredClip = (p.redStingerLocState ?? p.locZone) === 1 ? "attack2" : "attack1";
          } else if (hasExact(fwChain, "PlantPeapod") || hasExact(fwChain, "PlantSunpod")) {
            desiredClip = (p.heads || 1) > 1 ? `attack ${clamp(p.heads, 1, 5)}` : "attack";
          } else if (hasExact(fwChain, "PlantReincarnation")) {
            if (p.m_framework && typeof p.m_framework.updatePlantExpiration === "function") {
              if (!p.m_framework.updatePlantExpiration(sim, pProps)) {
                p.fireTimer = 0.1;
                continue;
              }
            }
            const rStg = clamp(Number((p.m_framework && p.m_framework.m_growthLevel) || p.reincarnationStage || 1), 1, 3);
            p.reincarnationStage = rStg;
            desiredClip = `playattack${rStg}`;
            if (p.m_framework && typeof p.m_framework.cppOnAttackClipStarted === "function") {
              p.m_framework.cppOnAttackClipStarted(sim, rStg);
            }
            const stgActR = Array.isArray(p.actions) ? p.actions[(rStg * 2) - 2] : null;
            const cdMinKey = rStg === 1 ? "WhiteCooldownMin" : rStg === 2 ? "PinkCooldownMin" : "RedCooldownMin";
            const cdMaxKey = rStg === 1 ? "WhiteCooldownMax" : rStg === 2 ? "PinkCooldownMax" : "RedCooldownMax";
            const rCat = sim.plantMap ? sim.plantMap.get(String(p.id || "").toLowerCase()) : null;
            const rProf = (rCat && typeof sim._h2_resolvePlantTierProfile === "function")
              ? sim._h2_resolvePlantTierProfile(rCat, p.tier || 1)
              : null;
            const rSuf = (rProf && rProf.suffixStats) || {};
            const rMin = Number(rSuf[cdMinKey] ?? pProps[cdMinKey] ?? (stgActR && stgActR.CooldownTimeMin) ?? fMin ?? 1.35);
            const rMax = Math.max(rMin, Number(rSuf[cdMaxKey] ?? pProps[cdMaxKey] ?? (stgActR && stgActR.CooldownTimeMax) ?? fMax ?? rMin));
            // PlantFramework::vfunc_20 (0x7c7224): samples weapon action cooldown in [CooldownTimeMin, CooldownTimeMax]
            p.fireTimer = Math.max(0.15, rMin + Math.random() * (rMax - rMin));
          } else if (hasExact(fwChain, "PlantCactus") && p.cactusPfBoosted) {
            desiredClip = "attack_plantfood";
          } else if (hasExact(fwChain, "PlantPeanut")) {
            const degMult = (p.m_framework && typeof p.m_framework.getPlantReloadProgress === "function")
              ? p.m_framework.getPlantReloadProgress(pProps, sim)
              : (() => {
                  const hpFracP = p.maxHp > 0 ? (p.hp / p.maxHp) : 1.0;
                  const dmgStgP0 = hpFracP > 0.75 ? 0 : hpFracP > 0.50 ? 1 : hpFracP > 0.25 ? 2 : 3;
                  const twoHeads0 = dmgStgP0 < 2;
                  p.peanutDamageStage = dmgStgP0;
                  p.peanutActiveHeads = twoHeads0 ? 2 : 1;
                  return twoHeads0 ? 1.0 : 2.0;
                })();
            const dmgStgP = Number(p.peanutDamageStage || 0);
            const twoHeads = (p.peanutActiveHeads ?? 2) >= 2;
            if(!nativeStockTimer)p.fireTimer = Math.fround(nativePlantLaunchInterval(sim,p,sampledInterval)*degMult);
            const shootBottom = !twoHeads || Boolean(p._peanutBottomToggle);
            p._peanutNextShotBottom = shootBottom;
            p._peanutBottomToggle = twoHeads ? !p._peanutBottomToggle : true;
            if (dmgStgP === 0) {
              desiredClip = shootBottom ? "attack2" : "attack";
            } else if (dmgStgP === 1) {
              desiredClip = shootBottom ? "attack2_damage1" : "attack_damage1";
            } else if (dmgStgP === 2) {
              desiredClip = "attack_damage2";
            } else {
              desiredClip = "attack_damage3";
            }
          } else if (hasExact(fwChain, "PlantFumeshroom")) {
            desiredClip = "special";
            // POPANIM_PLANT_FUMESHROOM "special" frame 1 PlaySample & PlantFumeshroom::vfunc_86 (0xe113b0)
            const pamFmAtk = sim._getPam("plant", p.id);
            if (typeof sim._h5_stepPamPlaySampleEvents === "function" && pamFmAtk) {
              sim._h5_stepPamPlaySampleEvents(p, pamFmAtk, "special", 1.0 / 30.0, p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W));
            } else if (typeof sim._playSfx === "function") {
              sim._playSfx("Play_Plant_DarkAges_FumeShroom_Attack");
            }
            if (p.m_framework && typeof p.m_framework.onPlantAnimEvent === "function") {
              p.m_framework.onPlantAnimEvent("PlaySample", "Play_Plant_DarkAges_FumeShroom_Attack", pProps);
            }
          } else if (hasExact(fwChain, "PlantStickybombRice")) {
            if (p.m_framework && typeof p.m_framework.updatePlantExpiration === "function") {
              // PlantStickybombRice::vfunc_33 @ 0xfce678 -> sub_fce6c4 @ 0xfce6c4 & sub_fce7a4 @ 0xfce7a4
              if (!p.m_framework.updatePlantExpiration(sim)) {
                if(!nativeStockTimer)p.fireTimer = 0.14;
                continue;
              }
              desiredClip = p._stickybombDesiredClip || "attack";
            } else {
              const footXSb = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
              const sbTgt = typeof sim._h2_pickStickybombTarget === "function"
                ? sim._h2_pickStickybombTarget(p, footXSb)
                : null;
              p._stickybombLockedTarget = sbTgt;
              desiredClip = (sbTgt && sbTgt.x < footXSb) ? "attack2" : "attack";
            }
          }
          const fDelay = sim._triggerPlantAttackAnim(p, 0.72, desiredClip);
          if (
            (hasExact(fwChain, "PlantElectricBlueberry") || hasExact(fwChain, "PlantCaulipower")) &&
            (p.attackAnimTimer || 0) > 0
          ) {
            // Begin 4-stage recharge countdown AFTER the full straining/casting 'attack' clip completes
            p._lastFireRechargeDur = Math.max(1.0, p.fireTimer);
            p.fireTimer += p.attackAnimTimer;
            if (hasExact(fwChain, "PlantElectricBlueberry") && p.m_framework && typeof p.m_framework.syncPlantAnimRigClips === "function" && Array.isArray(sim.pendingAmbushActions)) {
              // PlantElectricBlueberry::vfunc_96 @ 0xf0adfc: transitions back to recharge idle when "attack" finishes
              sim.pendingAmbushActions.push({
                rem: Math.max(0.05, Number(p.attackAnimTimer)),
                fn: () => {
                  if (sim._h2_hasItem(sim.plants, p) && p.m_framework && typeof p.m_framework.syncPlantAnimRigClips === "function") {
                    p.m_framework.syncPlantAnimRigClips("attack", sim);
                  }
                },
              });
            }
          }
          const usesPamMultiEvents = Boolean(
            (hasExact(fwChain, "PlantPeashooter") && (!p.m_framework || typeof p.m_framework.onPlantDying !== "function" || Boolean(p.m_framework.onPlantDying(sim, pProps, 0)))) ||
            hasExact(fwChain, "PlantSnowPea") ||
            hasExact(fwChain, "PlantPrimalPeashooter") ||
            hasExact(fwChain, "PlantRedStinger") ||
            hasExact(fwChain, "PlantPeapod") ||
            hasExact(fwChain, "PlantSunpod") ||
            hasExact(fwChain, "PlantReincarnation") ||
            hasExact(fwChain, "PlantSnapdragon") ||
            hasExact(fwChain, "PlantFumeshroom") ||
            hasExact(fwChain, "PlantStickybombRice")
          );
          let queuedMulti = false;
          if (usesPamMultiEvents && globalThis.SolsticeAnimRig && typeof globalThis.SolsticeAnimRig.getClipCommandEvents === "function") {
            const pamAtk = sim._getPam("plant", p.id);
            const clipKeyAtk = p.attackClipKey || desiredClip;
            let rawEvts = pamAtk ? globalThis.SolsticeAnimRig.getClipCommandEvents(pamAtk, clipKeyAtk, p) : [];
            if(!rawEvts.length&&hasExact(fwChain,"PlantRedStinger"))rawEvts=redStingerAttackFallbackEvents(p,desiredClip);
            const maxPeapodHead = clamp(p.heads || 1, 1, 5);
            const matchedEvts = [];
            for (let ei = 0; ei < rawEvts.length; ei++) {
              const ev = rawEvts[ei];
              const cLow = String((ev && ev.cmd) || "").toLowerCase();
              if (hasExact(fwChain, "PlantPeapod") || hasExact(fwChain, "PlantSunpod")) {
                let hIdx = -1;
                if (cLow === "use_action1" || cLow === "use_action") hIdx = 0;
                else if (cLow === "use_action2") hIdx = 1;
                else if (cLow === "use_action3") hIdx = 2;
                else if (cLow === "use_action4") hIdx = 3;
                else if (cLow === "use_action5") hIdx = 4;
                if (hIdx >= 0 && hIdx < maxPeapodHead) {
                  matchedEvts.push({ delay: Math.max(0, Number(ev.timeSec || 0)), headIdx: hIdx, cmd: cLow });
                }
              } else if (cLow === "use_action" || cLow === "use_attack") {
                matchedEvts.push({ delay: Math.max(0, Number(ev.timeSec || 0)), headIdx: matchedEvts.length, cmd: cLow });
              }
            }
            if (matchedEvts.length > 0) {
              p._pendingActionQueue = matchedEvts;
              p.pendingShotTimer = -1;
              queuedMulti = true;
            }
          }
          if (!queuedMulti) {
            if (hasExact(fwChain, "PlantChomper")) {
              p.pendingShotTimer = -1;
            } else if (fDelay <= 0.02) {
              if (isMultiDir2DPlant) {
                fireMultiDirPlantAttack2D(sim, p);
              } else {
                sim._firePlantAttack(p);
              }
            } else {
              p.pendingShotTimer = fDelay;
            }
          }
        } else {
          if(!nativeStockTimer)p.fireTimer = 0.14;
        }
      }
    }
  }
  for (const [g, x] of rowWide) g.worldX = x;
  if (Array.isArray(sim.blueberryClouds) && sim.blueberryClouds.length > 0) {
    stepBlueberryClouds(sim, dt);
  }
}
