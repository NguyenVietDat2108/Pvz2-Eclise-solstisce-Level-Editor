/**
 * StunionGasProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so StunionGasProjectile.
 * RTTI Inheritance: StunionGasProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243be48 (53 virtual slots)
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class StunionGasProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243be48",
    virtualSlotCount: 53,
    rttiChain: [
      "StunionGasProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["StunionPlantfood"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD"],
  });

  constructor(...args) {
    super(...args);
    this.m_maxRangeX = 840.0;
    this.m_poisonDamage = 0.0;
    this.m_stunDuration = 6.0;
    this.m_overridePlantLevel = -1.0;
    this.m_affectedZombies = [];
  }

  // sub_e79500 @ 0xe79500
  triggerAttachAnimNearEnd(rigOrProps, remainingTime) {
    const threshold = Number(rigOrProps?.attachDuration ?? rigOrProps?.m_attachLeadTime ?? 0.25);
    if (threshold >= Number(remainingTime || 0)) {
      if (!this.isAnimRigPlaying(rigOrProps, "attach")) {
        this.playAnimRigClip(rigOrProps, "attach", "once");
      }
      return true;
    }
    return false;
  }

  // sub_ca32cc @ 0xca32cc
  resolveInstigatorPlantLevel() {
    const explicitLevel = Number(this.m_overridePlantLevel ?? -1.0);
    if (explicitLevel > -1.0) {
      return Math.trunc(explicitLevel);
    }
    const inst = this.resolveWeakPtr(this.m_instigator || this.sourcePlant || null);
    if (inst) {
      if (typeof inst.vfunc_47 === "function") {
        return Number(inst.vfunc_47()) || 0;
      }
      return Number(inst.level ?? inst.tier ?? 0) | 0;
    }
    return 0;
  }

  // vfunc_29 @ 0xe794b0
  updateEntity(board = null, dt = 0) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    const rigProps = this.getGridItemProps(board);
    const velX = Math.max(1e-3, Number(this.velX ?? this.m_velX ?? 240.0));
    const maxX = Number(this.m_maxRangeX ?? 840.0);
    const remainingTime = Math.max((maxX - Number(this.posX || 0)) / velX, 0.0);
    return this.triggerAttachAnimNearEnd(rigProps, remainingTime);
  }

  // vfunc_38 @ 0xe79620
  onBounceOrTrajectoryStep(_board = null) {
    getApkShared();
    const curX = Number(this.posX || 0);
    const maxX = Number(this.m_maxRangeX ?? 840.0);
    if (curX < 840.0 && curX < maxX) {
      return this;
    }
    this.m_expired = true;
    return this.releaseEffectHandle(this);
  }

  // vfunc_41 @ 0xe792e8
  onGroundOrTargetImpact(targetEntity = null, board = null) {
    const b = this.getActiveBoard(board);
    if (targetEntity) {
      const zRt = typeof targetEntity.getZombieRtClass === "function" ? targetEntity.getZombieRtClass() : null;
      const isZombie =
        Boolean(zRt) ||
        (typeof targetEntity.isKindOf === "function" && targetEntity.isKindOf("Zombie")) ||
        (Array.isArray(targetEntity.classChain) && targetEntity.classChain.includes("Zombie"));
      if (isZombie) {
        if (!Array.isArray(this.m_affectedZombies)) this.m_affectedZombies = [];
        const zHandle = this.wrapWeakPtr(targetEntity);
        let alreadyHit = false;
        for (let i = 0; i < this.m_affectedZombies.length; i += 1) {
          if (this.areWeakPtrsEqual(this.m_affectedZombies[i], zHandle)) {
            alreadyHit = true;
            break;
          }
        }
        if (!alreadyHit) {
          const chiliSubsys = b && typeof b.getSubsystem === "function" ? b.getSubsystem("PlantChilibeanSubSystem") : null;
          const plantLevel = this.resolveInstigatorPlantLevel();
          const stunDur = Number(this.m_stunDuration ?? 6.0);
          const poisonDmg = Number(this.m_poisonDamage ?? 0.0);
          if (chiliSubsys && typeof chiliSubsys.applyStunGasToZombie === "function") {
            chiliSubsys.applyStunGasToZombie(targetEntity, stunDur, plantLevel, poisonDmg, "Effect_ChilibeanGasCloud");
          } else {
            this.spawnEffectPopAnim(
              b,
              "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD",
              Number(targetEntity.posX || 0),
              Number(targetEntity.posY || 0),
              "animation"
            );
            this._lastCloudClass = "Effect_ChilibeanGasCloud";
            if (typeof targetEntity.applyZombieCondition === "function") {
              if (poisonDmg > 0) targetEntity.applyZombieCondition(45, 0, stunDur, poisonDmg);
              targetEntity.applyZombieCondition(2, 0, stunDur, 0.0);
            }
          }
          const movedHandle = this.moveWeakPtr(zHandle);
          this.appendEntityListItem(this.m_affectedZombies, movedHandle);
        }
      }
    }
    if (typeof super.onGroundOrTargetImpact === "function") {
      return Boolean(super.onGroundOrTargetImpact(targetEntity, b));
    }
    return false;
  }
}

RtClassRegistry.registerOopClass(
  "StunionGasProjectile",
  StunionGasProjectile,
  "Projectile",
  StunionGasProjectile.binaryMetadata
);
export default StunionGasProjectile;
