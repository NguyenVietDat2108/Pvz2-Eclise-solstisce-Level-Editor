/**
 * ZombieEighties8BitBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEighties8BitBasic.
 * RTTI Inheritance: ZombieEighties8BitBasic -> ZombieEightiesBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eaed8 (206 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieEightiesBasic } from "./ZombieEightiesBasic.mjs";

export class ZombieEighties8BitBasic extends ZombieEightiesBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eaed8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieEighties8BitBasic", "ZombieEightiesBasic", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Zomb_Eighties_8Bit_Chomp"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_10b0608 @ 0x10b0608: post positional Wwise audio event for RealObject
  playSoundEvent(board, eventName, delaySec = 0.0) {
    const b = board || this.m_board;
    if (!b || !eventName || typeof b._playSfx !== "function") return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const colFrac = typeof this.x === "number" ? (this.x - LAWN_X) / CELL_W : 4.5;
    if (delaySec > 0 && Array.isArray(b.delayedEvents)) {
      b.delayedEvents.push({ rem: delaySec, fn: () => b._playSfx(eventName, colFrac) });
      return 1;
    }
    b._playSfx(eventName, colFrac);
    return 1;
  }

  // vfunc_203 @ 0xb26850 — PlayChompAudio ("Play_Zomb_Eighties_8Bit_Chomp")
  // Posts "Play_Zomb_Eighties_8Bit_Chomp" via RealObject::PlaySound sub_10b0608(this, "Play_Zomb_Eighties_8Bit_Chomp", 0.0f).
  playChompAudio(board) {
    return this.playSoundEvent(board, "Play_Zomb_Eighties_8Bit_Chomp", 0.0);
  }
}

RtClassRegistry.registerOopClass("ZombieEighties8BitBasic", ZombieEighties8BitBasic, "ZombieEightiesBasic", ZombieEighties8BitBasic.binaryMetadata);
export default ZombieEighties8BitBasic;
