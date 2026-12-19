/**
 * DinoStage.mjs
 * libPVZ2.so DinoStage — complete C++ virtual slot port.
 * RTTI Inheritance: DinoStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2384e18 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: board.m_stageModule via Board._promoteStageModuleToLevelStage).
 */
import { StageModule } from "./StageModule.mjs";

// sub_10b921c (0x10b921c): resolve owning Board host from LevelModule
function resolveDinoBoard(stage, boardArg) {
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

function readDinoStageObjdata(stage, board) {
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

// DinoStage::vfunc_7 (0x6813d8): register RenderQueue foreground foliage delegate (+640 via sub_681de8 @ 0x681de8 -> 0x6814c4)
// using IMAGE_BACKGROUNDS_DINO_PLANTS (0x542d3c)
function bindDinoStageForeground(stage, board, od) {
  // LEVELMODULES.json DinoStage StagePrefix / BackgroundImagePrefix / MusicSuffix
  const foregroundPlantsImage = "IMAGE_BACKGROUNDS_DINO_PLANTS";
  stage.m_dinoForegroundOverlayAsset = foregroundPlantsImage;
  stage.m_stagePrefix = typeof od.StagePrefix === "string" ? od.StagePrefix : "";
  stage.m_backgroundImagePrefix = typeof od.BackgroundImagePrefix === "string" ? od.BackgroundImagePrefix : "";

  if (board && typeof board._getImg === "function") {
    board._getImg(`/api/asset/ui/${foregroundPlantsImage}.png`);
  }

  const bindings = {
    renderQueueForegroundCallback: "0x6814c4",
    foregroundOverlayAsset: foregroundPlantsImage,
    stagePrefix: stage.m_stagePrefix,
  };
  stage.m_dinoStageBindings = bindings;
  return bindings;
}

export class DinoStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2384e18",
    virtualSlotCount: 28,
    rttiChain: ["DinoStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // DinoStage::vfunc_7 @ 0x6813d8
  initObject(boardArg = null) {
    const board = resolveDinoBoard(this, boardArg);
    // StageModule::vfunc_7 (0x820f30): initialize base StageModule callbacks and properties
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    const od = readDinoStageObjdata(this, board);
    return bindDinoStageForeground(this, board, od);
  }
}
