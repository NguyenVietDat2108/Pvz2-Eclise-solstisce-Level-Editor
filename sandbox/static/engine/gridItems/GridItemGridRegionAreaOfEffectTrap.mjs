/**
 * GridItemGridRegionAreaOfEffectTrap.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGridRegionAreaOfEffectTrap.
 * RTTI Inheritance: GridItemGridRegionAreaOfEffectTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241cdd8 (73 virtual slots)
 * Bound Solstice Entities: flame_spreader_trap, flametrap_1, flametrap_2, flametrap_3
 */
import { GridItemTriggerTile } from "./GridItemTriggerTile.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const TRAP_STATE_ARMED = 0;      // GridItemGridRegionAreaOfEffectTrap::vfunc_61 @ 0xc32874 (i32_148 = 0)
const TRAP_STATE_FIRING = 1;     // GridItemGridRegionAreaOfEffectTrap::vfunc_72 @ 0xc32f40 (i32_148 = 1)
const TRAP_STATE_COOLDOWN = 2;   // GridItemGridRegionAreaOfEffectTrap::vfunc_29 @ 0xc32b58 (i32_148 = 2)

// libSnowie sub_9d714 @ 0x9d714 (inline hook of sub_9dbce4):
// Looks up ActionEventSubSystem remappings for the entity's action event name before forwarding to orig_pvz2_0x9dbce4.
function resolveActionEventOverride(board, entityTypeName, eventName) {
  const table = board && board.actionEventOverrides;
  if (!table || !entityTypeName) return eventName;
  const entry = table[entityTypeName];
  if (entry && entry[eventName]) return entry[eventName];
  return eventName;
}

// libSnowie sub_8799c @ 0x8799c (inline hook of sub_abb580):
// Stores entity row/tag (+0x44) into g_data_0xd7cc0 prior to invoking orig_pvz2_0xabb580.
function trackTrapEntityRowForSnowie(board, entity) {
  if (board && entity) {
    board._snowieLastGridRow = typeof entity.row === "number" ? entity.row : 0;
  }
  return board ? board._snowieLastGridRow : 0;
}

function getTrapProps(entity, board) {
  const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(entity) : null;
  return (gm && gm.props) || entity.props || {};
}

function getCurTime(board) {
  if (board && typeof board.time === "number") return board.time;
  if (board && typeof board.elapsed === "number") return board.elapsed;
  return 0;
}

function buildTargetCellsByRing(centerCol, centerRow, colRadius, rowRadius) {
  // GridItemGridRegionAreaOfEffectTrap::vfunc_72 @ 0xc32f40 (floats: -200, 0.015625, -160, 76)
  // Clamps region to board bounds cols [0..8], rows [0..4] and orders so popping expands outward.
  const minCol = Math.max(0, centerCol - colRadius);
  const maxCol = Math.min(8, centerCol + colRadius);
  const minRow = Math.max(0, centerRow - rowRadius);
  const maxRow = Math.min(4, centerRow + rowRadius);
  const cells = [];
  for (let c = minCol; c <= maxCol; c++) {
    for (let r = minRow; r <= maxRow; r++) {
      const dist = Math.max(Math.abs(c - centerCol), Math.abs(r - centerRow));
      cells.push({ col: c, row: r, dist });
    }
  }
  // sub_c33470: sort descending by Chebyshev distance so popping from the end fires nearest cells first.
  cells.sort((a, b) => b.dist - a.dist);
  return cells;
}

function queryOverlappingTriggerEntities(entity, board) {
  if (!board) return [];
  const props = getTrapProps(entity, board);
  // FlameSpreaderTrapProps: TriggerRect = {mX: -20, mY: 4, mWidth: 40, mHeight: 0}, TriggeringEntityTypes = ["plant", "zombie"]
  const rect = props.TriggerRect || { mX: -20, mY: 4, mWidth: 40, mHeight: 0 };
  const types = Array.isArray(props.TriggeringEntityTypes) ? props.TriggeringEntityTypes : ["plant", "zombie"];
  const cx = typeof entity.posX === "number" ? entity.posX : (typeof entity.boardX === "number" ? entity.boardX : gridToBoardX(entity.col || 0));
  const cy = typeof entity.posY === "number" ? entity.posY : (typeof entity.boardY === "number" ? entity.boardY : gridToBoardY(entity.row || 0));
  const minX = cx + Number(rect.mX || 0);
  const maxX = minX + Math.max(1, Number(rect.mWidth || 0));
  const minY = cy + Number(rect.mY || 0);
  const maxY = minY + Math.max(1, Number(rect.mHeight || 0));
  const hits = [];

  if (types.includes("zombie") && Array.isArray(board.zombies)) {
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying) continue;
      if (z.row !== entity.row) continue;
      const zx = typeof z.boardX === "number" ? z.boardX : (typeof z.posX === "number" ? z.posX : 0);
      if (zx >= minX && zx <= maxX) hits.push(z);
    }
  }
  if (types.includes("plant") && Array.isArray(board.plants)) {
    for (const p of board.plants) {
      if (!p || p.isDead) continue;
      if (p.row !== entity.row || p.col !== entity.col) continue;
      const py = typeof p.boardY === "number" ? p.boardY : cy;
      if (py >= minY - 40 && py <= maxY + 40) hits.push(p);
    }
  }
  return hits;
}

function playTrapSound(board, eventName) {
  if (!board) return;
  if (typeof board.playSound === "function") board.playSound(eventName);
  else if (typeof board._emitSound === "function") board._emitSound(eventName);
}

