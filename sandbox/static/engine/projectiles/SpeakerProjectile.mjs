/**
 * SpeakerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SpeakerProjectile.
 * RTTI Inheritance: SpeakerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2431be8 (53 virtual slots)
 * Bound Solstice Entities: ZombossSpeakerShockWaveDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SpeakerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2431be8",
    virtualSlotCount: 53,
    rttiChain: ["SpeakerProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ZombossSpeakerShockWaveDefault"],
    referencedClipsAndEvents: ["Play_Zomb_Future_Football_Mvmt_Fling"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SpeakerProjectile" });
  }
}
