/**
 * ZombieAnimRig_Sarcophagus.mjs
 * libPVZ2.so ZombieAnimRig_Sarcophagus (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Sarcophagus -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2428f90 (68 virtual slots)
 * Bound Solstice Entities: beghouled_beach_armor1, beghouled_beach_armor1_template, birthday_pharaoh, iz_pharaoh, pharaoh
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

function playSarcophagusClipSnowie(rig, clipName, loopFlag, delegateArg) {
  // libSnowie sub_9d540 @ 0x9d540 (inline hook replacing sub_9dbedc):
  // dispatches ActionEventSubSystem hook with clipName, loopFlag, and delegate callback
  if (!rig) return -1;
  if (typeof rig.playClip === "function") {
    const res = rig.playClip(clipName, Boolean(loopFlag), delegateArg);
    return Number.isFinite(res) ? res : 0;
  }
  rig.m_currentClip = clipName;
  rig.m_currentClipLoop = Boolean(loopFlag);
  return 0;
}

export class ZombieAnimRig_Sarcophagus extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2428f90",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_Sarcophagus", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_beach_armor1", "beghouled_beach_armor1_template", "birthday_pharaoh", "iz_pharaoh", "pharaoh"],
  });

  static clipGetterSlots = Object.freeze([58, 59, 61]);

  // ZombieAnimRig_Sarcophagus::vfunc_21 @ 0xd24b74
  markRigVisualDirty() {
    // ZombieAnimRig_Sarcophagus::vfunc_21 (0xd24b74): calls ZombieAnimRig::vfunc_21 (0x8de104), sets u8_298=1, i32_29c=0
    const res = super.markRigVisualDirty?.();
    this.m_hasSarcophagus = true;
    this.m_sarcophagusStage = 0;
    return res;
  }

  // ZombieAnimRig_Sarcophagus::vfunc_55 @ 0xd24cdc
  getZombieHeadDropLayers() {
    // ZombieAnimRig_Sarcophagus::vfunc_55 (0xd24cdc): static head drop layer vector
    return [
      "zombie_egypt_skull",
      "zombie_egypt_jaw",
      "zombie_egypt_sarc_power",
    ];
  }

  // ZombieAnimRig_Sarcophagus::vfunc_56 @ 0xd24e60
  getZombieArmDropLayers() {
    // ZombieAnimRig_Sarcophagus::vfunc_56 (0xd24e60): static lower arm/hand drop layer vector
    return [
      "zombie_egypt_hand_outer_01",
      "zombie_egypt_hand_outer_02",
      "zombie_egypt_hand_outer_03",
      "zombie_egypt_arm_outer_lower",
    ];
  }

  // ZombieAnimRig_Sarcophagus::vfunc_57 @ 0xd25098
  getZombieBodyDamageLayers() {
    // ZombieAnimRig_Sarcophagus::vfunc_57 (0xd25098): static upper arm damage layer vector
    return [
      "zombie_egypt_arm_outer_upper",
      "zombie_egypt_arm_outer_upper_bone",
    ];
  }

  // ZombieAnimRig_Sarcophagus::vfunc_58 @ 0xd24ba0
  getZombieIdleClipName(stateCtx = null, pam = null) {
    // ZombieAnimRig_Sarcophagus::vfunc_58 (0xd24ba0): "idle_norm" when u8_298 == 0 else "idle"
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const hasSarc = Boolean(this.m_hasSarcophagus ?? entity?.m_hasSarcophagus ?? true);
    void pam;
    return hasSarc ? "idle" : "idle_norm";
  }

  // ZombieAnimRig_Sarcophagus::vfunc_59 @ 0xd24c04
  getZombieWalkClipName(stateCtx = null, pam = null) {
    // ZombieAnimRig_Sarcophagus::vfunc_59 (0xd24c04): "walk_norm" when u8_298 == 0 else "walk"
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const hasSarc = Boolean(this.m_hasSarcophagus ?? entity?.m_hasSarcophagus ?? true);
    void pam;
    return hasSarc ? "walk" : "walk_norm";
  }

  // ZombieAnimRig_Sarcophagus::vfunc_61 @ 0xd24c68
  getZombieEatClipName(stateCtx = null, pam = null) {
    // ZombieAnimRig_Sarcophagus::vfunc_61 (0xd24c68): "eat_norm" when u8_298 == 0 else "eat"
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const hasSarc = Boolean(this.m_hasSarcophagus ?? entity?.m_hasSarcophagus ?? true);
    void pam;
    return hasSarc ? "eat" : "eat_norm";
  }

  // ZombieAnimRig_Sarcophagus::vfunc_67 @ 0xd24a88
  getSarcophagusUnarmoredIdleClipName(delegateArg = null) {
    // ZombieAnimRig_Sarcophagus::vfunc_67 (0xd24a88): plays "idle_norm" via hooked sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540
    // If result != -1, sets u8_298 = 0 and i32_24c = 7, returns true
    const idx = playSarcophagusClipSnowie(this, "idle_norm", 0, delegateArg);
    if (idx !== -1) {
      this.m_hasSarcophagus = false;
      this.m_animState = 7;
      return true;
    }
    return false;
  }
}
