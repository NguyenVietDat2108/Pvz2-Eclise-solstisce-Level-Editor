/**
 * GridItemRailcart.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemRailcart.
 * RTTI Inheritance: GridItemRailcart -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242ae50 (64 virtual slots)
 * Bound Solstice Entities: railcart_tutorial, railcart_egypt, railcart_pirate, railcart_cowboy, railcart_future
 */
import {
  GridItemRailcart as _CoreGridItemRailcart,
  GridItem,
  RtClassRegistry,
  getApkShared,
} from "../core/SexyRtObject.mjs";

const RAILCART_FORBIDDEN_PLANTS = Object.freeze({
  banana: 40,
  lavaguava: 41,
  escaperoot: 42,
  missiletoe: 43,
  olivepit: 44,
});

export class GridItemRailcart extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242ae50",
    virtualSlotCount: 64,
    rttiChain: [
      "GridItemRailcart",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "railcart_tutorial",
      "railcart_egypt",
      "railcart_pirate",
      "railcart_cowboy",
      "railcart_future",
    ],
    referencedClipsAndEvents: ["missiletoe", "banana", "lavaguava", "escaperoot"],
  });

  constructor(...args) {
    super(...args);
    this.m_cartImageHandle = null;
    this.m_touchListenerRegistered = false;
  }

  // sub_a9adb0 @ 0xa9adb0
  _registerRailcartTouchListener(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const weakSelf = this.wrapWeakPtr(this);
    this.m_touchListenerRegistered = true;
    if (activeBoard && Array.isArray(activeBoard.touchListeners)) {
      activeBoard.touchListeners.push({ owner: weakSelf, priority: 1 });
    }
    return this.m_touchListenerRegistered;
  }

  // sub_ab20e8 @ 0xab20e8
  _unregisterRailcartTouchListener(board = null) {
    const activeBoard = this.getActiveBoard(board);
    this.m_touchListenerRegistered = false;
    if (activeBoard && Array.isArray(activeBoard.touchListeners)) {
      activeBoard.touchListeners = activeBoard.touchListeners.filter(
        (entry) => this.resolveWeakPtr(entry?.owner) !== this,
      );
    }
    return 0;
  }

  // sub_d3d3cc @ 0xd3d3cc
  _resolveMiningCartSpriteImage(board = null) {
    const props = typeof this.getGridItemProps === "function" ? this.getGridItemProps(board) : (this.props || {});
    const prefix = String(props?.CartImagePrefix || props?.ArtPrefix || "IMAGE_UI_COWBOY").toUpperCase();
    const imageId = `${prefix}_MINING_CART`;
    this.m_cartImageHandle = this.wrapWeakPtr({ imageId, width: 64, height: 76 });
    return this.m_cartImageHandle;
  }

  // sub_154fec4 @ 0x154fec4
  _blitClippedCartSprite(graphics, imageEntry, drawX, drawY) {
    if (!graphics || !imageEntry) return 0;
    const img = this.resolveWeakPtr(imageEntry);
    if (typeof graphics.drawImage === "function" && img?.canvas) {
      graphics.drawImage(img.canvas, drawX, drawY);
      return 1;
    }
    return drawX + drawY;
  }

  // vfunc_7 @ 0xd3cea0
  initEntity(board = null) {
    if (typeof super.initEntity === "function") {
      super.initEntity(board);
    }
    return this._registerRailcartTouchListener(board);
  }

  // vfunc_8 @ 0xd3d160
  cleanupBoardReferences(board = null) {
    return this._unregisterRailcartTouchListener(board);
  }

  // vfunc_27 @ 0xd3d184
  drawBody(graphics = null, board = null) {
    const activeBoard = this.getActiveBoard(board);
    this.pushGraphicsState(graphics);
    const scaleVal = activeBoard && typeof activeBoard.initBoardQueryRect === "function"
      ? Number(activeBoard.initBoardQueryRect(1.0) || 1.0)
      : 1.0;

    if (!this.resolveWeakPtr(this.m_cartImageHandle)) {
      this._resolveMiningCartSpriteImage(activeBoard);
    }

    const col = Number(this.i32_120 ?? this.col ?? 0) | 0;
    const row = Number(this.i32_124 ?? this.row ?? 0) | 0;
    const drawX = Math.trunc((2.0 + ((col << 6) + 200.0)) * scaleVal);
    const drawY = Math.trunc((5.0 + ((row * 76) + 160.0)) * scaleVal);
    this._blitClippedCartSprite(graphics, this.m_cartImageHandle, drawX, drawY);
    return this.popGraphicsState(graphics);
  }

  // vfunc_44 @ 0xd3d5f8
  getRenderOrder(board = null) {
    void board;
    const rowIdx = Number(this.i32_124 ?? this.row ?? 0) | 0;
    return this.computeRowLayerRenderOrder(400100, rowIdx, 0);
  }

  // vfunc_55 @ 0xd3e238
  evaluatePlantingRestrictions(boardOrPlantType = null, plantIdOrOutList = null, plantChain = null) {
    const isListMode = Array.isArray(plantIdOrOutList);
    if (isListMode && typeof super.evaluatePlantingRestrictions === "function") {
      super.evaluatePlantingRestrictions(boardOrPlantType, plantIdOrOutList);
    }

    const rawId = typeof plantIdOrOutList === "string"
      ? plantIdOrOutList
      : (typeof boardOrPlantType === "string"
        ? boardOrPlantType
        : String(boardOrPlantType?.typeName ?? boardOrPlantType?.id ?? ""));
    const low = rawId.toLowerCase();

    let reasonCode = 0;
    if (low === "missiletoe") reasonCode = RAILCART_FORBIDDEN_PLANTS.missiletoe;
    else if (low === "banana") reasonCode = RAILCART_FORBIDDEN_PLANTS.banana;
    else if (low === "lavaguava") reasonCode = RAILCART_FORBIDDEN_PLANTS.lavaguava;
    else if (low === "escaperoot") reasonCode = RAILCART_FORBIDDEN_PLANTS.escaperoot;
    else if (low === "olivepit") reasonCode = RAILCART_FORBIDDEN_PLANTS.olivepit;

    if (reasonCode !== 0) {
      if (isListMode) {
        this.appendEntityListItem(plantIdOrOutList, reasonCode);
      }
      return false;
    }

    const board = !isListMode && boardOrPlantType && typeof boardOrPlantType === "object" ? boardOrPlantType : null;
    const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(this) : null;
    const props = (gm && gm.props) || this.props || {};
    if (props.PlantingRestrictions && board && typeof board._h2_evalGridRestriction === "function") {
      return board._h2_evalGridRestriction(props.PlantingRestrictions, rawId, plantChain);
    }
    return true;
  }

  // vfunc_61 @ 0xd3d180
  updateGridItemSpecial() {}
}

void getApkShared;
for (const key of Object.getOwnPropertyNames(GridItemRailcart.prototype)) {
  if (key === "constructor") continue;
  Object.defineProperty(
    _CoreGridItemRailcart.prototype,
    key,
    Object.getOwnPropertyDescriptor(GridItemRailcart.prototype, key),
  );
}
_CoreGridItemRailcart.binaryMetadata = GridItemRailcart.binaryMetadata;
RtClassRegistry.registerOopClass("GridItemRailcart", _CoreGridItemRailcart, "GridItem", GridItemRailcart.binaryMetadata);
export default GridItemRailcart;
