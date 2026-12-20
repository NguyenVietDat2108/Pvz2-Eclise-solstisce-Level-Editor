/**
 * PlantTigerGrass.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTigerGrass.
 * RTTI Inheritance: PlantTigerGrass -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24441d8 (121 virtual slots)
 * Bound Solstice Entities: tigergrass
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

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
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY };
}

function cppResolveTigerGrassProps(board, p, tierProps = null) {
  // sub_ff9b9c (0xff9b9c): resolves TigerGrassProps from m_plant->m_propertySheet
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object" && Object.keys(resolved).length > 0) {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppResolveTigerCreatureProps(board) {
  if (board && board.zombieMap) {
    const zcat = board.zombieMap.get("tigergrass_tiger");
    if (zcat && zcat.props) {
      return zcat.props;
    }
  }
  return {};
}

function cppComputeStageMultiplier(stage, props) {
  const stg = Math.max(1, Math.min(3, Math.trunc(Number(stage) || 1)));
  if ((stg & 254) === 2) {
    const mult = Number(props.GlobalGrowthMultiplier ?? 1.75);
    return Math.pow(mult, stg - 1);
  }
  return 1.0;
}

function cppComputeTigerMaxHp(self, props) {
  const baseHp = Math.max(1, Number(props.TigerHealth ?? 525));
  return baseHp * cppComputeStageMultiplier(self.m_stage, props);
}

function cppComputeTigerHealRate(self, props) {
  // sub_ffac84 (0xffac84): heals TigerHealing * pow(GlobalGrowthMultiplier, stage - 1) per second
  const baseHeal = Math.max(1, Number(props.TigerHealing ?? 70));
  return baseHeal * cppComputeStageMultiplier(self.m_stage, props);
}

function cppGetTigerGrassClipDuration(board, p, clipName, fallbackSec) {
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && typeof rig.getClipDuration === "function") {
    const dur = Number(rig.getClipDuration(pam, clipName, fallbackSec));
    if (Number.isFinite(dur) && dur > 0.05) {
      return dur;
    }
  }
  return fallbackSec;
}

function cppSetTigerGrassClip(self, board, p, clipName, loopClip) {
  const fallbackMap = {
    idle: 60.0 / 30.0,
    heal: 60.0 / 30.0,
    lvl1_idle: 60.0 / 30.0,
    lvl2_idle: 60.0 / 30.0,
    lvl3_idle: 60.0 / 30.0,
    lvl1_attack_start: 19.0 / 30.0,
    lvl2_attack_start: 25.0 / 30.0,
    lvl3_attack_start: 24.0 / 30.0,
    lvl1_attack_loop: 60.0 / 30.0,
    lvl2_attack_loop: 60.0 / 30.0,
    lvl3_attack_loop: 60.0 / 30.0,
    lvl1_attack_end: 18.0 / 30.0,
    lvl2_attack_end: 18.0 / 30.0,
    lvl3_attack_end: 18.0 / 30.0,
  };
  const fallbackSec = fallbackMap[clipName] || 2.0;
  self.m_activeClip = clipName;
  self.m_clipLoop = Boolean(loopClip);
  self.m_clipElapsed = 0;
  self.m_clipDur = cppGetTigerGrassClipDuration(board, p, clipName, fallbackSec);
  self.m_actionFiredInClip = false;
  if (p) {
    p.attackClipKey = clipName;
    p.attackAnimTimer = 999999.0;
    p.attackAnimElapsed = 0;
    p._ccSkipBlendOnce = true;
  }
  if (board && typeof board._playSfx === "function") {
    if (clipName === "heal") {
      board._playSfx("Play_Plant_TigerGrass_Heal");
    } else if (clipName === "lvl1_attack_start") {
      board._playSfx("Play_Plant_TigerGrass_Attack_Start_Lvl_01");
    } else if (clipName === "lvl2_attack_start") {
      board._playSfx("Play_Plant_TigerGrass_Attack_Start_Lvl_02");
    } else if (clipName === "lvl3_attack_start") {
      board._playSfx("Play_Plant_TigerGrass_Attack_Start_Lvl_03");
    }
  }
}

function cppSetTigerGrassStage(self, nextStage, p, props) {
  // sub_ff9dd4 (0xff9dd4): updates this->u8_10 (stage 1..3) and PlantAnimRig_TigerGrass +0x424
  const prevStage = Math.max(1, Math.min(3, Math.trunc(Number(self.m_stage) || 1)));
  const clamped = Math.max(1, Math.min(3, Math.trunc(Number(nextStage) || 1)));
  const prevMax = Math.max(1, Number(props.TigerHealth ?? 525)) * cppComputeStageMultiplier(prevStage, props);
  self.m_stage = clamped;
  const nextMax = Math.max(1, Number(props.TigerHealth ?? 525)) * cppComputeStageMultiplier(clamped, props);
  if (clamped > prevStage && Number(self.m_tigerHp || 0) > 0) {
    const ratio = Math.min(1.0, Number(self.m_tigerHp) / Math.max(1.0, prevMax));
    self.m_tigerHp = Math.min(nextMax, Math.max(Number(self.m_tigerHp), ratio * nextMax));
  }
  if (p) {
    p.stage = clamped;
    p.growthStage = clamped - 1;
  }
}

function cppFindLaneTriggerTarget(self, board, p, actionIndex, props) {
  // sub_1272590 (0x1272590) + sub_ffa6e0 (0xffa6e0): scans Actions[actionIndex].RectTriggerRange
  // ({mX: 0, mY: 0, mWidth: 4, mHeight: 1} tiles) for target types enabled by getInitialFrameworkState() (6 = 2 | 4)
  if (!board || !p) {
    return null;
  }
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const actions = Array.isArray(props.Actions) ? props.Actions : (Array.isArray(p.actions) ? p.actions : []);
  const act = actions[actionIndex] || actions[1] || null;
  const rect = (act && act.RectTriggerRange) || { mX: 0, mY: 0, mWidth: 4, mHeight: 1 };
  const plantX = Number(p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
  const minX = plantX + Number(rect.mX ?? 0) * cellW;
  const maxX = minX + Math.max(1.0, Number(rect.mWidth ?? 4)) * cellW;
  const mask = self.getInitialFrameworkState();

  let bestZombie = null;
  let bestZDist = Infinity;
  if ((mask & 2) !== 0 && Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || Number(z.row) !== Number(p.row)) {
        continue;
      }
      if (!self.canTriggerAbilityNow(z, board, props)) {
        continue;
      }
      const zx = Number(z.x || 0);
      if (zx >= minX - 18.0 && zx <= maxX) {
        const dist = Math.max(0, zx - plantX);
        if (dist < bestZDist) {
          bestZDist = dist;
          bestZombie = z;
        }
      }
    }
  }
  if (bestZombie) {
    return { kind: "zombie", entity: bestZombie, x: Number(bestZombie.x || (plantX + cellW)) };
  }

  let bestGrid = null;
  let bestGDist = Infinity;
  if ((mask & 4) !== 0 && Array.isArray(board.gridItems)) {
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || Number(g.row) !== Number(p.row) || Number(g.hp || 0) <= 0) {
        continue;
      }
      const okGrid = typeof board._h4_isBiteableObstacleGridItem === "function"
        ? board._h4_isBiteableObstacleGridItem(g)
        : Boolean((g.destructible && g.hasDirectHitRect !== false) && !g._linkedShieldPool);
      if (!okGrid) {
        continue;
      }
      const gx = Number(g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW));
      if (gx >= minX - 12.0 && gx <= maxX) {
        const dist = Math.max(0, gx - plantX);
        if (dist < bestGDist) {
          bestGDist = dist;
          bestGrid = g;
        }
      }
    }
  }
  if (bestGrid) {
    const gx = Number(bestGrid.worldX ?? (lawnX + (Number(bestGrid.col || 0) + 0.5) * cellW));
    return { kind: "grid", entity: bestGrid, x: gx };
  }
  return null;
}

function cppHasActiveTigerOut(self, board) {
  if (self.m_activeProjectile && board && Array.isArray(board.projectiles) && board.projectiles.includes(self.m_activeProjectile)) {
    return true;
  }
  if (Number(self.m_returnTimer || 0) > 0) {
    return true;
  }
  if (
    self.m_activeTiger &&
    Number(self.m_activeTiger.hp || 0) > 0 &&
    !self.m_activeTiger.bleedingOut &&
    board &&
    Array.isArray(board.zombies) &&
    board.zombies.includes(self.m_activeTiger)
  ) {
    return true;
  }
  return false;
}

function cppDespawnExistingTigerForPf(self, board) {
  if (self.m_activeProjectile && board && Array.isArray(board.projectiles)) {
    const pIdx = board.projectiles.indexOf(self.m_activeProjectile);
    if (pIdx !== -1) {
      board.projectiles.splice(pIdx, 1);
    }
  }
  self.m_activeProjectile = null;
  self.m_returnTimer = 0;
  if (self.m_activeTiger && board && Array.isArray(board.zombies)) {
    const zIdx = board.zombies.indexOf(self.m_activeTiger);
    if (zIdx !== -1) {
      board.zombies.splice(zIdx, 1);
    }
  }
  self.m_activeTiger = null;
}

function cppEnterTigerGrassState(self, nextState, board, props) {
  // sub_ff9ec4 (0xff9ec4): transitions m_plant + 0x9c across states 4..13
  const p = cppResolvePlantEntity(self);
  self.m_state = nextState;
  const stg = Math.max(1, Math.min(3, Math.trunc(Number(self.m_stage) || 1)));
  if (nextState === 4) {
    cppSetTigerGrassClip(self, board, p, `lvl${stg}_idle`, true);
  } else if (nextState === 5) {
    cppSetTigerGrassClip(self, board, p, `lvl${stg}_attack_end`, false);
  } else if (nextState === 10) {
    cppSetTigerGrassStage(self, 3, p, props);
    self.m_tigerHp = Math.max(Number(self.m_tigerHp || 0), cppComputeTigerMaxHp(self, props));
    const hit = cppFindLaneTriggerTarget(self, board, p, 2, props);
    if (hit) {
      cppDespawnExistingTigerForPf(self, board);
      cppSetTigerGrassClip(self, board, p, `lvl${self.m_stage}_attack_start`, false);
    } else {
      self.onPlantFoodEnded(board, props);
    }
  } else if (nextState === 11) {
    cppSetTigerGrassClip(self, board, p, `lvl${stg}_attack_start`, false);
  } else if (nextState === 12) {
    if (stg <= 1) {
      cppSetTigerGrassStage(self, stg + 1, p, props);
    }
  } else if (nextState === 13) {
    self.m_regenEndAt = Number(self.m_elapsed || 0) + Math.max(0.5, Number(props.TigerRegenTime ?? 6.0));
    cppSetTigerGrassClip(self, board, p, "idle", true);
  }
  return nextState;
}

function cppHandleTigerProjectileLanded(self, board, pr, hitZombie) {
  // sub_ffbf44 (0xffbf44): spawns allied tigergrass_tiger with carried HP,
  // deals pounce damage (s8 * PounceDamageMultiplier = 3x), and binds active tiger weak handle (self + 24).
  const p = cppResolvePlantEntity(self);
  if (self.m_activeProjectile === pr) {
    self.m_activeProjectile = null;
  }
  if (!board || !p || !Array.isArray(board.plants) || !board.plants.includes(p)) {
    return;
  }
  const props = cppResolveTigerGrassProps(board, p, null);
  const tType = String(props.TigerTypeToSpawn || "tigergrass_tiger");
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const minSpawnX = lawnX + 0.5 * cellW;
  const maxSpawnX = lawnX + 7.8 * cellW;
  let landedHitZ = hitZombie || null;
  if (!landedHitZ && pr._targetZombie && self.canTriggerAbilityNow(pr._targetZombie, board, props) && Array.isArray(board.zombies) && board.zombies.includes(pr._targetZombie)) {
    landedHitZ = pr._targetZombie;
  }
  if (!landedHitZ && Array.isArray(board.zombies)) {
    const refX = Number(pr.x || (lawnX + (p.col + 1.0) * cellW));
    landedHitZ = board.zombies
      .filter((oz) => oz && Number(oz.row) === Number(p.row) && self.canTriggerAbilityNow(oz, board, props) && Math.abs(Number(oz.x || 0) - refX) <= 72.0)
      .sort((a, b) => Math.abs(Number(a.x || 0) - refX) - Math.abs(Number(b.x || 0) - refX))[0] || null;
  }
  const rawSpawnX = landedHitZ ? (Number(landedHitZ.x || pr.x) - 16.0) : Number(pr.x || (lawnX + (p.col + 1.0) * cellW));
  const spawnX = Math.max(minSpawnX, Math.min(maxSpawnX, rawSpawnX));
  const pounceDmg = Math.max(0, Number(pr._tigerPounceDmg ?? 120));

  if (landedHitZ && Number(landedHitZ.hp || 0) > 0 && typeof board._damageZombie === "function") {
    board._damageZombie(landedHitZ, pounceDmg, true, [], false, { damageFlags: ["bypass_shield"] });
  } else if (pr._targetGridItem && Array.isArray(board.gridItems)) {
    const gIdx = board.gridItems.indexOf(pr._targetGridItem);
    if (gIdx !== -1 && Number(pr._targetGridItem.hp || 0) > 0) {
      pr._targetGridItem.hp -= pounceDmg;
      if (pr._targetGridItem.hp <= 0) {
        if (typeof board._h4_destroyGridItemWithEffects === "function") {
          board._h4_destroyGridItemWithEffects(gIdx, false);
        } else {
          board.gridItems.splice(gIdx, 1);
        }
      }
    }
  }

  if (tType && board.zombieMap && board.zombieMap.has(tType.toLowerCase()) && typeof board.spawnZombie === "function") {
    if (self.m_activeTiger && Array.isArray(board.zombies) && board.zombies.includes(self.m_activeTiger)) {
      return;
    }
    const tg = board.spawnZombie(tType, p.row, spawnX, false);
    if (tg) {
      const carriedHp = Math.max(1, Number(pr._carriedTigerHp ?? self.m_tigerHp ?? 525));
      const carriedMaxHp = Math.max(carriedHp, Number(pr._carriedTigerMaxHp ?? cppComputeTigerMaxHp(self, props)));
      const swipeDmg = Math.max(1, Number(pr._tigerSwipeDmg ?? 40));
      tg.hypnotized = true;
      tg.walkingRight = true;
      tg.canTriggerWin = false;
      tg.canSurrender = false;
      tg.hp = carriedHp;
      tg.maxHp = carriedMaxHp;
      tg.eatDps = swipeDmg;
      tg.speed = 0.55;
      tg._tigerBaseSpeed = 0.55;
      tg._tigerHoldX = spawnX;
      tg._tigerPounced = true;
      tg._tigerOwner = self;
      tg._hasOwnerTigerGrass = true;
      tg._ownerTigerGrass = p;
      tg._tigerGrowthStage = Number(pr._tigerStage || self.m_stage);
      tg.m_currentGrowthStage = tg._tigerGrowthStage;
      if (typeof tg.isPlantTeamZomboid === "function") {
        tg.isPlantTeamZomboid(["bypass_shield"], swipeDmg);
      }
      tg._tigerStage = Number(pr._tigerStage || self.m_stage);
      tg._tigerScale = tg._tigerStage === 3 ? 1.28 : (tg._tigerStage === 2 ? 1.14 : 1.0);
      tg.artScale = tg._tigerScale;
      self.m_activeTiger = tg;
      self.m_activeTigerSwipeDmg = swipeDmg;
      self.m_tigerIdleWait = 0;
    }
  }
}

function cppStepActiveTigerLifecycle(self, board, p, dt, props) {
  if (!board || !p) {
    return;
  }
  const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetLayoutMetrics();
  const homeX = Number(p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
  const homeY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;

  if (Number(self.m_returnTimer || 0) > 0) {
    self.m_returnTimer = Math.max(0, Number(self.m_returnTimer) - dt);
    if (self.m_returnTimer <= 0) {
      const maxHp = cppComputeTigerMaxHp(self, props);
      self.m_tigerHp = Math.max(1, Math.min(maxHp, Number(self.m_returnHp || maxHp)));
      self.m_returnHp = 0;
      cppEnterTigerGrassState(self, 5, board, props);
    }
    return;
  }

  const tg = self.m_activeTiger;
  if (!tg) {
    return;
  }
  const aliveOnBoard = Number(tg.hp || 0) > 0 && !tg.bleedingOut && !tg._tigerDespawned && Array.isArray(board.zombies) && board.zombies.includes(tg);
  if (!aliveOnBoard) {
    const pouncedBackAlive = Boolean(tg._tigerDespawned && !tg._tigerDieEntered && Number(tg.hp || 0) > 0);
    if (pouncedBackAlive) {
      const tigerProps = cppResolveTigerCreatureProps(board);
      const returnFlight = Math.max(
        0.2,
        Number((tigerProps.TigerLaunchProps && tigerProps.TigerLaunchProps.TimeOfFlight) ?? 0.7)
      );
      self.m_returnHp = Math.max(1, Number(tg.hp || self.m_tigerHp || 1));
      self.m_activeTiger = null;
      if (typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
        const backSpec = typeof board._h2_buildProjectileSpec === "function"
          ? board._h2_buildProjectileSpec("TigerPounceBack")
          : null;
        if (backSpec) {
          const bpr = board._makeProjectileFromPlant(p, Number(tg.x || homeX), homeY - 18.0, p.row, -260, 0, 0, backSpec);
          bpr.dmg = 0;
          bpr.maxLifetime = returnFlight;
          bpr._tigerSpawned = true;
          board.projectiles.push(bpr);
        }
      }
      self.m_returnTimer = returnFlight;
      return;
    }
    self.m_activeTiger = null;
    self.m_tigerHp = 0;
    cppEnterTigerGrassState(self, 13, board, props);
    return;
  }

  tg.eatDps = Math.max(1, Number(self.m_activeTigerSwipeDmg || 40));

  if ((self.getInitialFrameworkState() & 4) !== 0 && Array.isArray(board.gridItems)) {
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || Number(g.row) !== Number(tg.row) || Number(g.hp || 0) <= 0) {
        continue;
      }
      const okGrid = typeof board._h4_isBiteableObstacleGridItem === "function"
        ? board._h4_isBiteableObstacleGridItem(g)
        : Boolean((g.destructible && g.hasDirectHitRect !== false) && !g._linkedShieldPool);
      if (!okGrid) {
        continue;
      }
      const gx = Number(g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW));
      if (Math.abs(gx - Number(tg.x || 0)) <= 42.0) {
        tg.x = Math.min(Number(tg.x || gx), gx - 18.0);
        tg._tigerHoldX = tg.x;
        g.hp -= tg.eatDps * dt;
        if (g.hp <= 0) {
          if (typeof board._h4_destroyGridItemWithEffects === "function") {
            board._h4_destroyGridItemWithEffects(gi, false);
          } else {
            board.gridItems.splice(gi, 1);
          }
        }
        self.m_tigerIdleWait = 0;
        return;
      }
    }
  }

  const maxEngageX = Math.min(lawnX + 8.5 * cellW, homeX + 4.5 * cellW);
  const hasThreat = cppFindLaneTriggerTarget(self, board, p, 1, props) !== null || (
    Array.isArray(board.zombies) && board.zombies.some((oz) => (
      oz &&
      oz !== tg &&
      Number(oz.row) === Number(p.row) &&
      self.canTriggerAbilityNow(oz, board, props) &&
      Number(oz.x || 0) >= homeX - 24.0 &&
      Number(oz.x || 0) <= maxEngageX
    ))
  );

  if (hasThreat && Number(tg.x || 0) <= lawnX + 8.2 * cellW) {
    tg.speed = Number(tg._tigerBaseSpeed || 0.55);
    tg._tigerHoldX = Number(tg.x || homeX);
    self.m_tigerIdleWait = 0;
    return;
  }

  // ZombieTigerGrassTigerDefault: stands waiting in place for TigerWaitTime = 1.5s before leaping back (TigerPounceBack)
  tg.speed = 0;
  if (typeof tg._tigerHoldX === "number") {
    tg.x = Math.min(lawnX + 8.2 * cellW, tg._tigerHoldX);
  }
  const tigerProps = cppResolveTigerCreatureProps(board);
  const waitLimit = Math.max(0.2, Number(tigerProps.TigerWaitTime ?? 1.5));
  self.m_tigerIdleWait = Number(self.m_tigerIdleWait || 0) + dt;
  if (self.m_tigerIdleWait >= waitLimit) {
    const returnFlight = Math.max(
      0.2,
      Number((tigerProps.TigerLaunchProps && tigerProps.TigerLaunchProps.TimeOfFlight) ?? 0.7)
    );
    self.m_returnHp = Math.max(1, Number(tg.hp || self.m_tigerHp || 1));
    self.m_activeTiger = null;
    const zIdx = board.zombies.indexOf(tg);
    if (zIdx !== -1) {
      board.zombies.splice(zIdx, 1);
    }
    if (typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
      const backSpec = typeof board._h2_buildProjectileSpec === "function"
        ? board._h2_buildProjectileSpec("TigerPounceBack")
        : null;
      if (backSpec) {
        const bpr = board._makeProjectileFromPlant(p, Number(tg.x || homeX), homeY - 18.0, p.row, -260, 0, 0, backSpec);
        bpr.dmg = 0;
        bpr.maxLifetime = returnFlight;
        bpr._tigerSpawned = true;
        board.projectiles.push(bpr);
      }
    }
    self.m_returnTimer = returnFlight;
  }
}

export class PlantTigerGrass extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24441d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTigerGrass", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["tigergrass"],
    referencedClipsAndEvents: ["PlantAnimRig_TigerGrass", "_attack_end"],
  });

  constructor(plantEntity, className = "PlantTigerGrass") {
    super(plantEntity, className);
    this.m_stage = 1;
    this.m_state = 4;
    this.m_initialized = false;
    this.m_elapsed = 0;
    this.m_nextGrowthAt = 25.0;
    this.m_regenEndAt = 0;
    this.m_tigerHp = 525.0;
    this.m_hasUsedPlantFood = false;
    this.m_pfActive = false;
    this.m_activeClip = "lvl1_idle";
    this.m_clipLoop = true;
    this.m_clipElapsed = 0;
    this.m_clipDur = 2.0;
    this.m_actionFiredInClip = false;
    this.m_activeProjectile = null;
    this.m_activeTiger = null;
    this.m_activeTigerSwipeDmg = 40.0;
    this.m_tigerIdleWait = 0;
    this.m_returnTimer = 0;
    this.m_returnHp = 0;
  }

  // PlantTigerGrass::vfunc_7 @ 0xff9cf8
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xff9cf8: initializes stage 1 (sub_ff9dd4), state 4 (sub_ff9ec4 -> lvl1_idle), GrowthTime schedule (25.0s),
    // and initial TigerHealth (525.0).
    const p = cppResolvePlantEntity(this);
    const props = cppResolveTigerGrassProps(board, p, tierProps);
    this.m_stage = 1;
    this.m_state = 4;
    this.m_hasUsedPlantFood = false;
    this.m_pfActive = false;
    this.m_elapsed = 0;
    this.m_nextGrowthAt = Math.max(1.0, Number(props.GrowthTime ?? 25.0));
    this.m_regenEndAt = 0;
    this.m_activeProjectile = null;
    this.m_activeTiger = null;
    this.m_activeTigerSwipeDmg = 40.0;
    this.m_returnTimer = 0;
    this.m_returnHp = 0;
    this.m_tigerIdleWait = 0;
    this.getInitialFrameworkState();
    cppSetTigerGrassStage(this, 1, p, props);
    this.m_tigerHp = cppComputeTigerMaxHp(this, props);
    cppEnterTigerGrassState(this, 4, board, props);
    this.m_initialized = true;
    if (p) {
      p.spawnAnimClip = null;
      p.spawnAnimTimer = 0;
      p.pfTimer = 0;
      p.reloadTimer = 0;
    }
    return 1;
  }

  // PlantTigerGrass::vfunc_16 @ 0xffb7d4
  setupPlantAnimRig(board = null, tierProps = null) {
    // 0xffb7d4: resolves normal Actions[1] (Damage = 40 * 1.75^(stage-1), m_tigerHp) vs PF Actions[2]
    // (Damage = 123, TigerPFHealth = 1608), locates target in 4-tile RectTriggerRange, spawns TigerDefault
    // TigerGrassProjectile (sub_1276144 / sub_ffbf44), and configures parabolic flight via sub_ca2ae4.
    const p = cppResolvePlantEntity(this);
    if (!board || !p) {
      return 0;
    }
    const props = cppResolveTigerGrassProps(board, p, tierProps);
    const actions = Array.isArray(props.Actions) ? props.Actions : (Array.isArray(p.actions) ? p.actions : []);
    const isPfLaunch = Boolean(this.m_pfActive);
    const actIdx = isPfLaunch ? 2 : 1;
    const dmgAct = actions[actIdx] || actions[1] || {};
    let swipeDmg = Number(dmgAct.Damage ?? (isPfLaunch ? 123 : 40));
    if (!isPfLaunch) {
      swipeDmg *= cppComputeStageMultiplier(this.m_stage, props);
    }
    const carriedHp = isPfLaunch
      ? Math.max(1, Number(props.TigerPFHealth ?? 1608))
      : Math.max(1, Number(this.m_tigerHp || cppComputeTigerMaxHp(this, props)));
    const pounceMult = Math.max(1.0, Number(props.PounceDamageMultiplier ?? 3.0));
    const hit = cppFindLaneTriggerTarget(this, board, p, actIdx, props);
    const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY } = cppGetLayoutMetrics();
    const plantX = Number(p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
    const minLandX = plantX + 32.0 * boardToPx;
    const targetX = Math.max(minLandX, hit ? Number(hit.x) : minLandX);

    const launchProps = props.NormalLaunchProps || {};
    const baseTof = Math.max(0.15, Number(launchProps.TimeOfFlight ?? 0.3));
    const tofVar = Math.max(0, Number(launchProps.TimeOfFlightVariance ?? 0.05));
    // sub_ca2ae4 (0xca2ae4) -> sub_14ceebc (0x14ceebc): samples TimeOfFlight ± TimeOfFlightVariance from TigerGrassDefault.NormalLaunchProps
    const flightSec = Math.max(0.12, baseTof + (Math.random() * 2.0 - 1.0) * tofVar);

    const act0 = actions[0] || {};
    const so = act0.SpawnOffset || { x: 15, y: -50 };
    const spawnX = plantX + Number(so.x ?? 15) * boardToPx;
    const spawnY = footY + Number(so.y ?? -50) * (cellH / 76.0) * 0.45;
    const pActions = Array.isArray(p.actions) ? p.actions : [];
    const tSpec = (pActions[0] && pActions[0].projSpec)
      || p.projectileSpec
      || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("TigerDefault") : null);
    const horizSpeed = Math.max(220.0, (targetX - spawnX) / flightSec);

    if (typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
      const lobTarget = hit ? hit.entity : { isGridTarget: true, x: targetX, row: p.row, speed: 0, eating: true };
      const shotSpec = tSpec
        ? Object.assign({}, tSpec, {
            _launchProps: { lobHeight: Math.max(18.0, Number(launchProps.LobHeight ?? 0) + 18.0), timeOfFlight: flightSec },
          })
        : null;
      const tpr = board._makeProjectileFromPlant(p, spawnX, spawnY, p.row, horizSpeed, 0, 1.0, shotSpec, lobTarget);
      tpr.projClassName = "TigerGrassProjectile";
      tpr.ownerPlant = p;
      tpr.dmg = 0;
      tpr.pierce = false;
      tpr.maxLifetime = flightSec;
      tpr.flightTime = flightSec;
      tpr._carriedTigerHp = carriedHp;
      tpr._carriedTigerMaxHp = Math.max(carriedHp, cppComputeTigerMaxHp(this, props));
      tpr._tigerSwipeDmg = swipeDmg;
      tpr._tigerPounceDmg = swipeDmg * pounceMult;
      tpr._tigerStage = this.m_stage;
      tpr._tigerIsPf = isPfLaunch;
      tpr._targetZombie = (hit && hit.kind === "zombie") ? hit.entity : null;
      tpr._targetGridItem = (hit && hit.kind === "grid") ? hit.entity : null;
      tpr._onTigerLanded = (bArg, zHit) => cppHandleTigerProjectileLanded(this, bArg, tpr, zHit);
      board.projectiles.push(tpr);
      this.m_activeProjectile = tpr;
    }
    return 1;
  }

  // PlantTigerGrass::vfunc_18 @ 0xffb7b4
  onPlantDying(board = null, tierProps = null) {
    // 0xffb7b4: invokes setupPlantAnimRig (slot 16) on attack action event and returns 0
    this.setupPlantAnimRig(board, tierProps);
    return 0;
  }

  // PlantTigerGrass::vfunc_36 @ 0xffa7d8
  updatePlantAbility(board = null, dt = 0, tierProps = null, _chillRate = 1.0) {
    // 0xffa7d8: executes states 4 (idle/growth/scan/heal), 5 (attack_end), 10 (PF launch), 11 (normal launch),
    // 12 (stage 1->2 upgrade), and 13 (6.0s empty-bush regeneration).
    const p = cppResolvePlantEntity(this);
    if (!p || !board) {
      return 1;
    }
    if (!this.m_initialized) {
      this.initPlantFramework(board, null, tierProps);
    }
    const props = cppResolveTigerGrassProps(board, p, tierProps);
    const stepDt = Math.max(0, Number(dt || 0));
    this.m_elapsed += stepDt;
    this.m_clipElapsed += stepDt;

    cppStepActiveTigerLifecycle(this, board, p, stepDt, props);

    if (this.m_state === 4) {
      if (this.m_stage <= 2 && this.m_elapsed >= this.m_nextGrowthAt) {
        const growthInterval = Math.max(1.0, Number(props.GrowthTime ?? 25.0));
        this.m_nextGrowthAt = this.m_elapsed + growthInterval;
        cppEnterTigerGrassState(this, 12, board, props);
      }
      if (this.m_state === 12) {
        cppEnterTigerGrassState(this, 4, board, props);
      }
      if (!cppHasActiveTigerOut(this, board)) {
        const target = cppFindLaneTriggerTarget(this, board, p, 1, props);
        if (target) {
          cppEnterTigerGrassState(this, 11, board, props);
        } else {
          const maxHp = cppComputeTigerMaxHp(this, props);
          if (this.m_tigerHp < maxHp - 1e-3) {
            this.m_tigerHp = Math.min(maxHp, this.m_tigerHp + cppComputeTigerHealRate(this, props) * stepDt);
            if (this.m_activeClip !== "heal") {
              cppSetTigerGrassClip(this, board, p, "heal", false);
            } else if (this.m_clipElapsed >= this.m_clipDur) {
              this.syncPlantAnimRigClips(p.m_animRig || null, "heal", board, props);
            }
          } else if (this.m_activeClip === "heal" && this.m_clipElapsed >= this.m_clipDur) {
            this.syncPlantAnimRigClips(p.m_animRig || null, "heal", board, props);
          }
        }
      }
    } else if (this.m_state === 12) {
      cppEnterTigerGrassState(this, 4, board, props);
    } else if (this.m_state === 10 || this.m_state === 11) {
      const isAttackStart = String(this.m_activeClip || "").endsWith("_attack_start");
      if (isAttackStart) {
        if (!this.m_actionFiredInClip && this.m_clipElapsed >= (3.0 / 30.0)) {
          this.m_actionFiredInClip = true;
          this.onPlantAnimEvent("use_action", board, props);
          this.onPlantDying(board, props);
        }
        if (this.m_clipElapsed >= this.m_clipDur) {
          if (this.m_state === 10) {
            this.onPlantFoodEnded(board, props);
          } else if (cppHasActiveTigerOut(this, board)) {
            cppSetTigerGrassClip(this, board, p, `lvl${this.m_stage}_attack_loop`, true);
          } else {
            cppEnterTigerGrassState(this, 4, board, props);
          }
        }
      } else if (!cppHasActiveTigerOut(this, board) && this.m_state !== 13 && this.m_state !== 5) {
        cppEnterTigerGrassState(this, 4, board, props);
      }
    } else if (this.m_state === 5) {
      if (this.m_clipElapsed >= this.m_clipDur) {
        this.syncPlantAnimRigClips(p.m_animRig || null, this.m_activeClip, board, props);
      }
    } else if (this.m_state === 13) {
      if (this.m_elapsed >= this.m_regenEndAt) {
        this.m_tigerHp = cppComputeTigerMaxHp(this, props);
        cppEnterTigerGrassState(this, 4, board, props);
      }
    }

    if (this.m_clipLoop && this.m_clipDur > 0 && this.m_clipElapsed >= this.m_clipDur) {
      this.m_clipElapsed = this.m_clipElapsed % this.m_clipDur;
    }

    p.spawnAnimClip = null;
    p.spawnAnimTimer = 0;
    p.pfTimer = 0;
    p.reloadTimer = 0;
    p.attackClipKey = this.m_activeClip;
    p.attackAnimTimer = 999999.0;
    p.attackAnimElapsed = this.m_clipElapsed;
    return 1;
  }

  // PlantTigerGrass::vfunc_40 @ 0xffb698
  isInstantOrSingleUsePlant() {
    // 0xffb698: returns (this->u8_28 == 0) -> allows Plant Food strictly once per plant
    return this.m_hasUsedPlantFood ? 0 : 1;
  }

  // PlantTigerGrass::vfunc_41 @ 0xffb6a8
  activatePlantFood(board = null, _prof = null, tierProps = null) {
    // 0xffb6a8: transitions into state 10 (lvl3 upgrade & PF tiger launch) and latches u8_28 = 1
    const p = cppResolvePlantEntity(this);
    const props = cppResolveTigerGrassProps(board, p, tierProps);
    this.m_pfActive = true;
    this.m_hasUsedPlantFood = true;
    return cppEnterTigerGrassState(this, 10, board, props);
  }

  // PlantTigerGrass::vfunc_42 @ 0xffb6dc
  onPlantFoodEnded(board = null, tierProps = null) {
    // 0xffb6dc: clears PF active flag; if tiger is deployed plays lvl3_attack_loop (sub_ffaf58), else state 4 (lvl3_idle)
    const p = cppResolvePlantEntity(this);
    const props = cppResolveTigerGrassProps(board, p, tierProps);
    this.m_pfActive = false;
    if (cppHasActiveTigerOut(this, board)) {
      this.m_state = 11;
      cppSetTigerGrassClip(this, board, p, `lvl${this.m_stage}_attack_loop`, true);
      return 1;
    }
    return cppEnterTigerGrassState(this, 4, board, props);
  }

  // PlantTigerGrass::vfunc_86 @ 0xffa468
  onPlantAnimEvent(_eventName = "", _board = null, _tierProps = null) {
    // 0xffa468: returns 1 to acknowledge PopAnim command events
    return 1;
  }

  // PlantTigerGrass::vfunc_96 @ 0xffa470
  syncPlantAnimRigClips(_animRig = null, clipName = "", board = null, tierProps = null) {
    // 0xffa470: returns to state 4 when "heal" or "*_attack_end" completes
    const p = cppResolvePlantEntity(this);
    const props = cppResolveTigerGrassProps(board, p, tierProps);
    const name = String(clipName || "");
    if (name === "heal" || name.includes("_attack_end")) {
      return cppEnterTigerGrassState(this, 4, board, props);
    }
    return 0;
  }

  // PlantTigerGrass::vfunc_110 @ 0xffa5a8
  canTriggerAbilityNow(targetZombie = null, board = null, tierProps = null) {
    // 0xffa5a8: filters dead/dying (sub_c3e204), same-team/hypnotized (+0x24), off-board (sub_c3e258),
    // condition 11 untargetable (sub_c3e44c), and ZombieExcludeList (sub_1366e28).
    if (!targetZombie || typeof targetZombie !== "object") {
      return 0;
    }
    if (
      Number(targetZombie.hp || 0) <= 0 ||
      targetZombie.hypnotized ||
      targetZombie.bleedingOut ||
      targetZombie.mowedDown ||
      targetZombie._thymeWarp ||
      targetZombie.isUnderDancerPiano ||
      targetZombie.isPetActor ||
      targetZombie.isTigerCreature
    ) {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const props = cppResolveTigerGrassProps(board, p, tierProps);
    if (props.ZombieExcludeList && board && typeof board._h2_evalListSpec === "function") {
      if (!board._h2_evalListSpec(props.ZombieExcludeList, [targetZombie.id, targetZombie.typeName], targetZombie.classChain || [])) {
        return 0;
      }
    }
    return 1;
  }

  // PlantTigerGrass::vfunc_113 @ 0x1027324
  getInitialFrameworkState() {
    // 0x1027324: returns target-type bitmask 6 (2 = zombies | 4 = destructible grid items)
    return 6;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantTigerGrass } }]);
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
