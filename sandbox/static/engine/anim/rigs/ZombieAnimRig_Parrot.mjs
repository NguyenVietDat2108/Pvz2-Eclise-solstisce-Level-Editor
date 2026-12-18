/**
 * ZombieAnimRig_Parrot.mjs
 * libPVZ2.so ZombieAnimRig_Parrot (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Parrot -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240d878 (70 virtual slots)
 * Bound Solstice Entities: parrotrousle_parrot, pirate_captain_parrot, pirate_captain_parrot_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Parrot extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240d878",
    virtualSlotCount: 70,
    rttiChain: ["ZombieAnimRig_Parrot", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["parrotrousle_parrot", "pirate_captain_parrot", "pirate_captain_parrot_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
