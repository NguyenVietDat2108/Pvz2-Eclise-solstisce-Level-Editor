/**
 * GridItemSliderTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSliderTile.
 * RTTI Inheritance: GridItemSliderTile -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2490090 (73 virtual slots)
 * Bound Solstice Entities: slider_up, slider_down, slider_up_modern, slider_down_modern
 */
import { GridItemTriggerTile } from "./GridItemTriggerTile.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const SLIDER_STATE_COOLDOWN = 2; // GridItemSliderTile::vfunc_29 @ 0x10b1efc (i32_144 == 2)
const SLIDER_STATE_READY = 3;    // sub_10b23ec(this, 3)

// libSnowie sub_9d540 @ 0x9d540 (inline hook of sub_9dbedc):
// Resolves ActionEventSubSystem remappings before invoking orig_pvz2_0x9dbedc.
function resolveSliderEventPrimary(board, entityTypeName, eventName) {
  const table = board && board.actionEventOverrides;
  if (!table || !entityTypeName) return eventName;
  const entry = table[entityTypeName];
  return (entry && entry[eventName]) ? entry[eventName] : eventName;
}

// libSnowie sub_9d268 @ 0x9d268 (inline hook of sub_9dbdb8):
// Secondary ActionEventSubSystem override lookup before invoking orig_pvz2_0x9dbdb8.
function resolveSliderEventSecondary(board, entityTypeName, eventName) {
  const table = board && board.actionEventOverrides;
  if (!table || !entityTypeName) return eventName;
  const entry = table[entityTypeName];
  return (entry && entry[eventName]) ? entry[eventName] : eventName;
}

function getSliderProps(entity, board) {
  const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(entity) : null;
  return (gm && gm.props) || entity.props || {};
}

function getCurTime(board) {
  if (board && typeof board.time === "number") return board.time;
  if (board && typeof board.elapsed === "number") return board.elapsed;
  return 0;
}

export class GridItemSliderTile extends GridItemTriggerTile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2490090",
    virtualSlotCount: 73,
    rttiChain: ["GridItemSliderTile","GridItemTriggerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["slider_up","slider_down","slider_up_modern","slider_down_modern"],
    referencedClipsAndEvents: ["iceage_weasel"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSliderTile" });
    this.sliderState = SLIDER_STATE_READY;
    this.lastTriggerTime = 0;
  }

  // GridItemSliderTile::vfunc_29 @ 0x10b1efc
  updateObject(board, _dt) {
    const curTime = getCurTime(board);
    if (this.sliderState === SLIDER_STATE_COOLDOWN) {
      // 0x10b1efc: float [2.0] cooldown window before resetting to state 3
      if ((this.lastTriggerTime || 0) + 2.0 <= curTime) {
        this.sliderState = SLIDER_STATE_READY;
      }
      return;
    }
    if (!board || (board.mode && board.mode !== "battle") || (board.battlePhase && board.battlePhase !== "playing")) return;
    const hits = this.findEntitiesOnTriggerCell(board);
    if (hits.length > 0) {
      this.onTriggerTileActivated(board, hits);
    }
  }

  // GridItemSliderTile::vfunc_42 @ 0x10b30d4
  blocksPlantPlacement() {
    return true;
  }

  // GridItemSliderTile::vfunc_44 @ 0x10b2fe4
  getRenderOrder() {
    // sub_abb948(this->i32_124, 1)
    return 100000 * (typeof this.row === "number" ? this.row : 0) + 1;
  }

  // GridItemSliderTile::vfunc_55 @ 0x10b303c
  evaluatePlantingRestrictions(_board, _plantId, plantChain) {
    // Pushes blocked planting reason 45 in C++ vector
    if (Array.isArray(plantChain)) plantChain.push(45);
    return false;
  }

  // GridItemSliderTile::vfunc_61 @ 0x10b1da0
  setupAnimRig(board) {
    const props = getSliderProps(this, board);
    this.sliderState = SLIDER_STATE_READY;
    this.lastTriggerTime = getCurTime(board);
    this.direction = props.Direction || (String(this.id || "").toLowerCase().includes("up") ? "up" : "down");
    resolveSliderEventPrimary(board, this.id || "slider_up", "trigger");
    resolveSliderEventSecondary(board, this.id || "slider_up", "idle");
  }

  // GridItemSliderTile::vfunc_70 @ 0x10b2d50
  findEntitiesOnTriggerCell(board) {
    if (!board || !Array.isArray(board.zombies)) return [];
    const props = getSliderProps(this, board);
    // OBB TriggerRect: {mX: -15, mY: -40, mWidth: 30, mHeight: 60}
    const rect = props.TriggerRect || { mX: -15, mY: -40, mWidth: 30, mHeight: 60 };
    const cx = typeof this.boardX === "number" ? this.boardX : (typeof this.posX === "number" ? this.posX : gridToBoardX(this.col || 0));
    const minX = cx + Number(rect.mX ?? -15);
    const maxX = minX + Number(rect.mWidth ?? 30);
    const hits = [];
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isFlying || z.row !== this.row) continue;
      const zx = typeof z.boardX === "number" ? z.boardX : (typeof z.posX === "number" ? z.posX : 0);
      if (zx < minX || zx > maxX) continue;
      const zid = String(z.id || z.typeName || "").toLowerCase();
      if (zid === "iceage_weasel") {
        // 0x10b2d50: memcmp(..., "iceage_weasel", 13) == 0 sets board flag +0x522 = 1
        board._iceageWeaselTriggeredSlider = true;
        continue;
      }
      hits.push(z);
    }
    return hits;
  }

  // GridItemSliderTile::vfunc_72 @ 0x10b2048
  onTriggerTileActivated(board, targets) {
    const list = Array.isArray(targets) ? targets : this.findEntitiesOnTriggerCell(board);
    if (list.length === 0) return 0;
    const props = getSliderProps(this, board);
    const slideUp = (props.Direction || this.direction || String(this.id || "")).toLowerCase().includes("up");
    const destRow = slideUp ? Math.max(0, this.row - 1) : Math.min(4, this.row + 1);
    if (destRow === this.row) return 0;
    let moved = 0;
    for (const z of list) {
      if (!z || z.isDead || z.isDying) continue;
      z.row = destRow;
      z.boardY = gridToBoardY(destRow);
      moved++;
    }
    if (moved > 0) {
      this.sliderState = SLIDER_STATE_COOLDOWN;
      this.lastTriggerTime = getCurTime(board);
      resolveSliderEventPrimary(board, this.id || "slider_up", "slide");
    }
    return moved;
  }
}
