// PlantStickybombRice.mjs
// Pure ES6 implementation of libPVZ2.so PlantStickybombRice.
// RTTI Inheritance: PlantStickybombRice -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2480138 (121 virtual slots)
// Bound Solstice Entities: stickybombrice

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppGetStickybombPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveStickybombProfile(board, p, prof) {
  if (prof && typeof prof === "object") {
    return prof;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return null;
}

function cppResolveStickybombProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const res = board._h4_getPlantTierProps(p);
    if (res && typeof res === "object") {
      return res;
    }
  }
  const prof = cppResolveStickybombProfile(board, p, null);
  return (prof && prof.tierProps) || {};
}

function cppZombieHasMaxStickybombStage(z) {
  // sub_fcf018 (0xfcf018): returns true when zombie already carries an active "stickybomb" StickybombBomb with stage > 2 (3 stacks)
  if (!z || !Array.isArray(z._stickyBombs)) {
    return false;
  }
  let activeStacks = 0;
  for (let i = 0; i < z._stickyBombs.length; i++) {
    const sb = z._stickyBombs[i];
    if (sb && !sb.detonated) {
      activeStacks += Number(sb.stacks || 1);
      if (activeStacks >= 3) {
        return true;
      }
    }
  }
  return false;
}

function cppIsValidStickybombZombie(board, p, z) {
  // sub_fcea08 (0xfcea08): excludes hypnotized (cond 13), dying/untargetable, off-board (sub_c4d520 @ 0xc4d520),
  // zombies with max stickybomb stage (sub_fcf018 @ 0xfcf018), and checks Zombie::vfunc_93
  if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp || z._citronTossed) {
    return false;
  }
  if (board && p && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return false;
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(shared.LAWN_X ?? 457.0);
  const cellW = Number(shared.CELL_W ?? 98.304);
  const cols = Number(shared.COLS ?? 9);
  const rows = Number(shared.ROWS ?? 5);
  const zRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
  if (zRow < 0 || zRow >= rows) {
    return false;
  }
  if (z.x < lawnX - 24 || z.x > lawnX + cols * cellW + 32) {
    return false;
  }
  if (cppZombieHasMaxStickybombStage(z)) {
    return false;
  }
  return true;
}

function cppQueryThreeLaneTargets(self, board) {
  // sub_fce8e8 (0xfce8e8): queries front grid rect {col..8, row-1..row+1} and back grid rect {0..col-1, row-1..row+1}
  // via sub_870e68 (0x870e68) sorted by ClosestByColumn sub_871320 (0x871320), filtered through sub_fcea08 (0xfcea08)
  const p = cppGetStickybombPlant(self);
  if (!p || !board) return [];
  const trigRect = self.getWeaponActionTriggerRect(0, board);
  void trigRect;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(shared.LAWN_X ?? 457.0);
  const cellW = Number(shared.CELL_W ?? 98.304);
  const cols = Number(shared.COLS ?? 9);
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);

  const laneZ = [];
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!cppIsValidStickybombZombie(board, p, z)) continue;
      const zRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
      if (Math.abs(zRow - p.row) > 1) continue;
      laneZ.push(z);
    }
  }
  // sub_871320 (0x871320) ClosestByColumn across combined front/back 3-lane rects: smallest x (closest to house) first
  laneZ.sort((a, b) => {
    if (Math.abs(a.x - b.x) > 4) return a.x - b.x;
    return Math.abs(a.row - p.row) - Math.abs(b.row - p.row);
  });
  const sortClosestToPlant = (a, b) => {
    const da = Math.abs(a.x - footX);
    const db = Math.abs(b.x - footX);
    if (Math.abs(da - db) > 4) return da - db;
    return Math.abs(a.row - p.row) - Math.abs(b.row - p.row);
  };
  if (laneZ.length > 0) {
    return laneZ;
  }

  if (Array.isArray(board.gridItems)) {
    const gCands = board.gridItems
      .filter((g) => g && (g.destructible && g.hasDirectHitRect !== false) && g.hp > 0 && Math.abs(g.row - p.row) <= 1)
      .map((g) => ({
        isGridTarget: true,
        gridRef: g,
        x: g.worldX ?? (lawnX + (g.col + 0.5) * cellW),
        row: g.row,
        speed: 0,
        eating: true,
      }))
      .filter((gt) => gt.x >= lawnX && gt.x <= lawnX + cols * cellW);
    gCands.sort(sortClosestToPlant);
    return gCands;
  }
  return [];
}

