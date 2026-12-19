/**
 * GridItemRailcart.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemRailcart.
 * RTTI Inheritance: GridItemRailcart -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242ae50 (64 virtual slots)
 * Bound Solstice Entities: railcart_tutorial, railcart_egypt, railcart_pirate, railcart_cowboy, railcart_future
 * Inherited libSnowie overrides: GridItem::vfunc_11 -> libSnowie sub_90d38, GridItem::vfunc_29 -> libSnowie sub_985cc
 */
import { GridItem } from "./GridItem.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

// GridItemRailcart::vfunc_55 @ 0xd3e238 banned plant TypeNames and rejection reason codes (sub_80e174 @ 0x80e174)
const RAILCART_DISALLOWED_PLANT_REASONS = Object.freeze({
  missiletoe: 43,
  banana: 40,
  lavaguava: 41,
  escaperoot: 42,
  olivepit: 44,
});

function resolveRailcartBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (self && self.m_board && typeof self.m_board === "object") return self.m_board;
  if (self && self.board && typeof self.board === "object") return self.board;
  return null;
}

function callRailcartBaseSlot(self, slotName, args, fallbackValue = undefined) {
  const ownProto = self ? Object.getPrototypeOf(self) : null;
  const parentProto = ownProto ? Object.getPrototypeOf(ownProto) : null;
  if (parentProto && typeof parentProto[slotName] === "function" && parentProto[slotName] !== self[slotName]) {
    return parentProto[slotName].apply(self, args);
  }
  if (typeof GridItem.prototype[slotName] === "function" && GridItem.prototype[slotName] !== self[slotName]) {
    return GridItem.prototype[slotName].apply(self, args);
  }
  return fallbackValue;
}

// sub_d3d4e4 @ 0xd3d4e4: resolve GridItemRailcartPropertySheet (+296 / 0x128)
function resolveRailcartProps(self, board) {
  if (self && self.m_props && typeof self.m_props === "object") return self.m_props;
  if (board && typeof board._h4_getGridMeta === "function") {
    const gm = board._h4_getGridMeta(self);
    if (gm && gm.props) return gm.props;
  }
  if (self && self.props && typeof self.props === "object") return self.props;
  if (self && self.rawProps && typeof self.rawProps === "object") return self.rawProps;
  const obbProps = self && self.obb && self.obb.props && self.obb.props.objdata;
  return (obbProps && typeof obbProps === "object") ? obbProps : {};
}

function resolveRailcartCell(self) {
  const col = Number.isFinite(Number(self && self.col))
    ? Math.trunc(Number(self.col))
    : (Number.isFinite(Number(self && self.gridCol)) ? Math.trunc(Number(self.gridCol)) : 0);
  const row = Number.isFinite(Number(self && self.row))
    ? Math.trunc(Number(self.row))
    : (Number.isFinite(Number(self && self.gridRow)) ? Math.trunc(Number(self.gridRow)) : 0);
  return { col, row };
}

// sub_d3d3cc @ 0xd3d3cc: build "%s_MINING_CART" from ImagePrefix (+0x98) and resolve texture via sub_14d5764
function ensureRailcartMiningCartImage(self, board) {
  const props = resolveRailcartProps(self, board);
  const prefix = String(
    self.imagePrefix ||
    props.ImagePrefix ||
    "IMAGE_BACKGROUNDS_COWBOY"
  ).trim();
  const assetKey = `${prefix}_MINING_CART`;
  self.m_railcartAssetKey = assetKey;
  if (board && typeof board._getImg === "function") {
    self.m_railcartSprite = board._getImg(`/api/asset/ui/${assetKey}.png`) || null;
  }
  return self.m_railcartSprite || null;
}

function normalizeRailcartPlantId(plantArg) {
  if (!plantArg) return "";
  if (typeof plantArg === "string") return plantArg.trim().toLowerCase();
  if (typeof plantArg === "object") {
    const raw = plantArg.TypeName || plantArg.typeName || plantArg.plantType || plantArg.id || "";
    return String(raw).trim().toLowerCase();
  }
  return String(plantArg).trim().toLowerCase();
}

function unpackRailcartRestrictionArgs(self, arg0, arg1, arg2) {
  const arg0IsBoard = Boolean(
    arg0 &&
    typeof arg0 === "object" &&
    !Array.isArray(arg0) &&
    (Array.isArray(arg0.gridItems) || Array.isArray(arg0.plants) || typeof arg0._h4_getGridMeta === "function" || typeof arg0._h2_evalGridRestriction === "function")
  );
  if (arg0IsBoard) {
    return {
      isBoardFirst: true,
      board: arg0,
      plantId: normalizeRailcartPlantId(arg1),
      reasonsOut: Array.isArray(arg2) ? arg2 : null,
    };
  }
  return {
    isBoardFirst: false,
    board: resolveRailcartBoard(self, arg2),
    plantId: normalizeRailcartPlantId(arg0),
    reasonsOut: Array.isArray(arg1) ? arg1 : null,
  };
}

