// PlantBanana.mjs
// Pure ES6 implementation of libPVZ2.so PlantBanana.
// RTTI Inheritance: PlantBanana -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: banana

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const BANANA_STATE_ARMED = 1;
const BANANA_STATE_AIMING = 10;
const BANANA_STATE_FIRING = 11;
const BANANA_STATE_RELOADING = 12;
const BANANA_STATE_RELOAD_END = 13;

function cppResolveBananaPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveBananaBoard(self, board) {
  if (board && typeof board === "object") return board;
  const p = cppResolveBananaPlant(self);
  return (p && p.m_board) || (self && self.m_board) || null;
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

function cppResolveBananaProps(self, board, prof = null, tierProps = null) {
  // sub_dfc078 (0xdfc078) -> sub_61da24 (0x61da24): resolves BananaProps property sheet from m_plant + 0x138
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  const p = cppResolveBananaPlant(self);
  const b = cppResolveBananaBoard(self, board);
  if (b && p && typeof b._h4_getPlantTierProps === "function") {
    const resolved = b._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppGetBananaClipDuration(board, p, clipName, fallbackSec) {
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  if (rigApi && pam && typeof rigApi.getClipDuration === "function") {
    return Math.max(0.05, Number(rigApi.getClipDuration(pam, clipName, fallbackSec) || fallbackSec));
  }
  return fallbackSec;
}

function cppGetBananaReloadCooldown(self, board) {
  // sub_dfcab0 (0xdfcab0): reads primary projectile action CooldownTimeMin (+0x98 -> +0x28; tier-scaled 45.0s -> 20.0s)
  const p = cppResolveBananaPlant(self);
  const b = cppResolveBananaBoard(self, board);
  if (p && typeof p.fireInterval === "number" && p.fireInterval > 0) {
    return p.fireInterval;
  }
  const props = cppResolveBananaProps(self, b, null, null);
  const actions = Array.isArray(props.Actions) ? props.Actions : [];
  if (actions.length > 0 && typeof actions[0].CooldownTimeMin === "number" && actions[0].CooldownTimeMin > 0) {
    return Number(actions[0].CooldownTimeMin);
  }
  return 20.0;
}

function cppEnsureBananaState(self) {
  const p = cppResolveBananaPlant(self);
  if (typeof self.m_bananaState !== "number") {
    self.m_bananaState = BANANA_STATE_ARMED;
    self.m_stateRem = 0;
    self.m_stateElapsed = 0;
    self.m_reloadCooldownDur = 20.0;
    self.m_reticleCursor = null;
    self._pfActiveFlag = false;
    self._reloadClipCallbackFired = false;
  }
  if (p && typeof p.m_state !== "number") {
    p.m_state = self.m_bananaState;
  }
}

function cppIsPlantFoodActive(self) {
  // PlantFramework::vfunc_39 (0x7c9e38 -> sub_1271f48 @ 0x1271f48): checks active Plant Food state on m_plant
  const p = cppResolveBananaPlant(self);
  return Boolean(self._pfActiveFlag || (p && Number(p.pfTimer || 0) > 0));
}

function cppIsPlantIncapacitatedByConditions(p, board) {
  // sub_12718f0 (0x12718f0): checks Plant::m_conditionTracker (+0x190) incapacitation (frozen stage 3, sheeped, octo/sauce)
  if (!p) return false;
  if (Number(p.hp ?? 1) <= 0) return true;
  if (Number(p.frostStage || 0) >= 3 || Boolean(p.sheepedBy) || Number(p.stunTimer || 0) > 0) {
    return true;
  }
  if (board && Array.isArray(board.gridItems) && typeof board._h4_getGridMeta === "function") {
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || g.col !== p.col || g.row !== p.row) continue;
      const gm = board._h4_getGridMeta(g);
      if (gm && (gm.isOctoTarget || gm.isSauceTarget)) return true;
    }
  }
  return false;
}

function cppReleaseBananaReticleCursor(self, board, clearBoardAim = true) {
  // sub_761054 (0x761054) -> sub_abc7a8 (0xabc7a8) / sub_abc6f8 (0xabc6f8) / sub_760f6c (0x760f6c): releases active reticle cursor ptr_18
  const p = cppResolveBananaPlant(self);
  const b = cppResolveBananaBoard(self, board);
  if (self.m_reticleCursor) {
    self.m_reticleCursor = null;
  }
  if (clearBoardAim && p) {
    p.isAiming = false;
    if (b && b.aimingArtilleryPlant === p) {
      b.aimingArtilleryPlant = null;
    }
  }
}

function cppDisarmBananaAim(self, board) {
  // sub_dfc764 (0xdfc764): resets m_plant->m_state (+0x9c) to 1, calls PlantAnimRig::vfunc_33 (0x5c5b08), plays Play_Plant_Banana_Attack_Disarm
  const p = cppResolveBananaPlant(self);
  const b = cppResolveBananaBoard(self, board);
  if (p) {
    if (self.m_bananaState !== BANANA_STATE_ARMED || p.m_state !== BANANA_STATE_ARMED) {
      self.m_bananaState = BANANA_STATE_ARMED;
      p.m_state = BANANA_STATE_ARMED;
      p.isAiming = false;
    }
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_Banana_Attack_Disarm", p.col);
    }
  }
}

