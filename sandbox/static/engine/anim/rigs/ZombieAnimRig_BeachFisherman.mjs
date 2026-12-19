/**
 * ZombieAnimRig_BeachFisherman.mjs
 * libPVZ2.so ZombieAnimRig_BeachFisherman (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_BeachFisherman -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d95c8 (67 virtual slots)
 * Bound Solstice Entities: beach_fisherman, beach_fisherman_deadend4, beach_fisherman_land, beach_fisherman_land_template, beach_fisherman_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_BeachFisherman extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d95c8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_BeachFisherman", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_fisherman", "beach_fisherman_deadend4", "beach_fisherman_land", "beach_fisherman_land_template", "beach_fisherman_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_BeachFisherman::vfunc_56 @ 0xacb6c8
  getZombieArmDropLayers() {
    // ZombieAnimRig_BeachFisherman::vfunc_56 (0xacb6c8): static lower arm/hand drop layer vector
    return [
      "zombie_arm_outer_lower",
      "zombie_hand_outer",
      "zombie_hand_outer_01",
    ];
  }

  // ZombieAnimRig_BeachFisherman::vfunc_57 @ 0xacb830
  getZombieBodyDamageLayers() {
    // ZombieAnimRig_BeachFisherman::vfunc_57 (0xacb830): static upper arm damage layer vector
    return [
      "zombie_arm_outer_upper",
      "zombie_arm_outer_upper_bone",
    ];
  }
}
