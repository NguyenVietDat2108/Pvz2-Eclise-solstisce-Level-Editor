/**
 * GridItemPlank.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPlank.
 * RTTI Inheritance: GridItemPlank -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24cb0f0 (64 virtual slots)
 * Bound Solstice Entities: plank
 * Inherited libSnowie overrides: GridItem::vfunc_11 -> libSnowie sub_90d38, GridItem::vfunc_29 -> libSnowie sub_985cc
 */
import { GridItem } from "./GridItem.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function resolvePlankBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (self && self.m_board && typeof self.m_board === "object") return self.m_board;
  if (self && self.board && typeof self.board === "object") return self.board;
  return null;
}

function resolvePlankCell(self) {
  const col = Number.isFinite(Number(self && self.col))
    ? Math.trunc(Number(self.col))
    : (Number.isFinite(Number(self && self.gridCol)) ? Math.trunc(Number(self.gridCol)) : 0);
  const row = Number.isFinite(Number(self && self.row))
    ? Math.trunc(Number(self.row))
    : (Number.isFinite(Number(self && self.gridRow)) ? Math.trunc(Number(self.gridRow)) : 0);
  return { col, row };
}

// sub_abb948 @ 0xabb948: ground/plank layer sort formula 300000 + (5 - rowArg) * -16000 + subOffset
function computePlankGroundRenderOrder(rowArg, subOffset = 0) {
  return 300000 + (5 - rowArg) * -16000 + subOffset;
}

// sub_6d31f0 @ 0x6d31f0: resolve Pirate plank body texture (0x2592ad0 even row -> IMAGE_BACKGROUNDS_PIRATE_PLANK, 0x2592aa8 odd row -> IMAGE_BACKGROUNDS_PIRATE_PLANK_02)
function resolvePlankBodySprite(self, board, row) {
  const isOddRow = (row & 1) !== 0;
  const assetKey = isOddRow
    ? "IMAGE_BACKGROUNDS_PIRATE_PLANK_02"
    : "IMAGE_BACKGROUNDS_PIRATE_PLANK";
  self.m_plankBodyAssetKey = assetKey;
  if (board && typeof board._getImg === "function") {
    return (
      board._getImg(`/api/asset/ui/${assetKey}.png`) ||
      (isOddRow ? board._getImg("/api/asset/ui/IMAGE_BACKGROUNDS_PIRATE_PLANK.png") : null)
    );
  }
  return self.m_plankBodySprite || null;
}

// sub_6d31f0 @ 0x6d31f0: resolve Pirate plank shadow handle (0x2592b20 even row, 0x2592af8 odd row)
function resolvePlankShadowSprite(self, board, row) {
  const isOddRow = (row & 1) !== 0;
  const handleAddr = isOddRow ? "0x2592af8" : "0x2592b20";
  self.m_plankShadowHandle = handleAddr;
  if (board && typeof board._resolveGlobalImageHandle === "function") {
    return board._resolveGlobalImageHandle(handleAddr);
  }
  return isOddRow ? (self.m_plankShadowOddSprite || null) : (self.m_plankShadowEvenSprite || null);
}

export class GridItemPlank extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24cb0f0",
    virtualSlotCount: 64,
    rttiChain: ["GridItemPlank","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["plank"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemPlank" });
  }

  // GridItemPlank::vfunc_14 @ 0x13914d0
  serializeEntityState(renderQueue = null, board = null) {
    // 0x13914d0: register body render entry at vfunc_44() via sub_135a5cc @ 0x135a5cc, then if vfunc_16() (0x6290bc) is visible, register shadow pass at sub_abb948(row - 6, 0) (callback 0x10b0118)
    const b = resolvePlankBoard(this, board);
    if (b) this.m_board = b;
    const { row } = resolvePlankCell(this);
    const bodyOrder = this.getRenderOrder();
    const entries = [
      {
        entity: this,
        pass: "body",
        order: bodyOrder,
      },
    ];
    const isVisible = typeof this.getGroundBaselineOrVisible === "function"
      ? Boolean(this.getGroundBaselineOrVisible())
      : (this.invisibleOnLawn !== true && ((Number(this.entityFlags || 0) & 4) === 0));
    if (isVisible) {
      const shadowOrder = computePlankGroundRenderOrder(row - 6, 0);
      entries.push({
        entity: this,
        pass: "shadow",
        order: shadowOrder,
        callbackAddr: "0x10b0118",
      });
    }
    this.m_serializedRenderPasses = entries;
    if (Array.isArray(renderQueue)) {
      for (let i = 0; i < entries.length; i++) {
        renderQueue.push(entries[i]);
      }
    } else if (renderQueue && typeof renderQueue.enqueue === "function") {
      for (let i = 0; i < entries.length; i++) {
        renderQueue.enqueue(entries[i]);
      }
    }
    return entries;
  }

  // GridItemPlank::vfunc_27 @ 0x1391220
  drawBody(gfx = null, board = null) {
    // 0x1391220: cx = (col << 6) + 232, cy = row * 76 + 222; even row 0x2592ad0 vs odd row 0x2592aa8 at (cx - 52.0f, cy - 68.0f) via sub_6d0dd4 + sub_154fec4
    const b = resolvePlankBoard(this, board);
    const { col, row } = resolvePlankCell(this);
    const cx = (col << 6) + 232;
    const cy = row * 76 + 222;
    const drawX600 = cx - 52.0;
    const drawY600 = cy - 68.0;
    const sprite = resolvePlankBodySprite(this, b, row);
    this.m_lastPlankBodyPos600 = { x: drawX600, y: drawY600 };
    if (gfx && sprite && typeof gfx.drawImage === "function") {
      if (typeof gfx.save === "function") gfx.save();
      gfx.drawImage(sprite, drawX600, drawY600);
      if (typeof gfx.restore === "function") gfx.restore();
    }
  }

  // GridItemPlank::vfunc_28 @ 0x1391378
  drawShadow(gfx = null, board = null) {
    // 0x1391378: cx = (col << 6) + 232, cy = row * 76 + 222; even row 0x2592b20 vs odd row 0x2592af8 at (cx - 42.0f, cy - 90.0f) via sub_6d0dd4 + sub_154fec4
    const b = resolvePlankBoard(this, board);
    const { col, row } = resolvePlankCell(this);
    const cx = (col << 6) + 232;
    const cy = row * 76 + 222;
    const drawX600 = cx - 42.0;
    const drawY600 = cy - 90.0;
    const shadowSprite = resolvePlankShadowSprite(this, b, row);
    this.m_lastPlankShadowPos600 = { x: drawX600, y: drawY600 };
    if (gfx && shadowSprite && typeof gfx.drawImage === "function") {
      if (typeof gfx.save === "function") gfx.save();
      gfx.drawImage(shadowSprite, drawX600, drawY600);
      if (typeof gfx.restore === "function") gfx.restore();
    }
  }

  // GridItemPlank::vfunc_44 @ 0x13915d8
  getRenderOrder() {
    // 0x13915d8 -> sub_abb948(row, 0) @ 0xabb948: 300000 + (5 - row) * -16000
    const { row } = resolvePlankCell(this);
    return computePlankGroundRenderOrder(row, 0);
  }
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
