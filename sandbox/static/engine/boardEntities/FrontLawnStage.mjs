/**
 * FrontLawnStage.mjs
 * libPVZ2.so FrontLawnStage — full C++ port of own vtable slots 17 and 26.
 * RTTI Inheritance: FrontLawnStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d4a20 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: Board._promoteStageModuleToLevelStage promotes board.m_stageModule for FrontLawnStageProperties).
 */
import { StageModule } from "./StageModule.mjs";

const FRONTLAWN_ROW_05_ASSET = "/api/asset/ui/IMAGE_BACKGROUNDS_FRONTLAWN_ROW_05.png";
// FrontLawnStage::vfunc_26 (0x141fc0c): SexyAppBase::Scale(182) and SexyAppBase::Scale(157) via sub_6d0dc0 (0x6d0dc0)
const FRONTLAWN_ROW_05_BOARD_X = 182.0;
const FRONTLAWN_ROW_05_BOARD_Y = 157.0;

function resolveActiveBoard(stage, boardArg) {
  // sub_10b921c (0x10b921c) -> sub_ce4d8c (0xce4d8c) + 0x3e0
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (stage && stage.m_board && typeof stage.m_board === "object") return stage.m_board;
  if (stage && stage.board && typeof stage.board === "object") return stage.board;
  return null;
}

function hasLevelOfTheDayCustomBackground(stage, board) {
  // FrontLawnStage::vfunc_17 (0x141fae8): resolves LevelDefinition via sub_ce4d8c (0xce4d8c), checks flag +0x1b5,
  // initializes PinataStyleChooser (sub_1330f5c @ 0x1330f5c, sub_1330ff8 @ 0x1330ff8), and calls sub_11c2a60
  // (0x11c2a60 -> sub_11c26fc @ 0x11c26fc) to test whether LevelOfTheDaySystem supplies a custom LOD background.
  const b = resolveActiveBoard(stage, board);
  if (!b) return false;
  const st = b.state || {};
  const meta = st.meta || {};
  const srcObjs = st.source && Array.isArray(st.source.objects) ? st.source.objects : [];
  let isLodLevel = Boolean(meta.isLevelOfTheDay || st.isLevelOfTheDay);
  for (let i = 0; i < srcObjs.length; i++) {
    const obj = srcObjs[i];
    if (obj && obj.objclass === "LevelDefinition" && obj.objdata && obj.objdata.IsLevelOfTheDay) {
      isLodLevel = true;
      break;
    }
  }
  const lodCfg = b.levelOfTheDayConfig || st.levelOfTheDayConfig || null;
  if (isLodLevel && lodCfg && lodCfg.backgroundPrefix && lodCfg.backgroundResourceGroup) {
    return true;
  }
  const stageMod = b.stageId && b.catalog && b.catalog.levelModules ? b.catalog.levelModules[b.stageId] : null;
  const stageOd = (stageMod && stageMod.obb && stageMod.obb.objdata) || {};
  const bgPrefix = String(stageOd.BackgroundImagePrefix || "");
  if (bgPrefix && bgPrefix !== "IMAGE_BACKGROUNDS_FRONTLAWN") {
    // LEVELMODULES.json FrontLawnBigBrainzStage / FrontYardHarvestStage BackgroundImagePrefix overrides standard yard
    return isLodLevel;
  }
  return false;
}

