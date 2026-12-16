/**
 * ZombieHero.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieHero.
 * RTTI Inheritance: ZombieHero -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f8058 (207 virtual slots)
 * Bound Solstice Entities: cleopatra_modern, cleopatra, iz_hoarder, cleopatra_modern_template, cleopatra_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieHero extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f8058",
    virtualSlotCount: 207,
    rttiChain: ["ZombieHero","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["cleopatra_modern","cleopatra","iz_hoarder","cleopatra_modern_template","cleopatra_template"],
    referencedClipsAndEvents: ["onBehaviorAnimFinished"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieHero" });
  }
}
