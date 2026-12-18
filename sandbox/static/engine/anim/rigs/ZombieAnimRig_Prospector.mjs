/**
 * ZombieAnimRig_Prospector.mjs
 * libPVZ2.so ZombieAnimRig_Prospector (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Prospector -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e0e18 (67 virtual slots)
 * Bound Solstice Entities: iz_prospector, prospector, prospector_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Prospector extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e0e18",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Prospector", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iz_prospector", "prospector", "prospector_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
