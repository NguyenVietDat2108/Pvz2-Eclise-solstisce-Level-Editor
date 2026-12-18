/**
 * DusklobberProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so DusklobberProjectile.
 * RTTI Inheritance: DusklobberProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245af78 (53 virtual slots)
 * Bound Solstice Entities: DusklobberDefault
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class DusklobberProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245af78",
    virtualSlotCount: 53,
    rttiChain: ["DusklobberProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["DusklobberDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }
}

RtClassRegistry.registerOopClass("DusklobberProjectile", DusklobberProjectile, "Projectile", DusklobberProjectile.binaryMetadata);
export default DusklobberProjectile;
