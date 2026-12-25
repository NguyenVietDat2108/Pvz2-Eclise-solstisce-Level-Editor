/**
 * LevelModuleRegistry.mjs
 * Dedicated Pure ES6 LevelModule & WaveAction C++ class hierarchy for PvZ2 / ECLISE Solstice 1.0.2
 * (libPVZ2.so & libSnowie.so). Registers all level-objective, victory, mower, music, wave-action,
 * and terrain-elevation classes into RtClassRegistry and window.PvZ2Es6Classes.levelModules.
 */
import { LevelModule } from "../boardEntities/LevelModule.mjs";

export class ChallengeModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402840",
    virtualSlotCount: 24,
    rttiChain: ["ChallengeModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // ChallengeModule::vfunc_7 @ 0x628110
  initObject(board = null) {
    if (typeof super.initObject === "function") super.initObject();
    this.m_board = board || this.m_board || null;
    this.m_failed = false;
    return this;
  }
}

export class ProtectThePlantChallengeModule extends ChallengeModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24041b0",
    virtualSlotCount: 26,
    rttiChain: ["ProtectThePlantChallengeModule", "ChallengeModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // ProtectThePlantChallengeModule::vfunc_7 @ 0x630d40
  initObject(board = null, props = null) {
    super.initObject(board);
    const list = (props && Array.isArray(props.Plants))
      ? props.Plants
      : ((board && board.state && board.state.challenges && board.state.challenges.protectPlants) || []);
    this.m_protectedTiles = list.map((p) => ({
      gridX: Number(p.GridX ?? p.col ?? 0),
      gridY: Number(p.GridY ?? p.row ?? 0),
      plantType: String(p.PlantType ?? p.id ?? ""),
    }));
    this.m_tilePopAnim = "POPANIM_BACKGROUNDS_PROTECT_TILE";
    this.m_renderOrderBase = 300500;
    return this.m_protectedTiles;
  }
}

export class StarChallengeZombieDistance extends ChallengeModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2429b70",
    virtualSlotCount: 32,
    rttiChain: ["StarChallengeZombieDistance", "Challenge", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // StarChallengeZombieDistance::vfunc_7 @ 0xd2feec
  initObject(board = null, props = null) {
    super.initObject(board);
    const raw = props && typeof props === "object" ? props : {};
    this.targetDistance = Number(raw.TargetDistance);
    return this;
  }
}

export class MoldColonyChallenge extends ChallengeModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402bb8",
    virtualSlotCount: 26,
    rttiChain: ["MoldColonyChallenge", "ChallengeModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // MoldColonyChallenge::vfunc_7 @ 0x6298c0
  initObject(board = null) {
    super.initObject(board);
    const stg = String((board && board.stageId) || "").toLowerCase();
    this.m_useAltMold = /(dark|night|egypt|west|cowboy|dino)/.test(stg);
    this.m_popAnim = this.m_useAltMold
      ? "POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD_ALT"
      : "POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD";
    return this;
  }
}

export class SunBombChallengeModule extends ChallengeModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2405500",
    virtualSlotCount: 25,
    rttiChain: ["SunBombChallengeModule", "ChallengeModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // SunBombChallengeModule::vfunc_7 @ 0x638220
  initObject(board = null, props = null) {
    super.initObject(board);
    const p = props || (board && board.sunBombProps) || {};
    this.m_plantBombExplosionRadius = Number(p.PlantBombExplosionRadius ?? p.plantRadius ?? 25);
    this.m_zombieBombExplosionRadius = Number(p.ZombieBombExplosionRadius ?? p.zombieRadius ?? 80);
    this.m_plantDamage = Number(p.PlantDamage ?? p.plantDamage ?? 1000);
    this.m_zombieDamage = Number(p.ZombieDamage ?? p.zombieDamage ?? 500);
    return this;
  }
}

