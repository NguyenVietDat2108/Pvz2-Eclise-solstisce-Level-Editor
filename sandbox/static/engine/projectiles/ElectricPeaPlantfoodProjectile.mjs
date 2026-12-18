/**
 * ElectricPeaPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ElectricPeaPlantfoodProjectile.
 * RTTI Inheritance: ElectricPeaPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246ec78 (53 virtual slots)
 * Bound Solstice Entities: ElectricPeaPlantfoodDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class ElectricPeaPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ec78",
    virtualSlotCount: 53,
    rttiChain: ["ElectricPeaPlantfoodProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ElectricPeaPlantfoodDefault"],
    referencedClipsAndEvents: ["ElectricPeaPlantfoodSubProjectile"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_29 @ 0x101fb24
  updateEntity() {}

  // vfunc_35 @ 0xf4f6b8
  onTargetImpact(target = null) {
    const props = (typeof this.getProjectileProps === "function" ? this.getProjectileProps() : this.m_props) || {};
    const subCount = Math.max(1, Number(this.i32_180 ?? props.SubProjectileCount ?? 8) | 0);
    // MT19937 uniform [Min..Max] random start angle in [0.0..1.5707964]
    const baseAngle = this.drawRandomQuadrantAngle();
    const origin = this.resolveProjectileImpactOrigin();
    const instigator = this.getInstigatorEntity();
    const subPropsClass = "ElectricPeaPlantfoodSubProps";
    const subProps = props.SubProjectileProps || {
      objclass: subPropsClass,
      initialSpeed: Number(props.SubInitialSpeed ?? 320.0),
      acceleration: Number(props.SubAcceleration ?? -240.0),
    };
    const stepRad = (Math.PI * 2.0) / subCount;
    for (let i = 0; i < subCount; i++) {
      const theta = baseAngle + i * stepRad;
      this.spawnRadialElectricSubProjectile("ElectricPeaPlantfoodSubProjectile", origin, instigator, theta, subProps);
    }
    if (typeof super.onTargetImpact === "function") {
      return super.onTargetImpact(target);
    }
    return true;
  }

  // sub_14a4210 @ 0x14a4210
  drawRandomQuadrantAngle() {
    // MT19937 uniform [Min..Max] over [0.0..1.5707964]
    return Math.random() * 1.5707964;
  }

  // sub_ca2070 @ 0xca2070
  resolveProjectileImpactOrigin() {
    return {
      x: Number(this.f32_18 ?? this.posX ?? this.x ?? 0),
      y: Number(this.f32_1c ?? this.posY ?? this.y ?? 0),
      z: Number(this.f32_20 ?? this.posZ ?? 0),
    };
  }

  // sub_aae5b4 @ 0xaae5b4
  spawnRadialElectricSubProjectile(subTypeName, origin, instigator, angleRad, subProps) {
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const speed = Number(subProps?.initialSpeed ?? 320.0);
    const subProj = {
      type: String(subTypeName),
      x: origin.x,
      y: origin.y,
      z: origin.z,
      vx: Math.cos(angleRad) * speed,
      vy: Math.sin(angleRad) * speed,
      deceleration: Number(subProps?.acceleration ?? -240.0),
      sourcePlant: instigator,
    };
    if (board && typeof board.spawnSubProjectile === "function") {
      board.spawnSubProjectile(subProj);
    } else if (board && Array.isArray(board.projectiles)) {
      board.projectiles.push(subProj);
    }
    return subProj;
  }
}

RtClassRegistry.registerOopClass("ElectricPeaPlantfoodProjectile", ElectricPeaPlantfoodProjectile, "Projectile", ElectricPeaPlantfoodProjectile.binaryMetadata);
export default ElectricPeaPlantfoodProjectile;
