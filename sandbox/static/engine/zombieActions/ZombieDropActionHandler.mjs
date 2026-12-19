/**
 * ZombieDropActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDropActionHandler.
 * RTTI Inheritance: ZombieDropActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c8e48 (19 virtual slots)
 * Note: Spawns drop zombies via board spawn path (hooked in libSnowie sub_81b04 @ 0x81b04 wrapping sub_aae9f0).
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

function getDefField(def, key, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const v = def.getField(key);
    if (v !== undefined) return v;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, key)) return def.fields[key];
  if (def.objdata && Object.prototype.hasOwnProperty.call(def.objdata, key)) return def.objdata[key];
  return fallback;
}

function getHandlerTime(board, zombie) {
  if (board && Number.isFinite(Number(board.elapsed))) return Number(board.elapsed);
  if (board && Number.isFinite(Number(board.t))) return Number(board.t);
  if (zombie && Number.isFinite(Number(zombie._curTime))) return Number(zombie._curTime);
  return 0;
}

function spawnDropEffect(handler, board, zombie, def) {
  // sub_a7235c @ 0xa7235c: attaches "drop_effect" at layer 409000 with directional scale
  const pam = String(getDefField(def, "DropEffectPam", getDefField(def, "EffectPopAnim", "")) || "");
  const clip = String(getDefField(def, "DropEffectClip", getDefField(def, "EffectAnim", "animation")) || "animation");
  const scale = Number(getDefField(def, "DropEffectScale", 1.0) || 1.0);
  const facing = zombie && zombie.facingRight ? 1.0 : -1.0;
  handler._dropEffect = {
    tag: "drop_effect",
    pam,
    clip,
    layer: 409000,
    scaleX: scale * facing,
    scaleY: -1.0,
  };
  if (board && typeof board._attachDropEffect === "function") {
    board._attachDropEffect(zombie, handler._dropEffect);
  }
}

export class ZombieDropActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c8e48",
    virtualSlotCount: 19,
    rttiChain: ["ZombieDropActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieDropActionHandler");
    this.m_startTime = 0;
    this._dropEffect = null;
    this._dropSpawned = [];
  }

  // ZombieDropActionHandler::vfunc_16 @ 0xa71ac8
  startAction(board, zombie, actionState) {
    const def = this.m_definition || null;
    this.m_startTime = getHandlerTime(board, zombie);
    // sub_a71b78: play optional drop animation with "onCycleComplete"
    const animClip = String(getDefField(def, "AnimationName", getDefField(def, "AnimName", "")) || "");
    if (animClip && zombie) {
      zombie._activeActionClip = animClip;
      zombie._pendingAnimCallback = "onCycleComplete";
    }
    // sub_a71d0c: spawn configured drop zombies / scatter existing ones within radius 200.0 BU
    const drops = getDefField(def, "ZombieList", getDefField(def, "DroppedZombies", []));
    this._dropSpawned = Array.isArray(drops) ? drops.slice() : [];
    // sub_a7235c: attach drop_effect
    spawnDropEffect(this, board, zombie, def);
    if (actionState) {
      actionState.started = true;
    }
    if (!animClip) {
      this.m_done = true;
      if (actionState) actionState.done = true;
    }
    return this;
  }
}
