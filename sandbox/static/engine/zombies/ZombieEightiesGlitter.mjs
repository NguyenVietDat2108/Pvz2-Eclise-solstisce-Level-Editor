/**
 * ZombieEightiesGlitter.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesGlitter.
 * RTTI Inheritance: ZombieEightiesGlitter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d1480 (204 virtual slots)
 * Bound Solstice Entities: eighties_glitter, protect_glitter, eighties_glitter_8bit, eighties_glitter_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieEightiesGlitter extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d1480",
    virtualSlotCount: 204,
    rttiChain: ["ZombieEightiesGlitter","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_glitter","protect_glitter","eighties_glitter_8bit","eighties_glitter_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesGlitter" });
  }
}
