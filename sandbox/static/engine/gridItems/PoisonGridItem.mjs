/**
 * PoisonGridItem.mjs
 * Pure ES6 implementation of libPVZ2.so PoisonGridItem.
 * RTTI Inheritance: PoisonGridItem -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2474cc8 (68 virtual slots)
 * Bound Solstice Entities: poison_tile
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const RENDER_ORDER_BASE = 400010; // PoisonGridItem::vfunc_44 @ 0xf7251c
const ROW_ORIGIN_Y = -160.0;      // PoisonGridItem::vfunc_44 @ 0xf7251c
const ROW_STRIDE_Y = 76.0;        // PoisonGridItem::vfunc_44 @ 0xf7251c
const COL_ORIGIN_X = -200.0;      // PoisonGridItem::vfunc_44 @ 0xf7251c
const COL_INV_STRIDE_X = 0.015625; // 1/64, PoisonGridItem::vfunc_44 @ 0xf7251c
const ALPHA_MAX = 255.0;          // helper sub_f725ac @ 0xf725ac
const SPEED_PCT_DIVISOR = -100.0; // helper sub_f7284c @ 0xf7284c
const SPEED_BASE = 1.0;           // helper sub_f7284c @ 0xf7284c
const COND_STUN_SKIP_31 = 31;     // helper sub_f7284c @ 0xf7284c (sub_c3e44c)
const COND_SKIP_34 = 34;          // helper sub_f7284c @ 0xf7284c (sub_c3e44c)
const COND_SKIP_60 = 60;          // helper sub_f7284c @ 0xf7284c (sub_c3e44c)
const COND_POISON = 45;           // helper sub_f7284c @ 0xf7284c (sub_c420d0 / sub_c43614)
const COND_SLOW = 52;             // helper sub_f7284c @ 0xf7284c (sub_c43614)

function getBoardTime(board) {
  if (board && Number.isFinite(board.time)) return Number(board.time);
  if (board && Number.isFinite(board.m_curTime)) return Number(board.m_curTime);
  return 0;
}

function getGridProps(item, board) {
  const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(item) : null;
  return (gm && gm.props) || item.props || {};
}

function updatePoisonFade(item, board) {
  // helper sub_f725ac @ 0xf725ac: alpha = ((f32_140 - curTime) / f32_144) * 255.0
  const curTime = getBoardTime(board);
  const lifetime = Number(item.f32_144 || 0);
  if (lifetime <= 0) {
    item._poisonAlpha = ALPHA_MAX;
    return ALPHA_MAX;
  }
  const remain = Number(item.f32_140 || 0) - curTime;
  const alpha = Math.max(0, Math.min(ALPHA_MAX, (remain / lifetime) * ALPHA_MAX));
  item._poisonAlpha = alpha;
  if (item.animRig && typeof item.animRig.setAlpha === "function") {
    item.animRig.setAlpha(alpha);
  }
  return alpha;
}

function isTeamMatch(itemTeamFlags, entityTeamFlags) {
  // helper sub_f7284c @ 0xf7284c: (item & 2 && ent & 1) || (item & 1 && ent & 2)
  const a = itemTeamFlags | 0;
  const b = entityTeamFlags | 0;
  return (((a & 2) !== 0 && (b & 1) !== 0) || ((a & 1) !== 0 && (b & 2) !== 0));
}

function zombieHasCondition(zombie, condId) {
  if (!zombie) return false;
  if (typeof zombie.hasCondition === "function") return Boolean(zombie.hasCondition(condId));
  if (zombie.conditions && typeof zombie.conditions === "object") {
    return Boolean(zombie.conditions[condId]);
  }
  return false;
}

function applyPoisonConditionsToCell(item, board) {
  // helper sub_f7284c @ 0xf7284c: queries cell (i32_120, i32_124), skips cond 31/34/60, applies cond 45 & 52
  if (!board || !Array.isArray(board.zombies)) return 0;
  const col = item.i32_120 | 0;
  const row = item.i32_124 | 0;
  const teamFlags = (item.i32_24 == null ? 1 : item.i32_24) | 0;
  const duration = Number(item.f32_148 || 0);
  const speedPct = Number(item.f32_14c || 0);
  const dps = Number(item.f32_150 || 0);
  const speedMult = (speedPct / SPEED_PCT_DIVISOR) + SPEED_BASE;
  let applied = 0;

  for (const z of board.zombies) {
    if (!z || z.removed || z.dead) continue;
    const zRow = Math.floor(z.row != null ? z.row : row);
    const zCol = Math.floor(z.col != null ? z.col : (z.x != null ? z.x : -99));
    if (zRow !== row || zCol !== col) continue;
    const zTeam = (z.i32_24 != null ? z.i32_24 : 2) | 0;
    if (!isTeamMatch(teamFlags, zTeam)) continue;
    if (zombieHasCondition(z, COND_STUN_SKIP_31)) continue;
    if (zombieHasCondition(z, COND_SKIP_34)) continue;
    if (zombieHasCondition(z, COND_SKIP_60)) continue;

    const existingPoison = Number(z._poisonDps || 0);
    const hasPoison = zombieHasCondition(z, COND_POISON);
    const threshold = hasPoison ? existingPoison : 0;
    const sourceTag = item.onEntityTriggeredHazard(z, board);
    if (dps > threshold) {
      z._poisonDps = dps;
      if (typeof z.applyCondition === "function") {
        z.applyCondition(COND_POISON, duration, dps, "poisonpeashooter", sourceTag);
      }
    }
    if (typeof z.applyCondition === "function") {
      z.applyCondition(COND_SLOW, duration, speedMult, "poisonpeashooter", sourceTag);
    }
    applied += 1;
  }
  return applied;
}

export class PoisonGridItem extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2474cc8",
    virtualSlotCount: 68,
    rttiChain: ["PoisonGridItem","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["poison_tile"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "PoisonGridItem" });
    this.i32_24 = options.teamFlags != null ? (options.teamFlags | 0) : 1;
    this.i32_120 = options.col != null ? (options.col | 0) : (this.col | 0);
    this.i32_124 = options.row != null ? (options.row | 0) : (this.row | 0);
    this.f32_140 = 0; // expire time (PoisonGridItem.cpp:18)
    this.f32_144 = 0; // m_gridLifetime (PoisonGridItem.cpp:19)
    this.f32_148 = 0; // m_gridDuration (PoisonGridItem.cpp:20)
    this.f32_14c = 0; // m_gridSpeedPercentDecrease (PoisonGridItem.cpp:21)
    this.f32_150 = 0; // m_gridDPS (PoisonGridItem.cpp:22)
    this.f32_154 = 0; // m_resistancePiercing (PoisonGridItem.cpp:23)
  }

  // PoisonGridItem::vfunc_29 @ 0xf727bc
  updateObject(board, dt) {
    const curTime = getBoardTime(board);
    // 0xf72814: if (this->f32_140 < TimeMgr::m_curTime) sub_8aeb28(this);
    if (this.f32_144 > 0 && this.f32_140 < curTime) {
      if (board && typeof board._h4_removeGridItem === "function") {
        board._h4_removeGridItem(this);
      } else {
        this.removed = true;
      }
      return;
    }
    updatePoisonFade(this, board);
    applyPoisonConditionsToCell(this, board);
    if (typeof super.updateObject === "function") {
      return super.updateObject(board, dt);
    }
    return undefined;
  }

  // PoisonGridItem::vfunc_44 @ 0xf7251c
  getRenderOrder() {
    // sub_abb938(400010, floorf((y - 160.0f) / 76.0f), floorf((x - 200.0f) * 0.015625f))
    const x = Number.isFinite(this.x) ? Number(this.x) : gridToBoardX(this.col || 0);
    const y = Number.isFinite(this.y) ? Number(this.y) : gridToBoardY(this.row || 0);
    const rowIdx = Math.floor((y + ROW_ORIGIN_Y) / ROW_STRIDE_Y);
    const colIdx = Math.floor((x + COL_ORIGIN_X) * COL_INV_STRIDE_X);
    return RENDER_ORDER_BASE + (rowIdx * 100) + colIdx;
  }

  // PoisonGridItem::vfunc_47 @ 0x1021180
  onEntityTriggeredHazard(entity, board) {
    // 0x1021180..0x1021188: ret (2-instruction void stub)
    void entity;
    void board;
    return undefined;
  }

  // PoisonGridItem::vfunc_50 @ 0x1021188
  isDestroyableObstacle() {
    return false;
  }

  // PoisonGridItem::vfunc_61 @ 0xf724f8
  setupAnimRig(board) {
    const props = getGridProps(this, board);
    const curTime = getBoardTime(board);
    this.i32_120 = (this.col != null ? this.col : this.i32_120) | 0;
    this.i32_124 = (this.row != null ? this.row : this.i32_124) | 0;
    if (this.f32_144 <= 0 && Number(props.Lifetime || props.m_gridLifetime || 0) > 0) {
      this.f32_144 = Number(props.Lifetime || props.m_gridLifetime);
      this.f32_140 = curTime + this.f32_144;
    }
    if (this.f32_148 <= 0 && Number(props.Duration || props.m_gridDuration || 0) > 0) {
      this.f32_148 = Number(props.Duration || props.m_gridDuration);
    }
    if (this.f32_14c === 0 && Number(props.SpeedPercentDecrease || props.m_gridSpeedPercentDecrease || 0) !== 0) {
      this.f32_14c = Number(props.SpeedPercentDecrease || props.m_gridSpeedPercentDecrease);
    }
    if (this.f32_150 === 0 && Number(props.DPS || props.m_gridDPS || 0) !== 0) {
      this.f32_150 = Number(props.DPS || props.m_gridDPS);
    }
    if (this.f32_154 === 0 && Number(props.ResistancePiercing || props.m_resistancePiercing || 0) !== 0) {
      this.f32_154 = Number(props.ResistancePiercing || props.m_resistancePiercing);
    }
    if (typeof super.setupAnimRig === "function") {
      return super.setupAnimRig(board);
    }
    return undefined;
  }
}
