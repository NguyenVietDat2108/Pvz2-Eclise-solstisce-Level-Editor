/**
 * FutureStage.mjs
 * libPVZ2.so FutureStage (Far Future).
 * RTTI Inheritance: FutureStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b3228 (29 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { StageModule } from "./StageModule.mjs";

function resolveStageBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object" && ("stageId" in boardArg || "catalog" in boardArg || "zombieMap" in boardArg)) {
    return boardArg;
  }
  return (self && self.m_board) || null;
}

// StageModule::vfunc_7 @ 0x820f30 fallback when StageModule base is not yet installed in standalone gate runs
function initFutureBaseStageState(self, board) {
  const b = resolveStageBoard(self, board);
  if (b && self.m_board !== b) {
    Object.defineProperty(self, "m_board", {
      value: b,
      writable: true,
      enumerable: false,
      configurable: true,
    });
  }
  if (!Array.isArray(self.m_baseStageListeners)) {
    self.m_baseStageListeners = [0x5fe700, 0x5fe60c, 0x5fe610, 0x8cccfc, 0x8cccf4, 0x5fe624];
  }
}

// StageModule::vfunc_17 @ 0x820dd8 fallback when StageModule base is not yet installed in standalone gate runs
function resetFutureBaseStageState(self, board) {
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

// Resolves ZombieType TypeName (+0x8) for FutureStage::vfunc_24 @ 0x91f428
function resolveFutureZombieTypeName(self, zombieTypeArg, board) {
  let typeName = "";
  if (typeof zombieTypeArg === "string") {
    const rtidMatch = /^RTID\(([^@)]+)/i.exec(zombieTypeArg.trim());
    typeName = (rtidMatch ? rtidMatch[1] : zombieTypeArg).trim();
  } else if (zombieTypeArg && typeof zombieTypeArg === "object") {
    typeName = String(
      zombieTypeArg.TypeName ||
      zombieTypeArg.typeName ||
      zombieTypeArg.id ||
      ""
    ).trim();
  }

  const low = typeName.toLowerCase();
  const b = resolveStageBoard(self, board);
  if (b && b.zombieMap && low && b.zombieMap.has(low)) {
    const rec = b.zombieMap.get(low);
    if (rec && (rec.typeName || rec.id)) {
      return String(rec.typeName || rec.id).toLowerCase();
    }
  }
  return low;
}

export class FutureStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b3228",
    virtualSlotCount: 29,
    rttiChain: ["FutureStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // FutureStage::vfunc_7 @ 0x91f32c
  initObject(board, arg2, arg3) {
    // Calls StageModule::vfunc_7 @ 0x820f30, fetches Board* via sub_10b921c @ 0x10b921c,
    // and registers Delegate0 for virtual slot 28 (rodata 0x1b8d940: vtable byte offset 224 = 28 * 8)
    // onto Board teardown delegate vector (+448 / +0x1c8..+0x1d0) via sub_5c433c @ 0x5c433c.
    const b = resolveStageBoard(this, board);
    if (typeof super.initObject === "function") {
      super.initObject(b || board, arg2, arg3);
    } else {
      initFutureBaseStageState(this, b);
    }
    this.m_futureListenersRegistered = true;
    this.m_boardTeardownDelegate = () => this.unregisterFutureStageListeners(b);
    return this;
  }

  // FutureStage::vfunc_17 @ 0x91f308
  resetModuleRuntimeState(board, arg2, arg3) {
    // Calls StageModule::vfunc_17 @ 0x820dd8 and clears FutureStage::u8_a3 (+0xa3 = 0).
    let res = 0;
    if (typeof super.resetModuleRuntimeState === "function") {
      res = super.resetModuleRuntimeState(board, arg2, arg3);
    } else {
      res = resetFutureBaseStageState(this, board);
    }
    this.u8_a3 = 0;
    return res;
  }

  // FutureStage::vfunc_24 @ 0x91f428
  canSpawnZombieTypeInRow(row, zombieType, board) {
    // C++ 0x91f428:
    //   x8 = (ZombieType->TypeName == "disco_mech") ? 1 : 0;
    //   x9 = ((row | 4) != 4) ? 1 : 0; // true on middle rows 1, 2, 3; false on edge rows 0 and 4
    //   return x9 | (x8 ^ 1);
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
    const typeName = resolveFutureZombieTypeName(this, zArg, board);
    const isDiscoMech = typeName === "disco_mech";
    const isNotEdgeRow = (rowIdx | 4) !== 4;
    return Boolean(isNotEdgeRow || !isDiscoMech);
  }

  // FutureStage::vfunc_28 @ 0x91f40c
  unregisterFutureStageListeners(board, arg2, arg3) {
    // C++ 0x91f40c: calls sub_96cad4(*(int64_t*)(0x2513070), this) to unsubscribe from MessageManager.
    const b = resolveStageBoard(this, board);
    this.m_futureListenersRegistered = false;
    this.m_boardTeardownDelegate = null;
    if (b && b._stageMessageSubscribers && typeof b._stageMessageSubscribers.delete === "function") {
      b._stageMessageSubscribers.delete(this);
    }
    void arg2;
    void arg3;
    return 0;
  }
}
