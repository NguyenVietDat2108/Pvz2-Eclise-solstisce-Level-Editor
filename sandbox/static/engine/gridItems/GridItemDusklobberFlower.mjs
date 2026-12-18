/**
 * GridItemDusklobberFlower.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemDusklobberFlower.
 * RTTI Inheritance: GridItemDusklobberFlower -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245a7a8 (68 virtual slots)
 * Bound Solstice Entities: dusklobberflower
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const FLOAT_MAX_SENTINEL = 3.4028235e38;

export class GridItemDusklobberFlower extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245a7a8",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemDusklobberFlower",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["dusklobberflower"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.i32_140 = 0; // +0x140: flower bloom lifecycle state (1=growing, 2=spawning, 3=completed)
    this.f32_144 = FLOAT_MAX_SENTINEL; // +0x144: collectable spawn deadline timestamp
  }

  // vfunc_29 @ 0xe9b914
  updateEntity(dt = 1 / 60) {
    const now = this.getCurrentBoardTime();
    if (this.i32_140 === 2 && this.f32_144 < FLOAT_MAX_SENTINEL && now >= this.f32_144) {
      this.spawnDusklobberFlowerCollectable();
      this.i32_140 = 3;
    }
    return super.updateEntity(dt);
  }

  // vfunc_44 @ 0xe9c57c
  getRenderOrder() {
    const { LAWN_X = 200, LAWN_Y = 160, CELL_W = 64, CELL_H = 76 } = getApkShared() || {};
    const px = Number.isFinite(this.posX) ? this.posX : (this.m_position?.x ?? LAWN_X);
    const py = Number.isFinite(this.posY) ? this.posY : (this.m_position?.y ?? LAWN_Y);
    const row = Number.isFinite(this.row) ? this.row : Math.max(0, Math.trunc((py - LAWN_Y) / CELL_H));
    const col = Number.isFinite(this.col) ? this.col : Math.max(0, Math.trunc((px - LAWN_X) / CELL_W));
    return this.computeRowLayerRenderOrder(412000, row, col);
  }

  // vfunc_50 @ 0x1017c98
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_61 @ 0xe9b370
  updateGridItemSpecial(_board, _dt, _idx, _gm, _gProps, _giIndex) {
    this.playGridItemDefaultAnim();
    this.i32_140 = 1;
    const rig = typeof this.getAnimRig === "function" ? this.getAnimRig() : this.m_animRig;
    this.bindPopAnimFrameEventListener(rig, "̥|");
    return false;
  }

  getCurrentBoardTime() {
    const board = this.m_board || this.board || null;
    if (board && Number.isFinite(board.m_boardTime)) return board.m_boardTime;
    if (board && Number.isFinite(board.time)) return board.time;
    return Number.isFinite(this.m_age) ? this.m_age : 0.0;
  }

  // sub_9dbc20 @ 0x9dbc20
  bindPopAnimFrameEventListener(rig, dispatchSignature) {
    if (rig && typeof rig === "object") {
      rig.m_frameEventSignature = dispatchSignature;
      rig.m_frameEventOwner = this;
    }
    return Boolean(rig);
  }

  // sub_e9b9b8 @ 0xe9b9b8
  spawnDusklobberFlowerCollectable() {
    const board = this.m_board || this.board || null;
    const props = (typeof this.getGridItemProps === "function" ? this.getGridItemProps() : null) || this.m_props || {};
    const collectableType = String(props.CollectableType || props.SunType || "sun_normal");
    const px = Number.isFinite(this.posX) ? this.posX : (this.m_position?.x ?? 232);
    const py = Number.isFinite(this.posY) ? this.posY : (this.m_position?.y ?? 198);
    if (board && typeof board.spawnSun === "function") {
      board.spawnSun(px, py, collectableType);
      return true;
    }
    this.m_lastSpawnedCollectable = { type: collectableType, x: px, y: py };
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemDusklobberFlower",
  GridItemDusklobberFlower,
  "GridItemAnimation",
  GridItemDusklobberFlower.binaryMetadata
);
export default GridItemDusklobberFlower;
