/**
 * ZombossEightiesSwapJamActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesSwapJamActionHandler.
 * RTTI Inheritance: ZombossEightiesSwapJamActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eed68 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossEightiesSwapJamActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eed68",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesSwapJamActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["speaker_zomboss"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossEightiesSwapJamActionHandler");
  }
}
