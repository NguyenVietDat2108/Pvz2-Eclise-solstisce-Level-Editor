/**
 * AppeasemintProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AppeasemintProjectile.
 * RTTI Inheritance: AppeasemintProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24759d8 (53 virtual slots)
 * Bound Solstice Entities: AppeasemintProjectileDefault
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class AppeasemintProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24759d8",
    virtualSlotCount: 53,
    rttiChain: [
      "AppeasemintProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["AppeasemintProjectileDefault"],
    referencedClipsAndEvents: ["appeasemint", "AppeasemintProps", "AppeasemintChildProjectile"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_163a068 @ 0x163a068
  _ensureAppeasemintRtClassDescriptor(className, parentClassName) {
    return { className, parentClassName };
  }

  // sub_f74168 @ 0xf74168
  _registerAppeasemintPropsSchema(descriptor) {
    return descriptor && descriptor.className === "AppeasemintProps";
  }

  // sub_c6cd8c @ 0xc6cd8c
  _resolveAppeasemintPlantProps(plantTypeName) {
    const board = this.getActiveBoard?.() || this.board || null;
    const mapLookup = this.lookupStringMapEntry?.(board?.plantPropsByType || {}, plantTypeName);
    if (mapLookup && typeof mapLookup === "object") {
      return mapLookup;
    }
    return this.props || {};
  }

  // sub_ca2070 @ 0xca2070
  _computeProjectileImpactOrigin() {
    const cx = Number(this.x ?? this.f32_18 ?? 0);
    const cy = Number(this.y ?? this.f32_1c ?? 0) - Number(this.z ?? this.f32_20 ?? 0);
    return { x: cx, y: cy };
  }

  // sub_14a4210 @ 0x14a4210
  // MT19937 uniform [0..1.5707964] random radial burst phase offset
  _sampleAppeasemintStartAngle(maxAngleRad = Math.PI * 0.5) {
    return Math.random() * Number(maxAngleRad || Math.PI * 0.5);
  }

  // sub_aae5b4 @ 0xaae5b4
  _spawnAppeasemintChildBurst(childProjectileName, origin, count, baseAngle, speed, instigator) {
    const board = this.getActiveBoard?.() || this.board || null;
    const spawned = [];
    const total = Math.max(1, count | 0);
    const stepAngle = (Math.PI * 2) / total;
    for (let idx = 0; idx < total; idx += 1) {
      const theta = baseAngle + idx * stepAngle;
      const vx = Math.cos(theta) * speed;
      const vy = Math.sin(theta) * speed;
      if (board && typeof board.spawnProjectile === "function") {
        const child = board.spawnProjectile(
          childProjectileName,
          origin.x,
          origin.y,
          this.row ?? 0,
          { vx, vy, instigator }
        );
        if (child) spawned.push(child);
      } else {
        spawned.push({ type: childProjectileName, x: origin.x, y: origin.y, vx, vy });
      }
    }
    return spawned;
  }

  // vfunc_35 @ 0xf755c4
  // MT19937 uniform [0..1.5707964] radial burst phase angle
  onTargetImpact(target = null, hitContext = null) {
    const rtDesc = this._ensureAppeasemintRtClassDescriptor("AppeasemintProps", "PlantPropertySheet");
    this._registerAppeasemintPropsSchema(rtDesc);
    const plantProps = this._resolveAppeasemintPlantProps("appeasemint");
    const childType = String(
      this.lookupStringMapEntry(plantProps, "ChildProjectile")
        ?? plantProps.ChildProjectile
        ?? "AppeasemintChildProjectile"
    );
    const childCount = Math.max(1, Number(plantProps.ChildPeaCount ?? plantProps.SplitPeaCount ?? 8));
    const childSpeed = Math.max(60, Number(plantProps.ChildPeaSpeed ?? 330));
    const origin = this._computeProjectileImpactOrigin();
    const startAngle = this._sampleAppeasemintStartAngle(Math.PI * 0.5);
    const instigator = this.getInstigatorEntity();
    this._spawnAppeasemintChildBurst(childType, origin, childCount, startAngle, childSpeed, instigator);
    return super.onTargetImpact(target, hitContext);
  }
}

RtClassRegistry.registerOopClass(
  "AppeasemintProjectile",
  AppeasemintProjectile,
  "Projectile",
  AppeasemintProjectile.binaryMetadata
);
export default AppeasemintProjectile;
