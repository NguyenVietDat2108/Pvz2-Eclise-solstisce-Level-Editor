/**
 * ZombieWithPushingAction.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWithPushingAction.
 * RTTI Inheritance: ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424498 (216 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { ZombiePushGridItemActionDefinition } from "../zombieActions/ZombiePushGridItemActionDefinition.mjs";

export class ZombieWithPushingAction extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424498",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieWithPushingAction",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieWithPushingAction" });
    this.m_numBlocksToSpawnWith = 0;
  }

  // ZombieWithPushingAction::vfunc_49 @ 0xce9da8
  onSpawned(board = null, fromStreetArg = null, startXArg = null) {
    // 0xce9da8: Zombie::vfunc_49 (0xc3d1f0), then sub_ce9e08 (0xce9e08) selects an unblocked lane and sets position,
    // then spawns i32_484 items at columns (i + 10) for i in 0 .. i32_484 - 1 via spawnPushedItemAtColumn (0xcea32c).
    if (this._cppPusherSpawned) {
      return false;
    }
    const b = board || this.m_board || null;
    if (!b || b.mode !== "battle") {
      return false;
    }
    this._cppPusherSpawned = true;
    if (typeof this.setupFromProps === "function") {
      this.setupFromProps(b);
    }
    const fromStreet = typeof fromStreetArg === "boolean"
      ? fromStreetArg
      : (typeof this._troglobiteFromStreet === "boolean" ? this._troglobiteFromStreet : true);
    const startX = typeof startXArg === "number"
      ? startXArg
      : (typeof this._troglobiteStartX === "number" ? this._troglobiteStartX : this.x);
    const placement = this.cppSelectSpawnLaneAndPosition(b, fromStreet, startX);
    if (!placement) {
      return false;
    }
    const { firstCol, nBlocks, lawnX, cellW } = placement;
    if (nBlocks >= 1) {
      for (let i = 0; i < nBlocks; i++) {
        const col = firstCol + i;
        const alreadyOccupied = Array.isArray(b.gridItems) && b.gridItems.some(
          (g) => g && g.row === this.row && g.col === col && typeof b._isPushableBlock === "function" && b._isPushableBlock(g)
        );
        if (!alreadyOccupied) {
          this.spawnPushedItemAtColumn(col, b);
        }
      }
      this.blocksRemainingToSpawn = 0;
      this.x = lawnX + (firstCol + nBlocks + 0.5) * cellW;
    }
    return true;
  }

  // ZombieWithPushingAction::vfunc_124 @ 0xcea330
  updateStateWalk(board = null, pushFields = null) {
    // 0xcea330: sub_cea364 (0xcea364) resolves ZombiePushGridItemActionDefinition (sub_b8e880 @ 0xb8e880) and tries
    // sub_107af44 (0x107af44) -> definition createActionHandler (0xceace0); on success sets pending walk state
    // sub_107bd00(this, 1) (0x107bd00); otherwise falls through to Zombie::vfunc_124 (0xc506b4).
    const b = board || this.m_board || null;
    if (!b || this.shrunk) {
      return false;
    }
    const fields = pushFields || (typeof b._pushActionFields === "function" ? b._pushActionFields(this) : null);
    if (!fields) {
      return false;
    }
    const def = this.cppResolvePushActionDefinition(fields);
    if (!def || typeof def.createActionHandler !== "function") {
      return false;
    }
    const handler = def.createActionHandler(this, b, fields);
    if (!handler) {
      return false;
    }
    this.m_cppPendingState = 1; // sub_107bd00(this, 1) @ 0x107bd00
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppSetState === "function") {
      (this.m_cppActionQueue || (this.m_cppActionQueue = [])).push(handler);
      this.cppSetState(16); // sub_107af44 @ 0x107af44
      return true;
    }
    handler.startAction(b);
    return Boolean(this.trogPushState);
  }

  // ZombieWithPushingAction::vfunc_215 @ 0xcea32c
  spawnPushedItemAtColumn(_col, _board) {
    // 0xcea32c: 1-instruction virtual base stub (`ret`), overridden by concrete pusher subclasses (0xb8e100, 0xb273e0)
  }

  // sub_ce9e08 @ 0xce9e08: checks rows 0..4 for an open spawn tile at column 10 (no PushableGridItems via sub_1366428),
  // picks current row or shuffles free rows (sub_5fea4c @ 0x5fea4c), or kills the zombie if all lanes are blocked at col 10.
  cppSelectSpawnLaneAndPosition(board, fromStreet, startX) {
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = typeof shared.LAWN_X === "number" ? shared.LAWN_X : (Number(board.LAWN_X) || 260);
    const cellW = typeof shared.CELL_W === "number" ? shared.CELL_W : (Number(board.CELL_W) || 98.304);
    const cellH = typeof shared.CELL_H === "number" ? shared.CELL_H : (Number(board.CELL_H) || 116.736);
    const lawnY = typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : (Number(board.LAWN_Y) || 120);
    const totalRows = typeof shared.ROWS === "number" ? shared.ROWS : (Number(board.ROWS) || 5);
    const totalCols = typeof shared.COLS === "number" ? shared.COLS : (Number(board.COLS) || 9);
    const nBlocks = Math.max(
      0,
      Math.trunc(Number(this.m_numBlocksToSpawnWith != null ? this.m_numBlocksToSpawnWith : (this.blocksRemainingToSpawn || 0)))
    );
    if (!fromStreet) {
      // UNVERIFIED: editor-placed pusher (vfunc_49 only runs for street spawns); preserves N-block train in front of startX
      const refX = typeof startX === "number" && Number.isFinite(startX) ? startX : this.x;
      const dropCol = Math.max(1, Math.min(totalCols - 1, Math.floor((refX - lawnX) / cellW)));
      return { firstCol: Math.max(0, dropCol - nBlocks), nBlocks, lawnX, cellW };
    }
    const freeRows = [];
    for (let r = 0; r < totalRows; r++) {
      const blockedAt10 = Array.isArray(board.gridItems) && board.gridItems.some(
        (g) => g && g.row === r && g.col === 10 && typeof board._isPushableBlock === "function" && board._isPushableBlock(g)
      );
      if (!blockedAt10) {
        freeRows.push(r);
      }
    }
    if (!freeRows.includes(this.row)) {
      if (!freeRows.length) {
        // 0xce9e08: all lanes blocked at column 10 -> destroy pusher via Zombie::vfunc_36 (0xc46b90) without spawning blocks
        this.hp = 0;
        this.blocksRemainingToSpawn = 0;
        return null;
      }
      // sub_5fea4c (0x5fea4c) -> sub_5ff2b8: uniform shuffle over remaining candidate rows
      const picked = freeRows[Math.floor(Math.random() * freeRows.length)]; // sub_5fea4c (0x5fea4c)
      this.row = picked;
      this.visualRow = picked;
      if (typeof this.y === "number") {
        this.y = lawnY + (picked + 0.8) * cellH;
      }
    }
    // 0xce9e08: boardX = (i32_484 << 6) + 872 = (10 + nBlocks)*64 + 232, boardY = row*76 + 222
    return { firstCol: 10, nBlocks, lawnX, cellW };
  }

  // sub_b8e880 @ 0xb8e880: resolve the ZombiePushGridItemActionDefinition entry from props Actions (+0x238..+0x240)
  cppResolvePushActionDefinition(fields) {
    if (!this._cppPushActionDef) {
      const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
      const inst = (Reg && typeof Reg.construct === "function" && Reg.construct("ZombiePushGridItemActionDefinition"))
        || new ZombiePushGridItemActionDefinition(fields);
      this._cppPushActionDef = inst;
    }
    this._cppPushActionDef.fields = fields;
    return this._cppPushActionDef;
  }
}
