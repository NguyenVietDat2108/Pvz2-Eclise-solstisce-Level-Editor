/**
 * ZombieInstantTargetAttackActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieInstantTargetAttackActionHandler.
 * RTTI Inheritance: ZombieInstantTargetAttackActionHandler -> ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24da0f8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieProjectileLaunchActionHandler } from "./ZombieProjectileLaunchActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieInstantTargetAttackActionHandler extends ZombieProjectileLaunchActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da0f8",
    virtualSlotCount: 21,
    rttiChain: ["ZombieInstantTargetAttackActionHandler","ZombieProjectileLaunchActionHandler","ZombieProjectileActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["HelmetDefault"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieInstantTargetAttackActionHandler");
  }
}
