/**
 * ZombossDarkWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkWalkActionHandler.
 * RTTI Inheritance: ZombossDarkWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e37c8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossDarkWalkActionHandler extends ZombossWalkActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e37c8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkWalkActionHandler","ZombossWalkActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech","Play_Zomb_DarkAges_Zomboss_FS"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDarkWalkActionHandler");
  }
}
