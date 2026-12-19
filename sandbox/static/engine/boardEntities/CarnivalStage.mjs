/**
 * CarnivalStage.mjs
 * libPVZ2.so CarnivalStage (Caliginous Carnival / Rift2).
 * RTTI Inheritance: CarnivalStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c9a30 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { StageModule } from "./StageModule.mjs";

const SEXY_ART_SCALE_768P = 768.0 / 600.0; // sub_6d0dc0 @ 0x6d0dc0: 600p Board Space -> 768p Art Space (1.28x)
const RIGHT_PANEL_SEAM_OVERLAP = -0.2; // StageModule::vfunc_26 @ 0x823e78: right texture X = trunc(centerW + (-0.2f))

function resolveStageBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object" && ("stageId" in boardArg || "catalog" in boardArg)) {
    return boardArg;
  }
  return (self && self.m_board) || null;
}

function getCarnivalStageObjdata(self, board) {
  const b = resolveStageBoard(self, board);
  if (b && b.stageId && b.catalog && b.catalog.levelModules && b.catalog.levelModules[b.stageId]) {
    const rec = b.catalog.levelModules[b.stageId];
    return (rec && rec.obb && rec.obb.objdata) || {};
  }
  if (b && b.stageInfo && b.stageInfo.moduleObb) {
    return b.stageInfo.moduleObb;
  }
  return (self && self.m_props) || {};
}

// StageModule::vfunc_17 @ 0x820dd8 (tail-called directly by CarnivalStage::vfunc_17 @ 0xa82eac)
function resetCarnivalBaseStageState(self, board) {
  self.u8_18 = 0;
  self.u8_52 = 0;
  self.i32_54 = 0;
  self.u8_58 = 0;
  self.u16_50 = 257;
  // sub_a38df8 @ 0xa38df8: reset Wwise RTPC FemaleZombieCount = 0.0 and BasicZombieCount = 0.0
  self.m_rtpcFemaleZombieCount = 0.0;
  self.m_rtpcBasicZombieCount = 0.0;
  const b = resolveStageBoard(self, board);
  if (b && b.audioMgr && typeof b.audioMgr.setRtpc === "function") {
    b.audioMgr.setRtpc("FemaleZombieCount", 0.0);
    b.audioMgr.setRtpc("BasicZombieCount", 0.0);
  }
  return 0;
}

// StageModule::vfunc_26 @ 0x823e78 (tail-called directly by CarnivalStage::vfunc_26 @ 0xa82eb0)
// Renders 3-panel stage panorama (%s_TEXTURE_LEFT, %s_TEXTURE, %s_TEXTURE_RIGHT from sub_821ca8 @ 0x821ca8)
function drawCarnivalBaseStageBackground(self, gfxOrCtx, board) {
  const b = resolveStageBoard(self, board);
  const od = getCarnivalStageObjdata(self, b);
  // LEVELMODULES.json CarnivalStage BackgroundImagePrefix = "IMAGE_BACKGROUNDS_CARNIVAL"
  const prefix = String(od.BackgroundImagePrefix || "IMAGE_BACKGROUNDS_CARNIVAL");
  const borderPadY = Math.trunc(-10 * SEXY_ART_SCALE_768P);
  const borderW = Math.trunc(1600 * SEXY_ART_SCALE_768P);
  const borderH = Math.trunc(20 * SEXY_ART_SCALE_768P);

  const layout = {
    imagePrefix: prefix,
    centerTextureId: `${prefix}_TEXTURE`,
    leftTextureId: `${prefix}_TEXTURE_LEFT`,
    rightTextureId: `${prefix}_TEXTURE_RIGHT`,
    rightSeamAdjust: RIGHT_PANEL_SEAM_OVERLAP,
    borderTopY: borderPadY,
    borderWidth: borderW,
    borderHeight: borderH,
  };
  self.m_lastBackgroundLayout = layout;

  const ctx = (gfxOrCtx && typeof gfxOrCtx.drawImage === "function")
    ? gfxOrCtx
    : (b && b.ctx && typeof b.ctx.drawImage === "function" ? b.ctx : null);

  if (ctx && b && typeof b._getImg === "function" && b.stageId) {
    const stageImg = b._getImg(`/api/asset/stage/${b.stageId}.jpg`);
    if (stageImg) {
      const cellW = Number(b.cellW || 98.6);
      const stageZoom = (cellW / 64.0) / SEXY_ART_SCALE_768P;
      const drawX = Number(b.stageDrawX ?? 0);
      const drawY = Number(b.stageDrawY ?? 0);
      const w = Number(stageImg.naturalWidth || stageImg.width || 0) * stageZoom;
      const h = Number(stageImg.naturalHeight || stageImg.height || 0) * stageZoom;
      if (w > 0 && h > 0) {
        ctx.drawImage(stageImg, drawX, drawY, w, h);
      }
    }
  }
  return layout;
}

export class CarnivalStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c9a30",
    virtualSlotCount: 28,
    rttiChain: ["CarnivalStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // CarnivalStage::vfunc_17 @ 0xa82eac
  resetModuleRuntimeState(board, arg2, arg3) {
    // 4-byte tail-call thunk to StageModule::vfunc_17 @ 0x820dd8
    if (typeof super.resetModuleRuntimeState === "function") {
      return super.resetModuleRuntimeState(board, arg2, arg3);
    }
    return resetCarnivalBaseStageState(this, board);
  }

  // CarnivalStage::vfunc_26 @ 0xa82eb0
  drawStageBackground(gfxOrCtx, board, arg3) {
    // 4-byte tail-call thunk to StageModule::vfunc_26 @ 0x823e78
    if (typeof super.drawStageBackground === "function") {
      return super.drawStageBackground(gfxOrCtx, board, arg3);
    }
    return drawCarnivalBaseStageBackground(this, gfxOrCtx, board);
  }
}
