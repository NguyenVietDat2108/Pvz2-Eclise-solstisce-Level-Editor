/**
 * PlantLightningReed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLightningReed.
 * RTTI Inheritance: PlantLightningReed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448118 (121 virtual slots)
 * Bound Solstice Entities: lightningreed, iz_lightningreed
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { zombieOnLawnGrid } from "./PlantCombatQueries.mjs";

const LAWN_ORIGIN_X_600 = 200.0;
const LAWN_ORIGIN_Y_600 = 160.0;
const CELL_W_600 = 64.0;
const CELL_H_600 = 76.0;

// C++ helper @ 0xe063ac: resolve OBB LightningReedProps (LightningReedDefault / IZLightningReedDefault)
function cppResolveReedTierProps(board, p) {
  if (!board || !p) return {};
  if (typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  const pcat = board.plantMap ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const prof = (pcat && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1)
    : null;
  return (prof && prof.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
}

// C++ helper @ 0x7c8610: evaluate Actions[0].RectTriggerRange ({mX:-3, mY:-3, mWidth:8, mHeight:7} on LightningReedDefault)
function cppGetReedGridWindow(p, tierProps, footprintPacked) {
  const fpCols = Math.max(1, Number(BigInt(footprintPacked) & 0xffffffffn));
  const fpRows = Math.max(1, Number((BigInt(footprintPacked) >> 32n) & 0xffffffffn));
  const acts = (tierProps && Array.isArray(tierProps.Actions)) ? tierProps.Actions : (p && Array.isArray(p.actions) ? p.actions : []);
  const act0 = acts[0] || {};
  const rect = act0.RectTriggerRange || { mX: -3, mY: -3, mWidth: 8, mHeight: 7 };
  const minCol = p.col + Number(rect.mX ?? -3);
  const maxCol = minCol + Math.max(fpCols, Number(rect.mWidth ?? 8)) - 1;
  const minRow = p.row + Number(rect.mY ?? -3);
  const maxRow = minRow + Math.max(fpRows, Number(rect.mHeight ?? 7)) - 1;
  return { minCol, maxCol, minRow, maxRow, act0 };
}

// C++ helper @ 0xe063ac & 0x11008d0: collect live targets inside RectTriggerRange sorted by Euclidean 600p distance
function cppCollectReedTargets(board, p, tierProps, footprintPacked) {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0;
  const cellW = typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
  const { minCol, maxCol, minRow, maxRow, act0 } = cppGetReedGridWindow(p, tierProps, footprintPacked);
  const originX600 = LAWN_ORIGIN_X_600 + (p.col + 0.5) * CELL_W_600;
  const originY600 = LAWN_ORIGIN_Y_600 + (p.row + 62.0 / 76.0) * CELL_H_600;
  const minScreenX = lawnX + minCol * cellW - 8.0;
  const maxScreenX = lawnX + (maxCol + 1) * cellW + 12.0;

  const list = [];
  const zombies = Array.isArray(board && board.zombies) ? board.zombies : [];
  for (let i = 0; i < zombies.length; i++) {
    const z = zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
    if (z.row < minRow || z.row > maxRow) continue;
    if (z.x < minScreenX || z.x > maxScreenX) continue;
    if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
    const zx600 = LAWN_ORIGIN_X_600 + ((z.x - lawnX) / cellW) * CELL_W_600;
    const zy600 = LAWN_ORIGIN_Y_600 + (z.row + 62.0 / 76.0) * CELL_H_600;
    const distSq = (zx600 - originX600) * (zx600 - originX600) + (zy600 - originY600) * (zy600 - originY600);
    list.push({ kind: "zombie", entity: z, x600: zx600, y600: zy600, distSq });
  }

  const grids = Array.isArray(board && board.gridItems) ? board.gridItems : [];
  for (let gi = 0; gi < grids.length; gi++) {
    const g = grids[gi];
    if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || g._linkedShieldPool) continue;
    if (g.row < minRow || g.row > maxRow || g.col < minCol || g.col > maxCol) continue;
    const gx600 = LAWN_ORIGIN_X_600 + (g.col + 0.5) * CELL_W_600;
    const gy600 = LAWN_ORIGIN_Y_600 + (g.row + 62.0 / 76.0) * CELL_H_600;
    const distSq = (gx600 - originX600) * (gx600 - originX600) + (gy600 - originY600) * (gy600 - originY600);
    list.push({ kind: "grid", entity: g, x600: gx600, y600: gy600, distSq });
  }

  list.sort((a, b) => a.distSq - b.distSq);
  return { targets: list, act0, originX600, originY600 };
}

// C++ helper @ 0xafea5c & 0x11008d0: order chain-bounce path greedily from primary target across nearest unvisited targets
function cppBuildChainBouncePath(targets, maxHits) {
  if (!targets.length || maxHits <= 0) return [];
  const remaining = targets.slice(1);
  const ordered = [targets[0]];
  let cur = targets[0];
  while (ordered.length < maxHits && remaining.length > 0) {
    let bestIdx = 0;
    let bestDistSq = Infinity;
    for (let i = 0; i < remaining.length; i++) {
      const cand = remaining[i];
      const dx = cand.x600 - cur.x600;
      const dy = cand.y600 - cur.y600;
      const d2 = dx * dx + dy * dy;
      if (d2 < bestDistSq) {
        bestDistSq = d2;
        bestIdx = i;
      }
    }
    cur = remaining.splice(bestIdx, 1)[0];
    ordered.push(cur);
  }
  return ordered;
}

// C++ helper @ 0x11008d0: apply single LightningBolt hop damage & POPANIM_EFFECTS_LIGHTNINGREED_HIT splat
function cppStrikeBoltHop(board, p, hopTarget, hopDamage, flagMask, decayDelay) {
  if (!board || !hopTarget || !hopTarget.entity) return;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0;
  const lawnY = typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36;
  const cellW = typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
  const cellH = typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736;
  const zombieCellY = typeof shared.ZOMBIE_CELL_Y === "number" ? shared.ZOMBIE_CELL_Y : (62.0 / 76.0);

  const lightningToken = (flagMask & 64) !== 0
    ? ((typeof board._h2_condName === "function" && board._h2_condName(5)) || "lightning")
    : "lightning";

  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT");
    board._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_BOLT");
    board._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_HIT");
  }

  if (hopTarget.kind === "zombie") {
    const z = hopTarget.entity;
    if (!z || z.hp <= 0 || !board.zombies.includes(z)) return;
    if (typeof board._damageZombie === "function") {
      board._damageZombie(z, hopDamage, true, [], false, { damageFlags: [lightningToken] });
    }
    if (Array.isArray(board.splats)) {
      board.splats.push({
        pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
        clip: "idle",
        x: z.x,
        y: lawnY + (z.row + zombieCellY) * cellH - 44.0,
        scale: 0.95,
        elapsed: 0,
        dur: Math.max(0.18, decayDelay),
      });
    }
  } else if (hopTarget.kind === "grid") {
    const g = hopTarget.entity;
    const gi = Array.isArray(board.gridItems) ? board.gridItems.indexOf(g) : -1;
    if (gi === -1 || g.hp <= 0) return;
    g.hp -= hopDamage;
    if (Array.isArray(board.splats)) {
      board.splats.push({
        pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
        clip: "idle",
        x: g.worldX ?? (lawnX + (g.col + 0.5) * cellW),
        y: lawnY + (g.row + 0.5) * cellH - 20.0,
        scale: 0.9,
        elapsed: 0,
        dur: Math.max(0.18, decayDelay),
      });
    }
    if (g.hp <= 0) {
      if (typeof board._h4_destroyGridItemWithEffects === "function") board._h4_destroyGridItemWithEffects(gi, true);
      else if (typeof board._destroyGridItemAt === "function") board._destroyGridItemAt(gi, {});
    }
  }
}

export class PlantLightningReed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448118",
    virtualSlotCount: 121,
    rttiChain: ["PlantLightningReed","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["lightningreed","iz_lightningreed"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT","POPANIM_EFFECTS_LIGHTNINGREED_HIT","idle","POPANIM_EFFECTS_LIGHTNINGREED_BOLT","lightningreed","Play_LightningReed_Fire_PF","Play_LightningReed_Fire"],
  });

  constructor(plantEntity, className = "PlantLightningReed") {
    super(plantEntity, className);
  }

  // PlantLightningReed::vfunc_18 @ 0xe063ac
  onPlantDying(board, _targetHint = null) {
    const p = this.m_plant || this.plant;
    if (!p || !board) return false;
    const tierProps = cppResolveReedTierProps(board, p);
    const canPf = this.isInstantOrSingleUsePlant();
    const flagMask = this.blocksPlantFoodActivation();
    const armScale = this.getPlantArmingTimeScale();
    const footprint = this.getMultiTileFootprint();
    p._reedArmTimeScale = armScale;

    // Check active Plant Food flag (0x7c9e38): spawns LightningCloud (0xa48af8 / 0xa48cdc)
    const isPfActive = Boolean(canPf && (p.pfTimer || 0) > 0);
    if (isPfActive) {
      const cloudDur = Math.max(0.5, Number(tierProps.PlantFoodCloudDuration ?? 40.0));
      const cloudSpeed = Math.max(50.0, Number(tierProps.PlantFoodCloudSpeed ?? 500.0));
      const boltDmg = Math.max(1.0, Number(tierProps.PlantFoodLightningBoltDamage ?? 20.0));
      const boltCd = Math.max(0.04, Number(tierProps.PlantFoodAttackCooldown ?? 0.1));
      p.reedCloudRem = cloudDur;
      p.reedCloudSpeed = cloudSpeed;
      p.reedCloudBoltDmg = boltDmg;
      p.reedCloudCooldown = boltCd;
      p.reedCloudFlagMask = flagMask;
      p.reedCloudTick = 0;
      p.reedCloudX = LAWN_ORIGIN_X_600 + (p.col + 0.5) * CELL_W_600;
      p.reedCloudY = LAWN_ORIGIN_Y_600 + (p.row + 0.5) * CELL_H_600;
      p.reedCloudTarget = null;
      const pfSfx = this.spawnWeaponProjectile(board, true);
      if (pfSfx && typeof board._playSfx === "function") {
        board._playSfx(pfSfx, p.col);
      }
      return true;
    }

    // Normal chain-lightning branch: spawns LightningBolt (0xafea5c / 0x11008d0)
    const { targets, act0 } = cppCollectReedTargets(board, p, tierProps, footprint);
    if (!targets.length) return false;

    const numBounces = Math.max(0, Number(tierProps.NumShotBounces ?? p.bounces ?? 3));
    const maxHits = 1 + numBounces;
    const bouncePct = Math.max(0, Number(tierProps.BounceDamagePercent ?? 1.0));
    const bounceDelay = Math.max(0, Number(tierProps.BounceDelay ?? 0.1));
    const decayDelay = Math.max(0.1, Number(tierProps.DecayDelay ?? 0.45));
    const baseDmg = Number(act0.Damage ?? p.dmg ?? 5);
    const mintMult = (typeof p._mintDmgMult === "number" && p._mintDmgMult > 0) ? p._mintDmgMult : 1.0;

    const chainPath = cppBuildChainBouncePath(targets, maxHits);
    if (!chainPath.length) return false;

    const fireSfx = this.spawnWeaponProjectile(board, false);
    if (fireSfx && typeof board._playSfx === "function") {
      board._playSfx(fireSfx, p.col);
    }

    // Primary strike executes immediately; subsequent bounces step every BounceDelay (0.1s, PLANTPROPERTIES.json LightningReedDefault BounceDelay)
    cppStrikeBoltHop(board, p, chainPath[0], baseDmg * mintMult, flagMask, decayDelay);
    for (let hop = 1; hop < chainPath.length; hop++) {
      const hopTarget = chainPath[hop];
      const hopDmg = baseDmg * mintMult * Math.pow(bouncePct, hop);
      const delaySec = hop * bounceDelay;
      if (delaySec > 0 && Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: delaySec,
          fn: () => {
            cppStrikeBoltHop(board, p, hopTarget, hopDmg, flagMask, decayDelay);
          },
        });
      } else {
        cppStrikeBoltHop(board, p, hopTarget, hopDmg, flagMask, decayDelay);
      }
    }
    return true;
  }

  // PlantLightningReed::vfunc_40 @ 0xe06394
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantLightningReed::vfunc_58 @ 0xe0638c
  blocksPlantFoodActivation() {
    return 64;
  }

  // PlantLightningReed::vfunc_73 @ 0xe0639c
  getPlantArmingTimeScale() {
    return 0.5;
  }

  // PlantLightningReed::vfunc_79 @ 0xe06c6c
  spawnWeaponProjectile(_board = null, forcePf = null) {
    const p = this.m_plant || this.plant;
    const pfActive = forcePf !== null ? Boolean(forcePf) : Boolean(p && (p.pfTimer || 0) > 0);
    return pfActive ? "Play_LightningReed_Fire_PF" : "Play_LightningReed_Fire";
  }

  // PlantLightningReed::vfunc_112 @ 0xe063a4
  getMultiTileFootprint() {
    return 4294967297;
  }
}

export function cppCheckLightningReedTargets(board, p) {
  if (!board || !p) return false;
  const fw = p.m_framework;
  const footprint = (fw && typeof fw.getMultiTileFootprint === "function") ? fw.getMultiTileFootprint() : 4294967297;
  if (fw && typeof fw.getPlantArmingTimeScale === "function") {
    p._reedArmTimeScale = fw.getPlantArmingTimeScale();
  }
  const tierProps = cppResolveReedTierProps(board, p);
  const { targets } = cppCollectReedTargets(board, p, tierProps, footprint);
  return targets.length > 0;
}

// LightningCloud::Update @ 0xa48cdc: 500 BU/s tracking storm cloud zapping one locked target every PlantFoodAttackCooldown (0.1s)
export function cppStepLightningReedCloud(board, p, dt, tierProps) {
  if (!board || !p || (p.reedCloudRem || 0) <= 0) return;
  p.reedCloudRem = Math.max(0, p.reedCloudRem - dt);
  if (p.reedCloudRem <= 0) {
    p.reedCloudTarget = null;
    return;
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0;
  const lawnY = typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36;
  const cellW = typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
  const cellH = typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736;

  const props = tierProps || cppResolveReedTierProps(board, p);
  const cloudSpeed = Math.max(50.0, Number(p.reedCloudSpeed ?? props.PlantFoodCloudSpeed ?? 500.0));
  const boltDmg = Math.max(1.0, Number(p.reedCloudBoltDmg ?? props.PlantFoodLightningBoltDamage ?? 20.0));
  const boltCd = Math.max(0.04, Number(p.reedCloudCooldown ?? props.PlantFoodAttackCooldown ?? 0.1));
  const fw = p.m_framework;
  const flagMask = (fw && typeof fw.blocksPlantFoodActivation === "function") ? fw.blocksPlantFoodActivation() : 64;

  if (typeof p.reedCloudX !== "number") p.reedCloudX = LAWN_ORIGIN_X_600 + (p.col + 0.5) * CELL_W_600;
  if (typeof p.reedCloudY !== "number") p.reedCloudY = LAWN_ORIGIN_Y_600 + (p.row + 0.5) * CELL_H_600;

  let tz = p.reedCloudTarget;
  if (!tz || tz.hp <= 0 || tz.hypnotized || tz.bleedingOut || tz.mowedDown || !board.zombies.includes(tz)) {
    tz = null;
    let bestD2 = Infinity;
    for (let i = 0; i < board.zombies.length; i++) {
      const cand = board.zombies[i];
      // LightningCloud is a CloudBase: sub_a479ac asks the lawn query sub_86ea20
      if (!cand || cand.hp <= 0 || cand.hypnotized || cand.bleedingOut || cand.mowedDown || cand.isUnderDancerPiano || !zombieOnLawnGrid(board, cand)) continue;
      const cx600 = LAWN_ORIGIN_X_600 + ((cand.x - lawnX) / cellW) * CELL_W_600;
      const cy600 = LAWN_ORIGIN_Y_600 + (cand.row + 0.5) * CELL_H_600;
      const d2 = (cx600 - p.reedCloudX) * (cx600 - p.reedCloudX) + (cy600 - p.reedCloudY) * (cy600 - p.reedCloudY);
      if (d2 < bestD2) {
        bestD2 = d2;
        tz = cand;
      }
    }
    p.reedCloudTarget = tz;
  }
  if (!tz) return;

  const tx600 = LAWN_ORIGIN_X_600 + ((tz.x - lawnX) / cellW) * CELL_W_600;
  const ty600 = LAWN_ORIGIN_Y_600 + (tz.row + 0.5) * CELL_H_600;
  const dx = tx600 - p.reedCloudX;
  const dy = ty600 - p.reedCloudY;
  const dist = Math.hypot(dx, dy);
  const stepBu = cloudSpeed * dt;
  if (dist > stepBu && dist > 1e-4) {
    p.reedCloudX += (dx / dist) * stepBu;
    p.reedCloudY += (dy / dist) * stepBu;
  } else {
    p.reedCloudX = tx600;
    p.reedCloudY = ty600;
  }

  p.reedCloudTick = (p.reedCloudTick || 0) - dt;
  if (Math.hypot(tx600 - p.reedCloudX, ty600 - p.reedCloudY) <= 32.0 && p.reedCloudTick <= 0) {
    p.reedCloudTick = boltCd;
    const lightningToken = (flagMask & 64) !== 0
      ? ((typeof board._h2_condName === "function" && board._h2_condName(5)) || "lightning")
      : "lightning";
    board._damageZombie(tz, boltDmg, true, [], false, { damageFlags: [lightningToken, "bypass_shield"] });
    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_HIT");
    }
    if (Array.isArray(board.splats)) {
      board.splats.push({
        pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
        clip: "idle",
        x: tz.x,
        y: lawnY + (tz.row + 0.5) * cellH,
        scale: 0.9,
        elapsed: 0,
        dur: 0.22,
      });
    }
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantLightningReed } }]);
    window.PvZ2Apk.PlantLightningReedHelpers = {
      cppCheckLightningReedTargets,
      cppStepLightningReedCloud,
    };
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
