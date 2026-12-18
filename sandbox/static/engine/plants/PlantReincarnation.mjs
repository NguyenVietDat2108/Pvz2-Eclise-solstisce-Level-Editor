// PlantReincarnation.mjs
// Pure ES6 implementation of libPVZ2.so PlantReincarnation.
// RTTI Inheritance: PlantReincarnation -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2477698 (121 virtual slots)
// Bound Solstice Entities: dazeychain

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const STATE_COMBAT_IDLE = 4;
const STATE_PLANTFOOD = 10;
const STATE_TRANSITION = 11;
const STATE_RECOVERY_WAIT = 12;

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppEnsureReincarnationFields(self) {
  if (typeof self.m_reincarnationInitialized !== "boolean") self.m_reincarnationInitialized = false;
  if (typeof self.m_reincarnationState !== "number") self.m_reincarnationState = STATE_COMBAT_IDLE;
  if (typeof self.m_growthLevel !== "number") self.m_growthLevel = 1;
  if (typeof self.m_lastGrowthLevelForAttack !== "number") self.m_lastGrowthLevelForAttack = 1;
  if (typeof self.m_petals !== "number") self.m_petals = 240;
  if (typeof self.m_pfPuffFired !== "number") self.m_pfPuffFired = 0;
  if (typeof self.m_pfSfxEmitted !== "boolean") self.m_pfSfxEmitted = false;
  if (typeof self.m_recoveryDeadline !== "number") self.m_recoveryDeadline = 0;
  if (typeof self.m_transitionDuration !== "number") self.m_transitionDuration = 28.0 / 30.0;
  if (typeof self.m_transitionPuffAtSec !== "number") self.m_transitionPuffAtSec = 6.0 / 30.0;
  if (typeof self.m_transitionPuffFired !== "boolean") self.m_transitionPuffFired = false;
  if (typeof self.m_pfPuffAtSec !== "number") self.m_pfPuffAtSec = 6.0 / 30.0;
  if (typeof self.m_attackStartSfxPending !== "boolean") self.m_attackStartSfxPending = false;
  if (typeof self.m_attackEndSfxRem !== "number") self.m_attackEndSfxRem = -1;
  if (typeof self.m_attackSfxStage !== "number") self.m_attackSfxStage = 1;
}

function cppResolveReincarnationProps(board, p, tierProps) {
  // sub_f86214 (0xf86214): resolves Plant::m_propertySheet as PlantReincarnationProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppPlayTransitionStartSfx(board, transIndex) {
  if (!board || typeof board._playSfx !== "function") {
    return;
  }
  if (transIndex === 1) {
    board._playSfx("Play_Plant_DaisyChain_Transition_01");
  } else if (transIndex === 2) {
    board._playSfx("Play_Plant_DaisyChain_Transition_02");
  } else if (transIndex === 3) {
    board._playSfx("Play_Plant_DaisyChain_Transition_03");
  } else {
    board._playSfx("Play_Plant_DaisyChain_Transition_04");
  }
}

function cppPlayAttackStartSfx(board, stage) {
  if (!board || typeof board._playSfx !== "function") {
    return;
  }
  if (stage <= 1) {
    board._playSfx("Play_Plant_DaisyChain_Attack_01_Start");
  } else if (stage === 2) {
    board._playSfx("Play_Plant_DaisyChain_Attack_02_Start");
  } else {
    board._playSfx("Play_Plant_DaisyChain_Attack_03_Start");
  }
}

function cppPlayAttackEndSfx(board, stage) {
  if (!board || typeof board._playSfx !== "function") {
    return;
  }
  if (stage <= 1) {
    board._playSfx("Play_Plant_DaisyChain_Attack_01_End");
  } else if (stage === 2) {
    board._playSfx("Play_Plant_DaisyChain_Attack_02_End");
  } else {
    board._playSfx("Play_Plant_DaisyChain_Attack_03_End");
  }
}

