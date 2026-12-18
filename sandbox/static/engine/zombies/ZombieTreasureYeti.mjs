/**
 * ZombieTreasureYeti.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTreasureYeti.
 * RTTI Inheritance: ZombieTreasureYeti -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f9608 (207 virtual slots)
 * Bound Solstice Entities: treasureyeti, treasureyeti_hidden, joustyeti, treasureyeti_template, treasureyeti_hidden_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieTreasureYetiProps {
  constructor() {
    this.WalkTime = 0.0;
    this.CollectableType = "present_shiny";
  }
}

export class ZombieTreasureYeti extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f9608",
    virtualSlotCount: 207,
    rttiChain: ["ZombieTreasureYeti","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["treasureyeti","treasureyeti_hidden","joustyeti","treasureyeti_template","treasureyeti_hidden_template"],
    referencedClipsAndEvents: ["Play_Zomb_Yeti_Vox","Stop_Zomb_Yeti_Vox","onWalkContinued","walk_backwards"],
  });

  constructor(...args) {
    super(...args);
    this.m_countdownStarted = false;
    this.m_countdown = 0.0;
    this.m_damageIndex = 0;
    this.m_zombieState = 1;
  }

  // RMethod @ 0xb68f4c: check walk timer at end of walk cycle and retreat if expired
  onWalkContinued(board = null) {
    if (this.m_countdownStarted && this.m_countdown <= 0.0) {
      this.m_zombieState = 16;
      return this.enterStateTreasureYetiWalkBackward(board);
    }
    return false;
  }

  // helper @ 0xb68a68: resolve ZombieTreasureYetiProps sheet (+1088)
  resolveZombieTreasureYetiProps(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return Object.assign(new ZombieTreasureYetiProps(), raw);
  }

  // helper @ 0xc4bc40: read current zombie state ID (+0xb0)
  resolveReadCurrentZombie() {
    return this.m_zombieState | 0;
  }

  // helper @ 0xc4c7b8: toggle root-motion walk locomotion bit (+0x170 bit 0)
  updateBullInternal(enabled) {
    this._yetiWalkMotionBit = Boolean(enabled);
    return this._yetiWalkMotionBit;
  }

  // helper @ 0xb691c4: toggle 3 Yeti robot damage layers (damage_arm, damage_body, damage_head) up to damageIndex
  resolveToggleYetiRobot(damageIndex) {
    const idx = Math.max(0, Math.min(3, damageIndex | 0));
    this._yetiDamageLayers = {
      damage_arm: idx >= 1,
      damage_body: idx >= 2,
      damage_head: idx >= 3,
    };
    return this._yetiDamageLayers;
  }

  // sub_10982d0 @ 0x10982d0: register ambient voice pair on ZombieAmbientAudioSubsystem
  registerYetiAmbientVoice(ambientSys, playEvt, stopEvt) {
    const entry = { playEvent: playEvt, stopEvent: stopEvt, active: Boolean(ambientSys || true) };
    this._yetiAmbientVox = entry;
    return entry;
  }

  // sub_b67ab0 @ 0xb67ab0: drop Yeti treasure collectable / notify Yeti escape manager
  notifyYetiEscapeLeaveBoard(board) {
    this._yetiEscapedOffBoard = true;
    return Boolean(board);
  }

  // sub_ae3d18 @ 0xae3d18: construct ZombieAnimRig cycle callback delegate
  buildYetiWalkCycleDelegate(ownerRef, callbackName) {
    return this.bindAnimCallbackDelegate(ownerRef, callbackName);
  }

  // sub_b68d40 @ 0xb68d40: play Yeti walk animation cycle with continuation callback
  playYetiWalkCycleWithCallback(delegate) {
    this._walkCycleCallback = delegate ? (delegate.methodName || "onWalkContinued") : "onWalkContinued";
    return true;
  }

  // vfunc_7 @ 0xb685d4
  initEntity(_board = null) {
    // Zombie::vfunc_7 (0xc3c6d8), register damage event listener (0x96c4d8), and register ambient audio
    // ("Play_Zomb_Yeti_Vox", "Stop_Zomb_Yeti_Vox") on ZombieAmbientAudioSubsystem (0x1097460 / 0xaab864 / 0x10982d0)
    super.initEntity(_board);
    this.subscribeMessageEvent("ZombieDamaged", () => this.onDeath());
    const b = this.getActiveBoard(_board);
    const ambientSys = b ? b.getSubsystem("ZombieAmbientAudioSubsystem") : null;
    return this.registerYetiAmbientVoice(ambientSys, "Play_Zomb_Yeti_Vox", "Stop_Zomb_Yeti_Vox");
  }

  // vfunc_29 @ 0xb6896c
  updateEntity(board, dt, spdFactor, zProps) {
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const z = this;
    const props = zProps || this.resolveZombieTreasureYetiProps(board);
    // Binary countdown tracking (0x6285b4, 0xb68a68, 0xc3e204, 0xc3e43c, 0x62867c, 0x8aeb28, 0xb67ab0, 0xc3d7a0)
    const cell = this.getGridCoords(board);
    const enteredLawn = this.intersectsGrid(cell.col, cell.row) || (typeof z.x === "number" && z.x <= LAWN_X + COLS * CELL_W);
    if (!this.m_countdownStarted && enteredLawn && !this.isZombieDyingOrDead()) {
      this.m_countdownStarted = true;
      this.m_countdown = Math.max(4.0, Number(props.WalkTime ?? 10.0));
    } else if (typeof dt === "number" && (spdFactor ?? 1) > 0 && this.m_zombieState !== 16 && z.hp > 0) {
      this.m_countdown -= dt * (spdFactor ?? 1);
    }

    if (spdFactor <= 0 || z.hypnotized) return false;
    const chainSet = new Set(z.classChain || ["ZombieTreasureYeti"]);
    if (chainSet.has("ZombieTreasureYeti")) {
      z._yetiElapsed = (z._yetiElapsed || 0) + dt * spdFactor;
      const walkLimit = Math.max(4.0, Number(props.WalkTime ?? 10.0));
      if (!z._yetiEscaping && z._yetiElapsed >= walkLimit) {
        z._yetiEscaping = true;
        z.walkingRight = true;
        this.m_zombieState = 16;
      }
      if ((z._yetiEscaping || this.isInZombieState(16)) && z.x > LAWN_X + COLS * CELL_W + 56) {
        this.getCachedCollisionBounds(board);
        this.notifyYetiEscapeLeaveBoard(board);
        this.releaseEffectHandle(z);
        const yIdx = board.zombies.indexOf(z);
        if (yIdx !== -1) board.zombies.splice(yIdx, 1);
        return true;
      }
    }
    return super.updateEntity(board, dt, spdFactor, zProps);
  }

  // helper @ 0xc420d0: Zombie::RemoveCondition (clear timer to FLT_MAX, set dirty flag +0x280, clear active byte +0x238[condId])
  removeZombieCondition(condId) {
    const cid = condId | 0;
    if (this.m_conditionTimers && typeof this.m_conditionTimers === "object") {
      this.m_conditionTimers[cid] = 3.4028234663852886e38;
    }
    this.m_conditionsDirty = true;
    if (this.m_conditionActive && typeof this.m_conditionActive === "object") {
      this.m_conditionActive[cid] = 0;
    }
    this._removedCond58 = cid === 58;
    return true;
  }

  // vfunc_71 @ 0xb68b7c
  onConditionApplied(condId) {
    // Reject condition 58 while retreating in state 16 (!vfunc_101) via Zombie::RemoveCondition (0xc420d0)
    if (Number(condId) === 58 && !this.vfunc_101()) {
      this.removeZombieCondition(condId);
      return false;
    }
    return true;
  }

  // vfunc_101 @ 0xb68bc8
  vfunc_101() {
    return this.resolveReadCurrentZombie() !== 16;
  }

  // vfunc_123 @ 0xb68be4
  onWalkAnimCycle(_board = null) {
    // Enable walk root-motion bit (0xc4c7b8) and bind "onWalkContinued" cycle callback (0x14d90fc / 0xae3d18 / 0xb68d40)
    this.updateBullInternal(true);
    const dlg = this.buildYetiWalkCycleDelegate(this.wrapWeakPtr(this), "onWalkContinued");
    return this.playYetiWalkCycleWithCallback(dlg);
  }

  // vfunc_169 @ 0xb6895c
  setupFromProps() {
    this.m_countdown = 0.0;
    this.m_countdownStarted = false;
    this.m_damageIndex = 0;
  }

  // vfunc_171 @ 0xb69144
  onElementalDamageApplied() {}

  // vfunc_184 @ 0xb69148
  onDeath() {
    // Yeti body-damage callback: step = trunc(maxHp * 0.25), index = 4 - min(4, trunc(hp / step) + 1)
    const maxHp = Math.max(4.0, Number(this.maxHp || 1600.0));
    const curHp = Math.max(0.0, Number(this.hp ?? maxHp));
    const quarter = Math.max(1, Math.trunc(maxHp * 0.25));
    const bucket = Math.min(4, Math.trunc(curHp / quarter) + 1);
    const newIndex = 4 - bucket;
    if (newIndex === this.m_damageIndex) {
      return this.m_damageIndex;
    }
    this.m_damageIndex = newIndex;
    return this.resolveToggleYetiRobot(this.m_damageIndex);
  }

  // vfunc_204 @ 0xb68fac
  enterStateTreasureYetiWalkBackward(_board = null) {
    // Enable walk bit (0xc4c7b8) and play looping "walk_backwards" clip on ZombieAnimRig (0x9dbedc)
    this.updateBullInternal(true);
    this.m_zombieState = 16;
    this.walkingRight = true;
    this._retreatClip = "walk_backwards";
    return this.playAnimRigClipOnce(this.m_animRig || this, "walk_backwards", 1);
  }

  // vfunc_205 @ 0xb69138
  updateStateTreasureYetiWalkBackward() {}

  // vfunc_206 @ 0xb6913c
  exitStateTreasureYetiWalkBackward() {
    return this.updateBullInternal(false);
  }
}

RtClassRegistry.registerOopClass("ZombieTreasureYeti", ZombieTreasureYeti, "Zombie", ZombieTreasureYeti.binaryMetadata);
export default ZombieTreasureYeti;
