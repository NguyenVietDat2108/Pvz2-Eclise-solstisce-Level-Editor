/**
 * EightiesStage.mjs
 * libPVZ2.so EightiesStage — complete C++ virtual slot port.
 * RTTI Inheritance: EightiesStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d3278 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: board.m_stageModule via Board._promoteStageModuleToLevelStage).
 */
import { StageModule } from "./StageModule.mjs";

function resolveEightiesBoard(stage, boardArg) {
  const board = (boardArg && typeof boardArg === "object") ? boardArg : ((stage && stage.m_board) || null);
  if (board && stage && stage.m_board !== board) {
    Object.defineProperty(stage, "m_board", {
      value: board,
      writable: true,
      enumerable: false,
      configurable: true,
    });
  }
  return board;
}

// sub_5f5ebc (0x5f5ebc): resolve active EightiesStageProperties objdata from LEVELMODULES.json
function getEightiesStageObjdata(stage, board) {
  if (board && typeof board._h3_getStageModuleObjdata === "function") {
    const od = board._h3_getStageModuleObjdata();
    if (od && typeof od === "object") return od;
  }
  if (board && board.stageId && board.catalog && board.catalog.levelModules) {
    const rec = board.catalog.levelModules[board.stageId];
    if (rec && rec.obb && rec.obb.objdata) return rec.obb.objdata;
  }
  if (stage && stage.m_props && typeof stage.m_props === "object") {
    return stage.m_props;
  }
  return {};
}

// sub_10f15a0 (0x10f15a0) & sub_8ae4cc (0x8ae4cc): instantiate JamStageMechanic (reflection @ 0x10f1778, 0x10f16b0)
function createJamStageMechanic(board) {
  const mechanic = {
    m_jamEffectsBottom: null,
    m_jamEffectsTop: null,
    m_lastJamPlayed: "",
    m_numberOfJamOverrides: 0,
  };
  const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  if (Reg && typeof Reg.promoteToClass === "function") {
    return Reg.promoteToClass(mechanic, "JamStageMechanic", "GameObject", board);
  }
  return mechanic;
}

// sub_81f0b4 (0x81f0b4) & sub_14d5764 (0x14d5764): resolve LevelStarted and Music_Type ("Music_%s") switches
function resolveEightiesMusicSwitches(board, od) {
  // LEVELMODULES.json EightiesStage MusicSuffix (e.g. "Eighties", "Modern", "Beach", "Egypt")
  let levelStarted = typeof od.MusicSuffix === "string" ? od.MusicSuffix : "";
  let musicKind = "MainPath";

  // sub_75c2b8 (0x75c2b8) & sub_75c7c0 (0x75c7c0): LiveConfig toggle "DisableMinigameMusic"
  const liveCfg = (board && board.liveConfig) || null;
  const disableMinigameMusic = Boolean(liveCfg && liveCfg.DisableMinigameMusic);
  if (!disableMinigameMusic) {
    const isDangerRoom = Boolean(
      board && (
        board.isEndlessZone ||
        board.isDangerRoom ||
        (board.state && board.state.meta && board.state.meta.isEndless)
      )
    );
    if (isDangerRoom) {
      // sub_81fdd8 (0x81fdd8), sub_12443f4 (0x12443f4), sub_8200bc (0x8200bc): Danger Room wave parity >= 3
      const waveNumber = Number((board && (board.endlessLevelIndex ?? board.currentWaveIndex)) || 0);
      if (waveNumber >= 3) {
        musicKind = (waveNumber & 1) === 0 ? "MiniGame_B" : "MiniGame_A";
      }
    } else {
      const extraMusicSuffix = typeof od.MusicAudioSuffix === "string" ? od.MusicAudioSuffix : "";
      const overrideMusicType = typeof od.MinigameMusicSuffix === "string" ? od.MinigameMusicSuffix : "";
      if (overrideMusicType) {
        musicKind = overrideMusicType;
        if (extraMusicSuffix) levelStarted = levelStarted + extraMusicSuffix;
      }
    }
  }

  return {
    levelStarted,
    musicType: `Music_${musicKind}`,
  };
}

