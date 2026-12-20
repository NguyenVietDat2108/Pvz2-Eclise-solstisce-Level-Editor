/**
 * PlantGrimrose.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGrimrose.
 * RTTI Inheritance: PlantGrimrose -> PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243d108 (221 virtual slots)
 * Bound Solstice Entities: grimrose
 */
import { PlantStatefulFramework } from "./PlantStatefulFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function cppEnsureGrimroseState(inst) {
  if (!inst || inst._grimroseStateReady === true) return;
  inst._grimroseStateReady = true;
  inst.m_fwInitialized = false;
  inst.m_firstTickSynced = false;
  inst.m_state = 0;
  inst.m_pfActive = false;
  inst.m_activationsUsed = 0;
  inst.m_displayedConsumedStamens = 0;
  inst.m_maxActivationsUnpowered = 2;
  inst.m_maxActivationsPowered = 4;
  inst.m_lastShadowPowered = false;
  inst.m_lastPlantCount = -1;
  inst.m_currentTarget = null;
  inst.m_pfHitSet = new Set();
  inst.m_stretcher = null;
  inst.m_tentacleRem = 0;
  inst.m_clipName = "";
  inst.m_clipDur = 0;
  inst.m_clipElapsed = 0;
  inst.m_clipUseAt = -1;
  inst.m_clipFiredUse = false;
  inst.m_despawned = false;
}

