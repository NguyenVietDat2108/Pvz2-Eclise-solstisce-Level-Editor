/**
 * ZombieAnimRig_TutorialSummer.mjs
 * libPVZ2.so ZombieAnimRig_TutorialSummer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_TutorialSummer -> ZombieAnimRig_Tutorial -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24be3b8 (85 virtual slots)
 * Bound Solstice Entities: summer_armor1, summer_armor2, summer_basic, summer_flag
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Tutorial } from "./ZombieAnimRig_Tutorial.mjs";

export class ZombieAnimRig_TutorialSummer extends ZombieAnimRig_Tutorial {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24be3b8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_TutorialSummer", "ZombieAnimRig_Tutorial", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["summer_armor1", "summer_armor2", "summer_basic", "summer_flag"],
  });

  static clipGetterSlots = Object.freeze([]);
}
