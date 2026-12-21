/**
 * ElectricBoltEffect.mjs
 * libPVZ2.so ElectricBoltEffect — ported ES6 board entity module.
 * RTTI Inheritance: ElectricBoltEffect -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24405a0 (50 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const BOLT_STEP_RATE = 60;
const BOLT_SEGMENT_DURATION = 0.25;

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

export class ElectricBoltEffect extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24405a0",
    virtualSlotCount: 50,
    rttiChain: ["ElectricBoltEffect", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // ElectricBoltEffect::vfunc_29 @ 0xf4cb3c
  updateObject(...args) {
    if (typeof super.updateObject === 'function') super.updateObject(...args);
    const dt = Number(args[0] ?? 1 / BOLT_STEP_RATE);
    this.m_elapsed = (this.m_elapsed ?? 0) + dt;
    this.m_progress = Math.min(1, this.m_elapsed / (this.m_duration ?? BOLT_SEGMENT_DURATION));
    if (this.m_progress >= 1) this.m_dead = true;
    return this;
  }

  // ElectricBoltEffect::vfunc_46 @ 0x101fd08
  getBoardEntityTypeMask(...args) {
    return 16;
  }
}
