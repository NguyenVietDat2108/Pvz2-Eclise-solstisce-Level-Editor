/**
 * ZombossImpCannonActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossImpCannonActionHandler.
 * RTTI Inheritance: ZombossImpCannonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240e5a8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossImpCannonActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240e5a8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossImpCannonActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech","Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear","onRocketStartAnimDone","onRocketLaunchFireAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossImpCannonActionHandler");
  }
}
