/**
 * GridItemPlank.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPlank.
 * RTTI Inheritance: GridItemPlank -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24cb0f0 (64 virtual slots)
 */
import { GridItem, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemPlank extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24cb0f0",
    virtualSlotCount: 64,
    rttiChain: [
      "GridItemPlank",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["plank"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_drawShadowEnabled = true;
  }

  // sub_135a5cc @ 0x135a5cc
  enqueueRenderLayerPass(renderQueue, renderOrder, passKind, layerTag) {
    const entry = {
      owner: this,
      order: Number(renderOrder) | 0,
      pass: String(passKind || "body"),
      tag: String(layerTag || ""),
    };
    if (Array.isArray(renderQueue)) {
      renderQueue.push(entry);
    } else if (renderQueue && Array.isArray(renderQueue.entries)) {
      renderQueue.entries.push(entry);
    }
    return entry;
  }

  // sub_6d31f0 @ 0x6d31f0
  resolvePlankSpriteAsset(assetKey) {
    return {
      imageId: String(assetKey || "IMAGE_STAGES_PIRATE_PLANK"),
      width: 64,
      height: 76,
    };
  }

  // sub_154fec4 @ 0x154fec4
  blitPlankImage(graphics, imageAsset, drawX, drawY) {
    if (graphics && typeof graphics.drawImage === "function" && imageAsset && imageAsset.img) {
      graphics.drawImage(imageAsset.img, drawX, drawY);
      return true;
    }
    return { asset: imageAsset, x: drawX | 0, y: drawY | 0 };
  }

  // vfunc_14 @ 0x13914d0
  serializeEntityState(renderQueue = null, board = null) {
    const layerTag = "L1\\";
    const bodyOrder = this.getRenderOrder(board);
    let queued = this.enqueueRenderLayerPass(renderQueue, bodyOrder, "body", layerTag);
    const hasShadow =
      typeof this.vfunc_16 === "function" ? Boolean(this.vfunc_16()) : Boolean(this.m_drawShadowEnabled ?? true);
    if (hasShadow) {
      const rowIdx = Number(this.row ?? this.gridRow ?? 0) | 0;
      const shadowOrder = this.computeGroundTileRenderOrder(rowIdx - 6, 0);
      queued = this.enqueueRenderLayerPass(renderQueue, shadowOrder, "shadow", layerTag);
    }
    return queued;
  }

  // vfunc_27 @ 0x1391220
  drawBody(graphics = null, board = null) {
    getApkShared();
    this.pushGraphicsState(graphics);
    const colIdx = Number(this.col ?? this.gridCol ?? 0) | 0;
    const rowIdx = Number(this.row ?? this.gridRow ?? 0) | 0;
    const cellX = (colIdx << 6) + 232;
    const cellY = rowIdx * 76 + 222;
    const isOddRow = (rowIdx & 1) !== 0;
    const imgAsset = this.resolvePlankSpriteAsset(
      isOddRow ? "IMAGE_STAGES_PIRATE_PLANK_ODD" : "IMAGE_STAGES_PIRATE_PLANK_EVEN"
    );
    const b = this.getActiveBoard(board);
    const queryRect =
      b && typeof b.initBoardQueryRect === "function"
        ? b.initBoardQueryRect(cellX - 52.0, cellY - 68.0, 64, 76)
        : { mX: cellX - 52.0, mY: cellY - 68.0 };
    const drawX = Math.trunc(Number(queryRect?.mX ?? cellX - 52.0));
    const drawY = Math.trunc(Number(queryRect?.mY ?? cellY - 68.0));
    this.blitPlankImage(graphics, imgAsset, drawX, drawY);
    return this.popGraphicsState(graphics);
  }

  // vfunc_28 @ 0x1391378
  drawShadow(graphics = null, board = null) {
    this.pushGraphicsState(graphics);
    const colIdx = Number(this.col ?? this.gridCol ?? 0) | 0;
    const rowIdx = Number(this.row ?? this.gridRow ?? 0) | 0;
    const cellX = (colIdx << 6) + 232;
    const cellY = rowIdx * 76 + 222;
    const isOddRow = (rowIdx & 1) !== 0;
    const shadowAsset = this.resolvePlankSpriteAsset(
      isOddRow ? "IMAGE_STAGES_PIRATE_PLANK_SHADOW_ODD" : "IMAGE_STAGES_PIRATE_PLANK_SHADOW_EVEN"
    );
    const b = this.getActiveBoard(board);
    const queryRect =
      b && typeof b.initBoardQueryRect === "function"
        ? b.initBoardQueryRect(cellX - 42.0, cellY - 90.0, 64, 76)
        : { mX: cellX - 42.0, mY: cellY - 90.0 };
    const drawX = Math.trunc(Number(queryRect?.mX ?? cellX - 42.0));
    const drawY = Math.trunc(Number(queryRect?.mY ?? cellY - 90.0));
    this.blitPlankImage(graphics, shadowAsset, drawX, drawY);
    return this.popGraphicsState(graphics);
  }

  // vfunc_44 @ 0x13915d8
  getRenderOrder(_board = null) {
    const rowIdx = Number(this.row ?? this.gridRow ?? 0) | 0;
    return this.computeGroundTileRenderOrder(rowIdx, 0);
  }
}

RtClassRegistry.registerOopClass(
  "GridItemPlank",
  GridItemPlank,
  "GridItem",
  GridItemPlank.binaryMetadata
);
export default GridItemPlank;
