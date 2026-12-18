/**
 * ZombiePirateCaptain.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateCaptain.
 * RTTI Inheritance: ZombiePirateCaptain -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240c7e8 (204 virtual slots)
 * Bound Solstice Entities: pirate_captain, pirate_captain_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePirateCaptain extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240c7e8",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePirateCaptain","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["pirate_captain","pirate_captain_template"],
    referencedClipsAndEvents: ["ZombiePirateParrot","pirate_captain_parrot","mutiny"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateCaptain" });
  }
}
