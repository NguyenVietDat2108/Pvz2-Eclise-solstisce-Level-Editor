/**
 * LevelModule.mjs
 * libPVZ2.so LevelModule — complete C++ virtual slot port.
 * RTTI Inheritance: LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2490de0 (19 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: board.m_stageModule, board.m_seedBankModule, board.m_waveManagerModule).
 */
import { LevelModuleBase as BaseLevelModule } from "./BoardEntityBase.mjs";

// sub_10b921c (0x10b921c): resolve owning Board host from LevelModule instance
function resolveLevelModuleBoard(mod, boardArg) {
  const board = (boardArg && typeof boardArg === "object") ? boardArg : ((mod && mod.m_board) || null);
  if (board && mod && mod.m_board !== board) {
    Object.defineProperty(mod, "m_board", {
      value: board,
      writable: true,
      enumerable: false,
      configurable: true,
    });
  }
  return board;
}

// RtWeakPtr_Resolve (0x14ead90, 0x14f39cc, 0x14ede00): resolve LevelModuleProperties at this + 0x10
function resolveLevelModuleProperties(mod, board) {
  if (mod && mod.m_props && typeof mod.m_props === "object") {
    return mod.m_props;
  }
  if (board && typeof board._h3_getStageModuleObjdata === "function" && board.m_stageModule === mod) {
    const od = board._h3_getStageModuleObjdata();
    if (od && typeof od === "object") return od;
  }
  if (board && board.stageId && board.catalog && board.catalog.levelModules && board.m_stageModule === mod) {
    const rec = board.catalog.levelModules[board.stageId];
    if (rec && rec.obb && rec.obb.objdata) return rec.obb.objdata;
  }
  return null;
}

export class LevelModule extends BaseLevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2490de0",
    virtualSlotCount: 19,
    rttiChain: ["LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // LevelModule::vfunc_13 @ 0x5f58b8
  registerModuleCallbacks(_board = null) {
    // LevelModule::vfunc_13 (0x5f58b8): 4-byte base no-op (`ret`)
  }

  // LevelModule::vfunc_14 @ 0x5f58bc
  collectModuleResources(_resourceList = null, _board = null) {
    // LevelModule::vfunc_14 (0x5f58bc): 4-byte base no-op (`ret`)
  }

  // LevelModule::vfunc_15 @ 0x5f58c0
  blocksStandardLevelFlow(_board = null) {
    // LevelModule::vfunc_15 (0x5f58c0): 8-byte `mov w0, #0; ret` -> does not block standard level flow
    return false;
  }

  // LevelModule::vfunc_16 @ 0x5f58c8
  isModuleEnabledForLevel(board = null) {
    // LevelModule::vfunc_16 (0x5f58c8): resolves m_props RtWeakPtr (this + 16) via RtObjectIdMgr
    // (0x14ead90, 0x14f39cc, 0x14f31a4, 0x14ede00) and tests (*(uint8_t*)(props + 0x78)) != 0
    const b = resolveLevelModuleBoard(this, board);
    if (this.m_moduleDisabled === true || this.m_enabled === false) {
      return false;
    }
    const props = resolveLevelModuleProperties(this, b);
    if (props && (props.m_enabled === false || props.Enabled === false || props.u8_78 === 0)) {
      return false;
    }
    return true;
  }

  // LevelModule::vfunc_17 @ 0x63c4fc
  resetModuleRuntimeState(_board = null) {
    // LevelModule::vfunc_17 (0x63c4fc): 4-byte base no-op (`ret`)
  }

  // LevelModule::vfunc_18 @ 0x5f59bc
  applyModuleBoardSetup(_board = null) {
    // LevelModule::vfunc_18 (0x5f59bc): 4-byte base no-op (`ret`)
  }
}
