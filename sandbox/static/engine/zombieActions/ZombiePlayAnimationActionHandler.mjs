/**
 * ZombiePlayAnimationActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePlayAnimationActionHandler.
 * RTTI Inheritance: ZombiePlayAnimationActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489c68 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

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
    this.m_loopsRemaining = Number(getPlayAnimField(def, "LoopCount", 0) || 0);
    // sub_105aa98: play AnimationName (+0x58) with "onAnimationDone" callback
    const clip = String(getPlayAnimField(def, "AnimationName", getPlayAnimField(def, "AnimName", "")) || "");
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
