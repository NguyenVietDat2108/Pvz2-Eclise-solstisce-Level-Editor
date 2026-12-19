/**
 * ModernStage.mjs
 * libPVZ2.so ModernStage — full C++ port of own vtable slots 7, 17, and 26.
 * RTTI Inheritance: ModernStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x248ea58 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: Board._promoteStageModuleToLevelStage promotes board.m_stageModule for ModernStageProperties).
 */
import { StageModule } from "./StageModule.mjs";

const MODERN_ROW_05_ASSET = "/api/asset/ui/IMAGE_BACKGROUNDS_FRONTLAWN_ROW_05.png";
// ModernStage::vfunc_26 (0x109436c): SexyAppBase::Scale(182) and SexyAppBase::Scale(157) via sub_6d0dc0 (0x6d0dc0)
const MODERN_ROW_05_BOARD_X = 182.0;
const MODERN_ROW_05_BOARD_Y = 157.0;

function resolveModernBoard(stage, boardArg) {
  // sub_10b921c (0x10b921c) -> sub_ce4d8c (0xce4d8c) + 0x3e0
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (stage && stage.m_board && typeof stage.m_board === "object") return stage.m_board;
  if (stage && stage.board && typeof stage.board === "object") return stage.board;
  return null;
}

function hasModernLodCustomBackground(stage, board) {
  // ModernStage::vfunc_17 (0x1093dd4): checks LevelDefinition (+0x1b5) via sub_ce4d8c (0xce4d8c), initializes
  // PinataStyleChooser (sub_1330f5c @ 0x1330f5c, sub_1330ff8 @ 0x1330ff8), and calls sub_11c2a60 (0x11c2a60 ->
  // sub_11c26fc @ 0x11c26fc) to test whether LevelOfTheDaySystem overrides the standard front-lawn background.
  const b = resolveModernBoard(stage, board);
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
    return isLodLevel;
  }
  return false;
}

function resolveModernWaveManagerJam(stage, board) {
  // sub_1093efc (0x1093efc) -> sub_1094264 (0x1094264) -> sub_10945fc (0x10945fc):
  // resets m_jam (+0xa8, sub_1093b50 @ 0x1093b50) to "", locates WaveManagerModuleProperties (sub_8cf870 @ 0x8cf870)
  // in LevelDefinition.Modules, resolves its WaveManagerProps (+128), and copies WaveManagerProps jam string (+0x98).
  const b = resolveModernBoard(stage, board);
  if (!b) return "";
  const st = b.state || {};
  const srcObjs = st.source && Array.isArray(st.source.objects) ? st.source.objects : [];
  const byAlias = new Map();
  for (let i = 0; i < srcObjs.length; i++) {
    const obj = srcObjs[i];
    if (!obj || !Array.isArray(obj.aliases)) continue;
    for (let j = 0; j < obj.aliases.length; j++) {
      byAlias.set(String(obj.aliases[j]), obj);
    }
  }
  for (let i = 0; i < srcObjs.length; i++) {
    const obj = srcObjs[i];
    if (!obj || obj.objclass !== "WaveManagerModuleProperties" || !obj.objdata) continue;
    const directJam = obj.objdata.ManualStartupJam || obj.objdata.Jam || "";
    if (typeof directJam === "string" && directJam.length > 0) return directJam;
    const wmRef = String(obj.objdata.WaveManagerProps || "");
    const m = /^RTID\(([^@)]+)@/.exec(wmRef);
    const wmObj = m ? byAlias.get(m[1]) : null;
    if (wmObj && wmObj.objdata) {
      const propJam = wmObj.objdata.ManualStartupJam || wmObj.objdata.Jam || "";
      if (typeof propJam === "string" && propJam.length > 0) return propJam;
    }
  }
  if (typeof st.manualStartupJam === "string" && st.manualStartupJam.length > 0) {
    return st.manualStartupJam;
  }
  return "";
}

function applyModernStageJamToZombie(stage, zombie, board) {
  // sub_1094110 (0x1094110): listener on message 0xc35730 (sub_96c4d8 @ 0x96c4d8). When m_jam (+0xa8) is non-empty,
  // compares m_jam against the zombie's JamStyle (onJamChanged / JamStyle) and activates jam (isJamActive) on match.
  const activeJam = String((stage && stage.m_jam) || "");
  if (!activeJam || !zombie || typeof zombie !== "object") return false;
  const b = resolveModernBoard(stage, board);
  const zCat = b && b.zombieMap ? b.zombieMap.get(String(zombie.id || "").toLowerCase()) : null;
  const zOd = (zombie.obb && zombie.obb.props && zombie.obb.props.objdata)
    || (zCat && zCat.obb && zCat.obb.props && zCat.obb.props.objdata)
    || {};
  let zombieJamStyle = String(zombie.jamStyle || zOd.JamStyle || "");
  if (!zombieJamStyle && typeof zombie.onJamChanged === "function") {
    const queried = zombie.onJamChanged(b);
    if (typeof queried === "string") zombieJamStyle = queried;
  }
  if (zombieJamStyle && zombieJamStyle === activeJam) {
    zombie.jamActive = true;
    if (typeof zombie.isJamActive === "function") {
      zombie.isJamActive(b);
    }
    return true;
  }
  return false;
}

