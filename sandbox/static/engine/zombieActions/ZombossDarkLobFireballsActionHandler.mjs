/**
 * ZombossDarkLobFireballsActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkLobFireballsActionHandler.
 * RTTI Inheritance: ZombossDarkLobFireballsActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e3248 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombossDarkLobFireballsActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e3248",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkLobFireballsActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech","onFireLobStartEnded","magnetshroom"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDarkLobFireballsActionHandler");
  }
}
