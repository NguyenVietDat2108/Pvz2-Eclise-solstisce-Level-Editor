/**
 * ZombieAnimRig_FutureJetpack.mjs
 * libPVZ2.so ZombieAnimRig_FutureJetpack (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_FutureJetpack -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f0688 (67 virtual slots)
 * Bound Solstice Entities: birthday_jetpack, future_jetpack, future_jetpack_disco, future_jetpack_disco_template, future_jetpack_template, future_jetpack_veteran, future_jetpack_veteran_template, hero_rustbolt, seagull
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_FutureJetpack extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f0688",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_FutureJetpack", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["birthday_jetpack", "future_jetpack", "future_jetpack_disco", "future_jetpack_disco_template", "future_jetpack_template", "future_jetpack_veteran", "future_jetpack_veteran_template", "hero_rustbolt", "seagull"],
  });

  static clipGetterSlots = Object.freeze([]);
}
