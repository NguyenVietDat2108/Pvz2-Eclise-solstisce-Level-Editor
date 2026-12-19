/**
 * ZombieWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWalkActionHandler.
 * RTTI Inheritance: ZombieWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489818 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

const FLT_MAX = 3.4028235e38;

function getWalkField(def, key, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const v = def.getField(key);
    if (v !== undefined) return v;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, key)) return def.fields[key];
  if (def.objdata && Object.prototype.hasOwnProperty.call(def.objdata, key)) return def.objdata[key];
  return fallback;
}

export class ZombieWalkActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489818",
    virtualSlotCount: 19,
    rttiChain: ["ZombieWalkActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onWalkAnimationCycle"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieWalkActionHandler");
    this.m_walking = false;
  }

  // ZombieWalkActionHandler::vfunc_16 @ 0x1057d44
  startAction(_board, zombie, actionState) {
    const def = this.m_definition || null;
    const walkOff = Boolean(getWalkField(def, "WalkOffScreen", false));
    const hasCustomAnim = Boolean(getWalkField(def, "UseCustomAnim", false));
    const customClip = String(getWalkField(def, "AnimationName", "end_phase_timeout_walk") || "end_phase_timeout_walk");
    if (zombie) {
      zombie.flags = (Number(zombie.flags || 0) | 1 | (walkOff ? 0 : 0x1000000)) >>> 0;
      zombie._activeActionClip = hasCustomAnim ? customClip : (walkOff ? "walk_off2" : "walk");
      zombie._pendingAnimCallback = "onWalkAnimationCycle";
    }
    this.m_walking = !hasCustomAnim;
    if (actionState) actionState.started = true;
    return this;
  }

  // ZombieWalkActionHandler::vfunc_17 @ 0x10581f0
  updateAction(board, zombie, _dt, actionState) {
    const def = this.m_definition || null;
    const walkOff = Boolean(getWalkField(def, "WalkOffScreen", false));
    const stopX = Number(getWalkField(def, "TargetX", -1) ?? -1);
    if (this.m_walking && stopX > -1 && zombie && Number(zombie.x || 0) <= stopX) {
      this.m_walking = false;
      this.m_done = true;
      if (actionState) actionState.done = true;
    }
    if (walkOff && zombie && Number(zombie.x || 0) > 1000.0) {
      zombie._removedOffscreen = true;
      this.m_done = true;
      if (actionState) actionState.done = true;
      if (board && typeof board._removeZombieOffscreen === "function") {
        board._removeZombieOffscreen(zombie);
      }
    }
    return this;
  }

  // ZombieWalkActionHandler::vfunc_18 @ 0x10585d8
  endAction(_board, zombie) {
    if (zombie) {
      zombie.flags = (Number(zombie.flags || 0) & ~0x1000001) >>> 0;
    }
    this.m_walking = false;
    return this;
  }
}
