// PlantDartichoke.mjs
// Pure ES6 implementation of libPVZ2.so PlantDartichoke.
// RTTI Inheritance: PlantDartichoke -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2442160 (121 virtual slots)
// Bound Solstice Entities: dartichoke

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const FULL_AMMO_AND_GLOW_LAYERS = Object.freeze([
  "dart_ammo_01",
  "dart_ammo_02",
  "dart_ammo_03",
  "dart_ammo_04",
  "dart_ammo_05",
  "dart_ammo_06",
  "dart_ammo_07",
  "dart_ammo_08",
  "dart_ammo_09",
  "Dartichoke_whiteglow_effect",
]);

const LOW_AMMO_LAYERS = Object.freeze([
  "dart_ammo_03",
  "dart_ammo_06",
  "dart_ammo_09",
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, bpxY };
}

function cppResolveDartichokeProfile(board, p, prof = null) {
  if (prof && typeof prof === "object") {
    return prof;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1) || null;
    }
  }
  return null;
}

function cppResolveDartichokeProps(board, p, tierProps, prof = null) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  const resolvedProf = cppResolveDartichokeProfile(board, p, prof);
  if (resolvedProf && resolvedProf.tierProps && Object.keys(resolvedProf.tierProps).length > 0) {
    return resolvedProf.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object" && Object.keys(resolved).length > 0) {
      return resolved;
    }
  }
  return {};
}

function cppResolveDartichokeMaxAmmo(board, p, tierProps = null, prof = null) {
  const resolvedProf = cppResolveDartichokeProfile(board, p, prof);
  const props = cppResolveDartichokeProps(board, p, tierProps, resolvedProf);
  const suf = (resolvedProf && resolvedProf.suffixStats) || {};
  const flt = (resolvedProf && resolvedProf.floatStats) || {};
  const rawMax =
    suf.DartichokeMaxAmmo ??
    flt.Dartichoke_MaxAmmo ??
    flt.Dartichoke_DartichokeMaxAmmo ??
    suf.MaxAmmo ??
    props.DartichokeMaxAmmo ??
    6;
  return Math.max(1, Math.trunc(Number(rawMax)));
}

function cppApplyDartichokeRigAmmoLayers(p, currentAmmo, maxAmmo) {
  // sub_fa7ab4 (0xfa7ab4): hides FULL_AMMO_AND_GLOW_LAYERS (sub_fa8ccc @ 0xfa8ccc via sub_9dedb4 @ 0x9dedb4),
  // then shows FULL_AMMO_AND_GLOW_LAYERS if (float)ammo / (float)maxAmmo > 0.5f,
  // else shows LOW_AMMO_LAYERS (sub_fa8f84 @ 0xfa8f84) if ammo >= 1, else shows none.
  if (!p) {
    return 0;
  }
  const safeMax = Math.max(1, Math.trunc(Number(maxAmmo ?? 6)));
  const safeCur = Math.trunc(Number(currentAmmo ?? 0));
  const ratio = safeCur / safeMax;
  let visibleSet;
  if (ratio > 0.5) {
    visibleSet = FULL_AMMO_AND_GLOW_LAYERS;
  } else if (safeCur >= 1) {
    visibleSet = LOW_AMMO_LAYERS;
  } else {
    visibleSet = [];
  }
  const visLookup = new Set(visibleSet);
  p._dartichokeVisibleAmmoLayers = [...visibleSet];
  p._dartichokeHiddenAmmoLayers = FULL_AMMO_AND_GLOW_LAYERS.filter((nm) => !visLookup.has(nm));
  p.dartichokeAmmo = safeCur;
  p.dartichokeMaxAmmo = safeMax;
  return 1;
}

function cppSyncDartichokeRig(self, board, tierProps, prof = null) {
  // sub_fa7cf8 (0xfa7cf8): resolves DartichokeProps (+0x1d8 DartichokeMaxAmmo) and PlantAnimRig_Dartichoke, calls sub_fa7ab4 (0xfa7ab4)
  const p = cppResolvePlantEntity(self);
  if (!p) {
    return 0;
  }
  const b = board || p.m_board || null;
  const maxAmmo = cppResolveDartichokeMaxAmmo(b, p, tierProps, prof);
  return cppApplyDartichokeRigAmmoLayers(p, self.m_currentAmmo, maxAmmo);
}

