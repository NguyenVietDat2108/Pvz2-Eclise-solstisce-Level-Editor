/**
 * PlantCitron.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCitron.
 * RTTI Inheritance: PlantCitron -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24512b8 (121 virtual slots)
 * Bound Solstice Entities: citron
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class CitronProps {
  constructor() {
    this.ChargeTimeMultiplier = 1.0; // +0x1c4
  }
}

export class PlantCitron extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24512b8",
    virtualSlotCount: 121,
    rttiChain: ["PlantCitron", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["citron"],
    referencedClipsAndEvents: ["PlantAnimRig_Citron"],
  });

  constructor(plant) {
    super(plant);
  }

  // Helper sub_e49d10 @ 0xe49d10: transition Citron state (10=charged, 11=firing, 12=recovery, 13=charging, 14=plantfood)
  resolveTransitionCitronState(nextState) {
    const st = Number(nextState) | 0;
    const p = this.m_plant;
    if (!p) return st;
    if (p.m_state !== st) {
      p.m_state = st;
      if (st === 10) p.citronState = "charged";
      else if (st === 11) p.citronState = "firing";
      else if (st === 12) p.citronState = "recovery";
      else if (st === 13) p.citronState = "charging";
      else if (st === 14) p.citronState = "plantfood";
    }
    return st;
  }

  // Helper sub_5c70e8 @ 0x5c70e8: bind charge/grow progress delegates on PlantAnimRig_Citron
  bindTwoPhaseDelegate(rig, onChargeUpdate, onRecoveryUpdate) {
    if (rig) {
      rig._onChargeUpdate = onChargeUpdate;
      rig._onRecoveryUpdate = onRecoveryUpdate;
    }
    return rig;
  }

  // Helper sub_7c9588 @ 0x7c9588: PlantFramework::vfunc_14 base rig event & float progress delegate binding
  invokeBaseCleanupPlantEffects(animRig = null) {
    if (typeof super.cleanupPlantEffects === "function") {
      super.cleanupPlantEffects(animRig);
    }
    const rig = animRig || this.m_plant?.m_animRig || null;
    if (rig) {
      rig._animEventDelegate = (evtName, time, clip, marker) =>
        typeof this.onPlantAnimEvent === "function" ? this.onPlantAnimEvent(evtName, time, clip, marker) : false;
    }
    return this.bindTwoPhaseDelegate(rig, (dt) => dt, (dt) => dt);
  }

  // Helper sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation with default null Sexy_Delegate0s
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    const p = this.m_plant;
    if (p) {
      p.m_pfDelegates = { onStart: null, onLoop: null, onEnd: null };
      p.m_isPlantFoodActive = true;
      if (!(Number(p.pfTimer) > 0)) {
        p.pfTimer = Math.max(1.0, Number(p.pfDuration || (41.0 / 30.0)));
        p.pfElapsed = 0;
      }
    }
    return true;
  }

  // Helper sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown on m_plant
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    const p = this.m_plant;
    if (p) {
      p.m_isPlantFoodActive = false;
      p.m_pfDelegates = null;
      p.pfTimer = 0;
      p.pfAnimClip = null;
    }
    return true;
  }

  // Helper sub_163a068 @ 0x163a068 / sub_5c47c0 @ 0x5c47c0 / sub_e4b3ac @ 0xe4b3ac: PlantAnimRig_Citron RTTI descriptor
  allocateLookUpRtClass() {
    return "PlantAnimRig_Citron";
  }

  // sub_5c47c0 @ 0x5c47c0
  updateCitronInternal() {
    return "PlantAnimRig";
  }

  // sub_e4b3ac @ 0xe4b3ac
  updateCitronInternalSecondary(rig) {
    const rttiTag = this.allocateLookUpRtClass();
    const baseTag = this.updateCitronInternal();
    if (rig && !rig.rttiName) {
      rig.rttiName = rttiTag;
      rig.baseRttiName = baseTag;
    }
    return rig || null;
  }

  // Helper sub_9dc500 @ 0x9dc500: check whether current Citron phase animation is still playing
  isAnimRigPlaying(rig) {
    if (rig && typeof rig.isAnimPlaying === "function") {
      return !!rig.isAnimPlaying();
    }
    return !!(this.m_plant && (this.m_plant.citronPhaseTimer || 0) > 0);
  }

  // Helper sub_1272850 @ 0x1272850: check whether valid target zombie exists on row
  checkWhetherValidTarget(plant, row, weaponIdx = 0) {
    const board = plant && plant.board;
    if (board && Array.isArray(board.zombies)) {
      return board.zombies.some((z) => z && !z.dead && !z.hypnotized && z.row === row && weaponIdx >= 0);
    }
    return false;
  }

  // vfunc_7 @ 0xe49d00
  initPlantFramework() {
    if (this.m_plant) {
      this.m_plant.m_state = 0;
    }
    return this.resolveTransitionCitronState(13);
  }

  // vfunc_14 @ 0xe4a88c
  cleanupPlantEffects(animRig = null) {
    this.invokeBaseCleanupPlantEffects(animRig);
    const rig = animRig || this.m_plant?.m_animRig || null;
    return this.bindTwoPhaseDelegate(rig, (t) => t, (t) => t);
  }

  // vfunc_36 @ 0xe4a440
  updatePlantAbility(board, dt, _pProps, chillRate) {
    if (typeof chillRate === "number") {
      return false;
    }
    const p = this.m_plant;
    if (!p) return false;
    const rig = this.updateCitronInternalSecondary(p.m_animRig || null);
    let prevState = -1;
    let curState = Number(p.m_state ?? 13);
    while (curState !== prevState) {
      prevState = curState;
      if (curState === 10) {
        if (this.checkWhetherValidTarget(p, p.row ?? 0, 0)) {
          this.resolveTransitionCitronState(11);
        }
      } else if (curState === 11 || curState === 14) {
        if (!this.isAnimRigPlaying(rig)) {
          this.resolveTransitionCitronState(12);
        }
      } else if (curState === 12) {
        if (!this.isAnimRigPlaying(rig)) {
          this.resolveTransitionCitronState(13);
        }
      } else if (curState === 13) {
        if (!this.isAnimRigPlaying(rig)) {
          this.resolveTransitionCitronState(10);
        }
      }
      curState = Number(p.m_state ?? curState);
    }
    return false;
  }

  // vfunc_40 @ 0xe4a3c0
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xe4a3f0
  activatePlantFood(board, ctx) {
    if (ctx) {
      const { LAWN_Y, CELL_H, PLANT_CELL_Y } = getApkShared();
      const { p, pam, rigApi, cx } = ctx;
      const gSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
      const bpxYC = CELL_H / 76.0;
      const cFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
      if (gSpec && gSpec.pam) board._getPam("popanim", gSpec.pam);
      if (gSpec && gSpec.impactPam) board._getPam("popanim", gSpec.impactPam);
      p.pendingShotTimer = -1;
      if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
      board._getPam("popanim", "POPANIM_EFFECTS_CITRON_PLANTFOOD_LIGHTNING_CHARGE");
      board.splats.push({
        pam: "POPANIM_EFFECTS_CITRON_PLANTFOOD_LIGHTNING_CHARGE",
        clip: "Citron_Plantfood_Lightning_Charge",
        x: cx,
        y: cFootY - 28 * bpxYC,
        scale: 1.0,
        elapsed: 0,
        dur: 30.0 / 30.0,
      });
      const pfClipDurC = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 41.0 / 30.0) : (41.0 / 30.0);
      const fireEvtC = (rigApi && pam && rigApi.getClipEventTime)
        ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 24.0 / 30.0)
        : (24.0 / 30.0);
      p.pfTimer = pfClipDurC;
      p.pfAnimClip = "plantfood";
      p.pfAnimTime = 0;
      p.reloadTimer = 0;
      p.citronPfState = {
        elapsed: 0,
        totalDur: pfClipDurC,
        fireAt: fireEvtC > 0 ? fireEvtC : (24.0 / 30.0),
        fired: false,
      };
      this.resolveTransitionCitronState(14);
      return true;
    }

    this.invokeBaseActivatePlantFood(board, ctx);
    return this.resolveTransitionCitronState(14);
  }

  // vfunc_42 @ 0xe4a418
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    return this.resolveTransitionCitronState(12);
  }

  // vfunc_110 @ 0xe4a3c8
  canTriggerAbilityNow(targetZombie = null) {
    if (!targetZombie) return false;
    const isUntargetable = typeof targetZombie.isUntargetableByCitron === "function"
      ? !!targetZombie.isUntargetableByCitron()
      : !!(targetZombie.dead || targetZombie.hypnotized);
    return !isUntargetable;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { BOARD_TO_PX } = getApkShared();
    const { p, footX, footY, bpxYAttack, projSpd } = ctx;
    const cAct0 = (p.actions && p.actions[0]) || null;
    const cSpec = (cAct0 && cAct0.projSpec) || p.projectileSpec;
    if (cSpec && cSpec.pam) board._getPam("popanim", cSpec.pam);
    if (cSpec && cSpec.impactPam) board._getPam("popanim", gSpecOrImpact(cSpec));
    const cSo = (cAct0 && cAct0.SpawnOffset)
      ? [Number(cAct0.SpawnOffset.x ?? 20), Number(cAct0.SpawnOffset.y ?? -20)]
      : ((cSpec && cSpec.spawnOffset) || [20, -20]);
    const cSx = footX + cSo[0] * BOARD_TO_PX;
    const cSy = footY + cSo[1] * bpxYAttack;
    const pr = board._makeProjectileFromPlant(p, cSx, cSy, p.row, projSpd || 420, 0, 1.0, cSpec);
    pr.dmg = (typeof p.dmg === "number" && p.dmg > 0) ? p.dmg : Number((cSpec && cSpec.baseDamage) ?? 0);
    pr.splash = Number(p.splash ?? (cSpec && cSpec.splashDamage) ?? 0);
    if (p.stunDuration > 0) pr.stunDur = p.stunDuration;
    board.projectiles.push(pr);
    p.citronState = "recovery";
    p.citronPhaseTimer = Number(p.citronRecoveryTime || (43.0 / 30.0));
    p.citronPhaseElapsed = 0;
    p.reloadTimer = 0;
    return true;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { CELL_H, BOARD_TO_PX } = getApkShared();
    const { p, fwChain, footX, footY } = ctx;
    if (board._h2_hasItem(fwChain, "PlantCitron")) {
      const chillMulC = p.frostStage === 2 ? 0.48 : p.frostStage === 1 ? 0.68 : 1.0;
      if (p.citronPfState) {
        const stC = p.citronPfState;
        stC.elapsed += dt;
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = stC.elapsed;
        if (!stC.fired && stC.elapsed >= stC.fireAt) {
          stC.fired = true;
          const cPfAct = (p.actions && p.actions[1]) || null;
          const gSpec = (cPfAct && cPfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
          const bpxYC = CELL_H / 76.0;
          const soOrb = (cPfAct && cPfAct.SpawnOffset)
            ? [Number(cPfAct.SpawnOffset.x ?? 20), Number(cPfAct.SpawnOffset.y ?? -20)]
            : ((gSpec && gSpec.spawnOffset) || [20, -20]);
          const orbSpd = ((gSpec && gSpec.speed) || 210) * BOARD_TO_PX;
          const orbCustom = gSpec ? Object.assign({}, gSpec, { _isPfShot: true }) : null;
          const pr = board._makeProjectileFromPlant(p, footX + soOrb[0] * BOARD_TO_PX, footY + soOrb[1] * bpxYC, p.row, orbSpd, 0, 1.0, orbCustom);
          pr.dmg = Number((cPfAct && (cPfAct.Damage ?? cPfAct.DamagePF)) ?? (p.pfDamage > 0 ? p.pfDamage : ((gSpec && gSpec.baseDamage) ?? 3000)));
          pr.pierce = true;
          pr.citronPfOrb = true;
          board.projectiles.push(pr);
        }
        if (stC.elapsed >= stC.totalDur) {
          p.citronPfState = null;
          p.pfAnimClip = null;
          p.pfAnimTime = undefined;
          p.citronState = "recovery";
          p.citronPhaseTimer = Number(p.citronRecoveryTime || (43.0 / 30.0));
          p.citronPhaseElapsed = 0;
        }
      } else if ((p.pfTimer || 0) <= 0 && (p.attackAnimTimer || 0) <= 0) {
        if (p.citronState === "recovery") {
          p.citronPhaseElapsed = (p.citronPhaseElapsed || 0) + dt * chillMulC;
          p.citronPhaseTimer = Math.max(0, (p.citronPhaseTimer || 0) - dt * chillMulC);
          if (p.citronPhaseTimer <= 0) {
            p.citronState = "charging";
            p.citronPhaseElapsed = 0;
            p.citronPhaseTimer = Number(p.citronChargeTime || 8.75);
          }
        } else if (p.citronState === "charging") {
          p.citronPhaseElapsed = (p.citronPhaseElapsed || 0) + dt * chillMulC;
          p.citronPhaseTimer = Math.max(0, (p.citronPhaseTimer || 0) - dt * chillMulC);
          if (p.citronPhaseTimer <= 0) {
            p.citronState = "charged";
            p.citronPhaseElapsed = 0;
            p.citronPhaseTimer = 0;
            p.fireTimer = 0;
          }
        }
      }
    }
    return false;
  }
}

function gSpecOrImpact(spec) {
  return spec.impactPam;
}

RtClassRegistry.registerOopClass("PlantCitron", PlantCitron, "PlantFramework", PlantCitron.binaryMetadata);
export default PlantCitron;
