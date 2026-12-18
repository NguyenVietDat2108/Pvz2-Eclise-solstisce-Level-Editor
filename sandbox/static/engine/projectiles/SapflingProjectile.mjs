/**
 * SapflingProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SapflingProjectile.
 * RTTI Inheritance: SapflingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2464e28 (53 virtual slots)
 * Bound Solstice Entities: SapflingDefault, SapflingPlantFood
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class SapflingProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2464e28",
    virtualSlotCount: 53,
    rttiChain: [
      "SapflingProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["SapflingDefault", "SapflingPlantFood"],
    referencedClipsAndEvents: ["SapflingProjectileProps", "GridItemSap"],
  });

  constructor(...args) {
    super(...args);
    this.i32_24 = 1;
    this.f32_174 = Number(this.destX ?? this.posX ?? 232.0);
    this.f32_178 = Number(this.destY ?? this.posY ?? 212.0);
  }

  // sub_9b1718 @ 0x9b1718
  _worldPosToGridCell(worldX, worldY) {
    const rawCol = Math.floor((Number(worldX) - 200.0) * 0.015625);
    const rawRow = Math.floor((Number(worldY) - 160.0) / 76.0);
    const col = rawCol >= 0 && rawCol <= 8 ? rawCol : -1;
    const row = rawRow >= 0 && rawRow <= 4 ? rawRow : -1;
    if (col === -1 || row === -1) {
      return { col: -1, row: -1 };
    }
    return { col, row };
  }

  _findCellGridItemByClassOrId(col, row, rtClassName, idTokens, board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (!activeBoard || !Array.isArray(activeBoard.gridItems)) return null;
    for (const item of activeBoard.gridItems) {
      if (!item || item._destroyed) continue;
      if ((item.col | 0) !== (col | 0) || (item.row | 0) !== (row | 0)) continue;
      if (typeof item.isKindOf === "function" && item.isKindOf(rtClassName)) {
        return item;
      }
      const lowType = String(item.typeName ?? item.type ?? item.id ?? "").toLowerCase();
      for (const tok of idTokens) {
        if (lowType.includes(tok)) return item;
      }
    }
    return null;
  }

  // sub_ee6cb8 @ 0xee6cb8
  _findSliderTileAtCell(col, row, board = null) {
    return this._findCellGridItemByClassOrId(col, row, "GridItemSliderTile", ["slidertile", "slider_tile"], board);
  }

  // sub_ee6db0 @ 0xee6db0
  _findExistingSapAtCell(col, row, board = null) {
    return this._findCellGridItemByClassOrId(col, row, "GridItemSap", ["sap"], board);
  }

  // sub_ee6f00 @ 0xee6f00
  _findExistingLavaAtCell(col, row, board = null) {
    return this._findCellGridItemByClassOrId(col, row, "GridItemLava", ["lava"], board);
  }

  // sub_ee7050 @ 0xee7050
  _findExistingOilAtCell(col, row, board = null) {
    return this._findCellGridItemByClassOrId(col, row, "GridItemOil", ["oil"], board);
  }

  // sub_ee84e0 @ 0xee84e0
  _refreshExistingSapSplatState(sapGridItem, targetState = 2) {
    if (!sapGridItem || typeof sapGridItem !== "object") return 0;
    const rig = this.resolveWeakPtr(sapGridItem.m_animRig) || sapGridItem.m_animRig || null;
    if ((targetState | 0) === 2) {
      this.playAnimRigClipOnce(rig, "idle", 0);
      sapGridItem.i32_144 = 3;
    } else if ((targetState | 0) === 4) {
      this.playAnimRigClip(rig, "out", 0);
      sapGridItem.i32_144 = 4;
    } else {
      this.playAnimRigClip(rig, "in", 0);
      sapGridItem.i32_144 = 1;
    }
    return sapGridItem.i32_144;
  }

  // sub_aa230c @ 0xaa230c
  _spawnGridItemAtCell(board, gridItemType, col, row) {
    const typeId = String(gridItemType || "sap");
    if (board && typeof board.spawnGridItem === "function") {
      return board.spawnGridItem(typeId, col, row);
    }
    const sapObj = {
      rtClassName: "GridItemSap",
      typeName: typeId,
      col,
      row,
      posX: (col << 6) + 232.0,
      posY: (row * 76) + 222.0,
      u8_24: 1,
      i32_144: 1,
      f32_148: 7.0,
      isKindOf(clsName) {
        return clsName === "GridItemSap" || clsName === "GridItem";
      },
    };
    if (board && Array.isArray(board.gridItems)) {
      board.gridItems.push(sapObj);
    }
    return sapObj;
  }

  // sub_ca32cc @ 0xca32cc
  _resolveSapDurationModifier() {
    const overrideVal = Number(this.f32_168 ?? -1.0);
    if (overrideVal > -1.0) return overrideVal;
    const instigator = this.getInstigatorEntity();
    if (instigator && typeof instigator.vfunc_47 === "function") {
      return Number(instigator.vfunc_47() ?? 0.0);
    }
    return Number(this.sapDuration ?? 7.0);
  }

  // vfunc_36 @ 0xee6aa0
  onFlightComplete(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const targetX = Number(this.destX ?? this.f32_174 ?? this.posX ?? 232.0);
    const targetY = Number(this.destY ?? this.f32_178 ?? this.posY ?? 212.0);
    const cell = this._worldPosToGridCell(targetX, targetY);

    if (cell.col !== -1 && cell.row !== -1) {
      const sliderTile = this._findSliderTileAtCell(cell.col, cell.row, activeBoard);
      if (!sliderTile) {
        const existingSap = this._findExistingSapAtCell(cell.col, cell.row, activeBoard);
        const existingLava = this._findExistingLavaAtCell(cell.col, cell.row, activeBoard);
        const existingOil = this._findExistingOilAtCell(cell.col, cell.row, activeBoard);

        if (existingSap) {
          existingSap.f32_140 = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);
          this._refreshExistingSapSplatState(existingSap, 2);
        } else if (!existingLava && !existingOil) {
          const rawProps = this.getProjectileProps(activeBoard);
          const isSapProps = rawProps && (typeof rawProps.isKindOf === "function" ? rawProps.isKindOf("SapflingProjectileProps") : true);
          const sapType = (isSapProps && (rawProps?.SapGridItemType || rawProps?.SpawnGridItem)) || "sap";
          const spawned = this._spawnGridItemAtCell(activeBoard, sapType, cell.col, cell.row);
          if (spawned) {
            spawned.u8_24 = Number(this.i32_24 ?? 1) | 0;
            const isSapItem = typeof spawned.isKindOf === "function" ? spawned.isKindOf("GridItemSap") : true;
            if (isSapItem) {
              spawned.f32_148 = this._resolveSapDurationModifier();
            }
          }
        }
      }
    }

    const baseRes = typeof super.onFlightComplete === "function"
      ? super.onFlightComplete(activeBoard)
      : true;
    return Boolean(baseRes);
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("SapflingProjectile", SapflingProjectile, "Projectile", SapflingProjectile.binaryMetadata);
export default SapflingProjectile;
