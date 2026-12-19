/**
 * ZombieAnimRig_DarkJuggler.mjs
 * libPVZ2.so ZombieAnimRig_DarkJuggler (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DarkJuggler -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ce3b0 (67 virtual slots)
 * Bound Solstice Entities: birthday_juggler, dark_juggler, dark_juggler_template, dark_juggler_weak, foodfight_chefster
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_DarkJuggler extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ce3b0",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_DarkJuggler", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["birthday_juggler", "dark_juggler", "dark_juggler_template", "dark_juggler_weak", "foodfight_chefster"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_DarkJuggler::vfunc_55 @ 0xaf8350
  getZombieHeadDropLayers() {
    // ZombieAnimRig_DarkJuggler::vfunc_55 (0xaf8350): static head drop layer vector
    return [
      "Dark_Jester_skull_01",
      "zombie_pros_jaw",
      "zombie_pros_skull_01",
      "zombie_jaw",
      "zombie_pupil",
    ];
  }

  // ZombieAnimRig_DarkJuggler::vfunc_56 @ 0xaf8508
  getZombieArmDropLayers() {
    // ZombieAnimRig_DarkJuggler::vfunc_56 (0xaf8508): static lower arm/hand drop layer vector
    return [
      "zombie_pros_arm_outer_lower",
      "zombie_pros_hand_outer_01",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
      "zombie_pros_hand_plate",
      "Turkey_dinner",
      "Cake_Layer_1_top",
    ];
  }

  // ZombieAnimRig_DarkJuggler::vfunc_57 @ 0xaf8788
  getZombieBodyDamageLayers() {
    // ZombieAnimRig_DarkJuggler::vfunc_57 (0xaf8788): static upper arm damage layer vector
    return [
      "zombie_pros_arm_outer_upper_01",
      "zombie_pros_arm_outer_upper_02",
    ];
  }
}