function cppRefillDartichokeAmmo(self, board, tierProps, prof = null) {
  // sub_fa7bf4 (0xfa7bf4): sets m_currentAmmo (i32_40) = DartichokeMaxAmmo (+0x1d8) and invokes sub_fa7cf8 (0xfa7cf8)
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  const props = cppResolveDartichokeProps(b, p, tierProps, prof);
  const maxAmmo = cppResolveDartichokeMaxAmmo(b, p, props, prof);
  self.m_currentAmmo = maxAmmo;
  return self.onPlantPlaced(b, props, prof);
}

function cppIsTargetableDartichokeZombie(board, p, z, onlyRowFront = true, minFrontX = null) {
  // PlantDartichoke::vfunc_21 (0xfa8528): checks !sub_c3e204 (0xc3e204), (+0x24 & 2) != 0 hostile team,
  // !sub_c4ce38 (0xc4ce38, +0x172 bit 2), and !sub_c3e258 (0xc3e258).
  if (!z || typeof z !== "object" || z.isGridTarget) {
    return false;
  }
  if (board && Array.isArray(board.zombies) && !board.zombies.includes(z)) {
    return false;
  }
  if (Number(z.hp || 0) <= 0 || z.hypnotized || z.isPlantTeam || z._citronTossed || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
    return false;
  }
  if (z.isUntargetable || z.untargetable) {
    return false;
  }
  const { lawnX, cellW, cols, rows } = cppGetLayoutMetrics();
  if (z.row < 0 || z.row >= rows || Number(z.x || 0) > lawnX + cols * cellW + 52.0) {
    return false;
  }
  if (p) {
    const pRow = Math.round((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row);
    const footX = minFrontX !== null ? Number(minFrontX) : Number(p.worldX ?? (lawnX + (p.col + 0.5) * cellW));
    if (onlyRowFront) {
      if (z.row !== pRow || Number(z.x || 0) < footX) {
        return false;
      }
    } else if (Number(z.x || 0) < Math.floor(footX)) {
      return false;
    }
  }
  return true;
}

function cppMatchesTypeEntry(entry, z) {
  const needle = String(entry || "").toLowerCase();
  if (!needle || !z) {
    return false;
  }
  if (String(z.id || "").toLowerCase() === needle || String(z.typeName || "").toLowerCase() === needle || String(z.zombieClass || "").toLowerCase() === needle) {
    return true;
  }
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  for (let i = 0; i < chain.length; i++) {
    if (String(chain[i] || "").toLowerCase() === needle) {
      return true;
    }
  }
  return false;
}

function cppFindPriorityBucketIndex(props, z) {
  // sub_1108cf8 (0x1108cf8) -> sub_1366d8c (0x1366d8c): iterates MainTargetPriority.Buckets (+480)
  const buckets = (props && props.MainTargetPriority && Array.isArray(props.MainTargetPriority.Buckets))
    ? props.MainTargetPriority.Buckets
    : [];
  for (let bi = 0; bi < buckets.length; bi++) {
    const bSpec = buckets[bi];
    if (!bSpec || !Array.isArray(bSpec.List)) continue;
    const hit = bSpec.List.some((item) => cppMatchesTypeEntry(item, z));
    const listType = String(bSpec.ListType || "includelist").toLowerCase();
    const matched = listType === "excludelist" ? !hit : hit;
    if (matched) {
      return bi;
    }
  }
  return buckets.length;
}

function cppPartitionAndShuffleTargets(props, candidates) {
  // sub_1109288 (0x1109288) -> sub_1108d50 (0x1108d50) + Fisher-Yates shuffle sub_7c7d94 (0x7c7d94) via sub_5ff2b8 (0x5ff2b8)
  const bucketsSpec = (props && props.MainTargetPriority && Array.isArray(props.MainTargetPriority.Buckets))
    ? props.MainTargetPriority.Buckets
    : [];
  const bucketGroups = Array.from({ length: bucketsSpec.length + 1 }, () => []);
  for (let i = 0; i < candidates.length; i++) {
    const z = candidates[i];
    const bIdx = cppFindPriorityBucketIndex(props, z);
    bucketGroups[bIdx].push(z);
  }
  const out = [];
  for (let gi = 0; gi < bucketGroups.length; gi++) {
    const grp = bucketGroups[gi];
    for (let k = grp.length - 1; k > 0; k--) {
      // sub_7c7d94 (0x7c7d94) -> sub_5ff2b8 (0x5ff2b8): uniform integer swap within priority bucket [0, k]
      const swapIdx = Math.floor(Math.random() * (k + 1));
      if (swapIdx !== k) {
        const tmp = grp[k];
        grp[k] = grp[swapIdx];
        grp[swapIdx] = tmp;
      }
    }
    for (let m = 0; m < grp.length; m++) {
      out.push(grp[m]);
    }
  }
  return out;
}

function cppBindDartichokeLeafTarget(pr, target) {
  // sub_fa79fc (0xfa79fc): writes RtWeakPtr target into DartichokeLeaf (+376)
  if (!pr) {
    return 0;
  }
  pr.m_lockedTarget = target || null;
  pr.homingTarget = target || null;
  return 1;
}

function cppPromoteToDartichokeLeaf(pr, board) {
  if (!pr) {
    return null;
  }
  pr.className = "DartichokeLeaf";
  pr.projectileClass = "DartichokeLeaf";
  pr.projClassName = "DartichokeLeaf";
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", board || null);
  }
  return pr;
}

