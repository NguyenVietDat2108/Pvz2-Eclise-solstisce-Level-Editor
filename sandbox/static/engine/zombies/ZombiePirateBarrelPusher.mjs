/**
 * ZombiePirateBarrelPusher.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateBarrelPusher.
 * RTTI Inheritance: ZombiePirateBarrelPusher -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f79b8 (204 virtual slots)
 * Bound Solstice Entities: barrelroller, hero_barrelroller, barrelroller_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePirateBarrelPusher extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f79b8",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePirateBarrelPusher","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["barrelroller","hero_barrelroller","barrelroller_template"],
    referencedClipsAndEvents: ["ZombiePirateBarrel"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateBarrelPusher" });
  }
}
