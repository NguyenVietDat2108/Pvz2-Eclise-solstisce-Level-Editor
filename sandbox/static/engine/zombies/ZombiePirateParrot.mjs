/**
 * ZombiePirateParrot.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateParrot.
 * RTTI Inheritance: ZombiePirateParrot -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240d128 (223 virtual slots)
 * Bound Solstice Entities: pirate_captain_parrot, pirate_captain_parrot_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePirateParrot extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240d128",
    virtualSlotCount: 223,
    rttiChain: ["ZombiePirateParrot","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["pirate_captain_parrot","pirate_captain_parrot_template"],
    referencedClipsAndEvents: ["Stop_Parrot_WingFlap","Play_Parrot_WingFlap","Play_UI_Game_Plant_Stolen","ZombiePirateCaptain","POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT","feather_burst","Play_Bird_Explo"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateParrot" });
  }
}