function cppTransitionBananaState(self, nextState, board, opts = null) {
  // sub_dfa994 (0xdfa994): authoritative PlantBanana state machine transition (states 1, 10, 11, 12)
  cppEnsureBananaState(self);
  const p = cppResolveBananaPlant(self);
  const b = cppResolveBananaBoard(self, board);
  if (!p) return 0;

  if (nextState !== BANANA_STATE_FIRING && self.m_bananaState === nextState && p.m_state === nextState) {
    return 0;
  }
  self.m_bananaState = nextState;
  p.m_state = nextState;

  if (nextState === BANANA_STATE_ARMED) {
    // 0xdfaa00: PlantAnimRig::vfunc_33 (0x5c5b08) armed idle
    self.m_stateRem = 0;
    self.m_stateElapsed = 0;
    self._reloadClipCallbackFired = false;
    p.reloadTimer = 0;
    p.reloadElapsed = 0;
    p.isAiming = false;
    return 1;
  }

  if (nextState === BANANA_STATE_AIMING) {
    // 0xdfab2c: aiming state 10 -> plays Play_Plant_Banana_Attack_Activate via sub_a38d18
    p.isAiming = true;
    self.m_reticleCursor = { owner: self, plant: p };
    if (b && !(opts && opts.silentActivateSfx) && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_Banana_Attack_Activate", p.col);
    }
    return 1;
  }

  if (nextState === BANANA_STATE_FIRING) {
    // 0xdfaa14: firing state 11 -> plays "plantfood" when vfunc_39() active, else "special" via PlantAnimRig_Banana::vfunc_34 (0xdfd18c)
    const isPf = Boolean((opts && opts.isPlantFood) || cppIsPlantFoodActive(self));
    const dur = isPf
      ? Number((opts && opts.pfDur) || cppGetBananaClipDuration(b, p, "plantfood", 85.0 / 30.0))
      : Number((opts && opts.specialDur) || cppGetBananaClipDuration(b, p, "special", 25.0 / 30.0));
    self.m_stateRem = dur;
    self.m_stateElapsed = 0;
    p.isAiming = false;
    return 1;
  }

  if (nextState === BANANA_STATE_RELOADING) {
    // 0xdfabc8: reload state 12 -> deadline = curTime + sub_dfcab0(this), plays "reload" via sub_dfcb9c (0xdfcb9c) -> vfunc_96("reload")
    const cooldown = Math.max(0.5, cppGetBananaReloadCooldown(self, b));
    const reloadEndDur = cppGetBananaClipDuration(b, p, "reload_end", 41.0 / 30.0);
    self.m_reloadCooldownDur = cooldown;
    self.m_stateRem = cooldown;
    self.m_stateElapsed = 0;
    self._reloadClipCallbackFired = false;
    p.isAiming = false;
    p.reloadElapsed = 0;
    p.reloadTimer = cooldown + reloadEndDur;
    p.reloadDuration = p.reloadTimer;
    return 1;
  }

  return 0;
}

