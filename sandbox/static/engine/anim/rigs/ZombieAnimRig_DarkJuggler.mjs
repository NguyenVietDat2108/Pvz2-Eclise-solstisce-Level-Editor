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
}
