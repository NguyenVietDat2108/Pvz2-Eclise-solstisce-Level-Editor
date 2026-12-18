/**
 * ZombieCowboyBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCowboyBasic.
 * RTTI Inheritance: ZombieCowboyBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23de8c8 (206 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCowboyBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23de8c8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieCowboyBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieBasic","cowboy_hat","particle_hat"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCowboyBasic" });
  }
}