function cppEnterReincarnationState(self, board, nextState, tierProps = null) {
  // sub_f85f74 (0xf85f74): sets m_plant state (+0x9c) = nextState:
  // - state 4: syncs PlantAnimRig_Reincarnation idle clip for m_growthLevel
  // - state 10: sets m_growthLevel = 3 and m_lastGrowthLevelForAttack = 3 (0x300000003)
  // - state 11: increments m_growthLevel up to 3, refills m_petals = PetalAmount (+0x1c4),
  //   and plays transition clip via sub_f86854 (0xf86854) -> sub_f87514 (0xf87514)
  cppEnsureReincarnationFields(self);
  const p = cppResolvePlantEntity(self);
  self.m_reincarnationState = nextState;
  if (p) {
    p._reincarnationState = nextState;
  }
  if (nextState === STATE_COMBAT_IDLE) {
    self.m_transitionPuffFired = false;
    if (p) {
      p.reincarnationStage = self.m_growthLevel;
      p.reincarnationTransitionRem = 0;
      p.reincarnationTransitionElapsed = 0;
      p.reincarnationTransitionClip = "";
    }
    return 1;
  }
  if (nextState === STATE_PLANTFOOD) {
    self.m_growthLevel = 3;
    self.m_lastGrowthLevelForAttack = 3;
    if (p) {
      p.reincarnationStage = 3;
    }
    return 1;
  }
  if (nextState === STATE_TRANSITION) {
    const props = cppResolveReincarnationProps(board, p, tierProps);
    const prevStage = Math.max(1, Math.min(3, Math.trunc(Number(self.m_growthLevel || 1))));
    self.m_lastGrowthLevelForAttack = prevStage;
    if (self.m_growthLevel <= 2) {
      self.m_growthLevel = self.m_growthLevel + 1;
    }
    const maxPetals = Math.max(1, Math.trunc(Number(props.PetalAmount ?? 240)));
    self.m_petals = maxPetals;
    self.m_transitionPuffFired = false;

    const transNum = prevStage + 1;
    const transClip = `transition${transNum}`;
    const pam = (board && p && typeof board._getPam === "function") ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const transDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, transClip, 28.0 / 30.0)
      : (28.0 / 30.0);
    const puffAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, transClip, ["use_attack"], 6.0 / 30.0)
      : (6.0 / 30.0);

    self.m_transitionDuration = transDur;
    self.m_transitionPuffAtSec = puffAt > 0 ? puffAt : (6.0 / 30.0);
    if (p) {
      p.reincarnationStage = self.m_growthLevel;
      p.reincarnationPetalsRem = self.m_petals;
      p.reincarnationTransitionClip = transClip;
      p.reincarnationTransitionElapsed = 0;
      p.reincarnationTransitionRem = transDur;
    }
    cppPlayTransitionStartSfx(board, transNum);
    return 1;
  }
  return 0;
}

function cppEnsureReincarnationInitialized(self, board, tierProps = null) {
  cppEnsureReincarnationFields(self);
  const p = cppResolvePlantEntity(self);
  if (!self.m_reincarnationInitialized) {
    self.initPlantFramework(board, null, tierProps);
    self.onPlantAddedToBoard(board, tierProps);
    self.cleanupPlantEffects(p, board);
  }
}