function cppSpawnAngledDartichokeLeaf(self, board, p, actionIdx, slotIndex, props) {
  // sub_fa788c (0xfa788c) -> sub_1276144 (0x1276144) & sub_ca327c (0xca327c):
  // spawns projectile for actionIdx, sets heading f32_d8 = (slotIndex * ThistleUnaimedSlotDegrees) * pi / 180, updates velocity.
  const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY, bpxY } = cppGetLayoutMetrics();
  const act = (Array.isArray(p.actions) && p.actions[actionIdx]) || null;
  const baseSpec = (act && act.projSpec)
    || (actionIdx === 1 ? (p.pfProjectileSpec || p.projectileSpec) : p.projectileSpec)
    || null;
  if (!baseSpec || typeof board._makeProjectileFromPlant !== "function") {
    return null;
  }
  const slotDeg = Number(props.ThistleUnaimedSlotDegrees ?? 15.0);
  const headingRad = (Math.trunc(slotIndex) * slotDeg * 3.1415927) / 180.0;
  const footX = Number(p.worldX ?? (lawnX + (p.col + 0.5) * cellW));
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8.0 : 0.0);
  const so = (act && act.SpawnOffset)
    ? [Number(act.SpawnOffset.x ?? 35), Number(act.SpawnOffset.y ?? -32)]
    : ((baseSpec && baseSpec.spawnOffset) || [35, -32]);
  const sx = footX + so[0] * boardToPx;
  const sy = footY + so[1] * bpxY;
  const boardSpd = Number((baseSpec && baseSpec.speed) || (actionIdx >= 1 ? 1200 : 300));
  const spdPx = boardSpd * boardToPx;
  const vx = Math.cos(headingRad) * spdPx;
  const vy = -Math.sin(headingRad) * spdPx;
  const dmg = Number((baseSpec && baseSpec.baseDamage) || (actionIdx >= 1 ? 80 : 40));
  const useSpec = Object.assign({}, baseSpec, {
    className: "DartichokeLeaf",
    projClassName: "DartichokeLeaf",
    baseDamage: dmg,
    _isPfShot: actionIdx === 1,
  });
  const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, vx, vy, 1.0, useSpec);
  if (!pr) {
    return null;
  }
  cppPromoteToDartichokeLeaf(pr, board);
  pr.groundY = footY;
  pr.zHeight = Math.max(0, footY - sy);
  pr.zHeightPx = pr.zHeight;
  pr.dmg = dmg;
  pr.isHomingLeaf = true;
  pr.f32_d8 = headingRad;
  pr.homingAngle = Math.atan2(vy, vx);
  pr.rot = pr.homingAngle;
  pr.homingSpeed = spdPx;
  pr.homingBoardSpeed = boardSpd;
  pr.maxRotationsPerSec = Number((baseSpec && baseSpec.maxRotationsPerSecond) ?? 0.1);
  pr.maxLifetime = Number((baseSpec && baseSpec.lifetime) ?? 5.0);
  pr.m_createTime = Number(board.time || 0);
  pr.u8_180 = 1;
  pr.u8_181 = 0;
  return pr;
}

