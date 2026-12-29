/**
 * PlantGroup.mjs
 * libPVZ2.so PlantGroup: every live plant standing on one lawn cell, treated as one BoardEntity.
 * RTTI Inheritance: PlantGroup -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Reference: sandbox/decompiled_mjs/libPVZ2/boardAndCore/PlantGroup.mjs
 * Zombies that hit "the cell" (Zombie::vfunc_108 eat target, Gargantuar / Dino Bully smashes, Octopus throws,
 * Imp Porter drops) get a PlantGroup back from sub_133566c (0x133566c). The group passes each query on to its plants:
 *   takeDamage        -> the outermost plant only (sub_13357a8 PlantsSortedByLayer: armor/vine, then normal, then pad)
 *   takeSplashDamage  -> v36 fatal-copy damage to every plant in the cell
 *   canBeHitByProjectile -> native group v41: first member, skip only +0x129; v21 separately matches any member height
 *   getElevationHeight -> the highest plant
 *   getEntityTypeMask -> 32
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";
import { flashDamagedPlant } from "../plants/PlantDamageFlash.mjs";
import { DamageFlags, parseDamageFlags, unionDamageFlags } from "../core/CombatTypes.mjs";
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { transformPlantDamage,writeNativePlantBodyHp,hasVerifiedNativePlantDamageHook } from "../plants/PlantDamageHooks.mjs";

import { nativePlantCollisionPassThrough, nativePlantProjectileEligible, nativePlantMatchesCollisionMask, nativePlantAbilityEligible } from "../plants/NativePlantTargeting.mjs";
import { PLANT_CONDITION_MAX_TIME, plantConditionTracker } from "../plants/PlantConditionTracker.mjs";
import { frostUnitsFromDamageFlags, applyNativePlantTemperature } from "../plants/PlantFrostNative.mjs";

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

// Plant v35 0x1278a14: PF +0x128 and framework v87 veto; apply the
// condition vector before amount >= .001; v77 produces the adjusted DamageInfo;
// positive adjusted float damage is subtracted at 0x1278e2c..38 and flags
// written at +0xb0. This common non-bite path never calls the bite-specific
// trigger logic. The complex individual framework v77 branches are separate.
export function applyPlantDamageInfo(board, plant, info, temperatureHandled = false) {
  if (!plant) return 0;
  if (plant instanceof PlantGroup) return plant.takeDamage(info);
  const amount = typeof info === "number" ? info : Number(info?.amount ?? info?.damage ?? 0);
  const flags = parseDamageFlags(typeof info === "number" ? 0 : info?.flags ?? info?.damageFlags ?? 0);
  const attacker = typeof info === "number" ? null : info?.attacker ?? null;
  if (plant.hp <= 0 || plant.removed || plant.isDead) return 0;
  const conditions = plantConditionTracker(board, plant);
  // Snowie fire hook 0x9cdb4 is before original Plant::takeDamage.
  if (amount > 0 && (flags & DamageFlags.FIRE)) conditions.clear(26);
  if (plant.isInPlantFoodState || plant.pfActive || plant.pfTimer > 0) return 0;
  const fw = plant.m_framework || plant.framework;
  const untargetable = fw?.isPlantUntargetableLow?.();
  if (untargetable || (untargetable === undefined && plant.invulnerable)) return 0;
  const before = Number(plant.hp || 0);
  // Stock 0x1278ad0: apply condition records before testing damage amount.
  for (const c of info?.conditions || []) {
    conditions.apply(c.id ?? c.conditionId ?? c.condition ?? c.Condition ?? c.type, Number(c.duration ?? c.Duration ?? c.time ?? 0));
  }
  const temperature = frostUnitsFromDamageFlags(flags);
  if (temperature && board && !temperatureHandled) applyNativePlantTemperature(board, plant, temperature);
  if ((flags & DamageFlags.EATING) && !hasVerifiedNativePlantDamageHook(plant) && board?._damagePlantFromEat) {
    board._damagePlantFromEat(attacker, plant, amount, {damageFlags:flags});
    return Math.max(0, before - plant.hp);
  }
  if (!(Math.fround(amount) >= Math.fround(.001))) return 0;
  let damage = Math.fround(amount);
  damage=Math.fround(transformPlantDamage(board,plant,damage,attacker,flags));
  if (!(damage > 0)) return 0;
  flashDamagedPlant(plant,board);
  writeNativePlantBodyHp(plant,Math.fround(Math.fround(before) - damage));
  plant.lastDamageFlags = flags;
  plant.regenTimer = 0;
  if (plant.hp <= 0 && board) (board._nativeDamagePlantDeaths ??= new Set()).add(plant);
  return damage;
}

// v35 only subtracts HP; retire those actors in the synchronized board
// cleanup, following the verified direct-removal event path. No bite side
// effects or second loss count for an already-removed actor.
export function flushNativePlantDamageDeaths(board) {
  const pending=board._nativeDamagePlantDeaths;
  if(!pending)return;
  for(const plant of pending) if(plant.hp<=0) removePlantDirect(board,plant,{flags:plant.lastDamageFlags||0});
  pending.clear();
}

// Native insertion 0x12a7618 -> 0x1334f5c keeps the +0x88 weak vector
// in ascending Plant +0x140 layer (armor 0, main 1, ground 2). For legacy
// pad-as-plant records, exclude lily pads from a real PlantGroup when other
// plants are present: their native actor is GridItemLilyPad.
export function snowiePlantGroupMembers(board, plant) {
  if (plant instanceof PlantGroup) return plant.plantsSortedByLayer();
  const group = PlantGroup.atCell(board, plant?.col, plant?.row);
  if (!group) return plant ? [plant] : [];
  const ordered = group.plantsSortedByLayer();
  const livingPlants = ordered.filter(p => !isLilyPadPlant(board,p));
  return livingPlants.length ? livingPlants : ordered;
}

// Roman Imp 0xbe04b0 -> PlantGroup 0x13399f8. Every member must
// permit framework v104 (0x1279f10), then first gets condition15
// and remaining members get group condition23 (0x1339adc/133753c).
export function applyNativePlantGroupCondition(board,col,row,id,duration,eventDelay=0){
 const group=PlantGroup.atCell(board,col,row);
 if(!group?.canBeSelectedByZombieAbility())return null;
 const members=group.plantsSortedByLayer().filter(p=>!isLilyPadPlant(board,p));
 if(!members.length||members.some(p=>{
  const fw=p.m_framework??p.framework;
  // Stock v104 0x7ca10c and BrambleBush 0x10117dc return true;
  // EscapeRoot 0xf23cc8 negates Plant condition flag13 (0x1279f70).
  if((p.frameworkChain??[]).includes("PlantEscapeRoot"))return plantConditionTracker(board,p).has(13);
  return typeof fw?.canPlantSwapWithTarget==="function"&&!fw.canPlantSwapWithTarget(null,board);
 }))return null;
 const secondary=({1:21,2:22,6:20,15:23,16:24})[id];
 if(secondary===undefined)return null;
 const primary=plantConditionTracker(board,members[0]);
 primary.groupConditionMembers.set(id,members.slice(1));
 primary.apply(id,duration,eventDelay);
 for(const member of members.slice(1))plantConditionTracker(board,member).apply(secondary,duration,eventDelay);
 return primary;
}
export function applyNativeRomanNet(board,col,row,duration){
 return Boolean(applyNativePlantGroupCondition(board,col,row,15,duration));
}
// Collision handlers acd104/b73bb8 call group13399f8 with FLT_MAX
// and .5s eventDelay; grid attachment originates on first member only.
export function applyNativePlantWrap(board,col,row,sauce=false){
 const id=sauce?16:1;
 return applyNativePlantGroupCondition(board,col,row,id,PLANT_CONDITION_MAX_TIME,.5)?.attachments.get(id)??null;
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
    const temperature=frostUnitsFromDamageFlags(parseDamageFlags(info?.flags ?? info?.damageFlags ?? 0));
    if (!p || (!(amount > 0) && !info?.conditions?.length && !temperature)) return 0;
    // Group v35 0x13372f8: temperature mutation precedes the Plant v35
    // dispatch. Every member must pass 0x1337214 -> 0x127b9f8;
    // a temperature rejection does not prevent the ordinary damage path.
    if(temperature && b && this.livePlants().every(q=>
      !b._isFrostImmunePlant?.(q.id) && !b.frostExcludeSet?.has(String(q.id).toLowerCase()) &&
      !plantConditionTracker(b,q).has(6))) {
      // 0x127bc7c rechecks owner +0x128 PF and framework v87 before
      // updating the signed cold accumulator.
      const fw=p.m_framework||p.framework;
      const veto=fw?.isPlantUntargetableLow?.();
      if(!(p.isInPlantFoodState||p.pfActive||p.pfTimer>0||veto||(veto===undefined&&p.invulnerable)))
        applyNativePlantTemperature(b,p,temperature);
      const t=plantConditionTracker(b,p);
      if(t.has(6)||t.has(20))for(const q of this.livePlants()) {
        plantConditionTracker(b,q).mirror(20,true);
      }
    }
    return applyPlantDamageInfo(b, p, info, !!temperature);
  }

  // PlantGroup::takeDamage: the outermost plant takes the hit
  takeDamage(info) {
    return this._damageOne(this.outermostPlant(), info);
  }

  // PlantGroup v36 0x1337668 -> each Plant v36 0x12794cc.
  // It copies DamageInfo, sets amount to that plant's CURRENT HP and ORs
  // FATAL bit0 before calling Plant v35. E.g. shark's payload amount=0,
  // INSTANTLY_FATAL=2 becomes amount=HP, flags=3, respecting PF/v87 gates.
  takeSplashDamage(info) {
    let total = 0;
    const incoming = typeof info === "number" ? 0 : parseDamageFlags(info?.flags ?? info?.damageFlags ?? 0);
    for (const p of this.plantsSortedByLayer()) {
      if (!(p.hp > 0)) continue;
      const lethal = {...(typeof info === "object"?info:{}), amount:p.hp, flags:unionDamageFlags(incoming,DamageFlags.FATAL)};
      total += Number(applyPlantDamageInfo(this.m_board,p,lethal)||0);
      (p.m_framework||p.framework)?.onPlantTakeDamage?.(incoming,this.m_board);
    }
    return total;
  }

  canReceiveDamage() {
    return this.livePlants().some((p) => (typeof p.canReceiveDamage === "function" ? p.canReceiveDamage() : !p.invulnerable));
  }

  // 0x1338ae8 requires every weak Plant member to pass 0x1274910.
  // GridItemLilyPad is not in that native vector.
  canBeSelectedByZombieAbility() {
    const b=this.m_board;
    const members=this.livePlants().filter(q=>!isLilyPadPlant(b,q));
    return members.length>0&&members.every(q=>nativePlantAbilityEligible(b,q));
  }

  canBeHitByProjectile(projectile = null, mask = null) {
    const b=this.m_board;
    // 0x1337cf8 v21 takes the OR of each Plant v21's height bit.
    // 0x1337b04→1337b78 v41 walks the raw outer-first weak vector:
    // return the first eligible member; an ordinary disabled outer
    // member blocks the cell, only +0x129 permits advancing the scan.
    const all=this.plantsSortedByLayer();
    const live=all.filter(q=>!isLilyPadPlant(b,q));
    const members=live.length?live:all;
    if(!members.some(p=>nativePlantMatchesCollisionMask(b,p,mask)))return false;
    for(const p of members){
      if(nativePlantProjectileEligible(b,p))return true;
      if(!nativePlantCollisionPassThrough(p))return false;
    }
    return false;
  }

  spawnHitEffect(info) {
    for (const p of this.livePlants()) {
      if (typeof p.spawnHitEffect === "function") p.spawnHitEffect(info);
      else flashDamagedPlant(p,this.m_board);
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
