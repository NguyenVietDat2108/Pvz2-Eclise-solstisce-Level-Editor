/**
 * DusklobberPlantfoodProjectileBomb.mjs
 * Pure ES6 implementation of libPVZ2.so DusklobberPlantfoodProjectileBomb.
 * RTTI Inheritance: DusklobberPlantfoodProjectileBomb -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245b378 (53 virtual slots)
 * Bound Solstice Entities: DusklobberPlantfoodSecondary
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class DusklobberPlantfoodProjectileBomb extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b378",
    virtualSlotCount: 53,
    rttiChain: [
      "DusklobberPlantfoodProjectileBomb",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["DusklobberPlantfoodSecondary"],
    referencedClipsAndEvents: ["animation", "dusklobberflower", "PlantDusklobber"],
  });

  constructor(...args) {
    super(...args);
    this.m_targetFlowerWeakPtr = null; // +0x178 (this + 376)
  }

  // sub_9b1848 @ 0x9b1848
  worldXToClampedGridCol(worldX) {
    const rawCol = Math.floor((Number(worldX ?? 0) - 200.0) * 0.015625);
    const nonNegCol = rawCol < 0 ? 0 : rawCol;
    return nonNegCol < 8 ? nonNegCol : 8;
  }

  // sub_9b18a8 @ 0x9b18a8
  worldYToClampedGridRow(worldY) {
    const rawRow = Math.floor((Number(worldY ?? 0) - 160.0) / 76.0);
    const nonNegRow = rawRow < 0 ? 0 : rawRow;
    return nonNegRow < 4 ? nonNegRow : 4;
  }

  // sub_aa1f10 @ 0xaa1f10
  findExistingGridItemByTypeAtCell(board, gridItemTypeName, col, row) {
    if (!board || !gridItemTypeName) return null;
    if (typeof board.findGridItemAt === "function") {
      return board.findGridItemAt(gridItemTypeName, col, row);
    }
    const items = board.gridItems ?? board.m_gridItems ?? [];
    const want = String(gridItemTypeName).toLowerCase();
    for (let i = 0; i < items.length; i++) {
      const gi = items[i];
      if (!gi || gi.dead || gi.hp <= 0) continue;
      const giCol = Number(gi.m_gridX ?? gi.col ?? -1);
      const giRow = Number(gi.m_gridY ?? gi.row ?? -1);
      const giType = String(gi.type ?? gi.gridType ?? "").toLowerCase();
      if (giCol === col && giRow === row && giType === want) {
        return gi;
      }
    }
    return null;
  }

  // sub_aa230c @ 0xaa230c
  spawnGridItemAtCell(board, gridItemTypeName, col, row) {
    if (!board || !gridItemTypeName) return null;
    if (typeof board.spawnGridItem === "function") {
      return board.spawnGridItem(gridItemTypeName, col, row);
    }
    if (typeof board._spawnGridItem === "function") {
      return board._spawnGridItem(gridItemTypeName, col, row);
    }
    const created = {
      type: String(gridItemTypeName),
      col: Number(col),
      row: Number(row),
      m_gridX: Number(col),
      m_gridY: Number(row),
      i32_24: Number(this.i32_24 ?? 1),
      i32_28: 0,
      m_flowerState: 0,
    };
    if (Array.isArray(board.gridItems)) {
      board.gridItems.push(created);
    }
    return created;
  }

  // sub_e9d98c @ 0xe9d98c
  resolveLinkedDusklobberFlower() {
    if (!this.m_targetFlowerWeakPtr) return null;
    return this.resolveWeakPtr ? this.resolveWeakPtr(this.m_targetFlowerWeakPtr) : this.m_targetFlowerWeakPtr;
  }

  // sub_e9b4f8 @ 0xe9b4f8
  transitionDusklobberFlowerState(flowerGridItem, nextState) {
    if (!flowerGridItem) return 0;
    const state = Number(nextState) | 0;
    flowerGridItem.m_flowerState = state;
    if (state === 1 || state === 2) {
      flowerGridItem.i32_28 = Number(flowerGridItem.i32_28 ?? 0) | 4;
    } else if (state === 4) {
      flowerGridItem.i32_28 = Number(flowerGridItem.i32_28 ?? 0) & ~4;
      const animRig = flowerGridItem.m_animRig ?? flowerGridItem.animRig ?? null;
      if (animRig && typeof animRig.playClipWithCallback === "function") {
        animRig.playClipWithCallback("animation2", 0, null);
      }
    } else if (state === 5 && typeof flowerGridItem.detonateFlowerExplosion === "function") {
      flowerGridItem.detonateFlowerExplosion();
    }
    return state;
  }

  // vfunc_39 @ 0xe9d8cc
  onPostImpact() {
    const rigOrProps = this.getGridItemProps?.() ?? this.m_animRig ?? null;
    return this.playAnimRigClipOnce(rigOrProps, "animation", 0);
  }

  // vfunc_41 @ 0xe9da48
  onGroundOrTargetImpact(_targetEntity = null, board = null) {
    const activeBoard = this.getActiveBoard ? this.getActiveBoard(board) : board;
    let flower = this.resolveLinkedDusklobberFlower();

    if (flower) {
      this.transitionDusklobberFlowerState(flower, 4);
    } else {
      const worldX = Number(this.f32_18 ?? this.x ?? 0);
      const groundY = Number(this.f32_1c ?? this.y ?? 0) - Number(this.f32_20 ?? this.z ?? 0);
      const col = this.worldXToClampedGridCol(worldX);
      const row = this.worldYToClampedGridRow(groundY);
      const flowerType = "dusklobberflower";
      const existingFlower = this.findExistingGridItemByTypeAtCell(activeBoard, flowerType, col, row);

      if (!existingFlower) {
        flower = this.spawnGridItemAtCell(activeBoard, flowerType, col, row);
        const instigator = this.getInstigatorEntity();
        if (
          instigator &&
          (instigator.isKindOf?.("PlantDusklobber") ||
            instigator.m_framework?.isKindOf?.("PlantDusklobber") ||
            instigator.frameworkClass === "PlantDusklobber")
        ) {
          if (flower) {
            flower.i32_24 = Number(instigator.m_plant?.i32_24 ?? instigator.i32_24 ?? 1);
          }
        }
        if (flower) {
          this.transitionDusklobberFlowerState(flower, 4);
        }
      }
    }

    this.releaseEffectHandle();
    getApkShared();
    return 1;
  }
}

RtClassRegistry.registerOopClass(
  "DusklobberPlantfoodProjectileBomb",
  DusklobberPlantfoodProjectileBomb,
  "Projectile",
  DusklobberPlantfoodProjectileBomb.binaryMetadata
);
export default DusklobberPlantfoodProjectileBomb;
