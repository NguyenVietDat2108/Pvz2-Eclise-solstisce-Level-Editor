/**
 * EgyptStage.mjs
 * libPVZ2.so EgyptStage — complete C++ virtual slot port.
 * RTTI Inheritance: EgyptStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2420e70 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: board.m_stageModule via Board._promoteStageModuleToLevelStage).
 */
import { StageModule } from "./StageModule.mjs";

// sub_10b921c (0x10b921c): resolve owning Board host from LevelModule
function resolveEgyptBoard(stage, boardArg) {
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

function readEgyptStageObjdata(stage, board) {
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

// EgyptStage::vfunc_7 (0xc991c4): register Board +160 Delegate0 (sub_5c433c @ 0x5c433c -> 0xc99304)
// and MessageRouter 0x5fe60c listener (sub_96c3ec @ 0x96c3ec -> 0xc99448)
function bindEgyptStageDelegates(stage, board, od) {
  // LEVELMODULES.json EgyptStage AmbientAudioSuffix ("Egypt_Wind_BG"), MusicSuffix ("Egypt"), StagePrefix ("egypt")
  stage.m_stagePrefix = typeof od.StagePrefix === "string" ? od.StagePrefix : "";
  stage.m_musicSuffix = typeof od.MusicSuffix === "string" ? od.MusicSuffix : "";
  stage.m_ambientAudioSuffix = typeof od.AmbientAudioSuffix === "string" ? od.AmbientAudioSuffix : "";
  stage.m_levelPowerupSet = typeof od.LevelPowerupSet === "string" ? od.LevelPowerupSet : "";

  const bindings = {
    boardSetupDelegateCallback: "0xc99304",
    levelStartMessageId: "0x5fe60c",
    levelStartDelegateCallback: "0xc99448",
    ambientAudioSuffix: stage.m_ambientAudioSuffix,
  };
  stage.m_egyptStageBindings = bindings;
  return bindings;
}

export class EgyptStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2420e70",
    virtualSlotCount: 28,
    rttiChain: ["EgyptStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // EgyptStage::vfunc_7 @ 0xc991c4
  initObject(boardArg = null) {
    const board = resolveEgyptBoard(this, boardArg);
    // StageModule::vfunc_7 (0x820f30): initialize base StageModule callbacks and properties
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    const od = readEgyptStageObjdata(this, board);
    return bindEgyptStageDelegates(this, board, od);
  }
}
