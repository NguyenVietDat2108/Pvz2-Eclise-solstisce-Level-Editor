/**
 * XShotProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so XShotProjectile.
 * RTTI Inheritance: XShotProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249c8e0 (53 virtual slots)
 * Bound Solstice Entities: XShotShot, XShotGiantShot, XShotFire, XShotFire2, XShotFire3, XShotUltraFire
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class XShotProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249c8e0",
    virtualSlotCount: 53,
    rttiChain: ["XShotProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["XShotShot", "XShotGiantShot", "XShotFire", "XShotFire2", "XShotFire3", "XShotUltraFire"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  updateRotation() {
    const vx = Number(this.vx || 0);
    const vy = Number(this.vy || 0);
    this.rot = (vx !== 0 || vy !== 0) ? Math.atan2(vy, vx) : 0.0;
    this.rotateToVel = false;
    this.noFlipX = true;
    this.mirrored = false;
  }

  // vfunc_48 @ 0x1155168
  onSpawnedFromWeapon() {
    this.i32_d8 = 0;
    this.f32_d8 = 0.0;
    this.rot = 0.0;
  }
}

RtClassRegistry.registerOopClass("XShotProjectile", XShotProjectile, "Projectile", XShotProjectile.binaryMetadata);
export default XShotProjectile;
