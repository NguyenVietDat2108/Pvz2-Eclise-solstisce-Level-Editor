/**
 * CollectableSeedPacketPlantable.mjs
 * libPVZ2.so CollectableSeedPacketPlantable. Ported from Solstice_64Bit.apk libPVZ2.so + libSnowie.so.
 * RTTI Inheritance: CollectableSeedPacketPlantable -> CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c8168 (67 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 * Note: inherited drawBody (CollectableSeedPacket::vfunc_27 @ 0xa615d4) is inline-hooked by libSnowie sub_a6f7c.
 */
import { CollectableSeedPacket } from "./CollectableSeedPacket.mjs";

function isPointerInsideCollectableBounds(item, pointer) {
  // sub_64f86c: checks scaled pointer (x, y) against cached bounding rect (+0x58..+0x64)
  if (!pointer) return false;
  const px = Number(pointer.x ?? 0);
  const py = Number(pointer.y ?? 0);
  const x = Number(item.x ?? 0) - 30;
  const y = Number(item.y ?? 0) - 40;
  const w = Number(item.w ?? 60);
  const h = Number(item.h ?? 80);
  return px >= x && py >= y && px < x + w && py < y + h;
}

export class CollectableSeedPacketPlantable extends CollectableSeedPacket {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c8168",
    virtualSlotCount: 67,
    rttiChain: ["CollectableSeedPacketPlantable", "CollectableSeedPacket", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableSeedPacketPlantable::vfunc_7 @ 0xa61a74
  initObject() {
    // Calls Collectable::vfunc_7 (0x64e9d4) and subscribes cursor delegate (sub_96c4d8)
    this._activePlantCursor = null;
    if (typeof super.initObject === "function") {
      return super.initObject();
    }
    return undefined;
  }

  // CollectableSeedPacketPlantable::vfunc_58 @ 0xa61b7c
  tryCollectOnPointerInput(pointer) {
    // sub_64f86c hit test; pointer phase (+0x30) must be 0 (touch begin)
    if (!isPointerInsideCollectableBounds(this, pointer)) return false;
    if (Number(pointer?.phase ?? 0) !== 0) return false;
    // Creates a PlantCursor (sub_10c62fc), marks free/conveyor flag (sub_10c6510(1)), attaches via sub_abc2a0
    const cursor = {
      type: "PlantCursor",
      pointer,
      plantType: this.plantType ?? null,
      isFreeConveyor: true,
    };
    this._activePlantCursor = cursor;
    this.pausedExpire = true; // sub_65044c(this, 1)
    return true;
  }

  // CollectableSeedPacketPlantable::vfunc_65 @ 0xa61b74
  canCollectSeedPacketNow() {
    return false;
  }

  // CollectableSeedPacketPlantable::vfunc_66 @ 0xa61b64
  isPlantableConveyorSeedPacket() {
    return this._activePlantCursor != null;
  }
}
