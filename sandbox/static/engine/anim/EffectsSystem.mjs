import { stepNativeBoardShake } from "./NativeBoardShake.mjs";
import { resolveNativeGridWaveEffect } from "../gridItems/NativeGridWaveEffect.mjs";
import { evalEasingCurve,EASING_CURVE } from "../core/EasingCurves.mjs";
import {stepNativeBlueberryCloud} from "../boardEntities/NativeBlueberryCloud.mjs";
/**
 * EffectsSystem.mjs
 * Visual & Weather Effects — Blueberry zap clouds, guaranteed part drops, splat lifetimes, frost winds, and Hurrikale lane gusts.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { applyNativeFrostUnits } from "../plants/PlantFrostNative.mjs";
export { applyNativeFrostUnits };
import { PlantGroup,isLilyPadPlant } from "../boardEntities/PlantGroup.mjs";

export function stepBlueberryClouds(sim,dt){
  if(!Array.isArray(sim.blueberryClouds))return;
  for(let ci=sim.blueberryClouds.length-1;ci>=0;ci--){const c=sim.blueberryClouds[ci];if(!c||!stepNativeBlueberryCloud(sim,c,dt))sim.blueberryClouds.splice(ci,1);}
}

export function spawnPartDropGuaranteed(sim, z, kind, dirOverride = 0, opts = null) {
  const { CELL_H, LAWN_Y, PAM_SCALE, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  if (!z) return;
  // Zombie::vfunc_117 @ 0xbfe680 (canDropHead)
  if (kind === "head" && typeof z.canDropHead === "function" && z.canDropHead(sim) === false) return;
  sim.partDrops = sim.partDrops || [];
  const prevLen = sim.partDrops.length;
  if (typeof sim._spawnZombiePartDrop === "function") {
    sim._spawnZombiePartDrop(z, kind, dirOverride, opts);
  }

  if (sim.partDrops.length > prevLen) {
    sim.partDrops[sim.partDrops.length - 1].kind = kind;
  } else if (sim.partDrops.length <= 36) {
    const zRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
    const footY = LAWN_Y + (zRow + ZOMBIE_CELL_Y) * CELL_H - ((!z.swingState && !z.parachutePhase && Number(z.zHeightBoard || 0) > 0) ? (Number(z.zHeightBoard) * (CELL_H / 76.0)) : 0);
    const zScale = (z.shrunk ? (z.shrunkenScale || 0.5) : 1.0) * (z.artScale || 1.0);
    const launch = sim._h3_zombieParticleLaunch();
    sim.partDrops.push({
      kind,
      pieces: null,
      atlas: null,
      x: z.x,
      y: footY - (kind === "arm" ? 42 : 68) * zScale,
      groundY: footY - 12 * zScale,
      shadowY: LAWN_Y + (zRow + ZOMBIE_CELL_Y) * CELL_H,
      shadowScale: zScale,
      vx: launch.vx,
      vy: launch.vy,
      gravity: launch.gravity,
      rot: 0,
      vr: launch.vr,
      baseScale: PAM_SCALE * zScale,
      flipX: (z.hypnotized || z.walkingRight) ? -1 : 1,
    });
  }
}

export function stepSplats(sim, dt) {
  stepNativeBoardShake(sim,dt);
  if ((sim.boardShakeTimer || 0) > 0) {
    sim.boardShakeTimer = Math.max(0, sim.boardShakeTimer - dt);
    if (sim.boardShakeTimer === 0) sim.boardShakeMag = 0; // the next shake picks its own amplitude
  }
  const rigApi = globalThis.SolsticeAnimRig;
  for (let i = sim.splats.length - 1; i >= 0; i--) {
    const sp = sim.splats[i];
    if (!sp) continue;
    if(sp._nativeEscapePfOwner){
      const owner=sp._nativeEscapePfOwner;
      if(!sim.plants.includes(owner)||owner.hp<=0||owner._nativeEscapePF?.effect!==sp)sim.splats.splice(i,1);
      continue; // the source's native animation STOP owns the effect clock
    }
    if (sp.follow) { // an attached effect (sub_ac4898) keeps its offset from the entity
      const at = sim._entityFootScreen(sp.follow.entity);
      sp.x = at.x + sp.follow.dx;
      sp.y = at.y + sp.follow.dy;
    }
    if (sp.pam) {
      const loadedPam = sim._getPam("popanim", sp.pam);
      if(sp._nativeGridWaveEffect&&!Number.isFinite(sp.dur)){
        if(!resolveNativeGridWaveEffect(sp,loadedPam)){
          const entry=sim._pamCache?.get("popanim:"+String(sp.pam).toUpperCase());
          if(loadedPam||entry&&!entry.loading){sim.splats.splice(i,1);continue;}
        }
      }
      if (loadedPam && !sp._durSyncedFromPam) {
        sp._durSyncedFromPam = true;
        if (!sp._fixedDuration && !Array.isArray(sp.clipSeq) && rigApi && typeof rigApi.getClipDuration === "function") {
          const cName = rigApi.firstExistingClip
            ? (rigApi.firstExistingClip(loadedPam, [sp.clip || "animation", "animation", "idle"]) || sp.clip || "animation")
            : (sp.clip || "animation");
          const realDur = rigApi.getClipDuration(loadedPam, cName, sp.dur || 0.5);
          if (Number.isFinite(realDur) && realDur > 0) {
            sp.dur = Math.max(sp.dur || 0, realDur);
          }
        }
      }
      if (sp.waitAtlasReady && !sp._drewFrameOnce && !sp.onComplete && !sp.spudow) {
        const pamKey = `popanim:${String(sp.pam).toUpperCase()}`;
        const pamEntry = sim._pamCache ? sim._pamCache.get(pamKey) : null;
        const pamStillLoading = Boolean(pamEntry && pamEntry.loading);
        const atlasPending = Boolean(
          loadedPam &&
          Number(loadedPam.frameCount) > 0 &&
          typeof sim._isPamAtlasReady === "function" &&
          !sim._isPamAtlasReady(loadedPam)
        );
        if ((pamStillLoading || atlasPending) && (sp._asyncWaitElapsed || 0) < 1.2) {
          sp._asyncWaitElapsed = (sp._asyncWaitElapsed || 0) + dt;
          continue;
        }
      }
    }
    if ((sp.delay || 0) > 0) {
      sp.delay -= dt;
      if (sp.delay > 0) continue;
      const remDt = -sp.delay;
      sp.delay = 0;
      sp.elapsed += remDt;
      if (sp.vx) sp.x += sp.vx * remDt;
      if (sp.vy) sp.y += sp.vy * remDt;
    } else {
      sp.elapsed += dt;
      if (sp.vx) sp.x += sp.vx * dt;
      if (sp.vy) sp.y += sp.vy * dt;
    }
    if (typeof sp.maxRightX === "number" && sp.x > sp.maxRightX) {
      sim.splats.splice(i, 1);
      continue;
    }
    if(sp._nativeCrosshair){
      const cross=sp._nativeCrosshair;
      cross.age+=dt;
      const u=Math.max(0,Math.min(1,cross.age/cross.duration));
      const alphaFraction=Math.fround(.312);
      if(cross.phase==="intro"){
        const ease=evalEasingCurve(EASING_CURVE.EASE_OUT,u);
        sp.scale=cross.baseScale*(1.7-.7*ease);
        sp.rot=-2*Math.PI*(1-ease);
        sp.alpha=evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH,Math.min(1,u/alphaFraction));
      }else{
        const ease=evalEasingCurve(EASING_CURVE.EASE_IN,u);
        sp.scale=cross.baseScale*(1+.7*ease);
        sp.rot=cross.rotation*ease;
        sp.alpha=u<=alphaFraction?1:1-evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH,(u-alphaFraction)/(1-alphaFraction));
      }
    }
    if (sp.elapsed >= sp.dur) {
      const overflow = Math.max(0, sp.elapsed - sp.dur);
      if (typeof sp.onComplete === "function") {
        const cb = sp.onComplete;
        sp.onComplete = null;
        sim.splats.splice(i, 1);
        cb(sp, sim);
      } else if (sp.chainSplat && Object(sp.chainSplat) === sp.chainSplat) {
        const cs = sp.chainSplat;
        sp.chainSplat = null;
        const nextPamObj = cs.pam ? sim._getPam("popanim", cs.pam) : null;
        const rigApi = globalThis.SolsticeAnimRig;
        const nextClip = cs.clip || "animation";
        const nextDur = typeof cs.dur === "number"
          ? cs.dur
          : ((rigApi && nextPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(nextPamObj, nextClip, 3.50) : 3.50);
        sim.splats[i] = {
          ...cs,
          clip: nextClip,
          x: cs.x ?? sp.x,
          y: cs.y ?? sp.y,
          scale: cs.scale ?? sp.scale,
          flipX: cs.flipX ?? sp.flipX,
          pamAnchor: cs.pamAnchor ?? sp.pamAnchor ?? null,
          pamAnchorInPamUnits: cs.pamAnchorInPamUnits ?? sp.pamAnchorInPamUnits ?? false,
          elapsed: (typeof cs.elapsed === "number" ? cs.elapsed : 0) + overflow,
          dur: nextDur,
        };
      } else if (sp.nextAshPam) {
        const nextPamObj = sim._getPam("popanim", sp.nextAshPam);
        const rigApi = globalThis.SolsticeAnimRig;
        const nextClip = (rigApi && nextPamObj && rigApi.firstExistingClip && rigApi.firstExistingClip(nextPamObj, ["animation", "idle", "ash"])) || "animation";
        const startElapsed = typeof sp.nextAshStartElapsed === "number" ? sp.nextAshStartElapsed : 0.90;
        sp.pam = sp.nextAshPam;
        sp.clip = nextClip;
        sp.elapsed = startElapsed + overflow;
        sp.dur = (rigApi && nextPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(nextPamObj, nextClip, 3.50) : 3.50;
        sp.nextAshPam = null;
      } else {
        sim.splats.splice(i, 1);
      }
    }
  }
}

function nativeWindCell(sim,row,col) {
  // 0x67aae0 -> PlantGroup v35 (0x13372f8), twice flags 0x08000000.
  // 0x1337214 rejects the WHOLE group if any member is in the native
  // PlantFrostExcludelist or already condition6 frozen. The first sorted
  // member receives the cold accumulator (0xa51df0 bit27 -> +100).
  const members=sim.plants.filter(p=>p&&p.hp>0&&!p.removed&&p.row===row&&p.col===col&&!isLilyPadPlant(sim,p));
  const group=new PlantGroup(sim,col,row,members);
  // 127bc7c independently checks PF and fw v87 before applying units.
  for(let i=0;i<2;i++)group.takeDamage({amount:0,flags:0x08000000});
}

export function stepFrostWinds(sim, dt) {
  for (let i = sim.activeFrostWinds.length - 1; i >= 0; i--) {
    const fw = sim.activeFrostWinds[i];
    if (fw.delay > 0) {
      fw.delay -= dt;
      continue;
    }
    fw.elapsed += dt;
    // EffectObject_FrostWind command at 0x67aa34 sets TimeMgr+.5f.
    if (!fw.applied && fw.elapsed >= .5) {
      fw.applied = true;
      // 0x67ab1c rectangle {column0,row,width9,height1}; mask34 filters PlantGroup.
      for(let c=0;c<9;c++)nativeWindCell(sim,fw.row,c);
    }
    if (fw.elapsed >= fw.dur) sim.activeFrostWinds.splice(i, 1);
  }
}

export function stepHurrikaleWaves(sim, dt) {
  const { BOARD_TO_PX, CELL_W, COLS, LAWN_X } = syncSharedViewport();
  if (!Array.isArray(sim.hurrikaleWaves) || !sim.hurrikaleWaves.length) return;
  const chillTokHk = typeof sim._h2_condName === "function" ? (sim._h2_condName(0) || "chill") : "chill";
  const maxLawnRightX = LAWN_X + (COLS - 0.12) * CELL_W;
  const flyEjectX = LAWN_X + (COLS + 0.45) * CELL_W;
  for (let hi = sim.hurrikaleWaves.length - 1; hi >= 0; hi--) {
    const hw = sim.hurrikaleWaves[hi];
    if (!hw) {
      sim.hurrikaleWaves.splice(hi, 1);
      continue;
    }
    hw.elapsed = (hw.elapsed || 0) + dt;
    for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
      const z = sim.zombies[zi];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.mowedDown) continue;
      const zEffRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
      if (zEffRow !== hw.row) continue;
      if (!z.isGumObstacle && !z.isStatueObstacle) {
        sim._applyZombieCondition(z, chillTokHk, hw.chillDur);
      }
      const isAirborneHk = (typeof sim._isZombieAirborneForWind === "function")
        ? sim._isZombieAirborneForWind(z)
        : Boolean(z.flying || z.isSpawnedFlying);
      if (isAirborneHk) {
        z.eating = false;
        if (z.swingState) {
          z.swingState = null;
          z.zHeightBoard = Math.max(24, Number(z.zHeightBoard || 40));
          z.flying = true;
        }
        if (z.parachutePhase) {
          z.parachutePhase = null;
          z._parachuteLanded = false;
          z.flying = true;
        }
        z.x += Math.max(260, hw.flySpdBoard * 3.2) * BOARD_TO_PX * dt;
        if (z.x >= flyEjectX) {
          if (z.isBug) {
            if (typeof z.onButterApplied === "function") z.onButterApplied();
            else { z._bugKillEvaluated = true; z._bugOnlyKill = false; }
          }
          sim._dropZombieLootAndScoreOnce(z);
          sim.zombies.splice(zi, 1);
        }
      } else if (!z.isStationaryActor && !z.isBoss && !z.isZombossMech && !z.isGeneralActor && !z.isGumObstacle && !z.isStatueObstacle && (z.gumHp || 0) <= 0 && !(z.isStiltwalker && !z.stiltsLost)) {
        z.eating = false;
        z._hurrikaleBlownTimer = Math.max(z._hurrikaleBlownTimer || 0, dt * 1.5);
        z.x = Math.min(Math.max(z.x, maxLawnRightX), z.x + hw.groundSpdTiles * CELL_W * dt);
        if (sim._checkZombieWaterDropDrown(z)) {
          sim._dropZombieLootAndScoreOnce(z);
          sim.zombies.splice(zi, 1);
        }
      }
    }
    if (hw.elapsed >= hw.dur) {
      sim.hurrikaleWaves.splice(hi, 1);
    }
  }
}
