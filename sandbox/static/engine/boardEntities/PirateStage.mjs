/**
 * PirateStage.mjs
 * libPVZ2.so PirateStage (Pirate Seas / RiftPirateStage) + libSnowie.so sub_9d9b0 @ 0x9d9b0 override.
 * RTTI Inheritance: PirateStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a5fd8 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { StageModule } from "./StageModule.mjs";

const SEXY_ART_SCALE_768P = 768.0 / 600.0; // sub_6d0dd4 @ 0x6d0dd4: 600p Board Space -> 768p Art Space (1.28x)
const BREAKER_TIMER_RESET_MAX = 3.4028234663852886e38; // PirateStage::vfunc_17 @ 0x11dc1ac: FLT_MAX reset sentinel
const FOAM_LEFT_BOARD_POS = Object.freeze({ x: 490.0, y: 220.0 }); // PirateStage::vfunc_26 @ 0x11de204
const FOAM_RIGHT_BOARD_POS = Object.freeze({ x: 580.0, y: 300.0 }); // PirateStage::vfunc_26 @ 0x11de204
const CANNON_GUIDE_LEFT_BOARD_POS = Object.freeze({ x: 520.0, y: 350.0 }); // PirateStage::vfunc_26 @ 0x11de204
const CANNON_GUIDE_RIGHT_BOARD_POS = Object.freeze({ x: 770.0, y: 350.0 }); // PirateStage::vfunc_26 @ 0x11de204

function resolveStageBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object" && ("stageId" in boardArg || "plankRows" in boardArg || "catalog" in boardArg)) {
    return boardArg;
  }
  return (self && self.m_board) || null;
}

function getPirateStageObjdata(self, board) {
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

// StageModule::vfunc_17 @ 0x820dd8 fallback when StageModule base is not yet installed in standalone gate runs
function resetBaseStageModuleState(self, board) {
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
}

// StageModule::vfunc_7 @ 0x820f30 fallback when StageModule base is not yet installed in standalone gate runs
function initBaseStageModuleState(self, board) {
  const b = resolveStageBoard(self, board);
  if (b && self.m_board !== b) {
    Object.defineProperty(self, "m_board", {
      value: b,
      writable: true,
      enumerable: false,
      configurable: true,
    });
  }
  // sub_10b921c @ 0x10b921c, sub_5c433c @ 0x5c433c, sub_681de8 @ 0x681de8, sub_96c3ec @ 0x96c3ec, sub_96c4d8 @ 0x96c4d8
  if (!Array.isArray(self.m_baseStageListeners)) {
    self.m_baseStageListeners = [0x5fe700, 0x5fe60c, 0x5fe610, 0x8cccfc, 0x8cccf4, 0x5fe624];
  }
}

// PirateStage::vfunc_17 @ 0x11dc1ac -> sub_5d0004 @ 0x5d0004: 5-row plank vector (+0xa8..+0xb0)
function ensurePiratePlankVector(self) {
  if (!Array.isArray(self.m_plankRowStates) || self.m_plankRowStates.length !== 5) {
    self.m_plankRowStates = [0, 0, 0, 0, 0];
  }
  return self.m_plankRowStates;
}

function syncPiratePlankVectorWithBoard(self, board) {
  const vec = ensurePiratePlankVector(self);
  const b = resolveStageBoard(self, board);
  if (b && Array.isArray(b.plankRows)) {
    for (let r = 0; r < 5; r++) {
      vec[r] = b.plankRows.includes(r) ? 1 : 0;
    }
  }
  return vec;
}

// PirateStage::vfunc_7 @ 0x11dc24c -> sub_96c4d8 @ 0x96c4d8 (message 0x5fe6d4)
// Evaluates LEVELMODULES.json PirateStage / RiftPirateStage PlantsWhichCannotBePlantedOnPlanks and water gap rules
function canPlantOnPirateStageCell(self, board, col, row, plantId, fwChain) {
  const c = Number(col) | 0;
  const r = Number(row) | 0;
  if (r < 0 || r > 4) return false;
  if (c < 5) return true;
  const vec = syncPiratePlankVectorWithBoard(self, board);
  const hasPlank = vec[r] === 1;
  const chain = Array.isArray(fwChain) ? fwChain : [];
  if (!hasPlank) {
    return (
      chain.includes("PlantXShot") ||
      chain.includes("PlantGhostPepper") ||
      chain.includes("PlantCaulipower") ||
      chain.includes("PlantPowerMint")
    );
  }
  const od = getPirateStageObjdata(self, board);
  const restrictSpec = od && od.PlantsWhichCannotBePlantedOnPlanks;
  const b = resolveStageBoard(self, board);
  const lowId = String(plantId || "").toLowerCase();
  if (restrictSpec && b && typeof b._h2_evalListSpec === "function") {
    if (b._h2_evalListSpec(restrictSpec, lowId ? [lowId] : [], chain)) {
      return false;
    }
  } else if (restrictSpec && Array.isArray(restrictSpec.List) && lowId) {
    const inList = restrictSpec.List.some((entry) => String(entry || "").toLowerCase() === lowId);
    const isExclude = String(restrictSpec.ListType || "includelist").toLowerCase() === "excludelist";
    if (isExclude ? !inList : inList) return false;
  }
  return true;
}

// Resolves ZombieType TypeName (+0x8) and ZombiePropertySheet IsSpawnedFlying (+0x22b) for PirateStage::vfunc_24 @ 0x11ddce0
function resolveZombieTypeForPirateRowCheck(self, zombieTypeArg, board) {
  const b = resolveStageBoard(self, board);
  let typeName = "";
  let rec = null;

  if (typeof zombieTypeArg === "string") {
    const rtidMatch = /^RTID\(([^@)]+)/i.exec(zombieTypeArg.trim());
    typeName = (rtidMatch ? rtidMatch[1] : zombieTypeArg).trim();
  } else if (zombieTypeArg && typeof zombieTypeArg === "object") {
    rec = zombieTypeArg;
    typeName = String(
      zombieTypeArg.TypeName ||
      zombieTypeArg.typeName ||
      zombieTypeArg.id ||
      ""
    ).trim();
  }

  const low = typeName.toLowerCase();
  if (b && b.zombieMap && low && b.zombieMap.has(low)) {
    rec = b.zombieMap.get(low);
    if (!typeName && rec && rec.id) typeName = String(rec.id);
  } else if (!rec && b && b.catalog && Array.isArray(b.catalog.zombies) && low) {
    rec = b.catalog.zombies.find((z) => String((z && (z.typeName || z.id)) || "").toLowerCase() === low) || null;
  }

  const obbProps =
    (rec && rec.obb && rec.obb.props && rec.obb.props.objdata) ||
    (rec && rec.obb && rec.obb.objdata) ||
    (rec && rec.rawProps) ||
    (rec && rec.props) ||
    (rec && rec.objdata) ||
    null;

  // *(uint8_t*)(ZombiePropertySheet + 0x22b) != 0 -> IsSpawnedFlying
  const isSpawnedFlying = Boolean(
    (rec && (rec.isSpawnedFlying || rec.isFlying || rec.flying)) ||
    (obbProps && obbProps.IsSpawnedFlying)
  );

  return {
    typeName: low,
    isSpawnedFlying,
  };
}

// libSnowie sub_9d9b0 @ 0x9d9b0 (inline hook replacing libPVZ2 sub_c4987c @ 0xc4987c):
// Attaches "zombie_sun_effect" ("POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT", clip "animation") when condition 71 is applied,
// checks condition 11 via sub_adcdc(0xc3e43c), and notifies Zombie::vfunc_71 (onConditionApplied).
function applySnowieCondition71Override(zombie, condId, board) {
  if (!zombie || typeof zombie !== "object") return false;
  const cId = Number(condId) | 0;
  if (cId !== 71) return false;

  if (!zombie._attachedEffects || typeof zombie._attachedEffects !== "object") {
    zombie._attachedEffects = {};
  }
  // sub_adcdc(0x6629a8) lookup for "zombie_sun_effect" (-1 when absent)
  if (!zombie._attachedEffects.zombie_sun_effect) {
    // sub_adcdc(0x7bf03c): attach "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT" playing clip "animation" (offset 50.0, mode 2)
    zombie._attachedEffects.zombie_sun_effect = {
      name: "zombie_sun_effect",
      popAnim: "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT",
      clip: "animation",
      offsetY: 50.0,
      playMode: 2,
      loop: true,
    };
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
    }
    if (zombie._sunEffectState && typeof zombie._sunEffectState === "object") {
      if (zombie._sunEffectState.activeHandle) {
        zombie._sunEffectState.activeHandle = null;
      }
      // sub_adcdc(0xc3e43c): check active condition 11 flag
      if (zombie._sunEffectState.refreshOnCond11 && zombie.conditions && zombie.conditions[11]) {
        zombie._sunEffectCond11Refreshed = true;
      }
    }
    if (typeof zombie.onConditionApplied === "function") {
      zombie.onConditionApplied(71, board, "sun_effect");
    }
    return true;
  }
  return false;
}

// StageModule::vfunc_26 @ 0x823e78 + PirateStage::vfunc_26 @ 0x11de204 coordinate projection helper (sub_6d0dd4 @ 0x6d0dd4)
function projectPirateOverlay768p(boardPos, gfxState) {
  const scaledX = boardPos.x * SEXY_ART_SCALE_768P;
  const scaledY = boardPos.y * SEXY_ART_SCALE_768P;
  const sx = (gfxState && typeof gfxState.scaleX === "number") ? gfxState.scaleX : 1.0;
  const sy = (gfxState && typeof gfxState.scaleY === "number") ? gfxState.scaleY : 1.0;
  const ox = (gfxState && typeof gfxState.originX === "number") ? gfxState.originX : 0.0;
  const oy = (gfxState && typeof gfxState.originY === "number") ? gfxState.originY : 0.0;
  const tx = (gfxState && typeof gfxState.transX === "number") ? gfxState.transX : 0.0;
  const ty = (gfxState && typeof gfxState.transY === "number") ? gfxState.transY : 0.0;
  return {
    x: tx + ox + Math.floor((scaledX - ox) * sx),
    y: ty + oy + Math.floor((scaledY - oy) * sy),
  };
}

function drawPiratePlanksAndOverlays(self, gfxOrCtx, board) {
  const b = resolveStageBoard(self, board);
  const ctx = (gfxOrCtx && typeof gfxOrCtx.drawImage === "function")
    ? gfxOrCtx
    : (b && b.ctx && typeof b.ctx.drawImage === "function" ? b.ctx : null);

  // PirateStage::vfunc_26 @ 0x11de204: project foamLeft (490, 220), foamRight (580, 300), breakerLeft (+0xdc/+0xe0), breakerRight (+0xf4/+0xf8)
  const gfxState = (gfxOrCtx && typeof gfxOrCtx === "object" && !("canvas" in gfxOrCtx)) ? gfxOrCtx : null;
  const foamLeft768 = projectPirateOverlay768p(FOAM_LEFT_BOARD_POS, gfxState);
  const foamRight768 = projectPirateOverlay768p(FOAM_RIGHT_BOARD_POS, gfxState);
  const breakerLeft768 = projectPirateOverlay768p(self.m_currLeftBreakerPos || { x: 0.0, y: 0.0 }, gfxState);
  const breakerRight768 = projectPirateOverlay768p(self.m_currRightBreakerPos || { x: 0.0, y: 0.0 }, gfxState);

  self.m_lastDrawPass768p = {
    foamLeft: foamLeft768,
    foamRight: foamRight768,
    breakerLeft: breakerLeft768,
    breakerRight: breakerRight768,
    cannonGuideLeft: self.u8_fc ? projectPirateOverlay768p(CANNON_GUIDE_LEFT_BOARD_POS, gfxState) : null,
    cannonGuideRight: self.u8_fc ? projectPirateOverlay768p(CANNON_GUIDE_RIGHT_BOARD_POS, gfxState) : null,
  };

  if (!ctx || !b || typeof b._getImg !== "function") {
    return self.m_lastDrawPass768p;
  }

  const vec = syncPiratePlankVectorWithBoard(self, b);
  const cellW = Number(b.cellW || 98.6);
  const cellH = Number(b.cellH || 115.8);
  const lawnY = Number(b.lawnY ?? 101);
  const stageDrawX = Number(b.stageDrawX ?? 0);
  const stageZoom = (cellW / 64.0) / SEXY_ART_SCALE_768P;

  // Draw active Pirate wooden planks across rows where m_plankRowStates[row] === 1
  const plank1 = b._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_PIRATE_PLANK.png");
  const plank2 = b._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_PIRATE_PLANK_02.png") || plank1;
  for (let r = 0; r < 5; r++) {
    if (vec[r] !== 1) continue;
    const pImg = (r % 2 === 1) ? plank2 : plank1;
    if (pImg) {
      ctx.drawImage(
        pImg,
        stageDrawX + 917.0 * stageZoom,
        lawnY + r * cellH - 6.6 * stageZoom,
        370.0 * stageZoom,
        156.0 * stageZoom
      );
    }
  }

  // PirateStage::vfunc_26 @ 0x11de204 (u8_fc != 0): sub_6d31f0 @ 0x6d31f0 + sub_1550f70 @ 0x1550f70 cannon targeting guides
  if (self.u8_fc) {
    const guideLeft = b._getImg("/api/asset/ui/IMAGE_PIRATE_CANNON_GUIDE_LEFT.png");
    if (guideLeft) {
      ctx.drawImage(
        guideLeft,
        stageDrawX + CANNON_GUIDE_LEFT_BOARD_POS.x * SEXY_ART_SCALE_768P * stageZoom,
        CANNON_GUIDE_LEFT_BOARD_POS.y * SEXY_ART_SCALE_768P * stageZoom
      );
    }
    const guideRight = b._getImg("/api/asset/ui/IMAGE_PIRATE_CANNON_GUIDE_RIGHT.png");
    if (guideRight) {
      ctx.drawImage(
        guideRight,
        stageDrawX + CANNON_GUIDE_RIGHT_BOARD_POS.x * SEXY_ART_SCALE_768P * stageZoom,
        CANNON_GUIDE_RIGHT_BOARD_POS.y * SEXY_ART_SCALE_768P * stageZoom
      );
    }
  }

  return self.m_lastDrawPass768p;
}

export class PirateStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a5fd8",
    virtualSlotCount: 28,
    rttiChain: ["PirateStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // PirateStage::vfunc_7 @ 0x11dc24c
  initObject(board, arg2, arg3) {
    // StageModule::vfunc_7 @ 0x820f30 + Board delegate hooks (sub_10b921c @ 0x10b921c, sub_5c433c @ 0x5c433c at +160/+480/+448)
    // and MessageManager listener 0x5fe6d4 (sub_96c4d8 @ 0x96c4d8 -> PlantsWhichCannotBePlantedOnPlanks).
    // Also installs libSnowie sub_9d9b0 @ 0x9d9b0 (replacing sub_c4987c @ 0xc4987c) condition-71 sun effect bridge.
    const b = resolveStageBoard(this, board);
    if (typeof super.initObject === "function") {
      super.initObject(b || board, arg2, arg3);
    } else {
      initBaseStageModuleState(this, b);
    }

    syncPiratePlankVectorWithBoard(this, b);
    if (!this.m_currLeftBreakerPos) this.m_currLeftBreakerPos = { x: 0.0, y: 0.0 };
    if (!this.m_currRightBreakerPos) this.m_currRightBreakerPos = { x: 0.0, y: 0.0 };
    const od = getPirateStageObjdata(this, b);
    this.m_breakerInterval = typeof od.BreakerInterval === "number" ? od.BreakerInterval : 4.0;
    this.m_boardDelegateOffsets = [160, 480, 448];
    this.m_plantingRestrictionHandler = (col, row, plantId, fwChain) =>
      canPlantOnPirateStageCell(this, b, col, row, plantId, fwChain);
    this.m_snowieCondition71Handler = (zombie, condId) =>
      applySnowieCondition71Override(zombie, condId, b);

    if (arg2 && typeof arg2 === "object" && typeof arg3 === "number") {
      applySnowieCondition71Override(arg2, arg3, b);
    }
    return this;
  }

  // PirateStage::vfunc_17 @ 0x11dc1ac
  resetModuleRuntimeState(board, arg2, arg3) {
    // Calls StageModule::vfunc_17 @ 0x820dd8, ensures 5-row plank vector via sub_5d0004 @ 0x5d0004 and zeroes it,
    // resets breaker timers (+0xd8, +0xf0) to FLT_MAX and clears cannon guide flag u8_fc (+0xfc = 0).
    // Preserves libSnowie sub_9d9b0 @ 0x9d9b0 (replacing sub_c4987c @ 0xc4987c) condition-71 hook binding.
    const b = resolveStageBoard(this, board);
    let res = 0;
    if (typeof super.resetModuleRuntimeState === "function") {
      res = super.resetModuleRuntimeState(b || board, arg2, arg3);
    } else {
      resetBaseStageModuleState(this, b);
    }

    this.m_plankRowStates = [0, 0, 0, 0, 0];
    if (b && Array.isArray(b.plankRows)) {
      syncPiratePlankVectorWithBoard(this, b);
    }
    this.f32_d8 = BREAKER_TIMER_RESET_MAX;
    this.f32_f0 = BREAKER_TIMER_RESET_MAX;
    this.m_currLeftBreakerPos = { x: 0.0, y: 0.0 };
    this.m_currRightBreakerPos = { x: 0.0, y: 0.0 };
    this.u8_fc = 0;
    if (!this.m_snowieCondition71Handler) {
      this.m_snowieCondition71Handler = (zombie, condId) =>
        applySnowieCondition71Override(zombie, condId, b);
    }
    return res;
  }

  // PirateStage::vfunc_23 @ 0x11ddcb0
  hasWalkableStageGroundAtCell(col, row, board) {
    // C++ 0x11ddcb0: if (row > 4) return 0; return (m_plankRowStates[row] == 1) | (col < 5);
    const c = Number(col) | 0;
    const r = Number(row) | 0;
    if (r < 0 || r > 4) {
      return false;
    }
    const vec = syncPiratePlankVectorWithBoard(this, board);
    const hasPlank = vec[r] === 1;
    return Boolean(hasPlank || c < 5);
  }

  // PirateStage::vfunc_24 @ 0x11ddce0
  canSpawnZombieTypeInRow(row, zombieType, board) {
    // C++ 0x11ddce0 row spawn restrictions for Pirate Seas planks vs deep-water lanes:
    // - On planked rows (m_plankRowStates[row] == 1): blocks exact "swashbuckler", and among flying zombies
    //   (*(uint8_t*)(props + 0x22b) != 0 / IsSpawnedFlying) blocks exact "pelican" and "seagull"; allows all others.
    // - On plankless water rows (m_plankRowStates[row] != 1): allows flying zombies (IsSpawnedFlying),
    //   any typeName containing "swashbuckler", and any typeName containing "cannon"; blocks ground walkers.
    let r = row;
    let zArg = zombieType;
    if (typeof r !== "number" && typeof zArg === "number") {
      r = zombieType;
      zArg = row;
    }
    const rowIdx = Number(r) | 0;
    if (rowIdx < 0 || rowIdx > 4) {
      return false;
    }

    const vec = syncPiratePlankVectorWithBoard(this, board);
    const hasPlank = vec[rowIdx] === 1;
    const { typeName, isSpawnedFlying } = resolveZombieTypeForPirateRowCheck(this, zArg, board);

    if (hasPlank) {
      if (typeName === "swashbuckler") {
        return false;
      }
      if (!isSpawnedFlying) {
        return true;
      }
      if (typeName === "pelican") {
        return false;
      }
      if (typeName === "seagull") {
        return false;
      }
      return true;
    }

    if (isSpawnedFlying) {
      return true;
    }
    if (typeName.indexOf("swashbuckler") !== -1) {
      return true;
    }
    if (typeName.indexOf("cannon") !== -1) {
      return true;
    }
    return false;
  }

  // PirateStage::vfunc_26 @ 0x11de204
  drawStageBackground(gfxOrCtx, board, arg3) {
    // Calls StageModule::vfunc_26 @ 0x823e78, then renders water foam (490, 220) & (580, 300),
    // left/right water breakers (+0xdc/+0xe0, +0xf4/+0xf8), active plank sprites, and optional cannon guides (u8_fc).
    if (typeof super.drawStageBackground === "function") {
      super.drawStageBackground(gfxOrCtx, board, arg3);
    }
    return drawPiratePlanksAndOverlays(this, gfxOrCtx, board);
  }
}