export class GridItemRailcart extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242ae50",
    virtualSlotCount: 64,
    rttiChain: ["GridItemRailcart","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["railcart_tutorial","railcart_egypt","railcart_pirate","railcart_cowboy","railcart_future"],
    referencedClipsAndEvents: ["missiletoe","banana","lavaguava","escaperoot"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemRailcart" });
  }

  // GridItemRailcart::vfunc_7 @ 0xd3cea0
  initObject(board = null) {
    const b = resolveRailcartBoard(this, board);
    callRailcartBaseSlot(this, "initObject", [b]);
    // sub_a9adb0 @ 0xa9adb0: register railcart touch delegate (0xd3cff8, cleanup 0xd3d158) with priority 1 on Board (+0x9a8)
    const touchDelegate = {
      owner: this,
      priority: 1,
      handlerAddr: "0xd3cff8",
      cleanupAddr: "0xd3d158",
    };
    this.m_railcartTouchDelegate = touchDelegate;
    if (b) {
      if (!Array.isArray(b._cppTouchDelegates)) {
        b._cppTouchDelegates = [];
      }
      if (!b._cppTouchDelegates.includes(touchDelegate)) {
        b._cppTouchDelegates.push(touchDelegate);
      }
    }
  }

  // GridItemRailcart::vfunc_8 @ 0xd3d160
  unregisterFromBoardManager(board = null) {
    // sub_ab20e8 @ 0xab20e8: remove railcart touch delegate from Board (+0x9a8)
    const b = resolveRailcartBoard(this, board);
    if (b && Array.isArray(b._cppTouchDelegates) && this.m_railcartTouchDelegate) {
      const idx = b._cppTouchDelegates.indexOf(this.m_railcartTouchDelegate);
      if (idx >= 0) {
        b._cppTouchDelegates.splice(idx, 1);
      }
    }
    this.m_railcartTouchDelegate = null;
  }

  // GridItemRailcart::vfunc_27 @ 0xd3d184
  drawBody(gfx = null, board = null) {
    // 0xd3d184: push state (sub_154e9ac), resolve "%s_MINING_CART" (sub_d3d3cc), draw at (col*64 + 200 + 2.0f, row*76 + 160 + 5.0f) via sub_6d0dd4 + sub_154fec4, pop (sub_154eb48)
    const b = resolveRailcartBoard(this, board);
    const { col, row } = resolveRailcartCell(this);
    const drawX600 = (col * 64 + 200) + 2.0;
    const drawY600 = (row * 76 + 160) + 5.0;
    const sprite = this.m_railcartSprite || ensureRailcartMiningCartImage(this, b);
    this.m_lastDrawPos600 = { x: drawX600, y: drawY600 };
    if (gfx && sprite && typeof gfx.drawImage === "function") {
      if (typeof gfx.save === "function") gfx.save();
      gfx.drawImage(sprite, drawX600, drawY600);
      if (typeof gfx.restore === "function") gfx.restore();
    }
  }

  // GridItemRailcart::vfunc_44 @ 0xd3d5f8
  getRenderOrder() {
    // sub_abb938 @ 0xabb938: 400100 + row * 16000 + 0
    const { row } = resolveRailcartCell(this);
    return 400100 + row * 16000;
  }

  // GridItemRailcart::vfunc_55 @ 0xd3e238
  evaluatePlantingRestrictions(arg0 = null, arg1 = null, arg2 = null) {
    if (!callRailcartBaseSlot(this, "evaluatePlantingRestrictions", [arg0, arg1, arg2], true)) {
      return false;
    }
    const { isBoardFirst, plantId, reasonsOut } = unpackRailcartRestrictionArgs(this, arg0, arg1, arg2);
    // 0xd3e238: reject missiletoe (43), banana (40), lavaguava (41), escaperoot (42), and olivepit (0x7469706576696c6f -> 44) via sub_80e174
    if (plantId && Object.prototype.hasOwnProperty.call(RAILCART_DISALLOWED_PLANT_REASONS, plantId)) {
      const reasonCode = RAILCART_DISALLOWED_PLANT_REASONS[plantId];
      if (!isBoardFirst && Array.isArray(reasonsOut) && !reasonsOut.includes(reasonCode)) {
        reasonsOut.push(reasonCode);
      }
      return false;
    }
    return true;
  }

  // GridItemRailcart::vfunc_61 @ 0xd3d180
  setupAnimRig(_board = null) {
    return;
  }
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
