/**
 * ZombossSpawnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnActionHandler.
 * RTTI Inheritance: ZombossSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390d18 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossSpawnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390d18",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSpawnActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onPortalStartAnimDone","onPortalStopAnimDone","onZombiePortalCloseAnimDone","Play_Zomb_Global_Zomboss_Attack_Portal_End"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSpawnActionHandler");
  }
}
