/**
 * TumbleweedProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TumbleweedProjectile.
 * RTTI Inheritance: TumbleweedProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247c448 (54 virtual slots)
 * Bound Solstice Entities: TumbleweedDefault, TumbleweedOnFire, MiniTumbleweedDefault, MiniTumbleweedOnFire, IZPBuffDefault, SunUrchinDefault, BlackUrchinDefault
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { BouncingAndRollingProjectile } from "./BouncingAndRollingProjectile.mjs";

export class TumbleweedProjectile extends BouncingAndRollingProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247c448",
    virtualSlotCount: 54,
    rttiChain: ["TumbleweedProjectile", "BouncingAndRollingProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "TumbleweedDefault",
      "TumbleweedOnFire",
      "MiniTumbleweedDefault",
      "MiniTumbleweedOnFire",
      "IZPBuffDefault",
      "SunUrchinDefault",
      "BlackUrchinDefault",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_stunChance = 0.35;
    this.m_stunDuration = 1.0;
    this.m_knockbackDistance = 64.0;
    this.m_knockbackChance = 0.6;
  }

  // sub_fb1b20 @ 0xfb1b20
  _applyTumbleweedImpactEffects(target, board = null) {
    if (!target) return 0;
    const b = this.getActiveBoard(board);
    const props = this.getProjectileProps(b);
    const isZombie = Boolean(target.isKindOf?.("Zombie") || ("hp" in target && !target.isKindOf?.("GridItem")));
    if (!isZombie) return 0;
    const isZombossMech = Boolean(target.isBoss || target.isZombossMech || target.isKindOf?.("ZombieZombossMech"));

    const tossChances = Array.isArray(props?.TossChance) ? props.TossChance : [];
    const tossThreshold = tossChances.length > 0 ? Number(tossChances[0] ?? 0.0) : 0.0;
    // sub_fb1c7c @ 0xfb1c7c (TumbleweedProjectileProps.TossChance): MT19937 uniform [0.0..1.0]
    if (!isZombossMech && tossThreshold > 0.0 && Math.random() <= tossThreshold) {
      if (b && typeof b._flingZombie === "function") {
        b._flingZombie(target);
      } else {
        target.posX = Number(target.posX ?? target.x ?? 400) + 850.0;
        target.posZ = Math.max(Number(target.posZ ?? 0), 150.0);
        target.hp = 0;
      }
      return 1;
    }

    const kbChance = Number(this.m_knockbackChance ?? 0.6);
    // sub_fb1e80 @ 0xfb1e80 (TumbleweedProjectileProps): MT19937 uniform [0.0..1.0]
    if (!isZombossMech && kbChance > 0.0 && Math.random() <= kbChance) {
      const kbDist = Number(this.m_knockbackDistance ?? 64.0);
      const kbTime = Math.max(0.05, Number(props?.KnockbackTime ?? 0.25));
      const kbHeight = Number(props?.KnockbackHeight ?? 20.0);
      const dir = target.hypnotized ? -1.0 : 1.0;
      target.posX = Number(target.posX ?? target.x ?? 400) + dir * kbDist;
      target._knockbackArc = { distance: kbDist, duration: kbTime, height: kbHeight };
    }

    const stunChance = Number(this.m_stunChance ?? 0.35);
    const stunDur = Number(this.m_stunDuration ?? props?.StunDuration ?? 1.0);
    // sub_fb1fec @ 0xfb1fec (TumbleweedProjectileProps): MT19937 uniform [0.0..1.0]
    if (!isZombossMech && stunDur > 0.0 && stunChance > 0.0 && Math.random() <= stunChance) {
      const instigator = this.getInstigatorEntity();
      target.stunTimer = Math.max(Number(target.stunTimer ?? 0), stunDur);
      target._lastStunInstigator = instigator || null;
      return 1;
    }
    return 0;
  }

  // vfunc_41 @ 0xfb1af4
  onGroundOrTargetImpact(target, board = null) {
    this._applyTumbleweedImpactEffects(target, board);
    const baseHandled = typeof super.onGroundOrTargetImpact === "function"
      ? super.onGroundOrTargetImpact(target, board)
      : true;
    return Boolean(baseHandled);
  }
}

RtClassRegistry.registerOopClass("TumbleweedProjectile", TumbleweedProjectile, "BouncingAndRollingProjectile", TumbleweedProjectile.binaryMetadata);
export default TumbleweedProjectile;
