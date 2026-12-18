/**
 * ElectricPeaPlantfoodSubProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ElectricPeaPlantfoodSubProjectile.
 * RTTI Inheritance: ElectricPeaPlantfoodSubProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246ef18 (53 virtual slots)
 * Bound Solstice Entities: ElectricPeaPlantfoodSub
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class ElectricPeaPlantfoodSubProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ef18",
    virtualSlotCount: 53,
    rttiChain: [
      "ElectricPeaPlantfoodSubProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["ElectricPeaPlantfoodSub"],
    referencedClipsAndEvents: ["ElectricPeaPlantfoodSubProps"],
  });

  constructor(...args) {
    super(...args);
    this.m_originTargetWeakPtr = null; // +0x178 (this + 376)
    this.f32_180 = 0.0; // +0x180 start velocity X
    this.f32_184 = 0.0; // +0x184 start velocity Y
    this.f32_188 = 0.0; // +0x188 start velocity Z
    this.f32_18c = 0.0; // +0x18c (this + 396) end velocity X
    this.f32_190 = 0.0; // +0x190 (this + 400) end velocity Y
    this.f32_194 = 0.0; // +0x194 end velocity Z
    this.f32_198 = 0.0; // +0x198 elapsed lerp time
  }

  // vfunc_29 @ 0xf5058c
  updateEntity(board = null, dt = 0) {
    const rawProps = this.getProjectileProps();
    const isSubProps = Boolean(
      rawProps &&
        (rawProps.isKindOf?.("ElectricPeaPlantfoodSubProps") ||
          rawProps.rtClass === "ElectricPeaPlantfoodSubProps" ||
          rawProps.VelocityLerpDuration !== undefined)
    );
    const props = isSubProps ? rawProps : rawProps || {};
    const lerpDuration = Number(props.VelocityLerpDuration ?? props.LerpTime ?? 0.25);

    if (lerpDuration > 0.0 && Number(this.f32_198 ?? 0.0) < lerpDuration) {
      const deltaSec = Number(dt || board?.m_deltaTime || 1.0 / 60.0);
      const nextTime = Math.min(lerpDuration, Number(this.f32_198 ?? 0.0) + deltaSec);
      this.f32_198 = nextTime;
      const alpha = nextTime / lerpDuration;
      this.f32_90 = this.f32_180 + (this.f32_18c - this.f32_180) * alpha;
      this.f32_94 = this.f32_184 + (this.f32_190 - this.f32_184) * alpha;
      this.f32_98 = this.f32_188 + (this.f32_194 - this.f32_188) * alpha;
    }

    getApkShared();
    return isSubProps ? 1 : 0;
  }

  // vfunc_35 @ 0xf506bc
  onTargetImpact(targetEntity = null, board = null) {
    if (targetEntity && this.areWeakPtrsEqual(targetEntity, this.m_originTargetWeakPtr)) {
      return 0;
    }
    const hitRes = super.onTargetImpact ? super.onTargetImpact(targetEntity, board) : 0;
    return Number(hitRes) & 1;
  }
}

RtClassRegistry.registerOopClass(
  "ElectricPeaPlantfoodSubProjectile",
  ElectricPeaPlantfoodSubProjectile,
  "Projectile",
  ElectricPeaPlantfoodSubProjectile.binaryMetadata
);
export default ElectricPeaPlantfoodSubProjectile;
