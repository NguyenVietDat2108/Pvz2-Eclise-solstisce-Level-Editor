/**
 * ZombiePlayAnimationActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePlayAnimationActionHandler.
 * RTTI Inheritance: ZombiePlayAnimationActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489c68 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

function getPlayAnimField(def, key, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const v = def.getField(key);
    if (v !== undefined) return v;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, key)) return def.fields[key];
  if (def.objdata && Object.prototype.hasOwnProperty.call(def.objdata, key)) return def.objdata[key];
  return fallback;
}

// Reflection names are AnimationToPlay (+0x58) and AnimationLoops (+0x70).
export function nativeAnimationLoops(def) {
  return Number(getPlayAnimField(def, "AnimationLoops", 0)) | 0;
}

// 0x105ac18: decrement the saved int32; replay if nonnegative, otherwise
// 0x1485fec finishes the handler. AnimationLoops is *additional* repeats.
export function consumeAnimationDone(handler) {
  const remaining = (Number(handler.m_loopsRemaining) | 0) - 1;
  if (remaining < 0) return false;
  handler.m_loopsRemaining = remaining;
  return true;
}

export class ZombiePlayAnimationActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489c68",
    virtualSlotCount: 19,
    rttiChain: ["ZombiePlayAnimationActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombiePlayAnimationActionHandler");
    this.m_loopsRemaining = 0;
  }

  // ZombiePlayAnimationActionHandler::vfunc_16 @ 0x105a990
  startAction(_board, zombie, actionState) {
    const def = this.m_definition || null;
    this.m_loopsRemaining = nativeAnimationLoops(def);
    // sub_105aa98: play AnimationToPlay (+0x58) once with "onAnimationDone" callback
    const clip = String(getPlayAnimField(def, "AnimationToPlay", "") || "");
    if (zombie) {
      zombie._activeActionClip = clip;
      zombie._pendingAnimCallback = "onAnimationDone";
    }
    if (actionState) actionState.started = true;
    return this;
  }

  // ZombiePlayAnimationActionHandler::vfunc_17 @ 0x105ac10
  updateAction() {
    return;
  }

  // ZombiePlayAnimationActionHandler::vfunc_18 @ 0x105ac14
  endAction() {
    return;
  }
}
