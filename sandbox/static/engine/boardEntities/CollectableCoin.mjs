/**
 * CollectableCoin.mjs
 * libPVZ2.so CollectableCoin — ported ES6 board entity module.
 * RTTI Inheritance: CollectableCoin -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bb9b8 (65 virtual slots)
 * libSnowie references (if applicable): sub_40c18
 */
import { Collectable } from "./Collectable.mjs";

function notifyCoinSpawned(entity) {
  const mgr = entity?.board?.collectableEventMgr ?? entity?.m_board?.collectableEventMgr ?? null;
  if (mgr && Array.isArray(mgr.listeners)) {
    for (const l of mgr.listeners) {
      if (typeof l?.onCollectableSpawned === "function") l.onCollectableSpawned(entity);
    }
  }
}

export class CollectableCoin extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bb9b8",
    virtualSlotCount: 65,
    rttiChain: ["CollectableCoin", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableCoin::vfunc_49 @ 0x9c9168
  onSpawned(...args) {
    this.m_spawned = true;
    return this;
  }

  // CollectableCoin::vfunc_53 @ 0x9c90c8
  onCollectableSpawnedHook(...args) {
    notifyCoinSpawned(this);
    return;
  }
}
