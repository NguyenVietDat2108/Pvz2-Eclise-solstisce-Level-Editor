/**
 * ZombiePushGriditemActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePushGriditemActionHandler.
 * RTTI Inheritance: ZombiePushGriditemActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424bd8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombiePushGriditemActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424bd8",
    virtualSlotCount: 19,
    rttiChain: ["ZombiePushGriditemActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombiePushGriditemActionHandler");
    // ZombiePushGriditemActionHandler +0x21 (PushInProgress, registered by sub_ceb714 @ 0xceb714)
    this.m_hasPushed = false;
  }

  // ZombiePushGriditemActionHandler::vfunc_13 @ 0xcec02c
  onActionAnimEvent(eventName, argOrBoard = null) {
    // 0xcec02c: fires only on the 10-byte PopAnim frame event "use_action" (frame 60 of "push")
    if (eventName !== "use_action") {
      return false;
    }
    const z = this.m_zombie;
    const b = (argOrBoard && typeof argOrBoard._pushFindBlockInRect === "function")
      ? argOrBoard
      : (z && z.m_board) || null;
    if (!z || !b) {
      return false;
    }
    const fields = this.m_pushFields
      || (this.m_definition && this.m_definition.fields)
      || (typeof b._pushActionFields === "function" ? b._pushActionFields(z) : null);
    if (!fields) {
      return false;
    }
    // 0xcec02c -> sub_ceadcc (0xceadcc), sub_ceb11c (0xceb11c), sub_cec19c (0xcec19c)
    const useBlk = b._pushFindBlockInRect(z, fields);
    if (!useBlk || !b._pushCanPushChain(z, fields, useBlk)) {
      return false;
    }
    // sub_cec19c (0xcec19c): mark u8_21 = 1 (PushInProgress) and relocate contiguous PushableGridItems left by 1 cell
    this.m_hasPushed = true;
    if (z.trogPushState) {
      z.trogPushState.hasPushed = true;
    }
    b._pushChainFrom(z, fields, useBlk);
    return true;
  }

  // ZombiePushGriditemActionHandler::vfunc_16 @ 0xcebed0
  startAction(board = null) {
    // 0xcebed0: Zombie_GetAnimRig (0x6de754) -> ZombieWithPushingActionAnimRig::vfunc_67 (0xced844) with "onAnimationDone"
    // Arms m_startPush (+0x348) so the current "walk" cycle finishes in place before playing "push" once (0xced8dc).
    const z = this.m_zombie;
    const b = board || (z && z.m_board) || null;
    if (!z) {
      this.m_done = true;
      return false;
    }
    this.m_hasPushed = false;
    this.m_done = false;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pamId = b && typeof b._zombiePamId === "function" ? b._zombiePamId(z) : (z.assetId || z.id);
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", pamId) : null;
    // POPANIM_ZOMBIE_ZOMBIE_ICEAGE_TROGLOBITE clip "push": 121 frames (4.033s at 30fps), "use_action" at frame 60 (2.0s)
    const pushDur = (rig && pam && typeof rig.getClipDuration === "function")
      ? rig.getClipDuration(pam, "push", 121.0 / 30.0)
      : (121.0 / 30.0);
    const evtTime = (rig && pam && typeof rig.getClipEventTime === "function")
      ? rig.getClipEventTime(pam, "push", ["use_action"], 60.0 / 30.0)
      : (60.0 / 30.0);
    z.eating = false;
    z.trogPushState = {
      phase: "walkloop",
      elapsed: 0,
      dur: pushDur > 0 ? pushDur : (121.0 / 30.0),
      fireDelay: evtTime > 0 ? evtTime : (60.0 / 30.0),
      hasPushed: false,
      handler: this,
    };
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof z.cppPlayAnim === "function") {
      // ZombieWithPushingActionAnimRig: the walk loop in progress runs to its end in place, onAnimContinued (0xced8dc) then
      // plays "push". cppStepWalkOut below advances that loop.
      this._walkingOut = true;
    }
    return true;
  }

  // The rest of the walk loop before the push clip (C++ cores; the old runtime does the same in its "walkloop" phase)
  cppStepWalkOut(z, b) {
    const L = window.PvZ2ApkShared;
    const api = window.SolsticeAnimRig;
    const pam = z.cppPam();
    const hadWalk = Boolean(z._gsActive && typeof z.walkAnimTime === "number");
    const before = hadWalk ? z.walkAnimTime : 0;
    const pxPerSec = Number(z.speed || 0) * L.CELL_W;
    if (pxPerSec > 0 && api && pam) {
      const keepX = z.x;
      api.stepZombieRootMotion(b, z, pam, pxPerSec, Number(z._cppStepDt) || 0, L.PAM_SCALE);
      z.x = keepX;
    }
    const dur = api && pam && z._gsActive && z.walkClipName ? api.getClipDuration(pam, z.walkClipName, 0) : 0;
    const looped = hadWalk && dur > 0
      && (z.walkAnimTime < before || Math.floor(z.walkAnimTime / dur) > Math.floor(before / dur));
    if (dur > 0 && !looped) return;
    this._walkingOut = false;
    if (z.trogPushState) z.trogPushState.phase = "push";
    z.cppPlayAnim("push", "once", () => {
      z.trogPushState = null;
      this.m_done = true;
    });
  }

  // ZombiePushGriditemActionHandler::vfunc_17 @ 0xcecc30
  updateAction(board = null) {
    // 0xcecc30: while u8_21 (m_hasPushed) == 0, sub_cecc88 (0xcecc88) re-verifies sub_ceadcc + sub_ceb11c;
    // if no pushable block remains or the chain is blocked, rig->vfunc_68 (0xced8d4) cancels the push and sub_1485fec finishes.
    if (this.m_hasPushed) {
      return true;
    }
    const z = this.m_zombie;
    const b = board || (z && z.m_board) || null;
    const fields = this.m_pushFields
      || (this.m_definition && this.m_definition.fields)
      || (b && z && typeof b._pushActionFields === "function" ? b._pushActionFields(z) : null);
    const holdBlk = (b && z && fields && typeof b._pushFindBlockInRect === "function")
      ? b._pushFindBlockInRect(z, fields)
      : null;
    if (!holdBlk || !b._pushCanPushChain(z, fields, holdBlk)) {
      this.m_done = true;
      if (z) {
        z.trogPushState = null;
        z._gsActive = false;
        if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof z.cppStopAnim === "function") {
          z.cppStopAnim();
        }
      }
      return false;
    }
    if (this._walkingOut) this.cppStepWalkOut(z, b);
    return true;
  }
}

function registerPushHandlerCore() {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ZombiePushGriditemActionHandler } }]);
  }
}

registerPushHandlerCore();
if (typeof queueMicrotask === "function") {
  queueMicrotask(registerPushHandlerCore);
}
