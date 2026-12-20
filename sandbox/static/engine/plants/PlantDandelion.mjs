// PlantDandelion.mjs
// Pure ES6 implementation of libPVZ2.so PlantDandelion.
// RTTI Inheritance: PlantDandelion -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: dandelion

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const CPP_FLT_MAX = 3.4028235e+38;

function cppResolveDandelionPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetDandelionLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY };
}

function cppResolveDandelionProps(board, p, prof = null, tierProps = null) {
  // sub_ef4de4 (0xef4de4): rt_dynamic_cast<DandelionProps>(m_plant->m_propertySheet)
  let resolvedProf = prof;
  if (!resolvedProf && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = p.plantCat || board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || (p && p.obb && p.obb.props && p.obb.props.objdata)
    || {};
  return { prof: resolvedProf, tierProps: props };
}

function cppResolveTierSeedRegenRange(board, p, resolvedProf, props) {
  // PLANTLEVELS.json dandelion: SeedRegenerationTime (Type=ActionCooldownMin, SubType=2) & ActionCooldownMax (SubType=2) = [30, 20, 10]
  const pcat = (p && p.plantCat) || (board && board.plantMap && p ? board.plantMap.get(String(p.id || "").toLowerCase()) : null);
  const tierNum = Math.max(1, Number((p && p.tier) || 1));
  let subMin = 0;
  let subMax = 0;
  if (pcat && Array.isArray(pcat.tiers) && pcat.tiers.length > 0) {
    const tierRow = pcat.tiers.find((tr) => tr && Number(tr.tier) === tierNum) || pcat.tiers[Math.min(pcat.tiers.length - 1, tierNum - 1)];
    if (tierRow && Array.isArray(tierRow.subStats)) {
      for (let i = 0; i < tierRow.subStats.length; i++) {
        const sub = tierRow.subStats[i];
        if (!sub || String(sub.subType) !== "2" || typeof sub.value !== "number") continue;
        const nm = String(sub.name || "");
        const tp = String(sub.type || "");
        if (nm === "SeedRegenerationTime" || nm.includes("CooldownMin") || tp.includes("CooldownMin")) {
          subMin = sub.value;
        }
        if (nm === "SeedRegenerationTime" || nm.includes("CooldownMax") || tp.includes("CooldownMax")) {
          subMax = sub.value;
        }
      }
    }
  }
  const directRegen = Number(
    (resolvedProf && resolvedProf.suffixStats && resolvedProf.suffixStats.SeedRegenerationTime)
    ?? (resolvedProf && resolvedProf.floatStats && resolvedProf.floatStats.SeedRegenerationTime)
    ?? props.SeedRegenerationTime
    ?? 0
  );
  const act2 = (resolvedProf && resolvedProf.actions && resolvedProf.actions[2]) || (p && p.actions && p.actions[2]) || null;
  const rawActMin = Number((act2 && act2.CooldownTimeMin) ?? 25.0);
  const rawActMax = Number((act2 && act2.CooldownTimeMax) ?? rawActMin);
  if (subMin > 0 || subMax > 0) {
    const lo = subMin > 0 ? subMin : subMax;
    const hi = Math.max(lo, subMax > 0 ? subMax : lo);
    return { cdMin: lo, cdMax: hi };
  }
  if (directRegen > 0) {
    return { cdMin: directRegen, cdMax: directRegen };
  }
  if (rawActMax > 0 && rawActMax < rawActMin) {
    return { cdMin: rawActMax, cdMax: rawActMax };
  }
  return { cdMin: rawActMin, cdMax: Math.max(rawActMin, rawActMax) };
}

function cppSyncDandelionSpecialAttackClipKey(self, p) {
  if (p && !self._windSpecialActive && (p.attackAnimTimer || 0) <= 0 && p.attackClipKey === "special_attack_start") {
    p.attackClipKey = "";
  }
}

function cppIsDandelionInWindSpecialOrReload(self, p) {
  // PlantFramework::vfunc_55 (0x7c9ec8): true while playing special_attack_start or while headless in SeedRegenerationTime reload
  cppSyncDandelionSpecialAttackClipKey(self, p);
  return Boolean(
    self._windSpecialActive ||
    (p && ((p.reloadTimer || 0) > 0 || ((p.attackAnimTimer || 0) > 0 && p.attackClipKey === "special_attack_start")))
  );
}

function cppBindDandelionProjectileCore(pr, board, pFields) {
  if (!pr) return pr;
  if (!pr.projClassName) pr.projClassName = "DandelionProjectile";
  if (
    typeof pr.onPostImpact !== "function" &&
    typeof window !== "undefined" &&
    window.PvZ2Apk &&
    window.PvZ2Apk.RtClassRegistry &&
    typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function"
  ) {
    window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", board);
  }
  if (typeof pr.onPostImpact === "function") {
    pr.onPostImpact(board, pFields);
  }
  return pr;
}

function cppLaneHasTargetAhead(board, p, targetRow) {
  // sub_12728c4 (0x12728c4): checks if targetRow has an eligible hostile zombie or destructible grid item ahead of Dandelion
  if (!board || !p) return false;
  const { lawnX, cellW, rows } = cppGetDandelionLayout();
  if (targetRow < 0 || targetRow >= rows) return false;
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const hasZombie = Array.isArray(board.zombies) && board.zombies.some(
    (z) => z && Number(z.hp || 0) > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized && !z.isUnderDancerPiano && z.row === targetRow && Number(z.x || 0) > footX - 8
  );
  if (hasZombie) return true;
  return Array.isArray(board.gridItems) && board.gridItems.some(
    (g) => g && (g.destructible && g.hasDirectHitRect !== false) && Number(g.hp || 0) > 0 && g.row === targetRow && Number(g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW)) > footX
  );
}

