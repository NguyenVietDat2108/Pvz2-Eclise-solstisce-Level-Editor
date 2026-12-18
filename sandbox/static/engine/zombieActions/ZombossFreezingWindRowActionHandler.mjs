/**
 * ZombossFreezingWindRowActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFreezingWindRowActionHandler.
 * RTTI Inheritance: ZombossFreezingWindRowActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403a78 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossFreezingWindRowActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403a78",
    virtualSlotCount: 19,
    rttiChain: ["ZombossFreezingWindRowActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["submerged", "ZombieZombossMech", "onFreezeAnimationEnd"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_rowToFreeze = 0; // +0x24
  }

  // sub_b96f18 @ 0xb96f18: spawn Zomboss frost-wind effect row objects on m_rowToFreeze and m_rowToFreeze + 1
  resolveSpawnZombossFrost(board, row) {
    if (!board || !Array.isArray(board.activeFrostWinds)) return false;
    const clampedRow = Math.max(0, Math.min(4, Number(row || 0)));
    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_CHILL_WIND");
    }
    board.activeFrostWinds.push({
      row: clampedRow,
      dir: "right",
      delay: 0,
      elapsed: 0,
      dur: 2.45,
      applied: false,
    });
    return true;
  }

  // RMethod onFreezeAnimationEnd @ 0xb96ea0: marks action complete via sub_1485fec
  onFreezeAnimationEnd() {
    this.m_actionComplete = true;
    return true;
  }

  // vfunc_13 @ 0xb96ea4 — OnActionAnimEvent ("submerged")
  // When PopAnim frame event "submerged" fires, spawns freezing wind across m_rowToFreeze and m_rowToFreeze + 1 via sub_b96f18.
  onActionAnimEvent(board, eventName) {
    if (eventName !== "submerged") return false;
    this.resolveSpawnZombossFrost(board, this.m_rowToFreeze);
    if (this.m_rowToFreeze + 1 <= 4) {
      this.resolveSpawnZombossFrost(board, this.m_rowToFreeze + 1);
    }
    return true;
  }

  // sub_14a4318 @ 0x14a4318: MT19937 uniform integer roll in [minVal, maxVal]
  resolveSampleMTUniform(minVal = 0, maxVal = 3) {
    const lo = Number(minVal) | 0;
    const hi = Number(maxVal) | 0;
    if (hi <= lo) return lo;
    // MT19937 uniform integer range {Min, Max}
    return lo + Math.floor(Math.random() * (hi - lo + 1));
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning zombie weak reference
  getOwnerZombie(zomboss = null) {
    return zomboss || this.m_zombie || this.m_owner || null;
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle reference
  wrapWeakPtr(ref) {
    return ref || null;
  }

  // sub_6fdddc @ 0x6fdddc: bind action anim-completion callback descriptor
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: this.wrapWeakPtr(targetRef), method: String(methodName || "") };
  }

  // sub_b91b44 @ 0xb91b44: play Zomboss wind_<row> clip with callback
  resolvePlayZombossWind(owner, rowOneBased, callbackDesc) {
    const clipName = `wind_${Number(rowOneBased) | 0}`;
    if (owner && typeof owner === "object") {
      owner._zombossMechClass = "ZombieZombossMech";
      owner.smashClip = clipName;
      owner._onAnimCompleteCallback = callbackDesc ? callbackDesc.method : "onFreezeAnimationEnd";
    }
    return clipName;
  }

  // sub_b3f150 @ 0xb3f150: scale Zomboss anim rig playback rate
  resolveScaleZombossAnim(owner, rate = 1.0) {
    if (owner && owner.animRig && typeof owner.animRig.setPlaybackRate === "function") {
      owner.animRig.setPlaybackRate(Number(rate) || 1.0);
    }
    return Number(rate) || 1.0;
  }

  // vfunc_16 @ 0xb96c9c — StartAction
  startAction(board = null, zomboss = null) {
    this.m_rowToFreeze = this.resolveSampleMTUniform(0, 3);
    this.m_actionComplete = false;
    const owner = this.getOwnerZombie(zomboss);
    const cb = this.bindAnimCallbackDelegate(this, "onFreezeAnimationEnd");
    const clipName = this.resolvePlayZombossWind(owner, this.m_rowToFreeze + 1, cb);
    this.resolveScaleZombossAnim(owner, 1.0);
    void board;
    return clipName;
  }

  // vfunc_17 @ 0xb96e98 — UpdateAction (4-byte empty return)
  updateAction() {}

  // vfunc_18 @ 0xb96e9c — FinishAction (4-byte empty return)
  finishAction() {}

  executeAction(board, z, actState, ctx) {
    const { ROWS, clamp } = getApkShared();
    void ctx;
    const r = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
    board._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_CHILL_WIND");
    board.activeFrostWinds.push({ row: r, dir: "right", delay: 0, elapsed: 0, dur: 2.45, applied: false });
    actState.cooldown = 9.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossFreezingWindRowActionHandler", ZombossFreezingWindRowActionHandler, "ZombieActionHandler", ZombossFreezingWindRowActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossFreezingWindRowActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossFreezingWindRowActionHandler(this);
  },
});
export default ZombossFreezingWindRowActionHandler;