export class PlantDartichoke extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442160",
    virtualSlotCount: 121,
    rttiChain: ["PlantDartichoke", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["dartichoke"],
    referencedClipsAndEvents: ["PlantAnimRig_Dartichoke", "Veteran"],
  });

  constructor(plantEntity, className = "PlantDartichoke") {
    super(plantEntity, className);
    this.u8_10 = 0;
    this.m_lockedTarget = null;
    this.m_pfTargetIndex = 0;
    this.m_pfShotIndex = 0;
    this.m_pfTargets = [];
    this.m_currentAmmo = 6;
    this.m_plantfoodAmmoLeft = 0;
    this.m_mainAttackRefreshTime = 3.4028235e38;
    this.m_pfActive = false;
    this.m_isReloading = false;
  }

  // PlantDartichoke::vfunc_7 @ 0xfa7bcc
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xfa7bcc: refills ammo via sub_fa7bf4 (0xfa7bf4) and initializes i32_48 = 0x7f7fffff (3.4028235e38f)
    this.u8_10 = 0;
    this.m_lockedTarget = null;
    this.m_pfTargets = [];
    this.m_pfTargetIndex = 0;
    this.m_pfShotIndex = 0;
    this.m_pfActive = false;
    this.m_isReloading = false;
    this.m_mainAttackRefreshTime = 3.4028235e38;
    const initFlags = this.getInitialFrameworkState();
    const p = cppResolvePlantEntity(this);
    if (p) {
      p._dartichokeInitFlags = initFlags;
    }
    return cppRefillDartichokeAmmo(this, board, tierProps, prof);
  }

  // PlantDartichoke::vfunc_8 @ 0xfa7cf4
  onPlantPlaced(board = null, tierProps = null, prof = null) {
    // 0xfa7cf4: tail-calls sub_fa7cf8 (0xfa7cf8) -> sub_fa7ab4 (0xfa7ab4) to sync PlantAnimRig_Dartichoke ammo & glow layers
    return cppSyncDartichokeRig(this, board, tierProps, prof);
  }

  // PlantDartichoke::vfunc_18 @ 0xfa72c0
  onPlantDying(board = null, targetOverride = null, actionIdx = 0, ctx = null) {
    // 0xfa72c0: spawns DartichokeLeaf projectile for Plant Food volley or normal/critical lane shot
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return null;
    }
    const prof = (ctx && ctx.prof) || null;
    const props = cppResolveDartichokeProps(b, p, ctx && ctx.tierProps, prof);
    const inPf = Boolean(this.m_pfActive || Number(p.pfTimer || 0) > 0 || actionIdx === 1);
    const { boardToPx, bpxY } = cppGetLayoutMetrics();

    if (inPf) {
      const pfLen = Array.isArray(this.m_pfTargets) ? this.m_pfTargets.length : 0;
      if (pfLen <= 0) {
        // 0xfa77d0: un-aimed PF fallback when m_pfTargets is empty (ThistleUnaimedOffsetStart + i32_20)
        const unaimedStart = Math.trunc(Number(props.ThistleUnaimedOffsetStart ?? -8));
        const slotOff = unaimedStart + this.m_pfTargetIndex;
        this.m_pfTargetIndex += 1;
        const unaimedPr = cppSpawnAngledDartichokeLeaf(this, b, p, 1, slotOff, props);
        if (unaimedPr && Array.isArray(b.projectiles)) {
          cppBindDartichokeLeafTarget(unaimedPr, null);
          b.projectiles.push(unaimedPr);
        }
        return unaimedPr;
      }

      if (this.m_pfTargetIndex >= pfLen) {
        this.m_pfTargetIndex = 0;
      }
      const nextPfAmmo = this.m_plantfoodAmmoLeft - 1;
      if (nextPfAmmo < 0) {
        // 0xfa7364 -> loc_fa77c8: returns 0 once DartichokeMaxAmmo PF darts have been fired
        return null;
      }
      this.m_plantfoodAmmoLeft = nextPfAmmo;
      const aimedStart = Math.trunc(Number(props.ThistleAimedOffsetStart ?? -4));
      const slotOff = aimedStart + this.m_pfShotIndex;
      this.m_pfShotIndex += 1;
      const pfPr = cppSpawnAngledDartichokeLeaf(this, b, p, 1, slotOff, props);
      if (!pfPr) {
        return null;
      }

      // 0xfa73b0..0xfa753c: applies uniform random PlantfoodStartOffset (X in [-50, -15], Y in [-20, 10]) via sub_14ceebc (0x14ceebc)
      const pfOffsets = Array.isArray(props.PlantfoodStartOffset) ? props.PlantfoodStartOffset : null;
      if (pfOffsets && pfOffsets.length >= 2) {
        const xMin = Number(pfOffsets[0].Min ?? -50);
        const xMax = Number(pfOffsets[0].Max ?? -15);
        const yMin = Number(pfOffsets[1].Min ?? -20);
        const yMax = Number(pfOffsets[1].Max ?? 10);
        // sub_14ceebc (0x14ceebc) & PLANTPROPERTIES.json DartichokeDefault PlantfoodStartOffset: uniform {Min, Max} X/Y offset
        const offXBu = xMin + Math.random() * (xMax - xMin);
        // sub_14ceebc (0x14ceebc) & PLANTPROPERTIES.json DartichokeDefault PlantfoodStartOffset: uniform {Min, Max} Y offset
        const offYBu = yMin + Math.random() * (yMax - yMin);
        pfPr.x += offXBu * boardToPx;
        pfPr.y += offYBu * bpxY;
        pfPr.groundY += offYBu * bpxY;
      }

      // 0xfa754c..0xfa75d8: increments i32_20 (wrapping cleanly over live targets) and binds onto DartichokeLeaf (+376)
      const pickIdx = this.m_pfTargetIndex % pfLen;
      this.m_pfTargetIndex = (this.m_pfTargetIndex + 1) % pfLen;
      let chosenPfTarget = this.m_pfTargets[pickIdx] || null;
      if (!cppIsTargetableDartichokeZombie(b, p, chosenPfTarget, false)) {
        chosenPfTarget = this.m_pfTargets.find((cand) => cppIsTargetableDartichokeZombie(b, p, cand, false)) || null;
      }
      cppBindDartichokeLeafTarget(pfPr, chosenPfTarget);
      if (Array.isArray(b.projectiles)) {
        b.projectiles.push(pfPr);
      }
      return pfPr;
    }

    if (!this._verifiedTickInit) {
      this._verifiedTickInit = true;
      this.initPlantFramework(b, prof, props);
    }
    if (this.m_currentAmmo <= 0 || this.m_isReloading || Number(p.reloadTimer || 0) > 0) {
      return null;
    }

    // Normal attack path (0xfa7644..0xfa77a8): rolls sub_14a4210(0.0f, 1.0f) < DartichokeNormalBoostChance (+0x1d4 = 0.3)
    const boostChance = Number(props.DartichokeNormalBoostChance ?? 0.3);
    // sub_14a4210 (0x14a4210) @ 0xfa7650 & PLANTPROPERTIES.json DartichokeDefault DartichokeNormalBoostChance
    const isCritical = Math.random() < boostChance;
    const useActionIdx = (isCritical && Array.isArray(p.actions) && p.actions[2] && p.actions[2].projSpec) ? 2 : 0;

    if (this.u8_10 === 0 || !cppIsTargetableDartichokeZombie(b, p, this.m_lockedTarget, true)) {
      const acquired = targetOverride && cppIsTargetableDartichokeZombie(b, p, targetOverride, true)
        ? targetOverride
        : this.findWeaponTargets(b, 0, props);
      this.m_lockedTarget = acquired || null;
      this.u8_10 = this.m_lockedTarget ? 1 : 0;
    }
    if (!this.m_lockedTarget) {
      return null;
    }

    const normPr = cppSpawnAngledDartichokeLeaf(this, b, p, useActionIdx, 0, props);
    if (!normPr) {
      return null;
    }
    cppBindDartichokeLeafTarget(normPr, this.m_lockedTarget);
    if (Array.isArray(b.projectiles)) {
      b.projectiles.push(normPr);
    }

    this.m_currentAmmo = Math.max(0, Math.trunc(this.m_currentAmmo) - 1);
    this.onPlantPlaced(b, props, prof);
    this.onPlantStateReset();
    return normPr;
  }

  // PlantDartichoke::vfunc_21 @ 0xfa8528
  findWeaponTargets(board = null, _actionIdx = 0, tierProps = null) {
    // 0xfa8528: returns locked target (+24) if u8_10 != 0 and target remains alive/hostile/targetable;
    // otherwise scores lane candidates via dealWeaponDamageToEntity (0xfa8680, PlantFramework::vfunc_21 @ 0x7c8100).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.zombies)) {
      return null;
    }
    const props = cppResolveDartichokeProps(b, p, tierProps);
    if (!this._verifiedTickInit) {
      this._verifiedTickInit = true;
      this.initPlantFramework(b, null, props);
    }
    if (this.m_currentAmmo <= 0 || this.m_isReloading || Number(p.reloadTimer || 0) > 0) {
      return null;
    }
    if (this.u8_10 !== 0 && cppIsTargetableDartichokeZombie(b, p, this.m_lockedTarget, true)) {
      return this.m_lockedTarget;
    }
    const stateMask = this.getInitialFrameworkState();
    if ((stateMask & 2) === 0) {
      return null;
    }
    let bestTarget = null;
    let bestScore = -Infinity;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!cppIsTargetableDartichokeZombie(b, p, z, true)) continue;
      const score = this.dealWeaponDamageToEntity(z, b, props);
      if (score > bestScore) {
        bestScore = score;
        bestTarget = z;
      }
    }
    return bestTarget;
  }

  // PlantDartichoke::vfunc_28 @ 0xfa8400
  getMaxPlantHealth(tierProps = null, prof = null) {
    // 0xfa8400: returns ThistlePlantfoodUnaimedRepeatCount (+0x1c4 = 0) when m_pfTargets is empty;
    // otherwise sets m_plantfoodAmmoLeft = DartichokeMaxAmmo (+0x1d8) and returns floor(DartichokeMaxAmmo / 5) + 1.
    const p = cppResolvePlantEntity(this);
    const b = p ? p.m_board : null;
    const props = cppResolveDartichokeProps(b, p, tierProps, prof);
    if (!Array.isArray(this.m_pfTargets) || this.m_pfTargets.length === 0) {
      return Math.trunc(Number(props.ThistlePlantfoodUnaimedRepeatCount ?? 0));
    }
    const maxAmmo = cppResolveDartichokeMaxAmmo(b, p, props, prof);
    this.m_plantfoodAmmoLeft = maxAmmo;
    return Math.floor(maxAmmo / 5) + 1;
  }

  // PlantDartichoke::vfunc_34 @ 0xfa7e74
  onPlantStateReset() {
    // 0xfa7e74: clears u8_10 = 0 on state reset
    this.u8_10 = 0;
  }

  // PlantDartichoke::vfunc_36 @ 0xfa7e84
  updatePlantAbility(board = null, _dt = 0, tierProps = null, _chillRate = 1.0) {
    // 0xfa7e84: when plant is in idle/ready state (4 or 1) and m_currentAmmo <= 0, enters reload state (0x7c8bf8)
    // for DartichokeOutOfAmmoSadSeconds (+0x1dc = 3.25s), playing reload_start -> reload_loop -> reload_end;
    // invokes resetPlantTargetingState (0xfa7fa8) once reloadTimer reaches 0.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p) {
      return 0;
    }
    const props = cppResolveDartichokeProps(b, p, tierProps);
    if (!this._verifiedTickInit) {
      this._verifiedTickInit = true;
      this.initPlantFramework(b, null, props);
    }
    if (this.m_isReloading && Number(p.reloadTimer || 0) <= 0) {
      this.resetPlantTargetingState(b, props);
      return 0;
    }
    if (this.m_pfActive || Number(p.pfTimer || 0) > 0) {
      return 0;
    }
    if (Number(p.reloadTimer || 0) > 0) {
      return 1;
    }
    if (this.m_currentAmmo <= 0 && Number(p.attackAnimTimer || 0) <= 0) {
      const sadSeconds = Math.max(0.5, Number(props.DartichokeOutOfAmmoSadSeconds ?? 3.25));
      this.m_isReloading = true;
      p.reloadTimer = sadSeconds;
      p.reloadDuration = sadSeconds;
      p.reloadElapsed = 0;
      this.onPlantStateReset();
      return 1;
    }
    return 0;
  }

  // PlantDartichoke::vfunc_40 @ 0xfa7e7c
  isInstantOrSingleUsePlant() {
    // 0xfa7e7c: returns 1 (PlantDartichoke accepts Plant Food)
    return 1;
  }

  // PlantDartichoke::vfunc_41 @ 0xfa7fcc
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xfa7fcc: collects board targets with x >= floor(plant.x) (0xfa80a4), partitions & shuffles by MainTargetPriority
    // via sub_1109288 (0x1109288), refills normal ammo via sub_fa7bf4 (0xfa7bf4), and schedules plantfood -> plantfood_loop -> plantfood_end.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    const props = cppResolveDartichokeProps(b, p, tierProps, prof);
    const { lawnX, cellW } = cppGetLayoutMetrics();
    const minBoardX = Math.floor(Number(p.worldX ?? (lawnX + (p.col + 0.5) * cellW)));
    const frontTargets = Array.isArray(b.zombies)
      ? b.zombies.filter((z) => cppIsTargetableDartichokeZombie(b, p, z, false, minBoardX))
      : [];

    this.m_pfTargets = cppPartitionAndShuffleTargets(props, frontTargets);
    this.m_pfTargetIndex = 0;
    this.m_pfShotIndex = 0;
    this.m_isReloading = false;
    p.attackAnimTimer = 0;
    p.reloadTimer = 0;
    p.reloadElapsed = 0;
    cppRefillDartichokeAmmo(this, b, props, prof);

    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const stDur = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 17.0 / 30.0)
      : (17.0 / 30.0);
    const lpDur = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_loop", 15.0 / 30.0)
      : (15.0 / 30.0);
    const enDur = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_end", 49.0 / 30.0)
      : (49.0 / 30.0);

    const repeatCount = this.getMaxPlantHealth(props, prof);
    const effLoops = repeatCount > 0
      ? repeatCount
      : Math.max(1, Math.round((Number(props.PlantFoodDurationSeconds ?? 3.0) - stDur - enDur) / Math.max(0.1, lpDur)));

    this.m_pfActive = true;
    p._pfClipSeq = [
      { clip: "plantfood", dur: stDur, loop: false },
      { clip: "plantfood_loop", dur: effLoops * lpDur, loop: true, oneLoopDur: lpDur },
      { clip: "plantfood_end", dur: enDur, loop: false },
    ];
    const totalPfDur = stDur + effLoops * lpDur + enDur;
    p.pfTimer = totalPfDur;
    p.pfElapsed = 0;

    const loopActionFrames = [2, 4, 6, 8, 10];
    if (Array.isArray(b.pendingAmbushActions)) {
      for (let li = 0; li < effLoops; li++) {
        for (let fi = 0; fi < loopActionFrames.length; fi++) {
          const delaySec = stDur + li * lpDur + (loopActionFrames[fi] / 30.0);
          b.pendingAmbushActions.push({
            rem: delaySec,
            fn: () => {
              if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
              this.onPlantDying(b, null, 1, { prof, tierProps: props });
            },
          });
        }
      }
      b.pendingAmbushActions.push({
        rem: totalPfDur,
        fn: () => {
          this.m_pfActive = false;
          this.onPlantStateReset();
        },
      });
    }
    return 1;
  }

  // PlantDartichoke::vfunc_44 @ 0xfa7fa8
  resetPlantTargetingState(board = null, tierProps = null, prof = null) {
    // 0xfa7fa8: refills ammo via sub_fa7bf4 (0xfa7bf4) and completes reload recovery (0x7c8c84)
    this.m_isReloading = false;
    this.onPlantStateReset();
    return cppRefillDartichokeAmmo(this, board, tierProps, prof);
  }

  // PlantDartichoke::vfunc_113 @ 0x10231ec
  getInitialFrameworkState() {
    // 0x10231ec: returns target acquisition mask 2 (zombie-only targeting in sub_1272590 @ 0x1272590)
    return 2;
  }

  // PlantDartichoke::vfunc_119 @ 0xfa8680
  dealWeaponDamageToEntity(targetEntity = null, board = null, tierProps = null) {
    // 0xfa8680: computes base proximity score (0x7c84b0), checks type string for "Veteran" (x22 = 0),
    // else evaluates MainTargetPriority.Buckets via sub_1108cf8 (0x1108cf8) and adds (x22 + numBuckets) * 10000.
    const p = cppResolvePlantEntity(this);
    if (!p || !targetEntity) {
      return -1e9;
    }
    const b = board || p.m_board || null;
    const props = cppResolveDartichokeProps(b, p, tierProps);
    const { lawnX, cellW, boardToPx } = cppGetLayoutMetrics();
    const footX = Number(p.worldX ?? (lawnX + (p.col + 0.5) * cellW));
    const distBu = Math.max(0, (Number(targetEntity.x || footX) - footX) / Math.max(0.01, boardToPx));
    const baseScore = Math.max(0, Math.round(9000 - distBu));

    const buckets = (props && props.MainTargetPriority && Array.isArray(props.MainTargetPriority.Buckets))
      ? props.MainTargetPriority.Buckets
      : [];
    const numBuckets = buckets.length;

    const rawTypeStr = `${targetEntity.typeName || ""}|${targetEntity.id || ""}|${(Array.isArray(targetEntity.classChain) ? targetEntity.classChain.join("|") : "")}`;
    let rankTerm;
    if (rawTypeStr.includes("Veteran")) {
      rankTerm = 0;
    } else if (targetEntity.isGridTarget) {
      rankTerm = 1;
    } else {
      const bucketIdx = cppFindPriorityBucketIndex(props, targetEntity);
      rankTerm = 1 - bucketIdx;
    }
    return baseScore + (rankTerm + numBuckets) * 10000;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    const reg = window.PvZ2Apk.RtClassRegistry;
    installCppCores(reg, [{ classes: { PlantDartichoke } }]);
    if (typeof reg.defineVirtualMethods === "function") {
      reg.defineVirtualMethods("PlantDartichoke", "PlantFramework", {
        initPlantFramework: PlantDartichoke.prototype.initPlantFramework,
        onPlantPlaced: PlantDartichoke.prototype.onPlantPlaced,
        onPlantDying: PlantDartichoke.prototype.onPlantDying,
        findWeaponTargets: PlantDartichoke.prototype.findWeaponTargets,
        getMaxPlantHealth: PlantDartichoke.prototype.getMaxPlantHealth,
        onPlantStateReset: PlantDartichoke.prototype.onPlantStateReset,
        updatePlantAbility: PlantDartichoke.prototype.updatePlantAbility,
        isInstantOrSingleUsePlant: PlantDartichoke.prototype.isInstantOrSingleUsePlant,
        activatePlantFood: PlantDartichoke.prototype.activatePlantFood,
        resetPlantTargetingState: PlantDartichoke.prototype.resetPlantTargetingState,
        getInitialFrameworkState: PlantDartichoke.prototype.getInitialFrameworkState,
        dealWeaponDamageToEntity: PlantDartichoke.prototype.dealWeaponDamageToEntity,
      });
    }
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
