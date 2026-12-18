// BloomingHeartsProjectile.mjs
// Pure ES6 implementation of libPVZ2.so BloomingHeartsProjectile.
// RTTI Inheritance: BloomingHeartsProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x2469828 (53 virtual slots)
// Bound Solstice Entities: BloomingHeartsDefault, BloomingHeartsPlantfoodDefault

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppClampStacks(val, lo, hi) {
  return val < lo ? lo : (val > hi ? hi : val);
}

function cppResolveBloomingProjectileProps(proj, pFieldsOpt) {
  const spec = (proj && proj.projSpecRef) || {};
  const pf = (pFieldsOpt && typeof pFieldsOpt === "object") ? pFieldsOpt : {};
  const maxStacks = Math.max(1, Number(spec.maxStacks ?? pf.MaximumStacks ?? 24));
  const addDmgPerStack = Number(spec.addDmgPerStack ?? pf.AdditionalDamagePerStack ?? 5);
  const stacksToAdd = Math.max(1, Number(spec.stacksToAdd ?? pf.StacksToAdd ?? 1));
  const showsAtFeet = Boolean(spec.impactShowsAtZombieFeet ?? pf.ImpactShowsAtZombieFeet ?? true);
  const diesOnImpact = spec.diesOnImpact !== undefined
    ? Boolean(spec.diesOnImpact)
    : (pf.DiesOnImpact !== undefined ? Boolean(pf.DiesOnImpact) : true);
  const impactOffset = Array.isArray(pf.ImpactOffset) ? pf.ImpactOffset : (Array.isArray(spec.impactOffset) ? spec.impactOffset : null);
  return { maxStacks, addDmgPerStack, stacksToAdd, showsAtFeet, diesOnImpact, impactOffset };
}

function cppSampleImpactOffsets(impactOffset) {
  // sub_c9f158 (0xc9f158): samples ImpactOffset[0] (X) and ImpactOffset[1] (Y) via Mersenne Twister sub_14ceebc (0x14ceebc).
  if (!Array.isArray(impactOffset) || impactOffset.length < 2) {
    return { dx: 0, dy: 0 };
  }
  const rx = impactOffset[0] || {};
  const ry = impactOffset[1] || {};
  const minX = Number(rx.Min ?? 0);
  const maxX = Number(rx.Max ?? minX);
  const minY = Number(ry.Min ?? 0);
  const maxY = Number(ry.Max ?? minY);
  // Sampled via sub_14ceebc in sub_c9f158 (PROJECTILETYPES.json BloomingHeartsPlantfoodDefault ImpactOffset)
  const dx = maxX > minX ? (minX + Math.random() * (maxX - minX)) : minX;
  // Sampled via sub_14ceebc in sub_c9f158 (PROJECTILETYPES.json BloomingHeartsDefault ImpactOffset)
  const dy = maxY > minY ? (minY + Math.random() * (maxY - minY)) : minY;
  return { dx, dy };
}