function drawFrontLawnRow05Overlay(stage, ctx, board) {
  // FrontLawnStage::vfunc_26 (0x141fc0c): resolves CachedResourcePtr "IMAGE_BACKGROUNDS_FRONTLAWN_ROW_05"
  // (sub_5a11e4 @ 0x5a11e4, RtObjectIdMgr 0x14ead90 / 0x681fec / 0x14f39cc, Image RTTI sub_152282c @ 0x152282c)
  // and draws it at (Scale(182), Scale(157)) via sub_6d0dc0 (0x6d0dc0) and sub_154fec4 (0x154fec4).
  const b = resolveActiveBoard(stage, board);
  if (!b || typeof b._getImg !== "function") return false;
  const row05Img = b._getImg(FRONTLAWN_ROW_05_ASSET);
  if (!ctx || typeof ctx.drawImage !== "function" || !row05Img || !(row05Img.width > 1)) {
    return false;
  }
  const lawnX = typeof b.LAWN_X === "number" ? b.LAWN_X : 457.0;
  const lawnY = typeof b.LAWN_Y === "number" ? b.LAWN_Y : 107.36;
  const cellW = typeof b.CELL_W === "number" ? b.CELL_W : 98.304;
  const cellH = typeof b.CELL_H === "number" ? b.CELL_H : 116.736;
  const stageZoom = (cellW / 64.0) / (768.0 / 600.0);
  const drawX = typeof b._boardToScreenX === "function"
    ? b._boardToScreenX(FRONTLAWN_ROW_05_BOARD_X)
    : (lawnX + ((FRONTLAWN_ROW_05_BOARD_X - 200.0) / 64.0) * cellW);
  const drawY = typeof b._boardToScreenY === "function"
    ? b._boardToScreenY(FRONTLAWN_ROW_05_BOARD_Y)
    : (lawnY + ((FRONTLAWN_ROW_05_BOARD_Y - 160.0) / 76.0) * cellH);
  ctx.drawImage(row05Img, drawX, drawY, row05Img.width * stageZoom, row05Img.height * stageZoom);
  return true;
}

export class FrontLawnStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d4a20",
    virtualSlotCount: 28,
    rttiChain: ["FrontLawnStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // FrontLawnStage::vfunc_17 @ 0x141fae8
  resetModuleRuntimeState(board = null) {
    // 0x141fae8: sets m_RenderBackGround (+0xa3, sub_141f554 @ 0x141f554) = 1, clears it when LOD custom background
    // is active (sub_ce4d8c @ 0xce4d8c, sub_1330f5c @ 0x1330f5c, sub_1330ff8 @ 0x1330ff8, sub_11c2a60 @ 0x11c2a60),
    // then delegates to StageModule::vfunc_17 (0x820dd8).
    const b = resolveActiveBoard(this, board);
    const suppressRow05 = hasLevelOfTheDayCustomBackground(this, b);
    this.m_RenderBackGround = !suppressRow05;
    this.u8_a3 = this.m_RenderBackGround ? 1 : 0;
    if (b) {
      b._frontLawnRenderRow05 = this.m_RenderBackGround;
      if (this.m_RenderBackGround && typeof b._getImg === "function") {
        b._getImg(FRONTLAWN_ROW_05_ASSET);
      }
    }
    if (typeof super.resetModuleRuntimeState === "function") {
      return super.resetModuleRuntimeState(b);
    }
    // StageModule::vfunc_17 (0x820dd8): resets runtime counters and Wwise RTPCs (sub_a38df8 @ 0xa38df8)
    this.u8_18 = 0;
    this.u8_52 = 0;
    this.i32_54 = 0;
    this.u8_58 = 0;
    this.u16_50 = 257;
    return 0;
  }

  // FrontLawnStage::vfunc_26 @ 0x141fc0c
  drawStageBackground(ctx = null, board = null) {
    // 0x141fc0c: invokes StageModule::vfunc_26 (0x823e78) first, then when m_RenderBackGround (+0xa3) != 0 draws
    // "IMAGE_BACKGROUNDS_FRONTLAWN_ROW_05" (sub_5a11e4 @ 0x5a11e4) at (Scale(182), Scale(157)) via sub_154fec4.
    const b = resolveActiveBoard(this, board);
    let baseRes = 0;
    if (typeof super.drawStageBackground === "function") {
      baseRes = super.drawStageBackground(ctx, b);
    }
    const shouldDrawOverlay = this.m_RenderBackGround !== undefined
      ? Boolean(this.m_RenderBackGround)
      : Boolean(this.u8_a3 ?? true);
    if (shouldDrawOverlay) {
      drawFrontLawnRow05Overlay(this, ctx, b);
    }
    return baseRes;
  }
}
