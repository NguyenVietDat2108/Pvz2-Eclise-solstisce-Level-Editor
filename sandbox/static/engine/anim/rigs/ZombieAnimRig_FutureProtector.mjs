/**
 * ZombieAnimRig_FutureProtector.mjs
 * libPVZ2.so ZombieAnimRig_FutureProtector (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_FutureProtector -> ZombieAnimRig_Mech -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f1000 (70 virtual slots)
 * Bound Solstice Entities: future_protector, future_protector_template, future_protector_veteran, iz_shield
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Mech } from "./ZombieAnimRig_Mech.mjs";

export class ZombieAnimRig_FutureProtector extends ZombieAnimRig_Mech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f1000",
    virtualSlotCount: 70,
    rttiChain: ["ZombieAnimRig_FutureProtector", "ZombieAnimRig_Mech", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["future_protector", "future_protector_template", "future_protector_veteran", "iz_shield"],
  });

  static clipGetterSlots = Object.freeze([]);
}