function cppResolveGrimroseContext(inst, boardArg, arg2, arg3) {
  cppEnsureGrimroseState(inst);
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

function cppGetGrimroseClipDur(sim, plant, clipName, fallbackSec) {
  const rigApi = (typeof window !== "undefined" && window.SolsticeAnimRig) ? window.SolsticeAnimRig : null;
  const pam = (sim && plant && typeof sim._getPam === "function") ? sim._getPam("plant", plant.id) : null;
  if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppGetGrimroseClipEventTime(sim, plant, clipName, eventName, fallbackSec) {
  const rigApi = (typeof window !== "undefined" && window.SolsticeAnimRig) ? window.SolsticeAnimRig : null;
  const pam = (sim && plant && typeof sim._getPam === "function") ? sim._getPam("plant", plant.id) : null;
  if (rigApi && pam && typeof rigApi.getClipEventTime === "function") {
    return rigApi.getClipEventTime(pam, clipName, [eventName], fallbackSec);
  }
  return fallbackSec;
}

function cppStartGrimroseClip(inst, sim, plant, clipName, fallbackSec) {
  cppEnsureGrimroseState(inst);
  if (!inst) return;
  if (!clipName) {
    inst.m_clipName = "";
    inst.m_clipDur = 0;
    inst.m_clipElapsed = 0;
    inst.m_clipUseAt = -1;
    inst.m_clipFiredUse = false;
    if (plant) plant._spawnCustomClip = null;
    return;
  }
  const dur = cppGetGrimroseClipDur(sim, plant, clipName, fallbackSec);
  inst.m_clipName = clipName;
  inst.m_clipDur = Math.max(0.05, dur);
  inst.m_clipElapsed = 0;
  inst.m_clipFiredUse = false;
  inst.m_clipUseAt = clipName === "attack_end"
    ? cppGetGrimroseClipEventTime(sim, plant, "attack_end", "use_action", 17.0 / 30.0)
    : -1;
  if (plant) {
    plant._spawnCustomClip = {
      clip: clipName,
      dur: inst.m_clipDur,
      elapsed: 0,
      timer: 1.0,
    };
  }
}

function cppSyncGrimroseStamens(inst, plant, tierProps) {
  cppEnsureGrimroseState(inst);
  if (!inst || !plant) return;
  const props = tierProps || {};
  const unpoweredMax = Math.max(1, Math.trunc(Number(props.NumTimesToActivateWhenNotPowered ?? 2)));
  const poweredMax = Math.max(1, Math.trunc(Number(props.NumTimesToActivateWhenPowered ?? 4)));
  const isPowered = Boolean(plant.shadowPowered);
  const cap = isPowered ? poweredMax : unpoweredMax;
  inst.m_maxActivationsUnpowered = unpoweredMax;
  inst.m_maxActivationsPowered = poweredMax;
  plant.grimroseActivations = inst.m_activationsUsed;
  plant._grimroseRemainingStamens = Math.max(0, cap - inst.m_displayedConsumedStamens);
}

function cppIsZombieUndraggableForGrimrose(sim, z, tierProps) {
  if (!z) return false;
  if (z.isGarg || z.isZombossMech || z.isGeneralActor) return true;
  const chain = z.classChain || [];
  for (let i = 0; i < chain.length; i++) {
    const c = chain[i];
    if (c === "ZombieGargantuar" || c === "ZombieZombossMech" || c === "ZombieGeneralBase") return true;
  }
  const deathExcl = tierProps ? tierProps.ZombieDeathExcludeList : null;
  if (deathExcl && sim && typeof sim._w6b_isZombieInChewExclude === "function") {
    return Boolean(sim._w6b_isZombieInChewExclude(z, deathExcl));
  }
  if (Array.isArray(deathExcl)) {
    const zid = String(z.id || "").toLowerCase();
    const ztype = String(z.typeName || "").toLowerCase();
    for (let i = 0; i < deathExcl.length; i++) {
      const ex = String(deathExcl[i] || "").toLowerCase();
      if (ex && (ex === zid || ex === ztype)) return true;
    }
  }
  return false;
}

function cppIsGrimroseTargetStillValid(inst, sim, z, tierProps) {
  if (!sim || !z || !Array.isArray(sim.zombies) || !sim.zombies.includes(z)) return false;
  return inst.canTriggerAbilityNow(z, sim, tierProps) !== 0;
}

function cppFindBestGrimroseTarget(inst, sim, plant, tierProps, fullBoard) {
  cppEnsureGrimroseState(inst);
  if (!inst || !sim || !plant || !Array.isArray(sim.zombies)) return null;
  const excludeSet = inst.m_pfActive ? inst.m_pfHitSet : null;
  const cands = [];
  for (let i = 0; i < sim.zombies.length; i++) {
    const z = sim.zombies[i];
    if (!z) continue;
    if (excludeSet && excludeSet.has(z)) continue;
    if (!fullBoard && z.row !== plant.row) continue;
    if (inst.canTriggerAbilityNow(z, sim, tierProps) === 0) continue;
    cands.push(z);
  }
  if (!cands.length) return null;
  const scoreOf = (z) => {
    if (cppIsZombieUndraggableForGrimrose(sim, z, tierProps)) return -1;
    return Math.trunc(Number(z.hp || 0) + Number(z.armorHp || 0) + Number(z.helmHp || 0) + Number(z.shieldHp || 0));
  };
  cands.sort((a, b) => {
    const diff = scoreOf(b) - scoreOf(a);
    if (diff !== 0) return diff;
    return a.x - b.x;
  });
  return cands[0] || null;
}

function cppSelectAndLockGrimroseTarget(inst, sim, plant, tierProps, forceFullBoard) {
  cppEnsureGrimroseState(inst);
  const useFullBoard = Boolean(forceFullBoard || inst.m_pfActive || (plant && plant.shadowPowered));
  const picked = cppFindBestGrimroseTarget(inst, sim, plant, tierProps, useFullBoard);
  inst.m_currentTarget = picked;
  return picked;
}

function cppComputeGrimroseStretchDistanceBu(sim, plant, targetZombie) {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : null;
  const lawnX = shared ? shared.LAWN_X : 457.0;
  const cellW = shared ? shared.CELL_W : 80;
  const boardToPx = shared ? shared.BOARD_TO_PX : (cellW / 64.0);
  const pFootX = plant ? (plant.worldX ?? (lawnX + (plant.col + 0.5) * cellW)) : lawnX;
  const pRow = plant ? plant.row : 2;
  const zX = targetZombie ? targetZombie.x : pFootX;
  const zRow = targetZombie ? targetZombie.row : pRow;
  const dxBu = ((zX - pFootX) / boardToPx) + 20.0;
  const dyBu = (zRow - pRow) * 76.0;
  return Math.max(24.0, Math.hypot(dxBu, dyBu));
}

function cppEnsureAndAimGrimroseStretcher(inst, sim, plant, targetZombie, tierProps) {
  cppEnsureGrimroseState(inst);
  const stProps = (tierProps && tierProps.ShadowStretcherProps) || {};
  const speedBu = Math.max(600.0, Number(stProps.StretchSpeed ?? 6000.0));
  const distBu = cppComputeGrimroseStretchDistanceBu(sim, plant, targetZombie);
  inst.m_stretcher = {
    speedBu,
    totalDistBu: distBu,
    curDistBu: 0,
    retracting: false,
    arrived: false,
  };
}

function cppBeginRetractGrimroseStretcher(inst) {
  cppEnsureGrimroseState(inst);
  if (!inst || !inst.m_stretcher) return false;
  inst.m_stretcher.retracting = true;
  inst.m_stretcher.arrived = false;
  if (inst.m_stretcher.curDistBu <= 0) {
    inst.m_stretcher.curDistBu = Math.max(24.0, inst.m_stretcher.totalDistBu || 64.0);
  }
  return true;
}

function cppDestroyGrimroseStretcher(inst) {
  if (inst) {
    inst.m_stretcher = null;
  }
}

function cppStepGrimroseStretcher(inst, dt) {
  const st = inst ? inst.m_stretcher : null;
  if (!st) return true;
  const stepBu = st.speedBu * Math.max(0, dt);
  if (st.retracting) {
    st.curDistBu = Math.max(0, st.curDistBu - stepBu);
    if (st.curDistBu <= 0) {
      st.arrived = true;
      return true;
    }
    return false;
  }
  st.curDistBu = Math.min(st.totalDistBu, st.curDistBu + stepBu);
  if (st.curDistBu >= st.totalDistBu - 1e-4) {
    st.arrived = true;
    return true;
  }
  return false;
}

function cppSpawnGrimroseTentacleStrike(inst, sim, plant, targetZombie, prof, tierProps) {
  cppEnsureGrimroseState(inst);
  if (!sim || !targetZombie || targetZombie.hp <= 0 || !sim.zombies.includes(targetZombie)) return false;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : null;
  const lawnY = shared ? shared.LAWN_Y : 101.0;
  const cellH = shared ? shared.CELL_H : 115.8;
  const zCellY = (shared && typeof shared.ZOMBIE_CELL_Y === "number") ? shared.ZOMBIE_CELL_Y : (62.0 / 76.0);
  if (typeof sim._getPam === "function") {
    sim._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
  }
  if (Array.isArray(sim.splats)) {
    sim.splats.push({
      pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT",
      clip: "gravebuster_dirt_anim",
      pamAnchor: [80.0, 136.0],
      pamAnchorInPamUnits: true,
      x: targetZombie.x,
      y: lawnY + (targetZombie.row + zCellY) * cellH,
      scale: (cellH / 152.0) / 0.78,
      elapsed: 0,
      dur: 0.55,
    });
  }
  const undraggable = cppIsZombieUndraggableForGrimrose(sim, targetZombie, tierProps);
  const slapDmg = Number((prof && prof.suffixStats && prof.suffixStats.SlapDamage) ?? tierProps.SlapDamage ?? 200);
  if (undraggable) {
    if (typeof sim._damageZombie === "function") {
      sim._damageZombie(targetZombie, slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
    }
  } else {
    if (typeof sim._dropZombieLootAndScoreOnce === "function") {
      sim._dropZombieLootAndScoreOnce(targetZombie);
    }
    const zi = sim.zombies.indexOf(targetZombie);
    if (zi !== -1) sim.zombies.splice(zi, 1);
  }
  inst.m_tentacleRem = inst.m_pfActive ? 0.36 : 0.42;
  return true;
}

const GRIMROSE_STATE_DISPATCH = Object.freeze({
  4: {
    enter: "enterStateIdleForStatefulFramework",
    update: "updateStateIdleForStatefulFramework",
    exit: null,
    guard: null,
    animDone: null,
  },
  11: {
    enter: "enterStateGrimroseBeginAttacking",
    update: "updateStateGrimroseBeginAttacking",
    exit: "exitStateGrimroseBeginAttacking",
    guard: "onStateGuardGrimroseBeginAttacking",
    animDone: "onStateAnimDoneGrimroseBeginAttacking",
  },
  12: {
    enter: "enterStateGrimroseAttacking",
    update: "updateStateGrimroseAttacking",
    exit: "exitStateGrimroseAttacking",
    guard: "onStateGuardGrimroseAttacking",
    animDone: "onStateAnimDoneGrimroseAttacking",
  },
  13: {
    enter: "enterStateGrimroseWaitingForAttackTOFinish",
    update: "updateStateGrimroseWaitingForAttackTOFinish",
    exit: "exitStateGrimroseWaitingForAttackTOFinish",
    guard: "onStateGuardGrimroseWaitingForAttackTOFinish",
    animDone: "onStateAnimDoneGrimroseWaitingForAttackTOFinish",
  },
  14: {
    enter: "enterStateGrimroseEndAttacking",
    update: "updateStateGrimroseEndAttacking",
    exit: "exitStateGrimroseEndAttacking",
    guard: "onStateGuardGrimroseEndAttacking",
    animDone: "onStateAnimDoneGrimroseEndAttacking",
  },
  15: {
    enter: "enterStateGrimroseFadeAway",
    update: "updateStateGrimroseFadeAway",
    exit: "exitStateGrimroseFadeAway",
    guard: "onStateGuardGrimroseFadeAway",
    animDone: "onStateAnimDoneGrimroseFadeAway",
  },
  16: {
    enter: "enterStateGrimrosePlantfoodBegin",
    update: "updateStateGrimrosePlantfoodBegin",
    exit: "exitStateGrimrosePlantfoodBegin",
    guard: "onStateGuardGrimrosePlantfoodBegin",
    animDone: "onStateAnimDoneGrimrosePlantfoodBegin",
  },
  17: {
    enter: "enterStateGrimrosePlantfoodSeekTONextTarget",
    update: "updateStateGrimrosePlantfoodSeekTONextTarget",
    exit: "exitStateGrimrosePlantfoodSeekTONextTarget",
    guard: "onStateGuardGrimrosePlantfoodSeekTONextTarget",
    animDone: "onStateAnimDoneGrimrosePlantfoodSeekTONextTarget",
  },
  18: {
    enter: "enterStateGrimrosePlantfoodWaitForLastPortalTOClose",
    update: "updateStateGrimrosePlantfoodWaitForLastPortalTOClose",
    exit: "exitStateGrimrosePlantfoodWaitForLastPortalTOClose",
    guard: "onStateGuardGrimrosePlantfoodWaitForLastPortalTOClose",
    animDone: "onStateAnimDoneGrimrosePlantfoodWaitForLastPortalTOClose",
  },
  19: {
    enter: "enterStateGrimrosePlantfoodEnd",
    update: "updateStateGrimrosePlantfoodEnd",
    exit: "exitStateGrimrosePlantfoodEnd",
    guard: "onStateGuardGrimrosePlantfoodEnd",
    animDone: "onStateAnimDoneGrimrosePlantfoodEnd",
  },
});

function cppTransitionGrimroseState(inst, nextState, sim, plant, prof, tierProps, allowReenterSelf = false) {
  cppEnsureGrimroseState(inst);
  const prevState = inst.m_state;
  if (prevState === nextState && !allowReenterSelf) return;
  const prevEntry = GRIMROSE_STATE_DISPATCH[prevState];
  if (prevEntry && prevEntry.exit && typeof inst[prevEntry.exit] === "function") {
    inst[prevEntry.exit](sim, prof, tierProps);
  }
  inst.m_state = nextState;
  inst.behaviorState = String(nextState);
  const nextEntry = GRIMROSE_STATE_DISPATCH[nextState];
  if (nextEntry && nextEntry.enter && typeof inst[nextEntry.enter] === "function") {
    inst[nextEntry.enter](sim, prof, tierProps);
  }
  if (plant) {
    plant.hiding = inst.isPlantUntargetableLow() !== 0;
  }
}

export class PlantGrimrose extends PlantStatefulFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243d108",
    virtualSlotCount: 221,
    rttiChain: ["PlantGrimrose", "PlantStatefulFramework", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["grimrose"],
    referencedClipsAndEvents: [
      "PlantAnimRig_Grimrose",
      "onAnimStoppedCallback",
      "use_action",
    ],
  });

  constructor(plantEntity, className = "PlantGrimrose") {
    super(plantEntity, className);
    cppEnsureGrimroseState(this);
  }

  // PlantGrimrose::vfunc_7 @ 0xea0658
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    this.m_fwInitialized = true;
    this.m_activationsUsed = 0;
    this.m_displayedConsumedStamens = 0;
    this.m_pfActive = false;
    this.m_despawned = false;
    this.m_pfHitSet.clear();
    cppDestroyGrimroseStretcher(this);
    this.m_tentacleRem = 0;
    cppSyncGrimroseStamens(this, plant, resolvedProps);
    this.m_lastShadowPowered = Boolean(plant && plant.shadowPowered);
    this.m_lastPlantCount = (sim && Array.isArray(sim.plants)) ? sim.plants.length : 0;
    cppTransitionGrimroseState(this, 4, sim, plant, resolvedProf, resolvedProps, true);
  }

  // PlantGrimrose::vfunc_36 @ 0xea0e00
  updatePlantAbility(board = null, dt = 1 / 60, arg2 = null, arg3 = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, arg2, arg3);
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

    const curPlantCount = Array.isArray(sim.plants) ? sim.plants.length : 0;
    if (curPlantCount !== this.m_lastPlantCount) {
      this.m_lastPlantCount = curPlantCount;
      this.onBoardGridChanged(sim, resolvedProps);
    }
    const curPowered = Boolean(plant.shadowPowered);
    if (curPowered !== this.m_lastShadowPowered) {
      this.m_lastShadowPowered = curPowered;
      this.refreshNeighborLinks(sim, resolvedProps);
    }

    plant.hiding = this.canBeDamagedByZombies() === 0;
    const chillRate = typeof arg3 === "number" ? arg3 : 1.0;
    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, chillRate);

    const curDispatch = GRIMROSE_STATE_DISPATCH[this.m_state];
    if (curDispatch && curDispatch.update && typeof this[curDispatch.update] === "function") {
      this[curDispatch.update](sim, stepDt, resolvedProf, resolvedProps);
    }
    if (this.m_despawned) return true;

    if (this.m_clipName && this.m_clipDur > 0) {
      const activeClipBefore = this.m_clipName;
      this.m_clipElapsed += stepDt;
      if (!this.m_clipFiredUse && this.m_clipUseAt >= 0 && this.m_clipElapsed >= this.m_clipUseAt) {
        this.m_clipFiredUse = true;
        const evEntry = GRIMROSE_STATE_DISPATCH[this.m_state];
        if (evEntry && evEntry.animDone && typeof this[evEntry.animDone] === "function") {
          this[evEntry.animDone](sim, "use_action", resolvedProf, resolvedProps);
        }
      }
      if (this.m_clipName === activeClipBefore && this.m_clipElapsed >= this.m_clipDur) {
        const guardEntry = GRIMROSE_STATE_DISPATCH[this.m_state];
        if (guardEntry && guardEntry.guard && typeof this[guardEntry.guard] === "function") {
          this[guardEntry.guard](sim, resolvedProf, resolvedProps);
        }
      }
      if (!this.m_despawned && this.m_clipName && this.m_clipDur > 0) {
        plant._spawnCustomClip = {
          clip: this.m_clipName,
          dur: this.m_clipDur,
          elapsed: Math.min(this.m_clipElapsed, Math.max(0, this.m_clipDur - (1.0 / 60.0))),
          timer: 1.0,
        };
      }
    } else {
      plant._spawnCustomClip = null;
    }

    cppSyncGrimroseStamens(this, plant, resolvedProps);
    plant.hiding = this.canBeDamagedByZombies() === 0;
    return true;
  }

  // PlantGrimrose::vfunc_37 @ 0xea1364
  isAttackCooldownReady() {
    cppEnsureGrimroseState(this);
    return (this.m_state >>> 0) < 16 ? 1 : 0;
  }

  // PlantGrimrose::vfunc_40 @ 0xea0e24
  isInstantOrSingleUsePlant(board = null, tierProps = null) {
    cppEnsureGrimroseState(this);
    if (this.isAttackCooldownReady() === 0 || this.m_pfActive) return 0;
    const { sim, plant, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, null, tierProps);
    return cppFindBestGrimroseTarget(this, sim, plant, resolvedProps, true) !== null ? 1 : 0;
  }

  // PlantGrimrose::vfunc_41 @ 0xea1338
  activatePlantFood(board = null, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    if (!this.m_fwInitialized) {
      this.initPlantFramework(sim, resolvedProf, resolvedProps);
    }
    this.m_pfActive = true;
    if (plant) {
      plant._pfClipSeq = null;
      plant.pfTimer = 0;
      plant.grimrosePfState = { active: true };
    }
    cppTransitionGrimroseState(this, 16, sim, plant, resolvedProf, resolvedProps, true);
    return true;
  }

  // PlantGrimrose::vfunc_42 @ 0xea1378
  onPlantFoodEnded(board = null, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    this.m_pfActive = false;
    if (plant) {
      plant.pfTimer = 0;
      plant._pfClipSeq = null;
      plant.grimrosePfState = null;
    }
    cppTransitionGrimroseState(this, 4, sim, plant, resolvedProf, resolvedProps, true);
  }

  // PlantGrimrose::vfunc_61 @ 0xea13a4
  canBeDamagedByZombies() {
    cppEnsureGrimroseState(this);
    return this.isPlantUntargetableLow() !== 0 ? 0 : 1;
  }

  // PlantGrimrose::vfunc_76 @ 0x1019498
  canFireWeaponAction() {
    return 0;
  }

  // PlantGrimrose::vfunc_87 @ 0xea13d0
  isPlantUntargetableLow() {
    cppEnsureGrimroseState(this);
    const offset = this.m_state - 11;
    if (offset >= 0 && offset < 5 && ((27 >>> offset) & 1) !== 0) {
      return 1;
    }
    return this.m_pfActive ? 1 : 0;
  }

  // PlantGrimrose::vfunc_102 @ 0xea13c8
  onBoardGridChanged(board = null, tierProps = null) {
    const { plant, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, null, tierProps);
    cppSyncGrimroseStamens(this, plant, resolvedProps);
  }

  // PlantGrimrose::vfunc_103 @ 0xea13cc
  refreshNeighborLinks(board = null, tierProps = null) {
    const { plant, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, null, tierProps);
    cppSyncGrimroseStamens(this, plant, resolvedProps);
  }

  // PlantGrimrose::vfunc_110 @ 0xea0b1c
  canTriggerAbilityNow(zombie = null, board = null, tierProps = null) {
    cppEnsureGrimroseState(this);
    if (!zombie || zombie.hp <= 0 || zombie.hypnotized || zombie.isUnderDancerPiano || zombie.bleedingOut || zombie.mowedDown || zombie._thymeWarp) {
      return 0;
    }
    const { sim, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, null, tierProps);
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : null;
    const lawnX = shared ? shared.LAWN_X : 457.0;
    const cellW = shared ? shared.CELL_W : 80;
    const cols = shared ? shared.COLS : 9;
    if (zombie.x < lawnX - 16 || zombie.x > lawnX + cols * cellW) {
      return 0;
    }
    if ((zombie.flying || zombie.isSpawnedFlying) && !cppIsZombieUndraggableForGrimrose(sim, zombie, resolvedProps)) {
      return 0;
    }
    return 1;
  }

  // PlantGrimrose::vfunc_141 @ 0xea3208
  enterStateIdleForStatefulFramework(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    this.m_currentTarget = null;
    this.m_pfHitSet.clear();
    cppStartGrimroseClip(this, sim, plant, "", 0);
  }

  // PlantGrimrose::vfunc_142 @ 0xea32a8
  updateStateIdleForStatefulFramework(board = null, _dt = 0, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    if (!sim || !plant) return;
    const cap = plant.shadowPowered
      ? Math.max(1, Math.trunc(Number(resolvedProps.NumTimesToActivateWhenPowered ?? 4)))
      : Math.max(1, Math.trunc(Number(resolvedProps.NumTimesToActivateWhenNotPowered ?? 2)));
    if (this.m_activationsUsed >= cap) {
      cppTransitionGrimroseState(this, 15, sim, plant, resolvedProf, resolvedProps);
      return;
    }
    const target = cppSelectAndLockGrimroseTarget(this, sim, plant, resolvedProps, false);
    if (target) {
      cppTransitionGrimroseState(this, 11, sim, plant, resolvedProf, resolvedProps);
    }
  }

  // PlantGrimrose::vfunc_176 @ 0xea32e4
  enterStateGrimroseBeginAttacking(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    cppStartGrimroseClip(this, sim, plant, "attack_start", 18.0 / 30.0);
  }

  // PlantGrimrose::vfunc_177 @ 0xea36b4
  updateStateGrimroseBeginAttacking() {}

  // PlantGrimrose::vfunc_178 @ 0xea36b8
  exitStateGrimroseBeginAttacking() {}

  // PlantGrimrose::vfunc_179 @ 0xea36bc
  onStateGuardGrimroseBeginAttacking(board = null, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    const valid = cppIsGrimroseTargetStillValid(this, sim, this.m_currentTarget, resolvedProps)
      ? this.m_currentTarget
      : cppSelectAndLockGrimroseTarget(this, sim, plant, resolvedProps, false);
    if (valid) {
      this.m_currentTarget = valid;
      cppTransitionGrimroseState(this, 12, sim, plant, resolvedProf, resolvedProps);
    } else {
      cppTransitionGrimroseState(this, 14, sim, plant, resolvedProf, resolvedProps);
    }
  }

  // PlantGrimrose::vfunc_180 @ 0xea36f4
  onStateAnimDoneGrimroseBeginAttacking() {}

  // PlantGrimrose::vfunc_181 @ 0xea36f8
  enterStateGrimroseAttacking(board = null, prof = null, tierProps = null) {
    const { sim, plant, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    cppStartGrimroseClip(this, sim, plant, "attack_loop", 6.0 / 30.0);
    cppEnsureAndAimGrimroseStretcher(this, sim, plant, this.m_currentTarget, resolvedProps);
  }

  // PlantGrimrose::vfunc_182 @ 0xea3ad8
  updateStateGrimroseAttacking(board = null, dt = 0, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    if (!cppIsGrimroseTargetStillValid(this, sim, this.m_currentTarget, resolvedProps)) {
      cppTransitionGrimroseState(this, 14, sim, plant, resolvedProf, resolvedProps);
      return;
    }
    if (cppStepGrimroseStretcher(this, dt)) {
      if (cppSpawnGrimroseTentacleStrike(this, sim, plant, this.m_currentTarget, resolvedProf, resolvedProps)) {
        this.m_activationsUsed += 1;
      }
      this.m_currentTarget = null;
      cppTransitionGrimroseState(this, 13, sim, plant, resolvedProf, resolvedProps);
    }
  }

  // PlantGrimrose::vfunc_183 @ 0xea3dac
  exitStateGrimroseAttacking() {}

  // PlantGrimrose::vfunc_184 @ 0xea3db0
  onStateGuardGrimroseAttacking(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    cppStartGrimroseClip(this, sim, plant, "attack_loop", 6.0 / 30.0);
  }

  // PlantGrimrose::vfunc_185 @ 0xea3f80
  onStateAnimDoneGrimroseAttacking() {}

  // PlantGrimrose::vfunc_186 @ 0xea3f84
  enterStateGrimroseWaitingForAttackTOFinish() {}

  // PlantGrimrose::vfunc_187 @ 0xea3f88
  updateStateGrimroseWaitingForAttackTOFinish(board = null, dt = 0, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    this.m_tentacleRem = Math.max(0, this.m_tentacleRem - Math.max(0, dt));
    if (this.m_tentacleRem <= 0) {
      cppTransitionGrimroseState(this, 14, sim, plant, resolvedProf, resolvedProps);
    }
  }

  // PlantGrimrose::vfunc_188 @ 0xea3fc8
  exitStateGrimroseWaitingForAttackTOFinish() {}

  // PlantGrimrose::vfunc_189 @ 0xea3fcc
  onStateGuardGrimroseWaitingForAttackTOFinish(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    cppStartGrimroseClip(this, sim, plant, "attack_loop", 6.0 / 30.0);
  }

  // PlantGrimrose::vfunc_190 @ 0xea419c
  onStateAnimDoneGrimroseWaitingForAttackTOFinish() {}

  // PlantGrimrose::vfunc_191 @ 0xea41a0
  enterStateGrimroseEndAttacking(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    if (!cppBeginRetractGrimroseStretcher(this)) {
      cppStartGrimroseClip(this, sim, plant, "attack_end", 42.0 / 30.0);
    }
  }

  // PlantGrimrose::vfunc_192 @ 0xea4574
  updateStateGrimroseEndAttacking(board = null, dt = 0, prof = null, tierProps = null) {
    if (!this.m_stretcher) return;
    if (cppStepGrimroseStretcher(this, dt)) {
      const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
      cppDestroyGrimroseStretcher(this);
      cppStartGrimroseClip(this, sim, plant, "attack_end", 42.0 / 30.0);
    }
  }

  // PlantGrimrose::vfunc_193 @ 0xea47cc
  exitStateGrimroseEndAttacking() {}

  // PlantGrimrose::vfunc_194 @ 0xea47d0
  onStateGuardGrimroseEndAttacking(board = null, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    if (this.m_stretcher) {
      cppStartGrimroseClip(this, sim, plant, "attack_loop", 6.0 / 30.0);
      return;
    }
    const maxAct = (plant && plant.shadowPowered)
      ? Math.max(1, Math.trunc(Number(resolvedProps.NumTimesToActivateWhenPowered ?? 4)))
      : Math.max(1, Math.trunc(Number(resolvedProps.NumTimesToActivateWhenNotPowered ?? 2)));
    const nextState = this.m_activationsUsed < maxAct ? 4 : 15;
    cppTransitionGrimroseState(this, nextState, sim, plant, resolvedProf, resolvedProps);
  }

  // PlantGrimrose::vfunc_195 @ 0xea4a00
  onStateAnimDoneGrimroseEndAttacking(board = null, eventName = "", prof = null, tierProps = null) {
    if (String(eventName || "") === "use_action") {
      const { plant, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
      this.m_displayedConsumedStamens = this.m_activationsUsed;
      cppSyncGrimroseStamens(this, plant, resolvedProps);
    }
  }

  // PlantGrimrose::vfunc_196 @ 0xea4afc
  enterStateGrimroseFadeAway(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    cppStartGrimroseClip(this, sim, plant, "disappear", 31.0 / 30.0);
  }

  // PlantGrimrose::vfunc_197 @ 0xea4ec4
  updateStateGrimroseFadeAway() {}

  // PlantGrimrose::vfunc_198 @ 0xea4ec8
  exitStateGrimroseFadeAway() {}

  // PlantGrimrose::vfunc_199 @ 0xea4ecc
  onStateGuardGrimroseFadeAway(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    this.m_despawned = true;
    if (plant) plant._spawnCustomClip = null;
    if (sim && plant && Array.isArray(sim.plants)) {
      const idx = sim.plants.indexOf(plant);
      if (idx !== -1) sim.plants.splice(idx, 1);
    }
  }

  // PlantGrimrose::vfunc_200 @ 0xea4edc
  onStateAnimDoneGrimroseFadeAway() {}

  // PlantGrimrose::vfunc_201 @ 0xea4ee0
  enterStateGrimrosePlantfoodBegin(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    cppDestroyGrimroseStretcher(this);
    this.m_pfHitSet.clear();
    cppStartGrimroseClip(this, sim, plant, "plantfood_start", 24.0 / 30.0);
  }

  // PlantGrimrose::vfunc_202 @ 0xea52ac
  updateStateGrimrosePlantfoodBegin() {}

  // PlantGrimrose::vfunc_203 @ 0xea52b0
  exitStateGrimrosePlantfoodBegin() {}

  // PlantGrimrose::vfunc_204 @ 0xea52b4
  onStateGuardGrimrosePlantfoodBegin(board = null, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    const firstTarget = cppSelectAndLockGrimroseTarget(this, sim, plant, resolvedProps, true);
    if (firstTarget) {
      cppTransitionGrimroseState(this, 17, sim, plant, resolvedProf, resolvedProps);
    } else {
      cppTransitionGrimroseState(this, 19, sim, plant, resolvedProf, resolvedProps);
    }
  }

  // PlantGrimrose::vfunc_205 @ 0xea52ec
  onStateAnimDoneGrimrosePlantfoodBegin() {}

  // PlantGrimrose::vfunc_206 @ 0xea52f0
  enterStateGrimrosePlantfoodSeekTONextTarget(board = null, prof = null, tierProps = null) {
    const { sim, plant, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    if (this.m_clipName !== "plantfood_loop") {
      cppStartGrimroseClip(this, sim, plant, "plantfood_loop", 5.0 / 30.0);
    }
    cppEnsureAndAimGrimroseStretcher(this, sim, plant, this.m_currentTarget, resolvedProps);
  }

  // PlantGrimrose::vfunc_207 @ 0xea5744
  updateStateGrimrosePlantfoodSeekTONextTarget(board = null, dt = 0, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    const maxPfKills = Math.max(1, Math.trunc(Number(resolvedProps.MaxPlantfoodKills ?? 6)));
    if (!cppIsGrimroseTargetStillValid(this, sim, this.m_currentTarget, resolvedProps)) {
      if (this.m_pfHitSet.size < maxPfKills && cppSelectAndLockGrimroseTarget(this, sim, plant, resolvedProps, true)) {
        cppTransitionGrimroseState(this, 17, sim, plant, resolvedProf, resolvedProps, true);
      } else {
        cppTransitionGrimroseState(this, 18, sim, plant, resolvedProf, resolvedProps);
      }
      return;
    }
    if (cppStepGrimroseStretcher(this, dt)) {
      const hitTarget = this.m_currentTarget;
      this.m_pfHitSet.add(hitTarget);
      cppSpawnGrimroseTentacleStrike(this, sim, plant, hitTarget, resolvedProf, resolvedProps);
      this.m_currentTarget = null;
      if (this.m_pfHitSet.size < maxPfKills && cppSelectAndLockGrimroseTarget(this, sim, plant, resolvedProps, true)) {
        cppTransitionGrimroseState(this, 17, sim, plant, resolvedProf, resolvedProps, true);
      } else {
        cppTransitionGrimroseState(this, 18, sim, plant, resolvedProf, resolvedProps);
      }
    }
  }

  // PlantGrimrose::vfunc_208 @ 0xea5a48
  exitStateGrimrosePlantfoodSeekTONextTarget() {}

  // PlantGrimrose::vfunc_209 @ 0xea5a4c
  onStateGuardGrimrosePlantfoodSeekTONextTarget(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    cppStartGrimroseClip(this, sim, plant, "plantfood_loop", 5.0 / 30.0);
  }

  // PlantGrimrose::vfunc_210 @ 0xea5c1c
  onStateAnimDoneGrimrosePlantfoodSeekTONextTarget() {}

  // PlantGrimrose::vfunc_211 @ 0xea5c20
  enterStateGrimrosePlantfoodWaitForLastPortalTOClose() {}

  // PlantGrimrose::vfunc_212 @ 0xea5c24
  updateStateGrimrosePlantfoodWaitForLastPortalTOClose(board = null, dt = 0, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    this.m_tentacleRem = Math.max(0, this.m_tentacleRem - Math.max(0, dt));
    if (this.m_tentacleRem <= 0) {
      cppTransitionGrimroseState(this, 19, sim, plant, resolvedProf, resolvedProps);
    }
  }

  // PlantGrimrose::vfunc_213 @ 0xea5c64
  exitStateGrimrosePlantfoodWaitForLastPortalTOClose() {}

  // PlantGrimrose::vfunc_214 @ 0xea5c68
  onStateGuardGrimrosePlantfoodWaitForLastPortalTOClose(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    cppStartGrimroseClip(this, sim, plant, "plantfood_loop", 5.0 / 30.0);
  }

  // PlantGrimrose::vfunc_215 @ 0xea5e38
  onStateAnimDoneGrimrosePlantfoodWaitForLastPortalTOClose() {}

  // PlantGrimrose::vfunc_216 @ 0xea5e3c
  enterStateGrimrosePlantfoodEnd(board = null, prof = null, tierProps = null) {
    const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
    if (!cppBeginRetractGrimroseStretcher(this)) {
      cppStartGrimroseClip(this, sim, plant, "plantfood_end", 30.0 / 30.0);
    }
  }

  // PlantGrimrose::vfunc_217 @ 0xea6210
  updateStateGrimrosePlantfoodEnd(board = null, dt = 0, prof = null, tierProps = null) {
    if (!this.m_stretcher) return;
    if (cppStepGrimroseStretcher(this, dt)) {
      const { sim, plant } = cppResolveGrimroseContext(this, board, prof, tierProps);
      cppDestroyGrimroseStretcher(this);
      cppStartGrimroseClip(this, sim, plant, "plantfood_end", 30.0 / 30.0);
    }
  }

  // PlantGrimrose::vfunc_218 @ 0xea6468
  exitStateGrimrosePlantfoodEnd() {}

  // PlantGrimrose::vfunc_219 @ 0xea646c
  onStateGuardGrimrosePlantfoodEnd(board = null, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveGrimroseContext(this, board, prof, tierProps);
    if (this.m_stretcher) {
      cppStartGrimroseClip(this, sim, plant, "plantfood_loop", 5.0 / 30.0);
      return;
    }
    this.onPlantFoodEnded(sim, resolvedProf, resolvedProps);
  }

  // PlantGrimrose::vfunc_220 @ 0xea665c
  onStateAnimDoneGrimrosePlantfoodEnd() {}
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGrimrose } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
else setTimeout(_installSelf, 0);
