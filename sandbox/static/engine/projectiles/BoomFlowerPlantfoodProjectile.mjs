/**
 * BoomFlowerPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BoomFlowerPlantfoodProjectile.
 * RTTI Inheritance: BoomFlowerPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2482598 (53 virtual slots)
 * Bound Solstice Entities: BoomBalloonPlantfood
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

const BOOM_FLOWER_CENTER_DETONATE_X = 467.2;

export class BoomFlowerPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2482598",
    virtualSlotCount: 53,
    rttiChain: [
      "BoomFlowerPlantfoodProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["BoomBalloonPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_35 @ 0xfdeb80
  onTargetImpact(target = null, hitContext = null) {
    if (target) {
      const zombieClass = this.getZombieRtClass(target);
      if (zombieClass) {
        if (this.isZombieDyingOrDead(target)) {
          return false;
        }
        const curHp = Number(target.hp ?? target.i32_178 ?? 1);
        if (curHp <= 0) {
          return false;
        }
      }
    }
    return super.onTargetImpact(target, hitContext);
  }

  // vfunc_39 @ 0xfdeb7c
  onPostImpact() {}

  // vfunc_40 @ 0xfdebfc
  updateAngularRotation(dt = 1 / 60) {
    const velX = Number(this.vx ?? this.f32_88 ?? 0);
    const posX = Number(this.x ?? this.f32_18 ?? 0);
    const crossedDetonationX = velX < 0
      ? posX < BOOM_FLOWER_CENTER_DETONATE_X
      : posX > BOOM_FLOWER_CENTER_DETONATE_X;
    if (crossedDetonationX && !this.dead) {
      if (typeof this.onGroundOrTargetImpact === "function") {
        this.onGroundOrTargetImpact(null);
      }
    }
    return super.updateAngularRotation(dt);
  }
}

RtClassRegistry.registerOopClass(
  "BoomFlowerPlantfoodProjectile",
  BoomFlowerPlantfoodProjectile,
  "Projectile",
  BoomFlowerPlantfoodProjectile.binaryMetadata
);
export default BoomFlowerPlantfoodProjectile;
