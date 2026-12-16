/**
 * ZombieIceAgeDodo.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIceAgeDodo.
 * RTTI Inheritance: ZombieIceAgeDodo -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24010e8 (213 virtual slots)
 * Bound Solstice Entities: iceage_dodo, beghouled_iceage, iz_dodo, leprachaun_dodo, iceage_dodo_template, beghouled_iceage_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieIceAgeDodo extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24010e8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieIceAgeDodo","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["iceage_dodo","beghouled_iceage","iz_dodo","leprachaun_dodo","iceage_dodo_template","beghouled_iceage_template"],
    referencedClipsAndEvents: ["onFlyStartAnimDone","onFlyEndAnimDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieIceAgeDodo" });
  }
}