export class LawnMowerModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241f3f0",
    virtualSlotCount: 22,
    rttiChain: ["LawnMowerModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // LawnMowerModule::vfunc_7 @ 0xc6c180
  initObject(board = null, spec = null) {
    if (typeof super.initObject === "function") super.initObject();
    this.m_board = board || null;
    const s = spec || {};
    this.m_mowerPopAnim = String(s.MowerPopAnim || s.popAnim || (board && board.mowerPopAnim) || "POPANIM_EFFECTS_MOWER_TUTORIAL");
    this.m_idleWeights = Array.isArray(s.MowerIdleAnimWeights) ? [...s.MowerIdleAnimWeights] : [1];
    this.m_explodeAtGridX = typeof s.MowerExplodeAtGridX === "number" ? s.MowerExplodeAtGridX : -1;
    this.m_unlimitedMowers = Boolean(s.UnlimitedMowers);
    return this;
  }

  static pickWeightedIdleClip(weights, hasIdle2 = false, hasIdle3 = false) {
    if (!hasIdle2 && !hasIdle3) return "idle";
    const w0 = Math.max(1, Number((weights && weights[0]) ?? 500));
    const w1 = hasIdle2 ? Math.max(0, Number((weights && weights[1]) ?? 5)) : 0;
    const w2 = hasIdle3 ? Math.max(0, Number((weights && weights[2]) ?? 2)) : 0;
    const total = w0 + w1 + w2;
    if (total <= w0) return "idle";
    // MT19937 uniform weighted draw matching LawnMower::SelectIdleAnim
    const r = Math.random() * total;
    if (r < w0) return "idle";
    if (r < w0 + w1) return "idle2";
    return hasIdle3 ? "idle3" : "idle";
  }
}

export class MowerRemover extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241f698",
    virtualSlotCount: 18,
    rttiChain: ["MowerRemover", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // MowerRemover::vfunc_14 @ 0xc6cc40
  convertRemainingMower(board, mower) {
    if (!board || !mower || mower.used || mower.active || mower._convertedToCoin) return false;
    mower._convertedToCoin = true;
    mower.used = true;
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_UI_Game_Mower_Appear_Single");
    }
    return true;
  }
}

export class CoinShowerSequence extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f0110",
    virtualSlotCount: 18,
    rttiChain: ["CoinShowerSequence", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // CoinShowerSequence::vfunc_14 @ 0x5f552c: 1.0s rise/hover before banking arc
  static buildMowerShowerCoin(opts) {
    const {
      sx,
      sy,
      tx = 1051.5,
      ty = 32.5,
      delay = 0,
      riseH = 100,
      val = 10,
      obbScale = 0.78,
    } = opts || {};
    return {
      sx,
      sy,
      x: sx,
      y: sy,
      tx,
      ty,
      t: 0,
      delay,
      riseH,
      hoverDur: 1.0,
      flyDur: 0.48,
      val,
      obbScale,
      popAnim: "POPANIM_EFFECTS_COIN_SILVER",
      kind: "silver",
      mode: "mower_shower",
    };
  }
}

export class VictoryOutroModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241c840",
    virtualSlotCount: 24,
    rttiChain: ["VictoryOutroModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // VictoryOutroModule::vfunc_7 @ 0x5f3c10
  initObject(board = null, props = null) {
    if (typeof super.initObject === "function") super.initObject();
    this.m_board = board || null;
    const vo = props || (board && board.victoryOutroProps) || {};
    this.m_coinShowerStartTime = Number(vo.coinShowerStartTime ?? 1.0);
    this.m_coinShowerDelayBetweenMowers = Number(vo.coinShowerDelayBetweenMowers ?? 0.30);
    this.m_coinRiseHeight = Number(vo.coinRiseHeight ?? 100);
    this.m_coinsPerMower = Number(vo.coinsPerMower ?? 1);
    this.m_additionalEndingDelay = Number(vo.additionalEndingDelay ?? 2.0);
    return this;
  }
}

