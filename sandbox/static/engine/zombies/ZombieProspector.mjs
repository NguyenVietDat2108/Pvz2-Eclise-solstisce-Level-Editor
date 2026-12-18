/**
 * ZombieProspector.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProspector.
 * RTTI Inheritance: ZombieProspector -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e06f8 (216 virtual slots)
 * Bound Solstice Entities: prospector, iz_prospector, prospector_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieProspector extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e06f8",
    virtualSlotCount: 216,
    rttiChain: ["ZombieProspector","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["prospector","iz_prospector","prospector_template"],
    referencedClipsAndEvents: ["Play_Prospector_Sizzle","explode","POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF","animation","onBlastoffEnd","Play_Prospector_TakeOff","onFlyingEnd","animation2","animation3","POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC","onLandingEnd","Play_Prospector_Land"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieProspector" });
  }
}
