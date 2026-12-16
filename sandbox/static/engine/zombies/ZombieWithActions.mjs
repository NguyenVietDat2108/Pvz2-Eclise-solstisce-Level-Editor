/**
 * ZombieWithActions.mjs
 * libPVZ2.so ZombieWithActions (vtable 0x248c270, 215 slots).
 * RTTI Inheritance: ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 *
 * C++ core (vfunc_N methods are copied onto the live class by core/CppCores.mjs, ?engine=cpp):
 *   state 16 (vfunc_204 / 205 / 206): run the next queued action handler, else a pending state, else the default
 *   state 17 PerformAction (207 / 208 / 209): start, update and end the current handler
 *   state 18 PickNextAction (210 / 211 / 212): choose an action from props Actions (sub_107b0e4, not ported yet)
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { CLASS_REGISTRY as ACTION_CLASSES } from "../zombieActions/ZombieActionRegistry.mjs";

export class ZombieWithActions extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x248c270",
    virtualSlotCount: 215,
    rttiChain: ["ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieWithActions" });
  }

  // ZombieWithActions::vfunc_169 @ 0x107ac44: i32_450 = 0, i32_480 = 0, i32_448 / i32_44c = -1 (no pending state)
  vfunc_169() {
    this.m_cppActionCounter = 0;
    this.m_cppLastActionRigState = 0;
    this.m_cppPendingState = -1;
    this.m_cppActionRigState = -1;
    this.m_cppActionQueue = [];
    this.m_cppHandler = null;
  }

  // ZombieWithActions::vfunc_170 @ 0x107ad3c: Zombie::vfunc_170 (0xc4fbb0) then the current handler's vfunc_13 gets
  // the animation event. The base part (PAM spawn / transform commands) is still run by the old runtime.
  vfunc_170(event, arg, frame) {
    const h = this.m_cppHandler;
    if (h && typeof h.vfunc_13 === "function") return h.vfunc_13(event, arg, frame);
    return undefined;
  }

  // ZombieWithActions::vfunc_204 @ 0x107bd08: state 16 enter (empty)
  vfunc_204() {}

  // ZombieWithActions::vfunc_205 @ 0x107bd0c: state 16 update. A queued handler (ptr_468..470, front popped) moves the
  // zombie to state 17; otherwise a pending state (i32_448) is entered once; otherwise Zombie::vfunc_61 returns it to
  // its default state - walking, which the old runtime owns (bridge rule in core/CppCores.mjs).
  vfunc_205() {
    const q = this.m_cppActionQueue || (this.m_cppActionQueue = []);
    if (q.length) {
      this.m_cppHandler = q.shift();
      return this.cppSetState(17);
    }
    if (typeof this.m_cppPendingState === "number" && this.m_cppPendingState !== -1) {
      const next = this.m_cppPendingState;
      this.m_cppPendingState = -1;
      return this.cppSetState(next);
    }
    return this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // ZombieWithActions::vfunc_206 @ 0x107be0c: state 16 exit (empty)
  vfunc_206() {}

  // ZombieWithActions::vfunc_207 @ 0x107be10: state 17 enter - start the handler (sub_1485e08 -> handler vfunc_16).
  // The definition's +0x54 rig state and +0x35 flag (zombie flags | 0x2000) are not mapped to sandbox fields yet.
  vfunc_207() {
    const h = this.m_cppHandler;
    if (h && typeof h.cppStart === "function") h.cppStart();
  }

  // ZombieWithActions::vfunc_208 @ 0x107bfe4: state 17 update - handler vfunc_17 (sub_1485fcc); a finished handler
  // (sub_1485fe4, done byte +0x20) sends the zombie back to state 16
  vfunc_208() {
    const h = this.m_cppHandler;
    if (h && typeof h.cppUpdate === "function") h.cppUpdate();
    if (!h || (typeof h.cppIsDone === "function" && h.cppIsDone())) this.cppSetState(16);
  }

  // ZombieWithActions::vfunc_209 @ 0x107c12c: state 17 exit - end the handler (sub_1485fd8 -> vfunc_18), destroy it,
  // clear the current handler. sub_107ba30 (run when the next state is not 16) is not ported yet.
  vfunc_209(_nextState) {
    const h = this.m_cppHandler;
    if (h && typeof h.cppEnd === "function") h.cppEnd();
    this.m_cppHandler = null;
    this.cppStopAnim();
  }

  // ZombieWithActions::vfunc_210 @ 0x107c2d4: state 18 enter (empty)
  vfunc_210() {}

  // ZombieWithActions::vfunc_212 @ 0x107c344: state 18 exit (empty)
  vfunc_212() {}

  // ZombieWithActions::vfunc_213 @ 0xbfec00
  vfunc_213() {
    return 0;
  }

  // ZombieWithActions::vfunc_214 @ 0xbfec08 (empty notification hook)
  vfunc_214() {}

  // sub_107af44 @ 0x107af44: definition vfunc_15 creates and queues the handler, then the zombie enters state 16.
  // definition = one resolved ZOMBIEACTIONS entry { objclass, fields } of this zombie's props Actions.
  cppStartAction(definition) {
    if (!definition) return false;
    const handler = this.cppCreateActionHandler(definition);
    if (!handler) return false;
    (this.m_cppActionQueue || (this.m_cppActionQueue = [])).push(handler);
    this.cppSetState(16);
    return true;
  }

  // <X>ActionDefinition::vfunc_15 -> <X>ActionHandler (zombieActions/<X>ActionHandler.mjs), owner +0x10, done +0x20
  cppCreateActionHandler(definition) {
    const handlerName = String(definition.objclass || "").replace(/Definition$/, "Handler");
    const HandlerClass = ACTION_CLASSES[handlerName];
    if (typeof HandlerClass !== "function") return null;
    const h = Object.create(HandlerClass.prototype);
    h.m_zombie = this;
    h.m_definition = definition;
    h.m_done = false;
    return h;
  }

  // sub_b6f0b0 @ 0xb6f0b0 + props Actions (+0x238): the resolved action definitions in props order
  cppActionDefinitions() {
    const zm = this.cppZombieMeta();
    return (zm && Array.isArray(zm.resolvedActions)) ? zm.resolvedActions : [];
  }
}
