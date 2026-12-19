/**
 * GridItemDusklobberFlower.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemDusklobberFlower.
 * RTTI Inheritance: GridItemDusklobberFlower -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: dusklobberflower
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";

const FLOWER_STATE_IDLE = 1;
const FLOWER_STATE_ARMED = 2;
const FLOWER_STATE_DETONATED = 3;
const FLOAT_MAX = 3.4028235e+38;

function getFlowerProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}

function sampleVelocityRange(minVal, maxVal) {
  // Mirrors sub_14ceebc RNG for DusklobberPlantfoodSecondary InitialVelocity OBB:
  // [{Min: 290, Max: 310}, {Min: -10, Max: 10}, {Min: 500, Max: 700}]
  return minVal + Math.random() * (maxVal - minVal);
}

function spawnFlowerBombProjectile(self, board) {
  // Mirrors sub_e9b9b8 spawning BombProjectile ("DusklobberPlantfoodSecondary")
  const props = getFlowerProps(self);
  const projectileId = props.BombProjectile || "DusklobberPlantfoodSecondary";
  // OBB InitialVelocity [{290,310}, {-10,10}, {500,700}] via sub_14ceebc
  const vx = sampleVelocityRange(290, 310);
  const vy = sampleVelocityRange(-10, 10);
  const vz = sampleVelocityRange(500, 700);
  if (board && typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_DuskLobber_Impact_Plantfood");
  }
  self.lastSpawnedProjectile = {
    id: projectileId,
    vx,
    vy,
    vz,
    splashDamage: 50,
    splashRadius: 1.1,
  };
  return self.lastSpawnedProjectile;
}

export class GridItemDusklobberFlower extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245a7a8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemDusklobberFlower", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dusklobberflower"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemDusklobberFlower" });
    this.flowerState = FLOWER_STATE_IDLE;
    this.flowerFlags = 0;
    this.detonateAt = FLOAT_MAX;
    this.animScaleDelay = 2.07;
  }

  // GridItemDusklobberFlower::vfunc_29 @ 0xe9b914
  updateObject(board, dt) {
    const curTime = Number((board && board.battleTime) || 0);
    if (this.flowerState === FLOWER_STATE_ARMED && this.detonateAt < FLOAT_MAX && curTime >= this.detonateAt) {
      spawnFlowerBombProjectile(this, board);
      this.flowerState = FLOWER_STATE_DETONATED;
    }
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
  }

  // GridItemDusklobberFlower::vfunc_44 @ 0xe9c57c
  getRenderOrder() {
    // Mirrors sub_abb938(412000, floor((y - 160) / 76), floor((x - 200) * 0.015625))
    const rowIdx = Number(this.row ?? Math.floor(((this.boardY || 160) - 160) / 76));
    const colIdx = Number(this.col ?? Math.floor(((this.boardX || 200) - 200) * 0.015625));
    return 412000 + (5 - rowIdx) * -16000 + colIdx;
  }

  // GridItemDusklobberFlower::vfunc_50 @ 0x1017c98
  isDestroyableObstacle() {
    return false;
  }

  // GridItemDusklobberFlower::vfunc_61 @ 0xe9b370
  setupAnimRig(board) {
    // Mirrors super.setupAnimRig, state = 1, flag |= 4, i32_154 = 2.07, callback bind via sub_9dbc20
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    const props = getFlowerProps(this);
    const lifetime = Number(props.Lifetime ?? 5.0);
    const curTime = Number((board && board.battleTime) || 0);
    this.flowerState = FLOWER_STATE_IDLE;
    this.flowerFlags |= 4;
    this.animScaleDelay = 2.07;
    this.detonateAt = curTime + lifetime;
    this.rigCallbackBinder = "sub_9dbc20";
  }
}
