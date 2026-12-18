/**
 * PlantPoisonPeashooterPlantFoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPoisonPeashooterPlantFoodProjectile.
 * RTTI Inheritance: PlantPoisonPeashooterPlantFoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2474ac8 (53 virtual slots)
 * Bound Solstice Entities: PoisonPeaPlantfoodDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class PlantPoisonPeashooterPlantFoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2474ac8",
    virtualSlotCount: 53,
    rttiChain: [
      "PlantPoisonPeashooterPlantFoodProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["PoisonPeaPlantfoodDefault"],
    referencedClipsAndEvents: ["poison_tile", "poisonpeashooter", "ANIMATION2"],
  });

  constructor(...args) {
    super(...args);
    this.u8_171 = 0;
    this.f32_178 = 30.0;
    this.f32_17c = 50.0;
    this.f32_180 = 8.0;
    this.f32_184 = 64.0;
    this.f32_188 = 0.25;
    this.f32_18c = 0.0;
    this.f32_190 = 5.0;
  }

  // vfunc_29 @ 0xf719e4
  updateEntity(dt) {
    this._updatePoisonTrailGridTile();
    return super.updateEntity(dt);
  }

  // vfunc_35 @ 0xf70db0
  onTargetImpact(targetEntity) {
    this._applyPlantFoodPoisonAndKnockback(targetEntity);
    return super.onTargetImpact(targetEntity);
  }

  // vfunc_39 @ 0xf7130c
  onPostImpact() {
    this.u8_171 = 1;
    this.m_postImpactHandled = true;
    return this.u8_171;
  }

  // vfunc_41 @ 0x1021124
  onGroundOrTargetImpact() {
    return 1;
  }

  // --- Local C++-Grounded Semantic Helpers ---

  // sub_f716a8 @ 0xf716a8
  _updatePoisonTrailGridTile() {
    const props = typeof this.getProjectileProps === "function" ? (this.getProjectileProps() || {}) : (this.m_props || {});
    const trailOffsetX = Number(props?.TrailGridOffsetX ?? props?.f32_170 ?? 0.0);
    const posX = Number.isFinite(this.f32_18) ? this.f32_18 : (Number(this.x) || 200.0);
    const posY = Number.isFinite(this.f32_1c) ? this.f32_1c : (Number(this.y) || 160.0);
    const col = Math.floor(((posX + trailOffsetX) - 200.0) * 0.015625) | 0;
    const row = Math.floor((posY - 160.0) / 76.0) | 0;
    if (col < 0 || col > 8 || row < 0 || row > 4) {
      return null;
    }
    const board = this.getActiveBoard();
    if (board && typeof board.isPitOfDoomAt === "function" && board.isPitOfDoomAt(col, row)) {
      this.m_expired = true;
      return null;
    }
    const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
    const gridItems = Array.isArray(board?.gridItems) ? board.gridItems : [];
    let existingPoison = null;
    let blockedBySliderOrLava = false;
    for (let i = 0; i < gridItems.length; i++) {
      const gi = gridItems[i];
      if (!gi || (gi.col | 0) !== col || (gi.row | 0) !== row) continue;
      const tName = String(gi.typeName ?? gi.rtClassName ?? "");
      if (tName === "poison_tile" || tName === "PoisonGridItem") {
        existingPoison = gi;
      } else if (tName.includes("slider") || tName.includes("lava") || tName === "GridItemSliderTile" || tName === "GridItemLava") {
        blockedBySliderOrLava = true;
      }
    }
    if (existingPoison) {
      const tileDur = Number(existingPoison.f32_144 ?? this.f32_190 ?? 5.0);
      existingPoison.f32_140 = curTime + tileDur;
      return existingPoison;
    }
    if (blockedBySliderOrLava) {
      return null;
    }
    const tileDur = Number(this.f32_190 ?? 5.0);
    let spawned = null;
    if (board && typeof board.spawnGridItem === "function") {
      spawned = board.spawnGridItem("poison_tile", col, row);
    } else {
      spawned = { rtClassName: "PoisonGridItem", typeName: "poison_tile", col, row };
    }
    if (spawned) {
      spawned.f32_144 = tileDur;
      spawned.f32_140 = curTime + tileDur;
      spawned.i32_24 = Number(this.i32_24 ?? 1) | 0;
      if ((this.u8_171 | 0) === 0) {
        spawned.m_activeClip = "ANIMATION2";
      }
    }
    this.u8_171 = 0;
    return spawned;
  }

  // sub_f70ddc @ 0xf70ddc
  _applyPlantFoodPoisonAndKnockback(targetEntity) {
    if (!targetEntity) return 0;
    const isZombie = typeof targetEntity.isKindOf === "function"
      ? targetEntity.isKindOf("Zombie")
      : Boolean(targetEntity.isZombie ?? true);
    if (!isZombie) return 0;
    if (typeof targetEntity.removeZombieCondition === "function") {
      targetEntity.removeZombieCondition(52);
      targetEntity.removeZombieCondition(45);
    }
    const poisonDuration = Number(this.f32_180 ?? 8.0);
    const poisonDps = Number(this.f32_178 ?? 30.0);
    const armorVulnPct = Number(this.f32_17c ?? 50.0);
    const armorMultiplier = 1.0 - armorVulnPct / 100.0;
    const tags = ["poisonpeashooter"];
    if (typeof targetEntity.applyZombieCondition === "function") {
      targetEntity.applyZombieCondition(45, this, poisonDuration, poisonDps, tags);
      targetEntity.applyZombieCondition(52, this, poisonDuration, armorMultiplier, tags);
    }
    const knockbackDist = Number(this.f32_184 ?? 64.0);
    if (knockbackDist > 0.0 && !targetEntity.isBoss && !targetEntity.isZombossMech) {
      const nextX = Math.min(920.0, Number(targetEntity.f32_18 ?? targetEntity.x ?? 0.0) + knockbackDist);
      if (typeof targetEntity.setPosition === "function") {
        targetEntity.setPosition(nextX, targetEntity.f32_1c ?? targetEntity.y ?? 0.0, targetEntity.f32_20 ?? 0.0);
      } else {
        targetEntity.x = nextX;
      }
    }
    return 1;
  }
}

RtClassRegistry.registerOopClass(
  "PlantPoisonPeashooterPlantFoodProjectile",
  PlantPoisonPeashooterPlantFoodProjectile,
  "Projectile",
  PlantPoisonPeashooterPlantFoodProjectile.binaryMetadata
);
export default PlantPoisonPeashooterPlantFoodProjectile;