export class GridItemGridRegionAreaOfEffectTrap extends GridItemTriggerTile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241cdd8",
    virtualSlotCount: 73,
    rttiChain: ["GridItemGridRegionAreaOfEffectTrap","GridItemTriggerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["flame_spreader_trap","flametrap_1","flametrap_2","flametrap_3"],
    referencedClipsAndEvents: ["Play_LostCity_Trap_TriggerPlate"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGridRegionAreaOfEffectTrap" });
    this.trapState = TRAP_STATE_ARMED; // i32_148
    this.nextStateTime = 0;            // f32_144
    this.pendingCells = [];            // ptr_150..ptr_158
    this.cooldownRemaining = 0;
  }

  // GridItemGridRegionAreaOfEffectTrap::vfunc_29 @ 0xc32b58
  updateObject(board, dt) {
    const step = typeof dt === "number" ? dt : 0;
    const props = getTrapProps(this, board);
    const curTime = getCurTime(board);
    if (this.cooldownRemaining > 0) this.cooldownRemaining = Math.max(0, this.cooldownRemaining - step);
    if (typeof this.trapState !== "number") this.trapState = TRAP_STATE_ARMED;
    if (!Array.isArray(this.pendingCells)) this.pendingCells = [];

    if (this.trapState === TRAP_STATE_ARMED) {
      // sub_a839e4: armed check before polling trigger targets
      if (this.isTriggerTileArmedNow(board)) {
        const hits = queryOverlappingTriggerEntities(this, board);
        if (hits.length > 0) {
          this.onTriggerTileActivated(board);
        }
      }
      return;
    }

    if (this.trapState === TRAP_STATE_FIRING) {
      if (this.pendingCells.length === 0) {
        // loc_c32d9c: transition to cooldown when all ring cells have spawned their damage effect
        this.trapState = TRAP_STATE_COOLDOWN;
        this.cooldownRemaining = Number(props.TimeBetweenTriggersInSeconds ?? 6);
        this.nextStateTime = Infinity; // 0x7f7fffff
        return;
      }
      if (curTime < (this.nextStateTime || 0)) return;
      const topDist = this.pendingCells[this.pendingCells.length - 1].dist;
      const effectName = props.EffectObjectName || "effectobject_trapfire";
      while (this.pendingCells.length > 0 && this.pendingCells[this.pendingCells.length - 1].dist <= topDist) {
        const cell = this.pendingCells.pop();
        trackTrapEntityRowForSnowie(board, this);
        if (board && typeof board.spawnEffectObject === "function") {
          board.spawnEffectObject(effectName, cell.col, cell.row);
        }
        // Apply trap fire damage signal to entities on the hit cell if board supports it
        if (board && Array.isArray(board.zombies)) {
          for (const z of board.zombies) {
            if (!z || z.isDead || z.isDying || z.row !== cell.row) continue;
            const zx = typeof z.boardX === "number" ? z.boardX : gridToBoardX(cell.col);
            const cellX = gridToBoardX(cell.col);
            if (Math.abs(zx - cellX) <= 32 && typeof z.takeDamage === "function") {
              z.takeDamage(new DamageInfo(1800, DamageFlags.FIRE));
            }
          }
        }
      }
      const interval = Number(props.TimeBetweenDamageEffectSpawnsInSeconds ?? 0.16);
      this.nextStateTime = curTime + interval;
      return;
    }

    if (this.trapState === TRAP_STATE_COOLDOWN) {
      if (this.cooldownRemaining <= 0) {
        // Reset trigger plate animation and replay Play_LostCity_Trap_TriggerPlate (0xc32b58)
        const sfx = resolveActionEventOverride(board, this.id || "flame_spreader_trap", "Play_LostCity_Trap_TriggerPlate");
        playTrapSound(board, sfx);
        this.trapState = TRAP_STATE_ARMED;
      }
    }
  }

  // GridItemGridRegionAreaOfEffectTrap::vfunc_50 @ 0xc333c8
  isDestroyableObstacle() {
    return false;
  }

  // GridItemGridRegionAreaOfEffectTrap::vfunc_61 @ 0xc32874
  setupAnimRig(board) {
    const props = getTrapProps(this, board);
    this.height = 3; // i32_24 = 3 ("ground" / FlameSpreaderTrapProps Height)
    this.trapState = TRAP_STATE_ARMED;
    this.nextStateTime = getCurTime(board);
    this.cooldownRemaining = 0;
    this.pendingCells = [];
    this.tileBaseAnimation = props.TileBaseAnimation || "firetile";
    this.popAnimRenderOffset = props.PopAnimRenderOffset || { x: 96, y: 139 };
    trackTrapEntityRowForSnowie(board, this);
    return resolveActionEventOverride(board, this.id || "flame_spreader_trap", this.tileBaseAnimation);
  }

  // GridItemGridRegionAreaOfEffectTrap::vfunc_68 @ 0xc3283c
  isTriggerTileArmedNow(_board) {
    return (this.cooldownRemaining || 0) <= 0 && (this.trapState ?? TRAP_STATE_ARMED) === TRAP_STATE_ARMED;
  }

  // GridItemGridRegionAreaOfEffectTrap::vfunc_72 @ 0xc32f40
  onTriggerTileActivated(board) {
    const props = getTrapProps(this, board);
    const colRadius = Number(props.ColumnRadius ?? 10);
    const rowRadius = Number(props.RowRadius ?? 0);
    const centerCol = typeof this.col === "number" ? this.col : 4;
    const centerRow = typeof this.row === "number" ? this.row : 2;
    this.pendingCells = buildTargetCellsByRing(centerCol, centerRow, colRadius, rowRadius);
    this.trapState = TRAP_STATE_FIRING;
    this.nextStateTime = getCurTime(board);
    const sfx = resolveActionEventOverride(board, this.id || "flame_spreader_trap", "Play_LostCity_Trap_TriggerPlate");
    playTrapSound(board, sfx);
    return this.pendingCells.length;
  }
}
