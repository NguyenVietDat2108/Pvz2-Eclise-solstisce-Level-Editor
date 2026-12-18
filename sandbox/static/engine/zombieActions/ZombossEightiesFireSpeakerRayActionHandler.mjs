/**
 * ZombossEightiesFireSpeakerRayActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesFireSpeakerRayActionHandler.
 * RTTI Inheritance: ZombossEightiesFireSpeakerRayActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee3b8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossEightiesFireSpeakerRayActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee3b8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesFireSpeakerRayActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossEightiesFireSpeakerRayActionHandler");
  }
}
