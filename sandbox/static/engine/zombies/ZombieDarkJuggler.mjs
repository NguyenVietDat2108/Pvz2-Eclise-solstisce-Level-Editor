/**
 * ZombieDarkJuggler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkJuggler.
 * RTTI Inheritance: ZombieDarkJuggler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cdcc8 (213 virtual slots)
 * Bound Solstice Entities: dark_juggler, dark_juggler_weak, birthday_juggler, foodfight_chefster, dark_juggler_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieDarkJuggler extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cdcc8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieDarkJuggler","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dark_juggler","dark_juggler_weak","birthday_juggler","foodfight_chefster","dark_juggler_template"],
    referencedClipsAndEvents: ["spin_walk","onAnimationJuggleStopDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDarkJuggler" });
  }
}
