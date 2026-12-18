/**
 * TigerGrassProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TigerGrassProjectile.
 * RTTI Inheritance: TigerGrassProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2485748 (53 virtual slots)
 * Bound Solstice Entities: TigerDefault, TigerPounceBack
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class TigerGrassProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2485748",
    virtualSlotCount: 53,
    rttiChain: ["TigerGrassProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["TigerDefault", "TigerPounceBack"],
    referencedClipsAndEvents: ["PlantTigerGrass"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_12 @ 0xffe440
  onRemovedFromBoard(board = null) {
    if (typeof super.onRemovedFromBoard === "function") {
      super.onRemovedFromBoard(board);
    }
    if (!this.u8_1a8) {
      const homePlant = this.resolveWeakPtr(this.m_homePlantHandle);
      if (homePlant) {
        const rig = homePlant.m_animRig || homePlant.animRig || { rtClassName: "PlantAnimRig_TigerGrass" };
        if (typeof rig.onTigerReturned === "function") {
          rig.onTigerReturned(Number(this.f32_194 ?? 1.0));
        } else {
          homePlant.tigerReturned = true;
          homePlant.tigerHealthRatio = Number(this.f32_194 ?? 1.0);
        }
      }
    }
  }

  // vfunc_38 @ 0xffe5ec
  onBounceOrTrajectoryStep(dt = 1 / 60) {
    if (!this.u8_198 && !this.u8_1a8) {
      const tracked = this.resolveTrackedProjectileTarget();
      if (tracked) {
        const zClass = typeof tracked.getZombieRtClass === "function" ? tracked.getZombieRtClass() : "Zombie";
        const dying = typeof tracked.isZombieDyingOrDead === "function"
          ? tracked.isZombieDyingOrDead()
          : Boolean(tracked.dead || tracked.dying);
        if (zClass && dying && !this.areWeakPtrsEqual(this.m_homePlantHandle, null)) {
          const homePlant = this.resolveWeakPtr(this.m_homePlantHandle);
          if (homePlant) {
            this.spawnPouncingTigerZombie(homePlant);
            this.u8_1a8 = 1;
            this.releaseEffectHandle(this);
            return;
          }
        }
      }
    }
    if (typeof super.onBounceOrTrajectoryStep === "function") {
      super.onBounceOrTrajectoryStep(dt);
    }
  }

  // vfunc_39 @ 0xffdd4c
  onPostImpact() {
    this.subscribeMessageEvent("PlantRemoved", this);
    this.subscribeMessageEvent("RailcartRemoved", this);
    return true;
  }

  // vfunc_41 @ 0xffece0
  onGroundOrTargetImpact(target = null) {
    this.u8_1a8 = 1;
    if (typeof super.onGroundOrTargetImpact === "function") {
      super.onGroundOrTargetImpact(target);
    }
    if (!this.areWeakPtrsEqual(this.m_homePlantHandle, null)) {
      const homePlant = this.resolveWeakPtr(this.m_homePlantHandle);
      if (homePlant) {
        if (this.u8_198) {
          const rig = homePlant.m_animRig || homePlant.animRig || { rtClassName: "PlantAnimRig_TigerGrass" };
          if (typeof rig.onTigerReturned === "function") {
            rig.onTigerReturned(Number(this.f32_194 ?? 1.0));
          } else {
            homePlant.tigerReturned = true;
          }
        } else {
          this.spawnPouncingTigerZombie(homePlant);
        }
      }
    }
    this.releaseEffectHandle(this);
    return true;
  }

  // vfunc_45 @ 0xffef10
  canCollideWithGround(candidate = null) {
    if (!this.u8_198) return false;
    if (!candidate) return true;
    const isGroup = typeof candidate.isKindOf === "function"
      ? candidate.isKindOf("PlantGroup")
      : Boolean(candidate.rtClassName === "PlantGroup" || Array.isArray(candidate.plants));
    if (!isGroup) return false;
    const tigerPlant = this.findTigerGrassInPlantGroup(candidate, "PlantTigerGrass");
    if (!tigerPlant) return false;
    const homePlant = this.resolveWeakPtr(this.m_homePlantHandle);
    return this.areWeakPtrsEqual(tigerPlant, homePlant);
  }

  // sub_ca2f64 @ 0xca2f64
  resolveTrackedProjectileTarget() {
    return this.resolveWeakPtr(this.m_targetHandle || this.target || null);
  }

  // sub_ffe7e8 @ 0xffe7e8
  spawnPouncingTigerZombie(homePlant) {
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const tigerType = this.isLargeTiger ? "tigergrass_tiger_large" : "tigergrass_tiger";
    const spawned = {
      typeName: tigerType,
      hypnotized: true,
      teamFlags: 1,
      x: Number(this.f32_18 ?? this.posX ?? this.x ?? 0),
      y: Number(this.f32_1c ?? this.posY ?? this.y ?? 0),
      healthRatio: Number(this.f32_194 ?? 1.0),
      ownerPlant: homePlant,
    };
    if (board && typeof board.spawnCompanionZombie === "function") {
      board.spawnCompanionZombie(spawned);
    } else if (board && Array.isArray(board.zombies)) {
      board.zombies.push(spawned);
    }
    return spawned;
  }

  // sub_133909c @ 0x133909c
  findTigerGrassInPlantGroup(plantGroup, expectedPlantClass) {
    if (!plantGroup) return null;
    if (Array.isArray(plantGroup.plants)) {
      return plantGroup.plants.find((p) => p && (p.rtClassName === expectedPlantClass || p.plantClass === expectedPlantClass)) || null;
    }
    if (plantGroup.rtClassName === expectedPlantClass || plantGroup.plantClass === expectedPlantClass) {
      return plantGroup;
    }
    return null;
  }
}

RtClassRegistry.registerOopClass("TigerGrassProjectile", TigerGrassProjectile, "Projectile", TigerGrassProjectile.binaryMetadata);
export default TigerGrassProjectile;