function cppStepLaneDelta(pRow, rows, curDelta) {
  // Exact lane-delta wrap formula in sub_ef5254 (0xef5254) & sub_ef5360 (0xef5360): cycles [-1, 0, +1] clamped to [0 .. rows-1]
  const minDelta = pRow !== 0 ? -1 : 0;
  const maxDelta = Math.min(1, (rows - 1) - pRow);
  return curDelta >= maxDelta ? minDelta : (curDelta + 1);
}

function cppSelectTargetedLaneDelta(self, board, p) {
  // sub_ef5360 (0xef5360): advances lane delta i32_10 until finding a lane in [row-1..row+1] with an active target
  const { rows } = cppGetDandelionLayout();
  const pRow = Math.round(Number(p.row || 0));
  const minDelta = pRow !== 0 ? -1 : 0;
  const startDelta = Math.max(minDelta, Number(self.i32_10 || 0));
  let cur = startDelta;
  for (let tries = 0; tries < 3; tries++) {
    cur = cppStepLaneDelta(pRow, rows, cur);
    if (cppLaneHasTargetAhead(board, p, pRow + cur)) {
      return cur;
    }
    if (cur === startDelta) break;
  }
  return cppStepLaneDelta(pRow, rows, startDelta);
}

function cppSpawnDandelionLaneSeed(self, board, actionIndex, filterByTarget) {
  // sub_ef5254 (0xef5254) + sub_ef549c (0xef549c): spawns Actions[actionIndex] DandelionProjectile and applies LaneChangeStartOffsetY (+0x284) & LaneChangeStartVelocityY (+0x288)
  const p = cppResolveDandelionPlant(self);
  if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return null;
  const { prof } = cppResolveDandelionProps(board, p);
  const { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY } = cppGetDandelionLayout();
  const bpxY = cellH / 76.0;
  const pRow = Math.round(Number(p.row || 0));

  let laneDelta = 0;
  if (filterByTarget) {
    laneDelta = cppSelectTargetedLaneDelta(self, board, p);
  } else {
    laneDelta = cppStepLaneDelta(pRow, rows, Number(self.i32_10 || 0));
  }
  self.i32_10 = laneDelta;
  const dstRow = Math.min(rows - 1, Math.max(0, pRow + laneDelta));

  const act = (p.actions && p.actions[actionIndex]) || (prof && prof.actions && prof.actions[actionIndex]) || (p.actions && p.actions[0]) || null;
  const spec = (act && act.projSpec) || p.projectileSpec;
  if (!spec) return null;

  const pFields = (spec.obb && spec.obb.objdata) || {};
  const so = (act && act.SpawnOffset)
    ? [Number(act.SpawnOffset.x ?? 15), Number(act.SpawnOffset.y ?? -40)]
    : ((spec && spec.spawnOffset) || [15, -40]);
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : pRow;
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  const px = footX + so[0] * boardToPx;
  const py = footY + so[1] * bpxY;

  const velArr = Array.isArray(pFields.InitialVelocity) ? pFields.InitialVelocity : [];
  const velSpec0 = velArr[0] || null;
  const velSpec2 = velArr[2] || null;
  const vMin = Number((velSpec0 && velSpec0.Min) ?? spec.speed ?? 70);
  const vMax = Math.max(vMin, Number((velSpec0 && velSpec0.Max) ?? vMin));
  const vzMin = Number((velSpec2 && velSpec2.Min) ?? 0);
  const vzMax = Math.max(vzMin, Number((velSpec2 && velSpec2.Max) ?? vzMin));
  // sub_14a4210 @ 0x14a4210: sample initial horizontal & vertical velocity in [Min, Max]
  const boardVx = vMax > vMin ? (vMin + Math.random() * (vMax - vMin)) : vMin;
  const boardVz = vzMax > vzMin ? (vzMin + Math.random() * (vzMax - vzMin)) : vzMin;
  const projSpdPx = boardVx * boardToPx;

  let pr = null;
  if (laneDelta !== 0) {
    // sub_ef549c (0xef549c): shifts y by LaneChangeStartOffsetY * laneDelta (5 BU) and sets vy = LaneChangeStartVelocityY * laneDelta (100 BU/s)
    const startOffBoardY = Number(pFields.LaneChangeStartOffsetY ?? 5.0);
    const startVelBoardY = Number(pFields.LaneChangeStartVelocityY ?? 100.0);
    const initOffY = laneDelta * startOffBoardY * bpxY;
    const remDy = laneDelta * (76.0 - startOffBoardY) * bpxY;
    const initVyPx = laneDelta * startVelBoardY * bpxY;
    const curveDur = Math.max(0.25, (2.0 * Math.abs(remDy)) / Math.max(20.0, Math.abs(initVyPx)));
    const shotSpec = Object.assign({}, spec, { _noAutoScatter: true });
    pr = board._makeProjectileFromPlant(p, px, py + initOffY, dstRow, projSpdPx, initVyPx, 1.0, shotSpec, null);
    pr.groundY = footY + initOffY;
    pr.zHeightPx = Math.max(0, pr.groundY - pr.y);
    pr._threepeaterDecel = -initVyPx / curveDur;
    pr.targetLaneY = lawnY + (dstRow + plantCellY) * cellH + so[1] * bpxY;
  } else {
    const shotSpec = Object.assign({}, spec, { _noAutoScatter: true });
    pr = board._makeProjectileFromPlant(p, px, py, dstRow, projSpdPx, 0, 1.0, shotSpec, null);
  }

  pr.vz = boardVz * bpxY;
  if (spec.baseDamage !== undefined && actionIndex === 2) {
    pr.dmg = Number(spec.baseDamage);
    pr.splash = Number(spec.splashDamage ?? pr.splash ?? 20);
  }
  cppBindDandelionProjectileCore(pr, board, pFields);
  if (Array.isArray(board.projectiles)) {
    board.projectiles.push(pr);
  }
  return pr;
}

