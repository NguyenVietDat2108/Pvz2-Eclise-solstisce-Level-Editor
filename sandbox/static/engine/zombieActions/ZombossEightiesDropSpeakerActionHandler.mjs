/**
 * ZombossEightiesDropSpeakerActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesDropSpeakerActionHandler.
 * RTTI Inheritance: ZombossEightiesDropSpeakerActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee248 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossEightiesDropSpeakerActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee248",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesDropSpeakerActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossEightiesDropSpeakerActionHandler");
  }
}
