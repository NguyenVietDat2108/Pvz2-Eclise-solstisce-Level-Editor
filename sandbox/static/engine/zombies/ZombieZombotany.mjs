/**
 * ZombieZombotany.mjs
 * Pure ES6 implementation of libSnowie.so ZombieZombotany.
 * RTTI Inheritance: ZombieZombotany -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x0d3f70 (50 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombotany extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d3f70",
    virtualSlotCount: 50,
    rttiChain: ["ZombieZombotany","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombotany" });
  }
}
