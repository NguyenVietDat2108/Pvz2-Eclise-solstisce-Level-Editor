import { plantConditionTracker } from "./PlantConditionTracker.mjs";
/**
 * PlantToadstool.mjs
 * Pure ES6 implementation of libPVZ2.so PlantToadstool.
 * RTTI Inheritance: PlantToadstool -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243f148 (121 virtual slots)
 * Bound Solstice Entities: toadstool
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

function cppResolveToadstoolProfile(board, p, prof = null, tierProps = null) {
  // sub_ef8168 (0xef8168): resolves ToadstoolProps from m_plant->m_propertySheet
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
  return { prof: resolvedProf, props };
}

function cppCreateTongueStretcher(name, stretcherProps) {
  // sub_ea1820 (0xea1820) + sub_8e01d0 (0x8e01d0): initializes ToadstoolTongueStretcher component
  const sp = (stretcherProps && typeof stretcherProps === "object") ? stretcherProps : {};
  return {
    name,
    stretchSpeedBu: Math.max(120.0, Number(sp.StretchSpeed ?? 900.0)),
    active: false,
    extending: false,
    retracting: false,
    reachedEnd: false,
    retracted: true,
    tipDistBu: 0,
    targetDistBu: 0,
  };
}

function cppResetTongueStretcher(stretcher) {
  // sub_8e03a8 (0x8e03a8) -> sub_8e0504 (0x8e0504): hides & resets tongue stretcher
  if (!stretcher) {
    return;
  }
  stretcher.active = false;
  stretcher.extending = false;
  stretcher.retracting = false;
  stretcher.reachedEnd = false;
  stretcher.retracted = true;
  stretcher.tipDistBu = 0;
  stretcher.targetDistBu = 0;
}

function cppGetToadstoolClipDuration(board, p, clipName, fallbackSec) {
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && typeof rig.getClipDuration === "function") {
    const dur = Number(rig.getClipDuration(pam, clipName, fallbackSec));
    if (Number.isFinite(dur) && dur > 0.03) {
      return dur;
    }
  }
  return fallbackSec;
}

function cppSetToadstoolClip(self, board, p, clipName, loopClip) {
  const fallbackMap = {
    idle: 42.0 / 30.0,
    idle2: 75.0 / 30.0,
    attack: 20.0 / 30.0,
    attack_open_loop: 13.0 / 30.0,
    attack_grab: 3.0 / 30.0,
    "attack_loop chew": 34.0 / 30.0,
    attack_swallow: 76.0 / 30.0,
    idle_plantfood: 20.0 / 30.0,
    plantfood: 21.0 / 30.0,
    plantfood_open_loop: 13.0 / 30.0,
    pantfood_grab: 3.0 / 30.0,
    "plantfood_loop chew": 34.0 / 30.0,
    plantfood_swallow: 33.0 / 30.0,
    plantfood_end: 42.0 / 30.0,
  };
  const fallbackSec = fallbackMap[clipName] || 1.0;
  self.m_activeClip = clipName;
  self.m_clipLoop = Boolean(loopClip);
  self.m_clipElapsed = 0;
  self.m_clipDur = cppGetToadstoolClipDuration(board, p, clipName, fallbackSec);
  if (!(self.m_firedEvents instanceof Set)) { self.m_firedEvents = new Set(); } else { self.m_firedEvents.clear(); }
  if (p) {
    p.attackClipKey = clipName;
    p.attackAnimTimer = 999999.0;
    p.attackAnimElapsed = 0;
    p._ccSkipBlendOnce = true;
  }
}

function cppIsZombieExcludedFromChew(board, p, z, props) {
  // sub_efc57c (0xefc57c) + sub_efb284 (0xefb284): evaluates ZombieChewExcludelist and immovable/boss/garg guards
  if (!z) {
    return true;
  }
  if (z.isBoss || z.isGarg || z.isZombossMech || z.isGeneralActor || z.isStatueObstacle || z.isGumObstacle) {
    return true;
  }
  const exclList = props.ZombieChewExcludelist || (p && p.chewExclude) || null;
  if (board && typeof board._w6b_isZombieInChewExclude === "function" && exclList) {
    return Boolean(board._w6b_isZombieInChewExclude(z, exclList));
  }
  if (exclList && Array.isArray(exclList.List) && board && typeof board._h2_evalListSpec === "function") {
    const allowedToChew = board._h2_evalListSpec(exclList, [z.id, z.typeName], z.classChain || []);
    return !allowedToChew;
  }
  return false;
}

function cppIsTargetAliveOnBoard(board, targetRef) {
  if (!board || !targetRef || !targetRef.entity) {
    return false;
  }
  const ent = targetRef.entity;
  if (targetRef.kind === "zombie") {
    return (
      Number(ent.hp || 0) > 0 &&
      !ent.bleedingOut &&
      !ent.mowedDown &&
      !ent.hypnotized &&
      Array.isArray(board.zombies) &&
      board.zombies.includes(ent)
    );
  }
  if (targetRef.kind === "grid") {
    return Number(ent.hp || 0) > 0 && Array.isArray(board.gridItems) && board.gridItems.includes(ent);
  }
  return false;
}

function cppAcquireToadstoolTarget(self, board, p, isPf, isCloseInstant, props) {
  // sub_efb114 (0xefb114) -> sub_efb644 (0xefb644): queries findWeaponTargets (zombies) and executeWeaponActions
  // (obstacle grid items) within RectInstantGulpTriggerRange ({-30, -80, 75, 90} BU) or NormalTongueRange (3.5 tiles) /
  // PFTongueRange (8.0 tiles, TongueOffRowRangeOffset = 2.0 tiles on off-rows).
  if (!board || !p) {
    return null;
  }
  const { lawnX, cellW, cols, boardToPx } = cppGetLayoutMetrics();
  const plantX = Number(p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
  const plantBoardX = 200.0 + ((plantX - lawnX) / cellW) * 64.0;

  let minBoardX = plantBoardX - 30.0;
  let maxBoardX = plantBoardX + 45.0;
  if (isCloseInstant) {
    const gRect = props.RectInstantGulpTriggerRange || { mX: -30, mY: -80, mWidth: 75, mHeight: 90 };
    minBoardX = plantBoardX + Number(gRect.mX ?? -30);
    maxBoardX = minBoardX + Number(gRect.mWidth ?? 75);
  } else if (isPf) {
    const pfTiles = Math.min(cols - Number(p.col || 0), Math.max(1.0, Number(props.PFTongueRange ?? 8.0)));
    minBoardX = plantBoardX - 30.0;
    maxBoardX = plantBoardX + pfTiles * 64.0;
  } else {
    const normTiles = Math.min(cols - Number(p.col || 0), Math.max(1.0, Number(props.NormalTongueRange ?? 3.5)));
    minBoardX = plantBoardX - 30.0;
    maxBoardX = plantBoardX + normTiles * 64.0;
  }

  const zCand = self.findWeaponTargets(board, minBoardX, maxBoardX, p.row, isPf, props);
  const gCand = self.executeWeaponActions(board, minBoardX, maxBoardX, p.row, isPf, props);

  let picked = null;
  if (zCand && gCand) {
    const zDist = Math.hypot((Number(zCand.x || plantX) - plantX) / boardToPx, (Number(zCand.row || 0) - Number(p.row || 0)) * 76.0);
    const gx = Number(gCand.worldX ?? (lawnX + (Number(gCand.col || 0) + 0.5) * cellW));
    const gDist = Math.hypot((gx - plantX) / boardToPx, (Number(gCand.row || 0) - Number(p.row || 0)) * 76.0);
    picked = zDist <= gDist
      ? { kind: "zombie", entity: zCand }
      : { kind: "grid", entity: gCand };
  } else if (zCand) {
    picked = { kind: "zombie", entity: zCand };
  } else if (gCand) {
    picked = { kind: "grid", entity: gCand };
  }
  return picked;
}

function cppComputeTargetDistanceBu(p, targetRef) {
  const { lawnX, cellW, boardToPx } = cppGetLayoutMetrics();
  const plantX = Number((p && p.worldX) ?? (lawnX + (Number((p && p.col) || 0) + 0.5) * cellW));
  if (!targetRef || !targetRef.entity) {
    return 64.0;
  }
  const ent = targetRef.entity;
  const tx = targetRef.kind === "zombie"
    ? Number(ent.x || plantX)
    : Number(ent.worldX ?? (lawnX + (Number(ent.col || 0) + 0.5) * cellW));
  const dxBu = (tx - plantX) / boardToPx;
  const dyBu = (Number(ent.row || 0) - Number((p && p.row) || 0)) * 76.0;
  return Math.max(24.0, Math.hypot(dxBu, dyBu));
}

function cppStartTongueExtension(self, isPf, board, props) {
  // sub_efd46c (0xefd46c) -> sub_efd7f4 (0xefd7f4): starts extending normalTongueStretcher or plantfoodTongueStretcher
  const p = cppResolvePlantEntity(self);
  const stretcher = isPf ? self.m_pfTongue : self.m_normalTongue;
  if (!cppIsTargetAliveOnBoard(board, self.m_lockedTarget)) {
    self.m_lockedTarget = cppAcquireToadstoolTarget(self, board, p, isPf, false, props);
  }
  stretcher.active = true;
  stretcher.extending = true;
  stretcher.retracting = false;
  stretcher.reachedEnd = false;
  stretcher.retracted = false;
  stretcher.tipDistBu = 0;
  stretcher.targetDistBu = cppComputeTargetDistanceBu(p, self.m_lockedTarget);
}

function cppBeginTongueRetract(self, isPf) {
  // sub_ef8634 (0xef8634) -> sub_8e08ec (0x8e08ec): reverses tongue stretcher back toward mouth
  const stretcher = isPf ? self.m_pfTongue : self.m_normalTongue;
  stretcher.active = true;
  stretcher.extending = false;
  stretcher.retracting = true;
  stretcher.retracted = false;
  if (stretcher.tipDistBu <= 0) {
    stretcher.tipDistBu = Math.max(24.0, stretcher.targetDistBu || 48.0);
  }
}

function cppApplySlapDamageToTarget(self, board, targetRef, isPf, props) {
  // 0xefd16c / 0xef8e80: deals NormalTongueSlapDamage (30) or PFTongueSlapDamage (30) to obstacle or unchewable zombie
  if (!board || !targetRef || !targetRef.entity) {
    return;
  }
  const slapDmg = Number(isPf ? (props.PFTongueSlapDamage ?? 30) : (props.NormalTongueSlapDamage ?? 30));
  const ent = targetRef.entity;
  if (targetRef.kind === "zombie") {
    if (Number(ent.hp || 0) > 0 && typeof board._damageZombie === "function") {
      board._damageZombie(ent, slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
    }
    if (isPf) {
      self.m_excludedTargets.add(ent);
    }
  } else if (targetRef.kind === "grid" && Array.isArray(board.gridItems)) {
    const gIdx = board.gridItems.indexOf(ent);
    if (gIdx !== -1 && Number(ent.hp || 0) > 0) {
      ent.hp -= slapDmg;
      if (ent.hp <= 0) {
        if (typeof board._h4_destroyGridItemWithEffects === "function") {
          board._h4_destroyGridItemWithEffects(gIdx, false);
        } else {
          board.gridItems.splice(gIdx, 1);
        }
      } else if (isPf) {
        self.m_excludedTargets.add(ent);
      }
    }
  }
}

function cppKillSwallowedZombie(self, board, targetRef) {
  // 0xefcde4 / 0xefcf8c ("Toad ChewToAKill Absolute"): consumes locked swallowable zombie and increments i32_40
  if (!board || !targetRef || targetRef.kind !== "zombie" || !targetRef.entity) {
    return false;
  }
  const z = targetRef.entity;
  z._toadstoolPulled = false;
  if (Number(z.hp || 0) <= 0 || !Array.isArray(board.zombies) || !board.zombies.includes(z)) {
    return false;
  }
  if (typeof board._dropZombieLootAndScoreOnce === "function") {
    board._dropZombieLootAndScoreOnce(z);
  }
  const zIdx = board.zombies.indexOf(z);
  if (zIdx !== -1) {
    board.zombies.splice(zIdx, 1);
  }
  self.m_swallowedCount += 1;
  return true;
}

function cppProduceSwallowSun(self, board, p, sunAmount) {
  // sub_efdccc (0xefdccc): spawns sun orbs for total swallowed zombies * sunPerZombie
  if (!board || !p || sunAmount <= 0) {
    return;
  }
  const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetLayoutMetrics();
  const footX = Number(p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
  const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
  if (typeof board._spawnSunOrb === "function") {
    board._spawnSunOrb(footX, footY - 24.0, sunAmount, null, false);
  } else {
    board.sun = Number(board.sun || 0) + sunAmount;
  }
}

function cppEnterToadstoolState(self, nextState, board, props) {
  // sub_ef8440 (0xef8440) -> sub_ef9f04 (0xef9f04): transitions i32_10 across all 16 states (0..15)
  const p = cppResolvePlantEntity(self);
  self.m_toadstoolState = nextState;
  self.m_stateTimer = 0;

  if (nextState === 0) {
    cppResetTongueStretcher(self.m_normalTongue);
    cppResetTongueStretcher(self.m_pfTongue);
    if (self.m_lockedTarget && self.m_lockedTarget.kind === "zombie" && self.m_lockedTarget.entity) {
      self.m_lockedTarget.entity._toadstoolPulled = false;
    }
    self.m_lockedTarget = null;
    // sub_5c8888 (0x5c8888): 65% "idle", 35% "idle2" (first spawn starts on "idle")
    const idleClip = !self.m_initialized ? "idle" : (Math.random() < 0.65 ? "idle" : "idle2");
    cppSetToadstoolClip(self, board, p, idleClip, true);
  } else if (nextState === 1 || nextState === 2) {
    cppResetTongueStretcher(self.m_normalTongue);
    cppSetToadstoolClip(self, board, p, "attack", false);
  } else if (nextState === 3) {
    self.m_stateTimer = Math.max(0.02, Number(props.NormalTongueWaitTimeSeconds ?? 0.1));
    cppSetToadstoolClip(self, board, p, "attack_open_loop", true);
  } else if (nextState === 4) {
    if (!self.m_normalTongue.retracting) {
      cppBeginTongueRetract(self, false);
    }
    cppSetToadstoolClip(self, board, p, "attack_open_loop", true);
  } else if (nextState === 5) {
    cppResetTongueStretcher(self.m_normalTongue);
    cppSetToadstoolClip(self, board, p, "attack_grab", false);
  } else if (nextState === 6) {
    self.m_stateTimer = Math.max(0, Number(props.NormalChewTimeSeconds ?? 0));
    if (self.m_stateTimer <= 0) {
      return cppEnterToadstoolState(self, 7, board, props);
    }
    cppSetToadstoolClip(self, board, p, "attack_loop chew", true);
  } else if (nextState === 7) {
    cppSetToadstoolClip(self, board, p, "attack_swallow", false);
  } else if (nextState === 8) {
    cppResetTongueStretcher(self.m_normalTongue);
    cppResetTongueStretcher(self.m_pfTongue);
    self.m_stateTimer = Math.max(1.0, Number(props.PFTargetSearchExpirationSeconds ?? 12.0));
    cppSetToadstoolClip(self, board, p, "idle_plantfood", true);
  } else if (nextState === 9) {
    cppResetTongueStretcher(self.m_pfTongue);
    cppSetToadstoolClip(self, board, p, "plantfood", false);
  } else if (nextState === 10) {
    self.m_stateTimer = Math.max(0.02, Number(props.PFTongueWaitTimeSeconds ?? 0.1));
    cppSetToadstoolClip(self, board, p, "plantfood_open_loop", true);
  } else if (nextState === 11) {
    if (!self.m_pfTongue.retracting) {
      cppBeginTongueRetract(self, true);
    }
    cppSetToadstoolClip(self, board, p, "plantfood_open_loop", true);
  } else if (nextState === 12) {
    cppResetTongueStretcher(self.m_pfTongue);
    cppSetToadstoolClip(self, board, p, "pantfood_grab", false);
  } else if (nextState === 13) {
    self.m_stateTimer = Math.max(0, Number(props.PFChewTimeSeconds ?? 3.0));
    if (self.m_stateTimer <= 0) {
      return cppEnterToadstoolState(self, 14, board, props);
    }
    cppSetToadstoolClip(self, board, p, "plantfood_loop chew", true);
  } else if (nextState === 14) {
    cppSetToadstoolClip(self, board, p, "plantfood_swallow", false);
  } else if (nextState === 15) {
    cppSetToadstoolClip(self, board, p, "plantfood_end", false);
  }
  return nextState;
}

function cppStepClipCommandsAndAudio(self, board, props) {
  // Exact frame events from POPANIM_PLANT_TOADSTOOL (30 FPS)
  const clip = self.m_activeClip;
  const el = self.m_clipElapsed;
  const fireOnce = (key, atSec, fn) => {
    if (!self.m_firedEvents.has(key) && el >= atSec) {
      self.m_firedEvents.add(key);
      fn();
    }
  };
  const playSfx = (sfxName) => {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(sfxName);
    }
  };

  if (clip === "attack") {
    fireOnce("sfx_atk_start", 4.0 / 30.0, () => playSfx("Play_Plant_ToadStool_Attack_Start"));
    fireOnce("cmd_use_action", 13.0 / 30.0, () => self.onPlantAnimEvent("use_action", board, props));
  } else if (clip === "attack_grab") {
    fireOnce("sfx_atk_stop", 0.0, () => playSfx("Play_Plant_ToadStool_Attack_Stop"));
    fireOnce("cmd_retract", 0.0, () => self.onPlantAnimEvent("retract", board, props));
  } else if (clip === "attack_loop chew" || clip === "plantfood_loop chew") {
    fireOnce("sfx_chew_0", 0.0, () => playSfx("Play_Plant_ToadStool_Attack_Chew"));
    fireOnce("sfx_chew_18", 18.0 / 30.0, () => playSfx("Play_Plant_ToadStool_Attack_Chew"));
  } else if (clip === "attack_swallow") {
    fireOnce("sfx_swallow", 3.0 / 30.0, () => playSfx("Play_Plant_ToadStool_Attack_Swallow"));
    fireOnce("sfx_shine", 32.0 / 30.0, () => playSfx("Play_Plant_ToadStool_Attack_Shine"));
    fireOnce("cmd_use_action", 34.0 / 30.0, () => self.onPlantAnimEvent("use_action", board, props));
  } else if (clip === "plantfood") {
    fireOnce("sfx_pf_start", 4.0 / 30.0, () => playSfx("Play_Plant_ToadStool_Plantfood_Start"));
    fireOnce("cmd_use_action", 14.0 / 30.0, () => self.onPlantAnimEvent("use_action", board, props));
  } else if (clip === "pantfood_grab") {
    fireOnce("sfx_pf_stop", 0.0, () => playSfx("Play_Plant_ToadStool_Plantfood_Stop"));
    fireOnce("cmd_retract", 0.0, () => self.onPlantAnimEvent("retract", board, props));
    fireOnce("sfx_pf_chew2", 2.0 / 30.0, () => playSfx("Play_Plant_ToadStool_Attack_Chew"));
  } else if (clip === "plantfood_swallow") {
    fireOnce("sfx_pf_shine", 19.0 / 30.0, () => playSfx("Play_Plant_ToadStool_Plantfood_Shine"));
    fireOnce("cmd_use_action", 29.0 / 30.0, () => self.onPlantAnimEvent("use_action", board, props));
  }
}

export class PlantToadstool extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243f148",
    virtualSlotCount: 121,
    rttiChain: ["PlantToadstool", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["toadstool"],
    referencedClipsAndEvents: [
      "normalTongueStretcher",
      "plantfoodTongueStretcher",
      "use_action",
      "PlantAnimRig_Toadstool",
      "retract",
      "Toad ChewToAKill Absolute",
      "ToadPull Absolute",
    ],
  });

  constructor(plantEntity, className = "PlantToadstool") {
    super(plantEntity, className);
    this.m_toadstoolState = 0;
    this.m_initialized = false;
    this.m_elapsed = 0;
    this.m_nextBiteAvailableAt = 0;
    this.m_targetCount = 0;
    this.m_swallowedCount = 0;
    this.m_stateTimer = 0;
    this.m_lockedTarget = null;
    this.m_slappedInPass = false;
    this.m_excludedTargets = new Set();
    this.m_normalTongue = cppCreateTongueStretcher("normalTongueStretcher", null);
    this.m_pfTongue = cppCreateTongueStretcher("plantfoodTongueStretcher", null);
    this.m_activeClip = "idle";
    this.m_clipLoop = true;
    this.m_clipElapsed = 0;
    this.m_clipDur = 1.4;
    this.m_firedEvents = new Set();
    this.m_lastGridCount = 0;
    this.m_lastCol = -1;
    this.m_lastRow = -1;
    this.m_lastShadowPowered = false;
    this.m_lastIncapacitated = false;
  }

  // PlantToadstool::vfunc_7 @ 0xef7d5c
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xef7d5c: initializes i32_10 = 0, i32_38, i32_3c = 0, ptr_40 = 0, attaches normalTongueStretcher and
    // plantfoodTongueStretcher (sub_ea1820 / sub_8e01d0), and enters idle state 0.
    const p = cppResolvePlantEntity(this);
    const { props } = cppResolveToadstoolProfile(board, p, prof, tierProps);
    this.m_toadstoolState = 0;
    this.m_elapsed = 0;
    this.m_nextBiteAvailableAt = 0;
    this.m_targetCount = 0;
    this.m_swallowedCount = 0;
    this.m_stateTimer = 0;
    this.m_lockedTarget = null;
    this.m_slappedInPass = false;
    if (!(this.m_excludedTargets instanceof Set)) { this.m_excludedTargets = new Set(); } else { this.m_excludedTargets.clear(); }
    if (!(this.m_firedEvents instanceof Set)) { this.m_firedEvents = new Set(); } else { this.m_firedEvents.clear(); }
    this.m_normalTongue = cppCreateTongueStretcher("normalTongueStretcher", props.NormalStretcherProps);
    this.m_pfTongue = cppCreateTongueStretcher("plantfoodTongueStretcher", props.PFStretcherProps);
    this.m_lastGridCount = Array.isArray(board && board.gridItems) ? board.gridItems.length : 0;
    this.m_lastCol = p ? Number(p.col || 0) : -1;
    this.m_lastRow = p ? Number(p.row || 0) : -1;
    this.m_lastShadowPowered = Boolean(p && p.shadowPowered);
    this.m_lastIncapacitated = false;
    if (p) {
      this.canPlantAt(board, p.col, p.row);
      p.spawnAnimClip = null;
      p.spawnAnimTimer = 0;
      p.pfTimer = 0;
      p.reloadTimer = 0;
      p.chewTimer = 0;
      p.burpTimer = 0;
      p.toadstoolPendingSun = 0;
      p.toadstoolPendingPfSun = 0;
    }
    cppEnterToadstoolState(this, 0, board, props);
    this.m_initialized = true;
    return 1;
  }

  // PlantToadstool::vfunc_10 @ 0xefd7d8
  canPlantAt(board = null, col = null, row = null, gridIdx = null) {
    // 0xefd7d8: delegates to sub_1274fc8 (0x1274fc8) to validate grid cell bounds and ground/pad support
    const p = cppResolvePlantEntity(this);
    const { cols, rows } = cppGetLayoutMetrics();
    const c = col != null ? Number(col) : Number((p && p.col) ?? 0);
    const r = row != null ? Number(row) : Number((p && p.row) ?? 0);
    if (!Number.isFinite(c) || !Number.isFinite(r) || c < 0 || c >= cols || r < 0 || r >= rows) {
      return false;
    }
    if (board && Array.isArray(board.gridItems)) {
      const gIndex = gridIdx || (typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null);
      const blockedCrater = board.gridItems.some((g) => {
        if (!g || Number(g.col) !== c || Number(g.row) !== r) {
          return false;
        }
        const gm = gIndex && gIndex.byId ? gIndex.byId.get(String(g.id || "").toLowerCase()) : null;
        return Boolean(gm && gm.isCrater);
      });
      if (blockedCrater) {
        return false;
      }
    }
    return true;
  }

  // PlantToadstool::vfunc_21 @ 0xefbb38
  findWeaponTargets(board = null, minBoardX = 0, maxBoardX = 0, row = 0, isPf = false, tierProps = null) {
    // 0xefbb38 -> sub_efbcb0 (0xefbcb0, flag = 2): finds closest eligible enemy zombie in lane (or full board with
    // TongueOffRowRangeOffset = 2 on off-rows during Plant Food), filtering flying unchewables via sub_efc57c.
    const p = cppResolvePlantEntity(this);
    if (!board || !Array.isArray(board.zombies)) {
      return null;
    }
    const { props } = cppResolveToadstoolProfile(board, p, null, tierProps);
    const { lawnX, cellW, boardToPx } = cppGetLayoutMetrics();
    const plantX = Number((p && p.worldX) ?? (lawnX + (Number((p && p.col) || 0) + 0.5) * cellW));
    const plantBoardX = 200.0 + ((plantX - lawnX) / cellW) * 64.0;
    const offRowMinBu = Number(props.TongueOffRowRangeOffset ?? 2.0) * 64.0;

    let bestZ = null;
    let bestScore = Infinity;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z._thymeWarp || z.isUnderDancerPiano || z.isPetActor) {
        continue;
      }
      if (this.m_excludedTargets && this.m_excludedTargets.has(z)) {
        continue;
      }
      const sameRow = Number(z.row) === Number(row);
      if (!isPf && !sameRow) {
        continue;
      }
      if (z.flying && cppIsZombieExcludedFromChew(board, p, z, props)) {
        continue;
      }
      const zBoardX = 200.0 + ((Number(z.x || 0) - lawnX) / cellW) * 64.0;
      const effMinBoardX = (!sameRow && isPf) ? Math.max(minBoardX, plantBoardX + offRowMinBu) : minBoardX;
      if (zBoardX < effMinBoardX || zBoardX > maxBoardX) {
        continue;
      }
      const dist = Math.hypot((Number(z.x || 0) - plantX) / boardToPx, (Number(z.row || 0) - Number(row)) * 76.0);
      if (dist < bestScore) {
        bestScore = dist;
        bestZ = z;
      }
    }
    return bestZ;
  }

  // PlantToadstool::vfunc_24 @ 0xefc134
  executeWeaponActions(board = null, minBoardX = 0, maxBoardX = 0, row = 0, isPf = false, tierProps = null) {
    // 0xefc134 -> sub_efbcb0 (0xefbcb0, flag = 4): finds closest destructible obstacle grid item in tongue range
    const p = cppResolvePlantEntity(this);
    if (!board || !Array.isArray(board.gridItems)) {
      return null;
    }
    const { props } = cppResolveToadstoolProfile(board, p, null, tierProps);
    const { lawnX, cellW, boardToPx } = cppGetLayoutMetrics();
    const plantX = Number((p && p.worldX) ?? (lawnX + (Number((p && p.col) || 0) + 0.5) * cellW));
    const plantBoardX = 200.0 + ((plantX - lawnX) / cellW) * 64.0;
    const offRowMinBu = Number(props.TongueOffRowRangeOffset ?? 2.0) * 64.0;

    let bestGrid = null;
    let bestScore = Infinity;
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || Number(g.hp || 0) <= 0) {
        continue;
      }
      if (this.m_excludedTargets && this.m_excludedTargets.has(g)) {
        continue;
      }
      const sameRow = Number(g.row) === Number(row);
      if (!isPf && !sameRow) {
        continue;
      }
      const okGrid = typeof board._h4_isBiteableObstacleGridItem === "function"
        ? board._h4_isBiteableObstacleGridItem(g)
        : Boolean((g.destructible && g.hasDirectHitRect !== false) && !g._linkedShieldPool);
      if (!okGrid) {
        continue;
      }
      const gx = Number(g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW));
      const gBoardX = 200.0 + ((gx - lawnX) / cellW) * 64.0;
      const effMinBoardX = (!sameRow && isPf) ? Math.max(minBoardX, plantBoardX + offRowMinBu) : minBoardX;
      if (gBoardX < effMinBoardX || gBoardX > maxBoardX) {
        continue;
      }
      const dist = Math.hypot((gx - plantX) / boardToPx, (Number(g.row || 0) - Number(row)) * 76.0);
      if (dist < bestScore) {
        bestScore = dist;
        bestGrid = g;
      }
    }
    return bestGrid;
  }

  // PlantToadstool::vfunc_30 @ 0xef82c4
  onPlantConditionChanged(_board = null) {
    // 0xef82c4: releases pulled zombie lock (sub_c4bbb4) and clears excluded target vector when incapacitated
    const p = cppResolvePlantEntity(this);
    const incap = Boolean(
      p &&
      (p.sheepedBy || plantConditionTracker(_board,p)?.has(10) || (p.frostStage || 0) >= 3)
    );
    if (incap) {
      if (this.m_lockedTarget && this.m_lockedTarget.kind === "zombie" && this.m_lockedTarget.entity) {
        this.m_lockedTarget.entity._toadstoolPulled = false;
      }
      this.m_lockedTarget = null;
      if (!(this.m_excludedTargets instanceof Set)) { this.m_excludedTargets = new Set(); } else { this.m_excludedTargets.clear(); }
    if (!(this.m_firedEvents instanceof Set)) { this.m_firedEvents = new Set(); } else { this.m_firedEvents.clear(); }
    }
    this.m_lastIncapacitated = incap;
    return incap ? 0 : 1;
  }

  // PlantToadstool::vfunc_34 @ 0xefc6ac
  onPlantStateReset(board = null, tierProps = null) {
    // 0xefc6ac: checks sub_12735f4(m_plant, 10); when normal tongue misses or finishes a non-swallow slap in states 1..3,
    // retracts via sub_ef8634(this, 0) into state 4, and returns from state 4 to state 0 once retracted (sub_8e0764).
    const p = cppResolvePlantEntity(this);
    const { props } = cppResolveToadstoolProfile(board, p, null, tierProps);
    const hasPullableTarget = Boolean(
      this.m_lockedTarget &&
      this.m_lockedTarget.kind === "zombie" &&
      cppIsTargetAliveOnBoard(board, this.m_lockedTarget) &&
      !cppIsZombieExcludedFromChew(board, p, this.m_lockedTarget.entity, props)
    );
    if (!hasPullableTarget) {
      if (this.m_toadstoolState >= 1 && this.m_toadstoolState <= 3 && this.m_normalTongue.reachedEnd) {
        cppBeginTongueRetract(this, false);
        return cppEnterToadstoolState(this, 4, board, props);
      }
      if (this.m_toadstoolState === 4 && this.m_normalTongue.retracted) {
        this.m_nextBiteAvailableAt = this.m_elapsed + Math.max(0.05, Number(props.TimeBetweenBites ?? 0.5));
        return cppEnterToadstoolState(this, 0, board, props);
      }
    }
    return 0;
  }

  // PlantToadstool::vfunc_36 @ 0xef8874
  updatePlantAbility(board = null, dt = 0, tierProps = null, _chillRate = 1.0) {
    // 0xef8874 -> sub_ef887c (0xef887c): runs the 16-state normal & Plant Food Toadstool tongue/chew/swallow state machine
    const p = cppResolvePlantEntity(this);
    if (!p || !board) {
      return 1;
    }
    if (!this.m_initialized) {
      this.initPlantFramework(board, null, tierProps);
    }
    const { props } = cppResolveToadstoolProfile(board, p, null, tierProps);
    const stepDt = Math.max(0, Number(dt || 0));
    this.m_elapsed += stepDt;
    this.m_clipElapsed += stepDt;

    this.onPlantConditionChanged(board);

    const curGridCount = Array.isArray(board.gridItems) ? board.gridItems.length : 0;
    if (curGridCount !== this.m_lastGridCount) {
      this.m_lastGridCount = curGridCount;
      this.onBoardGridChanged(0, board, props);
    }
    if (
      Number(p.col) !== this.m_lastCol ||
      Number(p.row) !== this.m_lastRow ||
      Boolean(p.shadowPowered) !== this.m_lastShadowPowered
    ) {
      const moved = Number(p.col) !== this.m_lastCol || Number(p.row) !== this.m_lastRow;
      this.m_lastCol = Number(p.col);
      this.m_lastRow = Number(p.row);
      this.m_lastShadowPowered = Boolean(p.shadowPowered);
      if (moved) {
        this.onShadowOrNetworkPowered(board, props);
      }
    } else if (!this.m_checkedNetworkOnce) {
      this.m_checkedNetworkOnce = true;
      this.onShadowOrNetworkPowered(board, props);
    }

    cppStepClipCommandsAndAudio(this, board, props);

    const { lawnX, cellW, boardToPx } = cppGetLayoutMetrics();
    const plantX = Number(p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const normalReady = Boolean(this.isAttackCooldownReady());

    if (this.m_toadstoolState === 0 && normalReady) {
      if (this.m_elapsed >= this.m_nextBiteAvailableAt) {
        const closeHit = cppAcquireToadstoolTarget(this, board, p, false, true, props);
        if (closeHit) {
          this.m_lockedTarget = closeHit;
          this.m_slappedInPass = false;
          cppEnterToadstoolState(this, 1, board, props);
        } else {
          const rangedHit = cppAcquireToadstoolTarget(this, board, p, false, false, props);
          if (rangedHit) {
            this.m_lockedTarget = rangedHit;
            this.m_slappedInPass = false;
            cppEnterToadstoolState(this, 2, board, props);
          }
        }
      }
    } else if (this.m_toadstoolState === 1) {
      if (this.m_activeClip === "attack_grab" && this.m_clipElapsed >= this.m_clipDur) {
        this.m_nextBiteAvailableAt = this.m_elapsed + Math.max(0.05, Number(props.TimeBetweenBites ?? 0.5));
        cppEnterToadstoolState(this, 0, board, props);
      }
    } else if (this.m_toadstoolState === 2) {
      if (this.m_activeClip === "attack" && this.m_clipElapsed >= this.m_clipDur) {
        cppSetToadstoolClip(this, board, p, "attack_open_loop", true);
      }
      if (this.m_normalTongue.extending) {
        if (cppIsTargetAliveOnBoard(board, this.m_lockedTarget)) {
          this.m_normalTongue.targetDistBu = cppComputeTargetDistanceBu(p, this.m_lockedTarget);
        }
        this.m_normalTongue.tipDistBu += this.m_normalTongue.stretchSpeedBu * stepDt;
        if (this.m_normalTongue.tipDistBu >= this.m_normalTongue.targetDistBu) {
          this.m_normalTongue.tipDistBu = this.m_normalTongue.targetDistBu;
          this.m_normalTongue.extending = false;
          this.m_normalTongue.reachedEnd = true;
          const tgt = this.m_lockedTarget;
          if (!cppIsTargetAliveOnBoard(board, tgt)) {
            this.m_lockedTarget = null;
            this.onPlantStateReset(board, props);
          } else if (tgt.kind === "grid" || cppIsZombieExcludedFromChew(board, p, tgt.entity, props)) {
            cppApplySlapDamageToTarget(this, board, tgt, false, props);
            this.m_lockedTarget = null;
            this.onPlantStateReset(board, props);
          } else {
            tgt.entity.eating = false;
            tgt.entity.stunTimer = Math.max(Number(tgt.entity.stunTimer || 0), 1.0);
            tgt.entity._toadstoolPulled = true;
            cppEnterToadstoolState(this, 3, board, props);
          }
        }
      }
    } else if (this.m_toadstoolState === 3) {
      this.m_stateTimer -= stepDt;
      if (this.m_stateTimer <= 0) {
        cppBeginTongueRetract(this, false);
        cppEnterToadstoolState(this, 4, board, props);
      }
    } else if (this.m_toadstoolState === 4) {
      if (this.m_normalTongue.retracting) {
        this.m_normalTongue.tipDistBu = Math.max(0, this.m_normalTongue.tipDistBu - this.m_normalTongue.stretchSpeedBu * stepDt);
        if (this.m_lockedTarget && this.m_lockedTarget.kind === "zombie" && cppIsTargetAliveOnBoard(board, this.m_lockedTarget)) {
          const z = this.m_lockedTarget.entity;
          z.x = plantX + this.m_normalTongue.tipDistBu * boardToPx;
          z.row = p.row;
          z.visualRow = p.row;
          z.eating = false;
        }
        if (this.m_normalTongue.tipDistBu <= 0) {
          this.m_normalTongue.retracting = false;
          this.m_normalTongue.retracted = true;
          if (this.m_lockedTarget && this.m_lockedTarget.kind === "zombie" && cppIsTargetAliveOnBoard(board, this.m_lockedTarget)) {
            cppEnterToadstoolState(this, 5, board, props);
          } else {
            this.m_lockedTarget = null;
            this.onPlantStateReset(board, props);
          }
        }
      } else {
        this.onPlantStateReset(board, props);
      }
    } else if (this.m_toadstoolState === 5) {
      if (this.m_clipElapsed >= this.m_clipDur) {
        cppEnterToadstoolState(this, 6, board, props);
      }
    } else if (this.m_toadstoolState === 6) {
      this.m_stateTimer -= stepDt;
      if (this.m_stateTimer <= 0) {
        cppEnterToadstoolState(this, 7, board, props);
      }
    } else if (this.m_toadstoolState === 7) {
      if (this.m_clipElapsed >= this.m_clipDur) {
        this.m_nextBiteAvailableAt = this.m_elapsed + Math.max(0.05, Number(props.TimeBetweenBites ?? 0.5));
        cppEnterToadstoolState(this, 0, board, props);
      }
    } else if (this.m_toadstoolState === 8) {
      this.m_stateTimer -= stepDt;
      const maxPfTargets = Math.max(1, Math.trunc(Number(props.PFMaxNumberOfTargets ?? 8)));
      const pfHit = this.m_targetCount < maxPfTargets
        ? cppAcquireToadstoolTarget(this, board, p, true, false, props)
        : null;
      if (pfHit) {
        this.m_lockedTarget = pfHit;
        this.m_targetCount += 1;
        cppEnterToadstoolState(this, 9, board, props);
      } else if (this.m_stateTimer <= 0 || this.m_targetCount >= maxPfTargets) {
        if (this.m_swallowedCount >= 1) {
          cppEnterToadstoolState(this, 13, board, props);
        } else {
          this.onPlantFoodEnded(board, props);
        }
      }
    } else if (this.m_toadstoolState === 9) {
      if (this.m_activeClip === "plantfood" && this.m_clipElapsed >= this.m_clipDur) {
        cppSetToadstoolClip(this, board, p, "plantfood_open_loop", true);
      }
      if (this.m_pfTongue.extending) {
        if (cppIsTargetAliveOnBoard(board, this.m_lockedTarget)) {
          this.m_pfTongue.targetDistBu = cppComputeTargetDistanceBu(p, this.m_lockedTarget);
        }
        this.m_pfTongue.tipDistBu += this.m_pfTongue.stretchSpeedBu * stepDt;
        if (this.m_pfTongue.tipDistBu >= this.m_pfTongue.targetDistBu) {
          this.m_pfTongue.tipDistBu = this.m_pfTongue.targetDistBu;
          this.m_pfTongue.extending = false;
          this.m_pfTongue.reachedEnd = true;
          const tgt = this.m_lockedTarget;
          if (!cppIsTargetAliveOnBoard(board, tgt)) {
            this.m_lockedTarget = null;
            cppBeginTongueRetract(this, true);
            cppEnterToadstoolState(this, 11, board, props);
          } else if (tgt.kind === "grid" || cppIsZombieExcludedFromChew(board, p, tgt.entity, props)) {
            cppApplySlapDamageToTarget(this, board, tgt, true, props);
            this.m_lockedTarget = null;
            cppBeginTongueRetract(this, true);
            cppEnterToadstoolState(this, 11, board, props);
          } else {
            tgt.entity.eating = false;
            tgt.entity.stunTimer = Math.max(Number(tgt.entity.stunTimer || 0), 1.0);
            tgt.entity._toadstoolPulled = true;
            cppEnterToadstoolState(this, 10, board, props);
          }
        }
      }
    } else if (this.m_toadstoolState === 10) {
      this.m_stateTimer -= stepDt;
      if (this.m_stateTimer <= 0) {
        cppBeginTongueRetract(this, true);
        cppEnterToadstoolState(this, 11, board, props);
      }
    } else if (this.m_toadstoolState === 11) {
      if (this.m_pfTongue.retracting) {
        this.m_pfTongue.tipDistBu = Math.max(0, this.m_pfTongue.tipDistBu - this.m_pfTongue.stretchSpeedBu * stepDt);
        if (this.m_lockedTarget && this.m_lockedTarget.kind === "zombie" && cppIsTargetAliveOnBoard(board, this.m_lockedTarget)) {
          const z = this.m_lockedTarget.entity;
          const ratio = this.m_pfTongue.targetDistBu > 1.0
            ? (this.m_pfTongue.tipDistBu / this.m_pfTongue.targetDistBu)
            : 0;
          z.x = plantX + this.m_pfTongue.tipDistBu * boardToPx;
          z.visualRow = Number(p.row) + (Number(z.row) - Number(p.row)) * ratio;
          if (ratio <= 0.15) {
            z.row = p.row;
            z.visualRow = p.row;
          }
          z.eating = false;
        }
        if (this.m_pfTongue.tipDistBu <= 0) {
          this.m_pfTongue.retracting = false;
          this.m_pfTongue.retracted = true;
          cppEnterToadstoolState(this, 12, board, props);
        }
      } else {
        cppEnterToadstoolState(this, 12, board, props);
      }
    } else if (this.m_toadstoolState === 12) {
      if (this.m_clipElapsed >= this.m_clipDur) {
        const maxPfTargets = Math.max(1, Math.trunc(Number(props.PFMaxNumberOfTargets ?? 8)));
        const nextHit = this.m_targetCount < maxPfTargets
          ? cppAcquireToadstoolTarget(this, board, p, true, false, props)
          : null;
        if (nextHit) {
          this.m_lockedTarget = nextHit;
          this.m_targetCount += 1;
          cppEnterToadstoolState(this, 9, board, props);
        } else if (this.m_swallowedCount >= 1) {
          cppEnterToadstoolState(this, 13, board, props);
        } else {
          cppEnterToadstoolState(this, 15, board, props);
        }
      }
    } else if (this.m_toadstoolState === 13) {
      this.m_stateTimer -= stepDt;
      if (this.m_stateTimer <= 0) {
        cppEnterToadstoolState(this, 14, board, props);
      }
    } else if (this.m_toadstoolState === 14) {
      if (this.m_clipElapsed >= this.m_clipDur) {
        cppEnterToadstoolState(this, 15, board, props);
      }
    } else if (this.m_toadstoolState === 15) {
      if (this.m_clipElapsed >= this.m_clipDur) {
        this.onPlantFoodEnded(board, props);
      }
    }

    if (this.m_clipLoop && this.m_clipDur > 0 && this.m_clipElapsed >= this.m_clipDur) {
      this.m_clipElapsed = this.m_clipElapsed % this.m_clipDur;
      if (!(this.m_firedEvents instanceof Set)) { this.m_firedEvents = new Set(); } else { this.m_firedEvents.clear(); }
      if (this.m_toadstoolState === 0) {
        // sub_5c8888 (0x5c8888): 65% "idle" / 35% "idle2" weighted idle clip selection
        const nextIdle = Math.random() < 0.65 ? "idle" : "idle2";
        this.m_activeClip = nextIdle;
        this.m_clipDur = cppGetToadstoolClipDuration(board, p, nextIdle, nextIdle === "idle2" ? (75.0 / 30.0) : (42.0 / 30.0));
      }
    }

    p.spawnAnimClip = null;
    p.spawnAnimTimer = 0;
    p.pfTimer = 0;
    p.reloadTimer = 0;
    p.chewTimer = 0;
    p.burpTimer = 0;
    p.attackClipKey = this.m_activeClip;
    p.attackAnimTimer = 999999.0;
    p.attackAnimElapsed = this.m_clipElapsed;
    return 1;
  }

  // PlantToadstool::vfunc_37 @ 0xef859c
  isAttackCooldownReady() {
    // 0xef859c: returns ((this->i32_10 & ~7) != 8) -> 1 outside Plant Food states 8..15, 0 during PF
    return ((this.m_toadstoolState & ~7) !== 8) ? 1 : 0;
  }

  // PlantToadstool::vfunc_40 @ 0x101cdc0
  isInstantOrSingleUsePlant() {
    // Matching libPVZ2 primary v40 is a constant 1; other state gates are separate.
    return 1;
  }

  // PlantToadstool::vfunc_41 @ 0xef83f4
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xef83f4: resets PF target counter i32_3c = 0, marks cell PF lock, and enters state 8 (sub_ef8440(this, 8))
    const p = cppResolvePlantEntity(this);
    const { props } = cppResolveToadstoolProfile(board, p, prof, tierProps);
    this.m_targetCount = 0;
    if (!(this.m_excludedTargets instanceof Set)) { this.m_excludedTargets = new Set(); } else { this.m_excludedTargets.clear(); }
    if (!(this.m_firedEvents instanceof Set)) { this.m_firedEvents = new Set(); } else { this.m_firedEvents.clear(); }
    return cppEnterToadstoolState(this, 8, board, props);
  }

  // PlantToadstool::vfunc_42 @ 0xef854c
  onPlantFoodEnded(board = null, tierProps = null) {
    // 0xef854c: clears cell PF lock and returns to state 0 (sub_ef8440(this, 0))
    const p = cppResolvePlantEntity(this);
    const { props } = cppResolveToadstoolProfile(board, p, null, tierProps);
    this.m_targetCount = 0;
    if (!(this.m_excludedTargets instanceof Set)) { this.m_excludedTargets = new Set(); } else { this.m_excludedTargets.clear(); }
    if (!(this.m_firedEvents instanceof Set)) { this.m_firedEvents = new Set(); } else { this.m_firedEvents.clear(); }
    return cppEnterToadstoolState(this, 0, board, props);
  }

  // PlantToadstool::vfunc_86 @ 0xefc828
  onPlantAnimEvent(eventName = "", board = null, tierProps = null) {
    // 0xefc828: dispatches "use_action" and "retract" PopAnim events across states 1, 2, 5, 7, 9, 12, and 14
    const p = cppResolvePlantEntity(this);
    const { prof, props } = cppResolveToadstoolProfile(board, p, null, tierProps);
    const cmd = String(eventName || "");
    const st = this.m_toadstoolState;

    if (st === 1) {
      if (cmd === "use_action") {
        // sub_efd5f8 (0xefd5f8): transitions close-range "attack" directly into "attack_grab"
        cppSetToadstoolClip(this, board, p, "attack_grab", false);
        cppStepClipCommandsAndAudio(this, board, props);
        return 1;
      }
      if (cmd === "retract") {
        const tgt = this.m_lockedTarget;
        this.m_lockedTarget = null;
        if (cppIsTargetAliveOnBoard(board, tgt)) {
          if (tgt.kind === "grid" || cppIsZombieExcludedFromChew(board, p, tgt.entity, props)) {
            cppApplySlapDamageToTarget(this, board, tgt, false, props);
          } else if (cppKillSwallowedZombie(this, board, tgt)) {
            cppEnterToadstoolState(this, 5, board, props);
            this.m_firedEvents.add("cmd_retract");
            this.m_firedEvents.add("sfx_atk_stop");
          }
        }
        return 1;
      }
      return 1;
    }

    if (st === 2) {
      if (cmd === "use_action") {
        cppStartTongueExtension(this, false, board, props);
      }
      return 1;
    }

    if (st === 5) {
      if (cmd === "retract") {
        const tgt = this.m_lockedTarget;
        this.m_lockedTarget = null;
        cppKillSwallowedZombie(this, board, tgt);
      }
      return 1;
    }

    if (st === 7) {
      if (cmd === "use_action") {
        const sunPerZ = Number(
          (prof && prof.suffixStats && prof.suffixStats.NormalAmountOfSunProducedPerZombie)
          ?? props.NormalAmountOfSunProducedPerZombie
          ?? 100
        );
        const totalSun = Math.max(0, this.m_swallowedCount * sunPerZ);
        this.m_targetCount = 0;
        this.m_swallowedCount = 0;
        cppProduceSwallowSun(this, board, p, totalSun);
      }
      return 1;
    }

    if (st === 9) {
      if (cmd === "use_action") {
        cppStartTongueExtension(this, true, board, props);
      }
      return 1;
    }

    if (st === 12) {
      if (cmd === "retract") {
        const tgt = this.m_lockedTarget;
        this.m_lockedTarget = null;
        cppKillSwallowedZombie(this, board, tgt);
      }
      return 1;
    }

    if (st === 14) {
      if (cmd === "use_action") {
        const pfSunPerZ = Number(
          (prof && prof.suffixStats && prof.suffixStats.PFAmountOfSunProducedPerZombie)
          ?? props.PFAmountOfSunProducedPerZombie
          ?? 100
        );
        const totalPfSun = Math.max(0, this.m_swallowedCount * pfSunPerZ);
        this.m_targetCount = 0;
        this.m_swallowedCount = 0;
        cppProduceSwallowSun(this, board, p, totalPfSun);
      }
      return 1;
    }

    return 0;
  }

  // PlantToadstool::vfunc_92 @ 0xef85c4
  onShadowOrNetworkPowered(board = null, tierProps = null) {
    // 0xef85c4: if relocated/interrupted in states 9..10 retracts PF tongue -> state 11; in states 2..3 retracts normal tongue -> state 4
    const p = cppResolvePlantEntity(this);
    const { props } = cppResolveToadstoolProfile(board, p, null, tierProps);
    if (this.m_toadstoolState === 9 || this.m_toadstoolState === 10) {
      cppBeginTongueRetract(this, true);
      return cppEnterToadstoolState(this, 11, board, props);
    }
    if (this.m_toadstoolState === 2 || this.m_toadstoolState === 3) {
      cppBeginTongueRetract(this, false);
      return cppEnterToadstoolState(this, 4, board, props);
    }
    return this;
  }

  // PlantToadstool::vfunc_102 @ 0xef85b0
  onBoardGridChanged(changeReason = 0, board = null, tierProps = null) {
    // 0xef85b0: resets to state 0 when board grid notification arg1 == 16
    if (Number(changeReason) === 16) {
      const p = cppResolvePlantEntity(this);
      const { props } = cppResolveToadstoolProfile(board, p, null, tierProps);
      return cppEnterToadstoolState(this, 0, board, props);
    }
    return this;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantToadstool } }]);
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
