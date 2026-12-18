/**
 * ZombossFanPullActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFanPullActionHandler.
 * RTTI Inheritance: ZombossFanPullActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23daf88 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossFanPullActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23daf88",
    virtualSlotCount: 19,
    rttiChain: ["ZombossFanPullActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onFanPullStartEnded","onFanPullEndEnded","Play_Zomb_Beach_Zomboss_Suction_Off","Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossFanPullActionHandler");
  }
}
