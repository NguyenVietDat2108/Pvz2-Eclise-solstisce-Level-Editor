/**
 * RangedPlantProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so RangedPlantProjectile.
 * RTTI Inheritance: RangedPlantProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b7ba0 (53 virtual slots)
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class RangedPlantProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b7ba0",
    virtualSlotCount: 53,
    rttiChain: [
      "RangedPlantProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "PuffSporeDefault",
      "PuffSporePFDefault",
      "SeashroomDefault",
      "SeashroomPlantfood",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_maxTravelDistance = -1;
    this.m_traveledDistance = 0.0;
    this.m_prevTrackX = null;
  }

  // vfunc_37 @ 0x970bc0
  setInstigatorEntity(instigator = null, board = null) {
    let result = null;
    if (typeof super.setInstigatorEntity === "function") {
      result = super.setInstigatorEntity(instigator, board);
    } else {
      this.m_instigator = instigator;
    }
    if (instigator) {
      const isPlant =
        (typeof instigator.isKindOf === "function" && instigator.isKindOf("Plant")) ||
        Boolean(instigator.m_framework || "col" in instigator);
      if (isPlant) {
        const fw = instigator.m_framework || null;
        let rangeGridOrPx = -1;
        if (fw && typeof fw.vfunc_75 === "function") {
          const rangeSpec = fw.vfunc_75(0);
          rangeGridOrPx = Number(rangeSpec?.maxX ?? rangeSpec ?? -1);
        } else if (typeof instigator.maxRangePx === "number") {
          rangeGridOrPx = Math.trunc(instigator.maxRangePx);
        }
        this.m_maxTravelDistance = Number.isFinite(rangeGridOrPx) ? Math.trunc(rangeGridOrPx) : -1;
      }
    }
    this.m_prevTrackX = Number(this.posX || 0);
    return result;
  }

  // vfunc_38 @ 0x970c94
  onBounceOrTrajectoryStep(_board = null) {
    getApkShared();
    const maxDist = Math.trunc(Number(this.m_maxTravelDistance ?? -1));
    if (maxDist !== -1 && Number(this.m_traveledDistance || 0) >= maxDist) {
      this.m_expired = true;
      return this.releaseEffectHandle(this);
    }
    return this;
  }

  // vfunc_40 @ 0x970c54
  updateAngularRotation(dt = 0, board = null) {
    const prevX = typeof this.m_prevTrackX === "number" ? this.m_prevTrackX : Number(this.posX || 0);
    let out = null;
    if (typeof super.updateAngularRotation === "function") {
      out = super.updateAngularRotation(dt, board);
    }
    const curX = Number(this.posX || prevX);
    this.m_traveledDistance = Number(this.m_traveledDistance || 0) + (curX - prevX);
    this.m_prevTrackX = curX;
    return out;
  }
}

RtClassRegistry.registerOopClass(
  "RangedPlantProjectile",
  RangedPlantProjectile,
  "Projectile",
  RangedPlantProjectile.binaryMetadata
);
export default RangedPlantProjectile;
