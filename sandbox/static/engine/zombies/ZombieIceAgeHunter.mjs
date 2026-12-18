/**
 * ZombieIceAgeHunter.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIceAgeHunter.
 * RTTI Inheritance: ZombieIceAgeHunter -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2401b08 (215 virtual slots)
 * Bound Solstice Entities: iceage_hunter, boss_plasman_mini, lostcity_mime, hunter_template, hunter_template2, hunter_template3, iceage_hunter_template, lostcity_mime_template
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieIceAgeHunter extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2401b08",
    virtualSlotCount: 215,
    rttiChain: ["ZombieIceAgeHunter","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["iceage_hunter","boss_plasman_mini","lostcity_mime","hunter_template","hunter_template2","hunter_template3","iceage_hunter_template","lostcity_mime_template"],
    referencedClipsAndEvents: ["zombie_schall_back"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieIceAgeHunter" });
  }
}
