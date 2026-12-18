/**
 * PlantReincarnation.mjs
 * Pure ES6 implementation of libPVZ2.so PlantReincarnation.
 * RTTI Inheritance: PlantReincarnation -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2477698 (121 virtual slots)
 * Bound Solstice Entities: dazeychain
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantReincarnation extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2477698",
    virtualSlotCount: 121,
    rttiChain: ["PlantReincarnation", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["dazeychain"],
    referencedClipsAndEvents: [
      "PlantAnimRig_Reincarnation",
      "PlantReincarnationProps",
      "onAnimStoppedCallback",
      "transition",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_growthLevel = 1; // +0x10: stages 1..3
    this.m_lastGrowthLevelForAttack = 1; // +0x14: cached growth level for current attack cycle
    this.m_petals = 12; // +0x18: remaining petals before stage evolution
    this.m_hasPlayedPlantFoodAnimation = false; // +0x1c: u8_1c guard during PF
  }

  // sub_f86214 @ 0xf86214: resolve PlantReincarnationProps property sheet
  resolveResolvePlantReincarnationPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return tierProps || (p && p.props) || {};
  }

  // sub_9dc500 @ 0x9dc500: query whether PopAnimRig is currently playing an active one-shot clip
  isAnimRigPlaying(animRig) {
    return Boolean(animRig && animRig._isPlayingTransition);
  }

  // sub_ca1d1c @ 0xca1d1c: decrement projectile remaining pierce/bounce count (+0xb4 / +0xc0)
  resolveDecrementProjectileRemaining(proj, newCount) {
    if (!proj) return null;
    proj._pierceRemaining = newCount;
    if (proj._initialPierceCount === undefined || proj._initialPierceCount === -1) {
      proj._initialPierceCount = newCount;
    }
    return proj;
  }

  // sub_1276144 @ 0x1276144: spawn Reincarnation stage-indexed petal/gas projectile (actionIdx = subIdx + (growthLevel*2) - 2)
  firePlantProjectileAt(plant, targetEntity, actionIdx, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    const act = (p.actions && p.actions[actionIdx]) || (p.actions && p.actions[0]) || null;
    const spec = (act && act.projSpec) || p.projectileSpec || null;
    if (b && spec && typeof b._makeProjectileFromPlant === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y, BOARD_TO_PX } = getApkShared();
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
      const so = (act && act.SpawnOffset) ? [Number(act.SpawnOffset.x ?? 0), Number(act.SpawnOffset.y ?? -20)] : [0, -20];
      const pr = b._makeProjectileFromPlant(
        p,
        cx + so[0] * BOARD_TO_PX,
        footY + so[1] * (CELL_H / 76.0),
        p.row,
        (Number(spec.speed || 300)) * BOARD_TO_PX,
        0,
        1.0,
        spec,
        targetEntity || null,
      );
      if (pr && Array.isArray(b.projectiles)) b.projectiles.push(pr);
      return pr;
    }
    return { ownerPlant: p, actionIdx, targetEntity: targetEntity || null };
  }

  // sub_f85f74 @ 0xf85f74: transition Reincarnation plant state (4=normal, 10=PF, 11=stage evolution "transition<N>", 12=recovery wait)
  resolveTransitionReincarnationPlant(nextState = 4, board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    p.m_reincarnationState = nextState;
    p._animRigClass = "PlantAnimRig_Reincarnation";
    if (nextState === 11) {
      if (this.m_growthLevel <= 2) {
        this.m_growthLevel += 1;
      }
      const props = this.resolveResolvePlantReincarnationPropsProperty(board);
      this.m_petals = Math.max(1, Math.trunc(Number(props.PetalAmount ?? 12)));
      p.reincarnationTransitionClip = "transition" + String(this.m_growthLevel);
      p._animStoppedCallback = "onAnimStoppedCallback";
      return this.m_growthLevel;
    }
    if (nextState === 10) {
      this.m_growthLevel = 3;
      this.m_lastGrowthLevelForAttack = 3;
      return 3;
    }
    return nextState;
  }

  // vfunc_7 @ 0xf85f34
  // Sets m_growthLevel = 1, m_lastGrowthLevelForAttack = 1, m_hasPlayedPlantFoodAnimation = false, enters state 4 (sub_f85f74),
  // and loads initial m_petals from PlantReincarnationProps::PetalAmount (+0x1c4) via sub_f86214.
  initPlantFramework(board = null) {
    this.m_growthLevel = 1;
    this.m_lastGrowthLevelForAttack = 1;
    this.m_hasPlayedPlantFoodAnimation = false;
    this.resolveTransitionReincarnationPlant(4, board);
    const props = this.resolveResolvePlantReincarnationPropsProperty(board);
    this.m_petals = Math.max(1, Math.trunc(Number(props.PetalAmount ?? 12)));
    return props;
  }

  // vfunc_9 @ 0xf86370
  // Clamps m_petals (+0x18) so it does not exceed PlantReincarnationProps::PetalAmount (+0x1c4) via sub_f86214.
  onPlantAddedToBoard(board = null) {
    const props = this.resolveResolvePlantReincarnationPropsProperty(board);
    const maxPetals = Math.max(1, Math.trunc(Number(props.PetalAmount ?? 12)));
    if (this.m_petals > maxPetals) {
      this.m_petals = maxPetals;
    }
    return props;
  }

  // vfunc_14 @ 0xf863a4
  // Chains PlantFramework::vfunc_14 (0x7c9588), resolves "PlantAnimRig_Reincarnation", binds float phase delegates (sub_5c70e8),
  // and links this PlantReincarnation instance into rig +0x440.
  // PlantFramework::vfunc_14 @ 0x7c9588
  invokeBaseCleanupPlantEffects(animRig = null) {
    return typeof super.cleanupPlantEffects === "function" ? super.cleanupPlantEffects(animRig) : null;
  }

  // sub_5c70e8 @ 0x5c70e8: bind two phase delegate blocks (+0x2a0 / +0x2d0) onto animRig
  bindTwoPhaseDelegate(animRig, d1, d2) {
    if (animRig && typeof animRig === "object") {
      animRig._phaseDelegate1 = d1 || null;
      animRig._phaseDelegate2 = d2 || null;
    }
    return animRig;
  }

  // sub_5c47c0 @ 0x5c47c0: resolve PlantAnimRig RTTI descriptor
  updateCitronInternal() {
    if (!PlantReincarnation._plantAnimRigRtti) {
      PlantReincarnation._plantAnimRigRtti = { name: "PlantAnimRig", parent: "PopAnimRig" };
    }
    return PlantReincarnation._plantAnimRigRtti;
  }

  // PlantFramework::vfunc_33 @ 0x7c71e0
  invokeBaseUpdatePlantExpiration(board = null) {
    return typeof super.updatePlantExpiration === "function" ? super.updatePlantExpiration(board) : 0;
  }

  // PlantFramework::vfunc_41 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : null;
  }

  // PlantFramework::vfunc_42 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : 0;
  }

  // vfunc_14 @ 0xf863a4
  cleanupPlantEffects(animRig = null) {
    this.invokeBaseCleanupPlantEffects(animRig);
    const rigTarget = animRig || (this.m_plant && this.m_plant.m_animRig);
    this.bindTwoPhaseDelegate(rigTarget, { owner: this, phase: 1 }, { owner: this, phase: 2 });
    const rig = animRig || (this.m_plant && this.m_plant.m_animRig);
    if (rig && typeof rig === "object") {
      rig._rigClass = "PlantAnimRig_Reincarnation";
      rig._reincarnationOwner = this;
      rig._phaseDelegatesBound = true;
    }
    return rig || null;
  }

  // vfunc_18 @ 0xf86bdc
  // Selects stage-scaled weapon action (subIdx + (m_lastGrowthLevelForAttack << 1) - 2), decrements m_petals on normal petal shot,
  // spawns projectile via sub_1276144, and applies PF pierce adjustment via sub_ca1d1c.
  onPlantDying(targetEntity = null, weaponSubIdx = 0, board = null) {
    const p = this.m_plant;
    if (!p || this.m_hasPlayedPlantFoodAnimation) return null;
    const isPf = Boolean(p.m_isPlantFoodActive || (p.pfTimer && p.pfTimer > 0));
    let subIdx = Math.trunc(Number(weaponSubIdx) || 0);
    if (isPf) {
      this.m_hasPlayedPlantFoodAnimation = true;
      subIdx = 1;
    } else if (subIdx === 0) {
      this.m_petals -= 1;
    }
    const actionIdx = Math.max(0, subIdx + (this.m_lastGrowthLevelForAttack << 1) - 2);
    p.m_activeWeaponIdx = actionIdx;
    const pr = this.firePlantProjectileAt(p, targetEntity, actionIdx, board);
    if (pr && isPf) {
      pr._pfStage = 3;
      this.resolveDecrementProjectileRemaining(pr, Number(pr._pierceRemaining ?? 1) - 1);
    }
    p.m_activeWeaponIdx = -1;
    return pr;
  }

  // vfunc_33 @ 0xf86ac8
  // Snapshots m_lastGrowthLevelForAttack = m_growthLevel; outside transition states 11/12, checks PlantFramework::vfunc_33 (0x7c71e0)
  // and syncs "PlantAnimRig_Reincarnation" idle state when no transition clip is playing (sub_5c47c0, sub_9dc500).
  updatePlantExpiration(board = null) {
    this.m_lastGrowthLevelForAttack = this.m_growthLevel;
    const p = this.m_plant;
    if (!p) return 0;
    const st = Number(p.m_reincarnationState ?? 4);
    if (st !== 11 && st !== 12) {
      if (this.invokeBaseUpdatePlantExpiration(board)) {
        return 1;
      }
      const rig = p.m_animRig;
      if (rig) {
        rig._baseRigRtti = this.updateCitronInternal().name;
        rig._rigClass = "PlantAnimRig_Reincarnation";
      }
      if (!this.isAnimRigPlaying(rig) && rig && typeof rig.vfunc_33 === "function") {
        rig.vfunc_33();
      }
    }
    return 0;
  }

  // vfunc_36 @ 0xf865e4
  // Drives Dazey Chain growth state machine across states 4 (petal depletion -> RecoveryTime +0x1c8 via sub_f86214 -> state 12),
  // 10 (PF completion via sub_5c47c0 / sub_9dc500 -> vfunc_42 -> state 4), 11 (evolution transition -> state 4), and 12 (recovery -> sub_f85f74(11)).
  updatePlantAbility(board, dt = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return false;
    const curTime = Number((b && b.simTime) ?? ((this._simClock = (this._simClock || 0) + Number(dt || 0))));
    const st = Number(p.m_reincarnationState ?? 4);
    const rig = p.m_animRig;
    if (rig) {
      rig._baseRigRtti = this.updateCitronInternal().name;
      rig._rigClass = "PlantAnimRig_Reincarnation";
    }

    if (st === 4) {
      if (this.m_petals <= 0) {
        const props = this.resolveResolvePlantReincarnationPropsProperty(b);
        const recTime = Number(props.RecoveryTime ?? 1.5);
        p.m_recoveryEndTime = curTime + recTime;
        p.m_reincarnationState = 12;
      }
    } else if (st === 10) {
      if (!this.isAnimRigPlaying(rig) && !(p.pfTimer && p.pfTimer > 0)) {
        this.onPlantFoodEnded(b);
        this.m_hasPlayedPlantFoodAnimation = false;
        this.resolveTransitionReincarnationPlant(4, b);
      }
    } else if (st === 11) {
      if (!this.isAnimRigPlaying(rig)) {
        this.resolveTransitionReincarnationPlant(4, b);
      }
    } else if (st === 12) {
      if (curTime >= Number(p.m_recoveryEndTime || 0)) {
        this.resolveTransitionReincarnationPlant(this.m_growthLevel < 3 ? 11 : 4, b);
      }
    }
    return false;
  }

  // vfunc_40 @ 0x1021e1c
  // Returns true (1) when not currently in PlantFood state 10.
  isInstantOrSingleUsePlant() {
    const st = this.m_plant ? Number(this.m_plant.m_reincarnationState ?? 4) : 4;
    return st !== 10 ? 1 : 0;
  }

  // vfunc_41 @ 0xf86a64
  // Chains PlantFramework::vfunc_41 (0x7c8834), upgrades growth stage immediately to level 3 (state 10),
  // and runs preserved live 60FPS Dazey Chain PlantFood stun cloud + petal barrage when ctx is provided.
  activatePlantFood(board, ctx = null) {
    this.invokeBaseActivatePlantFood(board, ctx);
    this.m_growthLevel = 3;
    this.m_lastGrowthLevelForAttack = 3;
    if (this.m_plant) {
      this.m_plant.m_reincarnationState = 10;
    }
    if (!ctx) return true;
    const { LAWN_Y, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, tierProps, cx } = ctx;
    p.reincarnationStage = 3;
    p.reincarnationPetalsRem = Math.max(1, Number(tierProps.PetalAmount || 12));
    p.reincarnationTransitionRem = 0;
    p.reincarnationTransitionElapsed = 0;
    p.reincarnationTransitionClip = "";
    p.pendingShotTimer = -1;
    if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
    const rFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfPuffAct = (p.actions && p.actions[5]) || (p.actions && p.actions[3]) || (p.actions && p.actions[1]) || null;
    if (pfPuffAct && pfPuffAct.projSpec) {
      board._h2_fireReincarnationPuff(p, pfPuffAct, cx, rFootY);
    } else {
      const stunTok = board._h2_condName(2) || "stun";
      const stDur = Number((pfPuffAct && pfPuffAct.StunDuration) || 5.0);
      for (const z of board.zombies) {
        if (!z || z.hypnotized || z.isUnderDancerPiano || z.row !== p.row || z.x < cx - 16) continue;
        board._applyZombieCondition(z, stunTok, stDur);
      }
    }
    const petalAct4 = (p.actions && p.actions[4]) || (p.actions && p.actions[2]) || (p.actions && p.actions[0]) || null;
    const petalSpec4 = (petalAct4 && petalAct4.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfDurR = Math.max(0.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 2.0));
    const pfCntR = Math.max(0, Math.round(Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 0)));
    p.pfTimer = pfDurR;
    if (petalSpec4 && pfCntR > 0) {
      const bpxYR = CELL_H / 76.0;
      const pScaleR = Number(p.baseScale || 1.0);
      const so4 = (petalAct4 && petalAct4.SpawnOffset)
        ? [Number(petalAct4.SpawnOffset.x ?? 0), Number(petalAct4.SpawnOffset.y ?? -20)]
        : ((petalSpec4 && petalSpec4.spawnOffset) || [0, -20]);
      const sxR = cx + so4[0] * pScaleR * BOARD_TO_PX;
      const syR = rFootY + so4[1] * pScaleR * bpxYR;
      const pfDmgR = (typeof p.pfDamage === "number" && p.pfDamage > 0) ? p.pfDamage : petalSpec4.baseDamage;
      const pfPetalCustom = Object.assign({}, petalSpec4, { baseDamage: pfDmgR, _isPfShot: true });
      const pfBaseSpdR = (pfPetalCustom.speed || 0) * BOARD_TO_PX;
      for (let k = 0; k < pfCntR; k++) {
        board.pendingAmbushActions.push({
          rem: (k * pfDurR) / pfCntR,
          fn: () => {
            if (!board._h2_hasItem(board.plants, p)) return;
            const dPr = board._makeProjectileFromPlant(p, sxR, syR, p.row, pfBaseSpdR, 0, 1.0, pfPetalCustom);
            board.projectiles.push(dPr);
          },
        });
      }
    }
    return true;
  }

  // vfunc_42 @ 0xf86a98
  // Chains PlantFramework::vfunc_42 (0x7c8cc4) and refills m_petals from PlantReincarnationProps::PetalAmount (+0x1c4, sub_f86214).
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    const props = this.resolveResolvePlantReincarnationPropsProperty(board);
    this.m_petals = Math.max(1, Math.trunc(Number(props.PetalAmount ?? 12)));
    return props;
  }
}

RtClassRegistry.registerOopClass("PlantReincarnation", PlantReincarnation, "PlantFramework", PlantReincarnation.binaryMetadata);
export default PlantReincarnation;
