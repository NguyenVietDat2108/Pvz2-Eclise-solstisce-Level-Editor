/**
 * PlantDraftodilProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDraftodilProjectile.
 * RTTI Inheritance: PlantDraftodilProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2481548 (53 virtual slots)
 * Bound Solstice Entities: DraftodilDefault, DraftodilPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PlantDraftodilProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2481548",
    virtualSlotCount: 53,
    rttiChain: ["PlantDraftodilProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["DraftodilDefault","DraftodilPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PlantDraftodilProjectile" });
  }
}
