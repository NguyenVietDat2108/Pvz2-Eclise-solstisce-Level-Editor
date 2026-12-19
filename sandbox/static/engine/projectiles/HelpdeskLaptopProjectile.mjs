/**
 * HelpdeskLaptopProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so HelpdeskLaptopProjectile.
 * RTTI Inheritance: HelpdeskLaptopProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24148c8 (53 virtual slots)
 * Bound Solstice Entities: HelpdeskLaptop
 * Inherited libSnowie Override Note: Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function clampGridIndex(v, lo, hi) {
  return v < lo ? lo : v > hi ? hi : v;
}

// sub_9b1718 (0x9b1718): convert projectile 600p board landing position (m_position.x @ +0x18, m_position.y @ +0x1c)
// or sandbox viewport landing coordinates into lawn grid cell (col, row).
function resolveHelpdeskLandingCell(proj, board, prRow) {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number((board && board.LAWN_X) ?? shared.LAWN_X ?? 457.0);
  const lawnY = Number((board && board.LAWN_Y) ?? shared.LAWN_Y ?? 107.36);
  const cellW = Math.max(1.0, Number((board && board.CELL_W) ?? shared.CELL_W ?? 98.304));
  const cellH = Math.max(1.0, Number((board && board.CELL_H) ?? shared.CELL_H ?? 116.736));
  const cols = Math.max(1, Number((board && board.COLS) ?? shared.COLS ?? 9));
  const rows = Math.max(1, Number((board && board.ROWS) ?? shared.ROWS ?? 5));

  let rawCol = 0;
  if (typeof proj.lobEndX === "number" && Number.isFinite(proj.lobEndX)) {
    rawCol = Math.floor((proj.lobEndX - lawnX) / cellW);
  } else if (typeof proj.x === "number" && Number.isFinite(proj.x)) {
    rawCol = Math.floor((proj.x - lawnX) / cellW);
  } else {
    const bx = Number(proj.boardX ?? 232.0);
    rawCol = Math.floor((bx - 200.0) / 64.0);
  }

  let rawRow = 0;
  if (typeof prRow === "number" && Number.isFinite(prRow)) {
    rawRow = Math.round(prRow);
  } else if (typeof proj.row === "number" && Number.isFinite(proj.row)) {
    rawRow = Math.round(proj.row);
  } else if (typeof proj.lobEndY === "number" && Number.isFinite(proj.lobEndY)) {
    rawRow = Math.floor((proj.lobEndY - lawnY) / cellH);
  } else if (typeof proj.y === "number" && Number.isFinite(proj.y)) {
    rawRow = Math.floor((proj.y - lawnY) / cellH);
  } else {
    const by = Number(proj.boardY ?? 212.0);
    rawRow = Math.floor((by - 160.0) / 76.0);
  }

  return {
    col: clampGridIndex(rawCol, 0, cols - 1),
    row: clampGridIndex(rawRow, 0, rows - 1),
    lawnX,
    lawnY,
    cellW,
    cellH,
    shared,
  };
}

// Projectile::vfunc_36 (0xc9fd7c): spawn ImpactPAM ("POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE",
// clip "animation", ImpactOffset = [{Min: 0, Max: 0}, {Min: -20, Max: -20}]) and play ImpactSoundEvent ("Play_Splat").
function runHelpdeskBaseFlightCompleteFx(proj, board, land) {
  if (!board) return;
  const raw = (proj && proj.rawProps) || {};
  const expPam = String(
    proj.impactPam ||
    raw.ImpactPAM ||
    "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE"
  );
  const animArr = Array.isArray(raw.ImpactPAMAnimationToPlay) ? raw.ImpactPAMAnimationToPlay : null;
  const expClip = String(proj.impactClip || (animArr && animArr[0]) || "animation");
  const sfx = String(proj.impactSoundEvent || raw.ImpactSoundEvent || "Play_Splat");

  if (typeof board._getPam === "function") {
    board._getPam("popanim", expPam);
  }
  if (sfx && typeof board._playSfx === "function") {
    board._playSfx(sfx);
  }

  // PROJECTILETYPES.json HelpdeskLaptop ImpactOffset = [{Min: 0, Max: 0}, {Min: -20, Max: -20}]
  const impOff = Array.isArray(raw.ImpactOffset) ? raw.ImpactOffset : null;
  const offBuX = impOff && impOff[0] && typeof impOff[0].Min === "number" ? Number(impOff[0].Min) : 0.0;
  const offBuY = impOff && impOff[1] && typeof impOff[1].Min === "number" ? Number(impOff[1].Min) : -20.0;
  const plantCellY = Number((land.shared && land.shared.PLANT_CELL_Y) ?? (52.0 / 76.0));
  const splatX = land.lawnX + (land.col + 0.5) * land.cellW + offBuX * (land.cellW / 64.0);
  const splatY = land.lawnY + (land.row + plantCellY) * land.cellH + offBuY * (land.cellH / 76.0);

  if (Array.isArray(board.splats)) {
    board.splats.push({
      pam: expPam,
      clip: expClip,
      x: splatX,
      y: splatY,
      scale: 1.0,
      elapsed: 0,
      dur: 25.0 / 30.0,
    });
  }
}

// Projectile::vfunc_50 (0xc9fbc4) + sub_86f2ec (0x86f2ec) + sub_133566c (0x133566c):
// build DamageInfo (PROJECTILETYPES.json HelpdeskLaptop BaseDamage = 1000, DamageFlags = ["lobbed", "catapult"])
// and apply it to the PlantGroup (entity mask 32) occupying single landing cell (col, row).
function applyHelpdeskLandingCellDamage(proj, board, col, row) {
  if (!board || !Array.isArray(board.plants)) return;
  const raw = (proj && proj.rawProps) || {};
  // PROJECTILETYPES.json HelpdeskLaptop BaseDamage = 1000
  const baseDmg = Number(raw.BaseDamage ?? 1000);
  const cellPlants = [];
  for (let i = 0; i < board.plants.length; i++) {
    const p = board.plants[i];
    if (!p || p.hp <= 0 || p.row !== row || p.col !== col) continue;
    if (p.invulnerable || p.isMint || (p.instantFuse || 0) > 0) continue;
    cellPlants.push(p);
  }
  if (!cellPlants.length) return;

  // PlantGroup::vfunc_35 (sub_133566c @ 0x133566c, sub_13357a8 @ 0x13357a8 PlantsSortedByLayer):
  // protective vine/armor layer absorbs first, then primary occupant, then platform pad if exposed alone.
  cellPlants.sort((a, b) => {
    const rankA = (a.isVine || a.isArmorPlant) ? 0 : (!a.isPad ? 1 : 2);
    const rankB = (b.isVine || b.isArmorPlant) ? 0 : (!b.isPad ? 1 : 2);
    return rankA - rankB;
  });

  const primaryVictim = cellPlants[0];
  if (typeof board._damagePlantFromEat === "function") {
    board._damagePlantFromEat(proj.ownerZombie || proj.ownerEntity || null, primaryVictim, baseDmg);
  } else {
    primaryVictim.hp = Math.max(0, Number(primaryVictim.hp || 0) - baseDmg);
  }
}

export class HelpdeskLaptopProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24148c8",
    virtualSlotCount: 53,
    rttiChain: ["HelpdeskLaptopProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["HelpdeskLaptop"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HelpdeskLaptopProjectile" });
  }

  // HelpdeskLaptopProjectile::vfunc_36 @ 0xbee8f8
  onFlightComplete(board, prRow, caches) {
    // 0xbee8f8: calls base Projectile::vfunc_36 (0xc9fd7c), converts landing (f32_18, f32_1c) to grid (col, row)
    // via sub_9b1718 (0x9b1718), populates DamageInfo via Projectile::vfunc_50 (0xc9fbc4, BaseDamage = 1000,
    // DamageFlags = ["lobbed", "catapult"]), queries single cell (col, row) with mask 32 via sub_86f2ec (0x86f2ec),
    // filters for PlantGroup (sub_133566c @ 0x133566c), invokes BoardEntity::applyDamage, and returns 1.
    // Inherited rig setup slot Projectile::vfunc_52 (0xca160c) uses libSnowie sub_97930 on the mod runtime.
    void caches;
    if (typeof this.age === "number" && this.age < Number(this.flightTime || 0.85)) {
      return false;
    }
    const activeBoard = (board && Array.isArray(board.plants)) ? board : (this.m_board || null);
    const land = resolveHelpdeskLandingCell(this, activeBoard, prRow);
    runHelpdeskBaseFlightCompleteFx(this, activeBoard, land);
    applyHelpdeskLandingCellDamage(this, activeBoard, land.col, land.row);
    this.isDead = true;
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { HelpdeskLaptopProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
