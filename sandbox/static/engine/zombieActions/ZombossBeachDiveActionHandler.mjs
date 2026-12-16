/**
 * ZombossBeachDiveActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossBeachDiveActionHandler.
 * RTTI Inheritance: ZombossBeachDiveActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db5c8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossBeachDiveActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db5c8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossBeachDiveActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSubmergeAnimDone","onEmergeAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossBeachDiveActionHandler");
  }
}
