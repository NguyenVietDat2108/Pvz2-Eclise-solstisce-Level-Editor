/**
 * ZombieAnimRig_Octopus.mjs
 * libPVZ2.so ZombieAnimRig_Octopus (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Octopus -> ZombieAnimRig_BeachBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d9f58 (85 virtual slots)
 * Bound Solstice Entities: beach_octopus, beach_octopus_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_BeachBasic } from "./ZombieAnimRig_BeachBasic.mjs";

export class ZombieAnimRig_Octopus extends ZombieAnimRig_BeachBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d9f58",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_Octopus", "ZombieAnimRig_BeachBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_octopus", "beach_octopus_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
