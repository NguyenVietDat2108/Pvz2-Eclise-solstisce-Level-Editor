/**
 * ZombossRushActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossRushActionHandler.
 * RTTI Inheritance: ZombossRushActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390f38 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossRushActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390f38",
    virtualSlotCount: 19,
    rttiChain: ["ZombossRushActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["lOp","onRushStompAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossRushActionHandler");
  }
}
