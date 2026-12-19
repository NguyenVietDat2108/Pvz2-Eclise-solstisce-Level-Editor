/**
 * CollectableGem.mjs
 * libPVZ2.so CollectableGem. Ported own C++ vtable slots (vfunc_49, vfunc_53).
 * RTTI Inheritance: CollectableGem -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2399d48 (65 virtual slots)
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

export class CollectableGem extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2399d48",
    virtualSlotCount: 65,
    rttiChain: ["CollectableGem", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableGem::vfunc_49 @ 0x78f5d4
  onSpawned() {
    // Default arc [-50, 50] x [45, 65], g=-600 (0x650b5c), fade on (0x650034), timers (0x65043c), display (0x650704)
    // Inherits Collectable base behavior (libSnowie sub_40c18)
    initDefaultCollectableArc(this);
    setCollectableFadeFlag(this, true);
    initCollectableTimers(this);
    notifyCollectableDisplay(this);
    this.animClip = "animation";
  }

  // CollectableGem::vfunc_53 @ 0x78f4c0
  onCollectableSpawnedHook() {
    // Dispatches both gem-spawned events (0x5fe650, 0x5fe684) via global event bus (0x2513070)
    // libSnowie sub_40c18 compatibility note for Collectable lineage
    dispatchBoardEvent(this.board, 0x5fe650, this);
    dispatchBoardEvent(this.board, 0x5fe684, this);
  }
}