function cppScheduleWindBurstTick(self, board) {
  if (!board || !Array.isArray(board.pendingAmbushActions) || self._windPumpQueued) return;
  const p = cppResolveDandelionPlant(self);
  if (!p || self.f32_34 === CPP_FLT_MAX || self.i32_38 <= 0) return;
  self._windPumpQueued = true;
  board.pendingAmbushActions.push({
    rem: 0.016,
    fn: () => {
      self._windPumpQueued = false;
      if (!Array.isArray(board.plants) || !board.plants.includes(p)) {
        self.f32_34 = CPP_FLT_MAX;
        self.i32_38 = 0;
        return;
      }
      self.updatePlantAbility(board, 0.016);
      if (self.f32_34 !== CPP_FLT_MAX && self.i32_38 > 0) {
        cppScheduleWindBurstTick(self, board);
      }
    },
  });
}

function cppFireNextWindHelperSeed(self, board) {
  // sub_ef4764 (0xef4764): spawns one Actions[2] DandelionBlow seed bomb, decrements i32_38, and schedules next shot via WindHelperProjectilePeriod (+0x1cc..+0x1d0)
  const p = cppResolveDandelionPlant(self);
  if (!board || !p) {
    self.f32_34 = CPP_FLT_MAX;
    self.i32_38 = 0;
    return 0;
  }
  const prevRem = Number(self.i32_38 || 0);
  cppSpawnDandelionLaneSeed(self, board, 2, false);
  self.i32_38 = Math.max(0, prevRem - 1);
  if (prevRem >= 2) {
    const { tierProps: props } = cppResolveDandelionProps(board, p);
    const period = props.WindHelperProjectilePeriod || { Min: 0.02, Max: 0.02 };
    const pMin = Math.max(0.005, Number(period.Min ?? 0.02));
    const pMax = Math.max(pMin, Number(period.Max ?? pMin));
    // sub_ef4764 @ 0xef4764: MT19937 sample in [WindHelperProjectilePeriod.Min, Max]
    const delay = pMax > pMin ? (pMin + Math.random() * (pMax - pMin)) : pMin;
    self.f32_34 = Number(board.time || 0) + delay;
    cppScheduleWindBurstTick(self, board);
  } else {
    self.f32_34 = CPP_FLT_MAX;
    self._windSpecialActive = false;
  }
  return self.i32_38;
}

