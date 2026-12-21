/**
 * Collectable.mjs
 * libPVZ2.so Collectable. Ported own C++ vtable slots (22 slots).
 * RTTI Inheritance: Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2381340 (65 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const COLLECTABLE_RENDER_ORDER_FALLBACK = 0;
const COLLECTABLE_TYPE_MASK = 16;
const PRIZE_TWINKLE_POPANIM = "POPANIM_EFFECTS_PRIZE_TWINKLE";
const PRIZE_TWINKLE_CLIP = "animation";
const FLOAT_MAX_SENTINEL = 3.4028235e+38;

function clamp01(v) {
  if (v <= 0) return 0;
  if (v >= 1) return 1;
  return v;
}

function easeCollectProgress(t) {
  // Approximation of sub_7ca638 easing curve used across 0x650fc0..0x651f10.
  const u = clamp01(t);
  return u * u * (3 - 2 * u);
}

function isSnowieRewardBypassActive() {
  // libSnowie sub_40c18 adjusts collectable/reward accounting paths at runtime.
  return false;
}

export class Collectable extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2381340",
    virtualSlotCount: 65,
    rttiChain: ["Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // Collectable::vfunc_7 @ 0x64e9d4
  initObject(board = null) {
    this._boardRef = board || this._boardRef || null;
    this._dropState = "idle";
    this._spawnTime = Number(this._spawnTime ?? 0);
    this._dropDuration = Number(this._dropDuration ?? 0.5);
    this._lifeTime = Number(this._lifeTime ?? FLOAT_MAX_SENTINEL);
    this._vx = Number(this._vx ?? 0);
    this._vy = Number(this._vy ?? 0);
    this._vz = Number(this._vz ?? 0);
    this._collected = false;
    this._twinkleActive = false;
    return this;
  }

  // Collectable::vfunc_8 @ 0x64eb00
  unregisterFromBoardManager(boardMgr = null) {
    const mgr = boardMgr || this._boardMgr || null;
    if (mgr && typeof mgr.unregisterEntity === "function") {
      return mgr.unregisterEntity(this);
    }
    return false;
  }

  // Collectable::vfunc_16 @ 0x5b0634
  getGroundBaselineOrVisible() {
    return 0;
  }

  // Collectable::vfunc_20 @ 0x64f590
  getCollisionRect() {
    const w = Math.trunc(Number(this._hitWidth ?? 64));
    const h = Math.trunc(Number(this._hitHeight ?? 64));
    const x = Math.trunc(Number(this.x ?? 0) - w * 0.5);
    const y = Math.trunc(Number(this.y ?? 0) - h * 0.5);
    return { x, y, w, h };
  }

  // Collectable::vfunc_29 @ 0x64f0fc
  updateObject(dt = 0) {
    const step = Number(dt) || 0;
    if (this._dropState === "collecting") {
      this.updateStateCSCollecting(step);
    } else {
      this.updateStateCSIdle(step);
    }
    return this.updateCollectableCollectingLerp(step);
  }

  // Collectable::vfunc_44 @ 0x6502dc
  getRenderOrder() {
    if (this._animRig && typeof this._animRig.getRenderOrder === "function") {
      return this._animRig.getRenderOrder();
    }
    if (super.getRenderOrder) {
      return super.getRenderOrder();
    }
    return COLLECTABLE_RENDER_ORDER_FALLBACK;
  }

  // Collectable::vfunc_46 @ 0x5b06a0
  getBoardEntityTypeMask() {
    return COLLECTABLE_TYPE_MASK;
  }

  // Collectable::vfunc_50 @ 0x64f68c
  hitTestCollectableTap(px = 0, py = 0, pad = 0) {
    const rect = this.getCollisionRect();
    const extra = Math.floor(Number(pad) || 0);
    return (
      px >= rect.x - extra &&
      px <= rect.x + rect.w + extra &&
      py >= rect.y - extra &&
      py <= rect.y + rect.h + extra
    );
  }

  // Collectable::vfunc_51 @ 0x64f998
  executeCollectablePickupReward(ctx = null) {
    if (this._collected) return false;
    this._collected = true;
    const reward = Number(this._value ?? this.value ?? 0);
    if (!isSnowieRewardBypassActive() && ctx && typeof ctx.addReward === "function") {
      ctx.addReward(this, reward);
    }
    return this.beginCollectableFlyToHud(ctx);
  }

  // Collectable::vfunc_52 @ 0x65005c
  beginCollectableFlyToHud(ctx = null) {
    this.exitStateCSIdle();
    this._dropState = "collecting";
    this._collectStartX = Number(this.x ?? 0);
    this._collectStartY = Number(this.y ?? 0);
    this._collectTargetX = Number(ctx?.targetX ?? this._collectTargetX ?? 1051.5);
    this._collectTargetY = Number(ctx?.targetY ?? this._collectTargetY ?? 32.5);
    this._collectElapsed = 0;
    this._collectDuration = Number(this._collectDuration ?? 0.65);
    this.enterStateCSCollecting();
    return true;
  }

  // Collectable::vfunc_53 @ 0x5b06b4
  onCollectableSpawnedHook() {
    return undefined;
  }

  // Collectable::vfunc_54 @ 0x650fc0
  updateCollectableDropKinematics(dt = 0) {
    const step = Number(dt) || 0;
    if (this._dropDuration > 0) {
      const curTime = Number(this._elapsed ?? 0) + step;
      this._elapsed = curTime;
      const p = clamp01((curTime - this._spawnTime) / this._dropDuration);
      const eased = easeCollectProgress(p);
      this._dropProgress = eased;
    }
    if (this._vy !== 0 || this._vx !== 0) {
      this.x = Number(this.x ?? 0) + this._vx * step;
      this.y = Number(this.y ?? 0) + this._vy * step;
      // Bounds check mirrors sub_650e38 (200..800 horizontal, 0..600 vertical board space).
      const halfW = Number(this._hitWidth ?? 64) * 0.5;
      if (this.x < halfW + 200 && this._vx < 0) this._vx = -this._vx;
      if (this.x > 800 - halfW && this._vx > 0) this._vx = -this._vx;
      const halfH = Number(this._hitHeight ?? 64) * 0.5;
      if (this.y < halfH && this._vy < 0) this._vy = -this._vy;
      if (this.y > 600 - halfH && this._vy > 0) this._vy = -this._vy;
    }
    if (Number(this._vz ?? 0) > 0 || Number(this.z ?? 0) > 0) {
      this.z = Math.max(0, Number(this.z ?? 0) + Number(this._vz ?? 0) * step);
    }
    return this._dropProgress ?? 0;
  }

  // Collectable::vfunc_55 @ 0x651f10
  updateCollectableCollectingLerp(dt = 0) {
    if (this._dropState !== "collecting") return false;
    const dur = Math.max(0.001, Number(this._collectDuration ?? 0.65));
    this._collectElapsed = Number(this._collectElapsed ?? 0) + (Number(dt) || 0);
    const t = clamp01(this._collectElapsed / dur);
    const e = easeCollectProgress(t);
    this.x = this._collectStartX + (this._collectTargetX - this._collectStartX) * e;
    this.y = this._collectStartY + (this._collectTargetY - this._collectStartY) * e;
    const alphaNorm = clamp01(1 - t);
    this._alpha = Math.round(alphaNorm * alphaNorm * 255);
    if (t >= 1) {
      this.exitStateCSCollecting();
      this._removed = true;
      return true;
    }
    return false;
  }

  // Collectable::vfunc_56 @ 0x652758
  spawnCollectablePrizeTwinkle(fxFactory = null) {
    this._twinkleActive = true;
    this._twinkleAsset = PRIZE_TWINKLE_POPANIM;
    this._twinkleClip = PRIZE_TWINKLE_CLIP;
    if (fxFactory && typeof fxFactory.spawnPopAnim === "function") {
      return fxFactory.spawnPopAnim(PRIZE_TWINKLE_POPANIM, PRIZE_TWINKLE_CLIP, this.x ?? 0, this.y ?? 0, true);
    }
    return { asset: PRIZE_TWINKLE_POPANIM, clip: PRIZE_TWINKLE_CLIP, loop: true };
  }

  // Collectable::vfunc_57 @ 0x5b06b8
  onCollectableExpired() {
    return undefined;
  }

  // Collectable::vfunc_58 @ 0x64f804
  tryCollectOnPointerInput(px = 0, py = 0, ctx = null) {
    if (this._collected || this._dropState === "collecting") return false;
    if (!this.hitTestCollectableTap(px, py, Number(ctx?.hitPad ?? 12))) return false;
    return this.executeCollectablePickupReward(ctx);
  }

  // Collectable::vfunc_59 @ 0x64f2e0
  enterStateCSIdle() {
    this._dropState = "idle";
    return true;
  }

  // Collectable::vfunc_60 @ 0x64f2e4
  updateStateCSIdle(dt = 0) {
    this.updateCollectableDropKinematics(dt);
    if (this._lifeTime < FLOAT_MAX_SENTINEL) {
      const age = Number(this._elapsed ?? 0) - Number(this._spawnTime ?? 0);
      if (this._lifeTime - age <= 0) {
        this.onCollectableExpired();
        this._removed = true;
        return true;
      }
    }
    return false;
  }

  // Collectable::vfunc_61 @ 0x64f490
  exitStateCSIdle() {
    this._tintRgba = [255, 255, 255, 255];
    return true;
  }

  // Collectable::vfunc_62 @ 0x64f584
  enterStateCSCollecting() {
    this._dropState = "collecting";
    return true;
  }

  // Collectable::vfunc_63 @ 0x64f588
  updateStateCSCollecting() {
    return undefined;
  }

  // Collectable::vfunc_64 @ 0x64f58c
  exitStateCSCollecting() {
    return undefined;
  }
}
