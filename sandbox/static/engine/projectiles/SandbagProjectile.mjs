/**
 * SandbagProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SandbagProjectile.
 * RTTI Inheritance: SandbagProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x239e3d8 (53 virtual slots)
 * Bound Solstice Entities: LostCitySandbagProjectile, MagnifyingGrassNAE13, InstantTrapTriggerProj
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class SandbagProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239e3d8",
    virtualSlotCount: 53,
    rttiChain: ["SandbagProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["LostCitySandbagProjectile", "MagnifyingGrassNAE13", "InstantTrapTriggerProj"],
    referencedClipsAndEvents: ["SandbagProjectileProps"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_35 @ 0x7eac20
  onTargetImpact() {
    return false;
  }

  // vfunc_36 @ 0x7eac28
  onFlightComplete(board = null) {
    const rawProps = this.getProjectileProps(board || this.m_board || null) || {};
    const propsClassName = "SandbagProjectileProps";
    const sandbagProps = (typeof rawProps.isKindOf === "function" && !rawProps.isKindOf(propsClassName))
      ? rawProps
      : rawProps;
    const instigator = this.getInstigatorEntity();
    const radiusCols = Math.max(0, Number(sandbagProps.GridRadiusX ?? sandbagProps.TileRadiusX ?? 0) | 0);
    const radiusRows = Math.max(0, Number(sandbagProps.GridRadiusY ?? sandbagProps.TileRadiusY ?? 0) | 0);
    const centerCol = Math.floor((Number(this.f32_18 ?? this.posX ?? 200.0) - 200.0) * 0.015625);
    const centerRow = Math.floor((Number(this.f32_1c ?? this.posY ?? 160.0) - 160.0) / 76.0);
    const footprint = {
      startCol: centerCol - radiusCols,
      startRow: centerRow - radiusRows,
      colSpan: (radiusCols * 2) + 1,
      rowSpan: (radiusRows * 2) + 1,
    };
    const crushDamageInfo = {
      instigator,
      projectile: this,
      amount: Number(this.i32_ec ?? this.dmg ?? sandbagProps.ImpactDamage ?? 1800),
      flags: Number(this.ptr_f8 ?? 0),
    };
    const hitEntities = this.queryEntitiesInLandingFootprint(board, 38, footprint);
    for (let i = 0; i < hitEntities.length; i++) {
      const entity = hitEntities[i];
      if (!entity) continue;
      const isTriggerTile = typeof entity.isKindOf === "function"
        ? entity.isKindOf("GridItemTriggerTile")
        : Boolean(entity.isTriggerTile);
      if (isTriggerTile) {
        const canTrigger = typeof entity.canTriggerTile === "function" ? entity.canTriggerTile() : true;
        if (canTrigger && typeof entity.activateTriggerTile === "function") {
          entity.activateTriggerTile(this);
        }
        continue;
      }
      const isGridItem = typeof entity.isKindOf === "function"
        ? entity.isKindOf("GridItem")
        : Boolean(entity.gridClass);
      if (isGridItem) {
        const currentInstigator = this.getInstigatorEntity();
        const isDestroyable = typeof entity.isDestroyableObstacle === "function"
          ? entity.isDestroyableObstacle(currentInstigator)
          : Boolean(entity.destroyable);
        if (isDestroyable && typeof entity.onSecondaryImpactOrFlightEnd === "function") {
          entity.onSecondaryImpactOrFlightEnd(crushDamageInfo);
        }
        continue;
      }
      const isZombossMech = typeof entity.isKindOf === "function"
        ? entity.isKindOf("ZombieZombossMech")
        : Boolean(entity.isZomboss);
      if (isZombossMech) {
        continue;
      }
      if (typeof entity.onSecondaryImpactOrFlightEnd === "function") {
        entity.onSecondaryImpactOrFlightEnd(crushDamageInfo);
      } else if (typeof entity.applyDamage === "function") {
        entity.applyDamage(crushDamageInfo, board || this.m_board || null);
      }
    }
    return Number(super.onFlightComplete(board)) & 1;
  }

  // vfunc_43 @ 0x7eabf8
  getProjectileRenderLayer() {
    return this.computeRowLayerRenderOrder(406990, 4, 100);
  }

  // sub_86f180 @ 0x86f180
  queryEntitiesInLandingFootprint(board = null, entityMask = 38, footprint = null) {
    const activeBoard = this.getActiveBoard(board || this.m_board || null);
    if (!activeBoard || !footprint) return [];
    const minCol = footprint.startCol;
    const maxCol = footprint.startCol + footprint.colSpan - 1;
    const minRow = footprint.startRow;
    const maxRow = footprint.startRow + footprint.rowSpan - 1;
    const matched = [];
    if ((entityMask & 32) !== 0 && Array.isArray(activeBoard.gridItems)) {
      for (let i = 0; i < activeBoard.gridItems.length; i++) {
        const gi = activeBoard.gridItems[i];
        if (!gi) continue;
        if (gi.col >= minCol && gi.col <= maxCol && gi.row >= minRow && gi.row <= maxRow) {
          matched.push(gi);
        }
      }
    }
    if ((entityMask & 4) !== 0 && Array.isArray(activeBoard.plants)) {
      for (let i = 0; i < activeBoard.plants.length; i++) {
        const pl = activeBoard.plants[i];
        if (!pl || pl.hp <= 0) continue;
        if (pl.col >= minCol && pl.col <= maxCol && pl.row >= minRow && pl.row <= maxRow) {
          matched.push(pl);
        }
      }
    }
    if ((entityMask & 2) !== 0 && Array.isArray(activeBoard.zombies)) {
      for (let i = 0; i < activeBoard.zombies.length; i++) {
        const zb = activeBoard.zombies[i];
        if (!zb || zb.hp <= 0) continue;
        const coords = typeof zb.getGridCoords === "function" ? zb.getGridCoords(activeBoard) : { col: zb.col ?? -1, row: zb.row ?? -1 };
        if (coords.col >= minCol && coords.col <= maxCol && coords.row >= minRow && coords.row <= maxRow) {
          matched.push(zb);
        }
      }
    }
    return matched;
  }
}

RtClassRegistry.registerOopClass("SandbagProjectile", SandbagProjectile, "Projectile", SandbagProjectile.binaryMetadata);
export default SandbagProjectile;
