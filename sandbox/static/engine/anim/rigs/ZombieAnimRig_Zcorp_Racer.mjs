/**
 * ZombieAnimRig_Zcorp_Racer.mjs
 * libPVZ2.so ZombieAnimRig_Zcorp_Racer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Zcorp_Racer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d8448 (67 virtual slots)
 * Bound Solstice Entities: boss_discodeity_antistall_transition, zcorp_racer_chair
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Zcorp_Racer extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d8448",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Zcorp_Racer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_discodeity_antistall_transition", "zcorp_racer_chair"],
  });

  static clipGetterSlots = Object.freeze([]);
}
