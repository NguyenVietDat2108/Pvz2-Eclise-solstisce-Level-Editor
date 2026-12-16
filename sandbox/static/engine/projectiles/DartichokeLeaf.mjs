/**
 * DartichokeLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so DartichokeLeaf.
 * RTTI Inheritance: DartichokeLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24427a8 (53 virtual slots)
 * Bound Solstice Entities: DartichokeLeafDefault, DartichokeLeafPerfect, DiscoDeityAntistallDamageProjectile
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class DartichokeLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24427a8",
    virtualSlotCount: 53,
    rttiChain: ["DartichokeLeaf","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["DartichokeLeafDefault","DartichokeLeafPerfect","DiscoDeityAntistallDamageProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "DartichokeLeaf" });
  }
}