function cppIsHostileZombieForBananaPf(board, p, z) {
  // sub_86f340 (0x86f340) + sub_c56b90 (0xc56b90, filter 2189): filters live hostile board zombies targetable by Banana PF
  if (!z || Number(z.hp || 0) <= 0) return false;
  if (z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) return false;
  if (z.isGeneralActor) return false;
  const { rows, lawnX, cellW, cols } = cppGetLayoutMetrics();
  if (typeof z.row !== "number" || z.row < 0 || z.row >= rows) return false;
  if (typeof z.x === "number" && (z.x < lawnX - 16.0 || z.x > lawnX + (cols + 0.5) * cellW)) return false;
  if (board && p && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return false;
  }
  return true;
}

function cppPredictZombieGridCell(z, leadSeconds) {
  // Zombie::vfunc_89 (predicted world position after leadSeconds) + sub_9b1718 (0x9b1718 world-to-grid cell)
  const { lawnX, cellW, cols, rows } = cppGetLayoutMetrics();
  const estVx = z && !z.eating && Number(z.frostStage || 0) < 3 && Number(z.stunTimer || 0) <= 0
    ? -Math.max(0, Number(z.speedPx || z.vxMag || 18.0))
    : 0;
  const predX = Number(z.x || lawnX) + estVx * Math.max(0, Number(leadSeconds || 0));
  const col = Math.floor((predX - lawnX) / cellW);
  const row = Math.round(Number(z.row ?? -1));
  if (col < 0 || col >= cols || row < 0 || row >= rows) {
    return { col: Math.max(0, Math.min(cols - 1, col)), row: Math.max(0, Math.min(rows - 1, row)) };
  }
  return { col, row };
}

function cppPruneRemovedBananaListeners(board) {
  if (!board || !(board._bananaTouchListeners instanceof Set)) return;
  const plantsArr = Array.isArray(board.plants) ? board.plants : [];
  for (const fw of Array.from(board._bananaTouchListeners)) {
    const fp = cppResolveBananaPlant(fw);
    if (!fp || !plantsArr.includes(fp)) {
      if (typeof fw.onAttackCycleComplete === "function") {
        fw.onAttackCycleComplete(board);
      }
    }
  }
}

