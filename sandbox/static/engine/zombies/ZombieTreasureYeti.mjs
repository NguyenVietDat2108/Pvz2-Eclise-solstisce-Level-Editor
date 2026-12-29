/**
 * ZombieTreasureYeti.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTreasureYeti.
 * RTTI Inheritance: ZombieTreasureYeti -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f9608 (207 virtual slots)
 * Bound Solstice Entities: treasureyeti, treasureyeti_hidden, joustyeti, treasureyeti_template, treasureyeti_hidden_template
 */
import { Zombie } from "./Zombie.mjs";

// ZombieTreasureYeti state 16: ZS_TreasureYeti_WalkBackward (sub_b65a9c, 0xb65a9c)
const STATE_WALK = 1;
const STATE_BLEEDING_OUT = 3;
const STATE_RUN_AWAY = 16;

// EntityCondition 58 cleared when retreating in state 16 (ZombieTreasureYeti::vfunc_71, 0xb68b7c -> sub_c420d0)
const CONDITION_LOOT_GLOW = 58;

// PopAnim battle-damage layers toggled at 25% HP steps (ZombieTreasureYeti::vfunc_184, 0xb69148 -> sub_b691c4, 0xb691c4)
const YETI_DAMAGE_LAYERS = Object.freeze(["damage_arm", "damage_body", "damage_head"]);

// POPANIM_ZOMBIE_YETI walk clip duration: 180 frames at 30 fps = 6.0s
const YETI_WALK_CLIP_FALLBACK_SEC = 180.0 / 30.0;

// 600p Board grid bounds: x in [200, 776), y in [160, 540) (BoardEntity::IntersectsGrid sub_6285b4, 0x6285b4)
const GRID_MIN_X_600P = 200;
const GRID_MAX_X_600P = 776;
const GRID_MIN_Y_600P = 160;
const GRID_MAX_Y_600P = 540;
const CELL_W_600P = 64.0;
const RIGHT_BORDER_ESCAPE_X_600P = 760.0;

// 600p On-screen bounds: mY < 601, mX < 826, (mX + mWidth + 25) >= 0, (mY + mHeight) >= 0 (sub_62867c, 0x62867c)
const SCREEN_MAX_X_600P = 826;
const SCREEN_MAX_Y_600P = 601;
const SCREEN_LEFT_PAD_600P = 25;

function _resolveYetiBoard(yeti, boardArg) {
  if (boardArg && Array.isArray(boardArg.zombies)) return boardArg;
  if (yeti && yeti.m_board && Array.isArray(yeti.m_board.zombies)) return yeti.m_board;
  return null;
}

// sub_b68a68 (0xb68a68): resolve ZombieTreasureYetiProps from zombie property sheet handle (+1088 / +0x440)
function _resolveYetiProps(yeti, board, explicitProps) {
  if (explicitProps && typeof explicitProps === "object") return explicitProps;
  if (board && typeof board._h4_getZombieMeta === "function") {
    const meta = board._h4_getZombieMeta(yeti);
    if (meta && meta.props) return meta.props;
  }
  if (yeti && typeof yeti.cppProps === "function") {
    const cp = yeti.cppProps();
    if (cp && typeof cp === "object") return cp;
  }
  return (yeti && yeti.rawProps) || {};
}

// Zombie::vfunc_20 (0xc4d9ac) collision rect in 600p board space (used by sub_6285b4 & sub_62867c)
function _getCollisionRect600p(yeti, board) {
  if (board && typeof board._baseGetZombieCollisionRectBoard === "function") {
    const r = board._baseGetZombieCollisionRectBoard(yeti);
    if (r && Number.isFinite(r.mX) && Number.isFinite(r.mWidth)) return r;
  }
  // ZombieTreasureYetiDefault@ZombieProperties HitRect: {mX: 0, mY: 10, mWidth: 42, mHeight: 125}
  const px = Number.isFinite(yeti.posX) ? yeti.posX : 200;
  const py = Number.isFinite(yeti.posY) ? yeti.posY : 222;
  return {
    mX: Math.trunc(px),
    mY: Math.trunc(py - 125 + 10),
    mWidth: 42,
    mHeight: 125,
  };
}

