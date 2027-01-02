/**
 * PlantTeleportatoMine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTeleportatoMine.
 * RTTI Inheritance: PlantTeleportatoMine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24859e8 (121 virtual slots)
 * Bound Solstice Entities: teleportatomine
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { zombieOnLawnGrid } from "./PlantCombatQueries.mjs";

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
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, zombieCellY };
}

function cppResolveTeleportatoProfile(board, p, prof = null, tierProps = null) {
  // sub_10005ac (0x10005ac): resolves TeleportatoMineProps from m_plant->m_propertySheet
  let resolvedProf = prof || null;
  if (!resolvedProf && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0)
    ? tierProps
    : ((resolvedProf && resolvedProf.tierProps)
      || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
      || {});
  const drSpec = (resolvedProf && resolvedProf.damageRadiusSpec) || null;
  return { prof: resolvedProf, props, drSpec };
}

function cppGetTeleportatoClipDuration(board, p, clipName, fallbackSec) {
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

function cppSetTeleportatoClip(self, board, p, clipName, loopClip) {
  const fallbackMap = {
    idle: 30.0 / 30.0,
    idle2: 30.0 / 30.0,
    attack_start: 35.0 / 30.0,
    attack_loop: 15.0 / 30.0,
    attack_end: 25.0 / 30.0,
  };
  const fallbackSec = fallbackMap[clipName] || 1.0;
  self.m_activeClip = clipName;
  self.m_clipLoop = Boolean(loopClip);
  self.m_clipElapsed = 0;
  self.m_clipDur = cppGetTeleportatoClipDuration(board, p, clipName, fallbackSec);
  if (p) {
    p.attackClipKey = clipName;
    p.attackAnimTimer = 999999.0;
    p.attackAnimElapsed = 0;
    p._ccSkipBlendOnce = true;
  }
  // PlaySample embedded at frame 0 of attack_start / attack_end in POPANIM_PLANT_TELEPORTATO
  if (board && typeof board._playSfx === "function") {
    if (clipName === "attack_start") {
      board._playSfx("Play_Plant_Teleportato_Attack_Start");
    } else if (clipName === "attack_end") {
      board._playSfx("Play_Plant_Teleportato_Attack_End");
    }
  }
}

function cppSyncTeleportatoTargetability(self, p) {
  if (!p) {
    return;
  }
  const untargetable = Boolean(self.isPlantUntargetableLow());
  const canEat = Boolean(self.canBeTargetedByZombieEat());
  const canDamage = Boolean(self.canBeDamagedByZombies());
  const targetableMirror = Boolean(self.isPlantTargetableByZombie());
  p.renderSortOffset = self.getRenderSortOffset();
  p._canBeTargetedByEat = canEat;
  p._canBeDamagedByZombies = canDamage;
  if (untargetable || targetableMirror) {
    p.teleportatoPhase = self.m_phaseLabel || "warp_out";
  } else {
    p.teleportatoPhase = null;
  }
}

function cppSelectTeleportatoWarpZombies(_self, board, p, prof, props) {
  // sub_10019e0 (0x10019e0): collects alive hostile board zombies excluded by CannotTeleport, from the lawn query
  // sub_86ea20(out, 2)
  // (PLANTPROPERTIES.json TeleportatoMineDefault CannotTeleport & TeleportationUnitLimit = 3)
  // and sorts closest-to-house first (smallest x / column).
  if (!board || !Array.isArray(board.zombies)) {
    return [];
  }
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const limit = Math.max(
    1,
    Math.round(Number((prof && prof.suffixStats && prof.suffixStats.TeleportationUnitLimit) ?? props.TeleportationUnitLimit ?? 3))
  );
  const cannotTp = props.CannotTeleport || null;
  const cands = board.zombies.filter((z) => {
    if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) {
      return false;
    }
    if (!zombieOnLawnGrid(board, z)) {
      return false;
    }
    if (z.isZombossMech || z.isGeneralActor || z.isPetActor) {
      return false;
    }
    const zChain = z.classChain || [];
    if (board._h2_hasItem && (board._h2_hasItem(zChain, "ZombieZombossMech") || board._h2_hasItem(zChain, "ZombieGeneralBase"))) {
      return false;
    }
    if (cannotTp && typeof board._h2_evalListSpec === "function") {
      if (!board._h2_evalListSpec(cannotTp, [z.id, z.typeName], zChain)) {
        return false;
      }
    }
    return true;
  });
  cands.sort((a, b) => {
    const dxA = Number(a.x ?? (lawnX + 9 * cellW));
    const dxB = Number(b.x ?? (lawnX + 9 * cellW));
    if (Math.abs(dxA - dxB) > 1.0) {
      return dxA - dxB;
    }
    return Math.abs(Number(a.row || 0) - Number((p && p.row) || 0)) - Math.abs(Number(b.row || 0) - Number((p && p.row) || 0));
  });
  return cands.slice(0, limit);
}

function cppSpawnWarpPortalFx(board, x, y, isWarpIn) {
  if (!board || !Array.isArray(board.splats) || typeof board._getPam !== "function") {
    return;
  }
  const pamId = isWarpIn ? "POPANIM_EFFECTS_TELEPORTATO_WARP_IN" : "POPANIM_EFFECTS_TELEPORTATO_WARP_OUT";
  const pam = board._getPam("popanim", pamId);
  if (pam && pam.clips) {
    const clip = pam.clips.animation ? "animation" : (Object.keys(pam.clips)[0] || "idle");
    board.splats.push({
      pam: pamId,
      clip,
      x,
      y,
      scale: 0.96,
      elapsed: 0,
      dur: 0.9,
    });
  }
}

function cppExecuteWarpOut(self, board, p, prof, props) {
  // sub_1001004 (0x1001004) -> sub_1001c04 (0x1001c04): picks up to TeleportationUnitLimit zombies,
  // plays Play_Plant_Teleportato_Teleport (sub_10b0608), strips ConditionsRemovedByWarping (sub_c496b4),
  // spawns warp-out FX (sub_10027d8), marks warped zombies stunned for TimeOfWarpOut (1.0s).
  const picked = cppSelectTeleportatoWarpZombies(self, board, p, prof, props);
  self.m_warpedZombies = picked;
  if (p) {
    p.teleportatoTargets = picked;
  }
  if (board && typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_Teleportato_Teleport");
  }
  const { lawnY, cellH, zombieCellY } = cppGetLayoutMetrics();
  const warpOutSec = Math.max(0.05, Number(props.TimeOfWarpOut ?? 1.0));
  for (let i = 0; i < picked.length; i++) {
    const z = picked[i];
    if (!z || Number(z.hp || 0) <= 0) {
      continue;
    }
    if (board && typeof board._w6b_stripWarpAndLaneSubsystems === "function") {
      board._w6b_stripWarpAndLaneSubsystems(z, props.ConditionsRemovedByWarping, false);
    }
    z.eating = false;
    z.stunTimer = Math.max(Number(z.stunTimer || 0), warpOutSec + 0.08);
    z._teleportatoWarping = true;
    const zy = lawnY + (Number(z.row || 0) + zombieCellY) * cellH;
    cppSpawnWarpPortalFx(board, Number(z.x || 0), zy, false);
  }
}

function cppExecuteWarpGone(self, props) {
  // sub_1001168 (0x1001168) -> sub_1002334 (0x1002334): hides warped zombies for TimeZombieIsGone (0.5s)
  const goneSec = Math.max(0.05, Number(props.TimeZombieIsGone ?? 0.5));
  const list = Array.isArray(self.m_warpedZombies) ? self.m_warpedZombies : [];
  for (let i = 0; i < list.length; i++) {
    const z = list[i];
    if (!z || Number(z.hp || 0) <= 0) {
      continue;
    }
    z.eating = false;
    z._teleportatoHidden = true;
    z.isVisible = false;
    z.stunTimer = Math.max(Number(z.stunTimer || 0), goneSec + 0.08);
  }
}

function cppExecuteWarpIn(self, board, p, props) {
  // sub_1001240 (0x1001240) -> sub_100248c (0x100248c): plays Play_Plant_Teleportato_Teleport (sub_10b0608),
  // clears hidden state, relocates zombies to mine cell center (sub_10028b8), stuns for TimeOfWarpIn (sub_c3ec70),
  // and spawns warp-in FX (sub_1002a70).
  if (board && typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_Teleportato_Teleport");
  }
  if (!p) {
    return;
  }
  const { lawnX, lawnY, cellW, cellH, zombieCellY } = cppGetLayoutMetrics();
  const cx = lawnX + (Number(p.col || 0) + 0.5) * cellW;
  const cy = lawnY + (Number(p.row || 0) + zombieCellY) * cellH;
  const warpInSec = Math.max(0.05, Number(props.TimeOfWarpIn ?? 1.0));
  const list = Array.isArray(self.m_warpedZombies) ? self.m_warpedZombies : [];
  for (let i = 0; i < list.length; i++) {
    const z = list[i];
    if (!z || Number(z.hp || 0) <= 0 || (board && Array.isArray(board.zombies) && !board.zombies.includes(z))) {
      continue;
    }
    if (board && typeof board._w6b_stripWarpAndLaneSubsystems === "function") {
      board._w6b_stripWarpAndLaneSubsystems(z, props.ConditionsRemovedByWarping, false);
    }
    z._teleportatoHidden = false;
    z.isVisible = true;
    z.x = cx;
    z.row = p.row;
    z.visualRow = p.row;
    z.eating = false;
    z.stunTimer = Math.max(Number(z.stunTimer || 0), warpInSec);
  }
  p._teleportatoWarpedAlready = true;
  cppSpawnWarpPortalFx(board, cx, cy, true);
}

function cppDetonateTeleportatoMine(self, board, prof, _props, drSpec) {
  // sub_1001590 (0x1001590): clears warp locks (sub_c420d0 / sub_c4bbb4), plays Play_Plant_Teleportato_Die_01
  // (sub_10b0608), fires ExplodeRadius component TeleportatoMineDamageLvl1 (sub_cfb434 -> 1.6-tile 2200 damage,
  // POPANIM_EFFECTS_PRIMAL_POTATOMINE_EXPLOSION), and removes plant entity (sub_1273244).
  const p = cppResolvePlantEntity(self);
  if (!p || !board || self.m_detonated) {
    return;
  }
  self.m_detonated = true;
  const list = Array.isArray(self.m_warpedZombies) ? self.m_warpedZombies : [];
  for (let i = 0; i < list.length; i++) {
    const z = list[i];
    if (!z) {
      continue;
    }
    z._teleportatoHidden = false;
    z._teleportatoWarping = false;
    z.isVisible = true;
  }
  if (typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_Teleportato_Die_01");
  }
  const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetLayoutMetrics();
  const cx = lawnX + (Number(p.col || 0) + 0.5) * cellW;
  const cy = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
  const radiusTiles = Number((drSpec && drSpec.RadiusInGridSquareWidths) ?? self.m_explodeRadiusTiles ?? 1.6);
  const baseDamage = Number(
    (drSpec && drSpec.DamageProps && drSpec.DamageProps.BaseDamage)
    ?? self.m_explodeBaseDamage
    ?? (prof && prof.floatStats && prof.floatStats.Almanac_Damage)
    ?? p.dmg
    ?? 2200
  );
  const effectPam = String(
    (drSpec && drSpec.PopAnimEffectName)
    || self.m_explodeEffectPam
    || "POPANIM_EFFECTS_PRIMAL_POTATOMINE_EXPLOSION"
  );
  if (typeof board._getPam === "function") {
    board._getPam("popanim", effectPam);
  }
  if (Array.isArray(board.splats)) {
    board.splats.push({
      pam: effectPam,
      clip: "animation",
      x: cx,
      y: cy,
      scale: 0.96,
      elapsed: 0,
      dur: 1.1,
    });
  }
  // ComponentDamageRadius (sub_cfb434 -> 0xcfb460): exactly the POWERS DamageProps.DamageFlags
  const rawFlags = (drSpec && drSpec.DamageProps && Array.isArray(drSpec.DamageProps.DamageFlags))
    ? [...drSpec.DamageProps.DamageFlags]
    : ["hits_shield_and_body", "no_bleed_on_death"];
  if (Array.isArray(board.zombies) && typeof board._damageZombie === "function") {
    for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
      const z = board.zombies[zi];
      if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.bleedingOut) {
        continue;
      }
      const distTiles = Math.hypot((Number(z.x || 0) - cx) / cellW, Number(z.row || 0) - Number(p.row || 0));
      if (distTiles <= radiusTiles + 0.25) {
        board._damageZombie(z, baseDamage, false, [], false, {
          damageFlags: rawFlags,
          potatoExplosion: baseDamage >= 1000,
        });
      }
    }
  }
  if (Array.isArray(board.gridItems)) {
    const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || !g.destructible || Number(g.hp || 0) <= 0 || g._linkedShieldPool) {
        continue;
      }
      const gm = gridIdx && gridIdx.byId ? gridIdx.byId.get(String(g.id || "").toLowerCase()) : null;
      if (gm && (gm.isSeeds || gm.isDusklobberFlower || gm.isWisp || gm.isInfinutShield || gm.isPlantBacked)) {
        continue;
      }
      const gx = Number(g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW));
      const distGrid = Math.hypot((gx - cx) / cellW, Number(g.row || 0) - Number(p.row || 0));
      if (distGrid <= radiusTiles + 0.25) {
        g.hp -= baseDamage;
        if (g.hp <= 0) {
          if (typeof board._h4_destroyGridItemWithEffects === "function") {
            board._h4_destroyGridItemWithEffects(gi, true);
          } else {
            board.gridItems.splice(gi, 1);
          }
        }
      }
    }
  }
  if (Array.isArray(board.plants)) {
    const pIdx = board.plants.indexOf(p);
    if (pIdx !== -1) {
      board.plants.splice(pIdx, 1);
    }
  }
}

function cppTransitionTeleportatoState(self, nextState, board, prof, props, drSpec) {
  // sub_10007bc (0x10007bc): switches m_plant + 0x9c across states 11..16
  const p = cppResolvePlantEntity(self);
  self.m_state = nextState;
  if (nextState === 11) {
    self.m_phaseLabel = null;
    cppSyncTeleportatoTargetability(self, p);
    cppSetTeleportatoClip(self, board, p, "attack_start", false);
  } else if (nextState === 12) {
    self.m_phaseLabel = "warp_out";
    cppSyncTeleportatoTargetability(self, p);
    cppSetTeleportatoClip(self, board, p, "attack_loop", true);
    cppExecuteWarpOut(self, board, p, prof, props);
  } else if (nextState === 13) {
    self.m_phaseLabel = "gone";
    cppSyncTeleportatoTargetability(self, p);
    cppExecuteWarpGone(self, props);
  } else if (nextState === 14) {
    self.m_phaseLabel = "warp_in";
    cppSyncTeleportatoTargetability(self, p);
    cppExecuteWarpIn(self, board, p, props);
  } else if (nextState === 15) {
    self.m_phaseLabel = "attack_end";
    cppSyncTeleportatoTargetability(self, p);
    cppSetTeleportatoClip(self, board, p, "attack_end", false);
  } else if (nextState === 16) {
    self.m_phaseLabel = "explode";
    cppSyncTeleportatoTargetability(self, p);
    cppDetonateTeleportatoMine(self, board, prof, props, drSpec);
  }
  return nextState;
}

export class PlantTeleportatoMine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24859e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTeleportatoMine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["teleportatomine"],
    referencedClipsAndEvents: ["ExplodeRadius", "PlantAnimRig_TeleportatoMine", "attack_start", "attack_end"],
  });

  constructor(plantEntity, className = "PlantTeleportatoMine") {
    super(plantEntity, className);
    this.m_state = 10;
    this.m_initialized = false;
    this.m_detonated = false;
    this.m_elapsed = 0;
    this.m_attackStartAt = 3.833333;
    this.m_warpOutEndAt = 6.0;
    this.m_goneEndAt = 6.5;
    this.m_warpInEndAt = 7.5;
    this.m_activeClip = "idle";
    this.m_clipLoop = true;
    this.m_clipElapsed = 0;
    this.m_clipDur = 1.0;
    this.m_phaseLabel = null;
    this.m_warpedZombies = [];
    this.m_explodeRadiusTiles = 1.6;
    this.m_explodeBaseDamage = 2200;
    this.m_explodeEffectPam = "POPANIM_EFFECTS_PRIMAL_POTATOMINE_EXPLOSION";
  }

  // PlantTeleportatoMine::vfunc_7 @ 0x1000048
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0x1000048: attaches ExplodeRadius component (sub_e22fa4 -> sub_cfb730, TeleportatoMineDefault.Powers),
    // measures "attack_start" clip duration (sub_9dde68), computes ArmingTime / TimeOfWarpOut / TimeZombieIsGone /
    // TimeOfWarpIn schedule timestamps, and initializes state 10.
    const p = cppResolvePlantEntity(this);
    const { prof: resolvedProf, props, drSpec } = cppResolveTeleportatoProfile(board, p, prof, tierProps);
    this.m_explodeRadiusTiles = Number((drSpec && drSpec.RadiusInGridSquareWidths) ?? 1.6);
    this.m_explodeBaseDamage = Number((drSpec && drSpec.DamageProps && drSpec.DamageProps.BaseDamage) ?? 2200);
    this.m_explodeEffectPam = String((drSpec && drSpec.PopAnimEffectName) || "POPANIM_EFFECTS_PRIMAL_POTATOMINE_EXPLOSION");
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", this.m_explodeEffectPam);
    }
    const attackStartDur = cppGetTeleportatoClipDuration(board, p, "attack_start", 35.0 / 30.0);
    const armingTime = Math.max(0.1, Number(props.ArmingTime ?? 5.0));
    const warpOutDur = Math.max(0.05, Number(props.TimeOfWarpOut ?? 1.0));
    const goneDur = Math.max(0.05, Number(props.TimeZombieIsGone ?? 0.5));
    const warpInDur = Math.max(0.05, Number(props.TimeOfWarpIn ?? 1.0));
    this.m_elapsed = 0;
    this.m_attackStartAt = Math.max(0, armingTime - attackStartDur);
    this.m_warpOutEndAt = armingTime + warpOutDur;
    this.m_goneEndAt = armingTime + warpOutDur + goneDur;
    this.m_warpInEndAt = armingTime + warpOutDur + goneDur + warpInDur;
    this.m_state = 10;
    this.m_detonated = false;
    this.m_phaseLabel = null;
    this.m_warpedZombies = [];
    this.m_initialized = true;
    if (p) {
      p.spawnAnimClip = null;
      p.spawnAnimTimer = 0;
      p.armed = true;
      p.armTimer = 0;
      p.instantFuse = 0;
      p.pfTimer = 0;
      p.reloadTimer = 0;
      p.teleportatoPhase = null;
      p.teleportatoTargets = null;
    }
    cppSyncTeleportatoTargetability(this, p);
    cppSetTeleportatoClip(this, board, p, "idle", true);
    return 1;
  }

  // PlantTeleportatoMine::vfunc_36 @ 0x1000b28
  updatePlantAbility(board = null, dt = 0, tierProps = null, _chillRate = 1.0) {
    // 0x1000b28: advances TimeMgr schedule across states 10 -> 11 -> 12 -> 13 -> 14 -> 15 -> 16
    const p = cppResolvePlantEntity(this);
    if (!p || !board || this.m_detonated) {
      return 1;
    }
    if (!this.m_initialized) {
      this.initPlantFramework(board, null, tierProps);
    }
    if (!Array.isArray(this.m_warpedZombies)) {
      this.m_warpedZombies = [];
    }
    const { prof, props, drSpec } = cppResolveTeleportatoProfile(board, p, null, tierProps);
    const stepDt = Math.max(0, Number(dt || 0));
    this.m_elapsed += stepDt;
    this.m_clipElapsed += stepDt;

    if (this.m_state === 10 && this.m_elapsed >= this.m_attackStartAt) {
      cppTransitionTeleportatoState(this, 11, board, prof, props, drSpec);
    } else if (this.m_state === 11 && this.m_clipElapsed >= this.m_clipDur) {
      this.syncPlantAnimRigClips(p.m_animRig || null, "attack_start", board, props);
    }

    if (this.m_state === 12 && this.m_elapsed >= this.m_warpOutEndAt) {
      cppTransitionTeleportatoState(this, 13, board, prof, props, drSpec);
    }
    if (this.m_state === 13 && this.m_elapsed >= this.m_goneEndAt) {
      cppTransitionTeleportatoState(this, 14, board, prof, props, drSpec);
    }
    if (this.m_state === 14) {
      const { lawnX, cellW } = cppGetLayoutMetrics();
      const cx = lawnX + (Number(p.col || 0) + 0.5) * cellW;
      for (let i = 0; i < this.m_warpedZombies.length; i++) {
        const tz = this.m_warpedZombies[i];
        if (tz && Number(tz.hp || 0) > 0 && Array.isArray(board.zombies) && board.zombies.includes(tz)) {
          tz.x = cx;
          tz.row = p.row;
          tz.visualRow = p.row;
        }
      }
      if (this.m_elapsed >= this.m_warpInEndAt) {
        cppTransitionTeleportatoState(this, 15, board, prof, props, drSpec);
      }
    } else if (this.m_state === 15 && this.m_clipElapsed >= this.m_clipDur) {
      this.syncPlantAnimRigClips(p.m_animRig || null, "attack_end", board, props);
    }

    if (this.m_detonated) {
      return 1;
    }

    if (this.m_clipLoop && this.m_clipDur > 0 && this.m_clipElapsed >= this.m_clipDur) {
      this.m_clipElapsed = this.m_clipElapsed % this.m_clipDur;
      if (this.m_state === 10) {
        // sub_9dbce4 (0x9dbce4): idle variant alternation between idle and idle2
        const nextIdle = Math.random() < 0.7 ? "idle" : "idle2";
        this.m_activeClip = nextIdle;
        this.m_clipDur = cppGetTeleportatoClipDuration(board, p, nextIdle, 30.0 / 30.0);
      }
    }

    cppSyncTeleportatoTargetability(this, p);
    p.spawnAnimClip = null;
    p.spawnAnimTimer = 0;
    p.armed = true;
    p.armTimer = 0;
    p.attackClipKey = this.m_activeClip;
    p.attackAnimTimer = 999999.0;
    p.attackAnimElapsed = this.m_clipElapsed;
    return 1;
  }

  // PlantTeleportatoMine::vfunc_57 @ 0x1000d1c
  getRenderSortOffset() {
    // 0x1000d1c: returns constant render sort offset 7
    return 7;
  }

  // PlantTeleportatoMine::vfunc_60 @ 0xffffec
  canBeTargetedByZombieEat() {
    // 0xffffec: returns (~isPlantUntargetableLow()) & 1
    return (~this.isPlantUntargetableLow()) & 1;
  }

  // PlantTeleportatoMine::vfunc_61 @ 0x1000024
  canBeDamagedByZombies() {
    // 0x1000024: returns ((m_state | 1) == 11) -> true in states 10 and 11, false in states 12..16
    const st = typeof this.m_state === "number" ? this.m_state : 10;
    return ((st | 1) === 11) ? 1 : 0;
  }

  // PlantTeleportatoMine::vfunc_64 @ 0x100003c
  isPlantTargetableByZombie() {
    // 0x100003c: delegates directly to slot 87 (untargetable flag when m_state > 11)
    return this.isPlantUntargetableLow();
  }

  // PlantTeleportatoMine::vfunc_87 @ 0x1000010
  isPlantUntargetableLow() {
    // 0x1000010: returns (uint32_t)m_state > 11
    const st = typeof this.m_state === "number" ? this.m_state : 10;
    return (st >>> 0) > 11 ? 1 : 0;
  }

  // PlantTeleportatoMine::vfunc_96 @ 0x1001884
  syncPlantAnimRigClips(_animRig = null, clipName = "", board = null, tierProps = null) {
    // 0x1001884: OnAnimationFinished callback for "attack_start" -> state 12 and "attack_end" -> state 16 + explosion
    const p = cppResolvePlantEntity(this);
    const { prof, props, drSpec } = cppResolveTeleportatoProfile(board, p, null, tierProps);
    const name = String(clipName || "");
    if (name.includes("attack_start")) {
      return cppTransitionTeleportatoState(this, 12, board, prof, props, drSpec);
    }
    if (name.includes("attack_end")) {
      return cppTransitionTeleportatoState(this, 16, board, prof, props, drSpec);
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantTeleportatoMine } }]);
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
