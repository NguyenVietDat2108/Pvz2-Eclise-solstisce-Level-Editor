/**
 * PlantPokra.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPokra.
 * RTTI Inheritance: PlantPokra -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2479348 (121 virtual slots)
 * Bound Solstice Entities: pokra
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPokra extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2479348",
    virtualSlotCount: 121,
    rttiChain: ["PlantPokra", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["pokra"],
    referencedClipsAndEvents: [
      "PlantAnimRig_Pokra",
      "use_action",
      "use_hit",
      "onAnimStoppedCallback",
      "attack1",
      "attack1loop",
      "end",
      "attack2",
      "attack3",
      "attack2loop",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_recoveryEndTime = 0x7f7fffff;
    this.m_currentPhase = 0;
    this.m_midAttackPauseEndTime = 0x7f7fffff;
  }

  // sub_f91008 @ 0xf91008
  getPokraProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      RecoveryTime: 1.0,
      SlowDuration: 0.5,
      SlowDurationFinal: 1.5,
      SlowDurationPF: 1.0,
      TimeBetweenAttacks: 0.0,
      PhaseOneAttackRateOverrideValue: 1.0,
      PhaseTwoAttackRateOverrideValue: 1.0,
      PhaseThreeAttackRateOverrideValue: 1.0,
      PhaseFourAttackRateOverrideValue: 1.0,
      BasicProjectileAttackRateOverrideValue: 1.0,
      PlantfoodProjectileAttackRateOverrideValue: 1.0,
    };
  }

  // sub_9dc500 @ 0x9dc500
  isAnimRigPlaying(animRig) {
    if (!animRig) return 1;
    return animRig.isPlaying !== false ? 1 : 0;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(refObj) {
    return refObj || null;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(weakTarget, callbackName) {
    return { target: weakTarget, callback: callbackName };
  }

  // sub_f91620 @ 0xf91620
  findPokraTargetZombie(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.zombies)) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const minX = LAWN_X + (p.col ?? 0) * CELL_W;
    const maxX = minX + 2.6 * CELL_W;
    return b.zombies.some((z) => z && z.hp > 0 && !z.hypnotized && z.row === p.row && z.x >= minX && z.x <= maxX) ? 1 : 0;
  }

  // sub_f91164 @ 0xf91164
  bindOnAnimStoppedCallback(nextState, board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    p.m_state = nextState;
    const rig = p.m_animRig || null;
    const props = this.getPokraProps();
    const b = board || p.m_board || null;
    const curTime = Number((b && b.elapsedTime) || 0.0);
    if (nextState === 10) {
      this.m_midAttackPauseEndTime = 0x7f7fffff;
      if (rig && typeof rig.playIdle === "function") rig.playIdle();
      return 1;
    }
    if (nextState === 11) {
      this.m_currentPhase = 0;
      const rate = Number(props.PhaseOneAttackRateOverrideValue ?? 1.0);
      if (rig) rig.animRate = rate;
      const del = this.bindAnimCallbackDelegate(this.wrapWeakPtr(p), "onAnimStoppedCallback");
      if (rig && typeof rig.playClip === "function") {
        rig.playClip("attack1", { loop: false, delegate: del });
      }
      return 1;
    }
    if (nextState === 12) {
      this.m_recoveryEndTime = curTime + Number(props.RecoveryTime ?? 1.0);
      if (rig) rig.animRate = 1.0;
      return 1;
    }
    return 1;
  }

  // sub_f91794 @ 0xf91794
  bindOnAnimStoppedCallbackSecondary() {
    const p = this.m_plant;
    if (!p) return 0;
    const props = this.getPokraProps();
    let rate = 1.0;
    if (this.m_currentPhase === 0) rate = Number(props.PhaseTwoAttackRateOverrideValue ?? 1.0);
    else if (this.m_currentPhase === 1) rate = Number(props.PhaseThreeAttackRateOverrideValue ?? 1.0);
    else if (this.m_currentPhase === 2) rate = Number(props.PhaseFourAttackRateOverrideValue ?? 1.0);
    this.m_currentPhase += 1;
    const rig = p.m_animRig || null;
    if (rig) {
      rig.animRate = rate;
      const del = this.bindAnimCallbackDelegate(this.wrapWeakPtr(p), "onAnimStoppedCallback");
      if (typeof rig.playClip === "function") {
        rig.playClip("attack2", { loop: false, delegate: del });
      }
    }
    return this.m_currentPhase;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = true;
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = false;
    }
    return 1;
  }

  // sub_f91e48 @ 0xf91e48
  appendPokraEntry(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function" || !Array.isArray(b.projectiles)) return 0;
    const props = this.getPokraProps();
    const inPf = Boolean(p.m_inPlantFood || (p.pfTimer || 0) > 0);
    const slowDur = inPf ? Number(props.SlowDurationPF ?? 1.0) : Number(props.SlowDurationFinal ?? 1.5);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const footX = LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W;
    const footY = LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H;
    const spec = (inPf ? p.pfProjectileSpec : p.projectileSpec) || p.projectileSpec;
    const spd = (((spec && spec.speed) || 400) * BOARD_TO_PX);
    const pr = b._makeProjectileFromPlant(p, footX + 35 * BOARD_TO_PX, footY - 10, p.row ?? 0, spd, 0, 1.0, spec);
    pr.pierce = true;
    pr.chillDur = slowDur;
    b.projectiles.push(pr);
    return 1;
  }

  // sub_f92134 @ 0xf92134
  findPokraTargetZombieSecondary(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.zombies)) return 0;
    const props = this.getPokraProps();
    const slowDur = Number(props.SlowDuration ?? 0.5);
    const { LAWN_X, CELL_W } = getApkShared();
    const minX = LAWN_X + (p.col ?? 0) * CELL_W;
    const maxX = minX + 2.6 * CELL_W;
    const chillTok = (typeof b._h2_condName === "function" && b._h2_condName(35)) || "chill";
    let hitCount = 0;
    for (const z of b.zombies) {
      if (!z || z.hp <= 0 || z.hypnotized || z.row !== p.row || z.x < minX || z.x > maxX) continue;
      if (typeof b._applyZombieCondition === "function") {
        b._applyZombieCondition(z, chillTok, slowDur);
      }
      hitCount += 1;
    }
    return hitCount;
  }

  _playRigClipWithDelegate(animRig, clipName, delegateObj) {
    if (animRig && typeof animRig.playClip === "function") {
      return animRig.playClip(clipName, { loop: false, delegate: delegateObj });
    }
    return 1;
  }

  // sub_f93284 @ 0xf93284
  updatePokraInternal(animRig, delegateObj) {
    return this._playRigClipWithDelegate(animRig, "attack1loop", delegateObj);
  }

  // sub_f93470 @ 0xf93470
  updatePokraInternalSecondary(animRig, delegateObj) {
    return this._playRigClipWithDelegate(animRig, "attack1end", delegateObj);
  }

  // sub_f9365c @ 0xf9365c
  updatePokraInternalTertiary(animRig, delegateObj) {
    return this._playRigClipWithDelegate(animRig, "attack3", delegateObj);
  }

  // sub_f93840 @ 0xf93840
  updatePokraInternalQuaternary(animRig, delegateObj) {
    return this._playRigClipWithDelegate(animRig, "attack2loop", delegateObj);
  }

  // sub_f93a2c @ 0xf93a2c
  updatePokraInternalPhaseFive(animRig, delegateObj) {
    return this._playRigClipWithDelegate(animRig, "attack2loop", delegateObj);
  }

  // sub_f93c54 @ 0xf93c54
  updatePokraInternalPhaseSix(animRig, delegateObj) {
    return this._playRigClipWithDelegate(animRig, "attack2loop", delegateObj);
  }

  // sub_f93e74 @ 0xf93e74
  updatePokraInternalPhaseSeven(animRig, delegateObj) {
    return this._playRigClipWithDelegate(animRig, "attack2end", delegateObj);
  }

  // vfunc_7 @ 0xf90f1c
  initPlantFramework() {
    if (this.m_plant) {
      this.m_plant.m_state = 10;
    }
    this.m_recoveryEndTime = 0x7f7fffff;
    this.m_midAttackPauseEndTime = 0x7f7fffff;
  }

  // vfunc_36 @ 0xf914d4
  updatePlantAbility(board = null, dt = null) {
    if (typeof dt === "number") {
      return false;
    }
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.m_board || null;
    const curTime = Number((b && b.elapsedTime) || 0.0);
    let prevState = -1;
    while (p.m_state !== prevState) {
      prevState = p.m_state;
      if (prevState === 10) {
        if (!this.isAnimRigPlaying(p.m_animRig) && p.m_animRig && typeof p.m_animRig.playIdle === "function") {
          p.m_animRig.playIdle();
        }
        if (this.findPokraTargetZombie(b)) {
          this.bindOnAnimStoppedCallback(11, b);
        }
      } else if (prevState === 11) {
        if (curTime >= this.m_midAttackPauseEndTime) {
          if (this.findPokraTargetZombie(b)) {
            this.m_midAttackPauseEndTime = 0x7f7fffff;
            this.bindOnAnimStoppedCallbackSecondary();
          } else {
            this.bindOnAnimStoppedCallback(12, b);
          }
        }
      } else if (prevState === 12) {
        if (curTime >= this.m_recoveryEndTime) {
          this.bindOnAnimStoppedCallback(10, b);
        }
      }
    }
    return p;
  }

  // vfunc_40 @ 0xf90f38
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xf90f40
  activatePlantFood(board = null, ctx = null) {
    const pObj = (ctx && ctx.p) || this.m_plant;
    const rig = pObj && pObj.m_animRig;
    const props = this.getPokraProps();
    if (rig && (!rig.rigClassName || rig.rigClassName === "PlantAnimRig_Pokra")) {
      rig.animRate = Number(props.PlantfoodProjectileAttackRateOverrideValue ?? 1.0);
    }
    this.invokeBaseActivatePlantFood();
    this.bindOnAnimStoppedCallback(13, board);
    if (!ctx) return 1;

    const { BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, prof, tierProps } = ctx;
    p._pokraState = null;
    p.reloadTimer = 0;
    const pfActPk = (p.actions && p.actions[1]) || null;
    const wSpec = (pfActPk && pfActPk.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const volleyCnt = Math.max(1, Math.round(Number((prof && prof.suffixStats.PlantFoodPlayCount) ?? tierProps.PlantFoodPlayCount ?? 6)));
    const pfRatePk = Math.max(0.25, Number(tierProps.PlantfoodProjectileAttackRateOverrideValue || 1.25));
    const rawClipPk = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 43.0 / 30.0) : (43.0 / 30.0);
    const rawFirePk = (rigApi && pam && rigApi.getClipEventTime)
      ? (rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 17.0 / 30.0) || (17.0 / 30.0))
      : (17.0 / 30.0);
    const oneLoopPk = rawClipPk / pfRatePk;
    const fireOffPk = rawFirePk / pfRatePk;
    const pfDmgPk = Number((pfActPk && (pfActPk.DamagePF ?? pfActPk.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : ((wSpec && wSpec.baseDamage) ?? 270)));
    const pfSpdBoardPk = Number((pfActPk && pfActPk.XVelocity) ?? (wSpec && wSpec.speed) ?? 533);
    const pfSoPk = (pfActPk && pfActPk.SpawnOffset)
      ? [Number(pfActPk.SpawnOffset.x ?? 35), Number(pfActPk.SpawnOffset.y ?? -10)]
      : ((wSpec && wSpec.spawnOffset) || [35, -10]);
    p.pfTimer = volleyCnt * oneLoopPk;
    p.pfAnimClip = "plantfood";
    p.pfAnimTime = 0;
    p.pokraPfState = {
      loopsTotal: volleyCnt,
      loopsFired: 0,
      rate: pfRatePk,
      oneLoopDur: oneLoopPk,
      fireOffset: fireOffPk,
      elapsed: 0,
      spec: wSpec ? Object.assign({}, wSpec, { baseDamage: pfDmgPk, speed: pfSpdBoardPk, _isPfShot: true }) : null,
      dmg: pfDmgPk,
      vxPx: pfSpdBoardPk * BOARD_TO_PX,
      soX: pfSoPk[0],
      soY: pfSoPk[1],
    };
    return true;
  }

  // vfunc_42 @ 0xf91418
  onPlantFoodEnded(board = null) {
    const rig = this.m_plant && this.m_plant.m_animRig;
    if (rig && (!rig.rigClassName || rig.rigClassName === "PlantAnimRig_Pokra")) {
      rig.animRate = 1.0;
    }
    this.invokeBaseOnPlantFoodEnded();
    return this.bindOnAnimStoppedCallback(10, board);
  }

  // vfunc_86 @ 0xf91db0
  onPlantAnimEvent(boardOrEvent = null, cmdName = null) {
    const ev = typeof boardOrEvent === "string" ? boardOrEvent : String(cmdName || "");
    const b = (boardOrEvent && typeof boardOrEvent === "object") ? boardOrEvent : null;
    if (ev === "use_action") {
      this.appendPokraEntry(b);
    } else if (ev === "use_hit") {
      this.findPokraTargetZombieSecondary(b);
    }
    return 1;
  }

  // vfunc_96 @ 0xf92684
  syncPlantAnimRigClips(clipName = "", board = null) {
    const clip = String(clipName || "");
    const p = this.m_plant;
    if (!p) return 0;
    const rig = (p.m_animRig && (!p.m_animRig.rigClassName || p.m_animRig.rigClassName === "PlantAnimRig_Pokra"))
      ? p.m_animRig
      : (p.m_animRig || null);
    const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(p), "onAnimStoppedCallback");
    if (clip === "attack1") {
      return this.updatePokraInternal(rig, delegate);
    }
    if (clip === "attack1loop") {
      return this.updatePokraInternalSecondary(rig, delegate);
    }
    if (clip.includes("end")) {
      if (rig) rig.animRate = 1.0;
      const props = this.getPokraProps();
      if (this.m_currentPhase === 3) {
        if (rig) rig.animRate = Number(props.BasicProjectileAttackRateOverrideValue ?? 1.0);
        return this.updatePokraInternalTertiary(rig, delegate);
      }
      if (p.m_state !== 10) {
        if (rig && typeof rig.playIdle === "function") rig.playIdle();
        const b = board || p.m_board || null;
        const curTime = Number((b && b.elapsedTime) || 0.0);
        this.m_midAttackPauseEndTime = curTime + Number(props.TimeBetweenAttacks ?? 0.0);
      }
      return 1;
    }
    if (clip === "attack2") {
      if (this.m_currentPhase === 1) return this.updatePokraInternalQuaternary(rig, delegate);
      if (this.m_currentPhase === 2) return this.updatePokraInternalPhaseFive(rig, delegate);
      if (this.m_currentPhase === 3) return this.updatePokraInternalPhaseSix(rig, delegate);
      return 0;
    }
    if (clip === "attack2loop") {
      return this.updatePokraInternalPhaseSeven(rig, delegate);
    }
    if (clip === "attack3") {
      if (rig) rig.animRate = 1.0;
      return 1;
    }
    return 0;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { CELL_H, BOARD_TO_PX } = getApkShared();
    const { p, footX, footY } = ctx;
    if (p.pokraPfState) {
      const stPkPf = p.pokraPfState;
      stPkPf.elapsed += dt;
      if (stPkPf.elapsed < stPkPf.loopsTotal * stPkPf.oneLoopDur) {
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = (stPkPf.elapsed % stPkPf.oneLoopDur) * stPkPf.rate;
        while (
          stPkPf.loopsFired < stPkPf.loopsTotal &&
          stPkPf.elapsed >= stPkPf.loopsFired * stPkPf.oneLoopDur + stPkPf.fireOffset
        ) {
          stPkPf.loopsFired++;
          if (stPkPf.spec) {
            const bpxYPk = CELL_H / 76.0;
            const prPk = board._makeProjectileFromPlant(
              p,
              footX + stPkPf.soX * BOARD_TO_PX,
              footY + stPkPf.soY * bpxYPk,
              p.row,
              stPkPf.vxPx,
              0,
              1.0,
              stPkPf.spec
            );
            prPk.dmg = stPkPf.dmg;
            prPk.pierce = true;
            board.projectiles.push(prPk);
          }
        }
      } else {
        p.pokraPfState = null;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantPokra", PlantPokra, "PlantFramework", PlantPokra.binaryMetadata);
export default PlantPokra;
