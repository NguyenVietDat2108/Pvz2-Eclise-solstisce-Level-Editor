/**
 * ZombossJumpActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossJumpActionHandler.
 * RTTI Inheritance: ZombossJumpActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390ba8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossJumpActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390ba8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossJumpActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onJumpStartAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossJumpActionHandler");
  }
}
