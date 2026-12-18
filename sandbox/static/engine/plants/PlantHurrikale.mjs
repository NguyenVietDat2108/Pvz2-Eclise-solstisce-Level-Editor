/**
 * PlantHurrikale.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHurrikale.
 * RTTI Inheritance: PlantHurrikale -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24650e8 (121 virtual slots)
 * Bound Solstice Entities: hurrikale
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const FLT_MAX_SENTINEL = 3.4028235e38; // 0x7f7fffff (PlantHurrikale::vfunc_7 @ 0xeea7f4, PlantHurrikale::vfunc_36 @ 0xeea9ec)

function cppResolvePlantEntity(fw) {
  return (fw && (fw.m_plant || fw.plant)) || null;
}

function cppEnsureHurrikaleSets(fw) {
  if (!fw) return;
  if (!(fw._blownGroundZombies instanceof Set)) fw._blownGroundZombies = new Set();
  if (!(fw._blownAirZombies instanceof Set)) fw._blownAirZombies = new Set();
}

function cppResolveHurrikaleState(fw, board, plant, pProps = null) {
  if (!plant) return null;
  if (plant._hurriState) return plant._hurriState;
  const pamHk = board && typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
  const rigHk = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const pcatHk = plant.plantCat || (board && board.plantMap && board.plantMap.get(String(plant.id || "").toLowerCase()));
  const profHk = (board && pcatHk && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcatHk, plant.tier || 1)
    : null;
  const sufHk = (profHk && profHk.suffixStats) || {};
  const tierPrHk = (profHk && profHk.tierProps) || pProps || {};
  const basePr = pProps || tierPrHk || {};
  if (board && typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_EFFECT");
    board._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_BACK_EFFECT");
  }
  const clipDurHk = (rigHk && pamHk && typeof rigHk.getClipDuration === "function")
    ? rigHk.getClipDuration(pamHk, "attack", 2.80)
    : 2.80;
  let blowStartSec = 13.0 / 30.0;
  if (rigHk && pamHk && typeof rigHk.getClipCommandEvents === "function") {
    const evsHk = rigHk.getClipCommandEvents(pamHk, "attack", plant) || [];
    const actEvHk = evsHk.find((e) => e && String(e.cmd || "").toLowerCase() === "use_action");
    if (actEvHk && Number(actEvHk.timeSec) >= 0) blowStartSec = Number(actEvHk.timeSec);
  }
  // sub_eeaac4 (0xeeaac4): HurrikaleProps::BlowDuration (+0x1d0), ChillDuration (+0x1d4), GroundZombieBlowingSpeed (+0x1cc), FlyingZombieBlowingSpeed (+0x1c4)
  plant._hurriState = {
    elapsed: 0,
    blowElapsed: 0,
    blowStartSec,
    clipDur: clipDurHk,
    blowDur: Math.max(0.5, Number(sufHk.BlowDuration ?? tierPrHk.BlowDuration ?? basePr.BlowDuration ?? 3.0)),
    chillDur: Math.max(1.0, Number(sufHk.ChillDuration ?? tierPrHk.ChillDuration ?? plant.chillDuration ?? basePr.ChillDuration ?? 8.0)),
    groundSpdTiles: Math.max(0.2, Number(sufHk.GroundZombieBlowingSpeed ?? basePr.GroundZombieBlowingSpeed ?? 1.5)),
    flySpdBoard: Math.max(100, Number(sufHk.FlyingZombieBlowingSpeed ?? basePr.FlyingZombieBlowingSpeed ?? 100)),
    flyUpAccel: Number(sufHk.FlyingZombieUpAccelerationFactor ?? basePr.FlyingZombieUpAccelerationFactor ?? 0.0),
    windHelpLimit: Math.max(0, Number(basePr.WindGiveHelpLimit ?? tierPrHk.WindGiveHelpLimit ?? 9)),
    waveSpawned: false,
    animStopped: false,
  };
  plant._hurriAnimT = 0;
  if (fw) {
    fw.u8_2d = 1;
  }
  return plant._hurriState;
}

function cppRemoveHurrikalePlant(board, plant) {
  // sub_1273244 (0x1273244): removes plant entity from board when both wind and attack animation have completed
  if (!board || !plant || !Array.isArray(board.plants)) return;
  const idx = board.plants.indexOf(plant);
  if (idx !== -1) {
    board.plants.splice(idx, 1);
  }
}

function cppStepHurrikaleLaneBlow(fw, board, plant, stHk, dt) {
  // sub_eeac20 (0xeeac20): chills lane zombies for ChillDuration (+0x1d4), hands off airborne zombies to
  // ZombieBlowerSubSystem (sub_1260b50 @ 0x1260b50), and pushes movable ground zombies rightward to 776.0f BU (sub_c56f40 @ 0xc56f40)
  if (!board || !plant || !stHk || !Array.isArray(board.zombies)) return;
  cppEnsureHurrikaleSets(fw);
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared && typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0;
  const cellW = shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
  const cols = shared && typeof shared.COLS === "number" ? shared.COLS : 9;
  const boardToPx = cellW / 64.0;
  const maxLawnRightX = lawnX + (cols - 0.12) * cellW;
  const flyEjectX = lawnX + (cols + 0.45) * cellW;
  const chillTokHk = typeof board._h2_condName === "function" ? (board._h2_condName(0) || "chill") : "chill";

  for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
    const z = board.zombies[zi];
    if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano || z.mowedDown || z.bleedingOut) continue;
    const zEffRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0));
    if (zEffRow !== plant.row) continue;

    // sub_eeac20 -> sub_764498 (0x764498) + Zombie::vfunc_35: apply chill condition 0 for ChillDuration (+0x1d4)
    if (!z.isGumObstacle && !z.isStatueObstacle && typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(z, chillTokHk, stHk.chillDur);
    }

    const isAirborneHk = (typeof board._isZombieAirborneForWind === "function")
      ? board._isZombieAirborneForWind(z)
      : Boolean(z.flying || z.isSpawnedFlying);

    if (isAirborneHk) {
      z.eating = false;
      if (z.swingState) {
        z.swingState = null;
        z.zHeightBoard = Math.max(24, Number(z.zHeightBoard || 40));
        z.flying = true;
      }
      if (z.parachutePhase) {
        z.parachutePhase = null;
        z._parachuteLanded = false;
        z.flying = true;
      }
      // sub_eeb7bc (0xeeb7bc): track unique blown airborne zombie (mode 1)
      if (fw && fw._blownAirZombies instanceof Set) {
        fw._blownAirZombies.add(z);
      }
      if (dt > 0) {
        z.x += Math.max(260, stHk.flySpdBoard * 3.2) * boardToPx * dt;
        if (z.x >= flyEjectX) {
          if (z.isBug) {
            z._bugKillEvaluated = true;
            z._bugOnlyKill = false;
          }
          if (typeof board._dropZombieLootAndScoreOnce === "function") {
            board._dropZombieLootAndScoreOnce(z);
          }
          board.zombies.splice(zi, 1);
        }
      }
    } else if (
      !z.isStationaryActor &&
      !z.isBoss &&
      !z.isZombossMech &&
      !z.isGeneralActor &&
      !z.isGumObstacle &&
      !z.isStatueObstacle &&
      Number(z.gumHp || 0) <= 0 &&
      !(z.isStiltwalker && !z.stiltsLost)
    ) {
      // sub_c56f40 (0xc56f40) & sub_eeb7bc (0xeeb7bc): push ground zombie rightward at GroundZombieBlowingSpeed * 64 BU/s
      z.eating = false;
      if (fw && fw._blownGroundZombies instanceof Set) {
        fw._blownGroundZombies.add(z);
      }
      if (dt > 0) {
        z._hurrikaleBlownTimer = Math.max(Number(z._hurrikaleBlownTimer || 0), dt * 1.5);
        z.x = Math.min(Math.max(z.x, maxLawnRightX), z.x + stHk.groundSpdTiles * cellW * dt);
        if (typeof board._checkZombieWaterDropDrown === "function" && board._checkZombieWaterDropDrown(z)) {
          if (typeof board._dropZombieLootAndScoreOnce === "function") {
            board._dropZombieLootAndScoreOnce(z);
          }
          board.zombies.splice(zi, 1);
        }
      }
    }
  }
}

export class PlantHurrikale extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24650e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHurrikale", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hurrikale"],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "use_action"],
  });

  constructor(plantEntity, className = "PlantHurrikale") {
    super(plantEntity, className);
    this.f32_28 = FLT_MAX_SENTINEL;
    this.u8_2c = 0;
    this.u8_2d = 0;
    this._hiddenBit4 = false;
    cppEnsureHurrikaleSets(this);
  }

  // PlantHurrikale::vfunc_7 @ 0xeea7f4
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xeea7f4: initializes f32_28 = 0x7f7fffff, u16_2c = 0; when on board (sub_127323c @ 0x127323c), binds
    // "onAnimStoppedCallback" onto PlantAnimRig_Blover::vfunc_34 (0xe48b00) and plays "Play_Plant_Hurrikale_Attack" (sub_10b0608 @ 0x10b0608)
    this.f32_28 = FLT_MAX_SENTINEL;
    this.u8_2c = 0;
    this.u8_2d = 1;
    this._hiddenBit4 = false;
    cppEnsureHurrikaleSets(this);
    this._blownGroundZombies.clear();
    this._blownAirZombies.clear();
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p && b) {
      p.isVisible = true;
      cppResolveHurrikaleState(this, b, p, tierProps);
      if (typeof b._playSfx === "function") {
        b._playSfx("Play_Plant_Hurrikale_Attack");
      }
    }
    return 1;
  }

  // PlantHurrikale::vfunc_36 @ 0xeea9ec
  updatePlantAbility(board = null, dt = 0, pProps = null, _chillRate = 1) {
    // 0xeea9ec: drives Hurrikale attack timeline, dispatches "use_action" (0xeeb228) & "onAnimStoppedCallback" (0xeeb104),
    // steps active lane wind via sub_eeac20 (0xeeac20) for BlowDuration (+0x1d0), and removes plant via sub_1273244 (0x1273244)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;
    const stHk = cppResolveHurrikaleState(this, b, p, pProps);
    if (!stHk) return false;

    this.isPlantIncapacitated();
    stHk.elapsed += dt;
    p._hurriAnimT = Math.min(stHk.clipDur, stHk.elapsed);
    p.isVisible = Boolean(this.canPlantReceiveChill());

    if (!stHk.waveSpawned && stHk.elapsed >= stHk.blowStartSec) {
      this.onPlantAnimEvent(b, "use_action", pProps);
    }

    if (Number(this.u8_2c || 0) !== 0) {
      stHk.blowElapsed += dt;
      if (stHk.blowElapsed < stHk.blowDur) {
        cppStepHurrikaleLaneBlow(this, b, p, stHk, dt);
      } else {
        this.u8_2c = 0;
        this.f32_28 = FLT_MAX_SENTINEL;
        if (Number(this.u8_2d || 0) === 0) {
          cppRemoveHurrikalePlant(b, p);
          return true;
        }
      }
    }

    if (!stHk.animStopped && stHk.elapsed >= stHk.clipDur) {
      stHk.animStopped = true;
      this.syncPlantAnimRigClips(b);
    }
    return true;
  }

  // PlantHurrikale::vfunc_60 @ 0x101c384
  canBeTargetedByZombieEat(_board = null) {
    // 0x101c384: mov w0, #0; ret
    return 0;
  }

  // PlantHurrikale::vfunc_61 @ 0x101c38c
  canBeDamagedByZombies(_board = null) {
    // 0x101c38c: mov w0, #0; ret
    return 0;
  }

  // PlantHurrikale::vfunc_81 @ 0x101c394
  isPlantIncapacitated() {
    // 0x101c394: ret (no-op)
  }

  // PlantHurrikale::vfunc_86 @ 0xeeb228
  onPlantAnimEvent(board = null, eventName = "", pProps = null) {
    // 0xeeb228: matches PopAnim event "use_action" (frame 13 = 0.4333s) and runs sub_eeb294 (0xeeb294):
    // sets u16_2c = 0x0101 (u8_2c = 1, u8_2d = 1), spawns front/back frost wind waves via sub_eeb36c (0xeeb36c),
    // records blow start time f32_28, and triggers wind help on up to WindGiveHelpLimit (+0x1d8 = 9) plants (sub_127c0a4 @ 0x127c0a4)
    if (String(eventName || "").toLowerCase() !== "use_action") return 0;
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    const stHk = cppResolveHurrikaleState(this, b, p, pProps);
    if (!stHk || stHk.waveSpawned) return 1;

    stHk.waveSpawned = true;
    stHk.blowElapsed = 0;
    this.u8_2c = 1;
    this.u8_2d = stHk.animStopped ? 0 : 1;
    this.f32_28 = Number(b.boardTime ?? b.elapsed ?? stHk.elapsed ?? 0);

    let helpRem = Math.max(0, Number(stHk.windHelpLimit ?? 9));
    if (Array.isArray(b.plants)) {
      for (const dp of b.plants) {
        if (helpRem <= 0) break;
        if (
          dp &&
          dp.row === p.row &&
          typeof b._h4_hasExact === "function" &&
          b._h4_hasExact(dp.frameworkChain || [], "PlantDandelion") &&
          typeof b._h2_triggerDandelionWindBurst === "function"
        ) {
          b._h2_triggerDandelionWindBurst(dp);
          helpRem--;
        }
      }
    }

    // Visual front/back wind wave descriptors consumed by BoardRender.mjs (sub_eeb36c @ 0xeeb36c: 39-frame one-shot waves)
    if (!Array.isArray(b.hurrikaleWaves)) b.hurrikaleWaves = [];
    b.hurrikaleWaves.push({
      row: p.row,
      col: p.col,
      elapsed: 0,
      dur: 39.0 / 30.0,
      chillDur: stHk.chillDur,
      groundSpdTiles: stHk.groundSpdTiles,
      flySpdBoard: stHk.flySpdBoard,
      _visualOnlyOwnedByCore: true,
    });

    cppStepHurrikaleLaneBlow(this, b, p, stHk, 0);
    return 1;
  }

  // PlantHurrikale::vfunc_87 @ 0x101c398
  isPlantUntargetableLow(_board = null) {
    // 0x101c398: mov w0, #1; ret
    return 1;
  }

  // PlantHurrikale::vfunc_96 @ 0xeeb104
  syncPlantAnimRigClips(board = null) {
    // 0xeeb104: onAnimStoppedCallback when "attack" (84 frames = 2.80s) finishes: clears u8_2d = 0, hides plant
    // (sets flag bit 4 on plant+0x28 via vfunc_26), stops active mint FX (sub_127c360 @ 0x127c360), and destroys plant if u8_2c == 0
    this.u8_2d = 0;
    this._hiddenBit4 = true;
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p) {
      p.isVisible = Boolean(this.canPlantReceiveChill());
      p.suppressMintAura = true;
    }
    if (Number(this.u8_2d || 0) === 0 && Number(this.u8_2c || 0) === 0) {
      cppRemoveHurrikalePlant(b, p);
    }
    return 1;
  }

  // PlantHurrikale::vfunc_115 @ 0xeeb214
  canPlantReceiveChill() {
    // 0xeeb214: returns ((m_plant->flags_0x28 & 4) == 0) ? 1 : 0 (plant visibility query)
    return this._hiddenBit4 ? 0 : 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantHurrikale } }]);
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