function cppSpawnDandelionPfSkySeed(self, board, targetObj, dstX, dstRow, prof, tierProps) {
  // sub_ef4f40 (0xef4f40): spawns Actions[1] DandelionPlantfood with flag 0x1000 (plantfood_effect) at targetPos + SpawnOffset (0, -1000) drifting downward at InitialVelocity.z [-135, -30]
  const p = cppResolveDandelionPlant(self);
  if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return null;
  const { prof: resolvedProf, tierProps: props } = cppResolveDandelionProps(board, p, prof, tierProps);
  const { lawnY, cellH, boardToPx, plantCellY } = cppGetDandelionLayout();
  const bpxY = cellH / 76.0;

  const pfAct = (p.actions && p.actions[1]) || (resolvedProf && resolvedProf.actions && resolvedProf.actions[1]) || null;
  const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
  if (!pfSpec) return null;

  const pFields = (pfSpec.obb && pfSpec.obb.objdata) || {};
  const pfDmg = Number(
    (resolvedProf && resolvedProf.floatStats && resolvedProf.floatStats.ActionDamagePlantfood)
    ?? props.ActionDamagePlantfood
    ?? (pfAct && (pfAct.DamagePF ?? pfAct.Damage))
    ?? pfSpec.baseDamage
    ?? 20
  );
  const pfSplash = Number(pfSpec.splashDamage ?? pfDmg);
  const so = (pfAct && pfAct.SpawnOffset)
    ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -1000)]
    : [0, -1000];
  const rowFootY = lawnY + (dstRow + plantCellY) * cellH;
  const startZPx = Math.max(120.0, Math.abs(so[1])) * bpxY;

  const velArr = Array.isArray(pFields.InitialVelocity) ? pFields.InitialVelocity : [];
  const vxMin = Number((velArr[0] && velArr[0].Min) ?? 0);
  const vxMax = Number((velArr[0] && velArr[0].Max) ?? 5);
  const vyMin = Number((velArr[1] && velArr[1].Min) ?? -2);
  const vyMax = Number((velArr[1] && velArr[1].Max) ?? 2);
  const vzMin = Number((velArr[2] && velArr[2].Min) ?? -135);
  const vzMax = Number((velArr[2] && velArr[2].Max) ?? -30);
  // Projectile::Init @ 0xc9e554: samples DandelionPlantfood InitialVelocity [vx: 0..5, vy: -2..2, vz: -135..-30]
  const sampleVx = (vxMin + Math.random() * (vxMax - vxMin)) * boardToPx;
  // Projectile::Init @ 0xc9e554: samples DandelionPlantfood InitialVelocity Y
  const sampleVy = (vyMin + Math.random() * (vyMax - vyMin)) * bpxY;
  // Projectile::Init @ 0xc9e554: samples DandelionPlantfood InitialVelocity Z
  const sampleVz = (vzMin + Math.random() * (vzMax - vzMin)) * bpxY;

  const baseFlags = Array.isArray(pfSpec.damageFlags) ? [...pfSpec.damageFlags] : ["lobbed"];
  if (!baseFlags.includes("plantfood_effect")) baseFlags.push("plantfood_effect");
  const dropSpec = Object.assign({}, pfSpec, {
    baseDamage: pfDmg,
    splashDamage: pfSplash,
    damageFlags: baseFlags,
    _noAutoScatter: true,
    _zHeight: startZPx,
    _groundY: rowFootY,
    _isPfShot: true,
  });
  const pr = board._makeProjectileFromPlant(p, dstX + so[0] * boardToPx, rowFootY - startZPx, dstRow, sampleVx, sampleVy, 1.0, dropSpec);
  pr.lob = false;
  pr._isBallisticArc = true;
  pr._hasExplicitCFlags = true;
  pr.isPfShot = true;
  pr.dmg = pfDmg;
  pr.splash = pfSplash;
  pr.vx = sampleVx;
  pr.vy = sampleVy;
  pr.vz = sampleVz;
  pr.ax = 0;
  pr.ay = 0;
  pr.az = 0;
  pr.zHeight = startZPx;
  pr.zHeightPx = startZPx;
  pr.groundY = rowFootY;
  pr.y = rowFootY - startZPx;
  pr.m_pfTargetRef = targetObj || null;
  cppBindDandelionProjectileCore(pr, board, pFields);
  if (Array.isArray(board.projectiles)) {
    board.projectiles.push(pr);
  }
  return pr;
}

