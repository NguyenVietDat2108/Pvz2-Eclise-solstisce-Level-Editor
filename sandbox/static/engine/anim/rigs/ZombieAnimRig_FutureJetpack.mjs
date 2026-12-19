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

  // ZombieAnimRig_FutureJetpack::vfunc_21 @ 0xb45350
  markRigVisualDirty() {
    // 0xb45350: clears disco flag (u8_298 = 0) then forwards to ZombieAnimRig::vfunc_21 (0x8de104)
    this.m_isDiscoVariant = false;
    return super.markRigVisualDirty ? super.markRigVisualDirty() : undefined;
  }

  // ZombieAnimRig_FutureJetpack::vfunc_44 @ 0xb458a8
  getZombieHeadParticleType() {
    // 0xb458a8: if u8_298 != 0 returns "particle_head_disco", else delegates to base ZombieAnimRig::vfunc_44 (0x8dd8b4)
    if (this.m_isDiscoVariant) {
      return "particle_head_disco";
    }
    return super.getZombieHeadParticleType ? super.getZombieHeadParticleType() : null;
  }

  // ZombieAnimRig_FutureJetpack::vfunc_55 @ 0xb458ec
  getZombieHeadDropLayers() {
    // 0xb458ec: static std::vector<std::string>
    return ["zombie_skull", "_zombie_skull_jetpack", "zombie_jaw", "zombie_pupil", "jetpack_disco_glasses"];
  }

  // ZombieAnimRig_FutureJetpack::vfunc_56 @ 0xb45aac
  getZombieArmDropLayers() {
    // 0xb45aac: static std::vector<std::string>
    return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02"];
  }

  // ZombieAnimRig_FutureJetpack::vfunc_57 @ 0xb45c14
  getZombieBodyDamageLayers() {
    // 0xb45c14: static std::vector<std::string>
    return ["zombie_arm_outer_upper", "zombie_arm_outer_upper2"];
  }
}
