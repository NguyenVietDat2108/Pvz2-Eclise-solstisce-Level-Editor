/**
 * ZombiePirateSeagull.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateSeagull.
 * RTTI Inheritance: ZombiePirateSeagull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240dbb8 (204 virtual slots)
 * Bound Solstice Entities: seagull_postrush, seagull_endless, pelican, pelican_endless, iz_seagull, seagull_template, seagull_endless_template, pelican_template, pelican_endless_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePirateSeagull extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240dbb8",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePirateSeagull","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["seagull_postrush","seagull_endless","pelican","pelican_endless","iz_seagull","seagull_template","seagull_endless_template","pelican_template","pelican_endless_template"],
    referencedClipsAndEvents: ["hit_ground","POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK","POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateSeagull" });
  }
}
