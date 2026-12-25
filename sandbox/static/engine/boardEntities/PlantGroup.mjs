/**
 * PlantGroup.mjs
 * libPVZ2.so PlantGroup: every live plant standing on one lawn cell, treated as one BoardEntity.
 * RTTI Inheritance: PlantGroup -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Reference: sandbox/decompiled_mjs/libPVZ2/boardAndCore/PlantGroup.mjs
 * Zombies that hit "the cell" (Zombie::vfunc_108 eat target, Gargantuar / Dino Bully smashes, Octopus throws,
 * Imp Porter drops) get a PlantGroup back from sub_133566c (0x133566c). The group passes each query on to its plants:
 *   takeDamage        -> the outermost plant only (sub_13357a8 PlantsSortedByLayer: armor/vine, then normal, then pad)
 *   takeSplashDamage  -> every plant in the cell
 *   canReceiveDamage / canBeHitByProjectile -> true when any plant says so
 *   getElevationHeight -> the highest plant
 *   getEntityTypeMask -> 32
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";
import { flashDamagedPlant } from "../plants/PlantDamageFlash.mjs";

const ENTITY_TYPE_MASK_PLANT_GROUP = 32;

function _plantMeta(board, p) {
  return board && typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(p) : null;
}

// sub_13357a8 (0x13357a8): outer layer first. 3 = armor / vine, 2 = normal (main), 1 = pad / water / ground
export function plantGroupLayerPriority(board, p) {
  const pm = _plantMeta(board, p);
  const layer = String((pm && pm.multiPlantLayer) || p.multiPlantLayer || p.multiPlantLayerSlot || "").toLowerCase();
  if (p.isVine || p.isArmorPlant || layer === "vine" || layer === "armor") return 3;
  if (p.isPad || layer === "water" || layer === "ground") return 1;
  return 2;
}

export class PlantGroup extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["PlantGroup", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  constructor(board = null, col = 0, row = 0, plants = null) {
    super();
    this.m_board = board;
    this.col = col;
    this.row = row;
    this.plants = Array.isArray(plants) ? plants.slice() : [];
  }

  // sub_133566c (0x133566c): the group of live plants on (col, row), or null when the cell is empty
  static atCell(board, col, row) {
    const list = (board && Array.isArray(board.plants) ? board.plants : [])
      .filter((p) => p && p.hp > 0 && p.col === col && p.row === row && !p.removed);
    return list.length ? new PlantGroup(board, col, row, list) : null;
  }

  livePlants() {
    return this.plants.filter((p) => p && p.hp > 0 && !p.removed);
  }

  // sub_13357a8 (0x13357a8) PlantsSortedByLayer
  plantsSortedByLayer() {
    const b = this.m_board;
    return this.livePlants().sort((a, c) => plantGroupLayerPriority(b, c) - plantGroupLayerPriority(b, a));
  }

  outermostPlant() {
    return this.plantsSortedByLayer()[0] || null;
  }

  _damageOne(p, info) {
    const b = this.m_board;
    const amount = typeof info === "number" ? info : Number((info && (info.amount ?? info.damage)) || 0);
    if (!p || !(amount > 0)) return 0;
    if (typeof p.takeDamage === "function") return p.takeDamage(info, b);
    if (b && typeof b._damagePlantFromEat === "function") {
      b._damagePlantFromEat((info && info.attacker) || null, p, amount);
      return amount;
    }
    p.hp = Math.max(0, Number(p.hp || 0) - amount);
    return amount;
  }

  // PlantGroup::takeDamage: the outermost plant takes the hit
  takeDamage(info) {
    return this._damageOne(this.outermostPlant(), info);
  }

  // PlantGroup::takeSplashDamage: every plant in the cell takes it
  takeSplashDamage(info) {
    let total = 0;
    for (const p of this.livePlants()) total += Number(this._damageOne(p, info) || 0);
    return total;
  }

  canReceiveDamage() {
    return this.livePlants().some((p) => (typeof p.canReceiveDamage === "function" ? p.canReceiveDamage() : !p.invulnerable));
  }

  canBeHitByProjectile(projectile = null) {
    const b = this.m_board;
    return this.livePlants().some((p) => {
      if (typeof p.canBeHitByProjectile === "function") return Boolean(p.canBeHitByProjectile(projectile));
      return !(b && typeof b._isPlantTargetable === "function") || b._isPlantTargetable(p);
    });
  }

  spawnHitEffect(info) {
    for (const p of this.livePlants()) {
      if (typeof p.spawnHitEffect === "function") p.spawnHitEffect(info);
      else flashDamagedPlant(p);
    }
  }

  // getPlacementPriority: true while the cell still holds a plant
  getPlacementPriority() {
    return this.livePlants().length > 0 ? 1 : 0;
  }

  getElevationHeight() {
    let h = 0;
    for (const p of this.livePlants()) {
      const v = typeof p.getElevationHeight === "function" ? Number(p.getElevationHeight() || 0) : Number(p.elevation || 0);
      if (v > h) h = v;
    }
    return h;
  }

  getEntityTypeMask() {
    return ENTITY_TYPE_MASK_PLANT_GROUP;
  }
}

function _hasFramework(board, p, name) {
  const pm = _plantMeta(board, p);
  const chain = (pm && pm.frameworkChain) || p.frameworkChain || [];
  return Array.isArray(chain) && chain.includes(name);
}

// PlantLilyPad::vfunc_7 (0xdecfa0) replaces a planted lily pad with a GridItemLilyPad at once (sub_aa2550 spawns it,
// sub_8aeb28 removes the plant), so in the engine every pad is a grid item. The sandbox keeps a planted pad as a plant.
export function isLilyPadPlant(board, p) {
  return String(p.id || "").toLowerCase() === "lilypad" || _hasFramework(board, p, "PlantLilyPad");
}

// A lily pad grid item listens for PlantSmashed on its own cell (GridItemLilyPad::vfunc_7 0xdeee9c, callback 0xdeef40)
// and destroys itself, so a smash takes the pad together with the plant that stood on it.
export function removeLilyPadsAt(board, col, row) {
  if (!board) return;
  const items = Array.isArray(board.gridItems) ? board.gridItems : [];
  for (let i = items.length - 1; i >= 0; i--) {
    const g = items[i];
    if (!g || g.col !== col || g.row !== row || String(g.id || "").toLowerCase() !== "lilypad") continue;
    if (typeof board._destroyGridItemAt === "function") board._destroyGridItemAt(i, null);
    else items.splice(i, 1);
  }
  const plants = Array.isArray(board.plants) ? board.plants : [];
  for (let i = plants.length - 1; i >= 0; i--) {
    const p = plants[i];
    if (!p || p.col !== col || p.row !== row || !isLilyPadPlant(board, p)) continue;
    p.hp = 0;
    plants.splice(i, 1);
  }
}

// sub_1337020 (0x1337020): a "smash" (Gargantuar, Dino Bully, All-Star, ballista, Zomboss stomp) goes through every plant
// of the cell, outer layer first (sub_13357a8), and stops after an Explode-o-vine (vfunc_82 0xfbcba4; the
// BoardPropertySheet PlantSmashAttackExcludelist is empty). A lily pad is not one of those plants: it goes when a plant
// on it is destroyed, and takes the hit itself only when it stands alone.
export function smashPlantStack(board, col, row, smashOne) {
  const group = PlantGroup.atCell(board, col, row);
  if (!group) return 0;
  const all = group.plantsSortedByLayer().filter((p) => !p.untargetable && !p._detonated && p.id !== "cloaking_tile");
  const onPad = all.filter((p) => !isLilyPadPlant(board, p));
  let destroyed = false;
  let count = 0;
  for (const p of onPad.length ? onPad : all) {
    if (!(p.hp > 0)) continue;
    const stop = _hasFramework(board, p, "PlantExplodeOVine");
    smashOne(p);
    count += 1;
    if (!(p.hp > 0) || !board.plants.includes(p)) destroyed = true;
    if (stop) break;
  }
  if (destroyed) removeLilyPadsAt(board, col, row);
  return count;
}
