/**
 * EffectsSystem.mjs
 * Visual & Weather Effects — Blueberry zap clouds, guaranteed part drops, splat lifetimes, frost winds, and Hurrikale lane gusts.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { PlantGroup,isLilyPadPlant } from "../boardEntities/PlantGroup.mjs";

export function stepBlueberryClouds(sim, dt) {
  const { CELL_H, CELL_W, LAWN_Y, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  if (!Array.isArray(sim.blueberryClouds)) return;
  for (let ci = sim.blueberryClouds.length - 1; ci >= 0; ci--) {
    const bc = sim.blueberryClouds[ci];
    if (!bc) {
      sim.blueberryClouds.splice(ci, 1);
      continue;
    }
    bc.phaseElapsed = (bc.phaseElapsed || 0) + dt;
    if (bc.phase === "death") {
      if (bc.phaseElapsed >= 40.0 / 30.0) {
        sim.blueberryClouds.splice(ci, 1);
      }
      continue;
    }
    let tgt = bc.target;
    const tgtAlive = Boolean(
      tgt &&
      tgt.hp > 0 &&
      !tgt.hypnotized &&
      !tgt._thymeWarp &&
      !tgt.bleedingOut &&
      !tgt.mowedDown &&
      !tgt.isUnderDancerPiano &&
      sim.zombies.includes(tgt)
    );
    if (!tgtAlive) {
      // CloudBase sub_a479ac (0xa479ac): a new target is only chosen once the current one is dead or untargetable,
      // and each choice spends one of the remaining LightningTargets (the cloud dies when none is left)
      if (bc.targetsRem > 0 && typeof sim._pickWeightedBlueberryTarget === "function") {
        bc.targetsRem--;
        tgt = sim._pickWeightedBlueberryTarget(bc.ownerPlant, null, null);
        bc.target = tgt;
      } else {
        tgt = null;
      }
      if (!tgt) {
        bc.phase = "death";
        bc.phaseElapsed = 0;
        continue;
      }
    }
    // Hold storm cloud stationary at spawn offset for full 27-frame (0.90s) 'start' cloud formation
    if (bc.phase === "start") {
      if (bc.phaseElapsed >= 27.0 / 30.0) {
        bc.phase = "idle";
        bc.phaseElapsed = 0;
        bc.zapTimer = 0;
      }
      continue;
    }
    const visRowTgt = typeof tgt.visualRow === "number" ? tgt.visualRow : Number(tgt.row || 0);
    const bpxYCloud = CELL_H / 76.0;
    const tgtFlyLift = (!tgt.swingState && !tgt.parachutePhase && Number(tgt.zHeightBoard || 0) > 0)
      ? (Number(tgt.zHeightBoard) * bpxYCloud)
      : 0;
    const zFootY = LAWN_Y + (clamp(visRowTgt, 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H - tgtFlyLift;
    const hoverBuY = Number.isFinite(Number(bc.hoverOffsetBuY)) ? Number(bc.hoverOffsetBuY) : -96.0;
    const tgtY = zFootY + hoverBuY * bpxYCloud;
    const bpxXCloud = CELL_W / 64.0;
    const dxBu = (tgt.x - bc.x) / bpxXCloud;
    const dyBu = (tgtY - bc.y) / bpxYCloud;
    const distBu = Math.hypot(dxBu, dyBu);
    const cloudSpdBu = Number.isFinite(Number(bc.speedBu)) && bc.speedBu > 0
      ? Number(bc.speedBu)
      : (Number(bc.speedPx || 770) / bpxXCloud);
    // CloudBase::vfunc_53 (0xa48308): travels at full OBB PlantFoodCloudSpeed / NormalCloudSpeed (500 BU/s) in 600p Board Space
    // once AttackCooldown expires, striking within 10.0 BU of the locked target.
    bc.zapTimer = (typeof bc.zapTimer === "number" ? bc.zapTimer : 0) - dt;
    if (distBu > 10.0) {
      if (bc.zapTimer <= 1e-9) {
        const stepBu = Math.min(distBu, cloudSpdBu * dt);
        bc.x += (dxBu / distBu) * stepBu * bpxXCloud;
        bc.y += (dyBu / distBu) * stepBu * bpxYCloud;
      }
    } else {
      bc.x = tgt.x;
      bc.y = tgtY;
    }
    if (distBu <= 10.0 && bc.zapTimer <= 1e-9) {
      bc.phase = "attack";
      bc.phaseElapsed = 0;
      bc.zapTimer = bc.attackCd;
      sim._zapZombieWithBlueberry(bc.ownerPlant, tgt, bc.boltDmg, bc.resistDmg);
      sim.splats.push({
        pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
        clip: "animation",
        x: tgt.x,
        y: zFootY - 44,
        scale: 0.95,
        elapsed: 0,
        dur: 0.24,
      });
    } else if (bc.phase === "attack" && bc.phaseElapsed >= 40.0 / 30.0) {
      bc.phase = "idle";
      bc.phaseElapsed = 0;
    }
  }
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
  if ((sim.boardShakeTimer || 0) > 0) {
    sim.boardShakeTimer = Math.max(0, sim.boardShakeTimer - dt);
  }
  const rigApi = globalThis.SolsticeAnimRig;
  for (let i = sim.splats.length - 1; i >= 0; i--) {
    const sp = sim.splats[i];
    if (!sp) continue;
    if (sp.pam) {
      const loadedPam = sim._getPam("popanim", sp.pam);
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

// Native cold tracker (0x9a1078), constructor +8=0. Positive damage
// adds to the current stage remainder; crossings snap to stage midpoint,
// not an integer stage increment for each individual hit.
export function applyNativeFrostUnits(p,amount) {
  const stage=Math.max(0,Math.min(3,Number(p.frostStage)||0));
  let v=Number(p._nativeFrostUnits);
  if(!Number.isFinite(v)||Math.trunc(v/100)!==stage)
    v=stage===0?0:stage*100+50;
  const old=Math.trunc(v/100),rem=Math.trunc(v-old*100)+amount;
  if(rem>=100) v=Math.min(3,old+Math.trunc(rem/100))*100+50;
  else v=Math.min(350,Math.fround(v+amount));
  p._nativeFrostUnits=v;
  p.frostStage=Math.trunc(v/100);
  return p.frostStage;
}
function nativeWindCell(sim,row,col) {
  // 0x67aae0 -> PlantGroup v35 (0x13372f8), twice flags 0x08000000.
  // 0x1337214 rejects the WHOLE group if any member is in the native
  // PlantFrostExcludelist or already condition6 frozen. The first sorted
  // member receives the cold accumulator (0xa51df0 bit27 -> +64).
  const members=sim.plants.filter(p=>p&&p.hp>0&&!p.removed&&p.row===row&&p.col===col&&!isLilyPadPlant(sim,p));
  const group=new PlantGroup(sim,col,row,members);
  for(let i=0;i<2;i++) {
    if(!members.length||members.some(p=>sim.frostExcludeSet?.has(String(p.id).toLowerCase())||
      p.conditions?.has?.(6)||p.frostStage>=3))return;
    const p=group.outermostPlant(),fw=p?.m_framework||p?.framework;
    if(!p||p.isInPlantFoodState||p.pfActive||Number(p.pfTimer||0)>0||fw?.isPlantUntargetableLow?.())return;
    const before=Number(p.frostStage||0);
    const stage=applyNativeFrostUnits(p,64);
    if(stage!==before)p.thawProgress=0;
    if(stage===3) {
      const ice=sim._h2_ensureGridIndex?.()?.plantIceBlockMeta;
      if(ice&&!sim.gridItems.some(g=>g.col===col&&g.row===row&&String(g.id).toLowerCase()===ice.lowId))
        sim.spawnGridItem(ice.id,col,row);
    }
  }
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
