/**
 * HunterSnowballProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so HunterSnowballProjectile.
 * RTTI Inheritance: HunterSnowballProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402498 (53 virtual slots)
 * Bound Solstice Entities: HunterSnowballDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class HunterSnowballProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402498",
    virtualSlotCount: 53,
    rttiChain: ["HunterSnowballProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["HunterSnowballDefault"],
    referencedClipsAndEvents: ["planttarget_iceblock"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_35 @ 0xb8d1c4
  onTargetImpact(target = null) {
    if (target) {
      const isGridItem = typeof target.isKindOf === "function"
        ? target.isKindOf("GridItem")
        : Boolean(target.rtClassName === "GridItem" || target.typeName);
      if (isGridItem) {
        const iceblockType = this.lookupGridItemTypeRecord("planttarget_iceblock");
        const targetType = target.gridItemType || target.typeName || null;
        if (this.areWeakPtrsEqual(targetType, iceblockType) || target.typeName === "planttarget_iceblock") {
          const heal = Number(this.healAmount ?? 50);
          if (typeof target.hp === "number") {
            const cap = Number(target.maxHp ?? target.hp + heal);
            target.hp = Math.min(cap, target.hp + heal);
          }
          this.playSnowballImpactAudio();
          return true;
        }
      }
    }
    if (typeof super.onTargetImpact === "function") {
      return super.onTargetImpact(target);
    }
    return false;
  }

  // sub_5d08ec @ 0x5d08ec
  lookupGridItemTypeRecord(typeName) {
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    if (board && board.gridItemPropsMap instanceof Map && board.gridItemPropsMap.has(typeName)) {
      return board.gridItemPropsMap.get(typeName);
    }
    return String(typeName);
  }

  // sub_c9f570 @ 0xc9f570
  playSnowballImpactAudio() {
    const props = (typeof this.getProjectileProps === "function" ? this.getProjectileProps() : this.m_props) || {};
    if (props.ImpactSoundEvent && typeof this.playSoundEvent === "function") {
      this.playSoundEvent(props.ImpactSoundEvent);
    }
    return true;
  }

  vfunc_35_OnImpact(board, prRow) {
    const { LAWN_X, CELL_W, clamp } = getApkShared();
    const hitIce = board.gridItems.find((g) => {
      if (!g || g.row !== prRow) return false;
      const gm = board._h4_getGridMeta(g);
      if (!gm || (!gm.isFreezeEncase && !gm.isZombieCondTarget)) return false;
      return Math.abs((g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) - this.x) < 34;
    });
    if (hitIce) {
      const healed = hitIce.hp + (this.healAmount || 50);
      hitIce.hp = clamp(healed, 0, hitIce.maxHp);
      board._h4_spawnProjectileImpactSplat(this, this.x, this.y, null);
      return true;
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("HunterSnowballProjectile", HunterSnowballProjectile, "Projectile", HunterSnowballProjectile.binaryMetadata);
export default HunterSnowballProjectile;
