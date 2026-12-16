/**
 * ZombossSummonActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSummonActionHandler.
 * RTTI Inheritance: ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2391188 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossSummonActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2391188",
    virtualSlotCount: 21,
    rttiChain: ["ZombossSummonActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["D,p","onSummonAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSummonActionHandler");
  }
}