function cppSelectBloomingImpactClip(currentHitCount, maxStacks) {
  // Per BloomingHeartsProjectile::vfunc_41 (0xf1bd28):
  // - m_currentHitCount <= 0.0f -> "animation_sm"
  // - m_currentHitCount < MaximumStacks (+0x280) -> "animation_med"
  // - m_currentHitCount >= MaximumStacks -> "animation_lrg"
  const hits = Number(currentHitCount || 0);
  if (hits <= 0) {
    return "animation_sm";
  }
  if (hits < Number(maxStacks || 24)) {
    return "animation_med";
  }
  return "animation_lrg";
}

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

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BloomingHeartsProjectile" });
    this.m_currentHitCount = 0;
  }

  // BloomingHeartsProjectile::vfunc_41 @ 0xf1bd28
  onGroundOrTargetImpact(board = null, targetEntity = null, hitX = null, hitY = null, pFields = null) {
    // 0xf1bd28: plays impact sound via Projectile::vfunc_42, resolves ImpactPAM (+416), samples ImpactOffset via sub_c9f158,
    // anchors at target feet when ImpactShowsAtZombieFeet (+0x6b) is set on a hit entity, selects "animation_sm" /
    // "animation_med" / "animation_lrg" against m_currentHitCount (+0x174) and MaximumStacks (+0x280), spawns the
    // Effect_PopAnim splat (sub_1232824), and destroys projectile when DiesOnImpact (+0x69) is true.
    const b = board || this.m_board || null;
    const props = cppResolveBloomingProjectileProps(this, pFields);
    const clip = cppSelectBloomingImpactClip(this.m_currentHitCount, props.maxStacks);
    this._tempImpactClip = clip;

    if (b && typeof b._h4_spawnProjectileImpactSplat === "function") {
      const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
      const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
      const cellW = Number((shared && shared.CELL_W) ?? 98.304);
      const cellH = Number((shared && shared.CELL_H) ?? 116.736);
      const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? 0.815);
      const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
      const bpxY = cellH / 76.0;
      const offs = cppSampleImpactOffsets(props.impactOffset);

      let sx = typeof hitX === "number" ? hitX : Number(this.x || 0);
      let sy = typeof hitY === "number" ? hitY : Number((this.lob ? (this.y - (this.zHeight || 0)) : this.y) || 0);
      if (targetEntity && props.showsAtFeet && typeof targetEntity.x === "number") {
        const visRow = typeof targetEntity.visualRow === "number" ? targetEntity.visualRow : Number(targetEntity.row ?? this.row ?? 0);
        const zFootY = lawnY + (visRow + zombieCellY) * cellH - Number(targetEntity.zHeight || 0);
        sx = targetEntity.x + offs.dx * boardToPx;
        sy = zFootY + offs.dy * bpxY;
      } else {
        sx += offs.dx * boardToPx;
        sy += offs.dy * bpxY;
      }
      b._h4_spawnProjectileImpactSplat(this, sx, sy, targetEntity);
    }
    this._tempImpactClip = "";
    return props.diesOnImpact ? 1 : 0;
  }

  // BloomingHeartsProjectile::vfunc_47 @ 0xf1ba10
  selectHomingTarget(board = null, targetEntity = null, pFields = null, baseDamage = 0, hitY = null) {
    // 0xf1ba10: builds DamageInfo via Projectile::vfunc_50 (0xc9fbc4). On Zombie (sub_c36fe4), reads prior condition 48
    // stack count into m_currentHitCount (+0x174 via sub_c3e44c / sub_c40cb8), clears old condition 48 (sub_c420d0), and
    // applies condition 48 (bloomingheartdebuff) with min(MaximumStacks, m_currentHitCount + StacksToAdd) via sub_c40cc0.
    // On GridItem (sub_8051ec), reads/updates condition 4 stack count via sub_807488 / sub_807264 / sub_806ab4.
    // Adds m_currentHitCount * AdditionalDamagePerStack (+0x284) to damage before invoking target->vfunc_35.
    const b = board || this.m_board || null;
    if (!targetEntity) {
      this.m_currentHitCount = 0;
      return Number(baseDamage || 0);
    }
    const props = cppResolveBloomingProjectileProps(this, pFields);
    const prevStacks = Math.max(0, Number(targetEntity._heartStacks || 0));
    this.m_currentHitCount = prevStacks;
    const nextStacks = cppClampStacks(prevStacks + props.stacksToAdd, 0, props.maxStacks);
    targetEntity._heartStacks = nextStacks;

    const bonusDamage = prevStacks * props.addDmgPerStack;
    const isGridItem = Boolean(
      targetEntity.destructible !== undefined &&
      targetEntity.hypnotized === undefined &&
      (Array.isArray(b && b.gridItems) ? b.gridItems.includes(targetEntity) : true)
    );

    if (isGridItem) {
      targetEntity._gridCondition4Stacks = nextStacks;
      return Number(baseDamage || 0) + bonusDamage;
    }

    if (b) {
      if (bonusDamage > 0 && typeof b._damageZombie === "function") {
        b._damageZombie(targetEntity, bonusDamage, true, [], false, { noFlash: true });
      }
      const bhCond = typeof b._h2_condName === "function" ? b._h2_condName(48) : "bloomingheartdebuff";
      if (bhCond && typeof b._applyZombieCondition === "function") {
        b._applyZombieCondition(targetEntity, bhCond, 999999);
      }
      if (typeof b._getPam === "function") {
        b._getPam("popanim", "POPANIM_EFFECTS_BLOOMING_HEARTS_ZOMBIE_EFFECT");
      }
      if (Array.isArray(b.splats)) {
        const effY = typeof hitY === "number" ? hitY : Number((this.lob ? (this.y - (this.zHeight || 0)) : this.y) || 0);
        b.splats.push({
          pam: "POPANIM_EFFECTS_BLOOMING_HEARTS_ZOMBIE_EFFECT",
          clip: "animation",
          x: targetEntity.x,
          y: effY,
          scale: 0.9,
          elapsed: 0,
          dur: 0.55,
        });
      }
    }
    return Number(baseDamage || 0) + bonusDamage;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { BloomingHeartsProjectile } }]);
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
