// BowlingBulbProjectile.mjs
// Pure ES6 implementation of libPVZ2.so BowlingBulbProjectile.
// RTTI Inheritance: BowlingBulbProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x2445d68 (54 virtual slots)
// Bound Solstice Entities: BowlingBulbDefaultMiniGame, Bowling200, BowlingSplash, BowlingFreeze, BowlingBulbDefault, BowlingBulbDefault2, BowlingBulbDefault3, PlantfoodBowlerDefault, IZSunGenProjectile

import { installCppCores } from "../core/CppCores.mjs";
import { BouncingAndRollingProjectile } from "./BouncingAndRollingProjectile.mjs";
import { dropLoot, projectileBoardPoint } from "../collectables/LawnCoins.mjs";

function cppIsZombieTarget(entity) {
  if (!entity || typeof entity !== "object") return false;
  if (typeof entity.isKindOf === "function" && entity.isKindOf("Zombie")) return true;
  return Array.isArray(entity.classChain) && entity.classChain.includes("Zombie");
}

function cppIsZombieDeadOrDying(z) {
  // sub_c3e204 (0xc3e204): checks Zombie dying / dead state
  return Boolean(z && (Number(z.hp ?? 0) <= 0 || z.bleedingOut || z.mowedDown || z.isDead || z.isDying));
}

function cppRecordBulbKillStreak(self) {
  // sub_df7e04 (0xdf7e04): increments m_zombiesKilledCount (i32_17c); when (i32_17c + 1) == 10, reports achievement progress 100.0f via sub_8a8538
  self.m_zombiesKilledCount = Math.trunc(Number(self.m_zombiesKilledCount || 0)) + 1;
  if (self.m_zombiesKilledCount + 1 === 10) {
    self._bullyForYouAchievementReported = true;
  }
  return self.m_zombiesKilledCount;
}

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

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BowlingBulbProjectile" });
    this.m_hitsUntilAward = 1;
    this.m_hitsUntilRepeatAward = 1;
    this.m_lootAwardOnHits = "";
    this.m_zombiesKilledCount = 0;
    this._bbProjInited = false;
  }

  // BowlingBulbProjectile::vfunc_39 @ 0xdf7c14
  onPostImpact(projFields = null) {
    // 0xdf7c14: clears m_zombiesKilledCount (i32_17c = 0) and loads HitsUntilFirstAward (+0x288) into i32_178
    const fields = (projFields && typeof projFields === "object") ? projFields : {};
    this.m_zombiesKilledCount = 0;
    this.m_hitsUntilAward = Math.trunc(Number(fields.HitsUntilFirstAward ?? 1));
    this.m_hitsUntilRepeatAward = Math.max(1, Math.trunc(Number(fields.HitsUntilRepeatAward ?? 1)));
    this.m_lootAwardOnHits = String(fields.LootAwardOnHits || "");
    this._bbProjInited = true;
    return this.m_hitsUntilAward;
  }

  // BowlingBulbProjectile::vfunc_49 @ 0xdf7f3c
  onProjectileDestroyed(targetEntity = null, _board = null) {
    // 0xdf7f3c: if damaged target is a Zombie and sub_c3e204(target) is true, increments kill counter via sub_df7e04
    if (cppIsZombieTarget(targetEntity) && cppIsZombieDeadOrDying(targetEntity)) {
      return cppRecordBulbKillStreak(this);
    }
    return 0;
  }

  // BowlingBulbProjectile::vfunc_53 @ 0xdf7cb4
  applyBounceProjectileProps(targetEntity = null, board = null, projFields = null, zFootGroundY = 0) {
    // 0xdf7cb4: on bouncing off a Zombie, decrements i32_178 (HitsUntilFirstAward); when <= 0 spawns LootAwardOnHits (+0x290)
    // via sub_894668 and resets i32_178 = HitsUntilRepeatAward (+0x28c), then checks sub_c3e204 -> sub_df7e04.
    if (!this._bbProjInited) {
      this.onPostImpact(projFields);
    }
    if (!cppIsZombieTarget(targetEntity)) {
      return 0;
    }
    this.m_hitsUntilAward = Math.trunc(Number(this.m_hitsUntilAward ?? 1)) - 1;
    if (this.m_hitsUntilAward <= 0) {
      const lootType = String(this.m_lootAwardOnHits || (projFields && projFields.LootAwardOnHits) || "");
      if (lootType && board) {
        // sub_894668 at the projectile's own position
        dropLoot(board, lootType, projectileBoardPoint(board, this, zFootGroundY));
      }
      const repeatHits = Math.max(
        1,
        Math.trunc(Number(this.m_hitsUntilRepeatAward ?? (projFields && projFields.HitsUntilRepeatAward) ?? 1))
      );
      this.m_hitsUntilAward = repeatHits;
    }
    if (cppIsZombieDeadOrDying(targetEntity)) {
      return cppRecordBulbKillStreak(this);
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { BowlingBulbProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
