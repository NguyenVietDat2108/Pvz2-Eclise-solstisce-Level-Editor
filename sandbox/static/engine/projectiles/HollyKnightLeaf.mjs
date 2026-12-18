/**
 * HollyKnightLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HollyKnightLeaf.
 * RTTI Inheritance: HollyKnightLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2440958 (53 virtual slots)
 * Bound Solstice Entities: HollyKnightDefault, HollyKnightPlantfood
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class HollyKnightLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440958",
    virtualSlotCount: 53,
    rttiChain: [
      "HollyKnightLeaf",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["HollyKnightDefault", "HollyKnightPlantfood"],
    referencedClipsAndEvents: ["HollyKnightLeafProps", "HollyBarrierLeaf"],
  });

  constructor(...args) {
    super(...args);
    if (this.f32_174 === undefined) this.f32_174 = 96.0;
    if (this.f32_178 === undefined) this.f32_178 = 1200.0;
    if (this.f32_17c === undefined) this.f32_17c = 0.0;
  }

  // sub_9b1718 @ 0x9b1718
  _worldPosToGridCell(worldX, worldY) {
    const { LAWN_X = 200, LAWN_Y = 160, CELL_W = 64, CELL_H = 76, COLS = 9, ROWS = 5, clamp } = getApkShared() || {};
    const rawCol = Math.floor((Number(worldX ?? 0) - LAWN_X) / CELL_W);
    const rawRow = Math.floor((Number(worldY ?? 0) - LAWN_Y) / CELL_H);
    const clampFn = typeof clamp === "function" ? clamp : (v, lo, hi) => Math.max(lo, Math.min(hi, v));
    return {
      col: clampFn(rawCol, 0, COLS - 1),
      row: clampFn(rawRow, 0, ROWS - 1),
    };
  }

  // sub_9ba0b4 @ 0x9ba0b4
  _getPlantAtCellLayer(plantingMgr, cell, layerIdx, board) {
    const activeBoard = board || plantingMgr?.board || this.getActiveBoard?.() || null;
    if (!activeBoard || !Array.isArray(activeBoard.plants)) return null;
    for (let i = 0; i < activeBoard.plants.length; i++) {
      const p = activeBoard.plants[i];
      if (!p || p.hp <= 0) continue;
      if (p.col === cell.col && p.row === cell.row) {
        if (layerIdx === undefined || (p.layer ?? 1) === layerIdx) {
          return p;
        }
      }
    }
    return null;
  }

  // sub_163a068 @ 0x163a068
  _ensureRtClassDescriptor(className, parentName) {
    const existing = RtClassRegistry.get?.(className) || null;
    if (existing) return existing;
    return { className, parentName };
  }

  // sub_f573d4 @ 0xf573d4
  _registerHollyBarrierLeafRtClass() {
    return this._ensureRtClassDescriptor("HollyBarrierLeaf", "PlantFramework");
  }

  // sub_1274648 @ 0x1274648
  _healExistingBarrierLeaf(existingPlant) {
    if (!existingPlant) return false;
    const maxHp = Math.max(1, Number(this.f32_178 ?? existingPlant.maxHp ?? 1200.0));
    existingPlant.maxHp = maxHp;
    existingPlant.hp = maxHp;
    if (Number(this.f32_17c ?? 0) > 0) {
      existingPlant.lifetime = Number(this.f32_17c);
      existingPlant.elapsed = 0;
    }
    return true;
  }

  // sub_9ba7f4 @ 0x9ba7f4
  _canSpawnBarrierAtCell(plantingMgr, cell, plantType, board) {
    const { COLS = 9, ROWS = 5 } = getApkShared() || {};
    if (!cell || cell.col < 0 || cell.col >= COLS || cell.row < 0 || cell.row >= ROWS) {
      return false;
    }
    const existing = this._getPlantAtCellLayer(plantingMgr, cell, 1, board);
    if (existing) return false;
    if (plantingMgr && typeof plantingMgr.canPlantAt === "function") {
      return Boolean(plantingMgr.canPlantAt(cell.col, cell.row, plantType));
    }
    return Boolean(plantType);
  }

  // sub_9bb46c @ 0x9bb46c
  _spawnBarrierPlantAtCell(plantingMgr, col, row, plantTypeName, board) {
    const activeBoard = board || plantingMgr?.board || this.getActiveBoard?.() || null;
    if (activeBoard && typeof activeBoard.spawnPlant === "function") {
      return activeBoard.spawnPlant(plantTypeName, col, row);
    }
    if (plantingMgr && typeof plantingMgr.spawnPlant === "function") {
      return plantingMgr.spawnPlant(plantTypeName, col, row);
    }
    return {
      typeName: plantTypeName,
      className: "HollyBarrierLeaf",
      col,
      row,
      layer: 1,
      hp: Number(this.f32_178 ?? 1200.0),
      maxHp: Number(this.f32_178 ?? 1200.0),
    };
  }

  // sub_1279688 @ 0x1279688
  _setSpawnedPlantCurrentHealth(plant, maxHp) {
    if (!plant) return 0;
    const resolvedHp = Math.max(1, Number(maxHp || plant.maxHp || 1200.0));
    plant.maxHp = resolvedHp;
    plant.hp = resolvedHp;
    plant.f32_health = resolvedHp;
    return resolvedHp;
  }

  // sub_f568ec @ 0xf568ec
  _rollKnockbackEligibility(target, props) {
    if (!target || target.dead || target.dying || target.cannotBeKnockedBack) {
      return false;
    }
    const chance = Number(props?.KnockbackChance ?? props?.f32_290 ?? 100.0);
    if (chance >= 100.0) return true;
    if (chance <= 0.0) return false;
    // MT19937 uniform [0..99]
    const roll = Math.floor(Math.random() * 100);
    return roll < chance;
  }

  // sub_ca0438 @ 0xca0438
  _applyZombiePushbackDisplacement(target, dist, duration, arcHeight, board) {
    if (!target) return false;
    const pushDist = Number(dist ?? 0.0);
    if (pushDist <= 0.0) return false;
    const dur = Math.max(0.05, Number(duration ?? 0.25));
    const arc = Math.max(0.0, Number(arcHeight ?? 24.0));
    if (typeof target.applyKnockback === "function") {
      target.applyKnockback(pushDist, dur, arc, board);
      return true;
    }
    if (typeof target.x === "number") {
      target.x += pushDist;
    }
    if (typeof target.f32_18 === "number") {
      target.f32_18 += pushDist;
    }
    target.knockbackArcHeight = arc;
    target.knockbackDuration = dur;
    return true;
  }

  // vfunc_36 @ 0xf563e8
  onFlightComplete(board) {
    const posX = Number(this.f32_18 ?? this.x ?? 0.0);
    const posY = Number(this.f32_1c ?? this.y ?? 0.0);
    const cell = this._worldPosToGridCell(posX, posY);
    const plantingMgr = this.getBoardPlantingManager(board);
    const rawProps = this.getProjectileProps?.() || this.props || {};
    const props = rawProps.className === "HollyKnightLeafProps" ? rawProps : rawProps;

    const barrierDescriptor = this._registerHollyBarrierLeafRtClass();
    const existingPlant = this._getPlantAtCellLayer(plantingMgr, cell, 1, board);
    if (existingPlant) {
      const isBarrierLeaf =
        existingPlant.className === "HollyBarrierLeaf" ||
        existingPlant.typeName === "hollybarrierleaf" ||
        Boolean(existingPlant.isKindOf?.(barrierDescriptor.className));
      if (isBarrierLeaf) {
        const replaceExisting = Boolean(props.ReplaceExisting ?? props.u8_2a8 ?? false);
        if (replaceExisting) {
          this.destroyOwningPlant(existingPlant, 2, 0);
        } else {
          this._healExistingBarrierLeaf(existingPlant);
          return Boolean(super.onFlightComplete(board));
        }
      }
    }

    const barrierPlantName = String(props.BarrierPlantType ?? "hollybarrierleaf");
    const resolvedEntry = this.lookupStringMapEntry(barrierPlantName) || barrierPlantName;
    if (this._canSpawnBarrierAtCell(plantingMgr, cell, resolvedEntry, board)) {
      const spawned = this._spawnBarrierPlantAtCell(plantingMgr, cell.col, cell.row, barrierPlantName, board);
      if (spawned) {
        const barrierHp = Math.max(1, Number(this.f32_178 ?? props.BarrierHealth ?? 1200.0));
        this._setSpawnedPlantCurrentHealth(spawned, barrierHp);
        const lifetime = Number(this.f32_17c ?? props.BarrierLifetime ?? 0.0);
        if (lifetime > 0.0) {
          spawned.lifetime = lifetime;
          spawned.f32_lifetime = lifetime;
        }
      }
    }

    return Boolean(super.onFlightComplete(board));
  }

  // vfunc_49 @ 0xf5680c
  onProjectileDestroyed(target, board) {
    const props = this.getProjectileProps?.() || this.props || {};
    if (target && this._rollKnockbackEligibility(target, props)) {
      const knockbackDist = Number(this.f32_174 ?? props.KnockbackDistance ?? 96.0);
      const knockbackTime = Number(props.KnockbackDuration ?? props.f32_298 ?? 0.25);
      const knockbackHeight = Number(props.KnockbackArcHeight ?? props.f32_29c ?? 24.0);
      this._applyZombiePushbackDisplacement(target, knockbackDist, knockbackTime, knockbackHeight, board);
    }
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "HollyKnightLeaf",
  HollyKnightLeaf,
  "Projectile",
  HollyKnightLeaf.binaryMetadata
);
export default HollyKnightLeaf;
