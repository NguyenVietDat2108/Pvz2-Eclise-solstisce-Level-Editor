/**
 * LostCityStage.mjs
 * libPVZ2.so LostCityStage — full C++ port of own vtable slot 7 (initObject).
 * RTTI Inheritance: LostCityStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24971b8 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: Board._promoteStageModuleToLevelStage promotes board.m_stageModule for LostCityStageProperties).
 */
import { StageModule } from "./StageModule.mjs";

// sub_110b83c (0x110b83c): submits foreground canopy pass onto RenderQueue at layer 500000 via sub_135a5cc (0x135a5cc)
const LOST_CITY_FOREGROUND_RENDER_LAYER = 500000;

// sub_589d98 (0x589d98) & sub_110b8d0 (0x110b8d0): 3 static CachedResourcePtr<Sexy::Image> canopy sprites
// drawn at 600p board coordinates via SexyAppBase::Scale(float) (sub_6d0dd4 @ 0x6d0dd4) and sub_154fec4 (0x154fec4)
const LOST_CITY_FOREGROUND_SPRITES = Object.freeze([
  Object.freeze({
    id: "IMAGE_BACKGROUNDS_LOST_CITY_BUSH_BOTTOM_LEFT",
    assetPath: "/api/asset/ui/IMAGE_BACKGROUNDS_LOST_CITY_BUSH_BOTTOM_LEFT.png",
    boardX: -2.5,
    boardY: 462.5,
  }),
  Object.freeze({
    id: "IMAGE_BACKGROUNDS_LOST_CITY_BUSH_BOTTOM_RIGHT",
    assetPath: "/api/asset/ui/IMAGE_BACKGROUNDS_LOST_CITY_BUSH_BOTTOM_RIGHT.png",
    boardX: 828.0,
    boardY: 510.0,
  }),
  Object.freeze({
    id: "IMAGE_BACKGROUNDS_LOST_CITY_MIDDLE_VINE",
    assetPath: "/api/asset/ui/IMAGE_BACKGROUNDS_LOST_CITY_MIDDLE_VINE.png",
    boardX: 166.5,
    boardY: -3.5,
  }),
]);

function resolveLostCityBoard(stage, boardArg) {
  // sub_10b921c (0x10b921c) -> sub_ce4d8c (0xce4d8c) + 0x3e0
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (stage && stage.m_board && typeof stage.m_board === "object") return stage.m_board;
  if (stage && stage.board && typeof stage.board === "object") return stage.board;
  return null;
}

function drawLostCityForegroundCanopy(stage, ctx, board) {
  // sub_110b8d0 (0x110b8d0): resolves cached images via sub_6d31f0 (0x6d31f0), scales (-2.5, 462.5),
  // (828.0, 510.0), and (166.5, -3.5) via sub_6d0dd4 (0x6d0dd4), and draws via sub_154fec4 (0x154fec4).
  const b = resolveLostCityBoard(stage, board);
  if (!b || typeof b._getImg !== "function" || !ctx || typeof ctx.drawImage !== "function") {
    return 0;
  }
  const lawnX = typeof b.LAWN_X === "number" ? b.LAWN_X : 457.0;
  const lawnY = typeof b.LAWN_Y === "number" ? b.LAWN_Y : 107.36;
  const cellW = typeof b.CELL_W === "number" ? b.CELL_W : 98.304;
  const cellH = typeof b.CELL_H === "number" ? b.CELL_H : 116.736;
  const stageZoom = (cellW / 64.0) / (768.0 / 600.0);
  let drawnCount = 0;
  for (let i = 0; i < LOST_CITY_FOREGROUND_SPRITES.length; i++) {
    const sp = LOST_CITY_FOREGROUND_SPRITES[i];
    const img = b._getImg(sp.assetPath);
    if (!img || !(img.width > 1)) continue;
    const sx = typeof b._boardToScreenX === "function"
      ? b._boardToScreenX(sp.boardX)
      : (lawnX + ((sp.boardX - 200.0) / 64.0) * cellW);
    const sy = typeof b._boardToScreenY === "function"
      ? b._boardToScreenY(sp.boardY)
      : (lawnY + ((sp.boardY - 160.0) / 76.0) * cellH);
    ctx.drawImage(img, sx, sy, img.width * stageZoom, img.height * stageZoom);
    drawnCount++;
  }
  return drawnCount;
}

function enqueueLostCityRenderQueuePass(stage, renderQueue, board) {
  // sub_110b83c (0x110b83c): registers Sexy::Delegate1<Sexy::Graphics*> (sub_110b8d0 @ 0x110b8d0)
  // onto RenderQueue at layer 500000 via sub_135a5cc (0x135a5cc).
  const entry = {
    layer: LOST_CITY_FOREGROUND_RENDER_LAYER,
    owner: stage,
    draw: (ctx) => drawLostCityForegroundCanopy(stage, ctx, board),
  };
  if (renderQueue && typeof renderQueue.add === "function") {
    renderQueue.add(LOST_CITY_FOREGROUND_RENDER_LAYER, entry.draw);
  } else if (Array.isArray(renderQueue)) {
    renderQueue.push(entry);
  }
  return entry;
}

export class LostCityStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24971b8",
    virtualSlotCount: 28,
    rttiChain: ["LostCityStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // LostCityStage::vfunc_7 @ 0x110b750
  initObject(board = null) {
    // 0x110b750: calls StageModule::vfunc_7 (0x820f30), resolves Board* via sub_10b921c (0x10b921c),
    // and appends Sexy::Delegate1<RenderQueue*> (sub_110b83c @ 0x110b83c -> layer 500000 sub_110b8d0 @ 0x110b8d0)
    // into Board's render-queue delegate list (+0x280, sub_681de8 @ 0x681de8).
    const b = resolveLostCityBoard(this, board);
    if (b) this.m_board = b;
    let res = 0;
    if (typeof super.initObject === "function") {
      res = super.initObject(b);
    }
    const queueDelegate = (renderQueue) => enqueueLostCityRenderQueuePass(this, renderQueue, b);
    this._lostCityRenderQueueDelegate = queueDelegate;
    this._lostCityForegroundLayer = LOST_CITY_FOREGROUND_RENDER_LAYER;
    if (b) {
      if (typeof b._getImg === "function") {
        for (let i = 0; i < LOST_CITY_FOREGROUND_SPRITES.length; i++) {
          b._getImg(LOST_CITY_FOREGROUND_SPRITES[i].assetPath);
        }
      }
      if (!Array.isArray(b._stageRenderQueueDelegates)) {
        b._stageRenderQueueDelegates = [];
      }
      b._stageRenderQueueDelegates = b._stageRenderQueueDelegates.filter((entry) => entry && entry.stageClass !== "LostCityStage");
      b._stageRenderQueueDelegates.push({
        stageClass: "LostCityStage",
        layer: LOST_CITY_FOREGROUND_RENDER_LAYER,
        enqueue: queueDelegate,
        draw: (ctx) => drawLostCityForegroundCanopy(this, ctx, b),
      });
    }
    return res;
  }
}
