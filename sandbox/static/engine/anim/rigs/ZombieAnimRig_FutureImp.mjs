/**
 * ZombieAnimRig_FutureImp.mjs
 * libPVZ2.so ZombieAnimRig_FutureImp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_FutureImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ef918 (90 virtual slots)
 * Bound Solstice Entities: dark_imp_dragon, dark_imp_dragon_template, future_imp, future_imp_template, hero_impfinity, leprachaun_imp, spring_imp, spring_imp_af
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

export class ZombieAnimRig_FutureImp extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ef918",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_FutureImp", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dark_imp_dragon", "dark_imp_dragon_template", "future_imp", "future_imp_template", "hero_impfinity", "leprachaun_imp", "spring_imp", "spring_imp_af"],
  });

  static clipGetterSlots = Object.freeze([]);
}
