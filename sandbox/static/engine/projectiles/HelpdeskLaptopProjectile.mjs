/**
 * HelpdeskLaptopProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so HelpdeskLaptopProjectile.
 * RTTI Inheritance: HelpdeskLaptopProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24148c8 (53 virtual slots)
 * Bound Solstice Entities: HelpdeskLaptop
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class HelpdeskLaptopProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24148c8",
    virtualSlotCount: 53,
    rttiChain: [
      "HelpdeskLaptopProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["HelpdeskLaptop"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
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

  // sub_86f2ec @ 0x86f2ec
  _queryEntitiesAtGridCell(typeMask, col, row, board) {
    const results = [];
    const activeBoard = board || this.getActiveBoard?.() || null;
    if (!activeBoard) return results;
    if ((typeMask & 32) !== 0 && Array.isArray(activeBoard.plants)) {
      for (let i = 0; i < activeBoard.plants.length; i++) {
        const plant = activeBoard.plants[i];
        if (!plant || plant.hp <= 0 || plant.invulnerable || plant.isMint || plant.instantFuse > 0) continue;
        if (plant.col === col && plant.row === row) {
          results.push(plant);
        }
      }
    }
    return results;
  }

  // vfunc_36 @ 0xbee8f8
  onFlightComplete(board, prRow) {
    const shared = getApkShared() || {};
    const {
      LAWN_X = 200,
      LAWN_Y = 160,
      CELL_W = 64,
      CELL_H = 76,
      PLANT_CELL_Y = 0.5,
    } = shared;

    if (typeof this.age === "number" && this.age < (this.flightTime || 0.85)) {
      return false;
    }

    super.onFlightComplete(board);

    const posX = Number(this.x ?? this.f32_18 ?? LAWN_X);
    const posY =
      typeof prRow === "number"
        ? LAWN_Y + (prRow + 0.5) * CELL_H
        : Number(this.y ?? this.f32_1c ?? LAWN_Y);
    const cell = this._worldPosToGridCell(posX, posY);
    const landCol = cell.col;
    const landRow = typeof prRow === "number" ? prRow : cell.row;

    if (board && Array.isArray(board.splats)) {
      const expPam = this.impactPam || "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE";
      if (typeof board._getPam === "function") board._getPam("popanim", expPam);
      if (typeof board._playSfx === "function") {
        board._playSfx(this.impactSound || "Play_Zomb_ZCorp_HelpDesk_Laptop_Impact");
      }
      board.splats.push({
        pam: expPam,
        clip: this.impactClip || "animation",
        x: LAWN_X + (landCol + 0.5) * CELL_W,
        y: LAWN_Y + (landRow + PLANT_CELL_Y) * CELL_H,
        scale: 1.0,
        elapsed: 0,
        dur: 25.0 / 30.0,
      });
    }

    const expDmg = Math.max(200, Number(this.dmg ?? this.f32_ec ?? 800));
    const radSpan = Math.max(0, Math.floor(Number(this.splashRadiusCols ?? 0) * 0.5));
    const hitSet = new Set();

    for (let r = landRow - radSpan; r <= landRow + radSpan; r++) {
      for (let c = landCol - radSpan; c <= landCol + radSpan; c++) {
        const cellEntities = this._queryEntitiesAtGridCell(32, c, r, board);
        for (let i = 0; i < cellEntities.length; i++) {
          const ent = cellEntities[i];
          if (!ent || hitSet.has(ent)) continue;
          hitSet.add(ent);
          const isPlantGroup = Boolean(ent.isKindOf?.("PlantGroup") ?? true);
          if (!isPlantGroup) continue;
          if (board && typeof board._damagePlantFromEat === "function") {
            board._damagePlantFromEat(null, ent, expDmg);
          } else if (typeof ent.applyDamage === "function") {
            ent.applyDamage({ damage: expDmg, instigator: this }, board);
          } else if (typeof ent.hp === "number") {
            ent.hp = Math.max(0, ent.hp - expDmg);
          }
        }
      }
    }

    return true;
  }
}

RtClassRegistry.registerOopClass(
  "HelpdeskLaptopProjectile",
  HelpdeskLaptopProjectile,
  "Projectile",
  HelpdeskLaptopProjectile.binaryMetadata
);
export default HelpdeskLaptopProjectile;
