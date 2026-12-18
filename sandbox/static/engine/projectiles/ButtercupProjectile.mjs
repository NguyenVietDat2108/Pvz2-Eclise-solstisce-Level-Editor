/**
 * ButtercupProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ButtercupProjectile.
 * RTTI Inheritance: ButtercupProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2486788 (53 virtual slots)
 * Bound Solstice Entities: ButtercupDefaultProjectile, ButtercupPFProjectile
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class ButtercupProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486788",
    virtualSlotCount: 53,
    rttiChain: [
      "ButtercupProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["ButtercupDefaultProjectile", "ButtercupPFProjectile"],
    referencedClipsAndEvents: ["ButtercupProjectileProps", "GridItemButter", "buttercup"],
  });

  constructor(...args) {
    super(...args);
    this.f32_ec = 15.0;
    this.f32_174 = 0.0;
    this.f32_178 = 0.0;
    this.f32_180 = 6.0;
    this.f32_184 = 8.0;
    this.m_targetZombieRef = null;
    this.m_onFlightCompleteCallback = null;
  }

  // vfunc_36 @ 0x1006ac8
  onFlightComplete() {
    const targetX = Number.isFinite(this.f32_174) ? this.f32_174 : Number(this.x ?? 200.0);
    const targetY = Number.isFinite(this.f32_178) ? this.f32_178 : Number(this.y ?? 160.0);
    const gridPos = this._worldToBoundedLawnCoords(targetX, targetY);
    if (gridPos.col !== -1 && gridPos.row !== -1) {
      const board = this.getActiveBoard();
      const sliderTile = this._findSliderTileAtGrid(gridPos.col, gridPos.row, board);
      const isWater = this._hasWaterRegionAtGrid(board, gridPos.col, gridPos.row);
      let handledByTile = false;
      if (!sliderTile && !isWater) {
        const existingButter = this._findExistingButterTileAtGrid(gridPos.col, gridPos.row, board);
        if (existingButter) {
          this._refreshExistingButterTile(
            existingButter,
            this.m_targetZombieRef,
            this.f32_180,
            this.f32_ec,
            this.f32_184
          );
          handledByTile = true;
        } else {
          const rawProps = this.getProjectileProps();
          const props = rawProps && typeof rawProps.isKindOf === "function" && rawProps.isKindOf("ButtercupProjectileProps")
            ? rawProps
            : (rawProps || this.m_props || {});
          const gridTypeName = String(props?.ButterGridItemType ?? "butter_puddle");
          const spawnedTile = this._spawnButterGridItemAtCell(board, gridTypeName, gridPos.col, gridPos.row);
          if (spawnedTile) {
            spawnedTile.i32_24 = Number(this.i32_24 ?? 1) | 0;
            const isButterItem = typeof spawnedTile.isKindOf === "function"
              ? spawnedTile.isKindOf("GridItemButter")
              : (spawnedTile.rtClassName === "GridItemButter");
            if (isButterItem) {
              spawnedTile.f32_148 = this._resolveEffectiveDamageAmount();
              spawnedTile.m_damageFlags = this.ptr_f8 ?? 0;
              this._initializeNewButterTile(
                spawnedTile,
                this.m_targetZombieRef,
                this.f32_180,
                this.f32_ec,
                this.f32_184
              );
              handledByTile = true;
            }
          }
        }
      }
      if (!handledByTile) {
        const resolvedTarget = this.resolveWeakPtr(this.m_targetZombieRef);
        if (this._canDirectlyButterTargetZombie(resolvedTarget)) {
          const plantEntry = this.lookupStringMapEntry(board?.m_plantTypeDirectory, "buttercup");
          const sourceTags = this._copyPlantDamageTagList(plantEntry?.damageTags || ["buttercup"]);
          const instigator = this.getInstigatorEntity();
          const clonedTags = this._cloneStringVector(sourceTags);
          const dmgVal = this._resolveEffectiveDamageAmount();
          const dmgPayload = {
            amount: dmgVal,
            instigator,
            tags: clonedTags,
            conditions: [],
          };
          this._appendDamageConditionEntry(dmgPayload.conditions, 3, Number(this.f32_184 ?? 8.0), 0.0);
          if (typeof resolvedTarget.applyDamage === "function") {
            resolvedTarget.applyDamage(dmgPayload);
          } else if (typeof resolvedTarget.applyZombieCondition === "function") {
            resolvedTarget.applyZombieCondition(3, instigator, Number(this.f32_184 ?? 8.0), 0.0);
          }
        }
      }
      const instigator = this.getInstigatorEntity();
      if (instigator) {
        const isPlant = typeof instigator.isKindOf === "function"
          ? instigator.isKindOf("Plant")
          : true;
        if (isPlant && !instigator.u8_c3 && this.resolveWeakPtr(instigator)) {
          if (typeof this.m_onFlightCompleteCallback === "function") {
            this.m_onFlightCompleteCallback(this);
          }
        }
      }
    }
    return Boolean(super.onFlightComplete());
  }

  // --- Local C++-Grounded Semantic Helpers ---

  // sub_9b1718 @ 0x9b1718
  _worldToBoundedLawnCoords(worldX, worldY) {
    const col = Math.floor((worldX - 200.0) * 0.015625) | 0;
    const row = Math.floor((worldY - 160.0) / 76.0) | 0;
    if (col < 0 || col > 8 || row < 0 || row > 4) {
      return { col: -1, row: -1 };
    }
    return { col, row };
  }

  // sub_ee6cb8 @ 0xee6cb8
  _findSliderTileAtGrid(col, row, board) {
    const items = Array.isArray(board?.gridItems) ? board.gridItems : [];
    for (let i = 0; i < items.length; i++) {
      const gi = items[i];
      if (!gi) continue;
      if ((gi.col | 0) === col && (gi.row | 0) === row) {
        const isSlider = typeof gi.isKindOf === "function"
          ? gi.isKindOf("GridItemSliderTile")
          : String(gi.typeName ?? "").includes("slider");
        if (isSlider) return gi;
      }
    }
    return null;
  }

  // sub_aa3074 @ 0xaa3074
  _hasWaterRegionAtGrid(board, col, row) {
    const worldX = (col << 6) + 232.0;
    const worldY = row * 76.0 + 222.0;
    if (board && typeof board.isWaterAtWorldPos === "function") {
      return Boolean(board.isWaterAtWorldPos(worldX, worldY));
    }
    return false;
  }

  // sub_eed800 @ 0xeed800
  _findExistingButterTileAtGrid(col, row, board) {
    const items = Array.isArray(board?.gridItems) ? board.gridItems : [];
    for (let i = 0; i < items.length; i++) {
      const gi = items[i];
      if (!gi) continue;
      if ((gi.col | 0) === col && (gi.row | 0) === row) {
        const isButter = typeof gi.isKindOf === "function"
          ? gi.isKindOf("GridItemButter")
          : (gi.rtClassName === "GridItemButter");
        if (isButter) return gi;
      }
    }
    return null;
  }

  // sub_100733c @ 0x100733c
  _refreshExistingButterTile(butterTile, targetRef, lifetime, damage, butterDur) {
    const board = this.getActiveBoard();
    butterTile.f32_150 = Number(lifetime ?? 6.0);
    butterTile.f32_14c = Number(damage ?? 15.0);
    butterTile.f32_154 = Number(butterDur ?? 8.0);
    butterTile.m_targetRef = targetRef;
    butterTile.f32_140 = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
    butterTile.i32_144 = 2;
    return butterTile;
  }

  // sub_1007400 @ 0x1007400
  _initializeNewButterTile(butterTile, targetRef, lifetime, damage, butterDur) {
    const board = this.getActiveBoard();
    butterTile.f32_150 = Number(lifetime ?? 6.0);
    butterTile.f32_14c = Number(damage ?? 15.0);
    butterTile.f32_154 = Number(butterDur ?? 8.0);
    butterTile.m_targetRef = targetRef;
    butterTile.f32_140 = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
    butterTile.i32_144 = 1;
    return butterTile;
  }

  // sub_aa230c @ 0xaa230c
  _spawnButterGridItemAtCell(board, gridTypeName, col, row) {
    if (board && typeof board.spawnGridItem === "function") {
      return board.spawnGridItem(gridTypeName, col, row);
    }
    return {
      rtClassName: "GridItemButter",
      typeName: gridTypeName,
      col,
      row,
      i32_24: 1,
    };
  }

  // sub_1006a00 @ 0x1006a00
  _canDirectlyButterTargetZombie(zombie) {
    if (!zombie) return false;
    const selfTeam = Number(this.i32_24 ?? 1) | 0;
    const zTeam = Number(zombie.i32_24 ?? 2) | 0;
    const opposes = ((selfTeam & 2) !== 0 && (zTeam & 1) !== 0) || ((selfTeam & 1) !== 0 && (zTeam & 2) !== 0);
    if (!opposes) return false;
    if (zombie.dying || zombie.dead || ((Number(zombie.u8_173 ?? 0) & 2) !== 0)) {
      return false;
    }
    const isZomboss = typeof zombie.isKindOf === "function"
      ? zombie.isKindOf("ZombieZombossMech")
      : Boolean(zombie.isZombossMech);
    return !isZomboss;
  }

  // sub_644574 @ 0x644574
  _copyPlantDamageTagList(tagList) {
    return Array.isArray(tagList) ? tagList.slice() : [];
  }

  // sub_603560 @ 0x603560
  _cloneStringVector(vec) {
    return Array.isArray(vec) ? vec.map((s) => String(s)) : [];
  }

  // sub_ca32cc @ 0xca32cc
  _resolveEffectiveDamageAmount() {
    const baseDmg = Number(this.f32_ec ?? this.damage ?? 15.0);
    if (Number(this.f32_168 ?? 0.0) <= -1.0) {
      const inst = this.getInstigatorEntity();
      if (inst && typeof inst.vfunc_47 === "function") {
        return Number(inst.vfunc_47()) || baseDmg;
      }
    }
    return baseDmg;
  }

  // sub_764498 @ 0x764498
  _appendDamageConditionEntry(conditionList, conditionId, duration, param) {
    if (Array.isArray(conditionList)) {
      conditionList.push({ condition: conditionId | 0, duration: Number(duration), param: Number(param) });
    }
    return conditionList;
  }
}

RtClassRegistry.registerOopClass(
  "ButtercupProjectile",
  ButtercupProjectile,
  "Projectile",
  ButtercupProjectile.binaryMetadata
);
export default ButtercupProjectile;
