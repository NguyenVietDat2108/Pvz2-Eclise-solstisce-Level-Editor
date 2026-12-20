/**
 * IceAgeStage.mjs
 * libPVZ2.so IceAgeStage — complete C++ virtual slot port.
 * RTTI Inheritance: IceAgeStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d2c50 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: board.m_stageModule via Board._promoteStageModuleToLevelStage).
 */
import { StageModule } from "./StageModule.mjs";

function resolveIceAgeBoard(stage, boardArg) {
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

function readIceAgeStageObjdata(stage, board) {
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

function bindIceAgeStageDelegates(stage, board, od) {
  // LEVELMODULES.json IceAgeStageProperties: StagePrefix ("iceage"), MusicSuffix ("Iceage"),
  // BasicZombieTypeName ("iceage"), FlagZombieTypeName ("iceage_flag"),
  // DirtSpawnEffectName ("POPANIM_EFFECTS_DIRT_SPAWN_DIRT")
  stage.m_stagePrefix = typeof od.StagePrefix === "string" ? od.StagePrefix : "iceage";
  stage.m_musicSuffix = typeof od.MusicSuffix === "string" ? od.MusicSuffix : "Iceage";
  stage.m_ambientAudioSuffix = typeof od.AmbientAudioSuffix === "string" ? od.AmbientAudioSuffix : "";
  stage.m_dirtSpawnEffectName = typeof od.DirtSpawnEffectName === "string"
    ? od.DirtSpawnEffectName
    : "POPANIM_EFFECTS_DIRT_SPAWN_DIRT";
  stage.m_frostbiteStageActive = true;

  const bindings = {
    stagePrefix: stage.m_stagePrefix,
    musicSuffix: stage.m_musicSuffix,
    ambientAudioSuffix: stage.m_ambientAudioSuffix,
    dirtSpawnEffectName: stage.m_dirtSpawnEffectName,
    frostbiteStageActive: true,
  };
  stage.m_iceAgeStageBindings = bindings;
  return bindings;
}

export class IceAgeStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d2c50",
    virtualSlotCount: 28,
    rttiChain: ["IceAgeStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // IceAgeStage::vfunc_7 @ 0xcc18e4
  initObject(boardArg = null) {
    const board = resolveIceAgeBoard(this, boardArg);
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    const od = readIceAgeStageObjdata(this, board);
    return bindIceAgeStageDelegates(this, board, od);
  }
}
