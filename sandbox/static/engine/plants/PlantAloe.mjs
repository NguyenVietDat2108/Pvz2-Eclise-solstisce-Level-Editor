/**
 * PlantAloe.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAloe.
 * RTTI Inheritance: PlantAloe -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2454548 (121 virtual slots)
 * Bound Solstice Entities: aloe
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantAloe extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2454548",
    virtualSlotCount: 121,
    rttiChain: ["PlantAloe", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["aloe"],
    referencedClipsAndEvents: ["Play_Chomp_Soft", "use_action", "POPANIM_EFFECTS_ALOE_HEAL_EFFECT", "animation2", "attack", "charged"],
  });

  constructor(plant) {
    super(plant);
    this.m_canHealAfterTime = 0.0;
  }

  // sub_e64f54 @ 0xe64f54
  getAloeProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || {
      HealCooldown: 10.0,
      TargetHPTriggerPercent: 0.5,
      TargetHPHealAmount: 500.0,
      PFTargetHPHealPercent: 1.0,
      UnhealablePlants: { ListType: "excludelist", List: [] },
    };
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant, sfxName, delaySec = 0.0, board = null) {
    const b = board || (plant && plant.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      if (delaySec > 0 && Array.isArray(b.pendingAmbushActions)) {
        b.pendingAmbushActions.push({ rem: delaySec, fn: () => b._playSfx(sfxName) });
      } else {
        b._playSfx(sfxName);
      }
      return 1;
    }
    return 0;
  }

  // sub_9b9a50 @ 0x9b9a50
  updateAloeInternal(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (b && !b._boardPlantingSubsystem) {
      b._boardPlantingSubsystem = { board: b };
    }
    return b ? b._boardPlantingSubsystem : null;
  }

  // sub_9b9c18 @ 0x9b9c18
  findAloeTargetPlant(plantingSys, cellCoord) {
    const b = (plantingSys && plantingSys.board) || (this.m_plant && this.m_plant.m_board) || null;
    if (!b || !Array.isArray(b.plants) || !cellCoord) return null;
    const matched = b.plants.filter(
      (op) => op && op.hp > 0 && op.col === cellCoord.col && op.row === cellCoord.row
    );
    return matched.length ? { plants: matched } : null;
  }

  // sub_e65a1c @ 0xe65a1c
  updateAloeInternalSecondary(targetPlant, board = null) {
    if (!targetPlant || targetPlant.hp <= 0 || targetPlant.isMint || targetPlant.isInstant) return 0;
    if ((targetPlant.frostStage || 0) >= 3) return 0;
    const props = this.getAloeProps();
    const unheal = props && props.UnhealablePlants;
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (unheal && b && typeof b._h2_evalListSpec === "function") {
      if (b._h2_evalListSpec(unheal, [targetPlant.id], targetPlant.frameworkChain)) return 0;
    }
    if (typeof targetPlant.canBeHealed === "function" && !targetPlant.canBeHealed()) return 0;
    return 1;
  }

  // sub_e6605c @ 0xe6605c
  updateAloeInternalTertiary(targetPlant, board = null) {
    if (!this.updateAloeInternalSecondary(targetPlant, board)) return 0;
    const props = this.getAloeProps();
    const trigPct = Number(props.TargetHPTriggerPercent ?? 0.5);
    const curMax = Math.max(targetPlant.overrideMinMaxHp || 0, targetPlant.baseMaxHp || targetPlant.maxHp || 300);
    return targetPlant.hp <= curMax * trigPct ? 1 : 0;
  }

  // sub_e64b28 @ 0xe64b28
  updateAloeInternalQuaternary(gridGroup, board = null) {
    if (!gridGroup || !Array.isArray(gridGroup.plants)) return 0;
    for (const op of gridGroup.plants) {
      if (this.updateAloeInternalTertiary(op, board)) return 1;
    }
    return 0;
  }

  // sub_e64be8 @ 0xe64be8
  bindOnAnimStoppedCallback(nextState, board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    p.m_state = nextState;
    const rig = p.m_animRig || null;
    if (nextState === 4 || nextState === 8) {
      if (rig && typeof rig.playIdle === "function") rig.playIdle();
      return 1;
    }
    if (nextState === 11) {
      if (rig && typeof rig.playClip === "function") {
        rig.playClip("charged", { loop: false, callback: "onAnimStoppedCallback" });
      }
      return 1;
    }
    if (nextState === 12) {
      const b = board || p.m_board || null;
      const curTime = Number((b && b.elapsedTime) || 0.0);
      const props = this.getAloeProps();
      this.m_canHealAfterTime = curTime + Number(props.HealCooldown ?? 10.0);
      if (rig && typeof rig.playClip === "function") {
        rig.playClip("attack", { loop: false, callback: "onAnimStoppedCallback" });
      }
      return 1;
    }
    return 0;
  }

  // sub_1274648 @ 0x1274648
  updateAloeInternalPhaseFive(plant) {
    if (!plant) return 0;
    const curMax = Math.max(plant.overrideMinMaxHp || 0, plant.baseMaxHp || plant.maxHp || 300);
    if (plant.hp < curMax) {
      plant.hp = curMax;
    }
    return curMax;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood() {
    const p = this.m_plant;
    if (p) {
      p.m_inPlantFood = true;
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded() {
    const p = this.m_plant;
    if (p) {
      p.m_inPlantFood = false;
    }
    return 1;
  }

  // sub_6622f0 @ 0x6622f0
  updateAloeInternalPhaseSix(targetPlant, effectTag) {
    if (!targetPlant) return null;
    if (!targetPlant._attachedEffects) targetPlant._attachedEffects = {};
    if (!targetPlant._attachedEffects[effectTag]) {
      targetPlant._attachedEffects[effectTag] = { tag: effectTag, target: targetPlant, pam: null, clip: null };
    }
    return targetPlant._attachedEffects[effectTag];
  }

  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(pamName, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", pamName);
    }
    return pamName;
  }

  // sub_6614f0 @ 0x6614f0
  updateAloeInternalPhaseSeven(effectHandle, pamAsset) {
    if (effectHandle) {
      effectHandle.pam = pamAsset;
    }
    return effectHandle;
  }

  // sub_661dc8 @ 0x661dc8
  appendAloeEntry(effectHandle, clipName, loopFlag = 0, board = null) {
    if (!effectHandle) return 0;
    effectHandle.clip = clipName;
    effectHandle.loop = Boolean(loopFlag);
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    const t = effectHandle.target;
    if (b && Array.isArray(b.splats) && t && typeof t.col === "number" && typeof t.row === "number") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      const bpxYAloe = CELL_H / 76.0;
      b.splats.push({
        pam: effectHandle.pam,
        clip: clipName,
        x: LAWN_X + (t.col + 0.5) * CELL_W,
        y: LAWN_Y + (t.row + PLANT_CELL_Y) * CELL_H - 14.0 * bpxYAloe,
        scale: 1.0,
        elapsed: 0,
        dur: 74.0 / 30.0,
      });
    }
    return 1;
  }

  // sub_e65bdc @ 0xe65bdc
  updateAloeInternalPhaseEight(targetPlant, inPf = false) {
    if (!targetPlant) return 0;
    const props = this.getAloeProps();
    const curMax = Math.max(targetPlant.overrideMinMaxHp || 0, targetPlant.baseMaxHp || targetPlant.maxHp || 300);
    if (inPf) {
      const pfMult = 1.0 + Math.max(0, Number(props.PFTargetHPHealPercent ?? 1.0));
      const overHp = Math.round(curMax * pfMult);
      const nextHp = Math.max(targetPlant.hp, overHp);
      targetPlant.hp = nextHp;
      targetPlant.overrideMinMaxHp = Math.max(targetPlant.overrideMinMaxHp || 0, nextHp);
      targetPlant.maxHp = Math.max(curMax, targetPlant.overrideMinMaxHp);
      return nextHp;
    }
    const healAmt = Number(props.TargetHPHealAmount ?? 500.0);
    targetPlant.hp = Math.min(curMax, targetPlant.hp + healAmt);
    return targetPlant.hp;
  }

  // sub_e65ce8 @ 0xe65ce8
  spawnEffectsAloeHealEffect(cellCoord, board = null) {
    const sys = this.updateAloeInternal(board);
    const grp = this.findAloeTargetPlant(sys, cellCoord);
    if (!grp || !Array.isArray(grp.plants)) return 0;
    for (const op of grp.plants) {
      if (!this.updateAloeInternalTertiary(op, board)) continue;
      const fx = this.updateAloeInternalPhaseSix(this.m_plant || op, "aloe_drop");
      const pamAsset = this.playEffectPopAnimClip("POPANIM_EFFECTS_ALOE_HEAL_EFFECT", board);
      this.updateAloeInternalPhaseSeven(fx, pamAsset);
      fx.target = op;
      this.appendAloeEntry(fx, "animation", 0, board);
      this.updateAloeInternalPhaseEight(op, false);
      return 1;
    }
    return 0;
  }

  // vfunc_7 @ 0xe64890
  initPlantFramework(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    this.m_canHealAfterTime = Number((b && b.elapsedTime) || 0.0);
    return this;
  }

  // vfunc_15 @ 0xe64954
  playBeingEatenSound(board = null) {
    return this.playSoundEvent(this.m_plant, "Play_Chomp_Soft", 0.0, board);
  }

  // vfunc_36 @ 0xe649f8
  updatePlantAbility(board = null, dt = null) {
    const p = this.m_plant;
    if (!p) return typeof dt === "number" ? false : 0;
    const inPf = Boolean(p.m_inPlantFood || (p.pfTimer || 0) > 0);
    if (!inPf) {
      const b = board || p.m_board || null;
      if (p.m_state === 8) {
        const curTime = Number((b && b.elapsedTime) || 0.0);
        if (curTime >= this.m_canHealAfterTime) {
          this.bindOnAnimStoppedCallback(11, b);
        }
      } else if (p.m_state === 4) {
        const sys = this.updateAloeInternal(b);
        const grp = this.findAloeTargetPlant(sys, { col: (p.col ?? 0) + 1, row: p.row ?? 0 });
        if (grp && this.updateAloeInternalQuaternary(grp, b)) {
          this.bindOnAnimStoppedCallback(12, b);
        }
      }
    }
    if (typeof dt === "number") return false;
    return 0;
  }

  // vfunc_40 @ 0x1015b30
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe648f4
  activatePlantFood(board = null, ctx = null) {
    const targetPlant = (ctx && ctx.p) || this.m_plant;
    this.updateAloeInternalPhaseFive(targetPlant);
    if (targetPlant) {
      targetPlant.m_state = 5;
    }
    this.invokeBaseActivatePlantFood();
    if (!ctx) return 1;

    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, tierProps } = ctx;
    const pfAddPct = Math.max(0, Number(prof.suffixStats.PFTargetHPHealPercent ?? tierProps.PFTargetHPHealPercent ?? 1.0));
    const pfTotalMult = 1.0 + pfAddPct;
    const unheal = tierProps.UnhealablePlants || null;
    const sDurA = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_start", 39.0 / 30.0) : (39.0 / 30.0);
    const lDurA = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_loop", 60.0 / 30.0) : (60.0 / 30.0);
    const eDurA = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_end", 39.0 / 30.0) : (39.0 / 30.0);
    const loopActAt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood_loop", ["use_action"], 1.0 / 30.0)
      : (1.0 / 30.0);
    p._aloePfSeq = { startDur: sDurA, loopDur: lDurA, endDur: eDurA };
    p.pfElapsed = 0;
    p.pfTimer = sDurA + lDurA + eDurA;
    p.pfAnimClip = null;
    p.pfShineTimer = Math.max(p.pfShineTimer || 0, 0.85);
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_Aloe_Plantfood_Start");
    }
    board._getPam("popanim", "POPANIM_EFFECTS_ALOE_HEAL_EFFECT");
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, sDurA + Math.max(0, loopActAt)),
      fn: () => {
        if (!board._h2_hasItem(board.plants, p)) return;
        if (typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_Aloe_Heal_Effect");
        }
        const bpxYAloe = CELL_H / 76.0;
        for (let dr = -1; dr <= 1; dr++) {
          for (let dc = -1; dc <= 1; dc++) {
            const tc = p.col + dc;
            const tr = p.row + dr;
            if (tc < 0 || tc >= COLS || tr < 0 || tr >= ROWS) continue;
            const ox = LAWN_X + (tc + 0.5) * CELL_W;
            const oy = LAWN_Y + (tr + PLANT_CELL_Y) * CELL_H - 14.0 * bpxYAloe;
            board.splats.push({
              pam: "POPANIM_EFFECTS_ALOE_HEAL_EFFECT",
              clip: "animation2",
              x: ox,
              y: oy,
              scale: 1.0,
              elapsed: 0,
              dur: 74.0 / 30.0,
            });
          }
        }
        for (const op of board.plants) {
          if (!op || op.hp <= 0 || op.isMint || op.isInstant || (op.frostStage || 0) >= 3) continue;
          if (Math.abs(op.col - p.col) > 1 || Math.abs(op.row - p.row) > 1) continue;
          if (unheal && board._h2_evalListSpec(unheal, [op.id], op.frameworkChain)) continue;
          const curMax = Math.max(op.overrideMinMaxHp || 0, op.baseMaxHp || op.maxHp || 300);
          const targetHp = Math.round(curMax * pfTotalMult);
          const newHp = Math.max(op.hp, targetHp);
          op.hp = newHp;
          op.overrideMinMaxHp = Math.max(op.overrideMinMaxHp || 0, newHp);
          op.maxHp = Math.max(op.baseMaxHp || op.maxHp || 300, op.overrideMinMaxHp);
        }
      },
    });
  }

  // vfunc_42 @ 0xe64928
  onPlantFoodEnded() {
    const res = this.invokeBaseOnPlantFoodEnded();
    if (this.m_plant) {
      this.m_plant.m_state = 4;
    }
    return res;
  }

  // vfunc_86 @ 0xe65554
  onPlantAnimEvent(boardOrEvent = null, cmdName = null) {
    const ev = typeof boardOrEvent === "string" ? boardOrEvent : String(cmdName || "");
    const b = (boardOrEvent && typeof boardOrEvent === "object") ? boardOrEvent : (this.m_plant && this.m_plant.m_board) || null;
    if (ev !== "use_action") return 0;
    const p = this.m_plant;
    if (!p) return 0;
    const inPf = Boolean(p.m_inPlantFood || (p.pfTimer || 0) > 0);
    if (inPf) {
      const sys = this.updateAloeInternal(b);
      for (let dy = -1; dy <= 1; dy++) {
        for (let dx = -1; dx <= 1; dx++) {
          if ((dx | dy) === 0) continue;
          const grp = this.findAloeTargetPlant(sys, { col: (p.col ?? 0) + dx, row: (p.row ?? 0) + dy });
          if (!grp || !Array.isArray(grp.plants)) continue;
          let spawnedFx = false;
          for (const op of grp.plants) {
            if (!this.updateAloeInternalSecondary(op, b)) continue;
            this.updateAloeInternalPhaseEight(op, true);
            if (!spawnedFx) {
              const fx = this.updateAloeInternalPhaseSix(op, "aloe_pf");
              const pamAsset = this.playEffectPopAnimClip("POPANIM_EFFECTS_ALOE_HEAL_EFFECT", b);
              this.updateAloeInternalPhaseSeven(fx, pamAsset);
              this.appendAloeEntry(fx, "animation2", 0, b);
              spawnedFx = true;
            }
          }
        }
      }
      return 1;
    }
    this.spawnEffectsAloeHealEffect({ col: (p.col ?? 0) + 1, row: p.row ?? 0 }, b);
    return 1;
  }

  // vfunc_96 @ 0xe654a4
  syncPlantAnimRigClips(clipName = "") {
    const clip = String(clipName || "");
    const p = this.m_plant;
    if (!p) return this;
    if (clip === "attack") {
      p.m_state = 8;
    } else if (clip === "charged") {
      p.m_state = 4;
    } else {
      return this;
    }
    if (p.m_animRig && typeof p.m_animRig.playIdle === "function") {
      return p.m_animRig.playIdle();
    }
    return this;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
    const { p, prof, tierProps, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantAloe") && (p.pfTimer || 0) <= 0) {
      const chillAloe = p.frostStage === 2 ? 0.48 : (p.frostStage === 1 ? 0.68 : 1.0);
      const stepAloe = dt * chillAloe;
      if ((p._aloeChargeAnimTimer || 0) > 0) {
        p._aloeChargeAnimElapsed = (p._aloeChargeAnimElapsed || 0) + stepAloe;
        p._aloeChargeAnimTimer = Math.max(0, p._aloeChargeAnimTimer - stepAloe);
      }
      const unheal = tierProps.UnhealablePlants || null;
      const trigPct = Number(tierProps.TargetHPTriggerPercent ?? 0.75);
      const healAmt = Number((prof && prof.suffixStats.TargetHPHealAmount) ?? tierProps.TargetHPHealAmount ?? 400);
      const healCd = Math.max(0.1, Number((prof && prof.suffixStats.HealCooldown) ?? tierProps.HealCooldown ?? 3.5));
      const findEligibleFront = () => board.plants.find((op) => {
        if (!op || op === p || op.hp <= 0 || op.isMint || op.isInstant || (op.frostStage || 0) >= 3) return false;
        if (op.col !== p.col + 1 || op.row !== p.row) return false;
        if (unheal && board._h2_evalListSpec(unheal, [op.id], op.frameworkChain)) return false;
        const curMax = Math.max(op.overrideMinMaxHp || 0, op.baseMaxHp || op.maxHp || 300);
        return op.hp <= curMax * trigPct;
      });

      if (!p.aloeState) p.aloeState = "ready";
      if (p.aloeState === "attack") {
        p.isCoolingDown = false;
        p._aloeAttackRem = (p._aloeAttackRem || 0) - stepAloe;
        if (!p._aloeHealedThisSwing && p._aloeAttackRem <= (p._aloeHealAtRem || 0)) {
          p._aloeHealedThisSwing = true;
          const frontNow = findEligibleFront() || board.plants.find((op) => {
            if (!op || op === p || op.hp <= 0 || op.isMint || op.isInstant || (op.frostStage || 0) >= 3) return false;
            if (op.col !== p.col + 1 || op.row !== p.row) return false;
            if (unheal && board._h2_evalListSpec(unheal, [op.id], op.frameworkChain)) return false;
            return true;
          });
          if (frontNow) {
            const curMax = Math.max(frontNow.overrideMinMaxHp || 0, frontNow.baseMaxHp || frontNow.maxHp || 300);
            frontNow.hp = Math.min(curMax, frontNow.hp + healAmt);
            if (typeof board._playSfx === "function") {
              board._playSfx("Play_Plant_Aloe_Heal_Effect");
            }
            board._getPam("popanim", "POPANIM_EFFECTS_ALOE_HEAL_EFFECT");
            const bpxYAloe = CELL_H / 76.0;
            board.splats.push({
              pam: "POPANIM_EFFECTS_ALOE_HEAL_EFFECT",
              clip: "animation",
              x: LAWN_X + (frontNow.col + 0.5) * CELL_W,
              y: LAWN_Y + (frontNow.row + PLANT_CELL_Y) * CELL_H - 14.0 * bpxYAloe,
              scale: 1.0,
              elapsed: 0,
              dur: 74.0 / 30.0,
            });
          }
        }
        if (p._aloeAttackRem <= 0) {
          p.aloeState = "cooldown";
          p.isCoolingDown = true;
          p.aloeHealTimer = healCd;
        }
      } else if (p.aloeState === "cooldown") {
        p.isCoolingDown = true;
        p.aloeHealTimer = (typeof p.aloeHealTimer === "number" ? p.aloeHealTimer : healCd) - stepAloe;
        if (p.aloeHealTimer <= 0) {
          p.aloeHealTimer = 0;
          p.isCoolingDown = false;
          p.aloeState = "charging";
          p._aloeChargeAnimTimer = 45.0 / 30.0;
          p._aloeChargeAnimElapsed = 0;
          if (typeof board._playSfx === "function") {
            board._playSfx("Play_Plant_Aloe_Charged");
          }
        }
      } else if (p.aloeState === "charging") {
        p.isCoolingDown = false;
        if ((p._aloeChargeAnimTimer || 0) <= 0) {
          p.aloeState = "ready";
        }
      } else {
        p.isCoolingDown = false;
        if ((p._aloeChargeAnimTimer || 0) <= 0) {
          const frontPlant = findEligibleFront();
          if (frontPlant) {
            const atkDurA = 38.0 / 30.0;
            const actAtA = 13.0 / 30.0;
            p.aloeState = "attack";
            p._aloeAttackRem = atkDurA;
            p._aloeHealAtRem = Math.max(0, atkDurA - actAtA);
            p._aloeHealedThisSwing = false;
            board._triggerPlantAttackAnim(p, atkDurA, "attack");
          }
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantAloe", PlantAloe, "PlantFramework", PlantAloe.binaryMetadata);
export default PlantAloe;