function cppEnsurePlantDandelionState(self, plantEntity = null) {
  if (!self || (typeof self !== "object" && typeof self !== "function")) return;
  if (self.m_plant === undefined) self.m_plant = plantEntity || null;
  if (self.i32_10 === undefined) self.i32_10 = 0;
  if (self._pfTargetedEntities === undefined) self._pfTargetedEntities = new Set();
  if (self.i32_30 === undefined) self.i32_30 = 0;
  if (self.f32_34 === undefined) self.f32_34 = CPP_FLT_MAX;
  if (self.i32_38 === undefined) self.i32_38 = 0;
  if (self._windSpecialActive === undefined) self._windSpecialActive = false;
  if (self._windPumpQueued === undefined) self._windPumpQueued = false;
}

export class PlantDandelion extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243ed70",
    virtualSlotCount: 121,
    rttiChain: ["PlantDandelion", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["dandelion"],
    referencedClipsAndEvents: ["special_attack_start", "special_attack_idle_loop", "special_attack_spawn_ready"],
  });

  constructor(plantEntity, className = "PlantDandelion") {
    super(plantEntity, className);
    cppEnsurePlantDandelionState(this, plantEntity);
  }

  // PlantDandelion::vfunc_16 @ 0xef4968
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    cppEnsurePlantDandelionState(this);
    // 0xef4968: drops PlantfoodProjectilesToFire (+0x1c4 = 170) DandelionPlantfood sky-seeds onto board targets (sub_7c7838) and random forward lawn cells (sub_7c7eac) via sub_ef4f40
    const p = cppResolveDandelionPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!useBoard || !p) return 0;

    const { prof: resolvedProf, tierProps: props } = cppResolveDandelionProps(useBoard, p, prof, tierProps);
    const { lawnX, cellW, cols, rows } = cppGetDandelionLayout();
    const totalToFire = Math.max(1, Math.round(Number(props.PlantfoodProjectilesToFire ?? 170)));

    // sub_7c7838 (0x7c7838) + sub_7c7d94 (0x7c7d94): gather untargeted hostile zombies and destructible grid items, shuffled
    const candidates = [];
    if (Array.isArray(useBoard.zombies)) {
      for (let i = 0; i < useBoard.zombies.length; i++) {
        const z = useBoard.zombies[i];
        if (!z || Number(z.hp || 0) <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) continue;
        if (!this._pfTargetedEntities.has(z)) {
          candidates.push({ ref: z, x: Number(z.x || (lawnX + 4 * cellW)), row: Math.min(rows - 1, Math.max(0, Math.round(Number(z.row || 0)))) });
        }
      }
    }
    if (Array.isArray(useBoard.gridItems)) {
      for (let i = 0; i < useBoard.gridItems.length; i++) {
        const g = useBoard.gridItems[i];
        if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0) continue;
        if (!this._pfTargetedEntities.has(g)) {
          const gx = Number(g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW));
          candidates.push({ ref: g, x: gx, row: Math.min(rows - 1, Math.max(0, Math.round(Number(g.row || 0)))) });
        }
      }
    }
    // sub_7c7d94 @ 0x7c7d94: shuffle board target candidates
    for (let i = candidates.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = candidates[i];
      candidates[i] = candidates[j];
      candidates[j] = tmp;
    }

    let rem = totalToFire;
    for (let i = 0; i < candidates.length && rem > 0; i++) {
      const c = candidates[i];
      this._pfTargetedEntities.add(c.ref);
      cppSpawnDandelionPfSkySeed(this, useBoard, c.ref, c.x, c.row, resolvedProf, props);
      rem--;
    }

    // sub_7c7eac (0x7c7eac): fill remaining projectiles on random valid forward cells [p.col .. cols-1] x [0 .. rows-1]
    const minCol = Math.min(cols - 1, Math.max(0, Number(p.col || 0)));
    const spanCols = Math.max(1, cols - minCol);
    for (let k = 0; k < rem; k++) {
      // sub_7c7eac @ 0x7c7eac: sub_14cee00() % (cols - p.col) + p.col
      const rCol = minCol + Math.floor(Math.random() * spanCols);
      // sub_7c7eac @ 0x7c7eac: sub_14cee00() % rows
      const rRow = Math.floor(Math.random() * rows);
      const cellX = lawnX + (rCol + 0.5) * cellW;
      cppSpawnDandelionPfSkySeed(this, useBoard, null, cellX, rRow, resolvedProf, props);
    }

    this.i32_30 = Number(this.i32_30 || 0) + 1;
    return totalToFire;
  }

  // PlantDandelion::vfunc_18 @ 0xef51b4
  onPlantDying(board = null, target = null, actionIndex = 0) {
    cppEnsurePlantDandelionState(this);
    // 0xef51b4: during PF calls setupPlantAnimRig; during wind-special blow initializes i32_38 = WindHelperProjectilesToFire (+0x1c8 = 48) and fires sub_ef4764; else fires normal cycling-lane seed via sub_ef5254
    const p = cppResolveDandelionPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!useBoard || !p) return 0;

    if ((p.pfTimer || 0) > 0) {
      return this.setupPlantAnimRig(useBoard);
    }
    if (this._windSpecialActive || (p.attackAnimTimer > 0 && p.attackClipKey === "special_attack_start")) {
      const { tierProps: props } = cppResolveDandelionProps(useBoard, p);
      this.i32_38 = Math.max(1, Math.round(Number(props.WindHelperProjectilesToFire ?? 48)));
      cppFireNextWindHelperSeed(this, useBoard);
      return 0;
    }
    void target;
    return cppSpawnDandelionLaneSeed(this, useBoard, Number(actionIndex || 0), true);
  }

  // PlantDandelion::vfunc_36 @ 0xef46c8
  updatePlantAbility(board = null, _dt = 0) {
    cppEnsurePlantDandelionState(this);
    // 0xef46c8: if f32_34 != FLT_MAX and TimeMgr::m_curTime > f32_34, fires next DandelionBlow seed via sub_ef4764
    const p = cppResolveDandelionPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!useBoard || !p) return 0;
    if (this.f32_34 !== CPP_FLT_MAX) {
      const curTime = Number(useBoard.time || 0);
      while (this.f32_34 !== CPP_FLT_MAX && curTime > this.f32_34 && this.i32_38 > 0) {
        cppFireNextWindHelperSeed(this, useBoard);
      }
    }
    const disarmed = this.i32_38 > 0 || cppIsDandelionInWindSpecialOrReload(this, p);
    if (disarmed) {
      // PlantFramework::vfunc_43 (0x7c8bf8): hold normal Actions[0] InitialMinCooldownTime while headless so regrown head enters resting idle first
      p.fireTimer = Math.max(Number(p.fireTimer || 0), 1.0);
      return 1;
    }
    return 0;
  }

  // PlantDandelion::vfunc_40 @ 0xef48f4
  isInstantOrSingleUsePlant() {
    cppEnsurePlantDandelionState(this);
    // 0xef48f4: returns (~vfunc_55()) & 1 — blocks Plant Food while wind-blown / headless regrowing
    const p = cppResolveDandelionPlant(this);
    return cppIsDandelionInWindSpecialOrReload(this, p) ? 0 : 1;
  }

  // PlantDandelion::vfunc_41 @ 0xef4918
  activatePlantFood(board = null, prof = null, tierProps = null) {
    cppEnsurePlantDandelionState(this);
    // 0xef4918: clears tracked PF target vector (ptr_18..ptr_20), resets i32_30 = 0, and runs PlantFramework::activatePlantFood (0x7c8834)
    this._pfTargetedEntities.clear();
    this.i32_30 = 0;
    const p = cppResolveDandelionPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!p || !useBoard) return 0;

    const pam = typeof useBoard._getPam === "function" ? useBoard._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const onDur = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 58.0 / 30.0)
      : (58.0 / 30.0);
    const midDur = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 51.0 / 30.0)
      : (51.0 / 30.0);
    const endClip = (pam && pam.clips && pam.clips.plantfood_end) ? "plantfood_end" : "plantfood_off";
    const endDur = (rigApi && pam && pam.clips && pam.clips[endClip] && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, endClip, 11.0 / 30.0)
      : (11.0 / 30.0);
    const fireAt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood_on", ["use_action", "use_special"], 42.0 / 30.0)
      : (42.0 / 30.0);

    p._pfClipSeq = [
      { clip: "plantfood_on", dur: onDur, loop: false },
      { clip: "plantfood", dur: midDur, loop: true, oneLoopDur: midDur },
      { clip: endClip, dur: endDur, loop: false },
    ];
    p.pfTimer = onDur + midDur + endDur;
    p.pfElapsed = 0;

    if (Array.isArray(useBoard.pendingAmbushActions)) {
      useBoard.pendingAmbushActions.push({
        rem: fireAt > 0 ? fireAt : (42.0 / 30.0),
        fn: () => {
          if (!Array.isArray(useBoard.plants) || !useBoard.plants.includes(p)) return;
          this.onPlantDying(useBoard, null, 1);
        },
      });
    } else {
      this.setupPlantAnimRig(useBoard, prof, tierProps);
    }
    return 1;
  }

  // PlantDandelion::vfunc_54 @ 0xef4574
  resolvePlantActionProjectile(board = null, prof = null, tierProps = null) {
    cppEnsurePlantDandelionState(this);
    // 0xef4574: reads Actions[2] (+0x98 + 240) CooldownTimeMin/Max (overridden by SeedRegenerationTime in PLANTLEVELS), samples reload via sub_14a4210, and enters headless reload state (0x7c8bf8)
    const p = cppResolveDandelionPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!p) return 0;
    const { prof: resolvedProf, tierProps: props } = cppResolveDandelionProps(useBoard, p, prof, tierProps);
    const { cdMin, cdMax } = cppResolveTierSeedRegenRange(useBoard, p, resolvedProf, props);
    // sub_14a4210 @ 0x14a4210: sample reload duration in [CooldownTimeMin, CooldownTimeMax]
    const reloadSec = cdMax > cdMin ? (cdMin + Math.random() * (cdMax - cdMin)) : cdMin;
    p.reloadTimer = Math.max(1.0, reloadSec);
    p.reloadDuration = p.reloadTimer;
    p.reloadElapsed = 0;
    return p.reloadTimer;
  }

  // PlantDandelion::vfunc_106 @ 0xef44fc
  onPlantWindInteraction(windDirection = 0, board = null) {
    cppEnsurePlantDandelionState(this);
    // 0xef44fc: when windDirection == 0 (forward wind from Blover / Hurrikale / Draftodil), if not in PF, not already headless/special, and not incapacitated, triggers special_attack_start (0x7c89d4) and returns 1
    if (Number(windDirection || 0) !== 0) return 0;
    const p = cppResolveDandelionPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!p || !useBoard) return 0;
    if ((p.pfTimer || 0) > 0) return 0;
    if (cppIsDandelionInWindSpecialOrReload(this, p)) return 0;
    if (p.sheepedBy || (p.frostStage || 0) >= 3) return 0;

    const pam = typeof useBoard._getPam === "function" ? useBoard._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const startDur = (rigApi && pam && pam.clips && pam.clips.special_attack_start && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "special_attack_start", 83.0 / 30.0)
      : (83.0 / 30.0);
    const useActionAt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "special_attack_start", ["use_action", "use_special"], 4.0 / 30.0)
      : (4.0 / 30.0);

    this._windSpecialActive = true;
    p.pendingShotTimer = -1;
    if (p._pendingActionQueue) p._pendingActionQueue.length = 0;
    p.attackClipKey = "special_attack_start";
    p.attackAnimTimer = startDur;
    p.attackAnimElapsed = 0;

    const regenDur = this.resolvePlantActionProjectile(useBoard);
    p.reloadTimer = startDur + regenDur;
    p.reloadDuration = p.reloadTimer;
    p.reloadElapsed = 0;

    if (typeof useBoard._playSfx === "function") {
      if (Array.isArray(useBoard.pendingAmbushActions)) {
        useBoard.pendingAmbushActions.push({
          rem: useActionAt > 0 ? useActionAt : (4.0 / 30.0),
          fn: () => {
            if (!Array.isArray(useBoard.plants) || !useBoard.plants.includes(p)) return;
            useBoard._playSfx("Play_Plant_Dandelion_Attack_Special", p.col);
            this.onPlantDying(useBoard, null, 2);
          },
        });
      } else {
        useBoard._playSfx("Play_Plant_Dandelion_Attack_Special", p.col);
        this.onPlantDying(useBoard, null, 2);
      }
    }

    const readyDur = (rigApi && pam && pam.clips && pam.clips.special_attack_spawn_ready && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "special_attack_spawn_ready", 62.0 / 30.0)
      : (62.0 / 30.0);
    if (Array.isArray(useBoard.pendingAmbushActions) && p.reloadTimer > readyDur) {
      useBoard.pendingAmbushActions.push({
        rem: p.reloadTimer - readyDur,
        fn: () => {
          if (!Array.isArray(useBoard.plants) || !useBoard.plants.includes(p)) return;
          if ((p.reloadTimer || 0) > 0 && typeof useBoard._playSfx === "function") {
            useBoard._playSfx("Play_Plant_Dandelion_Spawn", p.col);
          }
        },
      });
    }

    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantDandelion } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