// sub_6285b4 (0x6285b4): BoardEntity::IntersectsGrid(this) against 9x5 lawn grid [200..776, 160..540]
function _intersectsGrid600p(yeti, board) {
  const r = _getCollisionRect600p(yeti, board);
  if (r.mX + r.mWidth <= GRID_MIN_X_600P) return false;
  if (r.mX >= GRID_MAX_X_600P) return false;
  if (r.mY + r.mHeight <= GRID_MIN_Y_600P) return false;
  return r.mY < GRID_MAX_Y_600P;
}

// sub_62867c (0x62867c): BoardEntity::IsOnScreen(this) in 600p board space
function _isOnScreen600p(yeti, board) {
  const r = _getCollisionRect600p(yeti, board);
  const leftAndTop = (Math.trunc(r.mX + r.mWidth + SCREEN_LEFT_PAD_600P)) | Math.trunc(r.mY + r.mHeight);
  return r.mY < SCREEN_MAX_Y_600P && r.mX < SCREEN_MAX_X_600P && leftAndTop >= 0;
}

// sub_c4bc40 (0xc4bc40): read active Zombie state id (+0x15c)
function _getYetiState(yeti) {
  if (typeof yeti.m_state === "number") return yeti.m_state;
  if (typeof yeti.m_cppState === "number") return yeti.m_cppState;
  return yeti._yetiEscaping ? STATE_RUN_AWAY : STATE_WALK;
}

// sub_c3e43c (0xc3e43c): check whether zombie is currently in target state id
function _isYetiInState(yeti, stateId) {
  return _getYetiState(yeti) === stateId;
}

// sub_c3e204 (0xc3e204 -> sub_c4bc48): incapacitated, immobilized, hypnotized, or dying check
function _isYetiIncapacitated(yeti) {
  if (!yeti || !(yeti.hp > 0) || yeti.isDead || yeti.isDying || yeti.bleedingOut || yeti.dyingHeadless) {
    return true;
  }
  if (yeti.hypnotized || yeti.isHypnotized) return true;
  if ((yeti.freezeTimer || 0) > 0 || (yeti.stunTimer || 0) > 0 || (yeti.butterTimer || 0) > 0) return true;
  if ((yeti.gumTimer || 0) > 0 || (yeti.gumHp || 0) > 0) return true;
  return false;
}

// sub_b691c4 (0xb691c4): toggle PopAnim layers ["damage_arm", "damage_body", "damage_head"] for damageIndex (0..3)
function _applyYetiDamageLayers(yeti, damageIndex) {
  const idx = Math.max(0, Math.min(3, Math.trunc(Number(damageIndex) || 0)));
  yeti._yetiVisibleDamageLayers = YETI_DAMAGE_LAYERS.slice(0, idx);
  const rig = typeof yeti.ensureAnimRig === "function" ? yeti.ensureAnimRig() : yeti.m_animRig;
  if (rig) {
    if (!(rig.m_hiddenLayers instanceof Set)) rig.m_hiddenLayers = new Set();
    for (let i = 0; i < YETI_DAMAGE_LAYERS.length; i++) {
      const layer = YETI_DAMAGE_LAYERS[i];
      if (i < idx) rig.m_hiddenLayers.delete(layer);
      else rig.m_hiddenLayers.add(layer);
    }
  }
}

// sub_1097460 (0x1097460) & sub_10982d0 (0x10982d0): ZombieAmbientAudioSubsystem loop Play_Zomb_Yeti_Vox / Stop_Zomb_Yeti_Vox
function _syncYetiAmbientVox(board, leavingYeti = null) {
  if (!board || !Array.isArray(board.zombies)) return;
  if (!(board._yetiVoxActiveSet instanceof Set)) {
    board._yetiVoxActiveSet = new Set();
  }
  // If board was reset (none of the previously tracked instances remain on board), clear stale loop flag without sound
  if (board._yetiAmbientVoxPlaying && board._yetiVoxActiveSet.size > 0) {
    let anyTrackedStillPresent = false;
    for (const tracked of board._yetiVoxActiveSet) {
      if (tracked === leavingYeti || board.zombies.includes(tracked)) {
        anyTrackedStillPresent = true;
        break;
      }
    }
    if (!anyTrackedStillPresent) {
      board._yetiVoxActiveSet.clear();
      board._yetiAmbientVoxPlaying = false;
    }
  }

  board._yetiVoxActiveSet.clear();
  for (let i = 0; i < board.zombies.length; i++) {
    const oz = board.zombies[i];
    if (!oz || oz === leavingYeti) continue;
    const isYeti = Boolean(
      oz.isTreasureYeti ||
      oz.zombieClass === "ZombieTreasureYeti" ||
      (Array.isArray(oz.classChain) && oz.classChain.includes("ZombieTreasureYeti"))
    );
    if (!isYeti) continue;
    if (oz.hp > 0 && !oz.isDead && !oz.isDying && !oz._yetiDespawned && !oz._yetiDeathHandled) {
      board._yetiVoxActiveSet.add(oz);
    }
  }

  const hasActiveYeti = board._yetiVoxActiveSet.size > 0;
  if (hasActiveYeti && !board._yetiAmbientVoxPlaying) {
    board._yetiAmbientVoxPlaying = true;
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Zomb_Yeti_Vox");
    }
  } else if (!hasActiveYeti && board._yetiAmbientVoxPlaying) {
    board._yetiAmbientVoxPlaying = false;
    if (typeof board._playSfx === "function") {
      board._playSfx("Stop_Zomb_Yeti_Vox");
    }
  }
}

