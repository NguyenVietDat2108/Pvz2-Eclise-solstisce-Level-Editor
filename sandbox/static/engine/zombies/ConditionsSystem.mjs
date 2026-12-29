import {nativeGridRegistryOrder} from "../gridItems/NativeGridRegistry.mjs";
import {offLawnGridRect,damageOffLawnGridEntry} from "../board/OffLawnObjective.mjs";
import { nativeClipName,nativeRigStopSeconds } from "../anim/NativeRigVariants.mjs";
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
import { chiliFamilyResistance } from "../plants/PlantChilibean.mjs";
import { destroyGridItemWithEffects,damageGridItem } from "../gridItems/GridItemSystem.mjs";
import { nativeFloatRange } from "../core/NativeRandom.mjs";
import { gridToBoardY } from "../core/BoardCoordinates.mjs";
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

export function stepChiliBeanFlatulence(sim, z) {
  const cf = z._chiliFlatulence;
  if (!cf) { z.chiliPoisonTimer=0; return; }
  const elapsed = cf.elapsed = Math.fround(Math.fround(sim.time || 0) - cf.startAt);
  const finish = () => { z._chiliFlatulence=null; z.chiliPoisonTimer=0; z._chiliChoking=false; };
  const state=z.cppState?.() ?? z.m_cppState;
  if (z.hp<=0 || [3,4,5,6,7,8,14].includes(state) || z.cppHasCondition?.(57)) {
    finish(); return;
  }
  const tags = sim.plantMap?.get("chilibean")?.families ?? cf.sourcePlant?.families ?? [];
  const piercing = Number(sim._chiliSubSystemPiercing ?? 0);
  const resist = key => chiliFamilyResistance(z,tags,piercing,key);
  // Native PlantChilibeanSubSystem::Update 0x9b2f84: strict elapsed comparisons.
  if (cf.state===0) {
    z.chiliPoisonTimer=Math.max(.001,2-elapsed);
    if (!(elapsed>2)) return;
    cf.state=1; z._chiliChoking=false;
    z.cppSetState?.(0);
    sim._playSfx?.("Play_ChiliBean_Fart");
    const {BOARD_TO_PX,CELL_W,CELL_H,COLS,LAWN_X,LAWN_Y,ZOMBIE_CELL_Y}=syncSharedViewport();
    const reverse = Number(z.m_facing ?? (z.hypnotized || z.walkingRight ? 1 : 0))!==0;
    const col = Math.floor((z.x-LAWN_X)/CELL_W), left = reverse ? 0 : col, right=reverse ? col : col+COLS;
    const pamName="POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK";
    const pam=sim._getPam?.("popanim",pamName);
    const dur=globalThis.SolsticeAnimRig?.getClipDuration?.(pam,"animation",0) ?? 0;
    if (dur>0) sim.splats.push({pam:pamName,clip:"animation",x:z.x+(reverse?78:-78)*BOARD_TO_PX,
      y:LAWN_Y+(z.row+ZOMBIE_CELL_Y)*CELL_H-(125+Number(z.zHeightBoard||0))*CELL_H/76,
      scale:1,flipX:reverse?-1:1,elapsed:0,dur,_fixedDuration:true});
    let stun=cf.stunDuration;
    for (const other of sim.zombies) {
      if (other===z||other.hp<=0||!((other.cppTeamFlags?.() ?? (other.hypnotized?1:2))&2)) continue;
      if (String(other.typeName||other.id).toLowerCase()==="treasureyeti"||
          other.isMech||other.isZomboss||other.classChain?.some(c=>c==="ZombieMech"||c==="ZombieZombossMech")||
          [31,34,60].some(c=>other.cppHasCondition?.(c))) continue;
      const c=Math.floor((other.x-LAWN_X)/CELL_W), r=Number(other.row);
      const ext=other.getGridExtents?.() ?? {mX:1,mY:1};
      if (!(c<right && c+ext.mX>left && r<z.row+1 && r+ext.mY>z.row)) continue;
      // 0x9b3af4: family condition scaling belongs to the eater, and
      // mutates the same duration before the next target in board order.
      stun=Math.fround(stun*resist("ConditionResistance"));
      if (stun>0) sim._applyZombieCondition(other,2,stun,{stunGasFx:true});
    }
    return;
  }
  if (!(elapsed>2.5) || ((Number(z._cppFlags170||0)>>>12)&1)) return;
  finish();
  if (resist("DamageResistance")<1 || resist("ConditionResistance")<1) {
    // 0x9b32e4 reads the record's +0x1c piercing float, NOT +0x20 authored damage.
    z.cppSetState?.(1);
    sim._damageZombie(z,cf.masteryPiercing,false,[],false,{sourceTags:tags,damageFlags:[]});
  } else {
    sim._damageZombie(z,z.hp,false,[],false,{damageFlags:["fatal"],attacker:sim.plants?.includes(cf.sourcePlant)?cf.sourcePlant:null});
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

// StickybombBomb fcbb78: first creates ONE named "bomb" component
// playing animation, then 1230928/1230b0c schedules the stack loop at
// FLT_MAX; a subsequent accepted stack invokes 661c00 mode2 with the
// new animation3/animation4. Neither starts on the global canvas clock.
export function nativeStickybombVisualPose(bomb,pam,now){
  if(!bomb?.nativeBomb||bomb.detonated||!pam?.clips)return null;
  const age=Math.max(0,Number(now)-Number(bomb.createdAt));
  const loop="animation"+(Math.min(3,Math.max(1,bomb.stacks))+1);
  if(bomb.visualChangedAt!==undefined){
    const clip=nativeClipName(pam,loop);
    return clip?{clip,t:Math.max(0,Number(now)-bomb.visualChangedAt),forceLoop:true}:null;
  }
  const start=nativeClipName(pam,"animation");
  const dur=nativeRigStopSeconds(pam,start);
  if(start&&(dur===null||age<dur))return{clip:start,t:age,forceOneShot:true};
  const clip=nativeClipName(pam,loop);
  return clip?{clip,t:Math.max(0,age-(dur??0)),forceLoop:true}:null;
}

// Raw AttachedBoardEntityNode v3 0x6613d8 adds the native XYZ
// directly, unaffected by actor mirroring/visual scale. AttachedEffect
// v3 661eec -> ac4898 projects its own offset as (x,y-z).
export function nativeStickybombPositions(board,z){
  const f=Math.fround;
  const owner={x:f(Number(z.posX??board._screenToBoardX(z.x))),y:f(Number(z.posY??z.boardY??gridToBoardY(z.visualRow??z.row))),z:f(Number(z.posZ??z.zHeightBoard??0))};
  const actor={x:f(owner.x-10),y:owner.y,z:f(owner.z+20)};
  // Effect_PopAnim v9 1231ed0 sets normalized anchor(0,0),
  // scale(1,1), rotation=0, translation=0, identity transform.
  const component={x:f(actor.x+20),y:f(f(actor.y-actor.z)-10)};
  const explosion={x:f(actor.x-80),y:f(f(actor.y-100)-actor.z)};
  return {owner,actor,component,explosion};
}
export function nativeStickybombResisted(board,z,tags,piercing){
  // fcd0a4 passes named event "Stickybomb Bomb" to c46588.
  // The latter rejects whenever either product is <1 after adding
  // mastery piercing; this is stricter than a zero-immunity threshold.
  const f=Math.fround,matching=z.cppMatchingFamilyResistances?.(tags);
  let rs=matching;
  if(!Array.isArray(rs)){
    let all=z.familyResistances;
    if(!Array.isArray(all)){
      const table=board.state?.zombieFamilyResistances??{},type=String(z.typeName??z.id??"").toLowerCase();
      all=Object.entries(table).flatMap(([k,v])=>["global",type].includes(k.toLowerCase())&&Array.isArray(v)?v:[]);
    }
    rs=[];
    for(const entry of all)for(const tag of tags)if(String(entry?.FamilyType??"").toLowerCase()===String(tag).toLowerCase())rs.push(entry);
  }
  let damage=1,condition=1;
  for(const r of rs){damage=f(damage*f(Number(r.DamageResistance??1)));condition=f(condition*f(Number(r.ConditionResistance??1)));}
  return f(damage+f(piercing))<1||Math.max(0,Math.min(1,f(condition+f(piercing))))<1;
}

// Native StickybombRiceProjectile::v41 fccfb8 -> fccfe4 only
// attaches to a zombie. StickybombBomb fcbb78 owns one active actor per
// zombie, fcc048 tests now>deadline, and fcc4b8 detonates/propagates.
function armNativeStickybombEffect(sim,pr,z,landX,landRow){
  if(!z)return; // fcd018/fcd034 -> fcd464: ground/grid no attached bomb
  // Projectile constructor fcccdc..fccd20 initializes four floats
  // from 1bf7cc0. Raw/script-created rice without a plant action uses
  // these, never the owner's later Plant Food state or synthetic values.
  const payload=pr.nativeStickybombPayload??{timer:5,radius:1,damage:100,propagation:Math.fround(.1)},f=Math.fround;
  const tags=Array.from(pr.sourceTags??pr.plantFamilies??pr.ownerPlant?.families??[]);
  const piercing=Number(pr.resistancePiercing??pr.resistancePiercingOverride??pr.ownerPlant?.masteryResistancePiercing??0);
  if(nativeStickybombResisted(sim,z,tags,piercing))return;
  z._stickyBombs??=[];
  // Exact native attachment map key (c497cc/c49818) and its
  // child AttachedEffectManager component "bomb".
  const active=z._stickyBombs.find(b=>b&&!b.detonated&&b.nativeAttachmentKey==="stickybomb");
  if(active){
    // fcbbb4..fcbc64 adds base damage when stage<=2. No timer/radius
    // or propagation refresh for subsequent stages (fcbecca returns).
    if(active.stacks<3){active.stacks++;active.totalDmg=f(f(active.totalDmg)+f(payload.damage));active.visualChangedAt=f(sim.time);}
    return;
  }
  const mech=Boolean(z.isZombossMech||z.classChain?.includes("ZombieZombossMech"));
  if(!mech)sim._applyZombieCondition?.(z,sim._h2_condName?.(61)||"stickybombed",3.4028234663852886e38);
  const now=f(sim.time),bomb={createdAt:now,sourceTags:tags,resistancePiercing:piercing,nativeAttachmentKey:"stickybomb",nativeComponentName:"bomb",stacks:1,totalDmg:f(payload.damage),rad:f(payload.radius),propMult:f(payload.propagation),propagationStage:0,detonated:false,pendingObj:null,detonateNow:null,nativeBomb:true};
  sim._getPam?.("popanim","POPANIM_EFFECTS_STICKYBOMB_EXPLOSION");
  // Initial animation belongs to the attached bomb component, not a detached world splat.
  function detonate(){
    if(bomb.detonated)return;bomb.detonated=true;
    if(bomb.pendingObj){bomb.pendingObj.nativeDeadline=-1;bomb.pendingObj.rem=-1;}
    const index=z._stickyBombs?.indexOf(bomb)??-1;if(index>=0)z._stickyBombs.splice(index,1);
    // Native damage circle is centred on weak ZOMBIE +18/+1c
    // at fcc548, not the displaced bomb actor or its visual projection.
    // If weak owner was invalidated, the attached actor no longer exists.
    if(!sim.zombies.includes(z))return;
    sim._removeZombieConditionEnum?.(z,61);
    const {owner,explosion}=nativeStickybombPositions(sim,z),{x,y}=owner;
    const radius=f(f(Math.sqrt(bomb.rad))*64);
    // 86fae0 derives an *unclamped* footprint row interval from
    // world centre ± radius. Then 86f5e0 checks nominal grid extents
    // before 86fd90 evaluates signed float32 rectangle-circle overlap.
    const first=Math.floor(f(f(f(y-radius)-160)/76)),last=Math.floor(f(f(f(y+radius)-160)/76));
    const overlaps=(e,r,isZombie=false)=>{
      if(!r||!(radius>=0))return false;
      const height=Math.max(1,Number(e.getGridExtents?.()?.mY??e.zombossRowSpan??e.props?.GridExtents?.mY??1));
      const row=Number(e.row)+(isZombie&&e.isZombossMech?height-1:0);
      if(!(row>=first&&row+1-height<=last))return false;
      const hw=f(r.mWidth*.5),hh=f(r.mHeight*.5);
      const dx=Math.abs(f(f(f(r.mX)+hw)-f(x))),dy=Math.abs(f(f(f(r.mY)+hh)-f(y)));
      if(dx>f(hw+radius)||dy>f(hh+radius))return false;
      if(dx<=hw||dy<=hh)return true;
      const a=f(dx-hw),b=f(dy-hh);
      return f(f(a*a)+f(b*b))<=f(radius*radius);
    };
    // fcc598..fcc5ec: totalDmg + totalDmg*propagationStage*propMult,
    // native flag bit11 ('ash_death'), not fabricated catapult/bypass.
    const damage=f(f(bomb.totalDmg)+f(f(f(bomb.totalDmg)*f(bomb.propagationStage))*f(bomb.propMult)));
    const hitZ=(sim.zombies||[]).filter(o=>o&&(Number(o.cppTeamFlags?.()??(o.hypnotized?1:2))&2)&&overlaps(o,sim._getZombieCollisionRectBoard(o),true));
    const offByItem=new Map((sim.offLawnItems||[]).map(e=>[e.item,e]));
    const hitG=nativeGridRegistryOrder(sim).filter(g=>{
      if(!(Number(g.m_teamFlags??g.teamFlags??2)&2))return false;
      const off=offByItem.get(g);
      return off?off.meta?.destructible&&g.hp>0&&overlaps(g,offLawnGridRect(sim,g)):overlaps(g,g.getCollisionRect?.(sim));
    });
    // 86dc1c bit1 copies Board+4e0 zombie vector and traverses in
    // vector order, followed by bit2 GridItem manager weak-ID iterator
    // at 86de30. No distance/X sorting or equal-key comparator.
    // fcc5e8 stores null attacker, copied family vector at +60
    // and captured resistance piercing at +78.
    const src={attacker:null,sourceTags:bomb.sourceTags,resistancePiercing:bomb.resistancePiercing,damageFlags:["ash_death"],explosion:true};
    for(const o of hitZ){
      sim._damageZombie(o,damage,false,[],false,src);
      const other=o===z?null:o._stickyBombs?.find(b=>b&&b!==bomb&&!b.detonated&&b.nativeAttachmentKey==="stickybomb");
      if(!other||!other.nativeBomb)continue;
      // fcc898 draws U(.18,.22) from gameplay RNG once per other bomb.
      // fcc8ec shortens current deadline, fcc940 increments chain depth
      // to min(parent stage+1,5), never immediate recursive explosion.
      const delay=nativeFloatRange(sim,.18,.22),at=f(f(sim.time)+delay);
      if(other.pendingObj.nativeDeadline>at){other.pendingObj.nativeDeadline=at;other.pendingObj.rem=f(at-f(sim.time));}
      if(other.propagationStage<=bomb.propagationStage)other.propagationStage=Math.min(5,bomb.propagationStage+1);
    }
    for(const g of hitG){
      const off=offByItem.get(g);
      if(off)damageOffLawnGridEntry(sim,off,damage);
      else damageGridItem(sim,g,damage,{source:null,sourceTags:bomb.sourceTags,resistancePiercing:bomb.resistancePiercing,damageFlags:["ash_death"]});
    }
    // fcc1ec..fcc24c spawns a detached Effect_PopAnim at bomb
    // position + (-80,-100,0), playing animation5 mode0. Actual STOP
    // governs lifetime; omitted clip is a missing visual, not gameplay.
    const pam=sim._getPam?.("popanim","POPANIM_EFFECTS_STICKYBOMB_EXPLOSION");
    const clip=nativeClipName(pam,"animation5"),dur=nativeRigStopSeconds(pam,clip);
    if(clip&&dur>0)sim.splats.push({pam:"POPANIM_EFFECTS_STICKYBOMB_EXPLOSION",clip,
      x:sim._boardToScreenX(explosion.x),y:sim._boardToScreenY(explosion.y),scale:1,alpha:1,
      pamAnchor:[0,0],pamAnchorInPamUnits:true,elapsed:0,dur,_fixedDuration:true});
  }
  bomb.detonateNow=detonate;
  const deadline=mech?now:f(now+f(payload.timer));
  const pending={nativeDeadline:deadline,rem:f(deadline-now),strictDeadline:true,nativeWeakZombieOwner:z,fn:detonate};
  bomb.pendingObj=pending;z._stickyBombs.push(bomb);sim.pendingAmbushActions.push(pending);
}

export function armStickybombEffect(sim, pr, targetZombie, landX, landRow) {
  if(!pr)return;
  return armNativeStickybombEffect(sim,pr,targetZombie,landX,landRow);
}
