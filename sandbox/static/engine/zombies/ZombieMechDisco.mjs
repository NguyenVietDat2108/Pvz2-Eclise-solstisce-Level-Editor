/**
 * ZombieMechDisco.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieMechDisco.
 * RTTI Inheritance: ZombieMechDisco -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f1298 (213 virtual slots)
 * Bound Solstice Entities: disco_mech, disco_mech_template
 */
import { ZombieMech } from "./ZombieMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieMechDisco extends ZombieMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f1298",
    virtualSlotCount: 213,
    rttiChain: ["ZombieMechDisco","ZombieMech","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["disco_mech","disco_mech_template"],
    referencedClipsAndEvents: ["ZombieMechDiscoSubsystem","future_jetpack_disco"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieMechDisco" });
  }
}