export class PlantBanana extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2437fb0",
    virtualSlotCount: 121,
    rttiChain: ["PlantBanana", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["banana"],
    referencedClipsAndEvents: [
      "PlantAnimRig_Banana",
      "onAnimStoppedCallback",
      "BananaLauncherSubSystem",
      "plantfood",
      "reload",
      "reload_idle",
      "reload_end",
    ],
  });

  constructor(plantEntity, className = "PlantBanana") {
    super(plantEntity, className);
  }

  // PlantBanana::vfunc_7 @ 0xdfa95c
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xdfa95c: if m_plant->m_state (+0x9c) != 1, sets m_state = 1 and resets PlantAnimRig::vfunc_33 (0x5c5b08)
    const p = cppResolveBananaPlant(this);
    const b = cppResolveBananaBoard(this, board);
    if (!p) return 0;
    if (b) this.m_board = b;
    cppEnsureBananaState(this);
    this.m_bananaState = BANANA_STATE_ARMED;
    this.m_stateRem = 0;
    this.m_stateElapsed = 0;
    this._pfActiveFlag = false;
    this._reloadClipCallbackFired = false;
    p.m_state = BANANA_STATE_ARMED;
    p.reloadTimer = 0;
    p.reloadElapsed = 0;
    p.isAiming = false;
    return 1;
  }

  // PlantBanana::vfunc_36 @ 0xdfafa8
  updatePlantAbility(board = null, dt = 0, _pProps = null, _chillRate = 1.0) {
    // 0xdfafa8: ticks PlantBanana states 11 (firing/PF) -> 12 (reload/reload_idle) -> 13 (reload_end) -> 1 (idle)
    const p = cppResolveBananaPlant(this);
    const b = cppResolveBananaBoard(this, board);
    if (!p) return false;
    if (b) this.m_board = b;
    cppEnsureBananaState(this);
    cppPruneRemovedBananaListeners(b);

    // Check PlantConditionTracker incapacitation (Plant::vfunc_52 -> PlantBanana::vfunc_102 @ 0xdfaed4)
    this.onBoardGridChanged(b);

    const stepDt = Number(p.frostStage || 0) >= 3 ? 0 : Math.max(0, Number(dt || 0));

    // Synchronize interactive UI aiming (sub_dfc5a4 @ 0xdfc5a4 -> state 10) & manual firing (sub_dfcd9c @ 0xdfcd9c -> state 11)
    if (!cppIsPlantFoodActive(this)) {
      if (this._pfActiveFlag && Number(p.pfTimer || 0) <= 0) {
        this._pfActiveFlag = false;
        this.onPlantFoodEnded(b);
      } else if (Number(p.attackAnimTimer || 0) > 0 && this.m_bananaState !== BANANA_STATE_FIRING) {
        cppTransitionBananaState(this, BANANA_STATE_FIRING, b, {
          isPlantFood: false,
          specialDur: Number(p.attackAnimTimer || (25.0 / 30.0)),
        });
      } else if (b && b.aimingArtilleryPlant === p && this.m_bananaState === BANANA_STATE_ARMED) {
        cppTransitionBananaState(this, BANANA_STATE_AIMING, b, { silentActivateSfx: true });
      } else if (this.m_bananaState === BANANA_STATE_AIMING && (!b || b.aimingArtilleryPlant !== p)) {
        cppReleaseBananaReticleCursor(this, b, false);
        cppTransitionBananaState(this, BANANA_STATE_ARMED, b);
      }
    }

    if (this._pfActiveFlag) {
      if (Number(p.pfTimer || 0) <= 0) {
        this._pfActiveFlag = false;
        this.onPlantFoodEnded(b);
      }
      return false;
    }

    if (this.m_bananaState === BANANA_STATE_FIRING) {
      // 0xdfb02c: TimeMgr::m_curTime > m_plant + 0xcc -> sub_dfa994(this, 12)
      this.m_stateElapsed += stepDt;
      this.m_stateRem -= stepDt;
      p.reloadTimer = 0;
      p.reloadElapsed = 0;
      if (this.m_stateRem <= 0 && Number(p.attackAnimTimer || 0) <= 0) {
        cppTransitionBananaState(this, BANANA_STATE_RELOADING, b);
        this.resetAttackAndReloadState(b);
      }
      return false;
    }

    if (this.m_bananaState === BANANA_STATE_RELOADING) {
      // State 12: plays "reload" (14f), fires vfunc_96("reload") -> "reload_idle", then at deadline transitions to state 13 ("reload_end")
      const reloadStartDur = cppGetBananaClipDuration(b, p, "reload", 14.0 / 30.0);
      const reloadEndDur = cppGetBananaClipDuration(b, p, "reload_end", 41.0 / 30.0);
      this.m_stateElapsed += stepDt;
      this.m_stateRem -= stepDt;

      if (!this._reloadClipCallbackFired && this.m_stateElapsed >= reloadStartDur) {
        this._reloadClipCallbackFired = true;
        this.syncPlantAnimRigClips("reload", b);
      }

      if (this.m_stateRem <= 0) {
        // 0xdfb084..0xdfb150: sets m_state = 13 and calls sub_dfb240(rig, onAnimStoppedCallback) to play "reload_end"
        this.m_bananaState = BANANA_STATE_RELOAD_END;
        p.m_state = BANANA_STATE_RELOAD_END;
        this.m_stateRem = reloadEndDur;
        this.m_stateElapsed = 0;
        p.reloadTimer = reloadEndDur;
        p.reloadElapsed = Math.max(reloadStartDur + 0.05, Number(this.m_reloadCooldownDur || 20.0));
        if (b && typeof b._playSfx === "function") {
          // PAM_POPANIM_PLANT_BANANA reload_end frame 1: Play_Plant_Banana_Attack_Reload
          b._playSfx("Play_Plant_Banana_Attack_Reload", p.col);
        }
      } else {
        p.reloadElapsed = this.m_stateElapsed;
        p.reloadTimer = this.m_stateRem + reloadEndDur;
      }
      return false;
    }

    if (this.m_bananaState === BANANA_STATE_RELOAD_END) {
      const reloadStartDur = cppGetBananaClipDuration(b, p, "reload", 14.0 / 30.0);
      this.m_stateElapsed += stepDt;
      this.m_stateRem -= stepDt;
      if (this.m_stateRem <= 0) {
        // onAnimStoppedCallback("reload_end") -> PlantBanana::vfunc_96 (0xdfb5f0)
        this.syncPlantAnimRigClips("reload_end", b);
      } else {
        p.reloadTimer = Math.max(1e-4, this.m_stateRem);
        p.reloadElapsed = Math.max(reloadStartDur + 0.05, Number(this.m_reloadCooldownDur || 20.0)) + this.m_stateElapsed;
      }
      return false;
    }

    return false;
  }

  // PlantBanana::vfunc_40 @ 0xdfb8c0
  isInstantOrSingleUsePlant(_board = null) {
    // 0xdfb8c0: mov w0, #1; ret (Banana Launcher always accepts Plant Food)
    return true;
  }

  // PlantBanana::vfunc_41 @ 0xdfb8f0
  activatePlantFood(board = null, prof = null, tierProps = null, animCtx = null) {
    // 0xdfb8f0: releases active reticle, schedules NumPlantfoodRockets (4) strikes via BananaLauncherSubSystem at PlantfoodFireTime * (k + 1), enters state 11 ("plantfood")
    const p = cppResolveBananaPlant(this);
    const b = cppResolveBananaBoard(this, board);
    if (!p || !b) return 0;
    this.m_board = b;
    cppEnsureBananaState(this);

    // 0xdfb91c..0xdfb944: cancel active aiming reticle / cursor ptr_18 before firing Plant Food
    this.updateTemporaryPlantLifespan(1, 0, b);
    p.attackAnimTimer = 0;

    const props = cppResolveBananaProps(this, b, prof, tierProps);
    // BananaProps +0x1c4 = NumPlantfoodRockets (4), +0x1cc = PlantfoodFireTime (0.5)
    const rocketCount = Math.max(1, Math.round(Number(props.NumPlantfoodRockets ?? 4)));
    const pfFireTime = Math.max(0.05, Number(props.PlantfoodFireTime ?? 0.5));

    const rigApi = (animCtx && animCtx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const pam = (animCtx && animCtx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const pfClipDur = rigApi && pam && typeof rigApi.getClipDuration === "function"
      ? Math.max(0.5, Number(rigApi.getClipDuration(pam, "plantfood", 85.0 / 30.0) || (85.0 / 30.0)))
      : (85.0 / 30.0);

    const allHostileZombies = Array.isArray(b.zombies)
      ? b.zombies.filter((z) => cppIsHostileZombieForBananaPf(b, p, z))
      : [];
    const unpickedZombies = allHostileZombies.slice();
    const remainingZombies = allHostileZombies.slice();
    const usedCellKeys = new Set();
    const scheduledStrikes = [];

    // Loop 1 (0xdfbaa8..0xdfbd08): random distinct zombie grid cells via sub_14ceebc + sub_5ccfd0 + vfunc_89 + sub_9b1718
    while (scheduledStrikes.length < rocketCount && unpickedZombies.length > 0) {
      const leadSec = pfFireTime * (scheduledStrikes.length + 1);
      // sub_14ceebc + sub_5ccfd0 (0xdfbadc..0xdfbaec): uniform integer index in [0, unpickedZombies.length - 1]
      const pickIdx = Math.floor(Math.random() * unpickedZombies.length);
      const pickedZ = unpickedZombies.splice(pickIdx, 1)[0];
      const cell = cppPredictZombieGridCell(pickedZ, leadSec);
      const cellKey = `${cell.col},${cell.row}`;
      if (cell.col >= 0 && cell.row >= 0 && !usedCellKeys.has(cellKey)) {
        usedCellKeys.add(cellKey);
        scheduledStrikes.push({ col: cell.col, row: cell.row, fireDelay: leadSec });
        const remIdx = remainingZombies.indexOf(pickedZ);
        if (remIdx !== -1) remainingZombies.splice(remIdx, 1);
      }
    }

    // Loop 2 (0xdfbd14..0xdfbe54): remaining hostile zombies even if sharing an already-targeted cell
    while (scheduledStrikes.length < rocketCount && remainingZombies.length > 0) {
      const leadSec = pfFireTime * (scheduledStrikes.length + 1);
      // sub_14ceebc + sub_5ccfd0 (0xdfbd44..0xdfbd54): uniform integer index in [0, remainingZombies.length - 1]
      const pickIdx = Math.floor(Math.random() * remainingZombies.length);
      const pickedZ = remainingZombies.splice(pickIdx, 1)[0];
      const cell = cppPredictZombieGridCell(pickedZ, leadSec);
      scheduledStrikes.push({ col: cell.col, row: cell.row, fireDelay: leadSec });
    }

    // Loop 3 (0xdfbe84..0xdfbf50): sentinel (-1, -1) entries resolved to random board cells at fire time in sub_e0052c (0xe00654..0xe006b0)
    while (scheduledStrikes.length < rocketCount) {
      const leadSec = pfFireTime * (scheduledStrikes.length + 1);
      scheduledStrikes.push({ col: -1, row: -1, fireDelay: leadSec });
    }

    const { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY } = cppGetLayoutMetrics();
    if (Array.isArray(b.pendingAmbushActions)) {
      for (let k = 0; k < scheduledStrikes.length; k++) {
        const entry = scheduledStrikes[k];
        b.pendingAmbushActions.push({
          rem: entry.fireDelay,
          fn: () => {
            let strikeCol = entry.col;
            let strikeRow = entry.row;
            if (strikeCol < 0 || strikeRow < 0) {
              // BananaLauncherSubSystem::sub_e0052c (0xe00670..0xe006ac): sub_14ceebc + sub_5ccfd0 uniform [0, m_numCols - 1] and [0, m_numRows - 1]
              strikeCol = Math.floor(Math.random() * cols);
              // BananaLauncherSubSystem::sub_e0052c (0xe0069c..0xe006ac): sub_14ceebc + sub_5ccfd0 uniform [0, m_numRows - 1]
              strikeRow = Math.floor(Math.random() * rows);
            }
            const dstX = lawnX + (strikeCol + 0.5) * cellW;
            const dstY = lawnY + (strikeRow + plantCellY) * cellH;
            if (typeof b._launchArtilleryStrike === "function") {
              b._launchArtilleryStrike(p, dstX, dstY, strikeRow, true);
            }
          },
        });
      }
    }

    // 0xdfbf54..0xdfbf5c: sub_dfa994(this, 11) -> plays "plantfood" clip
    this._pfActiveFlag = true;
    p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDur, loop: false }];
    p.pfAnimTime = undefined;
    p.pfTimer = pfClipDur;
    p.pfElapsed = 0;
    p.reloadTimer = 0;
    p.reloadElapsed = 0;
    cppTransitionBananaState(this, BANANA_STATE_FIRING, b, { isPlantFood: true, pfDur: pfClipDur });
    return 1;
  }

  // PlantBanana::vfunc_42 @ 0xdfb8c8
  onPlantFoodEnded(board = null) {
    // 0xdfb8c8: calls PlantFramework::vfunc_42 (0x7c8cc4) and transitions to state 12 reload via sub_dfa994(this, 12)
    const p = cppResolveBananaPlant(this);
    const b = cppResolveBananaBoard(this, board);
    this._pfActiveFlag = false;
    if (p) {
      p.pfTimer = 0;
      p.pfAnimTime = undefined;
      p._pfClipSeq = null;
    }
    const res = cppTransitionBananaState(this, BANANA_STATE_RELOADING, b);
    this.resetAttackAndReloadState(b);
    return res;
  }

  // PlantBanana::vfunc_71 @ 0xdfcff8
  updateTemporaryPlantLifespan(isPausedOrDisabled = 1, allowKeepAim = 0, board = null) {
    // 0xdfcff8: when (arg1 & 1) != 0 && (arg2 & 1) == 0, disarms aiming state 10 if !vfunc_39() via sub_dfc764 and releases cursor ptr_18
    cppEnsureBananaState(this);
    const b = cppResolveBananaBoard(this, board);
    if ((Number(isPausedOrDisabled) & 1) !== 0 && (Number(allowKeepAim) & 1) === 0) {
      if (this.m_bananaState === BANANA_STATE_AIMING && !cppIsPlantFoodActive(this)) {
        cppDisarmBananaAim(this, b);
      }
      cppReleaseBananaReticleCursor(this, b, true);
    }
    return 0;
  }

  // PlantBanana::vfunc_96 @ 0xdfb5f0
  syncPlantAnimRigClips(stoppedClipName = "", board = null) {
    // 0xdfb5f0: onAnimStoppedCallback("reload" -> loops "reload_idle" via sub_9dbedc; "reload_end" -> returns to state 1 idle via vfunc_33)
    cppEnsureBananaState(this);
    const p = cppResolveBananaPlant(this);
    const b = cppResolveBananaBoard(this, board);
    const clip = String(stoppedClipName || "").toLowerCase();
    if (clip === "reload") {
      this._rigLoopingReloadIdle = true;
      return 1;
    }
    if (clip === "reload_end") {
      this._rigLoopingReloadIdle = false;
      if (p) {
        this.m_bananaState = BANANA_STATE_ARMED;
        this.m_stateRem = 0;
        this.m_stateElapsed = 0;
        p.m_state = BANANA_STATE_ARMED;
        p.reloadTimer = 0;
        p.reloadElapsed = 0;
        p.isAiming = false;
      }
      if (b && p && p.m_animRig) {
        p.m_animRig._activeBananaClip = "idle";
      }
      return 1;
    }
    return 0;
  }

  // PlantBanana::vfunc_102 @ 0xdfaed4
  onBoardGridChanged(board = null) {
    // 0xdfaed4: checks sub_12718f0(this->m_plant) condition tracker incapacitation; disarms aiming state 10 via sub_dfc764 and clears ptr_18
    cppEnsureBananaState(this);
    const p = cppResolveBananaPlant(this);
    const b = cppResolveBananaBoard(this, board);
    if (!p) return 0;
    const incapacitated = cppIsPlantIncapacitatedByConditions(p, b);
    if (incapacitated) {
      if (this.m_bananaState === BANANA_STATE_AIMING && !cppIsPlantFoodActive(this)) {
        cppDisarmBananaAim(this, b);
      }
      cppReleaseBananaReticleCursor(this, b, true);
      return 1;
    }
    return 0;
  }

  // PlantBanana::vfunc_107 @ 0xdfc18c
  onAttackCycleStart(board = null) {
    // 0xdfc18c: registers touch delegate (0xdfc320 via sub_a9adb0, priority 6) and cursor delegate (0xdfc4ec via sub_96c4d8)
    const b = cppResolveBananaBoard(this, board);
    if (b) {
      this.m_board = b;
      if (!(b._bananaTouchListeners instanceof Set)) {
        b._bananaTouchListeners = new Set();
      }
      if (!(b._bananaCursorListeners instanceof Set)) {
        b._bananaCursorListeners = new Set();
      }
      b._bananaTouchListeners.add(this);
      b._bananaCursorListeners.add(this);
    }
    this._touchListenerRegistered = true;
    this._cursorListenerRegistered = true;
    return 1;
  }

  // PlantBanana::vfunc_108 @ 0xdfc55c
  onAttackCycleComplete(board = null) {
    // 0xdfc55c: unregisters touch delegate (sub_ab20e8) and cursor delegate (sub_96cad4) on Plant removal
    const b = cppResolveBananaBoard(this, board);
    if (b) {
      if (b._bananaTouchListeners instanceof Set) {
        b._bananaTouchListeners.delete(this);
      }
      if (b._bananaCursorListeners instanceof Set) {
        b._bananaCursorListeners.delete(this);
      }
    }
    cppReleaseBananaReticleCursor(this, b, true);
    this._touchListenerRegistered = false;
    this._cursorListenerRegistered = false;
    return 1;
  }

  // PlantBanana::vfunc_116 @ 0xdfc9d8
  resetAttackAndReloadState(board = null) {
    // 0xdfc9d8: when m_plant->m_state == 12 (reloading), validates remaining deadline (+0xcc) against sub_dfcab0(this) cooldown
    cppEnsureBananaState(this);
    const p = cppResolveBananaPlant(this);
    const b = cppResolveBananaBoard(this, board);
    if (!p) return 0;
    if (this.m_bananaState === BANANA_STATE_RELOADING) {
      const cooldown = Math.max(0.5, cppGetBananaReloadCooldown(this, b));
      const reloadEndDur = cppGetBananaClipDuration(b, p, "reload_end", 41.0 / 30.0);
      this.m_reloadCooldownDur = cooldown;
      if (this.m_stateRem > cooldown) {
        this.m_stateRem = cooldown;
        p.reloadTimer = this.m_stateRem + reloadEndDur;
      }
      return cooldown;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBanana } }]);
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
