/**
 * BowlingBulbProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BowlingBulbProjectile.
 * RTTI Inheritance: BowlingBulbProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2445d68 (54 virtual slots)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { BouncingAndRollingProjectile } from "./BouncingAndRollingProjectile.mjs";

const COLLECTIBLE_TYPE_IDS = Object.freeze({
  1: "coin_silver",
  2: "coin_gold",
  3: "gem_diamond",
  9: "present_shiny",
  10: "present",
  11: "lawn_mower",
  12: "sprout",
  13: "sun",
  14: "sun_small",
});

export class BowlingBulbProjectile extends BouncingAndRollingProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2445d68",
    virtualSlotCount: 54,
    rttiChain: [
      "BowlingBulbProjectile",
      "BouncingAndRollingProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "BowlingBulbDefaultMiniGame",
      "Bowling200",
      "BowlingSplash",
      "BowlingFreeze",
      "BowlingBulbDefault",
      "BowlingBulbDefault2",
      "BowlingBulbDefault3",
      "PlantfoodBowlerDefault",
      "IZSunGenProjectile",
    ],
    referencedClipsAndEvents: ["BowlingBulbProjectileProps"],
  });

  constructor(...args) {
    super(...args);
    this.i32_178 = 0;
    this.i32_17c = 0;
  }

  // vfunc_39 @ 0xdf7c14
  onPostImpact() {
    const rawProps = this.getProjectileProps();
    const isBowlingProps = rawProps && typeof rawProps.isKindOf === "function"
      ? rawProps.isKindOf("BowlingBulbProjectileProps")
      : Boolean(rawProps);
    const props = isBowlingProps ? rawProps : (this.m_props || {});
    this.i32_17c = 0;
    this.i32_178 = Number(props?.InitialZombieHitsBeforeReward ?? props?.i32_288 ?? 0) | 0;
    return Boolean(isBowlingProps);
  }

  // vfunc_49 @ 0xdf7f3c
  onProjectileDestroyed(targetEntity) {
    if (!targetEntity) {
      return this;
    }
    const zombieRt = this.getZombieRtClass();
    const isZombie = typeof targetEntity.isKindOf === "function"
      ? targetEntity.isKindOf(zombieRt || "Zombie")
      : Boolean(targetEntity.isZombie ?? true);
    if (isZombie) {
      const dying = typeof targetEntity.isZombieDyingOrDead === "function"
        ? targetEntity.isZombieDyingOrDead()
        : Boolean(targetEntity.dying || targetEntity.dead || this.isZombieDyingOrDead(targetEntity));
      if (dying) {
        return this._recordBulbKillStrikeAchievement();
      }
    }
    return isZombie ? 1 : 0;
  }

  // vfunc_53 @ 0xdf7cb4
  vfunc_53(targetEntity) {
    const rawProps = this.getProjectileProps();
    const isBowlingProps = rawProps && typeof rawProps.isKindOf === "function"
      ? rawProps.isKindOf("BowlingBulbProjectileProps")
      : Boolean(rawProps);
    const props = isBowlingProps ? rawProps : (this.m_props || {});
    if (!targetEntity) {
      return isBowlingProps ? 1 : 0;
    }
    const zombieRt = this.getZombieRtClass();
    const isZombie = typeof targetEntity.isKindOf === "function"
      ? targetEntity.isKindOf(zombieRt || "Zombie")
      : Boolean(targetEntity.isZombie ?? true);
    if (isZombie) {
      this.i32_178 = ((this.i32_178 | 0) - 1) | 0;
      if (this.i32_178 <= 0) {
        const rewardType = Number(props?.RewardCollectibleType ?? props?.i32_290 ?? 0) | 0;
        const pos = {
          x: Number(this.f32_18 ?? this.x ?? 0.0),
          y: Number(this.f32_1c ?? this.y ?? 0.0),
          z: Number(this.f32_20 ?? this.z ?? 0.0),
        };
        if (rewardType > 0) {
          this._spawnBowlingRewardCollectible(rewardType, pos);
        }
        this.i32_178 = Number(props?.SubsequentZombieHitsBeforeReward ?? props?.i32_28c ?? 0) | 0;
      }
      const dying = typeof targetEntity.isZombieDyingOrDead === "function"
        ? targetEntity.isZombieDyingOrDead()
        : Boolean(targetEntity.dying || targetEntity.dead || this.isZombieDyingOrDead(targetEntity));
      if (dying) {
        return this._recordBulbKillStrikeAchievement();
      }
    }
    return isZombie ? 1 : 0;
  }

  // --- Local C++-Grounded Semantic Helpers ---

  // sub_df7e04 @ 0xdf7e04
  _recordBulbKillStrikeAchievement() {
    this.i32_17c = ((this.i32_17c | 0) + 1) | 0;
    if (this.i32_17c === 10) {
      this.m_tenPinStrikeUnlocked = true;
      const board = this.getActiveBoard();
      if (board && typeof board.reportAchievementProgress === "function") {
        board.reportAchievementProgress("TenPinStrike", 100.0);
      }
    }
    return this.i32_17c;
  }

  // sub_894668 @ 0x894668
  _spawnBowlingRewardCollectible(rewardTypeId, worldPos) {
    const typeCode = rewardTypeId | 0;
    const itemId = COLLECTIBLE_TYPE_IDS[typeCode] || null;
    if (!itemId) {
      return null;
    }
    const clampedY = worldPos.y >= 490.0 ? 489.0 : worldPos.y;
    const board = this.getActiveBoard();
    if (board && typeof board.spawnCollectible === "function") {
      return board.spawnCollectible(itemId, worldPos.x, clampedY, worldPos.z);
    }
    return {
      collectibleId: itemId,
      x: worldPos.x,
      y: clampedY,
      z: worldPos.z,
    };
  }
}

RtClassRegistry.registerOopClass(
  "BowlingBulbProjectile",
  BowlingBulbProjectile,
  "BouncingAndRollingProjectile",
  BowlingBulbProjectile.binaryMetadata
);
export default BowlingBulbProjectile;