export class PlantReincarnation extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2477698",
    virtualSlotCount: 121,
    rttiChain: ["PlantReincarnation", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["dazeychain"],
    referencedClipsAndEvents: [
      "PlantAnimRig_Reincarnation",
      "playattack1",
      "playattack2",
      "playattack3",
      "transition2",
      "transition3",
      "transition4",
      "plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantReincarnation") {
    super(plantEntity, className);
    cppEnsureReincarnationFields(this);
  }

  cppOnAttackClipStarted(board, stage) {
    cppEnsureReincarnationFields(this);
    this.m_attackSfxStage = stage;
    this.m_attackStartSfxPending = true;
    this.m_attackEndSfxRem = 24.0 / 30.0;
    return board ? 1 : 0;
  }

  // PlantReincarnation::vfunc_7 @ 0xf85f34
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xf85f34: sets m_growthLevel (+0x10) = 1, m_lastGrowthLevelForAttack (+0x14) = 1, u8_1c (+0x1c) = 0,
    // enters state 4 via sub_f85f74 (0xf85f74), and initializes m_petals (+0x18) = props.PetalAmount (+0x1c4 = 240).
    cppEnsureReincarnationFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveReincarnationProps(b, p, tierProps);
    this.m_growthLevel = 1;
    this.m_lastGrowthLevelForAttack = 1;
    this.m_pfPuffFired = 0;
    this.m_reincarnationInitialized = true;
    cppEnterReincarnationState(this, b, STATE_COMBAT_IDLE, props);
    this.m_petals = Math.max(1, Math.trunc(Number(props.PetalAmount ?? 240)));
    if (p) {
      p.reincarnationStage = 1;
      p.reincarnationPetalsRem = this.m_petals;
    }
    this.onPlantAddedToBoard(b, props);
    this.cleanupPlantEffects(p, b);
    return 1;
  }

  // PlantReincarnation::vfunc_9 @ 0xf86370
  onPlantAddedToBoard(board = null, tierProps = null) {
    // 0xf86370: resolves PlantReincarnationProps via sub_f86214 (0xf86214) and clamps m_petals <= PetalAmount (+0x1c4)
    cppEnsureReincarnationFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveReincarnationProps(b, p, tierProps);
    const maxPetals = Math.max(1, Math.trunc(Number(props.PetalAmount ?? 240)));
    if (this.m_petals > maxPetals) {
      this.m_petals = maxPetals;
    }
    if (p) {
      p.reincarnationPetalsRem = this.m_petals;
    }
    return this.m_petals;
  }

  // PlantReincarnation::vfunc_14 @ 0xf863a4
  cleanupPlantEffects(animRigOrPlant = null, board = null) {
    // 0xf863a4: calls PlantFramework::vfunc_14 (0x7c9588), dynamic-casts rig to PlantAnimRig_Reincarnation,
    // binds use_action (0x1279c20) via sub_5c70e8 (0x5c70e8) and use_attack (sub_f865d0 @ 0xf865d0 -> vfunc_18(0, 1))
    // dispatched by PlantAnimRig_Reincarnation::vfunc_25 (0xf8785c).
    cppEnsureReincarnationFields(this);
    const p = cppResolvePlantEntity(this) || animRigOrPlant;
    const b = board || (p && p.m_board) || null;
    this.m_useActionDelegate = (target) => this.onPlantDying(target || null, 0, b);
    this.m_useAttackDelegate = () => this.onPlantDying(null, 1, b);
    return 1;
  }

  // PlantReincarnation::vfunc_18 @ 0xf86bdc
  onPlantDying(target = null, isSpecialAttack = 0, board = null, tierProps = null) {
    // 0xf86bdc: if u8_1c != 0 returns 0; if Plant Food is active (vfunc_39 @ 0x7c9e38), sets u8_1c = 1 and forces
    // isSpecialAttack = 1; else if isSpecialAttack == 0 decrements m_petals (+0x18). Computes weapon action index
    // ((isSpecialAttack + (m_lastGrowthLevelForAttack << 1)) - 2), spawns projectile/puff via sub_1276144 (0x1276144),
    // and during PF adjusts puff render row priority via sub_ca1d1c (0xca1d1c).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    cppEnsureReincarnationInitialized(this, b, tierProps);

    const pfActive = this.m_reincarnationState === STATE_PLANTFOOD || Number(p.pfTimer || 0) > 0;
    if (this.m_pfPuffFired !== 0 && pfActive) {
      return 0;
    }

    let specialFlag = Math.trunc(Number(isSpecialAttack || 0)) !== 0 ? 1 : 0;
    if (pfActive) {
      this.m_pfPuffFired = 1;
      specialFlag = 1;
    } else if (specialFlag === 0) {
      this.m_petals -= 1;
      p.reincarnationPetalsRem = this.m_petals;
      p.reincarnationShots = (p.reincarnationShots || 0) + 1;
    }

    const latchedStage = Math.max(1, Math.min(3, Math.trunc(Number(this.m_lastGrowthLevelForAttack || this.m_growthLevel || 1))));
    const actionIdx = (specialFlag + (latchedStage << 1)) - 2;
    const props = cppResolveReincarnationProps(b, p, tierProps);
    const act = (Array.isArray(p.actions) && p.actions[actionIdx]) ||
      (Array.isArray(props.Actions) && props.Actions[actionIdx]) ||
      null;

    const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
    const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
    const lawnY = Number((shared && shared.LAWN_Y) ?? 116.0);
    const cellW = Number((shared && shared.CELL_W) ?? 80.0);
    const cellH = Number((shared && shared.CELL_H) ?? 95.0);
    const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.75);
    const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
    const bpxY = cellH / 76.0;
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);

    p._activeWeaponActionIndex = actionIdx;
    let spawnedProj = null;
    if (specialFlag === 1) {
      if (act && act.projSpec && typeof b._h2_fireReincarnationPuff === "function") {
        spawnedProj = b._h2_fireReincarnationPuff(p, act, footX, footY);
      } else if (typeof b._applyZombieCondition === "function" && Array.isArray(b.zombies)) {
        const stunTok = typeof b._h2_condName === "function" ? (b._h2_condName(2) || "stun") : "stun";
        const stDur = Number((act && act.StunDuration) || 7.8);
        for (let zi = 0; zi < b.zombies.length; zi++) {
          const z = b.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
          if ((pfActive || latchedStage >= 3) || (z.row === p.row && z.x >= footX - 16)) {
            b._applyZombieCondition(z, stunTok, stDur);
          }
        }
      }
      if (spawnedProj && pfActive) {
        spawnedProj.renderLayerRowOffset = -1;
        spawnedProj.renderSubLayer = 3;
      }
    } else if (typeof b._makeProjectileFromPlant === "function") {
      const petalSpec = (act && act.projSpec) || p.projectileSpec || null;
      if (petalSpec) {
        const plantScale = Number(p.baseScale || 1.0);
        const so = (act && act.SpawnOffset)
          ? [Number(act.SpawnOffset.x ?? 0), Number(act.SpawnOffset.y ?? -20)]
          : (petalSpec.spawnOffset || [0, -20]);
        const sx = footX + so[0] * plantScale * boardToPx;
        const sy = footY + so[1] * plantScale * bpxY;
        const spdPx = Number(petalSpec.speed || 0) * boardToPx;
        spawnedProj = b._makeProjectileFromPlant(
          p,
          sx,
          sy,
          p.row,
          spdPx,
          0,
          1.0,
          petalSpec,
          target && target.row !== undefined ? target : null
        );
        if (spawnedProj) {
          b.projectiles.push(spawnedProj);
        }
      }
    }
    p._activeWeaponActionIndex = -1;
    return spawnedProj || 0;
  }

  // PlantReincarnation::vfunc_33 @ 0xf86ac8
  updatePlantExpiration(board = null, tierProps = null) {
    // 0xf86ac8: latches m_lastGrowthLevelForAttack (+0x14) = m_growthLevel (+0x10); if m_plant state (+0x9c) is 11
    // (transitioning) or 12 (recovery wait) or petals depleted, blocks attack (returns 0); otherwise delegates to
    // PlantFramework::vfunc_33 (0x7c71e0).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    cppEnsureReincarnationInitialized(this, b, tierProps);
    this.m_lastGrowthLevelForAttack = this.m_growthLevel;
    if (
      this.m_reincarnationState === STATE_TRANSITION ||
      this.m_reincarnationState === STATE_RECOVERY_WAIT ||
      this.m_reincarnationState === STATE_PLANTFOOD ||
      this.m_petals <= 0 ||
      Number(p.reincarnationTransitionRem || 0) > 0
    ) {
      return 0;
    }
    if (typeof b._canPlantAttack === "function") {
      return b._canPlantAttack(p) ? 1 : 0;
    }
    return 1;
  }

  // PlantReincarnation::vfunc_36 @ 0xf865e4
  updatePlantAbility(board = null, dt = 0, tierProps = null, _chillRate = 1.0) {
    // 0xf865e4: state-table update on m_plant state (+0x9c):
    // - state 4: when m_petals (+0x18) <= 0, sets recovery deadline (+0xcc) = m_curTime + RecoveryTime (+0x1c8 = 0.5s) and enters state 12
    // - state 12: waits for attack animation completion and m_curTime >= deadline, then calls sub_f85f74(this, 11)
    // - state 11: advances transition2/3/4 clip (firing use_attack puff at frame 6) and returns to state 4 via sub_f85f74(this, 4)
    // - state 10: when Plant Food completes, calls vfunc_42 (0xf86a98), clears u8_1c = 0, and enters state 4
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolveReincarnationProps(b, p, tierProps);
    cppEnsureReincarnationInitialized(this, b, props);

    const stepDt = Math.max(0, Number(dt || 0));
    if (this.m_attackStartSfxPending && Number(p.attackAnimElapsed || 0) > 0) {
      this.m_attackStartSfxPending = false;
      cppPlayAttackStartSfx(b, this.m_attackSfxStage);
    }
    if (this.m_attackEndSfxRem > 0) {
      this.m_attackEndSfxRem -= stepDt;
      if (this.m_attackEndSfxRem <= 0) {
        this.m_attackEndSfxRem = -1;
        cppPlayAttackEndSfx(b, this.m_attackSfxStage);
      }
    }

    if (this.m_reincarnationState === STATE_PLANTFOOD) {
      const pfElapsed = Number(p.pfElapsed || 0);
      if (!this.m_pfSfxEmitted && pfElapsed >= stepDt * 1.5) {
        this.m_pfSfxEmitted = true;
        if (typeof b._playSfx === "function") {
          b._playSfx("Play_Plant_DaisyChain_Plantfood");
        }
      }
      if (this.m_pfPuffFired === 0 && pfElapsed >= this.m_pfPuffAtSec) {
        this.onPlantDying(null, 1, b, props);
      }
      if (Number(p.pfTimer || 0) <= 0) {
        this.onPlantFoodEnded(b, props);
        this.m_pfPuffFired = 0;
        this.m_pfSfxEmitted = false;
        cppEnterReincarnationState(this, b, STATE_COMBAT_IDLE, props);
      }
      return false;
    }

    if (this.m_reincarnationState === STATE_COMBAT_IDLE) {
      const queueEmpty = !Array.isArray(p._pendingActionQueue) || p._pendingActionQueue.length === 0;
      if (this.m_petals <= 0 && queueEmpty) {
        const recSec = Math.max(0, Number(props.RecoveryTime ?? 0.5));
        this.m_recoveryDeadline = Number(b.time || 0) + recSec;
        this.m_reincarnationState = STATE_RECOVERY_WAIT;
        p._reincarnationState = STATE_RECOVERY_WAIT;
      }
      return false;
    }

    if (this.m_reincarnationState === STATE_RECOVERY_WAIT) {
      const atkDone = Number(p.attackAnimTimer || 0) <= 0 &&
        (!Array.isArray(p._pendingActionQueue) || p._pendingActionQueue.length === 0);
      if (atkDone && Number(b.time || 0) >= this.m_recoveryDeadline - 1e-5) {
        cppEnterReincarnationState(this, b, STATE_TRANSITION, props);
      }
      return false;
    }

    if (this.m_reincarnationState === STATE_TRANSITION) {
      p.reincarnationTransitionElapsed = Number(p.reincarnationTransitionElapsed || 0) + stepDt;
      p.reincarnationTransitionRem = Math.max(0, Number(p.reincarnationTransitionRem || 0) - stepDt);
      if (!this.m_transitionPuffFired && p.reincarnationTransitionElapsed >= this.m_transitionPuffAtSec) {
        this.m_transitionPuffFired = true;
        this.onPlantDying(null, 1, b, props);
      }
      if (p.reincarnationTransitionRem <= 0) {
        cppEnterReincarnationState(this, b, STATE_COMBAT_IDLE, props);
      }
      return false;
    }

    return 0;
  }

  // PlantReincarnation::vfunc_40 @ 0x1021e1c
  isInstantOrSingleUsePlant() {
    // 0x1021e1c: returns (m_plant->m_state != 10) — blocks re-activating Plant Food while already in PF state 10
    cppEnsureReincarnationFields(this);
    return this.m_reincarnationState !== STATE_PLANTFOOD ? 1 : 0;
  }

  // PlantReincarnation::vfunc_41 @ 0xf86a64
  activatePlantFood(board = null, _prof = null, tierProps = null, cx = null, footY = null, pam = null, rigApi = null) {
    // 0xf86a64: calls PlantFramework::vfunc_41 (0x7c8834), sets m_plant state (+0x9c) = 10, and promotes both
    // m_growthLevel (+0x10) and m_lastGrowthLevelForAttack (+0x14) to 3 (0x300000003). PlantAnimRig_Reincarnation::vfunc_35
    // (0xf87418) + vfunc_57 (0xf87768) plays "plantfood" clip (triggering use_attack puff at frame 6).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolveReincarnationProps(b, p, tierProps);
    cppEnsureReincarnationInitialized(this, b, props);

    this.m_reincarnationState = STATE_PLANTFOOD;
    this.m_growthLevel = 3;
    this.m_lastGrowthLevelForAttack = 3;
    this.m_pfPuffFired = 0;
    this.m_pfSfxEmitted = false;
    this.m_attackStartSfxPending = false;
    this.m_attackEndSfxRem = -1;

    p._reincarnationState = STATE_PLANTFOOD;
    p.reincarnationStage = 3;
    p.reincarnationTransitionRem = 0;
    p.reincarnationTransitionElapsed = 0;
    p.reincarnationTransitionClip = "";
    p.pendingShotTimer = -1;
    if (Array.isArray(p._pendingActionQueue)) {
      p._pendingActionQueue.length = 0;
    }

    const usePam = pam || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const api = rigApi || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const pfClipDur = (api && usePam && typeof api.getClipDuration === "function")
      ? api.getClipDuration(usePam, "plantfood", 28.0 / 30.0)
      : (28.0 / 30.0);
    const puffAt = (api && usePam && typeof api.getClipEventTime === "function")
      ? api.getClipEventTime(usePam, "plantfood", ["use_attack"], 6.0 / 30.0)
      : (6.0 / 30.0);
    this.m_pfPuffAtSec = puffAt > 0 ? puffAt : (6.0 / 30.0);

    const pfDur = Math.max(pfClipDur, Number(p.pfDuration || props.PlantFoodDurationSeconds || 2.0));
    const pfCnt = Math.max(0, Math.round(Number(p.pfProjectileCount || props.PlantFoodProjectileCount || 0)));
    p.pfTimer = pfDur;
    p.pfElapsed = 0;
    p.pfAnimClip = "plantfood";

    const petalAct4 = (Array.isArray(p.actions) && (p.actions[4] || p.actions[2] || p.actions[0])) || null;
    const petalSpec4 = (petalAct4 && petalAct4.projSpec) || p.pfProjectileSpec || p.projectileSpec || null;
    if (petalSpec4 && pfCnt > 0 && Array.isArray(b.pendingAmbushActions) && typeof b._makeProjectileFromPlant === "function") {
      const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
      const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
      const lawnY = Number((shared && shared.LAWN_Y) ?? 116.0);
      const cellW = Number((shared && shared.CELL_W) ?? 80.0);
      const cellH = Number((shared && shared.CELL_H) ?? 95.0);
      const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.75);
      const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
      const bpxY = cellH / 76.0;
      const pScale = Number(p.baseScale || 1.0);
      const useCx = typeof cx === "number" ? cx : (p.worldX ?? (lawnX + (p.col + 0.5) * cellW));
      const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
      const useFootY = typeof footY === "number" ? footY : (lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0));
      const so4 = (petalAct4 && petalAct4.SpawnOffset)
        ? [Number(petalAct4.SpawnOffset.x ?? 0), Number(petalAct4.SpawnOffset.y ?? -20)]
        : (petalSpec4.spawnOffset || [0, -20]);
      const sxR = useCx + so4[0] * pScale * boardToPx;
      const syR = useFootY + so4[1] * pScale * bpxY;
      const pfDmg = (typeof p.pfDamage === "number" && p.pfDamage > 0) ? p.pfDamage : petalSpec4.baseDamage;
      const pfPetalCustom = Object.assign({}, petalSpec4, { baseDamage: pfDmg, _isPfShot: true });
      const pfBaseSpd = Number(pfPetalCustom.speed || 0) * boardToPx;
      for (let k = 0; k < pfCnt; k++) {
        b.pendingAmbushActions.push({
          rem: (k * pfDur) / pfCnt,
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
            const dPr = b._makeProjectileFromPlant(p, sxR, syR, p.row, pfBaseSpd, 0, 1.0, pfPetalCustom);
            if (dPr) {
              b.projectiles.push(dPr);
            }
          },
        });
      }
    }
    return 1;
  }

  // PlantReincarnation::vfunc_42 @ 0xf86a98
  onPlantFoodEnded(board = null, tierProps = null) {
    // 0xf86a98: calls PlantFramework::vfunc_42 (0x7c8cc4) and refills m_petals (+0x18) = props.PetalAmount (+0x1c4 = 240)
    cppEnsureReincarnationFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveReincarnationProps(b, p, tierProps);
    this.m_petals = Math.max(1, Math.trunc(Number(props.PetalAmount ?? 240)));
    if (p) {
      p.reincarnationPetalsRem = this.m_petals;
    }
    return this.m_petals;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantReincarnation } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
