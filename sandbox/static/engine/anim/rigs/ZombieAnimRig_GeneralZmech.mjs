/**
 * ZombieAnimRig_GeneralZmech.mjs
 * libPVZ2.so ZombieAnimRig_GeneralZmech (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_GeneralZmech -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fd508 (69 virtual slots)
 * Bound Solstice Entities: boss_pepperman_phase2, boss_plasman_phase2, boss_plasman_phase3, dummy_spreader, general_zmech_phase1, general_zmech_phase2, general_zmech_phase3
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_GeneralBase } from "./ZombieAnimRig_GeneralBase.mjs";

export class ZombieAnimRig_GeneralZmech extends ZombieAnimRig_GeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fd508",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_GeneralZmech", "ZombieAnimRig_GeneralBase", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_pepperman_phase2", "boss_plasman_phase2", "boss_plasman_phase3", "dummy_spreader", "general_zmech_phase1", "general_zmech_phase2", "general_zmech_phase3"],
  });

  static clipGetterSlots = Object.freeze([60]);

  // ZombieAnimRig_GeneralZmech::vfunc_40 @ 0xc08bac
  dropZombieHeadParticle() {
    return 0;
  }

  // ZombieAnimRig_GeneralZmech::vfunc_45 @ 0xc08bb4
  dropZombieArmParticle() {
    return 0;
  }

  // ZombieAnimRig_GeneralZmech::vfunc_60 @ 0xc08bbc
  getZombieAltWalkClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "end_phase_timeout_walk";
  }
}
