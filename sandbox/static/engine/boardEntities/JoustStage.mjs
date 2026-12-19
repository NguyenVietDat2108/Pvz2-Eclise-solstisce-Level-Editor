/**
 * JoustStage.mjs
 * libPVZ2.so JoustStage — complete C++ virtual slot port.
 * RTTI Inheritance: JoustStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a6fe8 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: board.m_stageModule via Board._promoteStageModuleToLevelStage).
 */
import { StageModule } from "./StageModule.mjs";

// sub_10b921c (0x10b921c): resolve owning Board host from LevelModule
function resolveJoustBoard(stage, boardArg) {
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

function readJoustStageObjdata(stage, board) {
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

// JoustStage::vfunc_7 (0x87fad8): configure m_scoreMultipliers (0x87f88c), scoring overlay (0x55098c),
// board render/lifecycle delegates (0x681de8, 0x5c433c), and MessageRouter listeners (0x96c4d8)
function bindJoustStageRuntime(stage, board, od) {
  // LEVELMODULES.json RiftStageScore DrawMultiplierOverlay / DrawMultiplierLabels
  const drawOverlay = Boolean(od.DrawMultiplierOverlay);
  const drawLabels = Boolean(od.DrawMultiplierLabels);
  stage.m_drawMultiplierOverlay = drawOverlay;
  stage.m_drawMultiplierLabels = drawLabels;

  // 0x87f88c: m_scoreMultipliers (std::vector<float> at +168..+176)
  if (Array.isArray(od.ScoreMultipliers)) {
    stage.m_scoreMultipliers = od.ScoreMultipliers.map((v) => Number(v) || 0);
  } else if (!Array.isArray(stage.m_scoreMultipliers)) {
    stage.m_scoreMultipliers = [];
  }

  // 0x55098c: preload IMAGE_BACKGROUNDS_JOUST_SCORINGZONE_OVERLAY when overlay rendering is enabled
  const overlayAsset = "IMAGE_BACKGROUNDS_JOUST_SCORINGZONE_OVERLAY";
  stage.m_scoringZoneOverlayAsset = overlayAsset;
  if (drawOverlay && board && typeof board._getImg === "function") {
    board._getImg(`/api/asset/ui/${overlayAsset}.png`);
  }

  // Register RenderQueue delegate (+640 via sub_681de8 @ 0x681de8 -> 0x87fdb4),
  // Board Delegate0 callbacks (+192 -> 0x87fe48, +288 -> 0x87ffa4 via sub_5c433c @ 0x5c433c),
  // and MessageRouter Zombie / GridItemJammable scoring listeners (sub_96c4d8 @ 0x96c4d8 -> 0x87ffe0 on 0xc35730, 0x87fff0 on 0x10925c8)
  const bindings = {
    renderQueueOverlayCallback: "0x87fdb4",
    boardSetupCallback: "0x87fe48",
    boardCleanupCallback: "0x87ffa4",
    zombieScoreMessageId: "0xc35730",
    zombieScoreCallback: "0x87ffe0",
    gridItemJammableMessageId: "0x10925c8",
    gridItemJammableCallback: "0x87fff0",
    drawMultiplierOverlay: drawOverlay,
    drawMultiplierLabels: drawLabels,
  };
  stage.m_joustStageBindings = bindings;
  return bindings;
}

export class JoustStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a6fe8",
    virtualSlotCount: 28,
    rttiChain: ["JoustStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // JoustStage::vfunc_7 @ 0x87fad8
  initObject(boardArg = null) {
    const board = resolveJoustBoard(this, boardArg);
    // StageModule::vfunc_7 (0x820f30): initialize base StageModule delegates and properties
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    const od = readJoustStageObjdata(this, board);
    return bindJoustStageRuntime(this, board, od);
  }
}
