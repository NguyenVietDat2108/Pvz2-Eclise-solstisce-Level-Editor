/**
 * PlantCeleryStalker.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCeleryStalker.
 * RTTI Inheritance: PlantCeleryStalker -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243a4f8 (121 virtual slots)
 * Bound Solstice Entities: celerystalker, iz_celerystalker
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const CELERY_FLT_MAX = 3.4028235e38;
const CELERY_ARM_LAYERS_BY_STAGE = Object.freeze([
  ["celery_wally_arm_undamaged", "celery_wally_arm_lower_undamaged"],
  ["celery_wally_arm_damaged1", "celery_wally_arm_lower_damaged1"],
  ["celery_wally_arm_damaged2", "celery_wally_arm_lower_damaged2"],
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveCeleryProps(board, p, tierProps = null) {
  // sub_e33534 (0xe33534): resolves Plant::m_propertySheet (+312) and dynamic-casts to CeleryStalkerProps (0xe35c04)
  if (tierProps && typeof tierProps === "object") return tierProps;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppSyncCeleryArmDamageStage(self, board = null) {
  // 0xe34508 / 0xe345f0 -> sub_e33534 (0xe33534) + sub_e35808 (0xe35808):
  // compares m_plant->m_health (+0xa4) against HitPointRemainingForDamage1 (+0x1cc) and HitPointRemainingForDamage2 (+0x1d0),
  // enabling undamaged (sub_e34890 @ 0xe34890), damaged1 (sub_e34780 @ 0xe34780), or damaged2 (sub_e34670 @ 0xe34670).
  const p = cppResolvePlantEntity(self);
  if (!p) return 0;
  const b = board || p.m_board || null;
  const rawProps = cppResolveCeleryProps(b, p, null);
  const baseMaxHp = Math.max(1, Number(rawProps.Hitpoints ?? p.maxHp ?? 1200));
  const curMaxHp = Math.max(1, Number(p.maxHp ?? baseMaxHp));
  const hpScale = curMaxHp / baseMaxHp;
  const rawDmg1 = Number(rawProps.HitPointRemainingForDamage1 ?? (baseMaxHp * (2.0 / 3.0)));
  const rawDmg2 = Number(rawProps.HitPointRemainingForDamage2 ?? (baseMaxHp * (1.0 / 3.0)));
  const thresh1 = rawDmg1 * hpScale;
  const thresh2 = rawDmg2 * hpScale;
  const hp = Number(p.hp ?? curMaxHp);

  let stage = 2;
  if (hp > thresh2) {
    stage = hp > thresh1 ? 0 : 1;
  }
  self.m_armDamageStage = stage;
  p._celeryArmDamageStage = stage;
  p._celeryActiveArmLayers = CELERY_ARM_LAYERS_BY_STAGE[stage];
  return stage;
}

function cppFindBehindTargets(board, p) {
  // 0xe32e74..0xe32ef0: PlantFramework::vfunc_112 / vfunc_74 / vfunc_21 target scan over Actions[0].RectTriggerRange
  if (!board || !p || !Array.isArray(board.zombies)) return [];
  const posX = 232.0 + Number(p.col || 0) * 64.0;
  const act0 = (p.actions && p.actions[0]) || {};
  const rr = act0.RectTriggerRange || { mX: -92, mY: -50, mWidth: 61, mHeight: 60 };
  const celRectB = {
    mX: Math.trunc(posX + Number(rr.mX ?? -92)),
    mY: Math.trunc(222.0 + Number(p.row || 0) * 76.0 + Number(rr.mY ?? -50)),
    mWidth: Math.trunc(Number(rr.mWidth ?? 61)),
    mHeight: Math.trunc(Number(rr.mHeight ?? 60)),
  };
  const out = [];
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano || z.flying || z.row !== p.row) {
      continue;
    }
    if (typeof board._rectsOverlapStrictBoard === "function" && typeof board._getZombieCollisionRectBoard === "function") {
      if (board._rectsOverlapStrictBoard(celRectB, board._getZombieCollisionRectBoard(z))) {
        out.push(z);
      }
    }
  }
  return out;
}

function cppShuffleCellsInPlace(cells) {
  for (let i = cells.length - 1; i > 0; i--) {
    // sub_b043cc (0xb043cc) -> sub_5ff2b8 (0x5ff2b8): uniform shuffle of candidate grid coordinates
    const j = Math.floor(Math.random() * (i + 1));
    const tmp = cells[i];
    cells[i] = cells[j];
    cells[j] = tmp;
  }
}

function cppCollectValidCeleryCells(board, p) {
  // sub_9bb9a8 (0x9bb9a8) + sub_e34ab4 (0xe34ab4): enumerates all valid plantable grid cells on the 9x5 lawn
  // and filters out cells already occupied by a plant of the same PlantType
  if (!board || !p) return [];
  const cols = Number((typeof window !== "undefined" && window.PvZ2ApkShared && window.PvZ2ApkShared.COLS) || 9);
  const rows = Number((typeof window !== "undefined" && window.PvZ2ApkShared && window.PvZ2ApkShared.ROWS) || 5);
  const plantId = String(p.id || "celerystalker").toLowerCase();
  const tier = p.tier || 1;
  const valid = [];
  for (let r = 0; r < rows; r++) {
    for (let c = 0; c < cols; c++) {
      if (c === p.col && r === p.row) continue;
      if (Array.isArray(board.plants) && board.plants.some((op) => op && op.hp > 0 && op.col === c && op.row === r && String(op.id || "").toLowerCase() === plantId)) {
        continue;
      }
      if (typeof board.canPlacePlant === "function" && !board.canPlacePlant(plantId, c, r, tier)) {
        continue;
      }
      valid.push([c, r]);
    }
  }
  return valid;
}

function cppExecutePlantFoodCloneSpawn(self, board, prof = null, tierProps = null) {
  // sub_e3374c (0xe3374c): partitions candidate grid cells from sub_e34ab4 (0xe34ab4) into 3 priority buckets:
  // 1) cells containing a live targetable hostile Zombie (sub_86f2ec @ 0x86f2ec / 0xc36fe4),
  // 2) open cells in right-half columns (col >= 5),
  // 3) open cells in left-half columns (col < 5);
  // shuffles each bucket via sub_b043cc (0xb043cc) and spawns PlantFoodPlantsToSpawn (+0x1c4) clones via sub_e34e14 (0xe34e14).
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b) return 0;
  if (!Array.isArray(self.m_PFSpawnedStalkers)) {
    self.m_PFSpawnedStalkers = [];
  }
  const rawProps = cppResolveCeleryProps(b, p, tierProps);
  const resolvedProf = prof || p.profile || null;
  const sfxStats = (resolvedProf && resolvedProf.suffixStats) || {};
  const fltStats = (resolvedProf && resolvedProf.floatStats) || {};
  const toSpawn = Math.max(
    1,
    Math.trunc(
      Number(
        sfxStats.PlantFoodPlantsToSpawn ??
        fltStats.CeleryStalker_PlantFoodPlantsToSpawn ??
        rawProps.PlantFoodPlantsToSpawn ??
        3
      )
    )
  );

  const candidates = cppCollectValidCeleryCells(b, p);
  const sharedL = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((sharedL && sharedL.LAWN_X) ?? 200);
  const cellW = Number((sharedL && sharedL.CELL_W) ?? 82);

  const zombieCells = [];
  const rightHalfCells = [];
  const leftHalfCells = [];

  for (let i = 0; i < candidates.length; i++) {
    const [cc, rr] = candidates[i];
    const cellMinX = lawnX + cc * cellW;
    const cellMaxX = cellMinX + cellW;
    const hasTargetableZombie = Array.isArray(b.zombies) && b.zombies.some((z) => (
      z &&
      z.hp > 0 &&
      !z.bleedingOut &&
      !z.mowedDown &&
      !z.hypnotized &&
      !z.flying &&
      !z.isUnderDancerPiano &&
      z.row === rr &&
      z.x >= cellMinX &&
      z.x < cellMaxX
    ));
    if (hasTargetableZombie) {
      zombieCells.push([cc, rr]);
    } else if (cc >= 5) {
      rightHalfCells.push([cc, rr]);
    } else {
      leftHalfCells.push([cc, rr]);
    }
  }

  cppShuffleCellsInPlace(zombieCells);
  cppShuffleCellsInPlace(rightHalfCells);
  cppShuffleCellsInPlace(leftHalfCells);

  const ordered = [...zombieCells, ...rightHalfCells, ...leftHalfCells];
  let spawnedCount = 0;
  for (let i = 0; i < ordered.length && spawnedCount < toSpawn; i++) {
    const [sc, sr] = ordered[i];
    if (typeof b.canPlacePlant === "function" && !b.canPlacePlant(p.id, sc, sr, p.tier || 1)) {
      continue;
    }
    const ok = typeof b.spawnPlant === "function"
      ? b.spawnPlant(p.id, sc, sr, p.tier || 1, false, false, true, false, Boolean(p.isImitated))
      : false;
    if (ok) {
      spawnedCount++;
      const clonePlant = Array.isArray(b.plants)
        ? b.plants.find((op) => op && op.col === sc && op.row === sr && String(op.id || "").toLowerCase() === String(p.id || "").toLowerCase())
        : null;
      if (clonePlant) {
        self.m_PFSpawnedStalkers.push(clonePlant);
      }
    }
  }
  return spawnedCount;
}

function cppTransitionCeleryState(self, nextState, board = null) {
  // sub_e327c4 (0xe327c4): updates m_plant->m_state (+0x9c) and dispatches PlantAnimRig_CeleryStalker clip + m_submerged (+0x424):
  // 10 -> sub_e33f1c ("attack", records m_lastAttack = m_curTime),
  // 11 -> sub_e34110 ("attack_loop"),
  // 12 -> sub_e3430c ("attack_end"),
  // 13 -> sub_e33d24 ("down", m_submerged = 1),
  // 14 -> sub_e33b34 ("up", m_submerged = 0).
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  const curTime = Number((b && (b.time ?? b.animTime)) || 0.0);
  self.m_state = nextState;
  if (!p) return;

  if (nextState === 10) {
    self.m_lastAttack = curTime;
    self.m_submerged = false;
    p._celeryState = "active";
    p._celeryAttacking = true;
    p._celeryPhaseElapsed = 0;
    p._celeryAttackEndRem = 0;
    p._celeryLoopElapsed = 0;
    p._celeryLastEvtFrame = -1;
    p.hiding = false;
  } else if (nextState === 11) {
    self.m_submerged = false;
    p._celeryState = "active";
    p._celeryAttacking = true;
    p._celeryAttackEndRem = 0;
    p._celeryLoopElapsed = 0;
    p._celeryLastEvtFrame = -1;
    p.hiding = false;
  } else if (nextState === 12) {
    self.m_submerged = false;
    p._celeryState = "active";
    p._celeryAttacking = false;
    p._celeryAttackEndRem = 18.0 / 30.0;
    p.hiding = false;
  } else if (nextState === 13) {
    self.m_submerged = true;
    p._celeryAttacking = false;
    p._celeryAttackEndRem = 0;
    p._celeryPhaseElapsed = 0;
    p._celeryState = "lowering";
    p.hiding = Boolean(p._celeryInitialPlantDuck);
    if (b && typeof b._playSfx === "function" && (!p._celeryInitialPlantDuck || !p._celeryPlayedPlantDownSfx)) {
      if (p._celeryInitialPlantDuck) p._celeryPlayedPlantDownSfx = true;
      b._playSfx("Play_Plant_CeleryStalker_Down");
    }
  } else if (nextState === 14) {
    self.m_submerged = false;
    p._celeryState = "rising";
    p._celeryAttacking = false;
    p._celeryAttackEndRem = 0;
    p._celeryPhaseElapsed = 0;
    p.hiding = true;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_CeleryStalker_Up");
    }
  } else if (nextState === 4) {
    self.m_submerged = false;
    p._celeryState = "active";
    p._celeryAttacking = false;
    p._celeryAttackEndRem = 0;
    p.hiding = false;
  }
  p.heightCategory = self.getFrameworkHeight(b);
}

export class PlantCeleryStalker extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243a4f8",
    virtualSlotCount: 121,
    rttiChain: ["PlantCeleryStalker", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["celerystalker", "iz_celerystalker"],
    referencedClipsAndEvents: ["attack_loop", "onAnimStoppedCallback", "attack_end", "attack"],
  });

  constructor(plantEntity, className = "PlantCeleryStalker") {
    super(plantEntity, className);
    this.m_state = 13;
    this.m_lastAttack = CELERY_FLT_MAX;
    this.m_PFSpawnedStalkers = [];
    this.m_submerged = true;
    this.m_armDamageStage = 0;
    this._celeryInited = false;
    this._lastObservedHp = null;
  }

  // PlantCeleryStalker::vfunc_7 @ 0xe327b4
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xe327b4..0xe327c4: initializes m_lastAttack (+0x10) = FLT_MAX (3.4028235e+38f) and transitions to state 13 via sub_e327c4(this, 13)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    this.m_lastAttack = CELERY_FLT_MAX;
    if (!Array.isArray(this.m_PFSpawnedStalkers)) {
      this.m_PFSpawnedStalkers = [];
    }
    this._celeryInited = true;
    this._lastObservedHp = p ? Number(p.hp ?? p.maxHp ?? 1200) : null;

    if (p && p._celeryState === "hidden" && !p._celeryInitialPlantDuck) {
      this.m_state = 13;
      this.m_submerged = true;
      p.hiding = true;
      p.heightCategory = this.getFrameworkHeight(b);
    } else {
      cppTransitionCeleryState(this, 13, b);
    }
    return this.updatePlantCooldownTimer(b);
  }

  // PlantCeleryStalker::vfunc_32 @ 0xe34508
  updatePlantCooldownTimer(board = null) {
    // 0xe34508..0xe3457c: OnHealed callback; refreshes celery_wally_arm_* damage stage layers from current m_plant->m_health (+0xa4)
    return cppSyncCeleryArmDamageStage(this, board);
  }

  // PlantCeleryStalker::vfunc_36 @ 0xe32dac
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xe32dac..0xe33534: steps the 6-state Celery Stalker machine (+0x9c: 13 hidden/ducking, 14 rising, 4 surfaced idle,
    // 10 attack windup, 11 attack_loop striking every CooldownTimeMin, 12 attack_end, 15 Plant Food clone burst).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;
    if (!this._celeryInited) {
      this.initPlantFramework(b, null, pProps);
    }

    const curHp = Number(p.hp ?? 0);
    if (this._lastObservedHp !== null && curHp < this._lastObservedHp - 1e-6) {
      this.getWeaponSpawnOffset(this._lastObservedHp - curHp, b);
    } else if (this._lastObservedHp !== null && curHp > this._lastObservedHp + 1e-6) {
      this.updatePlantCooldownTimer(b);
    }
    this._lastObservedHp = curHp;

    if (Number(p.pfTimer || 0) > 0) {
      if (this.m_state === 15 && !p._celeryPfSpawnedThisActivation) {
        p._celeryPfSpawnedThisActivation = true;
        cppExecutePlantFoodCloneSpawn(this, b, p.profile || null, pProps);
        this.m_state = 4;
      }
      return true;
    }

    if ((p.frostStage || 0) >= 3 || (typeof b._isPlantFrozenSolid === "function" && b._isPlantFrozenSolid(p))) {
      return true;
    }

    const stepDt = dt * (Number.isFinite(chillRate) && chillRate > 0
      ? chillRate
      : 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */);
    const curTime = Number((b.time ?? b.animTime) || 0.0);
    const rawProps = cppResolveCeleryProps(b, p, pProps);
    const retractDelay = Math.max(0.5, Number(rawProps.RetractionDelay ?? 3.0));
    const behindZombies = cppFindBehindTargets(b, p);

    if (this.m_state === 15) {
      cppExecutePlantFoodCloneSpawn(this, b, p.profile || null, rawProps);
      cppTransitionCeleryState(this, 4, b);
    }

    if (this.m_state === 13) {
      if (p._celeryState === "lowering") {
        p.hiding = Boolean(p._celeryInitialPlantDuck);
        p._celeryAttacking = false;
        p._celeryPhaseElapsed = (p._celeryPhaseElapsed || 0) + stepDt;
        if (p._celeryPhaseElapsed >= 32.0 / 30.0) {
          this.syncPlantAnimRigClips("down", b);
        }
      } else {
        p._celeryState = "hidden";
        p.hiding = true;
        p._celeryAttacking = false;
        if (behindZombies.length > 0) {
          cppTransitionCeleryState(this, 14, b);
        }
      }
    } else if (this.m_state === 14) {
      p.hiding = true;
      p._celeryAttacking = false;
      p._celeryPhaseElapsed = (p._celeryPhaseElapsed || 0) + stepDt;
      if (p._celeryPhaseElapsed >= 32.0 / 30.0) {
        this.syncPlantAnimRigClips("up", b);
        if (behindZombies.length > 0) {
          cppTransitionCeleryState(this, 10, b);
        } else {
          this.m_lastAttack = curTime;
        }
      }
    } else if (this.m_state === 4) {
      p.hiding = false;
      p._celeryState = "active";
      p._celeryAttacking = false;
      if (behindZombies.length > 0) {
        cppTransitionCeleryState(this, 10, b);
      } else if (this.m_lastAttack !== CELERY_FLT_MAX && curTime >= this.m_lastAttack + retractDelay) {
        p._celeryInitialPlantDuck = false;
        cppTransitionCeleryState(this, 13, b);
      }
    } else if (this.m_state === 10 || this.m_state === 11) {
      p.hiding = false;
      p._celeryState = "active";
      p._celeryAttacking = true;
      const prevPhaseEl = Number(p._celeryPhaseElapsed || 0);
      const nextPhaseEl = prevPhaseEl + stepDt;
      p._celeryPhaseElapsed = nextPhaseEl;

      if (this.m_state === 10 && nextPhaseEl >= 8.0 / 30.0) {
        this.syncPlantAnimRigClips("attack", b);
      } else if (this.m_state === 11) {
        const loopEl = (p._celeryLoopElapsed || 0) + stepDt;
        const loopFrame = Math.floor((loopEl % (21.0 / 30.0)) * 30.0);
        if (loopFrame !== p._celeryLastEvtFrame && loopFrame >= 1 && (loopFrame - 1) % 3 === 0) {
          p._celeryLastEvtFrame = loopFrame;
          this.onPlantAnimEvent(b, "use_special", rawProps);
        }
        if (loopEl >= 21.0 / 30.0) {
          p._celeryLoopElapsed = loopEl % (21.0 / 30.0);
          p._celeryLastEvtFrame = -1;
          this.syncPlantAnimRigClips("attack_loop", b);
        } else {
          p._celeryLoopElapsed = loopEl;
        }
      }

      const act0 = (p.actions && p.actions[0]) || {};
      const hitInterval = Math.max(0.05, Number(act0.CooldownTimeMin ?? act0.CooldownTimeMax ?? p.fireInterval ?? 0.25));
      if (this.m_lastAttack === CELERY_FLT_MAX) {
        this.m_lastAttack = curTime;
      }
      if (this.m_lastAttack + hitInterval <= curTime + 1e-6) {
        const dmg = Number(p.dmg ?? act0.Damage ?? 30);
        if (behindZombies.length > 0 && typeof b._damageZombie === "function") {
          for (let i = 0; i < behindZombies.length; i++) {
            const tz = behindZombies[i];
            if (tz && tz.hp > 0) {
              b._damageZombie(tz, dmg, true, [], false, { damageFlags: ["bypass_shield"] });
            }
          }
        }
        this.m_lastAttack += hitInterval;
        if (this.m_lastAttack + hitInterval <= curTime) {
          this.m_lastAttack = curTime;
        }
      }

      const liveBehind = cppFindBehindTargets(b, p);
      if (liveBehind.length === 0) {
        this.m_lastAttack = curTime;
        cppTransitionCeleryState(this, 12, b);
      }
    } else if (this.m_state === 12) {
      p.hiding = false;
      p._celeryState = "active";
      p._celeryAttacking = false;
      p._celeryAttackEndRem = Math.max(0, Number(p._celeryAttackEndRem || 0) - stepDt);
      if (p._celeryAttackEndRem <= 0) {
        this.syncPlantAnimRigClips("attack_end", b);
      }
    }

    p.heightCategory = this.getFrameworkHeight(b);
    return true;
  }

  // PlantCeleryStalker::vfunc_40 @ 0xe34998
  isInstantOrSingleUsePlant(board = null) {
    // 0xe34998..0xe34a80: calls sub_9bb9a8 (0x9bb9a8) to check if at least one valid grid cell can accept a duplicate Celery Stalker
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 1;
    const validCells = cppCollectValidCeleryCells(b, p);
    return validCells.length > 0 ? 1 : 0;
  }

  // PlantCeleryStalker::vfunc_41 @ 0xe34a80
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xe34a80..0xe34ab4: heals m_plant to full HP via sub_1274648 (0x1274648), sets m_plant->m_state (+0x9c) = 15,
    // and delegates to PlantFramework::activatePlantFood (0x7c8834: plantfood_on -> plantfood -> plantfood_off).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p) return 0;
    p.hp = p.maxHp;
    this._lastObservedHp = p.hp;
    this.updatePlantCooldownTimer(b);
    this.m_state = 15;
    this.m_submerged = false;
    p.hiding = false;
    p._celeryState = "active";
    p._celeryAttacking = false;
    p._celeryAttackEndRem = 0;
    p._celeryPfSpawnedThisActivation = true;

    const pam = (b && typeof b._getPam === "function") ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const onDur = (rigApi && pam && pam.clips && pam.clips.plantfood_on && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_on", 14.0 / 30.0)
      : (14.0 / 30.0);
    const midDur = (rigApi && pam && pam.clips && pam.clips.plantfood && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 7.0 / 30.0)
      : (7.0 / 30.0);
    const offDur = (rigApi && pam && pam.clips && pam.clips.plantfood_off && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_off", 16.0 / 30.0)
      : (16.0 / 30.0);
    p._threePhasePfSeq = { onDur, offDur };
    p.pfTimer = onDur + 2.0 * midDur + offDur;
    p.pfElapsed = 0;

    return {
      onDur,
      totalDur: p.pfTimer,
      spawnFn: () => {
        if (b && Array.isArray(b.plants) && b.plants.includes(p)) {
          cppExecutePlantFoodCloneSpawn(this, b, prof, tierProps);
          this.m_state = 4;
        }
      },
    };
  }

  // PlantCeleryStalker::vfunc_42 @ 0xe34fa4
  onPlantFoodEnded(board = null) {
    // 0xe34fa4..0xe34fd0: calls PlantFramework::onPlantFoodEnded (0x7c8cc4) and sets m_plant->m_state (+0x9c) = 4
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const curTime = Number((b && (b.time ?? b.animTime)) || 0.0);
    this.m_lastAttack = curTime;
    cppTransitionCeleryState(this, 4, b);
    if (p) {
      p._celeryPfSpawnedThisActivation = false;
    }
    return 0;
  }

  // PlantCeleryStalker::vfunc_77 @ 0xe345f0
  getWeaponSpawnOffset(damageAmount = 0, board = null) {
    // 0xe345f0..0xe34670: OnTakeDamage hook; updates 3-stage arm damage layers (0xe34890 / 0xe34780 / 0xe34670)
    // and passes incoming damage through sub_7ca164 (0x7ca164).
    const stage = cppSyncCeleryArmDamageStage(this, board);
    return {
      amount: Math.max(0, Number(damageAmount || 0)),
      armDamageStage: stage,
    };
  }

  // PlantCeleryStalker::vfunc_80 @ 0xe353ac
  getFrameworkHeight(_board = null) {
    // 0xe353ac..0xe353c4: returns height enum 0 ("ground") when hidden in state 13, else 2 ("normal")
    return this.m_state === 13 ? "ground" : "normal";
  }

  // PlantCeleryStalker::vfunc_86 @ 0xe353a4
  onPlantAnimEvent(_board = null, _eventName = "", _pProps = null) {
    // 0xe353a4..0xe353ac: returns 0 (attack damage ticks on CooldownTimeMin inside 0xe32dac rather than PopAnim frame commands)
    return 0;
  }

  // PlantCeleryStalker::vfunc_96 @ 0xe34fd0
  syncPlantAnimRigClips(stoppedClipName = "", board = null) {
    // 0xe34fd0..0xe353a4: onAnimStoppedCallback dispatcher for "attack_loop", "attack_end", "attack", "down", and "up"
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const name = String(stoppedClipName || "").toLowerCase();
    if (name.includes("attack_loop")) {
      this.m_state = 11;
      if (p) {
        p._celeryState = "active";
        p._celeryAttacking = true;
      }
      return 11;
    }
    if (name.includes("attack_end")) {
      cppTransitionCeleryState(this, 4, b);
      return 4;
    }
    if (name.includes("attack")) {
      cppTransitionCeleryState(this, 11, b);
      return 11;
    }
    if (name.includes("down")) {
      this.m_state = 13;
      this.m_submerged = true;
      if (p) {
        p._celeryState = "hidden";
        p._celeryInitialPlantDuck = false;
        p._celeryPhaseElapsed = 0;
        p.hiding = true;
        p._ccSkipBlendOnce = true;
        p.heightCategory = this.getFrameworkHeight(b);
      }
      return 13;
    }
    if (name.includes("up")) {
      cppTransitionCeleryState(this, 4, b);
      if (p) {
        p._ccSkipBlendOnce = true;
      }
      return 4;
    }
    return this.m_state;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantCeleryStalker } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
