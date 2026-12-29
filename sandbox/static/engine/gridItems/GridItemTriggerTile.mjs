/**
 * GridItemTriggerTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemTriggerTile.
 * RTTI Inheritance: GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c9c98 (73 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const ROW_ORIGIN_Y = -160.0; // GridItemTriggerTile::vfunc_70 @ 0xa83fc0
const ROW_STRIDE_Y = 76.0;   // GridItemTriggerTile::vfunc_70 @ 0xa83fc0

function getBoardTime(board) {
  if (board && Number.isFinite(board.time)) return Number(board.time);
  if (board && Number.isFinite(board.m_curTime)) return Number(board.m_curTime);
  return 0;
}

function getTriggerProps(item, board) {
  const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(item) : null;
  return (gm && gm.props) || item.props || {};
}

function buildTriggerEntityMask(props) {
  // GridItemTriggerTile::vfunc_70 @ 0xa83fc0: bitwise OR of TriggeringEntityTypes vector
  const types = Array.isArray(props.TriggeringEntityTypes) ? props.TriggeringEntityTypes : [];
  let mask = 0;
  for (const t of types) {
    const low = String(t || "").toLowerCase();
    if (low === "plant") mask |= 1;
    else if (low === "zombie") mask |= 2;
    else if (low === "griditem") mask |= 4;
  }
  return mask;
}

function isPointInRect(px, py, rect) {
  if (!rect) return false;
  return px >= rect.mX && px <= rect.mX + rect.mWidth && py >= rect.mY && py <= rect.mY + rect.mHeight;
}

export class GridItemTriggerTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c9c98",
    virtualSlotCount: 73,
    rttiChain: ["GridItemTriggerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemTriggerTile" });
    this.f32_140 = 0; // next armed TimeMgr::m_curTime (GridItemTriggerTile.cpp)
  }

  // GridItemTriggerTile::vfunc_29 @ 0xa83d78
  updateObject(board, dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    const curTime = getBoardTime(board);
    if (curTime < Number(this.f32_140 || 0)) {
      return undefined;
    }
    const entities = this.findEntitiesOnTriggerCell(board);
    if (Array.isArray(entities) && entities.length > 0) {
      return this.onTriggerTileActivated(board);
    }
    return undefined;
  }

  // GridItemTriggerTile::vfunc_61 @ 0xa83d10
  setupAnimRig(board) {
    let result;
    if (typeof super.setupAnimRig === "function") {
      result = super.setupAnimRig(board);
    }
    this.f32_140 = getBoardTime(board);
    return result;
  }

  // GridItemTriggerTile::vfunc_68 @ 0xa83978
  isTriggerTileArmedNow(board) {
    // 0xa839d4: return TimeMgr::m_curTime >= this->f32_140
    return getBoardTime(board) >= Number(this.f32_140 || 0);
  }

  // GridItemTriggerTile::vfunc_69 @ 0xa83a50
  tryActivateTriggerTile(board) {
    if (!this.isTriggerTileArmedNow(board)) {
      return false;
    }
    // Native slot69 0xa83a50 passes the empty static entity vector.
    // In particular SliderTile slot72 does not query or move a target here.
    this.onTriggerTileActivated(board, []);
    return true;
  }

  // GridItemTriggerTile::vfunc_70 @ 0xa83fc0
  findEntitiesOnTriggerCell(board) {
    if (!board) return [];
    const rect = this.hasQualifyingTriggerTarget(board);
    const props = getTriggerProps(this, board);
    const mask = buildTriggerEntityMask(props);
    const rowIdx = Math.floor(((Number.isFinite(this.y) ? Number(this.y) : gridToBoardY(this.row || 0)) + ROW_ORIGIN_Y) / ROW_STRIDE_Y);
    const targetRow = this.row != null ? (this.row | 0) : rowIdx;
    const targetCol = this.col != null ? (this.col | 0) : 0;
    const found = [];

    if ((mask & 2) !== 0 && Array.isArray(board.zombies)) {
      for (const z of board.zombies) {
        if (!z || z.removed || z.dead) continue;
        const zRow = Math.floor(z.row != null ? z.row : targetRow);
        const zCol = z.col != null ? z.col : (z.x != null ? z.x : -99);
        if (zRow === targetRow && Math.abs(zCol - targetCol) <= 0.55) {
          found.push(z);
        } else if (Number.isFinite(z.px) && Number.isFinite(z.py) && isPointInRect(z.px, z.py, rect)) {
          found.push(z);
        }
      }
    }
    if ((mask & 1) !== 0 && Array.isArray(board.plants)) {
      for (const p of board.plants) {
        if (!p || p.removed || p.dead) continue;
        const pRow = Math.floor(p.row != null ? p.row : targetRow);
        const pCol = Math.floor(p.col != null ? p.col : -99);
        if (pRow === targetRow && pCol === targetCol) {
          found.push(p);
        }
      }
    }
    return found;
  }

  // GridItemTriggerTile::vfunc_71 @ 0xa84114
  hasQualifyingTriggerTarget(board) {
    const props = getTriggerProps(this, board);
    const raw = props.TriggerRect || { mX: -20, mY: 4, mWidth: 40, mHeight: 0 };
    const bx = Number.isFinite(this.x) ? Number(this.x) : gridToBoardX(this.col || 0);
    const by = Number.isFinite(this.y) ? Number(this.y) : gridToBoardY(this.row || 0);
    return {
      mX: Math.trunc(bx + Number(raw.mX || 0)),
      mY: Math.trunc(by + Number(raw.mY || 0)),
      mWidth: Number(raw.mWidth || 0),
      mHeight: Number(raw.mHeight || 0),
    };
  }

  // GridItemTriggerTile::vfunc_72 @ 0xa842ac
  onTriggerTileActivated(board) {
    // 0xa842ac..0xa842b0: ret (virtual hook overridden by GridItemProjectileTrap)
    void board;
    return undefined;
  }
}
