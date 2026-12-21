/**
 * HighTideSign.mjs
 * libPVZ2.so HighTideSign — ported ES6 board entity module.
 * RTTI Inheritance: HighTideSign -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c40d0 (50 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const HIGH_TIDE_RENDER_ORDER = 151002;
const HIGH_TIDE_OFFSET_X = 9;
const HIGH_TIDE_OFFSET_Y = -54;
const HIGH_TIDE_WIDTH = 92;

export class HighTideSign extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c40d0",
    virtualSlotCount: 50,
    rttiChain: ["HighTideSign", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // HighTideSign::vfunc_16 @ 0xa38660
  getGroundBaselineOrVisible(...args) {
    return 0;
  }

  // HighTideSign::vfunc_27 @ 0xa384e8
  drawBody(...args) {
    const g = args[0];
    if (!g) return this;
    this.m_offsetX = HIGH_TIDE_OFFSET_X;
    this.m_offsetY = HIGH_TIDE_OFFSET_Y;
    this.m_width = HIGH_TIDE_WIDTH;
    if (!this.m_a && !this.m_b && !this.m_c && !this.m_d) this.m_active = 0;
    return this;
  }

  // HighTideSign::vfunc_44 @ 0xa38624
  getRenderOrder(...args) {
    return HIGH_TIDE_RENDER_ORDER;
  }

  // HighTideSign::vfunc_46 @ 0xa38668
  getBoardEntityTypeMask(...args) {
    return 16;
  }
}
