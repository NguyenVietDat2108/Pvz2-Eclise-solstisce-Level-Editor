/**
 * ZombossFireActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFireActionHandler.
 * RTTI Inheritance: ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23910b8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossFireActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23910b8",
    virtualSlotCount: 21,
    rttiChain: ["ZombossFireActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear","onRocketStartAnimDone","onRocketLaunchAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossFireActionHandler");
  }
}
