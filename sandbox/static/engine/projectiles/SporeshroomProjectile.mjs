/**
 * SporeshroomProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SporeshroomProjectile.
 * RTTI Inheritance: SporeshroomProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244fce8 (53 virtual slots)
 * Bound Solstice Entities: SporeshroomDefault, MegaSporeshroomDefault
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class SporeshroomProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244fce8",
    virtualSlotCount: 53,
    rttiChain: ["SporeshroomProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["SporeshroomDefault", "MegaSporeshroomDefault"],
    referencedClipsAndEvents: ["SporeshroomSubsystem"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_35 @ 0xe402c8
  onTargetImpact(targetEntity = null, board = null) {
    const wasEligibleBeforeImpact = this.canConvertTargetZombieToSpore(targetEntity, board);
    const impactResult = super.onTargetImpact(targetEntity, board);
    if (wasEligibleBeforeImpact && targetEntity) {
      const diedFromImpact = typeof targetEntity.isZombieDyingOrDead === "function"
        ? Boolean(targetEntity.isZombieDyingOrDead())
        : (Number(targetEntity.hp ?? 0) <= 0);
      if (diedFromImpact) {
        const activeBoard = this.getActiveBoard(board || this.m_board || null);
        if (!SporeshroomProjectile._subsystemRegistered) {
          const subsystemRt = this.allocateSubsystemRtClass("SporeshroomSubsystem", "GameSubSystem");
          this.registerSporeshroomSubsystemSchema(subsystemRt);
          SporeshroomProjectile._subsystemRegistered = true;
        }
        const subsystem = activeBoard && typeof activeBoard.getSubsystem === "function"
          ? activeBoard.getSubsystem("SporeshroomSubsystem")
          : (activeBoard ? (activeBoard._sporeshroomSubsystem || (activeBoard._sporeshroomSubsystem = { convertedZombies: new Set() })) : null);
        if (subsystem) {
          this.recordConvertedZombieInSubsystem(subsystem, targetEntity);
        }
      }
    }
    const homingTarget = this.resolveLockedHomingTarget();
    if (homingTarget) {
      const zClass = typeof homingTarget.getZombieRtClass === "function" ? homingTarget.getZombieRtClass() : "Zombie";
      const isZombie = typeof homingTarget.isKindOf === "function" ? homingTarget.isKindOf(zClass) : true;
      if (isZombie && typeof homingTarget.i32_170 === "number") {
        homingTarget.i32_170 = homingTarget.i32_170 & ~(1 << 25);
      }
    }
    return Number(impactResult) & 1;
  }

  // sub_e403c4 @ 0xe403c4
  canConvertTargetZombieToSpore(targetEntity = null, board = null) {
    if (!targetEntity) return false;
    const zClass = typeof targetEntity.getZombieRtClass === "function" ? targetEntity.getZombieRtClass() : "Zombie";
    const isZombie = typeof targetEntity.isKindOf === "function"
      ? targetEntity.isKindOf(zClass)
      : Boolean(targetEntity.typeName || targetEntity.zombieClass);
    if (!isZombie) return false;
    const alreadyDying = typeof targetEntity.isZombieDyingOrDead === "function"
      ? Boolean(targetEntity.isZombieDyingOrDead())
      : (Number(targetEntity.hp ?? 0) <= 0);
    if (alreadyDying) return false;
    const activeBoard = this.getActiveBoard(board || this.m_board || null);
    const plantEntry = this.lookupStringMapEntry(activeBoard?.plantMap || null, "sporeshroom");
    const blacklist = plantEntry?.props?.ZombieExclusionList || [];
    if (Array.isArray(blacklist) && blacklist.length > 0) {
      const targetType = String(targetEntity.typeName || "").toLowerCase();
      for (let i = 0; i < blacklist.length; i++) {
        if (String(blacklist[i]).toLowerCase() === targetType) {
          return false;
        }
      }
    }
    return true;
  }

  // sub_163a068 @ 0x163a068
  allocateSubsystemRtClass(className, parentClassName) {
    return RtClassRegistry.ensureRegisteredClass(className, parentClassName);
  }

  // sub_e3f364 @ 0xe3f364
  registerSporeshroomSubsystemSchema(subsystemCtor) {
    const reflMgr = this.getReflectionSymbolManager();
    if (reflMgr && reflMgr.types instanceof Map && !reflMgr.types.has("SporeshroomSubsystem")) {
      reflMgr.types.set("SporeshroomSubsystem", {
        name: "SporeshroomSubsystem",
        sizeof: 48,
        ctor: subsystemCtor || null,
      });
    }
    return subsystemCtor;
  }

  // sub_e3f9a8 @ 0xe3f9a8
  recordConvertedZombieInSubsystem(subsystem, zombieEntity) {
    if (!subsystem || !zombieEntity) return 0;
    const weakHandle = this.wrapWeakPtr(zombieEntity);
    if (!(subsystem.convertedZombies instanceof Set)) {
      subsystem.convertedZombies = new Set();
    }
    subsystem.convertedZombies.add(weakHandle);
    return subsystem.convertedZombies.size;
  }

  // sub_ca2f64 @ 0xca2f64
  resolveLockedHomingTarget() {
    return this.resolveWeakPtr(this.m_homingTarget || this.ptr_130 || null);
  }
}

RtClassRegistry.registerOopClass("SporeshroomProjectile", SporeshroomProjectile, "Projectile", SporeshroomProjectile.binaryMetadata);
export default SporeshroomProjectile;
