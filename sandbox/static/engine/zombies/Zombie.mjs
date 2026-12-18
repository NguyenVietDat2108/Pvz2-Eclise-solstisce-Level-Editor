/**
 * Zombie.mjs
 * Pure ES6 base class of libPVZ2.so Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject.
 *
 * Binary-verified core pipelines:
 *   - Locomotion & root-motion walking (Zombie::vfunc_124 @ 0xc506b4):
 *       Computes condition/enrage/water/jam/vehicle speed multipliers, advances GroundTrack / linear X,
 *       enforces right-walk exit/turnaround bounds, locks pushed pirate barrels at -39.0 BU (sub_bc4dc0),
 *       and checks plankless water drowning (_checkZombieWaterDropDrown).
 *   - Damage routing (Zombie::vfunc_35 @ 0xc43b90):
 *       Protector/Shield -> Armor list (Armor::vfunc_13 @ 0x11519a0) -> Body HP -> Bleed-out / Death.
 *   - Action & CustomDamageSteps tick (ZombieWithActions / Zombie::vfunc_29).
 */
import { Zombie, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

class _ProtoCarrier {
  canTargetPlantHeight(plantHeight) { return Number(plantHeight) > 0; }
  canDropHead() { return !this.skipHeadDropState; }
  getShockEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_SHOCK"; }
  getAshEffectPam() { return "POPANIM_EFFECTS_ZOMBIE_ASH"; }
  getArmDropFraction(board) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return Number(props.ArmDropFraction ?? 0.5);
  }
  isCommandImmune() { return false; }
  isImpOrSmallClass() { return false; }

  // === V216_ZOMBIE_BASE_METHODS_START ===
  // vfunc_7 @ 0xc3c6d8: Zombie::InitEntity
  initEntity(board = null) {
    if (board) this.m_board = board;
    if (this.m_conditionFlags === undefined) this.m_conditionFlags = 0;
    return this;
  }

  // vfunc_49 @ 0xc3d1f0: Zombie::OnSpawned
  onSpawned(board = null, _zSpec = null, _fromStreet = true, _customX = null, _specOverrides = null) {
    if (board) this.m_board = board;
    return true;
  }

  // vfunc_44 @ 0xc4d804: Zombie::GetRenderOrder
  getRenderOrder(board = null) {
    if (((this.i32_170 | 0) & (1 << 7)) !== 0) {
      return 1000002;
    }
    const b = board || this.m_board;
    const posY = typeof this.posY === "number" ? this.posY : (160.0 + (Number(this.row) || 0) * 76.0 + 62.0);
    let rowIdx = Math.floor((posY - 160.0) / 76.0);
    if (rowIdx === -1 && posY > 450.0) {
      rowIdx = (b && typeof b.rows === "number" ? b.rows : 5);
    }
    const rowBaseline = rowIdx * 76.0 + 212.0;
    const subLayer = Math.trunc(this.i32_1dc || 0);
    if (posY < rowBaseline) {
      return 401000 + Math.max(0, rowIdx) * 10000 + (subLayer - Math.trunc(rowBaseline - posY));
    }
    const layerBase = ((this.u8_24 | 0) & 1) === 0 ? 407000 : 409000;
    return layerBase + Math.max(0, rowIdx) * 10000 + (subLayer + Math.trunc(posY - rowBaseline));
  }

  // vfunc_88 @ 0xc4de78: Zombie::GetAttackRect (600p board space)
  getAttackRect(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._getZombieAttackRectBoard === "function") {
      return b._getZombieAttackRectBoard(this);
    }
    const posX = typeof this.posX === "number" ? this.posX : 500.0;
    const posY = typeof this.posY === "number" ? this.posY : (160.0 + (Number(this.row) || 0) * 76.0 + 62.0);
    return { mX: posX - 30.0, mY: posY - 40.0, mWidth: 44.0, mHeight: 50.0 };
  }

  // vfunc_87 @ 0xc4db44: Zombie::FindEatTarget
  findEatTarget(board = null) {
    const b = board || this.m_board;
    const atk = this.getAttackRect(b);
    if (!b || !Array.isArray(b.plants) || !atk) return null;
    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || p.hp <= 0 || p.row !== this.row) continue;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
      const pBx = 200.0 + p.col * 64.0 + 32.0;
      if (pBx + 20 >= atk.mX && pBx - 20 <= atk.mX + atk.mWidth) return p;
    }
    return null;
  }

  // RMethod @ 0xc40744: Zombie::GetHitpoints
  getHitpoints() {
    return Number(this.hp ?? this.m_health ?? 0);
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie::GetRTClass
  getZombieRtClass() {
    return "Zombie";
  }

  // sub_c3d428 @ 0xc3d428: Zombie::SetState(stateId)
  transitionZombieState(targetOrState, maybeState = undefined) {
    const isTargetObj = targetOrState && typeof targetOrState === "object";
    const ent = isTargetObj ? targetOrState : this;
    const st = Number(isTargetObj ? maybeState : targetOrState) | 0;
    ent.m_state = st;
    ent.zombieState = st;
    return st;
  }

  // sub_c3e43c @ 0xc3e43c: check current zombie state machine ID (+0xb0)
  isInZombieState(stateId) {
    return (this.m_stateId ?? this.m_state ?? 1) === (stateId | 0);
  }

  // sub_c4d588 @ 0xc4d588: check zombie targetable bit ((u8_171 >> 2) & 1)
  isZombieTargetableFlagSet() {
    return !this.dying && !this.dead && !this._untargetable;
  }

  // sub_c4bbb4 @ 0xc4bbb4: toggle zombie invulnerable/untargetable state during flight/submerge
  setZombieInvulnerableOrHidden(hidden) {
    this._untargetable = Boolean(hidden);
    if (hidden) this.eating = false;
    return this._untargetable;
  }

  // sub_c4c770 @ 0xc4c770: toggle elevated/flying bit (0x40) on i32_170
  setZombieElevatedOrFlyingFlag(elevated) {
    const on = Boolean(elevated);
    this.i32_170 = on ? ((this.i32_170 | 0) | 64) : ((this.i32_170 | 0) & ~64);
    return on;
  }

  // sub_c4ff3c @ 0xc4ff3c: base no-op state update tick
  updateZombieIdleNoop() {
    return;
  }

  // sub_c3e204 @ 0xc3e204: Zombie::IsDyingOrDead
  isZombieDyingOrDead(zHint = null) {
    const z = (zHint && typeof zHint === "object") ? zHint : this;
    return Boolean(!z || (typeof z.hp === "number" && z.hp <= 0) || z.bleedingOut || z.mowedDown || z.zombieState === 4);
  }

  // sub_c40cb8 @ 0xc40cb8: Zombie::GetConditionTracker (+0x230)
  getZombieConditionTracker(zHint = null) {
    const z = (zHint && typeof zHint === "object") ? zHint : this;
    if (!z._conditionTrackerMap) z._conditionTrackerMap = new Map();
    return z._conditionTrackerMap;
  }

  // sub_c3e44c @ 0xc3e44c: ZombieConditionTracker::HasCondition(condId)
  hasZombieConditionFlag(zOrCond, maybeCond = undefined) {
    const isObj = zOrCond && typeof zOrCond === "object";
    const z = isObj ? zOrCond : this;
    const cid = Number(isObj ? maybeCond : zOrCond) | 0;
    if (cid === 1) return (z.chillTimer || 0) > 0 || Boolean(z._conditionTrackerMap?.has(1));
    if (cid === 2) return (z.freezeTimer || 0) > 0 || Boolean(z._conditionTrackerMap?.has(2));
    if (cid === 3 || cid === 4) return (z.stunTimer || 0) > 0 || (z.butterTimer || 0) > 0 || Boolean(z._conditionTrackerMap?.has(cid));
    if (cid === 23) return Boolean(z.hypnotized || z._conditionTrackerMap?.has(23));
    if (cid === 43 || cid === 44) return Boolean(z.shrunk || z._conditionTrackerMap?.has(cid));
    return Boolean(z._conditionTrackerMap?.has(cid));
  }

  // sub_c40cc0 @ 0xc40cc0: Zombie::ApplyCondition
  applyZombieCondition(targetOrCond, condOrSrc = 0, srcOrDur = null, durOrParam = 0, maybeParam = 0) {
    const isObj = targetOrCond && typeof targetOrCond === "object";
    const z = isObj ? targetOrCond : this;
    const cid = Number(isObj ? condOrSrc : targetOrCond) | 0;
    const dur = Number(isObj ? durOrParam : srcOrDur) || 0;
    if (z.conditions instanceof Map) {
      z.conditions.set(cid, { duration: dur, param: Number(maybeParam) || 0, source: isObj ? srcOrDur : condOrSrc });
    }
    const tracker = this.getZombieConditionTracker(z);
    tracker.set(cid, { duration: dur, param: Number(maybeParam) || 0 });
    z.appliedConditionId = cid;
    const b = this.getActiveBoard(z.m_board);
    if (b && typeof b._applyZombieCondition === "function" && z instanceof Zombie) {
      const condNameMap = { 1: "chill", 2: "freeze", 3: "stun", 4: "butter", 23: "hypnotized", 43: "shrunk", 45: "poison", 60: "gummed" };
      if (condNameMap[cid]) b._applyZombieCondition(z, condNameMap[cid], dur);
    }
    return 1;
  }

  // sub_c420d0 @ 0xc420d0: Zombie::RemoveCondition
  removeZombieCondition(targetOrCond, maybeCond = undefined) {
    const isObj = targetOrCond && typeof targetOrCond === "object";
    const z = isObj ? targetOrCond : this;
    const cid = Number(isObj ? maybeCond : targetOrCond) | 0;
    if (z.conditions instanceof Map) z.conditions.delete(cid);
    if (z._conditionTrackerMap instanceof Map) z._conditionTrackerMap.delete(cid);
    if (cid === 1) z.chillTimer = 0;
    if (cid === 2) z.freezeTimer = 0;
    if (cid === 3) z.stunTimer = 0;
    if (cid === 4) z.butterTimer = 0;
    return 1;
  }
  // === V216_ZOMBIE_BASE_METHODS_END ===

  // Zombie::vfunc_124 @ 0xc506b4: standard lane locomotion & root-motion walking step
  vfunc_124_BaseWalk(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    if (!b || !(dt > 0)) return false;
    const { LAWN_X, CELL_W, COLS, BOARD_TO_PX, PAM_SCALE } = getApkShared();
    const z = this;
    const props = zProps || (z.obb && z.obb.props && z.obb.props.objdata) || {};
    const zChain = Array.isArray(z.classChain) ? z.classChain : [];
    const ctx = walkCtx || {};
    const targetPlant = ctx.targetPlant || null;
    const isAirBarrelMode = Boolean(ctx.isAirBarrelMode ?? z.isBarrelAir);
    const isBallMode = Boolean(ctx.isBallMode ?? (z.isHamsterBall && !z.ballBroken));
    const isStandaloneBarrelPre = Boolean(ctx.isStandaloneBarrelPre ?? z.isStandaloneBarrel);
    const isBreakdancerZ = Boolean(ctx.isBreakdancerZ ?? (z.isBreakdancer || b._h4_hasExact(zChain, "ZombieEightiesBreakDancer")));
    const isBullEntity = Boolean(ctx.isBullEntity ?? (z.isBull || b._h4_hasExact(zChain, "ZombieBull")));
    const isBullVetEntity = Boolean(ctx.isBullVetEntity ?? b._h4_hasExact(zChain, "ZombieBullVeteran"));

    const hasRollingSpeed =
      (isAirBarrelMode && !z.barrelStopped && !z.barrelImpacted) ||
      (isBallMode && !z.ballBroken) ||
      ((z.isZcorpChair || b._h4_hasExact(zChain, "ZombieZcorpRacer")) && !z.racerSlammed) ||
      (z.speed > 0 && !z.barrelStopped);
    if (targetPlant || !hasRollingSpeed || z.isStationaryActor || z._cannonRollIn) {
      return false;
    }

    let spdMult = spdFactor;
    if ((z.isPoleVaulter || b._h4_hasExact(zChain, "ZombiePoleVaulter")) && !z.vaulted) spdMult *= 1.85;
    if ((z.isAllStar || b._h4_hasExact(zChain, "ZombieModernAllStar") || b._h4_hasExact(zChain, "ZombieBigHeadAllStar")) && !z.tackled) spdMult *= 2.25;
    if ((z.isNewspaper || b._h4_hasExact(zChain, "ZombieModernNewspaper") || b._h4_hasExact(zChain, "ZombieBigHeadNewspaper")) && z.enraged) {
      spdMult *= Number(z.enragedSpeedScale || props.EnragedSpeedScale || 4.0);
    }
    if ((z.isFastSwimmer || b._h4_hasExact(zChain, "ZombieBeachFastSwimmer")) && b.tideCol < COLS && z.x >= LAWN_X + b.tideCol * CELL_W) {
      spdMult *= Math.max(1, Number(z.swimSpeedMultiplier || props.SwimSpeedMultiplier || 5));
    }
    if (z.isSnorkel || b._h4_hasExact(zChain, "ZombieBeachSnorkel")) {
      const wantSubmerged = Boolean(!z.eating && typeof b.tideCol === "number" && b.tideCol < COLS && z.x >= LAWN_X + b.tideCol * CELL_W + 14);
      const curSub = typeof z._snorkelSubmergeRatio === "number" ? z._snorkelSubmergeRatio : (wantSubmerged ? 1.0 : 0.0);
      const targetSub = wantSubmerged ? 1.0 : 0.0;
      const stepSub = dt / 0.5;
      z._snorkelSubmergeRatio = Math.abs(targetSub - curSub) <= stepSub ? targetSub : (curSub + Math.sign(targetSub - curSub) * stepSub);
    }
    if (z.isSurfer || b._h4_hasExact(zChain, "ZombieBeachSurfer")) {
      const inOpenSurfWater = !z.droppedSurfboard && typeof b.tideCol === "number" && b.tideCol < COLS && z.x >= LAWN_X + b.tideCol * CELL_W + 14;
      if (z._isSurfingWater && !inOpenSurfWater && !z.droppedSurfboard) {
        const sfPam = b._getPam("zombie", z.assetId || z.id);
        const sfRig = window.SolsticeAnimRig;
        z._isSurfingWater = false;
        z._gsActive = false;
        if (typeof b._playSfx === "function") b._playSfx("Play_Zomb_Beach_Surfer_Surf_Transition_Start");
        z.smashClip = "surf_transition";
        z.smashClipOffset = 0;
        z.smashTimer = (sfRig && sfPam && sfRig.getClipDuration) ? sfRig.getClipDuration(sfPam, "surf_transition", 85.0 / 30.0) : (85.0 / 30.0);
        z.smashElapsed = 0;
      } else {
        z._isSurfingWater = inOpenSurfWater;
      }
      if (inOpenSurfWater) spdMult *= Math.max(1, Number(props.SurfSpeedMultiplier || 3));
    }
    if (isBreakdancerZ && z.jamActive) spdMult *= Math.max(1, Number(props.JamWalkSpeedMult || 1.5));
    if (z._jesterSpinState) spdMult *= Math.max(0, Number(props.MoveSpeedMultiplierWhileJuggling ?? 1.0));

    let pxPerSec = (z.speed || 0) * CELL_W * spdMult;
    if (isBullEntity && z._bullCharging) {
      pxPerSec = Number(props.BullRunSpeed || (isBullVetEntity ? 2.0 : 1.0)) * CELL_W * spdFactor;
    }
    if (isBallMode && !z.ballBroken) {
      const ballSpd = z.barrelImpacted
        ? Number(z.speed || props.Speed || 0.7)
        : Number(z.speedBeforeImpact || props.SpeedBeforeImpact || z.speed || 0.65);
      pxPerSec = ballSpd * CELL_W * spdMult;
    } else if (isAirBarrelMode) {
      const airSpd = Number(z.speedBeforeImpact || props.SpeedBeforeImpact || z.speed || 1.05);
      pxPerSec = (z.barrelStopped || z.barrelImpacted) ? 0 : airSpd * CELL_W * spdMult;
    } else if ((z.isZcorpChair || b._h4_hasExact(zChain, "ZombieZcorpRacer")) && !z.racerSlammed) {
      pxPerSec = Number(z.racerSpeed || props.RacerSpeed || 1.0) * CELL_W * spdMult;
    }

    if (z._kelpGrabbedBy && z._kelpGrabbedBy._kelpAttackState && z._kelpGrabbedBy._kelpAttackState.phase === "grab") {
      z.x = z._kelpGrabbedBy._kelpAttackState.targetX;
      z._gsActive = false;
      pxPerSec = 0;
    }
    if (isStandaloneBarrelPre && z._barrelPushed && !z._barrelGrindingPlant) {
      z._barrelRollTime = (z._barrelRollTime || 0) + dt * spdFactor;
    }
    if (z.isBarrelRoller && z._pushedBarrel) {
      if (z._pushedBarrel.hp <= 0 || !b.zombies.includes(z._pushedBarrel)) {
        z._pushedBarrel = null;
        z.barrelBroken = true;
        z._barrelPusherWaiting = false;
      } else if (z._pushedBarrel._barrelGrindingPlant) {
        pxPerSec = 0;
        z._gsActive = false;
        z._barrelPusherWaiting = true;
      } else {
        z._barrelPusherWaiting = false;
      }
    }
    if (z._camelTrain && z.hypnotized) b._camelLeaveTrain(z);
    if (z._camelSurpriseTimer > 0) {
      z._camelSurpriseTimer = Math.max(0, z._camelSurpriseTimer - dt);
      pxPerSec = 0;
      z._gsActive = false;
    }
    if (z._camelTrain && !z.walkingRight && pxPerSec > 0) {
      if (b._stepCamelSpacingWait(z, props)) {
        if (!z._camelWaiting) b._camelEnterWait(z, props);
        z._camelWaiting = true;
        z._camelWaitAt = b.animTime;
        pxPerSec = 0;
        z._gsActive = false;
      } else {
        if (z._camelWaiting || !z._gsActive) {
          z._camelWalkSyncPending = true;
          z._camelWalkSyncUntil = b.animTime + 0.25;
        }
        z._camelWaiting = false;
        if (z._camelWalkSyncPending) b._camelSyncWalkCycle(z, props);
      }
    }

    if (pxPerSec > 0 && !(isStandaloneBarrelPre && z._barrelPushed && z._barrelPusher && z._barrelPusher.hp > 0 && b.zombies.includes(z._barrelPusher))) {
      const rigApi = window.SolsticeAnimRig;
      if (rigApi && rigApi.stepZombieRootMotion && !(isBallMode || isAirBarrelMode || isStandaloneBarrelPre)) {
        rigApi.stepZombieRootMotion(b, z, b._getPam("zombie", b._zombiePamId(z)), pxPerSec, dt, PAM_SCALE);
      } else {
        z.x += (z.walkingRight ? 1 : -1) * pxPerSec * dt;
      }
      if (z.walkingRight) {
        const isProsWalkRight = Boolean(!z.hypnotized && (z.isProspector || b._h4_hasExact(zChain, "ZombieProspector")));
        const prosExitX = typeof b._boardToScreenX === "function" ? b._boardToScreenX(826.0) : (LAWN_X + (COLS + 0.78) * CELL_W);
        if (isProsWalkRight) {
          if (z.x >= prosExitX) {
            const zIdx = typeof ctx.zombieIdx === "number" ? ctx.zombieIdx : b.zombies.indexOf(z);
            if (zIdx >= 0 && b.zombies[zIdx] === z) b.zombies.splice(zIdx, 1);
            return "spliced";
          }
        } else if (z._pteroCarried || z.isAlliedZomboid) {
          if (z.x > LAWN_X + COLS * CELL_W + 80) {
            const zIdx = typeof ctx.zombieIdx === "number" ? ctx.zombieIdx : b.zombies.indexOf(z);
            if (zIdx >= 0 && b.zombies[zIdx] === z) b.zombies.splice(zIdx, 1);
            return "spliced";
          }
        } else if (z.x >= LAWN_X + COLS * CELL_W - 14) {
          z.walkingRight = false;
          z._gsActive = false;
        }
      }
      if (z.isBarrelRoller && z._pushedBarrel && z._pushedBarrel.hp > 0 && b.zombies.includes(z._pushedBarrel)) {
        const dirBp = (z.hypnotized || z.walkingRight) ? 1 : -1;
        z._pushedBarrel.x = z.x + dirBp * 39.0 * BOARD_TO_PX;
        z._pushedBarrel.row = z.row;
        z._pushedBarrel.visualRow = z.visualRow;
        z._pushedBarrel._barrelPushed = true;
      }
      if (!z.flying && b._checkZombieWaterDropDrown(z)) {
        b._dropZombieLootAndScoreOnce(z);
        const zIdx = typeof ctx.zombieIdx === "number" ? ctx.zombieIdx : b.zombies.indexOf(z);
        if (zIdx >= 0 && b.zombies[zIdx] === z) b.zombies.splice(zIdx, 1);
        return "spliced";
      }
    }
    return true;
  }

  vfunc_124_UpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return this.vfunc_124_BaseWalk(board, dt, spdFactor, zProps, walkCtx);
  }

  vfunc_29_UpdateSpecial(board, dt, spdFactor, _zProps) {
    const b = board || this.m_board;
    if (!b) return false;
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    if (Array.isArray(z.customDamageSteps) && z.customDamageSteps.length > 0) {
      const hpRatio = z.maxHp > 0 ? (z.hp / z.maxHp) : 1.0;
      if (!z._r4TriggeredDamageSteps) z._r4TriggeredDamageSteps = new Set();
      for (let si = 0; si < z.customDamageSteps.length; si++) {
        const step = z.customDamageSteps[si];
        if (!step || z._r4TriggeredDamageSteps.has(si)) continue;
        const maxPct = Number(step.MaxDamagePercent);
        if (Number.isFinite(maxPct) && hpRatio <= maxPct && step.ActionOnStart) {
          z._r4TriggeredDamageSteps.add(si);
          const stepDef = b._h3_resolveActionDef(step.ActionOnStart);
          if (stepDef) {
            const projF = stepDef.getField("Projectile") || stepDef.getField("ProjectileTypeToSpawn");
            const prevPh = z.actionPhase;
            b._r4_executeSingleActionState(z, {
              def: stepDef,
              projDef: projF ? b._h3_resolveProjectileDef(projF) : null,
              cooldown: 0,
            });
            if (z._destroyedByActionPhase || z.actionPhase === "Dying" || (z.actionPhase !== prevPh && typeof z._deferredPhaseAdvance === "function")) {
              break;
            }
          }
        }
      }
    }
    return b._h3_stepZombieActions(z, dt, spdFactor);
  }
}

for (const k of Object.getOwnPropertyNames(_ProtoCarrier.prototype)) {
  if (k === "constructor") continue;
  Object.defineProperty(Zombie.prototype, k, Object.getOwnPropertyDescriptor(_ProtoCarrier.prototype, k));
}
RtClassRegistry.registerOopClass("Zombie", Zombie, "BoardEntity", {
  sourceBinary: "libPVZ2.so",
  vtableAddress: "0x241d430",
  rttiChain: ["Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
});

export { Zombie };
export default Zombie;
