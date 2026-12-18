/**
 * DusklobberPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so DusklobberPlantfoodProjectile.
 * RTTI Inheritance: DusklobberPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245b178 (53 virtual slots)
 * Bound Solstice Entities: DusklobberPlantfoodDefault
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

const DUSKLOBBER_OFFSCREEN_CEILING_Y = -50.0;

export class DusklobberPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b178",
    virtualSlotCount: 53,
    rttiChain: [
      "DusklobberPlantfoodProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["DusklobberPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.linkedBudHandle = this.linkedBudHandle ?? null;
  }

  // sub_e9d20c @ 0xe9d20c
  _resolveLinkedDusklobberBud() {
    const ref = this.linkedBudHandle;
    if (!ref) return null;
    return typeof ref.deref === "function" ? (ref.deref() || null) : ref;
  }

  // vfunc_29 @ 0xe9d2c8
  updateEntity(dt = 1 / 60) {
    super.updateEntity(dt);
    const screenY = Number(this.y ?? this.f32_1c ?? 0) - Number(this.z ?? this.f32_20 ?? 0);
    if (screenY < DUSKLOBBER_OFFSCREEN_CEILING_Y) {
      const props = this.getProjectileProps() || this.props || {};
      const bud = this._resolveLinkedDusklobberBud();
      if (bud) {
        const board = this.getActiveBoard?.() || this.board || null;
        const now = Number(board?.boardTime ?? board?.time ?? this.age ?? 0);
        const budLifetime = Number(props.BudDuration ?? 6.0);
        bud.expireAt = now + budLifetime;
        bud.budState = 2;
      }
      this.releaseEffectHandle(this.linkedBudHandle);
      this.linkedBudHandle = null;
      this.dead = true;
    }
  }

  // vfunc_41 @ 0xe9d3b8
  onGroundOrTargetImpact() {
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "DusklobberPlantfoodProjectile",
  DusklobberPlantfoodProjectile,
  "Projectile",
  DusklobberPlantfoodProjectile.binaryMetadata
);
export default DusklobberPlantfoodProjectile;
