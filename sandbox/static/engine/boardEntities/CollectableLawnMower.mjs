/**
 * CollectableLawnMower.mjs
 * libPVZ2.so CollectableLawnMower. Ported own C++ vtable slots (vfunc_49, vfunc_51, vfunc_52).
 * RTTI Inheritance: CollectableLawnMower -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a68d0 (65 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Collectable } from "./Collectable.mjs";

// 0-space helpers matching libPVZ2 Collectable spawn/drop helpers (0x650a24, 0x650b5c, 0x650034, 0x650244, 0x65043c, 0x650704, 0x6503d8)
function randRange(min, max) {
  return min + (max - min) * Math.random(); // matches sub_14a4210 uniform float range [min, max]
}

function initCollectableArc(entity, minX, maxX, minZ, maxZ, gravity) {
  // sub_650a24 @ 0x650a24: spawn arc velocity & gravity
  const zOffset = randRange(0, 1);
  if (typeof entity.setPosition === "function") {
    entity.setPosition(entity.x ?? 0, entity.y ?? 0, (entity.z ?? 0) + zOffset);
  }
  entity.dropState = 1; // +0x168
  entity.velX = randRange(minX, maxX); // +0x170
  entity.velY = 0; // +0x174
  entity.velZ = randRange(minZ, maxZ); // +0x178
  entity.accelX = 0; // +0x17c
  entity.accelY = 0; // +0x180
  entity.gravity = gravity; // +0x184
  entity.hasArc = true; // +0x188
  entity.arcStartTime = Number(entity.board?.time ?? entity.board?.t ?? 0); // +0x16c
}

function initDefaultCollectableArc(entity) {
  // sub_650b5c @ 0x650b5c: default [-50, 50] x [45, 65] arc, gravity -600
  initCollectableArc(entity, -50.0, 50.0, 45.0, 65.0, -600.0);
}

function setCollectableFadeFlag(entity, enabled) {
  // sub_650034: toggles fade/lifecycle flag on collectable
  entity.fadeEnabled = Boolean(enabled);
}

function setCollectableNoExpireFlag(entity, enabled) {
  // sub_650244 @ 0x650244: sets bit 3 (+0x88 |= 8) and +0x144 = FLT_MAX
  entity.flags = Number(entity.flags ?? 0);
  if (enabled) {
    entity.flags |= 8;
    entity.expireTime = 3.4028235e38;
  } else {
    entity.flags &= ~8;
  }
}

function initCollectableTimers(entity) {
  // sub_65043c / sub_6503d8 @ 0x6503d8: initializes spawn timestamp (+0x144)
  entity.spawnTime = Number(entity.board?.time ?? entity.board?.t ?? 0);
}

function notifyCollectableDisplay(entity) {
  // sub_650704 @ 0x650704: resolves weak ref (+0x148) and refreshes visual attachment
  const ref = entity.displayRef;
  if (ref && typeof ref.refresh === "function") {
    ref.refresh();
  }
}

function dispatchBoardEvent(board, eventId, entity) {
  // EventBus broadcast pattern (0x2513070 -> vfunc_3(eventId) -> vfunc_5(this))
  const bus = board?.eventBus;
  if (bus && typeof bus.dispatch === "function") {
    bus.dispatch(eventId, entity);
  }
}

function getFreeLawnMowerLane(entity) {
  // sub_13b9648: returns first unoccupied lane index (0..4) or -1 (bit 7 set)
  const board = entity.board;
  if (!board || !Array.isArray(board.mowers)) return -1;
  const used = new Set(board.mowers.filter(Boolean).map((m) => m.row));
  for (let r = 0; r < (board.rows ?? 5); r++) {
    if (!used.has(r)) return r;
  }
  return -1;
}

export class CollectableLawnMower extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a68d0",
    virtualSlotCount: 65,
    rttiChain: ["CollectableLawnMower", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableLawnMower::vfunc_49 @ 0x11f13c0
  onSpawned() {
    // Default arc (0x650b5c), timers (0x65043c), display (0x650704)
    // Inherits Collectable base behavior (libSnowie sub_40c18)
    initDefaultCollectableArc(this);
    initCollectableTimers(this);
    notifyCollectableDisplay(this);
    this.animClip = "animation";
  }

  // CollectableLawnMower::vfunc_51 @ 0x11f13ec
  executeCollectablePickupReward() {
    // Checks already collected (sub_64f97c) and finds target lane (+0x1c5)
    if (this.collected) return;
    const lane = getFreeLawnMowerLane(this);
    this.targetLane = lane; // +0x1c5
    if (lane < 0) return;
    super.executeCollectablePickupReward?.();
    this.flyDuration = 0.8; // +0x150 fly lerp
    this.flyDelay = 0.25; // sub_65023c(this, 0.25f)
    this.flyTargetX = Number(this.board?.mowerHomeX ?? -38.0);
    this.flyTargetY = lane;
    this.flyTargetZ = 38.0; // offset 38.0f
    this.collectLocked = true; // sub_64fa44(this, 1)
  }

  // CollectableLawnMower::vfunc_52 @ 0x11f1510
  beginCollectableFlyToHud() {
    // Restores lawn mower slot in targetLane (+0x1c5) via sub_13b9890 and calls base fly
    const board = this.board;
    if (board && typeof board.spawnMowerInRow === "function" && this.targetLane >= 0) {
      board.spawnMowerInRow(this.targetLane);
    }
    return super.beginCollectableFlyToHud?.();
  }
}
