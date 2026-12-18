/**
 * PlantMagnetShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMagnetShroom.
 * RTTI Inheritance: PlantMagnetShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244a7e8 (122 virtual slots)
 * Bound Solstice Entities: magnetshroom
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const LAWN_ORIGIN_X_600 = 200.0;
const LAWN_ORIGIN_Y_600 = 160.0;
const CELL_W_600 = 64.0;
const CELL_H_600 = 76.0;
const GOLDEN_RATIO_CONJ = 0.618034;
const GOLDEN_RATIO_PHI = 1.618034;

// PlantMagnetShroom state constants (0xe174ec): 0=IDLE, 1=ATTRACTING, 2=DIGESTING, 3=PLANTFOOD
const MAGNET_STATE_IDLE = 0;
const MAGNET_STATE_ATTRACTING = 1;
const MAGNET_STATE_DIGESTING = 2;
const MAGNET_STATE_PLANTFOOD = 3;

const MAGNET_OP_ENTER = 1;
const MAGNET_OP_UPDATE = 2;
const MAGNET_OP_EXIT = 3;

function cppResolveMagnetProps(board, p, pProps) {
  if (pProps && typeof pProps === "object" && Object.keys(pProps).length > 0) return pProps;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  const pcat = (board && p && board.plantMap) ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const prof = (pcat && board && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1)
    : null;
  return (prof && prof.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
}

function cppGetSharedMetrics() {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  return {
    lawnX: typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0,
    lawnY: typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36,
    cellW: typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304,
    cellH: typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736,
    plantCellY: typeof shared.PLANT_CELL_Y === "number" ? shared.PLANT_CELL_Y : 0.78,
    cols: typeof shared.COLS === "number" ? shared.COLS : 9,
    rows: typeof shared.ROWS === "number" ? shared.ROWS : 5,
  };
}

function cppGetClipDur(board, p, clipName, fallbackSec) {
  const pam = (board && p && typeof board._getPam === "function") ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (pam && rig && typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

// C++ sub_e19bec @ 0xe19bec, sub_e19f3c @ 0xe19f3c, sub_e19e08 @ 0xe19e08:
// Evaluates PullableZombieTypes (["future_imp"]), PullableZombieHeadTypes (["eighties_punk"]), and metallic armor / shovel / football helmet
function cppClassifyMagnetZombieTarget(board, z, props) {
  if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return null;
  const zTypeLow = String(z.typeName || z.id || "").toLowerCase();

  const pullTypes = Array.isArray(props.PullableZombieTypes) ? props.PullableZombieTypes : ["future_imp"];
  for (let i = 0; i < pullTypes.length; i++) {
    if (String(pullTypes[i] || "").toLowerCase() === zTypeLow) {
      return "whole_zombie";
    }
  }

  const headTypes = Array.isArray(props.PullableZombieHeadTypes) ? props.PullableZombieHeadTypes : ["eighties_punk"];
  for (let i = 0; i < headTypes.length; i++) {
    if (String(headTypes[i] || "").toLowerCase() === zTypeLow) {
      return "punk_head";
    }
  }

  if (board && typeof board._isMetalArmorZombie === "function" && board._isMetalArmorZombie(z)) {
    return "metal_armor";
  }
  return null;
}

// C++ sub_e174ec & MagnetShroomSubSystem: claim target and extract pulled metallic object record
function cppExtractMagnetObject(board, p, z, kind, m) {
  const startX600 = LAWN_ORIGIN_X_600 + ((z.x - m.lawnX) / m.cellW) * CELL_W_600;
  const startY600 = LAWN_ORIGIN_Y_600 + (z.row + 0.5) * CELL_H_600;
  const item = {
    kind,
    sourceId: String(z.typeName || z.id || ""),
    x600: startX600,
    y600: startY600,
    speed: 0,
    scale: 1.0,
    arrived: false,
    destroyed: false,
  };

  if (kind === "whole_zombie") {
    // sub_e19bec @ 0xe19bec: whole pullable zombie (future_imp) is yanked off the lawn into Magnet-shroom
    if (typeof board._dropZombieLootAndScoreOnce === "function") {
      board._dropZombieLootAndScoreOnce(z);
    }
    z.hp = 0;
    const zIdx = Array.isArray(board.zombies) ? board.zombies.indexOf(z) : -1;
    if (zIdx !== -1) board.zombies.splice(zIdx, 1);
  } else if (typeof board._stripZombieMetalArmor === "function") {
    board._stripZombieMetalArmor(z, p);
  }
  return item;
}

// C++ sub_e16cc0 @ 0xe16cc0: accelerate pulled object toward Magnet_Item anchor (InitialPulledObjectSpeed=0, PulledObjectAcceleration=2700 BU/s^2)
function cppStepPulledTrajectory(obj, targetX600, targetY600, accelBu, dt) {
  if (!obj || obj.destroyed) return true;
  obj.speed = Math.max(0, Number(obj.speed || 0)) + accelBu * dt;
  const dx = targetX600 - obj.x600;
  const dy = targetY600 - obj.y600;
  const dist = Math.hypot(dx, dy);
  const step = obj.speed * dt;
  if (dist <= Math.max(12.0, step)) {
    obj.x600 = targetX600;
    obj.y600 = targetY600;
    obj.arrived = true;
    return true;
  }
  obj.x600 += (dx / dist) * step;
  obj.y600 += (dy / dist) * step;
  return false;
}

// C++ sub_e17028 @ 0xe17028: launch ThrownZombieParticle (BaseDamage=400, InitialVelocity=[650,0,0]) and play Play_Plant_DarkAges_MagnetShroom_Throw
function cppLaunchMagnetParticleProjectile(board, p, props) {
  if (!board || !p) return false;
  const m = cppGetSharedMetrics();
  const boardToPx = m.cellW / CELL_W_600;
  const cx = p.worldX ?? (m.lawnX + (p.col + 0.5) * m.cellW);
  const cy = m.lawnY + (p.row + m.plantCellY) * m.cellH - 36.0;
  const rtid = String(props.PlantFoodProjectileType || "RTID(ThrownZombieParticle@ProjectileTypes)");
  const alias = typeof board._h2_parseRtidAlias === "function"
    ? board._h2_parseRtidAlias(rtid)
    : "ThrownZombieParticle";
  const projSpec = (alias && typeof board._h2_buildProjectileSpec === "function")
    ? board._h2_buildProjectileSpec(alias)
    : null;
  const speedBu = Number((projSpec && projSpec.speed) || 650.0);
  const dmgVal = Number((projSpec && projSpec.baseDamage > 0) ? projSpec.baseDamage : 400.0);
  if (typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
    const pr = board._makeProjectileFromPlant(p, cx + 22.0, cy - 8.0, p.row, speedBu * boardToPx, 0, 1.0, projSpec);
    pr.dmg = dmgVal;
    board.projectiles.push(pr);
  }
  if (typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_DarkAges_MagnetShroom_Throw", p.col);
  }
  return true;
}

// C++ helper: check plant active flag bit 0 (0 = incapacitated by frost stage 3 / stun, 1 = active)
function cppComputeMagnetActiveMask(board, p) {
  if (!p || p.hp <= 0) return 0;
  if ((p.frostStage || 0) >= 3) return 0;
  if (board && typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) return 0;
  return 1;
}

export class PlantMagnetShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244a7e8",
    virtualSlotCount: 122,
    rttiChain: ["PlantMagnetShroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["magnetshroom"],
    referencedClipsAndEvents: ["throw_object","plantfood_on","plantfood_collection","plantfood","onAnimStoppedCallback","MagnetShroomSubSystem","Play_Plant_DarkAges_MagnetShroom_Attract","Play_Plant_DarkAges_MagnetShroom_Throw"],
  });

  constructor(plantEntity, className = "PlantMagnetShroom") {
    super(plantEntity, className);
    this.m_state = MAGNET_STATE_IDLE;
    this.m_pollTimer = 0;
    this.m_digestElapsed = 0;
    this.m_pfDoneFlag = 0;
    this.m_pfSubPhase = "";
    this.m_pfSubElapsed = 0;
    this.m_pfCollectRem = 0;
    this.m_pfThrowFiredInCycle = false;
    this.m_activePulledObj = null;
    this.m_pfPulledQueue = [];
    this.m_prevActiveMask = 1;
    this.m_lastBoardRef = null;
  }

  // PlantMagnetShroom::vfunc_7 @ 0xe16648
  initPlantFramework(board, _prof, tierProps) {
    this.m_lastBoardRef = board || null;
    this.m_state = MAGNET_STATE_IDLE;
    this.m_pollTimer = 0;
    this.m_digestElapsed = 0;
    this.m_pfDoneFlag = 0;
    this.m_pfSubPhase = "";
    this.m_pfSubElapsed = 0;
    this.m_pfCollectRem = 0;
    this.m_pfThrowFiredInCycle = false;
    this.m_activePulledObj = null;
    this.m_pfPulledQueue = [];
    this.m_prevActiveMask = 1;

    const p = this.m_plant || this.plant;
    if (p && !p._magnetHpHooked) {
      p._magnetHpHooked = true;
      const fwSelf = this;
      let hpVal = Number(p.hp ?? 300);
      Object.defineProperty(p, "hp", {
        configurable: true,
        enumerable: true,
        get() {
          return hpVal;
        },
        set(nextV) {
          const prev = hpVal;
          hpVal = Number(nextV);
          if (prev > 0 && hpVal <= 0) {
            fwSelf.stopPlantLoopingAudio(fwSelf.m_lastBoardRef);
          }
        },
      });
    }
    this.canAttractMagnetTarget(MAGNET_STATE_IDLE, MAGNET_OP_ENTER, board, tierProps, 0);
  }

  // PlantMagnetShroom::vfunc_28 @ 0xe1682c
  getMaxPlantHealth() {
    return Array.isArray(this.m_pfPulledQueue) ? this.m_pfPulledQueue.length : 0;
  }

  // PlantMagnetShroom::vfunc_31 @ 0xe1749c
  stopPlantLoopingAudio(_board = null) {
    // sub_e168ac @ 0xe168ac: release active digesting object and any queued Plant Food metallic particles
    const p = this.m_plant || this.plant;
    this.m_activePulledObj = null;
    if (Array.isArray(this.m_pfPulledQueue)) {
      this.m_pfPulledQueue.length = 0;
    }
    this.m_digestElapsed = 0;
    if (p) {
      p.chewing = false;
      p.chewTimer = 0;
      p.reloadTimer = 0;
      p._spawnCustomClip = null;
      p._magnetHeldItemScale = 0;
    }
    return 0;
  }

  // PlantMagnetShroom::vfunc_36 @ 0xe16848
  updatePlantAbility(board, dt, pProps, chillRate = 1.0) {
    const p = this.m_plant || this.plant;
    if (!p || !board) return false;
    this.m_lastBoardRef = board;
    const props = cppResolveMagnetProps(board, p, pProps);
    const effDt = Math.max(0, Number(dt || 0)) * (this.m_state === MAGNET_STATE_PLANTFOOD ? 1.0 : Math.max(0, Number(chillRate ?? 1.0)));

    const curMask = cppComputeMagnetActiveMask(board, p);
    this.updateTemporaryPlantLifespan(this.m_prevActiveMask, curMask, board);
    this.m_prevActiveMask = curMask;
    if (curMask === 0 && this.m_state !== MAGNET_STATE_PLANTFOOD) {
      return true;
    }

    if (p._spawnCustomClip && (p._spawnCustomClip.timer || 0) > 0) {
      p._spawnCustomClip.elapsed = (p._spawnCustomClip.elapsed || 0) + effDt;
      p._spawnCustomClip.timer = Math.max(0, p._spawnCustomClip.timer - effDt);
      if (p._spawnCustomClip.timer <= 0) {
        const doneClip = p._spawnCustomClip.clip;
        p._spawnCustomClip = null;
        this.syncPlantAnimRigClips(board, doneClip, props);
      }
    }

    this.canAttractMagnetTarget(this.m_state, MAGNET_OP_UPDATE, board, props, effDt);
    return true;
  }

  // PlantMagnetShroom::vfunc_37 @ 0xe19878
  isAttackCooldownReady() {
    return this.m_pfDoneFlag ? 1 : 0;
  }

  // PlantMagnetShroom::vfunc_40 @ 0xe19814
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantMagnetShroom::vfunc_41 @ 0xe1981c
  activatePlantFood(board, _prof, tierProps) {
    const p = this.m_plant || this.plant;
    if (!p || !board || !this.isInstantOrSingleUsePlant()) return;
    this.m_lastBoardRef = board;
    const props = cppResolveMagnetProps(board, p, tierProps);
    this.canAttractMagnetTarget(this.m_state, MAGNET_OP_EXIT, board, props, 0);
    this.m_state = MAGNET_STATE_PLANTFOOD;
    this.canAttractMagnetTarget(MAGNET_STATE_PLANTFOOD, MAGNET_OP_ENTER, board, props, 0);
  }

  // PlantMagnetShroom::vfunc_42 @ 0xe19880
  onPlantFoodEnded(board = null, pProps = null) {
    const useBoard = board || this.m_lastBoardRef;
    const p = this.m_plant || this.plant;
    const props = cppResolveMagnetProps(useBoard, p, pProps);
    if (this.m_state === MAGNET_STATE_PLANTFOOD) {
      this.canAttractMagnetTarget(MAGNET_STATE_PLANTFOOD, MAGNET_OP_EXIT, useBoard, props, 0);
    }
    this.m_state = MAGNET_STATE_IDLE;
    this.m_pfSubPhase = "";
    this.m_pfSubElapsed = 0;
    if (p) {
      p.pfTimer = 0;
      p.pfAnimClip = null;
      p.pfAnimTime = undefined;
    }
    this.canAttractMagnetTarget(MAGNET_STATE_IDLE, MAGNET_OP_ENTER, useBoard, props, 0);
  }

  // PlantMagnetShroom::vfunc_71 @ 0xe16bc0
  updateTemporaryPlantLifespan(prevFlags, curFlags, board = null) {
    // Drop pulled items if active bit 0 transitions from 1 -> 0 (plant stunned / frozen solid)
    if (((Number(prevFlags) & 1) !== 0) && ((Number(curFlags) & 1) === 0)) {
      this.stopPlantLoopingAudio(board || this.m_lastBoardRef);
      if (this.m_state !== MAGNET_STATE_IDLE && this.m_state !== MAGNET_STATE_PLANTFOOD) {
        this.m_state = MAGNET_STATE_IDLE;
      }
    }
    return 0;
  }

  // PlantMagnetShroom::vfunc_75 @ 0xe1666c
  getWeaponActionTriggerRect(board = null, pProps = null) {
    const p = this.m_plant || this.plant;
    const props = cppResolveMagnetProps(board || this.m_lastBoardRef, p, pProps);
    const gridW = Math.max(1, Math.floor(Number(props.GridSquareRangeWidth ?? 7)));
    const gridH = Math.max(1, Math.floor(Number(props.GridSquareRangeHeight ?? 5)));
    const col = p ? p.col : 0;
    const row = p ? p.row : 0;
    const startCol = col - (gridW >> 1);
    const startRow = row - (gridH >> 1);
    return {
      mX: LAWN_ORIGIN_X_600 + startCol * CELL_W_600,
      mY: LAWN_ORIGIN_Y_600 + startRow * CELL_H_600,
      mWidth: gridW * CELL_W_600,
      mHeight: gridH * CELL_H_600,
      minCol: startCol,
      maxCol: startCol + gridW - 1,
      minRow: startRow,
      maxRow: startRow + gridH - 1,
    };
  }

  // PlantMagnetShroom::vfunc_86 @ 0xe198dc
  onPlantAnimEvent(board, eventName, pProps = null) {
    if (String(eventName || "") !== "throw_object") return false;
    const useBoard = board || this.m_lastBoardRef;
    const p = this.m_plant || this.plant;
    if (!useBoard || !p) return false;
    if (this.getMaxPlantHealth() <= 0) return false;
    const props = cppResolveMagnetProps(useBoard, p, pProps);
    this.m_pfPulledQueue.shift();
    return cppLaunchMagnetParticleProjectile(useBoard, p, props);
  }

  // PlantMagnetShroom::vfunc_96 @ 0xe1a1a4
  syncPlantAnimRigClips(board, finishedClip, pProps = null) {
    const useBoard = board || this.m_lastBoardRef;
    const p = this.m_plant || this.plant;
    if (!p) return;
    const props = cppResolveMagnetProps(useBoard, p, pProps);
    const clipLow = String(finishedClip || "").toLowerCase();

    if (this.m_state === MAGNET_STATE_DIGESTING && clipLow === "catch") {
      // onAnimStoppedCallback @ 0xe1a1a4: catch (39f) -> loop "busy" for remaining DestroyPulledObjectsTime
      p.chewing = true;
      return;
    }

    if (this.m_state === MAGNET_STATE_PLANTFOOD) {
      if (clipLow === "plantfood_on") {
        // 0xe1a1a4: plantfood_on (12f) -> loop plantfood_collection for PlantFoodCollectTime (2.0s)
        const collectDur = Math.max(0.2, Number(props.PlantFoodCollectTime ?? 2.0));
        this.m_pfSubPhase = "plantfood_collection";
        this.m_pfSubElapsed = 0;
        this.m_pfCollectRem = collectDur;
        p.pfAnimClip = "plantfood_collection";
        p.pfAnimTime = 0;
      } else if (clipLow === "plantfood") {
        // 0xe1a1a4: if more pulled metallic items remain in queue, replay plantfood; else set u8_18 = 1 -> plantfood_off
        if (this.getMaxPlantHealth() > 0) {
          this.m_pfSubPhase = "plantfood";
          this.m_pfSubElapsed = 0;
          this.m_pfThrowFiredInCycle = false;
          p.pfAnimClip = "plantfood";
          p.pfAnimTime = 0;
        } else {
          this.m_pfDoneFlag = 1;
          this.m_pfSubPhase = "plantfood_off";
          this.m_pfSubElapsed = 0;
          p.pfAnimClip = "plantfood_off";
          p.pfAnimTime = 0;
        }
      } else if (clipLow === "plantfood_off") {
        this.onPlantFoodEnded(useBoard, props);
      }
    }
  }

  // PlantMagnetShroom::vfunc_121 @ 0xe174ec
  canAttractMagnetTarget(stateOrBoard, opOrZ, boardArg = null, pProps = null, dt = 0) {
    // Support external predicate query (board, zombie) as well as C++ 4-state x 3-op machine (state, op, board, props, dt)
    if (stateOrBoard && typeof stateOrBoard === "object") {
      const p = this.m_plant || this.plant;
      const props = cppResolveMagnetProps(stateOrBoard, p, pProps);
      return cppClassifyMagnetZombieTarget(stateOrBoard, opOrZ, props) !== null;
    }

    const state = Number(stateOrBoard);
    const op = Number(opOrZ);
    const board = boardArg || this.m_lastBoardRef;
    const p = this.m_plant || this.plant;
    if (!p || !board) return false;
    const props = cppResolveMagnetProps(board, p, pProps);
    const m = cppGetSharedMetrics();
    const plantX600 = LAWN_ORIGIN_X_600 + (p.col + 0.5) * CELL_W_600;
    const plantY600 = LAWN_ORIGIN_Y_600 + (p.row + 0.5) * CELL_H_600;
    const accelBu = Math.max(200.0, Number(props.PulledObjectAcceleration ?? 2700.0));
    const initSpdBu = Math.max(0.0, Number(props.InitialPulledObjectSpeed ?? 0.0));

    if (state === MAGNET_STATE_IDLE) {
      if (op === MAGNET_OP_ENTER) {
        this.m_pollTimer = 0;
        p.chewing = false;
        p.chewTimer = 0;
        p.reloadTimer = 0;
        return true;
      }
      if (op === MAGNET_OP_UPDATE) {
        this.m_pollTimer -= dt;
        if (this.m_pollTimer > 0) return false;
        const rect = this.getWeaponActionTriggerRect(board, props);
        const candidates = [];
        for (let i = 0; i < board.zombies.length; i++) {
          const z = board.zombies[i];
          const kind = cppClassifyMagnetZombieTarget(board, z, props);
          if (!kind) continue;
          const zx600 = LAWN_ORIGIN_X_600 + ((z.x - m.lawnX) / m.cellW) * CELL_W_600;
          const zy600 = LAWN_ORIGIN_Y_600 + (z.row + 0.5) * CELL_H_600;
          if (z.row < rect.minRow || z.row > rect.maxRow) continue;
          if (zx600 < rect.mX || zx600 > rect.mX + rect.mWidth) continue;
          const d2 = (zx600 - plantX600) * (zx600 - plantX600) + (zy600 - plantY600) * (zy600 - plantY600);
          candidates.push({ z, kind, d2 });
        }
        if (!candidates.length) {
          // 0xe174ec: idle polling interval = 1.0f second when no metallic target is within trigger rect
          this.m_pollTimer = 1.0;
          return false;
        }
        candidates.sort((a, b) => a.d2 - b.d2);
        const pick = candidates[0];
        const pulledObj = cppExtractMagnetObject(board, p, pick.z, pick.kind, m);
        pulledObj.speed = initSpdBu;
        this.m_activePulledObj = pulledObj;
        if (typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_DarkAges_MagnetShroom_Attract", p.col);
        }
        this.m_state = MAGNET_STATE_ATTRACTING;
        this.canAttractMagnetTarget(MAGNET_STATE_ATTRACTING, MAGNET_OP_ENTER, board, props, 0);
        return true;
      }
      return false;
    }

    if (state === MAGNET_STATE_ATTRACTING) {
      if (op === MAGNET_OP_ENTER) {
        const specDur = cppGetClipDur(board, p, "special", 20.0 / 30.0);
        p.chewing = false;
        p._spawnCustomClip = { clip: "special", timer: specDur, dur: specDur, elapsed: 0 };
        return true;
      }
      if (op === MAGNET_OP_UPDATE) {
        const arrived = cppStepPulledTrajectory(this.m_activePulledObj, plantX600, plantY600 - 20.0, accelBu, dt);
        const animFinished = !p._spawnCustomClip || p._spawnCustomClip.timer <= 0;
        if (arrived && animFinished) {
          this.canAttractMagnetTarget(MAGNET_STATE_ATTRACTING, MAGNET_OP_EXIT, board, props, 0);
          this.m_state = MAGNET_STATE_DIGESTING;
          this.canAttractMagnetTarget(MAGNET_STATE_DIGESTING, MAGNET_OP_ENTER, board, props, 0);
        }
        return true;
      }
      return false;
    }

    if (state === MAGNET_STATE_DIGESTING) {
      const digestTotal = Math.max(0.5, Number(props.DestroyPulledObjectsTime ?? 10.0));
      if (op === MAGNET_OP_ENTER) {
        this.m_digestElapsed = 0;
        const catchDur = cppGetClipDur(board, p, "catch", 39.0 / 30.0);
        p.chewing = false;
        p._spawnCustomClip = { clip: "catch", timer: catchDur, dur: catchDur, elapsed: 0 };
        p._magnetHeldItemScale = 1.0;
        return true;
      }
      if (op === MAGNET_OP_UPDATE) {
        this.m_digestElapsed += dt;
        // 0xe174ec -> sub_89986c: held item shrinks linearly (1 - elapsed / DestroyPulledObjectsTime) over 10.0s
        const ratio = Math.max(0, 1.0 - this.m_digestElapsed / digestTotal);
        p._magnetHeldItemScale = ratio;
        if (this.m_activePulledObj) {
          this.m_activePulledObj.scale = ratio;
        }
        if (this.m_digestElapsed >= digestTotal) {
          this.canAttractMagnetTarget(MAGNET_STATE_DIGESTING, MAGNET_OP_EXIT, board, props, 0);
          this.m_state = MAGNET_STATE_IDLE;
          this.canAttractMagnetTarget(MAGNET_STATE_IDLE, MAGNET_OP_ENTER, board, props, 0);
        }
        return true;
      }
      if (op === MAGNET_OP_EXIT) {
        this.m_activePulledObj = null;
        this.m_digestElapsed = 0;
        p.chewing = false;
        p._spawnCustomClip = null;
        p._magnetHeldItemScale = 0;
        return true;
      }
      return false;
    }

    if (state === MAGNET_STATE_PLANTFOOD) {
      if (op === MAGNET_OP_ENTER) {
        // 0xe174ec state 3 enter: drop active object, pull up to MaxPlantFoodObjects (50) across full lawn (0, 0, cols*64, rows*76)
        this.stopPlantLoopingAudio(board);
        this.m_pfDoneFlag = 0;
        this.m_pfPulledQueue = [];
        const maxPfObjs = Math.max(1, Math.floor(Number(props.MaxPlantFoodObjects ?? 50)));
        const lawnSnap = board.zombies.slice();
        for (let i = 0; i < lawnSnap.length && this.getMaxPlantHealth() < maxPfObjs; i++) {
          const z = lawnSnap[i];
          const kind = cppClassifyMagnetZombieTarget(board, z, props);
          if (!kind) continue;
          const item = cppExtractMagnetObject(board, p, z, kind, m);
          item.speed = initSpdBu;
          this.m_pfPulledQueue.push(item);
          if (typeof board._playSfx === "function") {
            board._playSfx("Play_Plant_DarkAges_MagnetShroom_Attract", p.col);
          }
        }

        const onDur = cppGetClipDur(board, p, "plantfood_on", 12.0 / 30.0);
        const collectDur = Math.max(0.2, Number(props.PlantFoodCollectTime ?? 2.0));
        const throwDur = cppGetClipDur(board, p, "plantfood", 11.0 / 30.0);
        const offDur = cppGetClipDur(board, p, "plantfood_off", 18.0 / 30.0);
        const throwLoops = Math.max(1, this.getMaxPlantHealth());

        this.m_pfSubPhase = "plantfood_on";
        this.m_pfSubElapsed = 0;
        this.m_pfCollectRem = collectDur;
        this.m_pfThrowFiredInCycle = false;

        p._pfClipSeq = null;
        p._threePhasePfSeq = null;
        p.pfElapsed = 0;
        p.pfTimer = onDur + collectDur + throwLoops * throwDur + offDur + 0.5;
        p.pfAnimClip = "plantfood_on";
        p.pfAnimTime = 0;
        return true;
      }

      if (op === MAGNET_OP_UPDATE) {
        // sub_e19670 @ 0xe19670: golden-angle spiral collection orbit around Magnet-shroom (0.618034 * 2pi, radius 22 * 1.618034)
        for (let idx = 0; idx < this.m_pfPulledQueue.length; idx++) {
          const item = this.m_pfPulledQueue[idx];
          const ang = idx * GOLDEN_RATIO_CONJ * Math.PI * 2.0;
          const rad = 22.0 * GOLDEN_RATIO_PHI * Math.sqrt(idx + 1) * 0.35;
          cppStepPulledTrajectory(item, plantX600 + Math.cos(ang) * rad, plantY600 - 28.0 + Math.sin(ang) * rad, accelBu, dt);
        }

        this.m_pfSubElapsed += dt;
        p.pfAnimTime = this.m_pfSubElapsed;

        if (this.m_pfSubPhase === "plantfood_on") {
          const onDur = cppGetClipDur(board, p, "plantfood_on", 12.0 / 30.0);
          if (this.m_pfSubElapsed >= onDur) {
            this.syncPlantAnimRigClips(board, "plantfood_on", props);
          }
        } else if (this.m_pfSubPhase === "plantfood_collection") {
          this.m_pfCollectRem -= dt;
          if (this.m_pfCollectRem <= 0) {
            if (this.getMaxPlantHealth() > 0) {
              this.m_pfSubPhase = "plantfood";
              this.m_pfSubElapsed = 0;
              this.m_pfThrowFiredInCycle = false;
              p.pfAnimClip = "plantfood";
              p.pfAnimTime = 0;
            } else {
              this.m_pfDoneFlag = 1;
              this.m_pfSubPhase = "plantfood_off";
              this.m_pfSubElapsed = 0;
              p.pfAnimClip = "plantfood_off";
              p.pfAnimTime = 0;
            }
          }
        } else if (this.m_pfSubPhase === "plantfood") {
          const throwDur = cppGetClipDur(board, p, "plantfood", 11.0 / 30.0);
          const throwEventSec = 3.0 / 30.0;
          if (!this.m_pfThrowFiredInCycle && this.m_pfSubElapsed >= throwEventSec) {
            this.m_pfThrowFiredInCycle = true;
            this.onPlantAnimEvent(board, "throw_object", props);
          }
          if (this.m_pfSubElapsed >= throwDur) {
            this.syncPlantAnimRigClips(board, "plantfood", props);
          }
        } else if (this.m_pfSubPhase === "plantfood_off") {
          const offDur = cppGetClipDur(board, p, "plantfood_off", 18.0 / 30.0);
          if (this.isAttackCooldownReady() && this.m_pfSubElapsed >= offDur) {
            this.syncPlantAnimRigClips(board, "plantfood_off", props);
          }
        }
        return true;
      }

      if (op === MAGNET_OP_EXIT) {
        // 0xe174ec state 3 exit: flush any remaining pulled objects as ThrownZombieParticle projectiles (0xe17028)
        while (this.getMaxPlantHealth() > 0) {
          this.m_pfPulledQueue.shift();
          cppLaunchMagnetParticleProjectile(board, p, props);
        }
        return true;
      }
    }
    return false;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantMagnetShroom } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
