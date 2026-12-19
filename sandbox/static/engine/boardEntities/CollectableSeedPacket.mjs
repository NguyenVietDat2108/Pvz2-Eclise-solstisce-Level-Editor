/**
 * CollectableSeedPacket.mjs
 * libPVZ2.so CollectableSeedPacket. Ported own C++ vtable slots (vfunc_12, vfunc_27, vfunc_44, vfunc_65, vfunc_66).
 * RTTI Inheritance: CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c7f10 (67 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Collectable } from "./Collectable.mjs";

function resetSeedPacketWeakRef(entity) {
  // sub_96cad4 / RtWeakPtr_Reset_0x14d9154 at +0x1c8 (456)
  entity.seedPacketPlantRef = null;
}

function resolveSeedPacketIconName(entity) {
  // libSnowie sub_a6f7c @ 0xa6f7c (inline hook replacing vfunc_27 @ 0xa615d4):
  // If weak ref (+456) is unset and type array (+0x160..+0x168) is empty,
  // falls back to SSO string "snowpea" (0x776f6e73 / 0x61657077, len 7).
  if (entity.seedPacketPlantRef && entity.seedPacketPlantRef.iconName) {
    return entity.seedPacketPlantRef.iconName;
  }
  const types = entity.typeProps?.plantTypes ?? entity.plantTypes;
  if (Array.isArray(types) && types.length > 0) {
    return String(types[0]);
  }
  return "snowpea";
}

function renderSeedPacketOverlay(entity, gfx, iconName) {
  // sub_a61380 / sub_652144 draw helper path: centered 0.5x0.5 anchor, alpha 1.0
  const x = Number(entity.x ?? 0);
  const y = Number(entity.y ?? 0);
  const z = Number(entity.z ?? 0);
  entity.renderedIcon = iconName;
  entity.renderAnchorX = 0.5;
  entity.renderAnchorY = 0.5;
  entity.renderAlpha = 1.0;
  if (gfx && typeof gfx.drawSeedPacket === "function") {
    gfx.drawSeedPacket(iconName, x, y - z, entity.renderAlpha);
  }
}

export class CollectableSeedPacket extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c7f10",
    virtualSlotCount: 67,
    rttiChain: ["CollectableSeedPacket", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CollectableSeedPacket::vfunc_12 @ 0xa610d4
  onRemovedFromBoardForGameObject() {
    // Clears seed packet attachment weak ref and delegates removal cleanup (sub_96cad4)
    resetSeedPacketWeakRef(this);
    return super.onRemovedFromBoardForGameObject?.();
  }

  // CollectableSeedPacket::vfunc_27 @ 0xa615d4
  drawBody(gfx) {
    // libSnowie sub_a6f7c @ 0xa6f7c inline hook replaces libPVZ2 vfunc_27 @ 0xa615d4
    // (Collectable base lineage also references libSnowie sub_40c18)
    const iconName = resolveSeedPacketIconName(this);
    this.animClip = "animation";
    renderSeedPacketOverlay(this, gfx, iconName);
  }

  // CollectableSeedPacket::vfunc_44 @ 0xa61358
  getRenderOrder() {
    // Fixed seed-packet render layer priority above standard lawn collectables
    return 0x3500;
  }

  // CollectableSeedPacket::vfunc_65 @ 0xa61370
  canCollectSeedPacketNow() {
    // Returns true when packet is not locked out of collection
    return !this.collectLocked;
  }

  // CollectableSeedPacket::vfunc_66 @ 0xa61378
  isPlantableConveyorSeedPacket() {
    // Base CollectableSeedPacket is non-plantable (overridden by CollectableSeedPacketPlantable)
    return false;
  }
}
