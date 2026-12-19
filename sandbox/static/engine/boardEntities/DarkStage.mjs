/**
 * DarkStage.mjs
 * libPVZ2.so DarkStage — complete C++ virtual slot port.
 * RTTI Inheritance: DarkStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bf7f0 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: board.m_stageModule via Board._promoteStageModuleToLevelStage).
 */
import { StageModule } from "./StageModule.mjs";

// sub_10b921c (0x10b921c): resolve owning Board host from LevelModule
function resolveDarkBoard(stage, boardArg) {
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

function unpackValueAndBoard(stage, arg1, arg2) {
  if (arg1 && typeof arg1 === "object") {
    return { value: arg2, board: resolveDarkBoard(stage, arg1) };
  }
  return { value: arg1, board: resolveDarkBoard(stage, arg2) };
}

// sub_5f5ebc (0x5f5ebc): resolve DarkStageProperties objdata from LEVELMODULES.json
function getDarkStageObjdata(stage, board) {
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

// DarkStage::sub_a0cea4 (0xa0cea4): lazy lookup and cache (+168 via sub_5ab660 @ 0x5ab660) of Armor3ZombieTypeName (+608)
// through ObjectTypeDirectory<ZombieType>::Get (sub_5e5924 @ 0x5e5924)
function resolveDarkArmor3ZombieType(stage, board) {
  const stageKey = (board && board.stageId) || "";
  if (stage.m_cachedArmor3StageId === stageKey && typeof stage.m_cachedArmor3ZombieType === "string" && stage.m_cachedArmor3ZombieType) {
    return stage.m_cachedArmor3ZombieType;
  }
  const od = getDarkStageObjdata(stage, board);
  // LEVELMODULES.json DarkStage Armor3ZombieTypeName (e.g. "dark_armor3")
  const rawName = typeof od.Armor3ZombieTypeName === "string" ? od.Armor3ZombieTypeName.trim() : "";
  let resolved = "";
  if (rawName) {
    if (board && board.zombieMap && typeof board.zombieMap.has === "function") {
      if (board.zombieMap.has(rawName.toLowerCase())) {
        const entry = board.zombieMap.get(rawName.toLowerCase());
        resolved = (entry && entry.id) || rawName;
      }
    } else {
      resolved = rawName;
    }
  }
  stage.m_cachedArmor3StageId = stageKey;
  stage.m_cachedArmor3ZombieType = resolved;
  return resolved;
}

// StageModule::vfunc_19 (0x823a30) base fallback when StageModule base is an unported shell
function resolveBaseDefaultStageEntity(stage, board, kind) {
  const od = getDarkStageObjdata(stage, board);
  let fieldVal = "";
  if (kind === 0 || kind === "basic") {
    fieldVal = typeof od.BasicZombieTypeName === "string" ? od.BasicZombieTypeName : "";
  } else if (kind === 1 || kind === "armor1") {
    fieldVal = typeof od.Armor1ZombieTypeName === "string" ? od.Armor1ZombieTypeName : "";
  } else if (kind === 2 || kind === "armor2") {
    fieldVal = typeof od.Armor2ZombieTypeName === "string" ? od.Armor2ZombieTypeName : "";
  } else if (kind === 16 || kind === "armor4") {
    fieldVal = typeof od.Armor4ZombieTypeName === "string" ? od.Armor4ZombieTypeName : "";
  }
  if (!fieldVal) return "";
  if (board && board.zombieMap && typeof board.zombieMap.has === "function") {
    return board.zombieMap.has(fieldVal.toLowerCase()) ? fieldVal : "";
  }
  return fieldVal;
}

// StageModule::vfunc_21 (0x823a68) base fallback for "basic", "flag", "armor1", "armor2", "armor4"
function resolveBaseStageZombieAlias(stage, board, alias) {
  const od = getDarkStageObjdata(stage, board);
  const key = String(alias || "");
  let fieldVal = "";
  if (key === "basic") {
    fieldVal = typeof od.BasicZombieTypeName === "string" ? od.BasicZombieTypeName : "";
  } else if (key === "flag") {
    fieldVal = typeof od.FlagZombieTypeName === "string" ? od.FlagZombieTypeName : "";
  } else if (key === "armor1") {
    fieldVal = typeof od.Armor1ZombieTypeName === "string" ? od.Armor1ZombieTypeName : "";
  } else if (key === "armor2") {
    fieldVal = typeof od.Armor2ZombieTypeName === "string" ? od.Armor2ZombieTypeName : "";
  } else if (key === "armor4") {
    fieldVal = typeof od.Armor4ZombieTypeName === "string" ? od.Armor4ZombieTypeName : "";
  }
  if (!fieldVal) return "";
  if (board && board.zombieMap && typeof board.zombieMap.has === "function") {
    return board.zombieMap.has(fieldVal.toLowerCase()) ? fieldVal : "";
  }
  return fieldVal;
}

// sub_ac0e18 (0xac0e18), sub_8703d4 (0x8703d4), sub_a0d26c (0xa0d26c) with comparator 0x628874:
// collect GridItemGravestoneShortcut instances on row and sort ascending by 600p Board Space m_position.x
function collectShortcutGravestoneBoardXs(board, rowIndex) {
  const xs = [];
  if (!board || !Array.isArray(board.gridItems)) return xs;
  const targetRow = rowIndex | 0;
  for (let i = 0; i < board.gridItems.length; i++) {
    const g = board.gridItems[i];
    if (!g || (g.row | 0) !== targetRow) continue;
    if (g.destroyed || (typeof g.hp === "number" && g.hp <= 0)) continue;
    const isShortcut =
      g.gridClass === "GridItemGravestoneShortcut" ||
      (Array.isArray(g.classChain) && g.classChain.includes("GridItemGravestoneShortcut")) ||
      Boolean(g.constructor && g.constructor._rtClassName === "GridItemGravestoneShortcut");
    if (!isShortcut) continue;

    let posX = NaN;
    if (g.m_position && typeof g.m_position.x === "number" && Number.isFinite(g.m_position.x)) {
      posX = g.m_position.x;
    } else if (typeof g.boardX === "number" && Number.isFinite(g.boardX)) {
      posX = g.boardX;
    } else if (typeof g.x === "number" && Number.isFinite(g.x) && typeof board._screenToBoardX === "function") {
      posX = board._screenToBoardX(g.x);
    } else if (typeof g.col === "number" && Number.isFinite(g.col)) {
      posX = 232.0 + g.col * 64.0;
    }
    if (Number.isFinite(posX)) {
      xs.push(posX);
    }
  }
  xs.sort((a, b) => a - b);
  return xs;
}

export class DarkStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bf7f0",
    virtualSlotCount: 28,
    rttiChain: ["DarkStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // DarkStage::vfunc_7 @ 0xa0c860
  initObject(boardArg = null) {
    const board = resolveDarkBoard(this, boardArg);
    // StageModule::vfunc_7 (0x820f30): initialize base StageModule callbacks
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    // 0xa0c0ac: reset cached Armor3ZombieType (+168), m_brazierBottomEffect (+176), and m_brazierTopEffect (+184)
    this.m_cachedArmor3StageId = "";
    this.m_cachedArmor3ZombieType = "";
    this.m_brazierBottomEffect = null;
    this.m_brazierTopEffect = null;

    // sub_10b921c (0x10b921c) & sub_5c433c (0x5c433c): register Sexy::Delegate0 (0xa0c948) on board event vector +160
    this.m_darkStageBindings = {
      boardInitDelegateCallback: "0xa0c948",
    };
    return this.m_darkStageBindings;
  }

  // DarkStage::vfunc_19 @ 0xa0d024
  getDefaultStageEntityTypeName(arg1 = null, arg2 = null) {
    const { value: kind, board } = unpackValueAndBoard(this, arg1, arg2);
    // DarkStage::vfunc_19 (0xa0d024): entity slot 9 ("armor3") resolves Armor3ZombieTypeName via sub_a0cea4 (0xa0cea4)
    if (kind === 9 || kind === "armor3") {
      return resolveDarkArmor3ZombieType(this, board);
    }
    if (typeof super.getDefaultStageEntityTypeName === "function") {
      return super.getDefaultStageEntityTypeName(arg1, arg2);
    }
    return resolveBaseDefaultStageEntity(this, board, kind);
  }

  // DarkStage::vfunc_21 @ 0xa0d034
  resolveStageZombieAlias(arg1 = null, arg2 = null) {
    const { value: alias, board } = unpackValueAndBoard(this, arg1, arg2);
    // DarkStage::vfunc_21 (0xa0d034): 6-byte alias "armor3" resolves Armor3ZombieTypeName via sub_a0cea4 (0xa0cea4)
    if (String(alias || "") === "armor3") {
      return resolveDarkArmor3ZombieType(this, board);
    }
    if (typeof super.resolveStageZombieAlias === "function") {
      return super.resolveStageZombieAlias(arg1, arg2);
    }
    return resolveBaseStageZombieAlias(this, board, alias);
  }

  // DarkStage::vfunc_25 @ 0xa0cdc8
  getStageZombieSpawnRightX(arg1 = 0, arg2 = null) {
    const { value: row, board } = unpackValueAndBoard(this, arg1, arg2);
    // DarkStage::vfunc_25 (0xa0cdc8): query GridItemGravestoneShortcut on row (0xac0e18, 0x8703d4, 0xa0d26c);
    // return default 820 (StageModule::vfunc_25 @ 0x681a50) if empty, else trunc(first->m_position.x - 50.0f)
    const shortcutXs = collectShortcutGravestoneBoardXs(board, Number(row) || 0);
    if (shortcutXs.length === 0) {
      return 820;
    }
    return Math.trunc(shortcutXs[0] - 50.0);
  }
}
