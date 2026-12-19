/**
 * BeachStage.mjs
 * libPVZ2.so BeachStage + libSnowie.so sub_9d268 override — full C++ port of own vtable slot 7 (initObject).
 * RTTI Inheritance: BeachStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24ba0c8 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: Board._promoteStageModuleToLevelStage promotes board.m_stageModule for BeachStageProperties).
 */
import { StageModule } from "./StageModule.mjs";

// sub_12b3b24 (0x12b3b24): submits BeachStage foreground rocks & boardwalk pass onto RenderQueue at layer 151000
// via sub_135a5cc (0x135a5cc), above TideModule sea layers 150100..150103 (sub_80b2a4 @ 0x80b2a4) and below entities.
const BEACH_FOREGROUND_RENDER_LAYER = 151000;

// sub_594434 (0x594434) & sub_12b3bb8 (0x12b3bb8): static CachedResourcePtr<Sexy::Image> sprites drawn at
// (Scale(153.5f), Scale(6.0f)) via sub_6d0dd4 (0x6d0dd4) and (Scale(-41), Scale(404)) via sub_6d0dc0 (0x6d0dc0).
const BEACH_ROCKS_ASSET = "/api/asset/ui/IMAGE_BACKGROUNDS_BEACH_ROCKS.png";
const BEACH_ROCKS_BOARD_X = 153.5;
const BEACH_ROCKS_BOARD_Y = 6.0;

const BEACH_BOARDWALK_ASSET = "/api/asset/ui/IMAGE_BACKGROUNDS_BEACH_BOARDWALK.png";
const BEACH_BOARDWALK_BOARD_X = -41.0;
const BEACH_BOARDWALK_BOARD_Y = 404.0;

function resolveBeachBoard(stage, boardArg) {
  // sub_10b921c (0x10b921c) -> sub_ce4d8c (0xce4d8c) + 0x3e0
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (stage && stage.m_board && typeof stage.m_board === "object") return stage.m_board;
  if (stage && stage.board && typeof stage.board === "object") return stage.board;
  return null;
}

function resolveSnowieActionEventClipName(board, rigOrEntity, clipName) {
  // libSnowie sub_9d268 @ 0x9d268 (inline hook replacing libPVZ2 sub_9dbdb8 @ 0x9dbdb8):
  // queries Board::GetGameSubSystem(ActionEventSubSystem) (libSnowie sub_3dbd8 @ 0x3dbd8, sub_3df30 @ 0x3df30,
  // sub_3e0ec @ 0x3e0ec), scans the 40-byte rig state trackers at [+0x40..+0x48] matching PopAnimRig handle (+8),
  // and prepends the active state prefix string (+16) via libSnowie sub_9d43c @ 0x9d43c before forwarding to
  // orig_pvz2_0x9dbdb8 (0x9dbdb8).
  const baseClip = String(clipName || "");
  if (!baseClip || !board || !rigOrEntity) return baseClip;
  const rig = (rigOrEntity && typeof rigOrEntity === "object" && rigOrEntity.m_animRig)
    ? rigOrEntity.m_animRig
    : rigOrEntity;
  const subsys = board.actionEventSubSystem || board.m_actionEventSubSystem || null;
  if (subsys) {
    if (subsys.rigPrefixes instanceof Map) {
      const mapped = subsys.rigPrefixes.get(rig) || subsys.rigPrefixes.get(rigOrEntity);
      if (typeof mapped === "string" && mapped.length > 0) {
        return mapped + baseClip;
      }
    }
    const trackers = Array.isArray(subsys.m_globalStates)
      ? subsys.m_globalStates
      : (Array.isArray(subsys.trackers) ? subsys.trackers : null);
    if (trackers) {
      for (let i = 0; i < trackers.length; i++) {
        const entry = trackers[i];
        if (!entry) continue;
        if (entry.m_rig === rig || entry.rig === rig || entry.m_owner === rigOrEntity || entry.owner === rigOrEntity) {
          const prefix = typeof entry.prefix === "string" ? entry.prefix : (typeof entry.statePrefix === "string" ? entry.statePrefix : "");
          if (prefix.length > 0) return prefix + baseClip;
        }
      }
    }
  }
  const directPrefix = (rig && typeof rig._snowieStateClipPrefix === "string" && rig._snowieStateClipPrefix)
    || (rigOrEntity && typeof rigOrEntity._snowieStateClipPrefix === "string" && rigOrEntity._snowieStateClipPrefix)
    || "";
  return directPrefix ? (directPrefix + baseClip) : baseClip;
}

