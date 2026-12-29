/**
 * SporeshroomProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SporeshroomProjectile.
 * RTTI Inheritance: SporeshroomProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244fce8 (53 virtual slots)
 * Bound Solstice Entities: SporeshroomDefault, MegaSporeshroomDefault
 */
import { Projectile } from "./Projectile.mjs";

export class SporeshroomProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244fce8",
    virtualSlotCount: 53,
    rttiChain: ["SporeshroomProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["SporeshroomDefault","MegaSporeshroomDefault"],
    referencedClipsAndEvents: ["SporeshroomSubsystem"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SporeshroomProjectile" });
  }


  // v35 e402c8 dispatches pre-hit eligibility and post-base collision
  // from ProjectilePipeline. The plant is created by c35754 listener,
  // never directly from the projectile's collision callback.
}
