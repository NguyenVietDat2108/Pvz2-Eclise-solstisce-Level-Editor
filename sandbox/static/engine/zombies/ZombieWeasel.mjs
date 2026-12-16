/**
 * ZombieWeasel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWeasel.
 * RTTI Inheritance: ZombieWeasel -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dcc28 (205 virtual slots)
 * Bound Solstice Entities: iceage_weasel, iz_weasel, iceage_weasel_template
 */
import { ZombieChicken } from "./ZombieChicken.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieWeasel extends ZombieChicken {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dcc28",
    virtualSlotCount: 205,
    rttiChain: ["ZombieWeasel","ZombieChicken","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["iceage_weasel","iz_weasel","iceage_weasel_template"],
    referencedClipsAndEvents: ["weasel_shock","weasel_burn","weasel_die"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieWeasel" });
  }
}
