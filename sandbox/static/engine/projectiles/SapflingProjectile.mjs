// SapflingProjectile.mjs
// Pure ES6 implementation of libPVZ2.so SapflingProjectile.
// RTTI Inheritance: SapflingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: SapflingDefault, SapflingPlantFood

import { gridOfClassAt } from "../gridItems/GridItemSystem.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppResolveLandingCell(proj, board, prRowHint) {
  // sub_9b1718 (0x9b1718): converts landing board coordinates (+0x174, +0x178) into lawn grid (col, row)
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);

  let col;
  if (typeof proj.x === "number" && Number.isFinite(proj.x)) {
    col = Math.floor((proj.x - lawnX) / cellW);
  } else if (typeof proj.sapTargetBoardX === "number") {
    col = Math.floor((proj.sapTargetBoardX - 200.0) / 64.0);
  } else {
    col = 0;
  }

  let row;
  if (typeof prRowHint === "number" && Number.isFinite(prRowHint)) {
    row = Math.round(prRowHint);
  } else if (typeof proj.row === "number" && Number.isFinite(proj.row)) {
    row = Math.round(proj.row);
  } else if (typeof proj.sapTargetBoardY === "number") {
    row = Math.floor((proj.sapTargetBoardY - 160.0) / 76.0);
  } else {
    row = 0;
  }

  const valid = col >= 0 && col < cols && row >= 0 && row < rows;
  return { col, row, valid };
}

function cppClassifyCellHazards(board, col, row) {
  // sub_ee6cb8 (GridItemSliderTile), sub_ee6db0 (GridItemSap), sub_ee6f00 (GridItemLava), sub_ee7050 (GridItemOil)
  return {
    hasSlider: Boolean(gridOfClassAt(board, "GridItemSliderTile", col, row)),
    hasLava: Boolean(gridOfClassAt(board, "GridItemLava", col, row)),
    hasOil: Boolean(gridOfClassAt(board, "GridItemOil", col, row)),
    existingSap: gridOfClassAt(board, "GridItemSap", col, row),
  };
}

export class SapflingProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2464e28",
    virtualSlotCount: 53,
    rttiChain: ["SapflingProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["SapflingDefault", "SapflingPlantFood"],
    referencedClipsAndEvents: ["SapflingProjectileProps", "GridItemSap"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SapflingProjectile" });
  }

  // SapflingProjectile::vfunc_36 @ 0xee6aa0
  onFlightComplete(board = null, prRow = null, caches = null) {
    // 0xee6aa0: resolves landing cell (col, row) via sub_9b1718 (0x9b1718); skips placement if out of bounds or
    // blocked by GridItemSliderTile (sub_ee6cb8 @ 0xee6cb8 == 0); if an existing GridItemSap is present on (col, row)
    // (sub_ee6db0 @ 0xee6db0), refreshes its creation timestamp (+0x140 = TimeMgr::m_curTime) and re-triggers sap splat
    // state 2 (sub_ee84e0 @ 0xee84e0); otherwise if neither GridItemLava (sub_ee6f00 @ 0xee6f00) nor GridItemOil
    // (sub_ee7050 @ 0xee7050) occupies the cell, spawns SapflingProjectileProps::SapItemName (+640: "sap" or "plantfoodsap")
    // via sub_aa230c (0xaa230c), then completes Projectile::vfunc_36 (0xc9fd7c).
    const b = board || this.m_board || null;
    if (!b) return false;

    const { col, row, valid } = cppResolveLandingCell(this, b, prRow);
    if (!valid) return true;
    if (b.stageModule && typeof b.stageModule.isPlanklessPirateAbyss === "function" && b.stageModule.isPlanklessPirateAbyss(col, row)) {
      return true;
    }

    const { hasSlider, hasLava, hasOil, existingSap } = cppClassifyCellHazards(b, col, row);
    if (hasSlider) {
      return true;
    }

    // PROJECTILETYPES.json SapflingDefault SapItemName ("sap") / SapflingPlantFood SapItemName ("plantfoodsap")
    const specFields = (this.projSpecRef && this.projSpecRef.rawObjdata) || {};
    let sapId = String(this.sapItemName || specFields.SapItemName || (this.isPfShot ? "plantfoodsap" : "sap")).trim();
    if (!sapId && caches && caches.gridMetaMap) {
      const sapMeta = Array.from(caches.gridMetaMap.values()).find((gm) => gm && gm.isSap);
      if (sapMeta && sapMeta.id) sapId = sapMeta.id;
    }

    if (existingSap) {
      const curTime = Number(b.time || 0.0);
      // Native refreshes the existing actor even for a PF shot; it does not
      // replace normal Sap with a different GridItemType.
      existingSap.m_creationTime = curTime;
      existingSap.sapSpawnTime = curTime;
      existingSap._hazardCreatedAt = curTime;
      existingSap.timer = 0;
      existingSap.elapsed = 0;
      existingSap.sapState = 2;
      existingSap._sapIntroDone = true;
      existingSap._sapClosing = false;
      delete existingSap._gridOverrideFadeAt;
      if (typeof existingSap.age === "number") existingSap.age = 0;
      if (typeof existingSap.remainingLife === "number" && typeof existingSap.maxLife === "number") {
        existingSap.remainingLife = existingSap.maxLife;
      }
      return true;
    }

    if (!hasLava && !hasOil && sapId && b.gridMap && b.gridMap.has(sapId.toLowerCase())) {
      b.spawnGridItemChecked(sapId, col, row);
    }
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { SapflingProjectile } }]);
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
