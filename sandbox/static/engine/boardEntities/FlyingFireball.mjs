/**
 * FlyingFireball.mjs
 * libPVZ2.so FlyingFireball — ported ES6 board entity module.
 * RTTI Inheritance: FlyingFireball -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d8f80 (50 virtual slots)
 * libSnowie references (if applicable): sub_7fe90, sub_81b04
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const FIREBALL_SHADOW_ALPHA = 255;

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

export class FlyingFireball extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d8f80",
    virtualSlotCount: 50,
    rttiChain: ["FlyingFireball", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // FlyingFireball::vfunc_12 @ 0x1462f90
  onRemovedFromBoardForGameObject(...args) {
    this.m_linkedEffect = null;
    if (typeof super.onRemovedFromBoardForGameObject === 'function') return super.onRemovedFromBoardForGameObject(...args);
    return null;
  }

  // FlyingFireball::vfunc_28 @ 0x1462730
  drawShadow(...args) {
    const g = args[0];
    if (!g) return this;
    this.m_lastShadowAlpha = FIREBALL_SHADOW_ALPHA;
    return this;
  }

  // FlyingFireball::vfunc_29 @ 0x14629d8
  updateObject(...args) {
    if (typeof super.updateObject === 'function') super.updateObject(...args);
    const dt = Number(args[0] ?? 1 / 60);
    this.x = (this.x ?? 0) + (this.m_vx ?? 0) * dt;
    this.y = (this.y ?? 0) + (this.m_vy ?? 0) * dt;
    return this;
  }

  // FlyingFireball::vfunc_46 @ 0x14631ec
  getBoardEntityTypeMask(...args) {
    return 16;
  }
}
