/**
 * BloomingHeartsProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BloomingHeartsProjectile.
 * RTTI Inheritance: BloomingHeartsProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2469828 (53 virtual slots)
 * Bound Solstice Entities: BloomingHeartsDefault, BloomingHeartsPlantfoodDefault
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

const INFINITE_CONDITION_DURATION = 3.4028235e38;

export class BloomingHeartsProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2469828",
    virtualSlotCount: 53,
    rttiChain: [
      "BloomingHeartsProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["BloomingHeartsDefault", "BloomingHeartsPlantfoodDefault"],
    referencedClipsAndEvents: ["animation_med", "animation_sm", "animation_lrg"],
  });

  constructor(...args) {
    super(...args);
    this.f32_174 = 0.0; // +0x174 current target infatuation stack count
  }

  // sub_ac46dc @ 0xac46dc
  positionImpactEffectWorldOrigin(effectEntity, worldX, worldY, renderOrder = -1) {
    if (!effectEntity) return null;
    const resolvedOrder =
      Number(renderOrder) === -1 ? Number(this.getBaseRenderOrder?.() ?? 412000) : Number(renderOrder);
    effectEntity.x = Number(worldX ?? 0);
    effectEntity.y = Number(worldY ?? 0);
    effectEntity.renderOrder = resolvedOrder;
    if (typeof effectEntity.updateKinematics === "function") {
      effectEntity.updateKinematics();
    }
    return effectEntity;
  }

  // sub_c9f158 @ 0xc9f158
  sampleImpactJitterOffset(props) {
    const offsetBounds = props?.ImpactOffset ?? null;
    const minX = Number(offsetBounds?.MinX ?? offsetBounds?.[0] ?? 0.0);
    const maxX = Number(offsetBounds?.MaxX ?? offsetBounds?.[1] ?? minX);
    const minY = Number(offsetBounds?.MinY ?? offsetBounds?.[2] ?? 0.0);
    const maxY = Number(offsetBounds?.MaxY ?? offsetBounds?.[3] ?? minY);
    const rng = this.getMt19937RngState?.();
    // MT19937 uniform [Min..Max]
    const rx = rng && typeof rng.nextFloat01 === "function" ? rng.nextFloat01() : Math.random();
    // MT19937 uniform [Min..Max]
    const ry = rng && typeof rng.nextFloat01 === "function" ? rng.nextFloat01() : Math.random();
    return {
      dx: minX + (maxX - minX) * rx,
      dy: minY + (maxY - minY) * ry,
    };
  }

  // sub_8077dc @ 0x8077dc
  getGridItemConditionTracker(gridItem) {
    if (!gridItem) return null;
    if (!gridItem.m_gridConditionTracker) {
      gridItem.m_gridConditionTracker = { flags: {}, values: {} };
    }
    return gridItem.m_gridConditionTracker;
  }

  // sub_807488 @ 0x807488
  hasGridItemConditionFlag(gridItem, conditionId) {
    const tracker = this.getGridItemConditionTracker(gridItem);
    if (!tracker) return false;
    return Boolean(tracker.flags?.[conditionId]);
  }

  // sub_807264 @ 0x807264
  removeGridItemCondition(gridItem, conditionId) {
    const tracker = this.getGridItemConditionTracker(gridItem);
    if (!tracker) return false;
    tracker.flags[conditionId] = false;
    tracker.values[conditionId] = 0.0;
    return true;
  }

  // sub_806ab4 @ 0x806ab4
  applyGridItemCondition(gridItem, conditionId, durationSec, stackMagnitude) {
    const tracker = this.getGridItemConditionTracker(gridItem);
    if (!tracker || Number(durationSec) <= 0.0) return false;
    tracker.flags[conditionId] = true;
    tracker.values[conditionId] = Number(stackMagnitude ?? 0.0);
    tracker.expiry = Number(durationSec);
    return true;
  }

  // vfunc_41 @ 0xf1bd28
  onGroundOrTargetImpact(targetEntity = null, board = null) {
    if (typeof this.applyAreaSplashDamage === "function") {
      this.applyAreaSplashDamage(targetEntity);
    }
    const props = this.getProjectileProps() || {};
    const impactPamName = props.ImpactPAM ?? props.impactPam ?? "";
    const pamHandle = this.playEffectPopAnimClip(impactPamName);
    const resolvedPam = this.resolveWeakPtr ? this.resolveWeakPtr(pamHandle) : pamHandle;

    if (resolvedPam || impactPamName) {
      const jitter = this.sampleImpactJitterOffset(props);
      const centerOnTarget = Boolean(targetEntity && (props.ImpactShowsAtZombieFeet ?? props.u8_6b));
      const baseX = centerOnTarget
        ? Number(targetEntity.f32_18 ?? targetEntity.x ?? 0) + jitter.dx
        : Number(this.f32_18 ?? this.x ?? 0) + jitter.dx;
      const baseY = centerOnTarget
        ? Number(targetEntity.f32_1c ?? targetEntity.y ?? 0) - Number(targetEntity.f32_20 ?? targetEntity.z ?? 0)
        : Number(this.f32_1c ?? this.y ?? 0) - Number(this.f32_20 ?? this.z ?? 0);

      const activeBoard = this.getActiveBoard(board);
      const fxProto = this.spawnEffectPopAnim(impactPamName);
      const fxEntity = this.resolveEffectWorldPosition(activeBoard, fxProto);
      this.bindEffectPopAnimDefinition(fxEntity, resolvedPam, 0);
      this.centerEffectPopAnimOrigin(fxEntity, 1);
      const order = Number(this.getBaseRenderOrder?.() ?? 412000) + 1;
      this.positionImpactEffectWorldOrigin(fxEntity, baseX, baseY + jitter.dy, order);

      const maxStacks = Number(props.MaxInfatuationStacks ?? props.MaxStacks ?? 5.0);
      const curStacks = Number(this.f32_174 ?? 0.0);
      let impactClip = "animation_sm";
      if (curStacks > 0.0) {
        impactClip = curStacks >= maxStacks ? "animation_lrg" : "animation_med";
      }
      this.configureEffectPopAnimLayer(fxEntity, impactClip, 0);
    }

    const dieOnImpact = props.DieOnImpact !== undefined ? Boolean(props.DieOnImpact) : true;
    if (dieOnImpact) {
      this.releaseEffectHandle();
      return 1;
    }
    return 0;
  }

  // vfunc_47 @ 0xf1ba10
  selectHomingTarget(targetEntity = null) {
    const props = this.getProjectileProps() || {};
    if (!targetEntity) return 0;

    const zombieClass = this.getZombieRtClass?.() ?? "Zombie";
    const isZombie = Boolean(targetEntity.isKindOf?.(zombieClass) || targetEntity.isZombie);
    const isGridItem = Boolean(targetEntity.isKindOf?.("GridItem") || targetEntity.isGridItem);

    const canDealDirectDamage = this.u8_50 !== undefined ? Boolean(this.u8_50) : true;
    if (!canDealDirectDamage) {
      return 0;
    }

    const damageInfo = {
      instigator: this.getInstigatorEntity(),
      amount: Number(this.i32_ec ?? this.dmg ?? props.BaseDamage ?? 40),
      flags: Number(this.ptr_f8 ?? 0),
    };
    if (typeof this.spawnImpactSplashEffects === "function") {
      this.spawnImpactSplashEffects(damageInfo);
    }

    const maxStacks = Number(props.MaxInfatuationStacks ?? props.MaxStacks ?? 5.0);
    const stackIncrement = Number(props.InfatuationStackIncrement ?? 1.0);
    const damagePerStack = Number(props.DamagePerInfatuationStack ?? props.BonusDamagePerStack ?? 10.0);

    if (isZombie) {
      const hasInfatuation =
        typeof targetEntity.hasZombieConditionFlag === "function"
          ? targetEntity.hasZombieConditionFlag(48)
          : Boolean(this.hasZombieConditionFlag?.(targetEntity, 48));
      if (hasInfatuation) {
        const tracker =
          typeof targetEntity.getZombieConditionTracker === "function"
            ? targetEntity.getZombieConditionTracker()
            : this.getZombieConditionTracker?.(targetEntity);
        this.f32_174 = Number(tracker?.infatuationStacks ?? targetEntity._infatuationStacks ?? 0.0);
        if (typeof targetEntity.removeZombieCondition === "function") {
          targetEntity.removeZombieCondition(48);
        } else {
          this.removeZombieCondition?.(targetEntity, 48);
        }
      } else {
        this.f32_174 = 0.0;
      }

      const nextStacks = Math.min(maxStacks, Number(this.f32_174 ?? 0.0) + stackIncrement);
      targetEntity._infatuationStacks = nextStacks;
      const instigator = this.getInstigatorEntity();
      if (typeof targetEntity.applyZombieCondition === "function") {
        targetEntity.applyZombieCondition(48, instigator, INFINITE_CONDITION_DURATION, nextStacks);
      } else {
        this.applyZombieCondition?.(targetEntity, 48, instigator, INFINITE_CONDITION_DURATION, nextStacks);
      }
    }

    if (isGridItem) {
      if (this.hasGridItemConditionFlag(targetEntity, 4)) {
        const tracker = this.getGridItemConditionTracker(targetEntity);
        this.f32_174 = Number(tracker?.values?.[4] ?? 0.0);
        this.removeGridItemCondition(targetEntity, 4);
      } else {
        this.f32_174 = 0.0;
      }
      const nextGridStacks = Math.min(maxStacks, Number(this.f32_174 ?? 0.0) + stackIncrement);
      this.applyGridItemCondition(targetEntity, 4, INFINITE_CONDITION_DURATION, nextGridStacks);
    }

    damageInfo.amount += Number(this.f32_174 ?? 0.0) * damagePerStack;
    if (typeof targetEntity.takeDamage === "function") {
      targetEntity.takeDamage(damageInfo);
    }
    getApkShared();
    return damageInfo.amount;
  }
}

RtClassRegistry.registerOopClass(
  "BloomingHeartsProjectile",
  BloomingHeartsProjectile,
  "Projectile",
  BloomingHeartsProjectile.binaryMetadata
);
export default BloomingHeartsProjectile;
