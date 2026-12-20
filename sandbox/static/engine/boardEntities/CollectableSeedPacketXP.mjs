/**
 * CollectableSeedPacketXP.mjs
 * libPVZ2.so CollectableSeedPacketXP. Ported from Solstice_64Bit.apk libPVZ2.so + libSnowie.so.
 * RTTI Inheritance: CollectableSeedPacketXP -> CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c83c0 (67 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { CollectableSeedPacket } from "./CollectableSeedPacket.mjs";

// Helper: libSnowie sub_a6f7c (inline hook on CollectableSeedPacket::vfunc_27 @ 0xa615d4)
function applySnowieSeedPacketDrawHook(packet) {
  // libSnowie sub_a6f7c @ 0xa6f7c: selects weapon/snow label ("snowweap" when list empty) before orig draw
  if (packet && (!packet._customIconLabel || packet._customIconLabel === "")) {
    packet._customIconLabel = "snowweap";
  }
}

export class CollectableSeedPacketXP extends CollectableSeedPacket {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c83c0",
    virtualSlotCount: 67,
    rttiChain: ["CollectableSeedPacketXP", "CollectableSeedPacket", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableSeedPacketXP::vfunc_27 @ 0xa62014
  drawBody(ctx) {
    // Runs libSnowie sub_a6f7c hook on base CollectableSeedPacket::vfunc_27 (0xa615d4)
    applySnowieSeedPacketDrawHook(this);
    if (typeof super.drawBody === "function") {
      super.drawBody(ctx);
    }
    const xpValue = Number(this.xpAmount ?? 0);
    const label = String(xpValue); // sub_14d5764("%d", this->i32_1d8)
    this._lastDrawnXpLabel = label;
    if (ctx && typeof ctx.fillText === "function") {
      ctx.fillText(label, Number(this.x ?? 0), Number(this.y ?? 0));
    }
    return label;
  }
}
