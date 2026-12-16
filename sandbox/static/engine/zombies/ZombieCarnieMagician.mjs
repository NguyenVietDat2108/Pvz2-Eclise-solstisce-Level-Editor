/**
 * ZombieCarnieMagician.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieMagician.
 * RTTI Inheritance: ZombieCarnieMagician -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2417bb8 (215 virtual slots)
 * Bound Solstice Entities: ra, ra_new, barrel_ambush, boss_leafgal_phase2, miniboss, dummy2, wave_delayer, iz_endless, doublewave, dino_s16
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCarnieMagician extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2417bb8",
    virtualSlotCount: 215,
    rttiChain: ["ZombieCarnieMagician","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ra","ra_new","barrel_ambush","boss_leafgal_phase2","miniboss","dummy2","wave_delayer","iz_endless","doublewave","dino_s16","lostcity_nlc19","zombie_mover","triggerer_once","triggerer_constant","magician_template1","magician_template2","magician_template3","magician_template4","magician_template5","magician_template6","magician_template7","magician_template8","magician_template9","magician_template10"],
    referencedClipsAndEvents: ["enchantmint"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieMagician" });
  }
}
