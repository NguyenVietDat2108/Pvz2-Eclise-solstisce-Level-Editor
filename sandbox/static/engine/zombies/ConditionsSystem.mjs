/**
 * ConditionsSystem.mjs
 * Zombie Conditions & Status Effects — Condition enum resolution, freeze/chill/butter/stun ticks, Chili Bean flatulence, Medusa petrification, Spore-shroom conversion, and Stickybomb arming.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { ensureUpdateCaches, getPlantTierProps, getZombieMeta, zombiePamId } from "../core/UpdateCaches.mjs";
import { parseCollisionMask } from "../core/Collision2D.mjs";
import { EASING_CURVE, evalEasingCurve } from "../core/EasingCurves.mjs";
import { evalRestrictionSet, hasCI, hasExact } from "../core/RtidHelpers.mjs";
import { spawnPartDropGuaranteed } from "../anim/EffectsSystem.mjs";
import { destroyGridItemWithEffects } from "../gridItems/GridItemSystem.mjs";
import { zombieConditions } from "./ZombieConditionTracker.mjs";

export function resolveCondEnum(sim, rawKey) {
  if (typeof rawKey === "number" && Number.isFinite(rawKey)) return rawKey;
  const low = String(rawKey || "").toLowerCase();
  if (!low) return -1;
  const caches = ensureUpdateCaches(sim);
  if (caches.condEnumByName.has(low)) return caches.condEnumByName.get(low);
  if (low === "chilled") return 0;
  if (low === "frozen") return 1;
  if (low === "stunned") return 2;
  if (low === "stalled") return 35;
  return -1;
}

// Condition 13 warpingIn (sub_c3ec70, look in sub_679190): the zombie pops up in white with a bounce, stays white,
// then flickers ten times a second until the condition ends
const WARP_IN_GROW_PART = 0.45;
const WARP_IN_WHITE_PART = 0.85;
const WARP_IN_FLICKER_SECONDS = 0.1;
const WARP_IN_ALPHA_STEPS = 8; // every alpha is one more tinted copy of the sprites

export function getWarpInLook(z, now) {
  const progress = 1.0 - z.warpInTimer / z.warpInDuration;
  if (progress > WARP_IN_WHITE_PART) {
    const flicker = evalEasingCurve(EASING_CURVE.TRIANGLE, (now % WARP_IN_FLICKER_SECONDS) / WARP_IN_FLICKER_SECONDS);
    return { scale: 1.0, whiteAlpha: Math.round((Math.round(flicker * WARP_IN_ALPHA_STEPS) / WARP_IN_ALPHA_STEPS) * 255) };
  }
  const grown = evalEasingCurve(EASING_CURVE.EASE_OUT, progress / WARP_IN_GROW_PART);
  return { scale: Math.max(0.01, grown + evalEasingCurve(EASING_CURVE.TRIANGLE, grown)), whiteAlpha: 255 };
}

export function isImmobilizingEnum(enumVal) {
  return enumVal === 1 || enumVal === 2 || enumVal === 3 ||
    enumVal === 29 || enumVal === 31 || enumVal === 56 ||
    enumVal === 57 || enumVal === 58 || enumVal === 67 || enumVal === 68;
}

export function stepChiliBeanFlatulence(sim, z, zIdx, dt, zProps, zChain, isGargEntity, noLimbsCb) {
  const { BOARD_TO_PX, CELL_H, LAWN_Y, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  if (!z._chiliFlatulence) {
    const initHold = Math.max(0.05, Number(z.chiliPoisonTimer || 1.40));
    let fbClipCb = null;
    let fbTCb = null;
    const zPamFb = typeof sim._getPam === "function" ? sim._getPam("zombie", z.id) : null;
    const rigFb = globalThis.SolsticeAnimRig;
    if (rigFb && typeof rigFb.selectZombieClipAndTime === "function" && zPamFb) {
      const preFb = rigFb.selectZombieClipAndTime(sim, Object.assign({}, z, { chiliPoisonTimer: 0, _chiliFlatulence: null }), zPamFb);
      if (preFb && preFb.clip) {
        fbClipCb = preFb.clip;
        fbTCb = typeof preFb.t === "number" ? preFb.t : 0;
      }
    }
    if (!fbClipCb) {
      fbClipCb = z.eating ? "eat" : (z.walkClipName || "eat");
      fbTCb = typeof z.eatAnimTime === "number"
        ? z.eatAnimTime
        : (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0));
    }
    z._chiliFlatulence = {
      state: 0,
      elapsed: 0,
      fartElapsed: 0,
      holdDur: initHold,
      fartDur: 2.00,
      armPopAt: 0.33,
      lethalPopAt: 0.50,
      armPopped: false,
      lethalApplied: false,
      done: false,
      lockedX: z.x,
      frozenClip: fbClipCb,
      frozenT: fbTCb,
    };
  }
  const cf = z._chiliFlatulence;
  z.eating = false;
  z._wasEating = false;
  z.smashTimer = 0;
  z._gsActive = false;
  if (typeof cf.lockedX === "number" && Number.isFinite(cf.lockedX)) {
    z.x = cf.lockedX;
  } else {
    cf.lockedX = z.x;
  }
  // Keep z.animClock strictly frozen on the exact eating frame throughout holding (1.40s) and farting (2.00s)!

  const behindSign = (z.hypnotized || z.walkingRight) ? -1 : 1;
  const chiliDmgVal = Math.max(1800, Number(z.chiliDamage || 8000));
  const dropPartCb = typeof spawnPartDropGuaranteed === "function"
    ? (...args) => spawnPartDropGuaranteed(sim, ...args)
    : sim._spawnZombiePartDrop.bind(sim);

  // State 0: Holding gas while standing still in "idle" (0.00s -> 1.40s, turning CHILI_GAS_GREEN)
  if (cf.state === 0) {
    cf.elapsed += dt;
    // If external non-ash damage killed the zombie while holding gas, release the fart immediately!
    if (z.hp <= 0 && cf.elapsed < cf.holdDur) {
      cf.elapsed = cf.holdDur;
    }
    z.chiliPoisonTimer = Math.max(0.001, cf.holdDur - cf.elapsed);
    if (cf.elapsed < cf.holdDur) {
      return;
    }
    cf.state = 1;
    cf.fartElapsed = Math.max(0, cf.elapsed - cf.holdDur);
    z._chiliChoking = false;
    if (typeof sim._playSfx === "function") {
      sim._playSfx("Play_ChiliBean_Fart");
    }
    const bpxYCb = CELL_H / 76.0;
    const zScaleCb = (z.shrunk ? 0.55 : 1.0) * (z.artScale || 1.0);
    const zBodyMulCb = isGargEntity ? 1.55 : (z.isImp ? 0.65 : 1.0);
    // Real-device 30fps video calibration (zf_054/zf_066): pelvis/butt gas jet at -26 BU above footY, zero floating empty-air stun cloud!
    const cyG = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 26.0 * bpxYCb * zBodyMulCb * zScaleCb;
    const gasAtkPam = sim._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK");
    sim._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD");
    const rigCbFx = globalThis.SolsticeAnimRig;
    const gasAtkDur = (rigCbFx && gasAtkPam && rigCbFx.getClipDuration)
      ? rigCbFx.getClipDuration(gasAtkPam, "animation", 121.0 / 30.0)
      : (121.0 / 30.0);
    sim.splats.push({
      pam: "POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK",
      clip: "animation",
      x: z.x + behindSign * 18.0 * BOARD_TO_PX,
      y: cyG,
      scale: 1.0,
      flipX: behindSign,
      elapsed: 0,
      dur: gasAtkDur,
      _fixedDuration: true,
    });
    // Effect_ChilibeanGasCloud (0x9b5230) attaches ONLY to stunned trailing zombies in the ~3-tile gas jet behind z!
    for (const oz of sim.zombies) {
      if (
        oz !== z &&
        oz.hp > 0 &&
        Boolean(oz.hypnotized) === Boolean(z.hypnotized) &&
        !oz.flying &&
        !oz.isGumObstacle &&
        oz.row === z.row
      ) {
        const relBehindPx = (oz.x - z.x) * behindSign;
        if (relBehindPx >= -16.0 * BOARD_TO_PX && relBehindPx <= 210.0 * BOARD_TO_PX) {
          sim._applyZombieCondition(oz, "stun", z.chiliStunDur || 12.0, { stunGasFx: true });
        }
      }
    }
  } else {
    cf.fartElapsed += dt;
  }

  // State 1: Farting while remaining completely stationary in "idle" (0.00s -> 2.00s)
  z.chiliPoisonTimer = 0.001;
  const willKill = (z.hp <= 0) || (chiliDmgVal >= z.hp);

  // +0.33s into fart (16.60s in video): outer arm pops off forward
  if (!cf.armPopped && cf.fartElapsed >= cf.armPopAt) {
    cf.armPopped = true;
    if (willKill && !isGargEntity && !noLimbsCb) {
      const armFracCb = typeof z.armDropFraction === "number" ? z.armDropFraction : Number((zProps && zProps.ArmDropFraction) ?? 0.5);
      if (armFracCb >= 0 && !z._droppedArmFx && !z.armDropped) {
        z._droppedArmFx = true;
        z.armDropped = true;
        const armDir = -behindSign;
        dropPartCb(z, "arm", armDir, { vx: armDir * 56, vy: -275, gravity: 1520, customLaunch: true });
      }
    }
  }

  // +0.50s into fart (16.80s in video): 8000 internal stomach damage pops head backward (+ drops helmet),
  // while headless green zombie REMAINS STANDING STILL IN "idle" for the rest of the 2.00s fart!
  if (!cf.lethalApplied && cf.fartElapsed >= cf.lethalPopAt) {
    cf.lethalApplied = true;
    if (z.hp > 0) {
      sim._damageZombie(z, chiliDmgVal, true, [], false, { damageFlags: ["bypass_shield", "bypass_armor"], noFlash: true });
    }
    if (z.hp <= 0) {
      z.hp = 0;
      sim._dropZombieLootAndScoreOnce(z);
      if (!isGargEntity && !noLimbsCb) {
        const armFracCb = typeof z.armDropFraction === "number" ? z.armDropFraction : Number((zProps && zProps.ArmDropFraction) ?? 0.5);
        if (armFracCb >= 0 && !z._droppedArmFx && !z.armDropped) {
          z._droppedArmFx = true;
          z.armDropped = true;
          const armDir = -behindSign;
          dropPartCb(z, "arm", armDir, { vx: armDir * 56, vy: -275, gravity: 1520, customLaunch: true });
        }
        if (!z.skipHeadDropState && !(zProps && zProps.SkipHeadDropState) && !z.headDropped && !z.keepHeadOnDie) {
          z.headDropped = true;
          dropPartCb(z, "head", behindSign, { vx: behindSign * 68, vy: -355, gravity: 1520, customLaunch: true });
        }
        const armorDirCb = -behindSign;
        if (Array.isArray(z.armors) && z.armors.length > 0) {
          let hadDropArmorCb = false;
          for (const ar of z.armors) {
            if (!ar.invincible && !ar.broken && ar.hp > 0) {
              if (ar.droppable !== false) hadDropArmorCb = true;
              ar.hp = 0;
              ar.broken = true;
            }
          }
          z.armorHp = 0;
          if (hadDropArmorCb) {
            dropPartCb(z, "armor", armorDirCb, { vx: armorDirCb * 58, vy: -265, gravity: 1520, customLaunch: true });
          }
        } else if ((z.armorHp || 0) > 0 && !z.invincible) {
          z.armorHp = 0;
          dropPartCb(z, "armor", armorDirCb, { vx: armorDirCb * 58, vy: -265, gravity: 1520, customLaunch: true });
        }
      }
      // Gargantuars / limbless vehicles have no headless standing idle, so collapse immediately upon fatal internal blast
      if (isGargEntity || noLimbsCb || z.skipHeadDropState || (zProps && zProps.SkipHeadDropState)) {
        cf.fartElapsed = cf.fartDur;
      }
    } else {
      // Surviving Gargantuar / Zomboss (>8000 HP) resumes normal locomotion right after taking the internal gas hit
      cf.done = true;
      z._chiliFlatulence = null;
      z.chiliPoisonTimer = 0;
      z._chiliChoking = false;
      return;
    }
  }

  // End of 2.00s fart stream (18.35s in video): transition headless green zombie cleanly into dyingZombies "die" collapse!
  if (cf.fartElapsed >= cf.fartDur) {
    cf.done = true;
    z._chiliFlatulence = null;
    z.chiliPoisonTimer = 0;
    z._chiliChoking = false;
    if (z.hp <= 0) {
      const pamCbZ = sim._getPam("zombie", z.id);
      const rigCbZ = globalThis.SolsticeAnimRig;
      z._chiliGasDeath = true;
      const dieKeyCb = (rigCbZ && pamCbZ && typeof rigCbZ.selectZombieDieClip === "function")
        ? rigCbZ.selectZombieDieClip(sim, z, pamCbZ)
        : ((rigCbZ && pamCbZ && rigCbZ.firstExistingClip && rigCbZ.firstExistingClip(pamCbZ, ["die", "death"])) || "die");
      const dieDurCb = (rigCbZ && pamCbZ && rigCbZ.getClipDuration) ? rigCbZ.getClipDuration(pamCbZ, dieKeyCb, 1.833) : 1.833;
      const deathRowCb = clamp(Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row), 0, ROWS - 1);
      clearZombieFatalHeadDropConditions(sim, z, true);
      const dzCbEntry = {
        ...z,
        _isDyingZombie: true,
        _pamBlend: null,
        _chiliGasDeath: true,
        animClock: typeof z.animClock === "number" ? z.animClock : (sim.animTime + (z.animOffset || 0)),
        row: deathRowCb,
        dieKey: dieKeyCb,
        hp: 0,
        armorHp: 0,
        butterTimer: 0,
        stunTimer: 0,
        freezeTimer: 0,
        iceBlockTimer: 0,
        iceBlockCondId: 0,
        bleedingOut: true,
        armDropped: Boolean(z.armDropped),
        headDropped: Boolean(z.headDropped || !isGargEntity),
        elapsed: 0,
        dur: dieDurCb,
        dieClipDur: dieDurCb,
        fadeDur: 0.50,
        totalDur: dieDurCb + 0.50,
        alpha: 1.0,
      };
      if (rigCbZ && typeof rigCbZ.transferEntityRigState === "function") {
        rigCbZ.transferEntityRigState(z, dzCbEntry);
      }
      sim.dyingZombies.push(dzCbEntry);
      const curIdx = sim.zombies[zIdx] === z ? zIdx : sim.zombies.indexOf(z);
      if (curIdx !== -1) sim.zombies.splice(curIdx, 1);
    }
  }
}

export function clearZombieFatalHeadDropConditions(sim, z, isFinalDie = false) {
  if (!z) return;
  const tracker = zombieConditions(sim, z);
  if (tracker) {
    if (isFinalDie) tracker.clearForDeath();
    else for (const id of [2, 3, 29, 45, 47, 56, 57, 58, 61, 67, 68]) tracker.remove(id);
    return;
  }
  z.butterTimer = 0;
  z.stunTimer = 0;
  z.headStunFxTimer = 0;
  z.gumHp = 0;
  if (z.iceBlockCondId === 57 || isFinalDie) {
    z.iceBlockTimer = 0;
    z.iceBlockCondId = 0;
  }
  if (isFinalDie) {
    z.freezeTimer = 0;
  }
  const shouldClearEnum = (ev) => (
    ev === 2 || ev === 3 || ev === 45 || ev === 47 || ev === 57 || ev === 67 || ev === 68 ||
    (isFinalDie && (ev === 1 || ev === 31))
  );
  if (z.speedCondTimers && Object(z.speedCondTimers) === z.speedCondTimers) {
    for (const sk of Object.keys(z.speedCondTimers)) {
      if (shouldClearEnum(resolveCondEnum(sim, sk))) delete z.speedCondTimers[sk];
    }
  }
  if (z.activeConditions) {
    if (z.activeConditions instanceof Map) {
      for (const [ak] of z.activeConditions.entries()) {
        if (shouldClearEnum(resolveCondEnum(sim, ak))) z.activeConditions.delete(ak);
      }
    } else if (Array.isArray(z.activeConditions)) {
      for (let ai = z.activeConditions.length - 1; ai >= 0; ai--) {
        const item = z.activeConditions[ai];
        const ck = item && (item.condition ?? item.cond ?? item.type);
        if (shouldClearEnum(resolveCondEnum(sim, ck))) z.activeConditions.splice(ai, 1);
      }
    } else if (Object(z.activeConditions) === z.activeConditions) {
      for (const ak of Object.keys(z.activeConditions)) {
        if (shouldClearEnum(resolveCondEnum(sim, ak))) delete z.activeConditions[ak];
      }
    }
  }
}

// sub_677c80 and Zombie v29 (c3dc1c..c3dc98). Bleeding (4)
// takes precedence over poison 45, which takes precedence over decay 47;
// contagion flag 46 does not itself deal damage. Native uses flag 132.
function nativePoisonRecord(sim,z,id,tracker) {
  if(tracker) return tracker.has(id)?tracker.conditions[id]:null;
  const key=sim._h3_ensureZombieEngineIndex().condValueToName.get(id)||String(id);
  const rec=z.activeConditions instanceof Map?z.activeConditions.get(key):z.activeConditions?.[key];
  const timer=sim._h3_readActiveCondValue(z.activeConditions,key);
  if (!(timer>0))return null;
  return {startTime:0,endTime:Number(rec?.duration??timer),additionalDataValue:Number(rec?.additionalDataValue??(id===45||id===47?z.poisonDps:0)??0)};
}
export function stepNativeConditionDamageAndContagion(sim,z,dt,tracker=zombieConditions(sim,z)) {
  if(!z || !(dt>0) || !(z.hp>0) || z.bleedingOut || z.mowedDown || z._isDyingZombie)return;
  const frame=Number(sim.time);
  if(Number.isFinite(frame) && z._nativeConditionFrame===frame)return;
  if(Number.isFinite(frame))z._nativeConditionFrame=frame;
  const state=z.cppState?.();
  if(Number.isInteger(state)&&state>=0&&state<=14&&((1<<state)&16888))return;
  const has=id=>tracker?tracker.has(id):sim._r4_hasZombieConditionEnum(z,id);
  const poison=nativePoisonRecord(sim,z,45,tracker),decay=nativePoisonRecord(sim,z,47,tracker);
  const maxHp=Number(z.maxHp??0);
  const rate=has(4) ? .07 : maxHp>0 ? Number((poison??decay)?.additionalDataValue??0)/maxHp : 0;
  // ARM scalar float operations (c3dc1c) multiply fraction, dt, then HP.
  // Preserve that rounding before v35's ceil-to-hundredth calculation.
  const amount=Math.fround(Math.fround(Math.fround(rate)*Math.fround(dt))*Math.fround(maxHp));
  if(amount>0 && !((Number(z._cppFlags170)||0)&0x2001000)) {
    sim._damageZombie(z,amount,true,[],false,{damageFlags:["bypass_shield","no_flash"],noFlash:true});
  }
  // c3e264: flag46 copies condition45's ORIGINAL duration (end-start)
  // and data to intersecting enemy zombies on the resolved row. No invented
  // proximity radius or five-second contagion flag; the query includes self.
  if(!(z.hp>0)||!has(46)||!poison||!sim._getZombieCollisionRectBoard)return;
  const duration=poison.endTime-poison.startTime;
  if(!(duration>0))return;
  const rect=sim._getZombieCollisionRectBoard(z);
  for(const oz of [...(sim.zombies||[])]) {
    if(!oz||oz.row!==z.row||!(oz.hp>0)||oz.bleedingOut||oz.mowedDown||oz._isDyingZombie)continue;
    const st=oz.cppState?.();if(Number.isInteger(st)&&st>=0&&st<=14&&((1<<st)&16888))continue;
    if((Number(oz._cppFlags170)||0)&0x1000)continue;
    const team=Number(oz.m_teamFlags??oz.teamFlags??(oz.hypnotized?1:2));if(!(team&2))continue;
    if(sim._rectsOverlapStrictBoard(rect,sim._getZombieCollisionRectBoard(oz)))sim._applyZombieCondition(oz,45,duration,{additionalDataValue:poison.additionalDataValue});
  }
}

export function tickZombieConditions(sim, z, dt, onlyAllowGumEnum = false) {
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y } = syncSharedViewport();
  if (!z) return;
  if (z.hitFlashTimer > 0) z.hitFlashTimer = Math.max(0, z.hitFlashTimer - dt);
  const tracker = zombieConditions(sim, z);
  if (tracker) {
    tracker.tick(dt, onlyAllowGumEnum);
    if (onlyAllowGumEnum) return;
  }

  if (onlyAllowGumEnum) {
    z.chillTimer = 0;
    z.freezeTimer = 0;
    z.iceBlockTimer = 0;
    z.iceBlockCondId = 0;
    z.butterTimer = 0;
    z.stunTimer = 0;
    z.sunFxTimer = 0;
    z.headStunFxTimer = 0;
    z.stallFxTimer = 0;
    z.stallTimer = 0;
    z.sapTimer = 0;
    z.poisonTimer = 0;
    z.contagionPoisonTimer = 0;
    z.hotDateAttractedTimer = 0;
    z.hauntedTimer = 0;
    if (z.speedCondTimers && Object(z.speedCondTimers) === z.speedCondTimers) {
      for (const sk of Object.keys(z.speedCondTimers)) {
        if (resolveCondEnum(sim, sk) !== 58) delete z.speedCondTimers[sk];
      }
    }
    if (z.activeConditions) {
      if (z.activeConditions instanceof Map) {
        for (const [ak] of z.activeConditions.entries()) {
          if (resolveCondEnum(sim, ak) !== 58) z.activeConditions.delete(ak);
        }
      } else if (Array.isArray(z.activeConditions)) {
        for (let ai = z.activeConditions.length - 1; ai >= 0; ai--) {
          const item = z.activeConditions[ai];
          const ck = item && (item.condition ?? item.cond ?? item.type);
          if (resolveCondEnum(sim, ck) !== 58) z.activeConditions.splice(ai, 1);
        }
      } else if (Object(z.activeConditions) === z.activeConditions) {
        for (const ak of Object.keys(z.activeConditions)) {
          if (resolveCondEnum(sim, ak) !== 58) delete z.activeConditions[ak];
        }
      }
    }
    return;
  }

  if (!tracker && z.warpInTimer > 0) z.warpInTimer = Math.max(0, z.warpInTimer - dt);
  if (!tracker && z.stallTimer > 0) z.stallTimer = Math.max(0, z.stallTimer - dt);
  if (z.chillTimer > 0) {
    if (!tracker) z.chillTimer = Math.max(0, z.chillTimer - dt);
    const zm = getZombieMeta(sim, z);
    if (z.isProspector || (zm && hasExact(zm.classChain, "ZombieProspector"))) {
      if (typeof z.onConditionApplied === "function") z.onConditionApplied(sim, 0, z.chillTimer);
      else z.dynamiteOut = true;
    }
  }
  if (!tracker && z.butterTimer > 0) z.butterTimer = Math.max(0, z.butterTimer - dt);
  if (z.stunTimer > 0) {
    if (!z._wasRigStunned) z._stunElapsed = 0;
    else z._stunElapsed = (z._stunElapsed || 0) + dt;
    z._wasRigStunned = true;
    if (!tracker) z.stunTimer = Math.max(0, z.stunTimer - dt);
  }
  if (z._wasRigStunned && !(z.stunTimer > 0)) {
    z._wasRigStunned = false;
    z._stunElapsed = 0;
    if (z.hp > 0 && !z.bleedingOut && (z.freezeTimer || 0) <= 0) {
      const stEndPam = sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : (z.assetId || z.id));
      const stEndRig = globalThis.SolsticeAnimRig;
      if (stEndPam && stEndRig && stEndRig.hasClip && stEndRig.hasClip(stEndPam, "stun_end")) {
        z._gsActive = false;
        z.smashClip = "stun_end";
        z.smashClipOffset = 0;
        z.smashTimer = stEndRig.getClipDuration(stEndPam, "stun_end", 38.0 / 30.0);
        z.smashElapsed = 0;
      }
    }
  }
  // ZombieMech::vfunc_29 (0xb47498), ZombieMech::vfunc_205 (0xb4db80) & ZombieMech::vfunc_206 (0xb4dbe8): NumDamageStates sync & post-stun_end SoundOnActivate
  const isZombieMechTick = Boolean(Array.isArray(z.classChain) && z.classChain.includes("ZombieMech"));
  const mechInStunEnd = isZombieMechTick && z.smashClip === "stun_end" && (z.smashTimer || 0) > 0;
  if (isZombieMechTick) {
    // No second EMPea fuse here: PlantEMPea detonates from its own instantFuse in the plant update
    // (PlantEMPea::vfunc_86 0xe4c568), and no plant of the mod uses PlantEMPea. The mod's "empea" type is a
    // Kiwibeast (PLANTTYPES.json empea: PlantFramework PlantKiwiBeast, Properties KiwibeastZenDefault).
    z._stunEndRem = mechInStunEnd ? z.smashTimer : 0;
    z._mechCapabilityFlags = typeof z.isHoldingJuggleProjectiles === "function" ? z.isHoldingJuggleProjectiles() : 0x40000;
    z._mechGroundedShadow = typeof z.isGroundedForShadow === "function" ? Boolean(z.isGroundedForShadow()) : false;
    if (!z.impType && typeof z.getSpawnedImpType === "function") {
      const mechImp = z.getSpawnedImpType();
      if (mechImp) z.impType = String(mechImp);
    }
    if (z.classChain[0] === "ZombieMech" && typeof z.updateObject === "function") {
      z.updateObject(sim, dt);
    } else if (!z.isProtector) {
      const numDmgStates = Math.max(0, Math.trunc(Number(z.numDamageStates ?? (z.extraProps && z.extraProps.NumDamageStates) ?? 0)));
      if (numDmgStates > 0) {
        const maxHpInt = Math.max(numDmgStates + 1, Math.trunc(Number(z.maxHp || 1000)));
        const bandStep = Math.max(1, Math.trunc(maxHpInt / (numDmgStates + 1)));
        const curHpInt = Math.max(0, Math.trunc(Number(z.hp ?? maxHpInt)));
        const nextStage = Math.max(0, Math.min(numDmgStates, numDmgStates - Math.trunc(curHpInt / bandStep)));
        if (nextStage !== z.m_damageState) {
          z.m_damageState = nextStage;
          z.damageStage = nextStage;
        }
      }
      if (z.m_stunDamageEffect) {
        const visRowM = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
        z.m_stunDamageEffect.x = z.x;
        z.m_stunDamageEffect.y = LAWN_Y + (visRowM + 0.82) * CELL_H - 25.0 * (CELL_H / 76.0);
      }
    }
  }
  if (z._empDeactivated && !(z.stunTimer > 0) && !mechInStunEnd) {
    z._empDeactivated = false;
    if (z.m_stunDamageEffect) {
      z.m_stunDamageEffect.done = true;
      const fxIdx = Array.isArray(sim.splats) ? sim.splats.indexOf(z.m_stunDamageEffect) : -1;
      if (fxIdx !== -1) sim.splats.splice(fxIdx, 1);
      z.m_stunDamageEffect = null;
    }
    if (z.soundOnActivate && z.hp > 0 && !z.bleedingOut && typeof sim._playSfx === "function") {
      sim._playSfx(z.soundOnActivate, (z.x - LAWN_X) / CELL_W);
    }
  }
  // Disco / Football mechs inherit ZombieMech::vfunc_204..206 but are not ticked through updateObject above, so run
  // their EMP stun state here (16 = ZS_MECH_EMPeachStun); leaving it posts SoundOnActivate (vfunc_206)
  if (isZombieMechTick && z._mechStateId === 16 && z.classChain[0] !== "ZombieMech" &&
      typeof z.updateStateMechEMPeachStun === "function") {
    z.updateStateMechEMPeachStun(sim, dt);
  }
  if (!tracker) {
    if (z.sunFxTimer > 0) z.sunFxTimer = Math.max(0, z.sunFxTimer - dt);
    if (z.headStunFxTimer > 0) z.headStunFxTimer = Math.max(0, z.headStunFxTimer - dt);
    if (z.stallFxTimer > 0) z.stallFxTimer = Math.max(0, z.stallFxTimer - dt);
    if (z.freezeTimer > 0) z.freezeTimer = Math.max(0, z.freezeTimer - dt);
    if (z.iceBlockTimer > 0) {
      z.iceBlockTimer = Math.max(0, z.iceBlockTimer - dt);
      if (z.iceBlockTimer <= 0) z.iceBlockCondId = 0;
    }
    if (z.sapTimer > 0) z.sapTimer = Math.max(0, z.sapTimer - dt);
    if (z.poisonTimer > 0) z.poisonTimer = Math.max(0, z.poisonTimer - dt);
  }
  if (!tracker && z.contagionPoisonTimer > 0) z.contagionPoisonTimer = Math.max(0,z.contagionPoisonTimer-dt);
  if (!tracker && typeof z.shrinkTimer === "number" && z.shrinkTimer > 0 && z.shrinkTimer < 900000) {
    z.shrinkTimer = Math.max(0, z.shrinkTimer - dt);
    if (z.shrinkTimer <= 0) {
      // sub_c4bc48: expiry of condition 43 enters permanent condition 44.
      // Legacy visual timers must not restore size at the end of shrinking.
      const names = sim._h3_ensureZombieEngineIndex().condValueToName;
      if (sim._r4_hasZombieConditionEnum(z, 43)) {
        sim._h3_writeActiveCondValue(z.activeConditions, names.get(43), 0);
        sim._applyZombieCondition(z, 44, Infinity);
      } else {
        z.shrunk = false;
        z.shrunkDamageMult = 1.0;
      }
    }
  }
  if (!tracker && z.hotDateAttractedTimer > 0) z.hotDateAttractedTimer = Math.max(0, z.hotDateAttractedTimer - dt);
  if (!tracker && z.terrifiedTimer > 0) z.terrifiedTimer = Math.max(0, z.terrifiedTimer - dt);
  if (z.shrinkFxTimer > 0) z.shrinkFxTimer = Math.max(0, z.shrinkFxTimer - dt);
  if (!tracker && z.hauntedTimer > 0) z.hauntedTimer = Math.max(0, z.hauntedTimer - dt);
  if ((z.gumHp || 0) <= 0 && (z.gumTimer || 0) > 0) z.gumTimer = 0;
  else if ((z.gumHp || 0) > 0 && !(z.maxGumHp > 0)) z.maxGumHp = z.gumHp;

  if (tracker) { stepNativeConditionDamageAndContagion(sim,z,dt,tracker); return; }
  if (z.speedCondTimers && Object(z.speedCondTimers) === z.speedCondTimers) {
    for (const [sk, sv] of Object.entries(z.speedCondTimers)) {
      if (typeof sv === "number" && sv > 0 && sv < 9000) {
        const nextV = Math.max(0, sv - dt);
        if (nextV <= 0) delete z.speedCondTimers[sk];
        else z.speedCondTimers[sk] = nextV;
      }
    }
  }

  if (z.activeConditions) {
    if (z.activeConditions instanceof Map) {
      for (const [ak, av] of z.activeConditions.entries()) {
        if (typeof av === "number") {
          const nv = Math.max(0, av - dt);
          if (nv <= 0) z.activeConditions.delete(ak);
          else z.activeConditions.set(ak, nv);
        } else if (av && Object(av) === av) {
          const tField = typeof av.timer === "number" ? "timer" : typeof av.rem === "number" ? "rem" : typeof av.remaining === "number" ? "remaining" : typeof av.duration === "number" ? "duration" : null;
          if (tField) {
            av[tField] = Math.max(0, av[tField] - dt);
            if (av[tField] <= 0) z.activeConditions.delete(ak);
          }
        }
      }
    } else if (Array.isArray(z.activeConditions)) {
      for (let ai = z.activeConditions.length - 1; ai >= 0; ai--) {
        const item = z.activeConditions[ai];
        if (!item || Object(item) !== item) continue;
        const tField = typeof item.timer === "number" ? "timer" : typeof item.rem === "number" ? "rem" : typeof item.remaining === "number" ? "remaining" : typeof item.duration === "number" ? "duration" : null;
        if (tField) {
          item[tField] = Math.max(0, item[tField] - dt);
          if (item[tField] <= 0) z.activeConditions.splice(ai, 1);
        }
      }
    } else if (Object(z.activeConditions) === z.activeConditions) {
      for (const [ak, av] of Object.entries(z.activeConditions)) {
        if (typeof av === "number") {
          const nv = Math.max(0, av - dt);
          if (nv <= 0) delete z.activeConditions[ak];
          else z.activeConditions[ak] = nv;
        } else if (av && Object(av) === av) {
          const tField = typeof av.timer === "number" ? "timer" : typeof av.rem === "number" ? "rem" : typeof av.remaining === "number" ? "remaining" : typeof av.duration === "number" ? "duration" : null;
          if (tField) {
            av[tField] = Math.max(0, av[tField] - dt);
            if (av[tField] <= 0) delete z.activeConditions[ak];
          }
        }
      }
    }
  }
  stepNativeConditionDamageAndContagion(sim,z,dt,null);
}

export function petrifyZombiesInArea(sim, pr, centerX, centerGroundY, primaryZ, caches) {
  const { BOARD_TO_PX, CELL_H, LAWN_Y, PLANT_CELL_Y } = syncSharedViewport();
  const fields = (pr && pr.projFields) || {};
  const statueType = String(fields.PetrifiedZombieType || "");
  if (!statueType) return 0;
  const exclSpec = fields.CannotBePetrified || null;
  const hpMult = Math.max(0.1, Number(fields.PetrifiedHealthMultiplier ?? 2.0));
  const area = fields.PetrificationArea || { mX: -120, mY: -120, mWidth: 240, mHeight: 240 };
  const bpxY = CELL_H / 76.0;
  const minX = centerX + Number(area.mX ?? -120) * BOARD_TO_PX;
  const maxX = minX + Math.max(20, Number(area.mWidth ?? 240)) * BOARD_TO_PX;
  const minY = centerGroundY + Number(area.mY ?? -120) * bpxY;
  const maxY = minY + Math.max(20, Number(area.mHeight ?? 240)) * bpxY;
  const mask = parseCollisionMask(sim, pr.collisionFlags, Boolean(pr._hasExplicitCFlags));
  let converted = 0;

  for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
    const oz = sim.zombies[zi];
    if (!oz || oz.hp <= 0 || oz.hypnotized || oz.bleedingOut || oz.mowedDown || oz.isUnderDancerPiano) continue;
    const isFly = Boolean(oz.flying || oz.isSpawnedFlying);
    if (isFly && !mask.allowFlyingZ) continue;
    if (!isFly && !mask.allowGroundZ) continue;
    const ozVisRow = typeof oz.visualRow === "number" ? oz.visualRow : oz.row;
    const ozGroundY = LAWN_Y + (ozVisRow + PLANT_CELL_Y) * CELL_H;
    const inArea = (oz === primaryZ) || (oz.x >= minX && oz.x <= maxX && ozGroundY >= minY && ozGroundY <= maxY);
    if (!inArea) continue;

    const zm = getZombieMeta(sim, oz);
    const zChain = (zm && zm.classChain) || oz.classChain || [];
    if (exclSpec && evalRestrictionSet(sim, exclSpec, [oz.id, oz.typeName], zChain)) {
      continue;
    }
    const zx = oz.x;
    const zr = oz.row;
    const prevTotalHp = Math.max(10, (oz.hp || 0) + (oz.armorHp || 0));
    sim.zombies.splice(zi, 1);
    const spawnedStatue = sim.spawnZombie(statueType, zr, zx, false);
    if (spawnedStatue) {
      if (spawnedStatue.isStatue) {
        const scaledHp = Math.max(spawnedStatue.maxHp || 100, prevTotalHp * hpMult);
        spawnedStatue.hp = scaledHp;
        spawnedStatue.maxHp = scaledHp;
      }
      converted++;
    }
  }
  return converted;
}

export function completeSporeshroomZombieConversion(sim, dz) {
  const { CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  if (!dz || !dz.sporeSpec) return false;
  const spec = dz.sporeSpec;
  const bpxY = CELL_H / 76.0;
  const footY = LAWN_Y + (dz.row + ZOMBIE_CELL_Y) * CELL_H;
  const rigApi = globalThis.SolsticeAnimRig;
  // Stage 2 - Zombie::sub_c53a48 (0xc53a48..0xc53c20):
  // Effect_PopAnim("POPANIM_EFFECTS_MOWER_SPAWN") at zombie m_position, scale 0.8f, sub_12325f8 centered=1, Color::FromPreset(7) #a020f0
  const mowerSmokePam = sim._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
  if (mowerSmokePam) {
    sim._isPamAtlasReady(mowerSmokePam);
  }
  const mowerSmokeDur = (rigApi && mowerSmokePam && rigApi.getClipDuration)
    ? rigApi.getClipDuration(mowerSmokePam, "animation", 1.50)
    : 1.50;
  if (Number.isFinite(dz.x) && Number.isFinite(footY)) {
    sim.splats.push({
      pam: "POPANIM_EFFECTS_MOWER_SPAWN",
      clip: "animation",
      x: dz.x,
      y: footY,
      scale: 0.8,
      tint: "#a020f0",
      elapsed: 0,
      dur: mowerSmokeDur,
      waitAtlasReady: true,
    });
  }
  // Stage 3 - SporeshroomSubsystem::sub_e3fb38 (0xe3fb64 sub_10b035c -> 0xe3fc70 CanPlantAt -> 0x9bb46c + libSnowie planting hook -> 0xe3fddc)
  const rawCol = Math.floor((dz.x - LAWN_X) / CELL_W);
  const rawRow = Math.round(typeof dz.row === "number" ? dz.row : spec.row);
  if (rawCol < 0 || rawCol >= COLS || rawRow < 0 || rawRow >= ROWS) {
    return false;
  }
  const sc = rawCol;
  const sr = rawRow;
  const sTier = spec.spawnTier || 1;
  // PlantSporeshroom conversion (0xe3fb38 -> 0xe3fc9c): suppress seed-packet dirt puff and play "grow" (0xe3fddc)
  const prevSuppressFx = Boolean(sim._suppressNextPlantingFx);
  sim._suppressNextPlantingFx = true;
  let okSpawn = false;
  try {
    okSpawn = Boolean(sim.spawnPlant(spec.spawnId, sc, sr, sTier, false, false, true, false, false));
  } finally {
    sim._suppressNextPlantingFx = prevSuppressFx;
  }
  if (okSpawn) {
    const spLow = String(spec.spawnId || "").toLowerCase();
    const grown = sim.plants.find((lp) => lp && lp.col === sc && lp.row === sr && String(lp.id || "").toLowerCase() === spLow);
    if (grown) {
      const pamSp = sim._getPam("plant", grown.id);
      const growDur = (rigApi && pamSp && rigApi.getClipDuration) ? rigApi.getClipDuration(pamSp, "grow", 0.75) : 0.75;
      grown._pamBlend = null;
      grown.spawnAnimClip = "grow";
      grown.spawnAnimElapsed = 0;
      grown.spawnAnimTimer = growDur;
      if (grown.m_framework && typeof grown.m_framework.syncPlantAnimRigClips === "function") {
        const boardSelf = sim;
        let spGrowRem = growDur;
        Object.defineProperty(grown, "spawnAnimTimer", {
          configurable: true,
          enumerable: true,
          get() { return spGrowRem; },
          set(v) {
            const prev = spGrowRem;
            spGrowRem = Number(v || 0);
            if (prev > 0 && spGrowRem <= 0 && grown.spawnAnimClip === "grow" && grown.m_framework && typeof grown.m_framework.syncPlantAnimRigClips === "function") {
              // PlantSporeshroom::vfunc_96 (0xe41ee8): transition sprouted Sporeshroom from "grow" to idle
              grown.m_framework.syncPlantAnimRigClips("grow", boardSelf);
            }
          },
        });
      }
    }
  }
  return okSpawn;
}

export function trySpawnSporeshroomFromKill(sim, pr, z) {
  const { CELL_W, COLS, LAWN_X, ROWS } = syncSharedViewport();
  if (!pr || !z || z.hp > 0 || z.hypnotized || z._sporeshroomSpawnedOnce) return false;
  const baseFlags = pr.damageFlags || [];
  const isSporeShot = Boolean(
    pr._sporeshroomSpawnId ||
    pr.projClassName === "SporeshroomProjectile" ||
    hasCI(baseFlags, "death_spawn_sporeshroom")
  );
  if (!isSporeShot) return false;
  const spawnId = pr._sporeshroomSpawnId || (pr.ownerPlant && pr.ownerPlant.id) || "";
  if (!spawnId || !sim.plantMap || !sim.plantMap.has(String(spawnId).toLowerCase())) return false;
  const zm = getZombieMeta(sim, z);
  const zChain = (zm && zm.classChain) || z.classChain || [];
  if (z.isZombossMech || z.isGeneralActor || hasExact(zChain, "ZombieMech")) return false;
  const dupSpec = pr._sporeshroomDuplicatable || (pr.ownerPlant && getPlantTierProps(sim, pr.ownerPlant).DuplicatableZombies) || null;
  if (dupSpec && !evalRestrictionSet(sim, dupSpec, [z.id, z.typeName], zChain)) {
    return false;
  }
  z._sporeshroomSpawnedOnce = true;
  // SporeshroomProjectile::vfunc_35 (0xe40398): clear bleed-out walk flag so zombie enters shrink death state (0xc48678 -> 0xc53778)
  z.bleedingOut = false;
  z.bleedTimer = 0;
  const sc = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
  const sr = clamp(Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row), 0, ROWS - 1);
  const sTier = pr._sporeshroomSpawnTier || (pr.ownerPlant && pr.ownerPlant.tier) || pr.tier || 1;
  const zProps = (zm && zm.props) || {};
  const shrinkDur = Number(zProps.SporeShrinkDuration ?? 0.50);
  sim._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
  sim._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
  if (zProps.ExplodesWhenMowed) {
    return completeSporeshroomZombieConversion(sim, {
      x: z.x,
      row: sr,
      flying: z.flying,
      isSpawnedFlying: z.isSpawnedFlying,
      sporeSpec: { spawnId, spawnTier: sTier, col: sc, row: sr },
    });
  }
  z._sporeShrinkSpec = {
    spawnId,
    spawnTier: sTier,
    col: sc,
    row: sr,
    dur: shrinkDur > 0.001 ? shrinkDur : 0.50,
  };
  return true;
}

export function armStickybombEffect(sim, pr, targetZombie, landX, landRow) {
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y, PLANT_CELL_Y, ZOMBIE_CELL_Y } = syncSharedViewport();
  const ownerPlant = pr && pr.ownerPlant;
  const ownerProps = ownerPlant ? getPlantTierProps(sim, ownerPlant) : {};
  const pcatRice = (ownerPlant && sim.plantMap) ? sim.plantMap.get(String(ownerPlant.id || "").toLowerCase()) : null;
  const profRice = (pcatRice && typeof sim._h2_resolvePlantTierProfile === "function")
    ? sim._h2_resolvePlantTierProfile(pcatRice, ownerPlant.tier || 1)
    : null;
  const sStats = (profRice && profRice.suffixStats) || {};
  const isPfBomb = Boolean((pr && pr.isPfShot) || (ownerPlant && (ownerPlant.pfTimer || 0) > 0));
  const riceDmg = Math.max(
    1,
    Number(
      (isPfBomb
        ? (sStats.PlantfoodCreatedBombBaseDamage ?? ownerProps.PlantfoodCreatedBombBaseDamage)
        : (sStats.CreatedBombBaseDamage ?? ownerProps.CreatedBombBaseDamage)) ?? 20
    )
  ) * Math.max(1.0, Number((ownerPlant && ownerPlant._mintDmgMult) || 1.0));
  const riceTimer = Math.max(
    0.05,
    Number(
      (isPfBomb
        ? (sStats.PlantfoodCreatedBombTimer ?? ownerProps.PlantfoodCreatedBombTimer)
        : (sStats.CreatedBombTimer ?? ownerProps.CreatedBombTimer)) ?? 3.0
    )
  );
  const riceRad = Math.max(
    0.5,
    Number(
      (isPfBomb
        ? (sStats.PlantfoodCreatedBombExplodeRadius ?? ownerProps.PlantfoodCreatedBombExplodeRadius)
        : (sStats.CreatedBombExplodeRadius ?? ownerProps.CreatedBombExplodeRadius)) ?? 1.5
    )
  );
  const propMult = Math.max(
    0,
    Number(
      (isPfBomb
        ? (sStats.PlantfoodCreatedBombPropagationMultiplier ?? ownerProps.PlantfoodCreatedBombPropagationMultiplier)
        : (sStats.CreatedBombPropagationMultiplier ?? ownerProps.CreatedBombPropagationMultiplier)) ?? 0.15
    )
  );

  sim._getPam("popanim", "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION");
  const attachY = LAWN_Y + (landRow + ZOMBIE_CELL_Y) * CELL_H - (targetZombie ? 38 : 14);
  sim.splats.push({
    pam: "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION",
    clip: "animation",
    x: landX,
    y: attachY,
    scale: 1.0,
    elapsed: 0,
    dur: 16.0 / 30.0,
  });

  const detonateArea = (bx, br, baseTotalDmg, radTiles, propBonus, directZombie, dmgScale) => {
    const effScale = dmgScale > 0 ? dmgScale : 1.0;
    const finalDmg = baseTotalDmg * effScale;
    const rowLim = radTiles >= 2.5 ? 2 : (radTiles >= 1.0 ? 1 : 0);
    const radPx = radTiles * CELL_W;
    sim.splats.push({
      pam: "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION",
      clip: "animation5",
      x: bx,
      y: LAWN_Y + (br + ZOMBIE_CELL_Y) * CELL_H - 36,
      scale: radTiles >= 2.5 ? 1.55 : 1.0,
      elapsed: 0,
      dur: 28.0 / 30.0,
    });
    const chainZombies = [];
    const liveDirect = Boolean(directZombie && directZombie.hp > 0 && !directZombie._thymeWarp && hasExact(sim.zombies, directZombie));
    for (let zi2 = sim.zombies.length - 1; zi2 >= 0; zi2--) {
      const oz = sim.zombies[zi2];
      if (!oz || oz._thymeWarp || oz.hypnotized || oz.bleedingOut || oz.mowedDown || oz.isUnderDancerPiano || oz.hp <= 0) continue;
      const ozRow = Math.round(typeof oz.visualRow === "number" ? oz.visualRow : oz.row);
      if ((oz === directZombie && liveDirect) || (Math.abs(ozRow - br) <= rowLim && Math.abs(oz.x - bx) <= radPx)) {
        sim._damageZombie(oz, finalDmg, true, [], false, { damageFlags: ["catapult", "bypass_shield"] });
        if (oz !== directZombie && Array.isArray(oz._stickyBombs) && oz._stickyBombs.some((sb) => sb && !sb.detonated)) {
          chainZombies.push(oz);
        }
      }
    }
    for (let gi2 = sim.gridItems.length - 1; gi2 >= 0; gi2--) {
      const g = sim.gridItems[gi2];
      if (!g || !g.destructible || g.hp <= 0) continue;
      const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
      if (Math.abs(g.row - br) <= rowLim && Math.abs(gx - bx) <= radPx) {
        g.hp -= finalDmg;
        if (g.hp <= 0) {
          destroyGridItemWithEffects(sim, gi2, false);
        }
      }
    }
    const nextScale = effScale * (1.0 + propBonus);
    for (let ci = 0; ci < chainZombies.length; ci++) {
      const cz = chainZombies[ci];
      if (!Array.isArray(cz._stickyBombs)) continue;
      for (let sbi = 0; sbi < cz._stickyBombs.length; sbi++) {
        const sb = cz._stickyBombs[sbi];
        if (sb && !sb.detonated && typeof sb.detonateNow === "function") {
          sb.detonateNow(nextScale);
        }
      }
    }
  };

  if (targetZombie) {
    if (!targetZombie.isZomboss && !targetZombie.isZombossMech && typeof sim._applyZombieCondition === "function") {
      const stickyCondName = typeof sim._h2_condName === "function" ? (sim._h2_condName(61) || "stickybombed") : "stickybombed";
      sim._applyZombieCondition(targetZombie, stickyCondName, riceTimer);
    }
    if (!Array.isArray(targetZombie._stickyBombs)) targetZombie._stickyBombs = [];
    const activeBomb = targetZombie._stickyBombs.find((b) => b && !b.detonated && (b.stacks || 1) < 3);
    if (activeBomb) {
      activeBomb.stacks = (activeBomb.stacks || 1) + 1;
      activeBomb.totalDmg += riceDmg;
      activeBomb.rad = Math.max(activeBomb.rad || 1.5, riceRad);
      activeBomb.propMult = Math.max(activeBomb.propMult || 0, propMult);
    } else if (targetZombie._stickyBombs.filter((b) => b && !b.detonated).length < 3) {
      const targetRef = targetZombie;
      const bombRec = { stacks: 1, totalDmg: riceDmg, rad: riceRad, propMult, detonated: false, pendingObj: null, detonateNow: null };
      const runDetonate = (dmgScale = 1.0) => {
        if (bombRec.detonated) return;
        bombRec.detonated = true;
        if (bombRec.pendingObj) bombRec.pendingObj.rem = -1;
        const bx = (targetRef && typeof targetRef.x === "number") ? targetRef.x : landX;
        const br = (targetRef && typeof targetRef.row === "number") ? Math.round(targetRef.visualRow ?? targetRef.row) : landRow;
        detonateArea(bx, br, bombRec.totalDmg, bombRec.rad, bombRec.propMult, targetRef, dmgScale);
      };
      bombRec.detonateNow = runDetonate;
      const pendingObj = { rem: riceTimer, fn: () => runDetonate(1.0) };
      bombRec.pendingObj = pendingObj;
      targetZombie._stickyBombs.push(bombRec);
      sim.pendingAmbushActions.push(pendingObj);
    }
  } else {
    const groundSplat = {
      pam: "POPANIM_EFFECTS_STICKYBOMB_EXPLOSION",
      clip: "animation2",
      loop: true,
      x: landX,
      y: LAWN_Y + (landRow + PLANT_CELL_Y) * CELL_H - 10,
      scale: 0.95,
      elapsed: 0,
      dur: riceTimer,
    };
    sim.splats.push(groundSplat);
    let groundDetonated = false;
    sim.pendingAmbushActions.push({
      rem: riceTimer,
      fn: () => {
        if (groundDetonated) return;
        groundDetonated = true;
        groundSplat.elapsed = groundSplat.dur + 1;
        detonateArea(landX, landRow, riceDmg, riceRad, propMult, null, 1.0);
      },
    });
  }
}
