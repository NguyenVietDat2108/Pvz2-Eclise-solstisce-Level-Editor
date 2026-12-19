/**
 * CollectableSprout.mjs
 * libPVZ2.so CollectableSprout. Ported own C++ vtable slots (vfunc_49, vfunc_53, vfunc_56).
 * RTTI Inheritance: CollectableSprout -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d5ce0 (65 virtual slots)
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

export class CollectableSprout extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d5ce0",
    virtualSlotCount: 65,
    rttiChain: ["CollectableSprout", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableSprout::vfunc_49 @ 0x1432a14
  onSpawned() {
    // Default arc (0x650b5c), timers (0x65043c), display (0x650704), fade on (0x650034)
    // Inherits Collectable base behavior (libSnowie sub_40c18)
    initDefaultCollectableArc(this);
    initCollectableTimers(this);
    notifyCollectableDisplay(this);
    setCollectableFadeFlag(this, true);
    this.animClip = "animation";
    // Triggers "SproutTutorialInLevel" -> "nar_sprout_tutorial" narrative if active
    const board = this.board;
    if (board && typeof board.hasActiveFlag === "function" && board.hasActiveFlag("SproutTutorialInLevel")) {
      if (typeof board.triggerNarrative === "function") {
        board.triggerNarrative("nar_sprout_tutorial", this);
      }
    }
  }

  // CollectableSprout::vfunc_53 @ 0x1432c00
  onCollectableSpawnedHook() {
    // Broadcasts sprout-spawned event 0x5fe678 via global EventBus (0x2513070)
    dispatchBoardEvent(this.board, 0x5fe678, this);
  }

  // CollectableSprout::vfunc_56 @ 0x1432b5c
  spawnCollectablePrizeTwinkle() {
    // Calls base prize twinkle (0x652758) then broadcasts sprout twinkle event
    super.spawnCollectablePrizeTwinkle?.();
    dispatchBoardEvent(this.board, 0x14328e8, this);
  }
}
