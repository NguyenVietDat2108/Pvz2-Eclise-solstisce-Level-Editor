/**
 * CollectableWorldKey.mjs
 * libPVZ2.so CollectableWorldKey — ported ES6 board entity module.
 * RTTI Inheritance: CollectableWorldKey -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2491b10 (65 virtual slots)
 * libSnowie references (if applicable): sub_40c18
 */
import { Collectable } from "./Collectable.mjs";

export class CollectableWorldKey extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2491b10",
    virtualSlotCount: 65,
    rttiChain: ["CollectableWorldKey", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableWorldKey::vfunc_53 @ 0x10c752c
  onCollectableSpawnedHook(...args) {
    return;
  }
}