function drawModernRow05Overlay(stage, ctx, board) {
  // ModernStage::vfunc_26 (0x109436c): resolves "IMAGE_BACKGROUNDS_FRONTLAWN_ROW_05" (sub_585aa4 @ 0x585aa4,
  // RtObjectIdMgr 0x14ead90 / 0x681fec / 0x14f39cc, Image RTTI sub_152282c @ 0x152282c) and draws at (182, 157)
  // via sub_6d0dc0 (0x6d0dc0) and sub_154fec4 (0x154fec4).
  const b = resolveModernBoard(stage, board);
  if (!b || typeof b._getImg !== "function") return false;
  const row05Img = b._getImg(MODERN_ROW_05_ASSET);
  if (!ctx || typeof ctx.drawImage !== "function" || !row05Img || !(row05Img.width > 1)) {
    return false;
  }
  const lawnX = typeof b.LAWN_X === "number" ? b.LAWN_X : 457.0;
  const lawnY = typeof b.LAWN_Y === "number" ? b.LAWN_Y : 107.36;
  const cellW = typeof b.CELL_W === "number" ? b.CELL_W : 98.304;
  const cellH = typeof b.CELL_H === "number" ? b.CELL_H : 116.736;
  const stageZoom = (cellW / 64.0) / (768.0 / 600.0);
  const drawX = typeof b._boardToScreenX === "function"
    ? b._boardToScreenX(MODERN_ROW_05_BOARD_X)
    : (lawnX + ((MODERN_ROW_05_BOARD_X - 200.0) / 64.0) * cellW);
  const drawY = typeof b._boardToScreenY === "function"
    ? b._boardToScreenY(MODERN_ROW_05_BOARD_Y)
    : (lawnY + ((MODERN_ROW_05_BOARD_Y - 160.0) / 76.0) * cellH);
  ctx.drawImage(row05Img, drawX, drawY, row05Img.width * stageZoom, row05Img.height * stageZoom);
  return true;
}

export class ModernStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x248ea58",
    virtualSlotCount: 28,
    rttiChain: ["ModernStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // ModernStage::vfunc_7 @ 0x109406c
  initObject(board = null) {
    // 0x109406c: calls StageModule::vfunc_7 (0x820f30) and subscribes Sexy::Delegate1<Zombie*> (sub_1094110 @ 0x1094110)
    // to Zombie spawn message 0xc35730 via sub_96c4d8 (0x96c4d8).
    const b = resolveModernBoard(this, board);
    if (b) this.m_board = b;
    let res = 0;
    if (typeof super.initObject === "function") {
      res = super.initObject(b);
    }
    const zombieListener = (zombie) => applyModernStageJamToZombie(this, zombie, b);
    this._modernZombieJamDelegate = zombieListener;
    if (b) {
      b._modernStageOnZombieSpawned = zombieListener;
      if (Array.isArray(b.zombies)) {
        for (let i = 0; i < b.zombies.length; i++) {
          zombieListener(b.zombies[i]);
        }
      }
    }
    return res;
  }

  // ModernStage::vfunc_17 @ 0x1093dd4
  resetModuleRuntimeState(board = null) {
    // 0x1093dd4: calls StageModule::vfunc_17 (0x820dd8) first, sets m_renderBackground (+0xa3) = 1 unless suppressed
    // by LevelOfTheDay custom background (sub_11c2a60 @ 0x11c2a60), then refreshes m_jam (+0xa8) via sub_1093efc (0x1093efc).
    const b = resolveModernBoard(this, board);
    if (typeof super.resetModuleRuntimeState === "function") {
      super.resetModuleRuntimeState(b);
    } else {
      this.u8_18 = 0;
      this.u8_52 = 0;
      this.i32_54 = 0;
      this.u8_58 = 0;
      this.u16_50 = 257;
    }
    const suppressRow05 = hasModernLodCustomBackground(this, b);
    this.m_renderBackground = !suppressRow05;
    this.u8_a3 = this.m_renderBackground ? 1 : 0;
    this.m_jam = resolveModernWaveManagerJam(this, b);
    if (b) {
      b._modernRenderRow05 = this.m_renderBackground;
      if (this.m_renderBackground && typeof b._getImg === "function") {
        b._getImg(MODERN_ROW_05_ASSET);
      }
      if (this.m_jam && !b.activeJam) {
        b.activeJam = this.m_jam;
      }
      if (this.m_jam && Array.isArray(b.zombies)) {
        for (let i = 0; i < b.zombies.length; i++) {
          applyModernStageJamToZombie(this, b.zombies[i], b);
        }
      }
    }
    return 0;
  }

  // ModernStage::vfunc_26 @ 0x109436c
  drawStageBackground(ctx = null, board = null) {
    // 0x109436c: calls StageModule::vfunc_26 (0x823e78), then when m_renderBackground (+0xa3) != 0 draws
    // "IMAGE_BACKGROUNDS_FRONTLAWN_ROW_05" (sub_585aa4 @ 0x585aa4) at (Scale(182), Scale(157)) via sub_154fec4.
    const b = resolveModernBoard(this, board);
    let baseRes = 0;
    if (typeof super.drawStageBackground === "function") {
      baseRes = super.drawStageBackground(ctx, b);
    }
    const shouldDrawOverlay = this.m_renderBackground !== undefined
      ? Boolean(this.m_renderBackground)
      : Boolean(this.u8_a3 ?? true);
    if (shouldDrawOverlay) {
      drawModernRow05Overlay(this, ctx, b);
    }
    return baseRes;
  }
}
