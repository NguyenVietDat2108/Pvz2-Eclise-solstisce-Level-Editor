/**
 * ZombieAnimRig_TreasureYeti.mjs
 * libPVZ2.so ZombieAnimRig_TreasureYeti (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_TreasureYeti -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f9cd8 (67 virtual slots)
 * Bound Solstice Entities: joustyeti, treasureyeti, treasureyeti_hidden, treasureyeti_hidden_template, treasureyeti_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_TreasureYeti extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f9cd8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_TreasureYeti", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["joustyeti", "treasureyeti", "treasureyeti_hidden", "treasureyeti_hidden_template", "treasureyeti_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_TreasureYeti::vfunc_21 @ 0xb69bc0
  markRigVisualDirty() {
    // ZombieAnimRig_TreasureYeti::vfunc_21 (0xb69bc0): calls base ZombieAnimRig::vfunc_21 (0x8de104),
    // enables "worldhat_%s" when world index >= 2, and calls sub_b691c4(this, 0)
    super.markRigVisualDirty?.();
    const worldHat = this.m_worldHatName || null;
    if (worldHat && (this.m_worldIndex ?? 0) >= 2 && typeof this.setLayerVisible === "function") {
      this.setLayerVisible(`worldhat_${worldHat}`, true);
    }
    this.m_yetiVisualSynced = true;
    return this;
  }

  // ZombieAnimRig_TreasureYeti::vfunc_44 @ 0xb69b98
  getZombieHeadParticleType() {
    // ZombieAnimRig_TreasureYeti::vfunc_44 (0xb69b98): returns "particle_head_particle"
    return "particle_head_particle";
  }

  // ZombieAnimRig_TreasureYeti::vfunc_55 @ 0xb697b0
  getZombieHeadDropLayers() {
    // ZombieAnimRig_TreasureYeti::vfunc_55 (0xb697b0): static head drop layer vector
    return [
      "yeti_jaw",
      "yeti_skull",
      "yeti_head_top",
    ];
  }

  // ZombieAnimRig_TreasureYeti::vfunc_56 @ 0xb69918
  getZombieArmDropLayers() {
    // ZombieAnimRig_TreasureYeti::vfunc_56 (0xb69918): static lower arm/hand drop layer vector
    return [
      "yeti_arm_outer_lower",
      "yeti_hand_outer",
    ];
  }

  // ZombieAnimRig_TreasureYeti::vfunc_57 @ 0xb69a5c
  getZombieBodyDamageLayers() {
    // ZombieAnimRig_TreasureYeti::vfunc_57 (0xb69a5c): static upper arm damage layer vector
    return [
      "yeti_arm_outer_norm",
      "yeti_arm_outer_bone",
    ];
  }
}
