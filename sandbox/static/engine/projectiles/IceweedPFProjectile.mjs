/**
 * IceweedPFProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so IceweedPFProjectile.
 * RTTI Inheritance: IceweedPFProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245ed88 (53 virtual slots)
 * Bound Solstice Entities: IceweedPlantfoodDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class IceweedPFProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245ed88",
    virtualSlotCount: 53,
    rttiChain: ["IceweedPFProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["IceweedPlantfoodDefault"],
    referencedClipsAndEvents: ["Play_IcebergLettuce_Freeze", "EffectAnimRig_Iceweed", "onAnimComplete"],
  });

  constructor(...args) {
    super(...args);
    this.m_capturedZombies = [];
    this.m_wallBroken = false;
  }

  // vfunc_12 @ 0xebf194
  onRemovedFromBoard(board = null) {
    if (typeof super.onRemovedFromBoard === "function") {
      super.onRemovedFromBoard(board);
    }
    const list = Array.isArray(this.m_capturedZombies) ? this.m_capturedZombies : [];
    for (const handle of list) {
      const z = this.resolveWeakPtr(handle);
      if (!z) continue;
      const dying = typeof z.isZombieDyingOrDead === "function"
        ? z.isZombieDyingOrDead()
        : Boolean(z.dead || z.dying);
      if (!dying && typeof z.setZombieInvulnerableOrHidden === "function") {
        z.setZombieInvulnerableOrHidden(0);
      }
    }
    list.length = 0;
  }

  // vfunc_35 @ 0xebf360
  onTargetImpact(target = null) {
    if (!target) return false;
    const instigator = this.getInstigatorEntity();
    const isPlantInstigator = instigator && typeof instigator.isKindOf === "function"
      ? instigator.isKindOf("Plant")
      : true;
    const zClass = typeof target.getZombieRtClass === "function" ? target.getZombieRtClass() : "";
    if (!zClass || !isPlantInstigator) {
      return typeof super.onTargetImpact === "function" ? super.onTargetImpact(target) : false;
    }
    const dying = typeof target.isZombieDyingOrDead === "function"
      ? target.isZombieDyingOrDead()
      : Boolean(target.dead || target.dying);
    if (dying) return false;

    const isZomboss = typeof target.isKindOf === "function" && target.isKindOf("ZombieZombossMech");
    const isGeneral = typeof target.isKindOf === "function" && target.isKindOf("ZombieGeneralBase");
    const targetable = typeof target.isZombieTargetableFlagSet === "function"
      ? target.isZombieTargetableFlagSet()
      : true;
    if (isZomboss || isGeneral || target.isZombossMech || target.isBoss || !targetable) {
      if (typeof super.onTargetImpact === "function") {
        return super.onTargetImpact(target);
      }
      return true;
    }

    const list = Array.isArray(this.m_capturedZombies) ? this.m_capturedZombies : (this.m_capturedZombies = []);
    for (const existing of list) {
      if (this.areWeakPtrsEqual(existing, target)) {
        return false;
      }
    }

    const posX = Number(this.f32_18 ?? this.posX ?? this.x ?? 0);
    if (posX >= 776.0 || posX <= 200.0) {
      this.crushZombieAgainstLawnBoundary(target);
      return true;
    }

    this.recordCapturedZombieHandle(target);
    if (typeof target.setZombieInvulnerableOrHidden === "function") {
      target.setZombieInvulnerableOrHidden(1);
    }
    this.playSoundEvent("Play_IcebergLettuce_Freeze");
    if (typeof super.onTargetImpact === "function") {
      super.onTargetImpact(target);
    }
    return true;
  }

  // vfunc_40 @ 0xebeb1c
  updateAngularRotation(dt = 1 / 60) {
    if (typeof super.updateAngularRotation === "function") {
      super.updateAngularRotation(dt);
    }
    const posX = Number(this.f32_18 ?? this.posX ?? this.x ?? 0);
    const maxPushX = Math.min(776.0, Number(this.f32_174 ?? 12.125) * 64.0);
    const list = Array.isArray(this.m_capturedZombies) ? this.m_capturedZombies : [];
    for (const handle of list) {
      const z = this.resolveWeakPtr(handle);
      if (z && !z.dead) {
        z.f32_18 = Math.min(776.0, posX);
        z.posX = z.f32_18;
        z.x = z.f32_18;
      }
    }
    if (!this.m_wallBroken && posX >= maxPushX) {
      this.m_wallBroken = true;
      const gridEntity = this.resolveWeakPtr(this.m_spawnedGridWall);
      if (gridEntity && typeof gridEntity.getGridItemProps === "function") {
        gridEntity.getGridItemProps();
      }
      const rig = this.m_animRig || { rtClassName: "EffectAnimRig_Iceweed" };
      const weakRig = this.wrapWeakPtr(rig);
      this.m_iceWallRigHandle = this.assignWeakPtr(this.m_iceWallRigHandle, weakRig);
      const weakSelf = this.wrapWeakPtr(this);
      this.bindAnimCallbackDelegate(rig, "onAnimComplete", weakSelf);
      this.triggerIceweedWallBreakAnim(rig, "EffectAnimRig_Iceweed");
    }
  }

  // vfunc_41 @ 0xebf128
  onGroundOrTargetImpact(target = null) {
    this.m_groundImpacted = true;
    if (typeof super.onGroundOrTargetImpact === "function") {
      return super.onGroundOrTargetImpact(target);
    }
    return Boolean(this.m_groundImpacted);
  }

  // sub_c3e730 @ 0xc3e730
  crushZombieAgainstLawnBoundary(zombie) {
    if (!zombie) return false;
    if (typeof zombie.takeDamage === "function") {
      zombie.takeDamage(999999, this);
    } else {
      zombie.hp = 0;
      zombie.dead = true;
    }
    return true;
  }

  // sub_dec4ec @ 0xdec4ec
  recordCapturedZombieHandle(zombie) {
    if (!Array.isArray(this.m_capturedZombies)) {
      this.m_capturedZombies = [];
    }
    const handle = this.wrapWeakPtr ? this.wrapWeakPtr(zombie) : zombie;
    this.m_capturedZombies.push(handle);
    return this.m_capturedZombies.length;
  }

  // sub_ebef3c @ 0xebef3c
  triggerIceweedWallBreakAnim(rig, expectedRigClass) {
    if (rig && typeof rig === "object") {
      rig.rigClass = String(expectedRigClass);
      rig.activeClip = "animation2";
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("IceweedPFProjectile", IceweedPFProjectile, "Projectile", IceweedPFProjectile.binaryMetadata);
export default IceweedPFProjectile;
