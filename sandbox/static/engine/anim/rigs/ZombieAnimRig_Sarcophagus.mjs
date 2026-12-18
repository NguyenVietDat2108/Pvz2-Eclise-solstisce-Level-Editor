/**
 * ZombieAnimRig_Sarcophagus.mjs
 * libPVZ2.so ZombieAnimRig_Sarcophagus (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Sarcophagus -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2428f90 (68 virtual slots)
 * Bound Solstice Entities: beghouled_beach_armor1, beghouled_beach_armor1_template, birthday_pharaoh, iz_pharaoh, pharaoh
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Sarcophagus extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2428f90",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_Sarcophagus", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_beach_armor1", "beghouled_beach_armor1_template", "birthday_pharaoh", "iz_pharaoh", "pharaoh"],
  });

  static clipGetterSlots = Object.freeze([]);
}
