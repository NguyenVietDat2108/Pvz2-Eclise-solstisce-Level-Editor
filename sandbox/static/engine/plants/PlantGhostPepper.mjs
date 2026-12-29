import {setNativePlantCollisionPassThrough} from "./NativePlantCollisionByte.mjs";
/**
 * PlantGhostPepper.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGhostPepper.
 * RTTI Inheritance: PlantGhostPepper -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243dca8 (121 virtual slots)
 * Bound Solstice Entities: ghostpepper
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const GHOST_FLT_MAX = 3.4028235e+38;

function cppEnsureGhostPepperState(inst) {
  if (!inst || inst._ghostPepperStateReady === true) return;
  inst._ghostPepperStateReady = true;
  inst.m_fwInitialized = false;
  inst.m_firstTickSynced = false;
  inst.m_state = 10;
  inst.m_simTime = 0;
  inst.m_expireTime = GHOST_FLT_MAX;
  inst.m_nextPulseTime = 0;
  inst.m_pfActive = false;
  inst.m_pfElapsed = 0;
  inst.m_pfStartDur = 24.0 / 30.0;
  inst.m_pfOneLoopDur = 30.0 / 30.0;
  inst.m_pfLoopTotalDur = 3.0;
  inst.m_pfEndDur = 33.0 / 30.0;
  inst.m_pfUseAt = 12.0 / 30.0;
  inst.m_pfFiredUse = false;
  inst.m_attackStartActive = false;
  inst.m_attackStartDur = 24.0 / 30.0;
  inst.m_attackStartUseAt = 12.0 / 30.0;
  inst.m_attackStartElapsed = 0;
  inst.m_attackStartFiredUse = false;
  inst.m_fadeDur = 59.0 / 30.0;
  inst.m_fadeExplosionAt = 32.0 / 30.0;
  inst.m_fadeFiredExplosion = false;
  inst.m_visualClip = "";
  inst.m_visualDur = 0;
  inst.m_visualElapsed = 0;
  inst.m_stateElapsed = 0;
  inst.m_fogOverlays = [];
  inst.m_flickerAlpha = 255;
}

function cppResolveGhostPepperContext(inst, boardArg, arg2, arg3) {
  cppEnsureGhostPepperState(inst);
  const plant = (inst && (inst.m_plant || inst.plant)) || null;
  const sim = boardArg || (plant && plant.m_board) || (typeof window !== "undefined" && window.__solsticeProbe ? window.__solsticeProbe.sim : null);
  let prof = (arg2 && typeof arg2 === "object" && arg2.tierProps) ? arg2 : null;
  let explicitProps = null;
  if (arg3 && typeof arg3 === "object") {
    explicitProps = arg3;
  } else if (arg2 && typeof arg2 === "object" && !arg2.tierProps) {
    explicitProps = arg2;
  }
  if (!prof && sim && plant && sim.plantMap && typeof sim._h2_resolvePlantTierProfile === "function") {
    const pcat = sim.plantMap.get(String(plant.id || "").toLowerCase());
    if (pcat) prof = sim._h2_resolvePlantTierProfile(pcat, plant.tier || 1);
  }
  const tierProps = explicitProps || (prof && prof.tierProps) || (sim && plant && typeof sim._h4_getPlantTierProps === "function" ? sim._h4_getPlantTierProps(plant) : {}) || {};
  return { sim, plant, prof, tierProps };
}

function cppGetGhostClipDur(sim, plant, clipName, fallbackSec) {
  const rigApi = (typeof window !== "undefined" && window.SolsticeAnimRig) ? window.SolsticeAnimRig : null;
  const pam = (sim && plant && typeof sim._getPam === "function") ? sim._getPam("plant", plant.id) : null;
  if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppGetGhostClipEventTime(sim, plant, clipName, eventName, fallbackSec) {
  const rigApi = (typeof window !== "undefined" && window.SolsticeAnimRig) ? window.SolsticeAnimRig : null;
  const pam = (sim && plant && typeof sim._getPam === "function") ? sim._getPam("plant", plant.id) : null;
  if (rigApi && pam && typeof rigApi.getClipEventTime === "function") {
    return rigApi.getClipEventTime(pam, clipName, [eventName], fallbackSec);
  }
  return fallbackSec;
}

function cppClearGhostPepperFogOverlays(inst) {
  cppEnsureGhostPepperState(inst);
  if (!inst) return;
  if (Array.isArray(inst.m_fogOverlays) && inst.m_fogOverlays.length > 0) {
    for (let i = 0; i < inst.m_fogOverlays.length; i++) {
      const ov = inst.m_fogOverlays[i];
      if (ov && typeof ov.dur === "number") {
        ov.elapsed = ov.dur + 1.0;
      }
    }
    inst.m_fogOverlays.length = 0;
  }
}

function cppSpawnGhostPepperFogOverlays(inst, sim, plant, isPf) {
  cppEnsureGhostPepperState(inst);
  if (!inst || !sim || !plant) return;
  cppClearGhostPepperFogOverlays(inst);
  if (typeof sim._getPam === "function") {
    sim._getPam("popanim", "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_OVERLAY");
  }
  if (!Array.isArray(sim.splats)) return;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : null;
  const lawnX = shared ? shared.LAWN_X : 457.0;
  const lawnY = shared ? shared.LAWN_Y : 130;
  const cellW = shared ? shared.CELL_W : 80;
  const cellH = shared ? shared.CELL_H : 96;
  const minRow = isPf ? Math.max(0, plant.row - 1) : plant.row;
  const maxRow = isPf ? Math.min(4, plant.row + 1) : plant.row;
  const fxX = plant.worldX ?? (lawnX + (plant.col + 0.5) * cellW);
  for (let r = minRow; r <= maxRow; r++) {
    const ov = {
      pam: "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_OVERLAY",
      clip: "attack_start",
      x: fxX,
      y: lawnY + (r + 0.72) * cellH,
      scale: 1.0,
      elapsed: 0,
      dur: isPf ? 4.2 : 1.5,
    };
    sim.splats.push(ov);
    inst.m_fogOverlays.push(ov);
  }
}

function cppFindGhostPepperTargets(sim, plant, tierProps, actionIndex) {
  if (!sim || !plant || !Array.isArray(sim.zombies)) {
    return { targets: [], aheadCount: 0, behindCount: 0 };
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : null;
  const lawnX = shared ? shared.LAWN_X : 457.0;
  const cellW = shared ? shared.CELL_W : 80;
  const boardToPx = shared ? shared.BOARD_TO_PX : (cellW / 64.0);
  const maxBoardX = lawnX + ((shared ? shared.COLS : 9) * cellW) + 32;
  const footX = plant.worldX ?? (lawnX + (plant.col + 0.5) * cellW);
  const acts = Array.isArray(tierProps.Actions) ? tierProps.Actions : (Array.isArray(plant.actions) ? plant.actions : []);
  const act = acts[actionIndex] || (actionIndex === 1
    ? { Damage: 160, RectTriggerRange: { mX: -85, mY: -115, mWidth: 245, mHeight: 205 } }
    : { Damage: 30, RectTriggerRange: { mX: -600, mY: -50, mWidth: 1200, mHeight: 60 } });
  const rr = act.RectTriggerRange || (actionIndex === 1
    ? { mX: -85, mY: -115, mWidth: 245, mHeight: 205 }
    : { mX: -600, mY: -50, mWidth: 1200, mHeight: 60 });
  const minX = footX + Number(rr.mX ?? (actionIndex === 1 ? -85 : -600)) * boardToPx;
  const maxX = minX + Number(rr.mWidth ?? (actionIndex === 1 ? 245 : 1200)) * boardToPx;
  const rowSpan = Number(rr.mHeight ?? 60) > 110 ? 1 : 0;

  const targets = [];
  let aheadCount = 0;
  let behindCount = 0;
  for (let i = 0; i < sim.zombies.length; i++) {
    const z = sim.zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) {
      continue;
    }
    if (z.x > maxBoardX) continue;
    if (Math.abs(z.row - plant.row) > rowSpan) continue;
    if (z.x < minX - 10 || z.x > maxX + 10) continue;
    targets.push(z);
    if (z.x < footX) behindCount++;
    else aheadCount++;
  }
  return { targets, aheadCount, behindCount };
}

function cppPulseGhostPepperHauntDamage(inst, sim, plant, tierProps, isPf) {
  if (!sim || !plant) return 0;
  const actIdx = isPf ? 1 : 0;
  const { targets, aheadCount, behindCount } = cppFindGhostPepperTargets(sim, plant, tierProps, actIdx);
  if (!isPf && targets.length > 0) {
    plant._meleeFlipX = behindCount > aheadCount ? -1 : 1;
    plant._meleeFlipHoldTimer = 0.75;
  }
  const acts = Array.isArray(tierProps.Actions) ? tierProps.Actions : (Array.isArray(plant.actions) ? plant.actions : []);
  const act = acts[actIdx] || {};
  const dmgVal = Number((act.DamagePF ?? act.Damage) ?? (isPf ? 160 : 30));
  const flags = isPf ? ["bypass_shield", "plantfood_effect"] : ["bypass_shield"];
  const chillTok = (typeof sim._h2_condName === "function" ? sim._h2_condName(0) : null) || "chill";
  let hitCount = 0;
  for (let i = targets.length - 1; i >= 0; i--) {
    const z = targets[i];
    if (!z || z.hp <= 0 || !sim.zombies.includes(z)) continue;
    if (typeof sim._damageZombie === "function") {
      sim._damageZombie(z, dmgVal, true, [], false, { damageFlags: flags });
    }
    if (z.hp > 0 && typeof sim._applyZombieCondition === "function" && chillTok) {
      sim._applyZombieCondition(z, chillTok, 0.8666667);
    }
    hitCount++;
  }
  return hitCount;
}

function cppDetonateGhostPepperDeathExplosion(sim, plant, tierProps) {
  if (!sim || !plant || !Array.isArray(sim.zombies)) return;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : null;
  const lawnX = shared ? shared.LAWN_X : 457.0;
  const cellW = shared ? shared.CELL_W : 80;
  const boardToPx = shared ? shared.BOARD_TO_PX : (cellW / 64.0);
  const footX = plant.worldX ?? (lawnX + (plant.col + 0.5) * cellW);
  const expDmg = Number(tierProps.DeathExplosionDamage ?? 260);
  const expRadProp = Math.max(0.5, Number(tierProps.DeathExplosionRadius ?? 2.1));
  const halfSpanPx = Math.sqrt(expRadProp) * 64.0 * boardToPx;
  const minRow = Math.max(0, plant.row - 1);
  const maxRow = Math.min(4, plant.row + 1);

  for (let i = sim.zombies.length - 1; i >= 0; i--) {
    const z = sim.zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) {
      continue;
    }
    if (z.row < minRow || z.row > maxRow) continue;
    if (Math.abs(z.x - footX) <= halfSpanPx + 18.0) {
      if (typeof sim._damageZombie === "function") {
        sim._damageZombie(z, expDmg, false, [], false, {}); // sub_eddb0c (0xeddb0c): DamageInfo flags 0
      }
    }
  }
}

function cppEnterGhostPepperState(inst, nextState, sim, plant, tierProps) {
  cppEnsureGhostPepperState(inst);
  const prevState = inst.m_state;
  if (prevState === nextState && nextState !== 12 && nextState !== 10) return;
  if (prevState === 13) {
    cppClearGhostPepperFogOverlays(inst);
    if (inst.m_pfActive) {
      inst.m_expireTime = GHOST_FLT_MAX;
    }
  }
  inst.m_state = nextState;
  if(nextState===16)setNativePlantCollisionPassThrough(plant,true);
  inst.m_stateElapsed = 0;

  if (nextState === 10) {
    inst.m_visualClip = "";
    inst.m_visualDur = 0;
    inst.m_visualElapsed = 0;
    if (plant) plant._spawnCustomClip = null;
  } else if (nextState === 11) {
    const stDur = cppGetGhostClipDur(sim, plant, "attack_start", 24.0 / 30.0);
    inst.m_attackStartDur = stDur;
    inst.m_attackStartUseAt = cppGetGhostClipEventTime(sim, plant, "attack_start", "use_action", 12.0 / 30.0);
    inst.m_attackStartFiredUse = false;
    inst.m_attackStartElapsed = 0;
    inst.m_attackStartActive = true;
    inst.m_visualClip = "attack_start";
    inst.m_visualDur = stDur;
    inst.m_visualElapsed = 0;
  } else if (nextState === 13) {
    if (!inst.m_pfActive && !(inst.m_expireTime < 1.0e+30)) {
      const lifetime = Math.max(1.0, Number(tierProps.Lifetime ?? 30.0));
      inst.m_expireTime = inst.m_simTime + lifetime;
    }
    inst.m_nextPulseTime = inst.m_simTime + Math.max(0.1, Number(tierProps.RateOfDamagePulsing ?? 0.5));
    cppSpawnGhostPepperFogOverlays(inst, sim, plant, inst.m_pfActive);
    cppPulseGhostPepperHauntDamage(inst, sim, plant, tierProps, inst.m_pfActive);
  } else if (nextState === 15) {
    inst.m_attackStartActive = false;
    const endDur = cppGetGhostClipDur(sim, plant, "attack_end", 33.0 / 30.0);
    inst.m_visualClip = "attack_end";
    inst.m_visualDur = endDur;
    inst.m_visualElapsed = 0;
  } else if (nextState === 16) {
    inst.m_pfActive = false;
    inst.m_attackStartActive = false;
    if (plant) {
      plant.pfTimer = 0;
      plant._pfClipSeq = null;
    }
    const fadeDur = cppGetGhostClipDur(sim, plant, "Fade_out", 59.0 / 30.0);
    inst.m_fadeDur = fadeDur;
    inst.m_fadeExplosionAt = cppGetGhostClipEventTime(sim, plant, "Fade_out", "death_explosion", 32.0 / 30.0);
    inst.m_fadeFiredExplosion = false;
    inst.m_visualClip = "Fade_out";
    inst.m_visualDur = fadeDur;
    inst.m_visualElapsed = 0;
  }
}

export class PlantGhostPepper extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243dca8",
    virtualSlotCount: 121,
    rttiChain: ["PlantGhostPepper", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["ghostpepper"],
    referencedClipsAndEvents: [
      "Play_Plant_GhostPepper_Attack_Stop_Loop",
      "use_action",
      "death_explosion",
      "attack_end",
    ],
  });

  constructor(plantEntity, className = "PlantGhostPepper") {
    super(plantEntity, className);
    cppEnsureGhostPepperState(this);
  }

  // PlantGhostPepper::vfunc_7 @ 0xedbbe4
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const { sim, plant, tierProps: resolvedProps } = cppResolveGhostPepperContext(this, board, prof, tierProps);
    this.m_fwInitialized = true;
    this.m_pfActive = false;
    this.m_expireTime = GHOST_FLT_MAX;
    cppEnterGhostPepperState(this, 10, sim, plant, resolvedProps);
    if (plant) {
      plant.timedLifetimeRem = 0;
      plant.fireTimer = 999999;
      plant.pendingShotTimer = -1;
      plant.invulnerable = this.canBeDamagedByZombies() === 0;
    }
    this.onPlantRemoving();
  }

  // PlantGhostPepper::vfunc_12 @ 0xedc868
  onPlantRemoving() {
    cppEnsureGhostPepperState(this);
    const plant = (this && (this.m_plant || this.plant)) || null;
    if (!plant) return 409000;
    const posX = 232.0 + Number(plant.col || 0) * 64.0;
    const subOrder = Math.trunc(800.0 - posX);
    const renderOrder = 409000 + Number(plant.row || 0) * 10000 + subOrder;
    plant._ghostRenderOrder = renderOrder;
    return renderOrder;
  }

  // PlantGhostPepper::vfunc_30 @ 0xedc020
  onPlantConditionChanged(board = null) {
    const { sim } = cppResolveGhostPepperContext(this, board, null, null);
    cppClearGhostPepperFogOverlays(this);
    const stopLoopSfx = PlantGhostPepper.binaryMetadata.referencedClipsAndEvents[0];
    if (sim && typeof sim._playSfx === "function" && stopLoopSfx) {
      sim._playSfx(stopLoopSfx);
    }
  }

  // PlantGhostPepper::vfunc_36 @ 0xedc27c
  updatePlantAbility(board = null, dt = 1 / 60, arg2 = null, arg3 = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGhostPepperContext(this, board, arg2, arg3);
    if (!sim || !plant) return false;

    if (!this.m_fwInitialized || !this.m_firstTickSynced) {
      this.m_firstTickSynced = true;
      if (!this.m_pfActive) {
        this.initPlantFramework(sim, resolvedProf, resolvedProps);
      } else {
        this.m_fwInitialized = true;
      }
    }

    if (this.canFireWeaponAction() === 0) {
      plant.fireTimer = 999999;
      plant.pendingShotTimer = -1;
    }
    const noBite = this.canBeDamagedByZombies() === 0;
    const noCrush = this.canBeCrushedOrPushed() === 0;
    const lowUntarget = this.isPlantUntargetableLow() === 1;
    plant.invulnerable = (noBite && noCrush) || lowUntarget;
    plant.timedLifetimeRem = 0;
    this.onPlantRemoving();

    const chillRate = typeof arg3 === "number" ? arg3 : 1.0;
    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, chillRate);
    this.m_simTime += stepDt;
    this.m_stateElapsed += stepDt;

    if (!this.m_pfActive && this.m_state !== 16 && this.m_simTime >= this.m_expireTime) {
      cppEnterGhostPepperState(this, 16, sim, plant, resolvedProps);
    }

    if (this.m_pfActive) {
      this.m_pfElapsed += stepDt;
      if (!this.m_pfFiredUse && this.m_pfElapsed >= this.m_pfUseAt) {
        this.m_pfFiredUse = true;
        this.onPlantAnimEvent(sim, "use_action", resolvedProps);
      }
      if (this.m_state === 13 && this.m_pfElapsed < this.m_pfStartDur + this.m_pfLoopTotalDur) {
        const pulseIv = Math.max(0.1, Number(resolvedProps.RateOfDamagePulsing ?? 0.5));
        while (this.m_simTime >= this.m_nextPulseTime) {
          this.m_nextPulseTime += pulseIv;
          cppPulseGhostPepperHauntDamage(this, sim, plant, resolvedProps, true);
        }
      }
      const totalPfDur = this.m_pfStartDur + this.m_pfLoopTotalDur + this.m_pfEndDur;
      if (this.m_pfElapsed < this.m_pfStartDur) {
        plant._spawnCustomClip = {
          clip: "plantfood_start",
          dur: this.m_pfStartDur,
          elapsed: this.m_pfElapsed,
          timer: 1.0,
        };
      } else if (this.m_pfElapsed < this.m_pfStartDur + this.m_pfLoopTotalDur) {
        const loopT = (this.m_pfElapsed - this.m_pfStartDur) % Math.max(0.05, this.m_pfOneLoopDur);
        plant._spawnCustomClip = {
          clip: "plantfood_loop",
          dur: this.m_pfOneLoopDur,
          elapsed: loopT,
          timer: 1.0,
        };
      } else if (this.m_pfElapsed < totalPfDur) {
        plant._spawnCustomClip = {
          clip: "plantfood_end",
          dur: this.m_pfEndDur,
          elapsed: this.m_pfElapsed - (this.m_pfStartDur + this.m_pfLoopTotalDur),
          timer: 1.0,
        };
      } else {
        this.onPlantFoodEnded(sim, resolvedProf, resolvedProps);
      }
    } else if (this.m_state === 10) {
      plant._spawnCustomClip = null;
      const scan = cppFindGhostPepperTargets(sim, plant, resolvedProps, 0);
      if (scan.targets.length > 0) {
        plant._meleeFlipX = scan.behindCount > scan.aheadCount ? -1 : 1;
        plant._meleeFlipHoldTimer = 0.75;
        cppEnterGhostPepperState(this, 11, sim, plant, resolvedProps);
        plant._spawnCustomClip = {
          clip: "attack_start",
          dur: this.m_attackStartDur,
          elapsed: 0,
          timer: 1.0,
        };
      }
    } else if (this.m_state === 11 || this.m_state === 13) {
      if (this.m_attackStartActive) {
        this.m_attackStartElapsed += stepDt;
        if (!this.m_attackStartFiredUse && this.m_attackStartElapsed >= this.m_attackStartUseAt) {
          this.m_attackStartFiredUse = true;
          this.onPlantAnimEvent(sim, "use_action", resolvedProps);
        }
        if (this.m_attackStartElapsed < this.m_attackStartDur) {
          plant._spawnCustomClip = {
            clip: "attack_start",
            dur: this.m_attackStartDur,
            elapsed: this.m_attackStartElapsed,
            timer: 1.0,
          };
        } else {
          this.m_attackStartActive = false;
          this.m_visualClip = "attack_loop";
          this.m_visualDur = cppGetGhostClipDur(sim, plant, "attack_loop", 30.0 / 30.0);
          this.m_visualElapsed = 0;
        }
      }

      if (this.m_state === 13) {
        const pulseIv = Math.max(0.1, Number(resolvedProps.RateOfDamagePulsing ?? 0.5));
        let transitionedOut = false;
        while (this.m_simTime >= this.m_nextPulseTime) {
          this.m_nextPulseTime += pulseIv;
          const hits = cppPulseGhostPepperHauntDamage(this, sim, plant, resolvedProps, false);
          if (hits === 0 && !this.m_attackStartActive) {
            cppEnterGhostPepperState(this, 15, sim, plant, resolvedProps);
            plant._spawnCustomClip = {
              clip: "attack_end",
              dur: this.m_visualDur,
              elapsed: 0,
              timer: 1.0,
            };
            transitionedOut = true;
            break;
          }
        }
        if (!transitionedOut && !this.m_attackStartActive) {
          const loopDur = Math.max(0.05, this.m_visualDur || cppGetGhostClipDur(sim, plant, "attack_loop", 30.0 / 30.0));
          this.m_visualElapsed = (this.m_visualElapsed + stepDt) % loopDur;
          plant._spawnCustomClip = {
            clip: "attack_loop",
            dur: loopDur,
            elapsed: this.m_visualElapsed,
            timer: 1.0,
          };
        }
      }
    } else if (this.m_state === 15) {
      this.m_visualElapsed += stepDt;
      if (this.m_visualElapsed < this.m_visualDur) {
        plant._spawnCustomClip = {
          clip: "attack_end",
          dur: this.m_visualDur,
          elapsed: this.m_visualElapsed,
          timer: 1.0,
        };
      } else {
        this.syncPlantAnimRigClips(sim, "attack_end");
      }
    } else if (this.m_state === 16) {
      this.m_visualElapsed += stepDt;
      if (!this.m_fadeFiredExplosion && this.m_visualElapsed >= this.m_fadeExplosionAt) {
        this.m_fadeFiredExplosion = true;
        this.onPlantAnimEvent(sim, "death_explosion", resolvedProps);
      }
      if (this.m_visualElapsed < this.m_fadeDur) {
        plant._spawnCustomClip = {
          clip: "Fade_out",
          dur: this.m_fadeDur,
          elapsed: this.m_visualElapsed,
          timer: 1.0,
        };
      } else {
        this.syncPlantAnimRigClips(sim, "Fade_out");
        return true;
      }
    }

    if (this.m_expireTime < 1.0e+30) {
      const lifetime = Math.max(1.0, Number(resolvedProps.Lifetime ?? 30.0));
      const rem = Math.max(0, Math.min(lifetime, this.m_expireTime - this.m_simTime));
      const u = 1.0 - (rem / lifetime);
      const u4 = u * u * u * u;
      const wave = Math.cos(2.0 * u4 * Math.PI * 20.0);
      this.m_flickerAlpha = Math.max(102, Math.min(255, Math.trunc(178.5 + 76.5 * wave)));
    } else {
      this.m_flickerAlpha = 255;
    }
    return true;
  }

  // PlantGhostPepper::vfunc_40 @ 0xedc268
  isInstantOrSingleUsePlant() {
    cppEnsureGhostPepperState(this);
    return this.m_state !== 16 ? 1 : 0;
  }

  // PlantGhostPepper::vfunc_41 @ 0xedd844
  activatePlantFood(board = null, prof = null, tierProps = null) {
    cppEnsureGhostPepperState(this);
    if (this.isInstantOrSingleUsePlant() === 0) return false;
    const { sim, plant, tierProps: resolvedProps } = cppResolveGhostPepperContext(this, board, prof, tierProps);
    if (this.m_state === 13) {
      cppClearGhostPepperFogOverlays(this);
      this.m_expireTime = GHOST_FLT_MAX;
    }
    const playCount = Math.max(1, Number(resolvedProps.PlantFoodPlayCount ?? 3));
    this.m_pfStartDur = cppGetGhostClipDur(sim, plant, "plantfood_start", 24.0 / 30.0);
    this.m_pfOneLoopDur = cppGetGhostClipDur(sim, plant, "plantfood_loop", 30.0 / 30.0);
    this.m_pfLoopTotalDur = playCount * this.m_pfOneLoopDur;
    this.m_pfEndDur = cppGetGhostClipDur(sim, plant, "plantfood_end", 33.0 / 30.0);
    this.m_pfUseAt = cppGetGhostClipEventTime(sim, plant, "plantfood_start", "use_action", 12.0 / 30.0);
    this.m_pfElapsed = 0;
    this.m_pfFiredUse = false;
    this.m_pfActive = true;
    this.m_attackStartActive = false;
    this.m_state = 12;
    if (plant) {
      plant._pfClipSeq = null;
      plant.pfTimer = 0;
      plant.pfElapsed = 0;
      plant._spawnCustomClip = {
        clip: "plantfood_start",
        dur: this.m_pfStartDur,
        elapsed: 0,
        timer: 1.0,
      };
    }
    return true;
  }

  // PlantGhostPepper::vfunc_42 @ 0xedd8ac
  onPlantFoodEnded(board = null, prof = null, tierProps = null) {
    const { sim, plant, tierProps: resolvedProps } = cppResolveGhostPepperContext(this, board, prof, tierProps);
    if (this.m_state === 13) {
      cppClearGhostPepperFogOverlays(this);
      this.m_expireTime = GHOST_FLT_MAX;
    }
    this.m_pfActive = false;
    this.m_pfElapsed = 0;
    if (plant) {
      plant.pfTimer = 0;
      plant._pfClipSeq = null;
      plant._spawnCustomClip = null;
    }
    cppEnterGhostPepperState(this, 10, sim, plant, resolvedProps);
  }

  // PlantGhostPepper::vfunc_61 @ 0xedd914
  canBeDamagedByZombies() {
    return 0;
  }

  // PlantGhostPepper::vfunc_62 @ 0xedd91c
  canBeCrushedOrPushed() {
    return 0;
  }

  // PlantGhostPepper::vfunc_76 @ 0x101b290
  canFireWeaponAction() {
    return 0;
  }

  // PlantGhostPepper::vfunc_77 @ 0xedd964
  getWeaponSpawnOffset(damageInfo = null) {
    cppEnsureGhostPepperState(this);
    const plant = (this && (this.m_plant || this.plant)) || null;
    if (!plant || !damageInfo || typeof damageInfo !== "object") return 0;
    const curHp = Math.max(1, Number(plant.hp || 300));
    if (Number(damageInfo.amount || 0) >= curHp) {
      damageInfo.amount = Math.max(0, curHp - 1);
      if (this.m_state !== 16) {
        const { sim, tierProps } = cppResolveGhostPepperContext(this, null, null, null);
        cppEnterGhostPepperState(this, 16, sim, plant, tierProps);
      }
    }
    return damageInfo.amount;
  }

  // PlantGhostPepper::vfunc_81 @ 0xedd924
  isPlantIncapacitated(board = null) {
    cppEnsureGhostPepperState(this);
    if (this.m_pfActive) return 0;
    const { sim, plant, tierProps } = cppResolveGhostPepperContext(this, board, null, null);
    if (this.m_state !== 16) {
      cppEnterGhostPepperState(this, 16, sim, plant, tierProps);
    }
    return 1;
  }

  // PlantGhostPepper::vfunc_86 @ 0xedda68
  onPlantAnimEvent(board = null, eventName = "", tierProps = null) {
    const { sim, plant, tierProps: resolvedProps } = cppResolveGhostPepperContext(this, board, null, tierProps);
    const ev = String(eventName || "");
    if (ev === "use_action") {
      cppEnterGhostPepperState(this, 13, sim, plant, resolvedProps);
      return true;
    }
    if (ev === "death_explosion") {
      cppDetonateGhostPepperDeathExplosion(sim, plant, resolvedProps);
      return true;
    }
    return false;
  }

  // PlantGhostPepper::vfunc_87 @ 0xedc890
  isPlantUntargetableLow() {
    cppEnsureGhostPepperState(this);
    return this.m_state === 16 ? 1 : 0;
  }

  // PlantGhostPepper::vfunc_96 @ 0xeddf28
  syncPlantAnimRigClips(board = null, clipName = "") {
    const { sim, plant, tierProps } = cppResolveGhostPepperContext(this, board, null, null);
    const clip = String(clipName || "");
    if (clip === "Fade_out") {
      this.onPlantConditionChanged(sim);
      if (plant) plant._spawnCustomClip = null;
      if (sim && plant && Array.isArray(sim.plants)) {
        const idx = sim.plants.indexOf(plant);
        if (idx !== -1) sim.plants.splice(idx, 1);
      }
      return true;
    }
    if (clip === "attack_end") {
      cppEnterGhostPepperState(this, 10, sim, plant, tierProps);
      return true;
    }
    return false;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGhostPepper } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
else setTimeout(_installSelf, 0);
