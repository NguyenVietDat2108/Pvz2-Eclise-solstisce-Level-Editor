/**
 * WestStage.mjs
 * libPVZ2.so WestStage — complete C++ virtual slot port.
 * RTTI Inheritance: WestStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x248ca48 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: board.m_stageModule via Board._promoteStageModuleToLevelStage).
 */
import { StageModule } from "./StageModule.mjs";

function resolveWestBoard(stage, boardArg) {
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

function readWestStageObjdata(stage, board) {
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

function bindWestStageDelegates(stage, board, od) {
  // LEVELMODULES.json WestStageProperties: StagePrefix ("cowboy"), MusicSuffix ("WildWest"),
  // AmbientAudioSuffix ("WildWest_Wind"), RailcartDefaultTypeName ("railcart_cowboy"),
  // DirtSpawnEffectName ("POPANIM_EFFECTS_DIRT_SPAWN_DIRT")
  stage.m_stagePrefix = typeof od.StagePrefix === "string" ? od.StagePrefix : "cowboy";
  stage.m_musicSuffix = typeof od.MusicSuffix === "string" ? od.MusicSuffix : "WildWest";
  stage.m_ambientAudioSuffix = typeof od.AmbientAudioSuffix === "string" ? od.AmbientAudioSuffix : "WildWest_Wind";
  stage.m_railcartDefaultTypeName = typeof od.RailcartDefaultTypeName === "string" ? od.RailcartDefaultTypeName : "railcart_cowboy";
  stage.m_dirtSpawnEffectName = typeof od.DirtSpawnEffectName === "string"
    ? od.DirtSpawnEffectName
    : "POPANIM_EFFECTS_DIRT_SPAWN_DIRT";

  const bindings = {
    stagePrefix: stage.m_stagePrefix,
    musicSuffix: stage.m_musicSuffix,
    ambientAudioSuffix: stage.m_ambientAudioSuffix,
    railcartDefaultTypeName: stage.m_railcartDefaultTypeName,
    dirtSpawnEffectName: stage.m_dirtSpawnEffectName,
  };
  stage.m_westStageBindings = bindings;
  return bindings;
}

export class WestStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x248ca48",
    virtualSlotCount: 28,
    rttiChain: ["WestStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // WestStage::vfunc_7 @ 0xca0410
  initObject(boardArg = null) {
    const board = resolveWestBoard(this, boardArg);
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    const od = readWestStageObjdata(this, board);
    return bindWestStageDelegates(this, board, od);
  }
}
