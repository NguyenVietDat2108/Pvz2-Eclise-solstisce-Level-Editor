/**
 * ZombieWithActions.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWithActions.
 * RTTI Inheritance: ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x248c270 (215 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieWithActions, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const ZOMBIE_WITH_ACTIONS_METADATA = Object.freeze({
  sourceBinary: "libPVZ2.so",
  vtableAddress: "0x248c270",
  virtualSlotCount: 215,
  rttiChain: [
    "ZombieWithActions",
    "Zombie",
    "BoardEntity",
    "ModularRealObject",
    "RealObject",
    "GameObject",
    "Sexy::RtObject",
  ],
  boundEntityIds: [],
  referencedClipsAndEvents: [],
});

ZombieWithActions.binaryMetadata = ZOMBIE_WITH_ACTIONS_METADATA;

class _ZombieWithActionsVirtualMethods {
  // sub_b6f0b0 @ 0xb6f0b0 — resolves ZombieWithActionsProps (+1088) via sub_da8c0c
  resolveResolvesZombieWithActionsPropsVia(board) {
    const b = board || this.m_board;
    if (b && typeof b._h4_getZombieMeta === "function") {
      const zm = b._h4_getZombieMeta(this);
      if (zm && zm.props) return zm.props;
    }
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.m_props || null;
  }

  // sub_5d8abc @ 0x5d8abc — checks whether RtWeakPtr handle is valid & resolvable
  resolveWeakPtr(handleOrObj) {
    return Boolean(handleOrObj && !handleOrObj.m_disposed && !handleOrObj._destroyed);
  }

  // sub_10b0008 @ 0x10b0008 — RealObject::vfunc_14 base render/state pass serialization
  invokeRealObjectBaseSerializeEntityState(streamOrCtx) {
    const hiddenFlag = ((this.u8_28 | 0) & 4) !== 0;
    if (!hiddenFlag && streamOrCtx && typeof streamOrCtx.enqueueBodyPass === "function") {
      const order = typeof this.getRenderOrder === "function" ? this.getRenderOrder(this.m_board) : 0;
      streamOrCtx.enqueueBodyPass(this, order);
    }
    const hasShadow = typeof this.getGroundBaselineOrVisible === "function"
      ? Boolean(this.getGroundBaselineOrVisible(this.m_board))
      : !hiddenFlag;
    if (hasShadow && streamOrCtx && typeof streamOrCtx.enqueueShadowPass === "function") {
      streamOrCtx.enqueueShadowPass(this, 300002);
    }
    return hasShadow ? 1 : 0;
  }

  // sub_c4fbb0 @ 0xc4fbb0 — Zombie::vfunc_170 base PopAnim frame command hook
  invokeZombieRootOnPopAnimEvent(board, eventName, arg3, frameTime) {
    this._lastZombiePopAnimEvent = eventName || "";
    this._lastZombiePopAnimTime = typeof frameTime === "number" ? frameTime : 0;
    if (board && typeof board._onBaseZombieAnimEvent === "function") {
      return board._onBaseZombieAnimEvent(this, eventName, arg3, frameTime);
    }
    return 0;
  }

  // sub_14d90e4 @ 0x14d90e4 — initializes null RtWeakPtr handle
  createWeakPtrHandle() {
    return null;
  }

  // sub_14d91c8 @ 0x14d91c8 — move-assigns RtWeakPtr slot or shifts action queue elements left
  assignWeakPtr(targetContainer, keyOrIndex, nextValue = null) {
    if (Array.isArray(targetContainer) && typeof keyOrIndex === "number") {
      const idx = keyOrIndex | 0;
      if (idx >= 0 && idx < targetContainer.length) {
        const front = targetContainer[idx];
        for (let i = idx; i + 1 < targetContainer.length; i++) {
          targetContainer[i] = targetContainer[i + 1];
        }
        targetContainer.length = targetContainer.length - 1;
        return front;
      }
      return null;
    }
    if (targetContainer && typeof keyOrIndex === "string") {
      targetContainer[keyOrIndex] = nextValue;
    }
    return nextValue;
  }

  // sub_1485d04 @ 0x1485d04 — resolves ZombieActionDefinition weak-ptr (+0x10) from ZombieActionHandler
  getActionDefinition(handler) {
    if (!handler) return null;
    return handler.m_definition || handler.definition || null;
  }

  // sub_1485e08 @ 0x1485e08 — plays optional action start sound (+0x38 via sub_10b0608) & invokes handler->vfunc_16
  resolvePlaysActionStart(handler) {
    if (!this.resolveWeakPtr(handler)) return 0;
    const def = this.getActionDefinition(handler);
    const b = this.m_board;
    if (def) {
      const startSound = def.SoundOnStart || def.StartSound || def.m_soundOnStart || "";
      if (startSound && b && typeof b._playSfx === "function") {
        b._playSfx(String(startSound));
      }
      if (def.StartAnimClip && this.m_animRig && typeof this.m_animRig.playAnim === "function") {
        this.m_animRig.playAnim(def.StartAnimClip, "once", 0, false);
      }
    }
    if (typeof handler.startAction === "function") {
      return handler.startAction(b, this, this.m_activeActionState || null);
    }
    if (typeof handler.vfunc_16 === "function") {
      return handler.vfunc_16(b, this);
    }
    return 0;
  }

  // sub_1485fcc @ 0x1485fcc — dispatches ZombieActionHandler::vfunc_17 (updateAction)
  resolveFccDispatchesZombieActionHandler(handler, dt = 1 / 60) {
    if (!this.resolveWeakPtr(handler)) return 0;
    if (typeof handler.updateAction === "function") {
      return handler.updateAction(this.m_board, this, dt, this.m_activeActionState || null);
    }
    if (typeof handler.vfunc_17 === "function") {
      return handler.vfunc_17(this.m_board, this, dt);
    }
    return 0;
  }

  // sub_1485fe4 @ 0x1485fe4 — reads ZombieActionHandler completion byte (*(uint8_t*)(handler + 0x20))
  resolveFeReadsZombieActionHandler(handler) {
    if (!handler) return false;
    return Boolean(handler.u8_20 || handler.m_done || (this.m_activeActionState && this.m_activeActionState.done));
  }

  // sub_1485fd8 @ 0x1485fd8 — dispatches ZombieActionHandler::vfunc_18 (finishAction)
  resolveFdDispatchesZombieActionHandler(handler) {
    if (!this.resolveWeakPtr(handler)) return 0;
    if (typeof handler.finishAction === "function") {
      return handler.finishAction(this.m_board, this, this.m_activeActionState || null);
    }
    if (typeof handler.vfunc_18 === "function") {
      return handler.vfunc_18(this.m_board, this);
    }
    return 0;
  }

  // sub_8aeb28 @ 0x8aeb28 — detaches and destroys GameObject / ZombieActionHandler instance
  releaseEffectHandle(obj) {
    if (!obj) return 0;
    if (typeof obj.onRemovedFromBoard === "function") obj.onRemovedFromBoard(this.m_board);
    else if (typeof obj.vfunc_12 === "function") obj.vfunc_12(this.m_board);
    obj.m_disposed = true;
    if (obj === this) {
      this.hp = 0;
      this._removedByActionExit = true;
    }
    return 0;
  }

  // sub_c3d428 @ 0xc3d428 — Zombie::EnterState (transitions state machine to targetStateId)
  transitionZombieState(targetStateId, forceReenter = 0) {
    const nextId = Number(targetStateId);
    const prevId = typeof this.m_stateId === "number" ? this.m_stateId : -1;
    if (!forceReenter && prevId === nextId) return prevId;
    if (prevId === 16 && typeof this.exitStateZombiePullFromActionQueue === "function") {
      this.exitStateZombiePullFromActionQueue(nextId);
    } else if (prevId === 17 && typeof this.exitStateZombiePerformAction === "function") {
      this.exitStateZombiePerformAction(nextId);
    } else if (prevId === 18 && typeof this.exitStateZombiePickNextAction === "function") {
      this.exitStateZombiePickNextAction(nextId);
    }
    this.m_prevStateId = prevId;
    this.m_stateId = nextId;
    if (nextId === 16 && typeof this.enterStateZombiePullFromActionQueue === "function") {
      this.enterStateZombiePullFromActionQueue(prevId);
    } else if (nextId === 17 && typeof this.enterStateZombiePerformAction === "function") {
      this.enterStateZombiePerformAction(prevId);
    } else if (nextId === 18 && typeof this.enterStateZombiePickNextAction === "function") {
      this.enterStateZombiePickNextAction(prevId);
    }
    return nextId;
  }

  // sub_107ba30 @ 0x107ba30 — flushes queued ZombieActionHandler weak-ptrs (+0x468..+0x470) and resets i32_44c
  resolveBaFlushesQueued() {
    if (Array.isArray(this.m_actionQueue)) {
      for (const h of this.m_actionQueue) {
        if (this.resolveWeakPtr(h)) this.releaseEffectHandle(h);
      }
      this.m_actionQueue.length = 0;
    }
    this.i32_44c = 0;
    this.m_pendingPostActionGroup = 0; // +0x44c
    return 0;
  }

  // sub_107af44 @ 0x107af44 — resets/enqueues selected action handler (vfunc_15) & enters state 16
  resolveAfExecuteZombieProjectileActionDefinition(actionDefOrHandler) {
    if (!actionDefOrHandler) return 0;
    const handler = actionDefOrHandler.handler || actionDefOrHandler;
    if (typeof handler.resetActionHandler === "function") {
      const ok = handler.resetActionHandler(actionDefOrHandler, this);
      if (ok === false || ok === 0) return 0;
    }
    if (!Array.isArray(this.m_actionQueue)) this.m_actionQueue = [];
    this.m_actionQueue.push(handler);
    this.transitionZombieState(16, 0);
    const def = this.getActionDefinition(handler) || actionDefOrHandler;
    if (def && (def.DisableCollision || def.m_flag35 || def.u8_35)) {
      const nextFlags = (this.m_entityFlags170 | 0) | (1 << 13);
      this.m_entityFlags170 = nextFlags;
      this.i32_170 = nextFlags;
    }
    return 1;
  }

  // sub_107ae48 @ 0x107ae48 — repeats current action (+1112) while repeat counter i32_450 >= 1
  resolveAeRepeatsCurrent() {
    const rem = Number(this.m_actionRepeatRemaining ?? this.i32_450 ?? 0); // +0x450
    if (rem >= 1 && this.m_lastSelectedAction) {
      if (this.resolveAfExecuteZombieProjectileActionDefinition(this.m_lastSelectedAction)) {
        this.m_actionRepeatRemaining = rem - 1;
        this.i32_450 = this.m_actionRepeatRemaining;
        return 1;
      }
      this.m_actionRepeatRemaining = 0;
      this.i32_450 = 0;
    }
    return 0;
  }

  // sub_107b0e4 @ 0x107b0e4 — weighted random selection over Actions list (+568) via sub_107b650 / sub_107b7bc / sub_107b8a8
  // Uses C++ MT19937 sub_14ceebc / uniform integer distribution sub_5ccfd0 over candidate action weights & {Min, Max} repeat count
  resolveUniformIntegerDistribution(actionsList) {
    if (this.resolveAeRepeatsCurrent()) return 1;
    const candidates = [];
    let totalWeight = 0;
    const curGroup = Number(this.m_currentActionGroup ?? this.i32_480 ?? 0); // +0x480
    const allowSameRepeat = Boolean(
      this.m_lastSelectedAction &&
      (this.m_lastSelectedAction.CanRepeatImmediately || this.m_lastSelectedAction.m_allowImmediateRepeat),
    );
    const list = Array.isArray(actionsList) ? actionsList : [];
    for (const entry of list) {
      if (!entry) continue;
      const weight = Number(entry.Weight ?? entry.m_weight ?? 1);
      const group = Number(entry.ActionGroup ?? entry.Group ?? entry.m_group ?? 0);
      if (weight >= 1 && group === curGroup) {
        const canRun = typeof entry.canExecute === "function" ? entry.canExecute(this) : true;
        if (canRun) {
          candidates.push({ entry, weight });
          totalWeight += weight;
        }
      }
    }
    while (candidates.length > 0 && totalWeight > 0) {
      // MT19937 (sub_14ceebc / sub_5ccfd0) uniform weighted roll in [0, totalWeight)
      let roll = Math.floor(Math.random() * totalWeight);
      let pickedIdx = 0;
      for (let i = 0; i < candidates.length; i++) {
        roll -= candidates[i].weight;
        if (roll < 0) {
          pickedIdx = i;
          break;
        }
      }
      const picked = candidates[pickedIdx].entry;
      const isSameAsLast = !allowSameRepeat && this.m_lastSelectedAction && picked === this.m_lastSelectedAction;
      if (!isSameAsLast && this.resolveAfExecuteZombieProjectileActionDefinition(picked)) {
        this.m_lastSelectedAction = picked;
        // sub_107b8a8: roll repeat count in uniform {Min, Max} via MT19937 (sub_14ceebc)
        const minRep = Number(picked.RepeatCountMin ?? picked.MinRepeats ?? 0);
        const maxRep = Number(picked.RepeatCountMax ?? picked.MaxRepeats ?? minRep);
        const rep = maxRep > minRep
          ? minRep + Math.floor(Math.random() * (maxRep - minRep + 1))
          : minRep;
        this.m_actionRepeatRemaining = rep;
        this.i32_450 = rep;
        return 1;
      }
      totalWeight -= candidates[pickedIdx].weight;
      candidates.splice(pickedIdx, 1);
    }
    return 0;
  }

  // vfunc_14 @ 0x107ac58 — ZombieWithActions::SerializeEntityState
  serializeEntityState(streamOrCtx) {
    let res = this.invokeRealObjectBaseSerializeEntityState(streamOrCtx);
    if (this.resolveWeakPtr(this.m_activeActionHandler)) {
      const h = this.m_activeActionHandler;
      if (typeof h.serializeActionState === "function") {
        res = h.serializeActionState(streamOrCtx);
      } else if (typeof h.vfunc_14 === "function") {
        res = h.vfunc_14(streamOrCtx);
      }
    }
    return res;
  }

  // vfunc_169 @ 0x107ac44 — ZombieWithActions::SetupFromProps
  setupFromProps(_board, _props) {
    this.i32_450 = 0;
    this.i32_480 = 0;
    this.i32_448 = -1;
    this.i32_44c = -1;
    this.m_actionRepeatRemaining = 0; // i32_450 = 0
    this.m_currentActionGroup = 0; // i32_480 = 0
    this.m_returnStateAfterQueue = -1; // i32_448 = -1
    this.m_pendingPostActionGroup = -1; // i32_44c = -1
  }

  // vfunc_170 @ 0x107ad3c — ZombieWithActions::OnPopAnimEvent
  onPopAnimEvent(board, eventName, arg3, frameTime) {
    let res = this.invokeZombieRootOnPopAnimEvent(board, eventName, arg3, frameTime);
    if (this.resolveWeakPtr(this.m_activeActionHandler)) {
      const h = this.m_activeActionHandler;
      if (typeof h.onActionAnimEvent === "function") {
        res = h.onActionAnimEvent(board || this.m_board, this, eventName, this.m_activeActionState || arg3, frameTime);
      } else if (typeof h.vfunc_13 === "function") {
        res = h.vfunc_13(board || this.m_board, this, eventName, frameTime);
      }
    }
    return res;
  }

  // vfunc_204 @ 0x107bd08 — State 16 ZombiePullFromActionQueue (enter)
  enterStateZombiePullFromActionQueue() {}

  // vfunc_205 @ 0x107bd0c — State 16 ZombiePullFromActionQueue (update)
  updateStateZombiePullFromActionQueue() {
    if (Array.isArray(this.m_actionQueue) && this.m_actionQueue.length > 0) {
      this.m_activeActionHandler = this.assignWeakPtr(this.m_actionQueue, 0);
      return this.transitionZombieState(17, 0);
    }
    const retState = typeof this.m_returnStateAfterQueue === "number"
      ? this.m_returnStateAfterQueue
      : (typeof this.i32_448 === "number" ? this.i32_448 : -1);
    if (retState !== -1) {
      this.m_returnStateAfterQueue = -1;
      this.i32_448 = -1;
      return this.transitionZombieState(retState, 0);
    }
    if (typeof this.vfunc_61 === "function") {
      return this.vfunc_61();
    }
    return this.transitionZombieState(1, 0);
  }

  // vfunc_206 @ 0x107be0c — State 16 ZombiePullFromActionQueue (exit)
  exitStateZombiePullFromActionQueue() {}

  // vfunc_207 @ 0x107be10 — State 17 ZombiePerformAction (enter)
  enterStateZombiePerformAction() {
    const h = this.m_activeActionHandler;
    this.resolvePlaysActionStart(h);
    const def = this.getActionDefinition(h);
    if (def) {
      if (typeof def.NextActionGroup === "number") {
        const nextGrp = def.NextActionGroup | 0;
        this.m_pendingPostActionGroup = nextGrp;
        this.i32_44c = nextGrp;
      }
      if (def.DisableCollision || def.m_flag35 || def.u8_35) {
        const nextFlags = (this.m_entityFlags170 | 0) | (1 << 13);
        this.m_entityFlags170 = nextFlags;
        this.i32_170 = nextFlags;
      }
    }
    return 0;
  }

  // vfunc_208 @ 0x107bfe4 — State 17 ZombiePerformAction (update)
  updateStateZombiePerformAction(dt = 1 / 60) {
    const h = this.m_activeActionHandler;
    this.resolveFccDispatchesZombieActionHandler(h, dt);
    if (this.resolveWeakPtr(h)) {
      if (this.resolveFeReadsZombieActionHandler(h)) {
        return this.transitionZombieState(16, 0);
      }
      return 1;
    }
    return 0;
  }

  // vfunc_209 @ 0x107c12c — State 17 ZombiePerformAction (exit)
  exitStateZombiePerformAction(nextStateId = -1) {
    const nextGroup = Number(this.m_pendingPostActionGroup ?? this.i32_44c ?? 0);
    const curGroup = Number(this.m_currentActionGroup ?? this.i32_480 ?? 0);
    if (nextGroup !== 0 && nextGroup !== -1 && curGroup !== nextGroup) {
      this.m_currentActionGroup = nextGroup;
      this.i32_480 = nextGroup;
      this.onActiveActionInterrupted();
    }
    const clearedFlags = (this.m_entityFlags170 | 0) & ~(1 << 13);
    this.m_entityFlags170 = clearedFlags;
    this.i32_170 = clearedFlags;
    const h = this.m_activeActionHandler;
    this.resolveFdDispatchesZombieActionHandler(h);
    if (this.resolveWeakPtr(h)) {
      this.releaseEffectHandle(h);
    }
    const nullRef = this.createWeakPtrHandle();
    this.assignWeakPtr(this, "m_activeActionHandler", nullRef);
    if ((nextStateId | 0) !== 16) {
      return this.resolveBaFlushesQueued();
    }
    return 0;
  }

  // vfunc_210 @ 0x107c2d4 — State 18 ZombiePickNextAction (enter)
  enterStateZombiePickNextAction() {}

  // vfunc_211 @ 0x107c2d8 — State 18 ZombiePickNextAction (update)
  updateStateZombiePickNextAction() {
    const props = this.resolveResolvesZombieWithActionsPropsVia(this.m_board);
    const curGroup = Number(this.m_currentActionGroup ?? this.i32_480 ?? 0);
    if (curGroup === 7) {
      return this.releaseEffectHandle(this);
    }
    const actionsList = (props && props.Actions) || this.m_actionDefinitions || [];
    const picked = this.resolveUniformIntegerDistribution(actionsList);
    if (picked) {
      this.m_returnStateAfterQueue = 18;
      this.i32_448 = 18;
      return this.transitionZombieState(16, 0);
    }
    return 0;
  }

  // vfunc_212 @ 0x107c344 — State 18 ZombiePickNextAction (exit)
  exitStateZombiePickNextAction() {}

  // vfunc_213 @ 0xbfec00 — ZombieWithActions::CanInterruptActiveAction
  canInterruptActiveAction() {
    return false;
  }

  // vfunc_214 @ 0xbfec08 — ZombieWithActions::OnActiveActionInterrupted
  onActiveActionInterrupted() {}
}

RtClassRegistry.registerOopClass("ZombieWithActions", ZombieWithActions, "Zombie", ZOMBIE_WITH_ACTIONS_METADATA);
RtClassRegistry.defineVirtualMethods("ZombieWithActions", "Zombie", _ZombieWithActionsVirtualMethods.prototype);

export { ZombieWithActions, getApkShared };
export default ZombieWithActions;