// ZombieTreasureYeti::vfunc_7 (0xb685d4) delegate 0xb687cc on message 0xc3573c: observe body HP changes & fatal hit
function _installYetiDamageObserver(yeti, board) {
  if (yeti._yetiHpObserverInstalled) return;
  yeti._yetiHpObserverInstalled = true;
  let currentHp = Number(yeti.hp ?? yeti.maxHp ?? 910);
  Object.defineProperty(yeti, "hp", {
    configurable: true,
    enumerable: true,
    get() {
      return currentHp;
    },
    set(nextVal) {
      const prevHp = currentHp;
      const nextHp = Number(nextVal);
      currentHp = nextHp;
      if (nextHp < prevHp) {
        const activeBoard = _resolveYetiBoard(yeti, board);
        // Invoke ZombieTreasureYeti::vfunc_171 (0xb69144) & ZombieTreasureYeti::vfunc_184 (0xb69148)
        yeti.onElementalDamage(activeBoard);
        yeti.onFatalDeath(activeBoard);
        if (nextHp <= 0 && !yeti._yetiDeathHandled) {
          yeti._yetiDeathHandled = true;
          const wasRunningAway = _isYetiInState(yeti, STATE_RUN_AWAY);
          // 0xb687cc -> ZombieTreasureYeti::vfunc_101 (0xb68bc8): loot allowed iff state != 16
          const allowLoot = yeti.canDropLootOnDeath();
          if (!allowLoot) {
            yeti.hasPlantFood = false;
            yeti.hasPf = false;
            yeti.collectableType = "";
            yeti.yetiCollectableType = "";
            yeti._yetiLootDropped = false;
          } else {
            const bProps = _resolveYetiProps(yeti, activeBoard, null);
            const colType = String(yeti.yetiCollectableType ?? bProps.CollectableType ?? "");
            yeti._yetiLootDropped = Boolean(colType);
          }
          // Leaving state 16 into death state runs exit delegate ZombieTreasureYeti::vfunc_206 (0xb6913c)
          if (wasRunningAway) {
            yeti.exitStateRunAway(STATE_BLEEDING_OUT);
          }
          _syncYetiAmbientVox(activeBoard, yeti);
        }
      }
    },
  });
}

