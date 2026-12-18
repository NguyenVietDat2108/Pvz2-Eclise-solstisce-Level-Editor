/**
 * ZombossDropSandbagActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropSandbagActionHandler.
 * RTTI Inheritance: ZombossDropSandbagActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240acb8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossDropSandbagActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240acb8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDropSandbagActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["drop_sandbag","ZombieZombossMech","onTriggerAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDropSandbagActionHandler");
  }
}
