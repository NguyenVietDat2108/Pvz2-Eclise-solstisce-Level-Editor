/**
 * ZombieOrbitalStrikeActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieOrbitalStrikeActionHandler.
 * RTTI Inheritance: ZombieOrbitalStrikeActionHandler -> ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24bb898 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombossFireActionHandler } from "./ZombossFireActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieOrbitalStrikeActionHandler extends ZombossFireActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24bb898",
    virtualSlotCount: 21,
    rttiChain: ["ZombieOrbitalStrikeActionHandler","ZombossFireActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear","onRocketStartAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieOrbitalStrikeActionHandler");
  }
}