function drawBeachRocksAndBoardwalk(stage, ctx, board) {
  // sub_12b3bb8 (0x12b3bb8): resolves g_data_0x258f6b8 (IMAGE_BACKGROUNDS_BEACH_ROCKS) & g_data_0x258f690
  // (IMAGE_BACKGROUNDS_BEACH_BOARDWALK) via sub_6d31f0 (0x6d31f0), converts (153.5f, 6.0f) via sub_6d0dd4 (0x6d0dd4)
  // and (-41, 404) via sub_6d0dc0 (0x6d0dc0), and renders both via sub_154fec4 (0x154fec4).
  const b = resolveBeachBoard(stage, board);
  if (!b || typeof b._getImg !== "function" || !ctx || typeof ctx.drawImage !== "function") {
    return 0;
  }
  const lawnX = typeof b.LAWN_X === "number" ? b.LAWN_X : 457.0;
  const cellW = typeof b.CELL_W === "number" ? b.CELL_W : 98.304;
  const zoom = (cellW / 64.0) / (768.0 / 600.0);
  const stageDrawY = typeof b.STAGE_DRAW_Y === "number" ? b.STAGE_DRAW_Y : -142.5;
  const toScreenX = (bx) => (typeof b._boardToScreenX === "function"
    ? b._boardToScreenX(bx)
    : (lawnX + ((bx - 200.0) / 64.0) * cellW));
  const toStageY = (by) => stageDrawY + by * (768.0 / 600.0) * zoom;

  let drawn = 0;
  const rocks = b._getImg(BEACH_ROCKS_ASSET);
  if (rocks && rocks.width > 1) {
    ctx.drawImage(rocks, toScreenX(BEACH_ROCKS_BOARD_X), toStageY(BEACH_ROCKS_BOARD_Y), rocks.width * zoom, rocks.height * zoom);
    drawn++;
  }
  const boardwalk = b._getImg(BEACH_BOARDWALK_ASSET);
  if (boardwalk && boardwalk.width > 1) {
    ctx.drawImage(boardwalk, toScreenX(BEACH_BOARDWALK_BOARD_X), toStageY(BEACH_BOARDWALK_BOARD_Y), boardwalk.width * zoom, boardwalk.height * zoom);
    drawn++;
  }
  return drawn;
}

function enqueueBeachForegroundRenderPass(stage, renderQueue, board) {
  // sub_12b3b24 (0x12b3b24): enqueues sub_12b3bb8 (0x12b3bb8) at layer 151000 via sub_135a5cc (0x135a5cc).
  const entry = {
    layer: BEACH_FOREGROUND_RENDER_LAYER,
    owner: stage,
    draw: (ctx) => drawBeachRocksAndBoardwalk(stage, ctx, board),
  };
  if (renderQueue && typeof renderQueue.add === "function") {
    renderQueue.add(BEACH_FOREGROUND_RENDER_LAYER, entry.draw);
  } else if (Array.isArray(renderQueue)) {
    renderQueue.push(entry);
  }
  return entry;
}

export class BeachStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24ba0c8",
    virtualSlotCount: 28,
    rttiChain: ["BeachStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // BeachStage::vfunc_7 @ 0x12b3a38
  initObject(board = null) {
    // 0x12b3a38: calls StageModule::vfunc_7 (0x820f30), resolves Board* via sub_10b921c (0x10b921c), appends the
    // layer-151000 RenderQueue delegate (sub_12b3b24 @ 0x12b3b24 -> sub_12b3bb8 @ 0x12b3bb8) via sub_681de8 (0x681de8),
    // and installs the libSnowie sub_9d268 @ 0x9d268 (replacing sub_9dbdb8 @ 0x9dbdb8) ActionEventSubSystem clip resolver.
    const b = resolveBeachBoard(this, board);
    if (b) this.m_board = b;
    let res = 0;
    if (typeof super.initObject === "function") {
      res = super.initObject(b);
    }
    const queueDelegate = (renderQueue) => enqueueBeachForegroundRenderPass(this, renderQueue, b);
    this._beachRenderQueueDelegate = queueDelegate;
    this._beachForegroundLayer = BEACH_FOREGROUND_RENDER_LAYER;
    if (b) {
      if (typeof b._getImg === "function") {
        b._getImg(BEACH_ROCKS_ASSET);
        b._getImg(BEACH_BOARDWALK_ASSET);
      }
      if (!b.actionEventSubSystem) {
        b.actionEventSubSystem = { rigPrefixes: new Map(), m_globalStates: [] };
      }
      b._resolveSnowieActionEventClipName = (rigOrEntity, clipName) =>
        resolveSnowieActionEventClipName(b, rigOrEntity, clipName);
      if (!Array.isArray(b._stageRenderQueueDelegates)) {
        b._stageRenderQueueDelegates = [];
      }
      b._stageRenderQueueDelegates = b._stageRenderQueueDelegates.filter((entry) => entry && entry.stageClass !== "BeachStage");
      b._stageRenderQueueDelegates.push({
        stageClass: "BeachStage",
        layer: BEACH_FOREGROUND_RENDER_LAYER,
        enqueue: queueDelegate,
        draw: (ctx) => drawBeachRocksAndBoardwalk(this, ctx, b),
      });
    }
    return res;
  }
}