export class ZombieTreasureYeti extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f9608",
    virtualSlotCount: 207,
    rttiChain: ["ZombieTreasureYeti", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["treasureyeti", "treasureyeti_hidden", "joustyeti", "treasureyeti_template", "treasureyeti_hidden_template"],
    referencedClipsAndEvents: ["Play_Zomb_Yeti_Vox", "Stop_Zomb_Yeti_Vox", "onWalkContinued", "walk_backwards"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieTreasureYeti" });
  }

  // ZombieTreasureYeti::vfunc_7 @ 0xb685d4
  initObject(board = null) {
    const activeBoard = _resolveYetiBoard(this, board);
    if (activeBoard && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: activeBoard, writable: true, enumerable: false, configurable: true });
    }
    this._yetiInitialized = true;
    this._yetiDespawned = false;
    this._yetiDeathHandled = false;
    // ZombieAnimRig_TreasureYeti::vfunc_21 (0xb69bc0) -> sub_b691c4(rig, 0): hide all 3 damage layers initially
    _applyYetiDamageLayers(this, 0);
    // ZombieTreasureYeti::vfunc_7 (0xb685d4): subscribe damage/death delegate (0xb687cc) & ambient loop (sub_10982d0)
    _installYetiDamageObserver(this, activeBoard);
    _syncYetiAmbientVox(activeBoard, null);
    return this;
  }

  // State 16 (walk backward) has an empty update (0xb69138): the zombie walks on its ground track, which the old runtime
  // steps on both engines, so the core does not take the frame.
  cppOwnsFrame() {
    return this.cppState() !== STATE_RUN_AWAY && super.cppOwnsFrame();
  }

  // ZombieTreasureYeti::vfunc_29 (0xb6896c) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0);
  // the class part below is already run once per frame by the old runtime, on both engines.
  vfunc_29(dt) {
    return super.updateEntity(dt);
  }

  // ZombieTreasureYeti::vfunc_29 @ 0xb6896c
  updateObject(dt = 0, spdFactor = 1, board = null, zProps = null) {
    const activeBoard = _resolveYetiBoard(this, board);
    const stepDt = Number(dt) > 0 ? Number(dt) : 0;
    const props = _resolveYetiProps(this, activeBoard, zProps);

    if (!this._yetiPropsInitialized) {
      this.setupFromProps(activeBoard, props);
    }
    if (!this._yetiInitialized) {
      this.initObject(activeBoard);
      this.enterStateWalk(0);
    }

    // Track stun elapsed for POPANIM_ZOMBIE_YETI stun_start (46f) -> stun_idle (57f) transition
    if ((this.stunTimer || 0) > 0) {
      this._stunElapsed = (typeof this._stunElapsed === "number" ? this._stunElapsed : 0) + stepDt;
    } else if (this._stunElapsed) {
      this._stunElapsed = 0;
    }

    // ZombieTreasureYeti::vfunc_29 (0xb6896c): start m_countdown (+0x44c) from Props.WalkTime (+0x234) upon grid intersection (sub_6285b4)
    if (!this.m_countdownStarted) {
      if (_intersectsGrid600p(this, activeBoard)) {
        this.m_countdownStarted = true;
        const walkTime = Number(props.WalkTime ?? this.yetiWalkTime ?? 10.0);
        this.m_countdown = Number.isFinite(walkTime) ? walkTime : 10.0;
      }
    }

    // ZombieTreasureYeti::vfunc_29 (0xb6896c): decrement m_countdown by TimeMgr::m_deltaTime when active (!sub_c3e204 && !sub_c3e43c(16))
    const incapacitated = _isYetiIncapacitated(this);
    const inRunAway = _isYetiInState(this, STATE_RUN_AWAY);
    if (this.m_countdownStarted && !incapacitated && !inRunAway) {
      this.m_countdown -= stepDt;
    }

    // Track walk animation loop wrap for onWalkContinued (ZombieTreasureYeti::vfunc_123, 0xb68be4 -> sub_b68d40, 0xb68d40)
    const effSpd = Number.isFinite(spdFactor) && spdFactor > 0 ? spdFactor : 1;
    if (!inRunAway && !incapacitated) {
      if (this.eating || this.isEating) {
        this._yetiWasEating = true;
      } else {
        if (this._yetiWasEating) {
          this._yetiWasEating = false;
          this.enterStateWalk(2);
        }
        const pam = activeBoard && typeof activeBoard._getPam === "function"
          ? activeBoard._getPam("zombie", this.assetId || this.id)
          : null;
        const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const walkDur = (pam && rigApi && typeof rigApi.getClipDuration === "function")
          ? rigApi.getClipDuration(pam, "walk", YETI_WALK_CLIP_FALLBACK_SEC)
          : YETI_WALK_CLIP_FALLBACK_SEC;
        this._yetiWalkCycleElapsed = (this._yetiWalkCycleElapsed || 0) + stepDt * effSpd;

        let wrappedCycle = false;
        const rig = this.m_animRig;
        if (rig && rig.m_curClip === "walk" && typeof rig.m_curTime === "number") {
          if (typeof this._yetiPrevRigWalkTime === "number" && rig.m_curTime + 1e-4 < this._yetiPrevRigWalkTime) {
            wrappedCycle = true;
            this._yetiWalkCycleElapsed = 0;
          }
          this._yetiPrevRigWalkTime = rig.m_curTime;
        }
        if (walkDur > 0 && this._yetiWalkCycleElapsed >= walkDur) {
          wrappedCycle = true;
          this._yetiWalkCycleElapsed %= walkDur;
        }

        // onWalkContinued transitions ZS_Walk (1) -> ZS_TreasureYeti_WalkBackward (16) once m_countdown <= 0
        if (wrappedCycle && this.m_countdownStarted && this.m_countdown <= 0) {
          if (typeof this.cppSetState === "function" && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
            this.cppSetState(STATE_RUN_AWAY);
            // state_tables.mjs has no entry for this class (registered with slots 204 / 205 / 206 at 0xb67ab0), so the
            // enter delegate is run here
            if (this.m_state !== STATE_RUN_AWAY) this.enterStateRunAway(STATE_WALK);
          } else {
            this.enterStateRunAway(STATE_WALK);
          }
        }
      }
    }

    // ZombieTreasureYeti::vfunc_29 (0xb6896c): in state 16, run state update & despawn once !sub_62867c (IsOnScreen == false)
    if (_isYetiInState(this, STATE_RUN_AWAY)) {
      this._yetiEscaping = true;
      this.walkingRight = true;
      this.updateStateRunAway(stepDt, activeBoard);

      // Past right lawn margin (760 in 600p), drive rightward retreat directly so BoardUpdate lawn clamp does not block off-screen exit
      let ownsBorderExitStep = false;
      if (!incapacitated && Number.isFinite(this.posX) && this.posX >= RIGHT_BORDER_ESCAPE_X_600P) {
        const rawSpeed = Math.max(0.1, Number(props.Speed ?? 0.23));
        const speed600p = rawSpeed < 4.0 ? rawSpeed * CELL_W_600P : rawSpeed;
        this.posX += speed600p * stepDt * effSpd;
        if (typeof this.walkAnimTime === "number") {
          this.walkAnimTime += stepDt * effSpd;
        }
        ownsBorderExitStep = true;
      }

      if (!_isOnScreen600p(this, activeBoard) && !this._yetiDespawned) {
        // sub_8aeb28 (0x8aeb28) & sub_b67ab0 (0xb67ab0): remove escaped Yeti from board without death loot
        this._yetiDespawned = true;
        this.exitStateRunAway(0);
        if (activeBoard && Array.isArray(activeBoard.zombies)) {
          const idx = activeBoard.zombies.indexOf(this);
          if (idx !== -1) activeBoard.zombies.splice(idx, 1);
        }
        this.isDead = true;
        _syncYetiAmbientVox(activeBoard, this);
        return true;
      }
      if (ownsBorderExitStep) return true;
    }
    return false;
  }

  // ZombieTreasureYeti::vfunc_71 @ 0xb68b7c
  onConditionApplied(arg1 = null, arg2 = null, _dur = 0, cLow = "", _opts = null) {
    const condEnum = typeof arg1 === "number" ? arg1 : (typeof arg2 === "number" ? arg2 : -1);
    const condName = String(cLow || (typeof arg1 === "string" ? arg1 : "")).toLowerCase();
    if (condName === "stun" || condName === "emp" || condName === "empeach") {
      this._stunElapsed = 0;
    }
    // ZombieTreasureYeti::vfunc_71 (0xb68b7c): if condition == 58 and !canDropLootOnDeath(), clear condition 58 (sub_c420d0)
    if (condEnum === CONDITION_LOOT_GLOW) {
      if (!this.canDropLootOnDeath()) {
        const board = _resolveYetiBoard(this, typeof arg1 === "object" ? arg1 : null);
        if (board && typeof board._removeZombieConditionEnum === "function") {
          board._removeZombieConditionEnum(this, CONDITION_LOOT_GLOW);
        }
        if (this.conditions && typeof this.conditions.clearCondition === "function") {
          this.conditions.clearCondition(CONDITION_LOOT_GLOW);
        }
        this.hasPlantFood = false;
        this.hasPf = false;
        return false;
      }
    }
    return true;
  }

  // ZombieTreasureYeti::vfunc_101 @ 0xb68bc8
  canDropLootOnDeath() {
    // sub_c4bc40 (0xc4bc40): returns current state != 16 (ZS_TreasureYeti_WalkBackward)
    return _getYetiState(this) !== STATE_RUN_AWAY;
  }

  // ZombieTreasureYeti::vfunc_123 @ 0xb68be4
  enterStateWalk(_prevState = 0) {
    // sub_c4c7b8(this, 1) (0xc4c7b8): enable ground-track locomotion (+0x170 bit 0)
    this.m_locomotionEnabled = true;
    this.m_state = STATE_WALK;
    this.m_cppState = STATE_WALK;
    this._yetiEscaping = false;
    this.walkingRight = Boolean(this.hypnotized || this.isHypnotized);
    this._yetiWalkCycleElapsed = 0;
    this._yetiPrevRigWalkTime = undefined;
    // sub_ae3d18 (0xae3d18) & sub_b68d40 (0xb68d40): play "walk" loop on ZombieAnimRig with "onWalkContinued" callback
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("walk", "loop", 0, false);
    }
    return this;
  }

  // ZombieTreasureYeti::vfunc_169 @ 0xb6895c
  setupFromProps(_board = null, zProps = null) {
    // 0xb6895c: clear m_countdown (+0x44c), m_countdownStarted (+0x448), m_damageIndex (+0x450)
    this._yetiPropsInitialized = true;
    this.m_countdown = 0;
    this.m_countdownStarted = false;
    this.m_damageIndex = 0;
    if (zProps && typeof zProps === "object") {
      if (zProps.WalkTime != null) this.yetiWalkTime = Number(zProps.WalkTime);
      if (zProps.CollectableType != null) this.yetiCollectableType = String(zProps.CollectableType);
    }
  }

  // ZombieTreasureYeti::vfunc_171 @ 0xb69144
  onElementalDamage(_arg1 = null, _arg2 = null) {
    // 0xb69144: single-instruction ret override of Zombie::vfunc_171
    return;
  }

  // ZombieTreasureYeti::vfunc_184 @ 0xb69148
  onFatalDeath(board = null, _deathCtx = null) {
    board = this.cppBoardArg(board);
    // 0xb69148: compute 4-stage damage index (0..3) at 0.25f * m_maxHitpoints intervals and update rig via sub_b691c4
    const maxHp = Math.max(1, Number(this.maxHp ?? 910));
    const curHp = Math.max(0, Number(this.hp ?? maxHp));
    const quarterInt = Math.max(1, Math.trunc(maxHp * 0.25));
    const v0_1 = Math.trunc(curHp / quarterInt) + 1;
    const v0_2 = v0_1 >= 4 ? 4 : v0_1;
    const nextDamageIdx = Math.max(0, Math.min(3, 4 - v0_2));
    if (nextDamageIdx === this.m_damageIndex) {
      return this;
    }
    this.m_damageIndex = nextDamageIdx;
    _applyYetiDamageLayers(this, nextDamageIdx);
    const activeBoard = _resolveYetiBoard(this, board);
    if (curHp <= 0 && activeBoard) {
      _syncYetiAmbientVox(activeBoard, this);
    }
    return this;
  }

  // ZombieTreasureYeti::vfunc_204 @ 0xb68fac
  enterStateRunAway(_prevState = STATE_WALK) {
    // sub_c4c7b8(this, 1) (0xc4c7b8) & sub_9dbedc (0x9dbedc): enable ground-track locomotion and play "walk_backwards"
    this.m_locomotionEnabled = true;
    this.m_state = STATE_RUN_AWAY;
    this.m_cppState = STATE_RUN_AWAY;
    this._yetiEscaping = true;
    this.eating = false;
    this.isEating = false;
    this.walkingRight = true;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("walk_backwards", "loop", 0, false);
    }
    return this;
  }

  // ZombieTreasureYeti::vfunc_205 @ 0xb69138
  updateStateRunAway(_dt = 0, _board = null) {
    // 0xb69138: single-instruction ret state update for ZS_TreasureYeti_WalkBackward (locomotion runs via +0x170 bit 0)
    return;
  }

  // ZombieTreasureYeti::vfunc_206 @ 0xb6913c
  exitStateRunAway(nextState = 0) {
    // 0xb6913c -> sub_c4c7b8(this, 0) (0xc4c7b8): clear ground-track locomotion bit (+0x170 bit 0) on state exit
    this.m_locomotionEnabled = false;
    if (typeof nextState === "number" && nextState !== STATE_RUN_AWAY) {
      this.m_state = nextState;
      this.m_cppState = nextState;
    }
    this._yetiEscaping = false;
    this.walkingRight = Boolean(this.hypnotized || this.isHypnotized);
  }
}
