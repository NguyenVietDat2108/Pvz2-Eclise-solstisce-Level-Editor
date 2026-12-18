/**
 * AkeeProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AkeeProjectile.
 * RTTI Inheritance: AkeeProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2458238 (53 virtual slots)
 * Bound Solstice Entities: AkeeDefault, MegaAkeeDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class AkeeProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2458238",
    virtualSlotCount: 53,
    rttiChain: ["AkeeProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["AkeeDefault", "MegaAkeeDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_initialLobHeightThisBounce = 48.0;
    this.m_initialTimeOfFlightThisBounce = 0.5;
    this.m_reductionRatio = 0.75;
    this.m_targetingRadius = 192.0;
    this.m_bounceCount = 3;
    this.m_targetsAlreadyHit = [];
  }

  _findNextBounceTarget(board = null) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return null;
    const curX = Number(this.posX ?? this.x ?? 232);
    const maxRadius = Math.max(16.0, Number(this.m_targetingRadius ?? 192.0));
    const myRow = Number(this.m_boardRow ?? this.row ?? 0) | 0;
    const already = new Set(
      (Array.isArray(this.m_targetsAlreadyHit) ? this.m_targetsAlreadyHit : [])
        .map((h) => this.resolveWeakPtr(h))
        .filter(Boolean)
    );
    let best = null;
    let bestDist = Infinity;
    for (const z of b.zombies) {
      if (!z || z.hp <= 0 || z.dying || z.hypnotized || already.has(z)) continue;
      if ((Number(z.row) | 0) !== myRow) continue;
      const zx = Number(z.posX ?? z.x ?? 0);
      const dx = zx - curX;
      if (dx >= -16 && dx <= maxRadius && Math.abs(dx) < bestDist) {
        bestDist = Math.abs(dx);
        best = z;
      }
    }
    return best;
  }

  // sub_e819c4 @ 0xe819c4
  hitdoBounce(board = null) {
    const props = this.getProjectileProps(board);
    const mult = Number(props?.PropertyReductionMultiplierPerBounce ?? this.m_reductionRatio ?? 0.75);
    this.m_targetingRadius = Number(this.m_targetingRadius ?? 192.0) * mult;
    this.m_initialLobHeightThisBounce = Number(this.m_initialLobHeightThisBounce ?? 48.0) * mult;
    this.m_initialTimeOfFlightThisBounce = Math.max(0.12, Number(this.m_initialTimeOfFlightThisBounce ?? 0.5) * mult);

    const nextTarget = this._findNextBounceTarget(board);
    if (!nextTarget) {
      this.releaseEffectHandle(this);
      return 0;
    }
    this.m_target = this.wrapWeakPtr(nextTarget);
    const tof = this.m_initialTimeOfFlightThisBounce;
    const dx = Number(nextTarget.posX ?? nextTarget.x ?? this.posX ?? 0) - Number(this.posX ?? this.x ?? 0);
    this.vx = dx / tof;
    return 1;
  }

  // vfunc_35 @ 0xe81894
  onTargetImpact(target, board = null) {
    if (!Array.isArray(this.m_targetsAlreadyHit)) {
      this.m_targetsAlreadyHit = [];
    }
    const movedPtr = this.moveWeakPtr(target);
    this.appendEntityListItem(this.m_targetsAlreadyHit, movedPtr);

    const maxBounces = Number(this.m_bounceCount ?? 3) | 0;
    if (this.m_targetsAlreadyHit.length > maxBounces) {
      const baseHandled = typeof super.onTargetImpact === "function" ? super.onTargetImpact(target, board) : true;
      this.releaseEffectHandle(this);
      return Boolean(baseHandled);
    }
    this.hitdoBounce(board);
    const baseHandled = typeof super.onTargetImpact === "function" ? super.onTargetImpact(target, board) : false;
    return Boolean(baseHandled);
  }

  // vfunc_36 @ 0xe81b08
  onFlightComplete(board = null, ...rest) {
    const res = typeof super.onFlightComplete === "function" ? super.onFlightComplete(board, ...rest) : true;
    this.releaseEffectHandle(this);
    return Boolean(res);
  }

  // vfunc_39 @ 0xe81864
  onPostImpact(board = null) {
    const props = this.getProjectileProps(board);
    this.m_targetingRadius = Number(props?.ProjectileRetargetingRadius ?? 192.0);
    this.m_reductionRatio = Number(props?.PropertyReductionMultiplierPerBounce ?? 0.75);
    return props;
  }

  // vfunc_50 @ 0xe81e3c
  spawnImpactSplashEffects(damageInfo = null, board = null) {
    if (typeof super.spawnImpactSplashEffects === "function") {
      super.spawnImpactSplashEffects(damageInfo, board);
    }
    const props = this.getProjectileProps(board);
    const dmgDrop = Number(props?.DamageReductionAmountPerBounce ?? 0.0);
    this.m_damageAmount = Math.max(0, Number(this.m_damageAmount ?? this.damage ?? 0) - dmgDrop);
    return props;
  }
}

RtClassRegistry.registerOopClass("AkeeProjectile", AkeeProjectile, "Projectile", AkeeProjectile.binaryMetadata);
export default AkeeProjectile;
