/**
 * CollectableSun.mjs
 * libPVZ2.so CollectableSun — ported ES6 board entity module.
 * RTTI Inheritance: CollectableSun -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2395208 (65 virtual slots)
 * libSnowie references (if applicable): sub_40c18
 */
import { Collectable } from "./Collectable.mjs";

export class CollectableSun extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2395208",
    virtualSlotCount: 65,
    rttiChain: ["CollectableSun", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableSun::vfunc_49 @ 0x75ade4
  onSpawned(...args) {
    this.m_spawned = true;
    this.m_value = this.m_value ?? 25;
    return this;
  }

  // CollectableSun::vfunc_53 @ 0x75a964
  onCollectableSpawnedHook(...args) {
    this.m_autoCollectFlag = 0;
    return;
  }
}
