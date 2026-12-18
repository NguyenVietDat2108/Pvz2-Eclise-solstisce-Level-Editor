/**
 * ZombieDinoBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDinoBasic.
 * RTTI Inheritance: ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e38a8 (212 virtual slots)
 * Bound Solstice Entities: dino, dino_armor1, dino_armor2, dino_armor3, dino_armor4, dino_flag, dino_flag_veteran, dino_template, dino_armor1_template, dino_armor2_template
 */
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieDinoBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e38a8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieDinoBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dino","dino_armor1","dino_armor2","dino_armor3","dino_armor4","dino_flag","dino_flag_veteran","dino_template","dino_armor1_template","dino_armor2_template","dino_armor3_template","dino_armor4_template","dino_flag_template"],
    referencedClipsAndEvents: ["onGrabbedAnimationStopped","onDroppingAnimationStopped"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDinoBasic" });
  }
}
