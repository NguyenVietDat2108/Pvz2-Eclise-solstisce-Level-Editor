/**
 * ZombieAnimRig_PirateCaptain.mjs
 * libPVZ2.so ZombieAnimRig_PirateCaptain (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateCaptain -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240cea8 (67 virtual slots)
 * Bound Solstice Entities: pirate_captain, pirate_captain_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_PirateCaptain extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240cea8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_PirateCaptain", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["pirate_captain", "pirate_captain_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