function cppSpawnStickybombProjectile(board, p, tgt, prof, props, isPf) {
  // sub_fcf214 (0xfcf214): normal shot (sub_fcee70 @ 0xfcee70, tofJitter=0.1, lobJitter=0.1, action 0 SpawnOffset {15, -95})
  // vs Plant Food shot (sub_fcf4c0 @ 0xfcf4c0, tofJitter=1.0, lobJitter=0.15, action 1 SpawnOffset {0, -40}, DamageFlags 0x1000 plantfood_effect)
  if (!board || !p || !tgt || typeof board._makeProjectileFromPlant !== "function") {
    return false;
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(shared.LAWN_X ?? 457.0);
  const lawnY = Number(shared.LAWN_Y ?? 107.36);
  const cellW = Number(shared.CELL_W ?? 98.304);
  const cellH = Number(shared.CELL_H ?? 116.736);
  const plantCellY = Number(shared.PLANT_CELL_Y ?? (62.0 / 76.0));
  const boardToPx = Number(shared.BOARD_TO_PX ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;

  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);

  const actIdx = isPf ? 1 : 0;
  const act = (Array.isArray(p.actions) && p.actions[actIdx]) || (Array.isArray(props.Actions) && props.Actions[actIdx]) || null;
  const baseSpec = (act && act.projSpec) || (isPf ? (p.pfProjectileSpec || p.projectileSpec) : p.projectileSpec);
  if (!baseSpec) {
    return false;
  }

  const defSoX = isPf ? 0 : 15;
  const defSoY = isPf ? -40 : -95;
  const rawSoX = Number((act && act.SpawnOffset && act.SpawnOffset.x) ?? (baseSpec.spawnOffset && baseSpec.spawnOffset[0]) ?? defSoX);
  const rawSoY = Number((act && act.SpawnOffset && act.SpawnOffset.y) ?? (baseSpec.spawnOffset && baseSpec.spawnOffset[1]) ?? defSoY);
  const plantScale = Number(p.baseScale || 1.0);
  const isBack = tgt.x < footX;
  const sx = footX + (isBack ? -Math.abs(rawSoX) : Math.abs(rawSoX)) * plantScale * boardToPx;
  const startZ = Math.max(0, -rawSoY) * plantScale * bpxY;

  const baseLob = Number(props.ProjectileLobHeight ?? p.projectileLobHeight ?? 500);
  const baseTof = Number(props.ProjectileTimeOfFlight ?? p.projectileTimeOfFlight ?? 1.2);
  const tofJitter = isPf ? 1.0 : 0.1;
  const lobJitter = isPf ? 0.15 : 0.1;
  // Cited to sub_fcf214 (0xfcf214) -> sub_5c0020 (0x5c0020) & PLANTPROPERTIES.json StickybombRiceDefault ProjectileTimeOfFlight / ProjectileLobHeight
  const sampledTof = Math.max(0.25, baseTof * (1.0 + Math.random() * tofJitter));
  const sampledLob = Math.max(60.0, baseLob * (1.0 + Math.random() * lobJitter));

  const shotSpec = Object.assign({}, baseSpec, {
    baseDamage: 0,
    _zHeight: startZ,
    _launchProps: Object.assign(
      {},
      (isPf ? p.pfLaunchProps : p.normalLaunchProps) || {},
      {
        lobHeight: sampledLob,
        timeOfFlight: sampledTof,
        fireOnlyForward: false,
      }
    ),
    _isPfShot: Boolean(isPf),
  });
  void prof;
  const pr = board._makeProjectileFromPlant(p, sx, footY, tgt.row, 300 * boardToPx, 0, 1.0, shotSpec, tgt);
  board.projectiles.push(pr);
  return true;
}

export class PlantStickybombRice extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2480138",
    virtualSlotCount: 121,
    rttiChain: ["PlantStickybombRice", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["stickybombrice"],
    referencedClipsAndEvents: ["plantfood_start"],
  });

  constructor(plantEntity, className = "PlantStickybombRice") {
    super(plantEntity, className);
  }

  // PlantStickybombRice::vfunc_16 @ 0xfcf6d4
  setupPlantAnimRig(board, prof, tierProps) {
    const p = cppGetStickybombPlant(this);
    if (!p || !board || !Array.isArray(board.zombies)) {
      return 0;
    }
    const resolvedProf = cppResolveStickybombProfile(board, p, prof);
    const props = cppResolveStickybombProps(board, p, tierProps);
    let spawned = 0;
    const snapshot = board.zombies.slice();
    for (let i = 0; i < snapshot.length; i++) {
      const z = snapshot[i];
      if (!cppIsValidStickybombZombie(board, p, z)) {
        continue;
      }
      if (cppSpawnStickybombProjectile(board, p, z, resolvedProf, props, true)) {
        spawned += 1;
      }
    }
    return spawned;
  }

  // PlantStickybombRice::vfunc_18 @ 0xfceb9c
  onPlantDying(board, _actionIdx, prof, tierProps) {
    const p = cppGetStickybombPlant(this);
    if (!p || !board) {
      return false;
    }
    if ((p.pfTimer || 0) > 0) {
      return this.setupPlantAnimRig(board, prof, tierProps) > 0;
    }
    const resolvedProf = cppResolveStickybombProfile(board, p, prof);
    const props = cppResolveStickybombProps(board, p, tierProps);
    const projCount = Math.max(1, Math.trunc(Number(props.ProjectileCount ?? 1)));

    const locked = p._stickybombLockedTarget;
    p._stickybombLockedTarget = null;
    const cands = cppQueryThreeLaneTargets(this, board);
    const ordered = [];
    if (locked) {
      const lockedOk = locked.isGridTarget
        ? Boolean(locked.gridRef && locked.gridRef.hp > 0 && board.gridItems.includes(locked.gridRef))
        : (board.zombies.includes(locked) && cppIsValidStickybombZombie(board, p, locked));
      if (lockedOk) {
        ordered.push(locked);
      }
    }
    for (let i = 0; i < cands.length; i++) {
      if (!ordered.includes(cands[i])) {
        ordered.push(cands[i]);
      }
    }
    if (ordered.length === 0) {
      return false;
    }
    let firedAny = false;
    const limit = Math.min(projCount, ordered.length);
    for (let k = 0; k < limit; k++) {
      if (cppSpawnStickybombProjectile(board, p, ordered[k], resolvedProf, props, false)) {
        firedAny = true;
      }
    }
    return firedAny;
  }

  // PlantStickybombRice::vfunc_33 @ 0xfce678
  updatePlantExpiration(board) {
    const p = cppGetStickybombPlant(this);
    if (!p || !board) {
      return false;
    }
    const cands = cppQueryThreeLaneTargets(this, board);
    const first = cands.length > 0 ? cands[0] : null;
    if (!first) {
      p._stickybombLockedTarget = null;
      return false;
    }
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(shared.LAWN_X ?? 457.0);
    const cellW = Number(shared.CELL_W ?? 98.304);
    const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    // sub_fce7a4 (0xfce7a4): forward "attack" when target.x >= plant.x, backward "attack2" when target.x < plant.x
    p._stickybombLockedTarget = first;
    p._stickybombDesiredClip = first.x >= footX ? "attack" : "attack2";
    return true;
  }

  // PlantStickybombRice::vfunc_40 @ 0xfce670
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantStickybombRice::vfunc_75 @ 0xfceb60
  getWeaponActionTriggerRect(actionIdx, _board) {
    const p = cppGetStickybombPlant(this);
    const row = p ? Number(p.row || 0) : 0;
    const col = p ? Number(p.col || 0) : 0;
    const rect = {
      mX: Math.trunc(200 + col * 64),
      mY: Math.trunc(160 + row * 76),
      mWidth: Math.trunc((9 - col) * 64),
      mHeight: 76,
    };
    if (Number(actionIdx || 0) === 0) {
      rect.mY -= 76;
      rect.mHeight = 228;
    }
    return rect;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantStickybombRice } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