export class ZombossVictoryOutroModule extends VictoryOutroModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241cd08",
    virtualSlotCount: 24,
    rttiChain: ["ZombossVictoryOutroModule", "VictoryOutroModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class LevelSongOverrideModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ab6d8",
    virtualSlotCount: 19,
    rttiChain: ["LevelSongOverrideModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // LevelSongOverrideModule::vfunc_7 @ 0x8cc7bc
  initObject(board = null, props = null) {
    if (typeof super.initObject === "function") super.initObject();
    this.m_board = board || null;
    const raw = props && typeof props === "object" ? props : {};
    this.audioGroup = String(raw.AudioGroup);
    this.startEvent = String(raw.StartEvent);
    this.stopEvent = String(raw.StopEvent);
    this.musicDelayForLastStandStart = Boolean(raw.MusicDelayForLastStandStart);
    if (board) {
      board._levelSongOverride = this.audioGroup;
      board._levelSongOverrideMusicType = this.startEvent;
      board._levelSongOverrideStartEvent = this.startEvent;
      board._levelSongOverrideStopEvent = this.stopEvent;
      board._levelSongOverrideMusicDelay = this.musicDelayForLastStandStart;
    }
    return this.audioGroup;
  }
}

export class ZombossBattleModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2426e98",
    virtualSlotCount: 26,
    rttiChain: ["ZombossBattleModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // ZombossBattleModule::vfunc_7 @ 0x840a18 (sets u8_58 = 1 music lock)
  initObject(board = null, phaseCount = 3) {
    if (typeof super.initObject === "function") super.initObject();
    this.m_board = board || null;
    this.u8_58 = 1;
    this.m_phaseCount = Math.max(1, Number(phaseCount || 3));
    this.m_currentPhase = 1;
    return this;
  }
}

export class WaveAction extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240a110",
    virtualSlotCount: 20,
    rttiChain: ["WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class TideModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b9c80",
    virtualSlotCount: 24,
    rttiChain: ["TideModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class TidalChangeWaveAction extends WaveAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24ba410",
    virtualSlotCount: 20,
    rttiChain: ["TidalChangeWaveAction", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class StormZombieSpawner extends WaveAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240a9c0",
    virtualSlotCount: 20,
    rttiChain: ["StormZombieSpawner", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class RaidingPartyZombieSpawner extends WaveAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240b180",
    virtualSlotCount: 20,
    rttiChain: ["RaidingPartyZombieSpawner", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class ParachuteRainZombieSpawner extends WaveAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240b910",
    virtualSlotCount: 20,
    rttiChain: ["ParachuteRainZombieSpawner", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class SpiderRainZombieSpawner extends WaveAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240c0a8",
    virtualSlotCount: 20,
    rttiChain: ["SpiderRainZombieSpawner", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class ZombieRainSpawner extends SpiderRainZombieSpawner {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240c550",
    virtualSlotCount: 20,
    rttiChain: ["ZombieRainSpawner", "SpiderRainZombieSpawner", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class FrostWindWaveAction extends WaveAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d31f0",
    virtualSlotCount: 20,
    rttiChain: ["FrostWindWaveAction", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class SpawnModernPortalsWaveAction extends WaveAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24e1190",
    virtualSlotCount: 20,
    rttiChain: ["SpawnModernPortalsWaveAction", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class SpawnZombiesFromGroundWaveAction extends WaveAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240cf80",
    virtualSlotCount: 20,
    rttiChain: ["SpawnZombiesFromGroundWaveAction", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class DinoTimeWaveAction extends WaveAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24ee280",
    virtualSlotCount: 20,
    rttiChain: ["DinoTimeWaveAction", "WaveAction", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}

export class SpawnGravestoneZombiesOnFlagWavesModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2384c98",
    virtualSlotCount: 19,
    rttiChain: ["SpawnGravestoneZombiesOnFlagWavesModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // SpawnGravestoneZombiesOnFlagWavesModule::vfunc_7 @ 0x6809c8 -> callback @ 0x680a64
  static triggerOnFlagWave(board) {
    if (!board || !Array.isArray(board.gridItems)) return 0;
    const st = board.state || {};
    const cfg = st.flagWaveGravestoneSpawns || (st.challenges && st.challenges.flagWaveGravestoneSpawns) || null;
    if (!cfg || (cfg.enabled === false && !Array.isArray(cfg.zombiePool))) return 0;
    const pool = Array.isArray(cfg.zombiePool) && cfg.zombiePool.length
      ? cfg.zombiePool
      : [(board.stageInfo && board.stageInfo.basicZombieTypeName) || "tutorial"];
    const graves = board.gridItems.filter((g) => {
      if (!g || g.hp <= 0) return false;
      const idLow = String(g.id || "").toLowerCase();
      return idLow.includes("gravestone") || g.gridClass === "GridItemGravestone";
    });
    if (!graves.length) return 0;
    let spawned = 0;
    const maxCount = Math.min(graves.length, Math.max(1, Number(cfg.maxSpawns || graves.length)));
    for (let i = 0; i < maxCount; i++) {
      const gv = graves[i];
      const zid = pool[i % pool.length];
      if (typeof board._spawnRisingZombie === "function") {
        board._spawnRisingZombie(zid, gv.col, gv.row, i * 0.14);
        spawned++;
      }
    }
    return spawned;
  }
}

export class ElevationModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0ce8b0",
    virtualSlotCount: 20,
    rttiChain: ["ElevationModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  static computeTileElevationBu(board, col, row) {
    if (!board) return 0;
    const st = board.state || {};
    const cfg = st.elevationConfig || board.elevationConfig || null;
    let elevBu = 0;
    if (cfg && Array.isArray(cfg.elevatedRects)) {
      for (let i = 0; i < cfg.elevatedRects.length; i++) {
        const r = cfg.elevatedRects[i];
        if (!r) continue;
        const c0 = Number(r.minCol ?? r.col ?? 0);
        const c1 = Number(r.maxCol ?? r.col ?? c0);
        const r0 = Number(r.minRow ?? r.row ?? 0);
        const r1 = Number(r.maxRow ?? r.row ?? r0);
        if (col >= c0 && col <= c1 && row >= r0 && row <= r1) {
          elevBu = Math.max(elevBu, Number(r.heightBu ?? r.height ?? 36.0));
        }
      }
    }
    const slopeBu = SlopeModule.computeSlopeElevationBu(board, col, row, cfg);
    return elevBu + slopeBu;
  }
}

export class SlopeModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0ced40",
    virtualSlotCount: 20,
    rttiChain: ["SlopeModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  static computeSlopeElevationBu(board, col, _row, cfgArg = null) {
    const st = (board && board.state) || {};
    const cfg = cfgArg || st.elevationConfig || (board && board.elevationConfig) || null;
    const stageLow = String((board && board.stageId) || (st.meta && st.meta.stage) || "").toLowerCase();
    const slopeCfg = (cfg && cfg.slope) || null;
    const enabled = slopeCfg
      ? Boolean(slopeCfg.enabled)
      : (stageLow.includes("roof") || stageLow.includes("slope"));
    if (!enabled) return 0;
    const apexCol = Number((slopeCfg && slopeCfg.apexCol) ?? 4);
    const stepBu = Number((slopeCfg && slopeCfg.slopePerColBu) ?? 14.0);
    if (col >= apexCol) return 0;
    return (apexCol - col) * stepBu;
  }
}

export class JamZombiesModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0cf880",
    virtualSlotCount: 20,
    rttiChain: ["JamZombiesModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // LEVELMODULES.json "MusicalJams" JamsToZombieConditionApplied; multipliers from PROPERTYSHEETS.json
  // ZombieSpeedConditionsMapDefault. The condition goes on every zombie on the lawn (libPVZ2 0x13c21b4).
  static JAM_CONDITION_MAP = Object.freeze({
    jam_punk: { sfx: "Play_Eighties_Genre_Transition_Punk", speedCondition: "speedup2", mult: 1.50 },
    jam_pop: { sfx: "Play_Eighties_Genre_Transition_SynthPop", speedCondition: "speeddown1", mult: 0.80 },
    jam_rap: { sfx: "Play_Eighties_Genre_Transition_Rap", speedCondition: "none", mult: 1.00 },
    jam_metal: { sfx: "Play_Eighties_Genre_Transition_HairMetal", speedCondition: "speedup1", mult: 1.25 },
    jam_8bit: { sfx: "Play_Eighties_Genre_Transition_8bit", speedCondition: "none", mult: 1.00 },
    jam_ballad: { sfx: "Play_Eighties_Genre_Transition_PowerBallad", speedCondition: "none", mult: 1.00 },
  });
}

// PlantCooldownModifierProperties (LEVELMODULES.json and ~60 levels: Egypt 15-30, Lost City 21-29, minigames...):
// HomeworldToExcludeFromOverride (+0x80, "" or e.g. "dark") and CooldownMultiplier (+0x98, default 1.0)
export class PlantCooldownModifierProperties {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["PlantCooldownModifierProperties", "LevelModuleProperties", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
  });

  constructor(objdata = null) {
    const od = objdata && typeof objdata === "object" ? objdata : {};
    this.HomeworldToExcludeFromOverride = String(od.HomeworldToExcludeFromOverride ?? "");
    const m = Number(od.CooldownMultiplier ?? 1.0);
    this.CooldownMultiplier = Number.isFinite(m) ? m : 1.0;
  }
}

export class PlantCooldownModifierModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["PlantCooldownModifierModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  constructor(props = null) {
    super();
    this.m_props = props instanceof PlantCooldownModifierProperties ? props : new PlantCooldownModifierProperties(props);
  }

  // SeedPacket sub_75bf3c (0x75bf3c): a plant whose PlantType HomeWorld equals HomeworldToExcludeFromOverride keeps its
  // own cooldown (multiplier 1.0); every other plant has its cooldown multiplied by CooldownMultiplier.
  getCooldownMultiplierFor(plantType = null) {
    const ex = String(this.m_props.HomeworldToExcludeFromOverride || "");
    const hw = String((plantType && (plantType.homeWorld ?? plantType.HomeWorld)) || "");
    if (ex && hw && ex.toLowerCase() === hw.toLowerCase()) return 1.0;
    return this.m_props.CooldownMultiplier;
  }

  // The level's PlantCooldownModifierProperties module (last one wins), or null
  static fromBoard(board) {
    const mods = board && board.state && Array.isArray(board.state.runtimeModules) ? board.state.runtimeModules : [];
    let found = null;
    for (const rm of mods) {
      if (rm && rm.objclass === "PlantCooldownModifierProperties" && rm.objdata) found = rm.objdata;
    }
    return found ? new PlantCooldownModifierModule(found) : null;
  }

  static multiplierFor(board, plantType, fallback = 1.0) {
    const mod = PlantCooldownModifierModule.fromBoard(board);
    return mod ? mod.getCooldownMultiplierFor(plantType) : fallback;
  }
}

// PlantFullRowChallenge (Challenge) with PlantFullRowChallengeProps.NumPlantsInRowNeeded: the star challenge is met once
// one lane holds that many plants. It listens for plants being planted and removed (staticSlot 107 / 80 / 86) and keeps
// m_currentPlantsOnBoard and m_highestNumberOfPlantsInAnyRow up to date for its counter widget.
export class PlantFullRowChallenge extends ChallengeModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["PlantFullRowChallenge", "Challenge", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  initObject(board = null, props = null) {
    super.initObject(board);
    const p = props && typeof props === "object" ? props : {};
    this.m_numPlantsInRowNeeded = Math.max(0, Math.round(Number(p.NumPlantsInRowNeeded ?? 0) || 0));
    this.m_currentPlantsOnBoard = [];
    this.m_highestNumberOfPlantsInAnyRow = 0;
    this.m_plantCounterWidget = null;
    return this;
  }

  // Pads under a plant and mints do not count as a plant of their own in the lane
  static _countsAsRowPlant(p) {
    return Boolean(p && p.hp > 0 && !p.removed && !p.isMint && !p.isPad && !p.isVine);
  }

  updateObject(board = null) {
    const b = board || this.m_board;
    const plants = b && Array.isArray(b.plants) ? b.plants : [];
    this.m_currentPlantsOnBoard = plants.filter((p) => PlantFullRowChallenge._countsAsRowPlant(p));
    const perRow = new Map();
    for (const p of this.m_currentPlantsOnBoard) {
      const cols = perRow.get(p.row) || new Set();
      cols.add(p.col);
      perRow.set(p.row, cols);
    }
    let best = 0;
    for (const cols of perRow.values()) best = Math.max(best, cols.size);
    this.m_highestNumberOfPlantsInAnyRow = best;
    return best;
  }

  isComplete() {
    return this.m_numPlantsInRowNeeded > 0 && this.m_highestNumberOfPlantsInAnyRow >= this.m_numPlantsInRowNeeded;
  }

  getProgressText() {
    return `${this.m_highestNumberOfPlantsInAnyRow}/${this.m_numPlantsInRowNeeded}`;
  }
}

export const CLASS_REGISTRY = Object.freeze({
  ChallengeModule,
  ProtectThePlantChallengeModule,
  StarChallengeZombieDistance,
  MoldColonyChallenge,
  SunBombChallengeModule,
  LawnMowerModule,
  MowerRemover,
  CoinShowerSequence,
  VictoryOutroModule,
  ZombossVictoryOutroModule,
  LevelSongOverrideModule,
  ZombossBattleModule,
  WaveAction,
  TideModule,
  TidalChangeWaveAction,
  StormZombieSpawner,
  RaidingPartyZombieSpawner,
  ParachuteRainZombieSpawner,
  SpiderRainZombieSpawner,
  ZombieRainSpawner,
  FrostWindWaveAction,
  SpawnModernPortalsWaveAction,
  SpawnZombiesFromGroundWaveAction,
  DinoTimeWaveAction,
  SpawnGravestoneZombiesOnFlagWavesModule,
  ElevationModule,
  SlopeModule,
  JamZombiesModule,
  PlantCooldownModifierProperties,
  PlantCooldownModifierModule,
  PlantFullRowChallenge,
});