// sub_8222b8 (0x8222b8) & sub_a38d18 (0xa38d18): update stage music state i32_54 and post state switch events 2..7
function applyEightiesMusicSwitchState(stage, board, stateId) {
  const nextState = stateId | 0;
  if (!stage.m_musicSwitchSuppressed) {
    const idx = nextState - 2;
    if (idx >= 0 && idx <= 5) {
      const switchEvents = [
        "Set_Switch_Music_GameStart",
        "Set_Switch_Music_HugeWave",
        "Set_Switch_Music_HugeWave_2",
        "Set_Switch_Music_FinalWave",
        "Set_Switch_Music_LoseGame",
        "Set_Switch_Music_WinGame",
      ];
      const evName = switchEvents[idx];
      stage.m_lastMusicSwitchEvent = evName;
      if (board && board.audioMgr && typeof board.audioMgr.postEvent === "function") {
        board.audioMgr.postEvent(evName);
      }
    }
  }
  stage.m_musicSwitchState = nextState;
  return nextState;
}

export class EightiesStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d3278",
    virtualSlotCount: 28,
    rttiChain: ["EightiesStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // EightiesStage::vfunc_17 @ 0x141266c
  resetModuleRuntimeState(boardArg = null) {
    const board = resolveEightiesBoard(this, boardArg);
    // StageModule::vfunc_17 (0x820dd8): reset base stage counters and RTPCs ("FemaleZombieCount", "BasicZombieCount")
    if (typeof super.resetModuleRuntimeState === "function") {
      super.resetModuleRuntimeState(board);
    } else {
      this.m_stageFlag18 = 0;
      this.m_stageFlag52 = 0;
      this.m_musicSwitchState = 0;
      this.m_musicSwitchSuppressed = false;
      this.m_stageActive = true;
      this.m_musicEnabled = true;
      // sub_a38df8 (0xa38df8): reset Wwise RTPCs to 0.0
      this.m_rtpcFemaleZombieCount = 0.0;
      this.m_rtpcBasicZombieCount = 0.0;
      if (board && board.audioMgr && typeof board.audioMgr.setRtpc === "function") {
        board.audioMgr.setRtpc("FemaleZombieCount", 0.0);
        board.audioMgr.setRtpc("BasicZombieCount", 0.0);
      }
    }
    if (this.m_musicEnabled === undefined) {
      this.m_musicEnabled = true;
    }

    // sub_10f15a0 (0x10f15a0), sub_8ae4cc (0x8ae4cc), sub_14d90dc (0x14d90dc), sub_14d920c (0x14d920c),
    // sub_14d90fc (0x14d90fc), sub_14d91c8 (0x14d91c8), sub_14d9154 (0x14d9154): bind m_JamStageMechanic (+168, 0x141238c)
    const jamMechanic = createJamStageMechanic(board);
    this.m_JamStageMechanic = jamMechanic;
    return jamMechanic;
  }

  // EightiesStage::vfunc_22 @ 0x1412734
  startStageWorldMusic(boardArg = null) {
    const board = resolveEightiesBoard(this, boardArg);
    // EightiesStage::vfunc_22 (0x1412734): guard on this->u8_51 != 0
    if (this.m_musicEnabled === false) {
      return null;
    }

    const od = getEightiesStageObjdata(this, board);
    const { levelStarted, musicType } = resolveEightiesMusicSwitches(board, od);

    // sub_a38ea8 (0xa38ea8): set Wwise switch groups "LevelStarted" and "Music_Type"
    this.m_levelStartedSwitch = levelStarted;
    this.m_musicTypeSwitch = musicType;
    if (board) {
      board._stageMusicSwitches = {
        LevelStarted: levelStarted,
        Music_Type: musicType,
      };
      if (board.audioMgr && typeof board.audioMgr.setSwitch === "function") {
        board.audioMgr.setSwitch("LevelStarted", levelStarted);
        board.audioMgr.setSwitch("Music_Type", musicType);
      }
    }

    // sub_958394 (0x958394) -> sub_a38d48 (0xa38d48): post "Play_Music_World" with music sync callback flags (65280)
    // bound to EightiesStage jam beat listener (+176), then call sub_8222b8 (0x8222b8) with state 1
    if (!this.m_JamStageMechanic) {
      this.m_JamStageMechanic = createJamStageMechanic(board);
    }
    applyEightiesMusicSwitchState(this, board, 1);

    this.m_worldMusicDescriptor = {
      eventName: "Play_Music_World",
      levelStarted,
      musicType,
      musicSyncCallbackMask: 65280,
      jamStageMechanic: this.m_JamStageMechanic,
      musicSwitchState: this.m_musicSwitchState,
    };
    return this.m_worldMusicDescriptor;
  }
}
