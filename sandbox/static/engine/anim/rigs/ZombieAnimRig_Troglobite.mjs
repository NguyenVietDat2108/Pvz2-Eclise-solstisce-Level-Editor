/**
 * ZombieAnimRig_Troglobite.mjs
 * libPVZ2.so ZombieAnimRig_Troglobite (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Troglobite -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402758 (69 virtual slots)
 * Bound Solstice Entities: birthday_troglobite, birthday_troglobite_1block, birthday_troglobite_2block, easter_troglobite, easter_troglobite_1block, easter_troglobite_2block, feastivus_troglobite, feastivus_troglobite_1block, feastivus_troglobite_2block, iceage_troglobite, iceage_troglobite_1block, iceage_troglobite_1block_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieWithPushingActionAnimRig } from "./ZombieWithPushingActionAnimRig.mjs";

const TROGLOBITE_HEAD_DROP_LAYERS = Object.freeze(["_zombie_head_idle", "zombie_troglobite_head", "zombie_troglobite_jaw", "zombie_troglobite_skull"]);
const TROGLOBITE_ARM_DROP_LAYERS = Object.freeze(["zombie_troglobite_arm_outer_lower", "zombie_troglobite_hand_outer", "zombie_troglobite_hand_oute_push", "zombie_hand_outer_01", "zombie_hand_outer_02"]);
const TROGLOBITE_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_troglobite_arm_outer_upper", "zombie_troglobite_arm_outer_upper_bone"]);
const TROGLOBITE_HIDDEN_LAYER = "ice_block_full";

export class ZombieAnimRig_Troglobite extends ZombieWithPushingActionAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402758",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_Troglobite", "ZombieWithPushingActionAnimRig", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["birthday_troglobite", "birthday_troglobite_1block", "birthday_troglobite_2block", "easter_troglobite", "easter_troglobite_1block", "easter_troglobite_2block", "feastivus_troglobite", "feastivus_troglobite_1block", "feastivus_troglobite_2block", "iceage_troglobite", "iceage_troglobite_1block", "iceage_troglobite_1block_template", "iceage_troglobite_2block", "iceage_troglobite_2block_template", "iceage_troglobite_bucket", "iceage_troglobite_bucket_template", "iceage_troglobite_cone", "iceage_troglobite_cone_template", "iceage_troglobite_hellbird", "iceage_troglobite_hellbird_template", "iceage_troglobite_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Troglobite::vfunc_21 @ 0xb8efcc
  markRigVisualDirty() {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty();
    }
    if (typeof this.setLayerVisible === "function") {
      return this.setLayerVisible(TROGLOBITE_HIDDEN_LAYER, false);
    }
    return false;
  }

  // ZombieAnimRig_Troglobite::vfunc_55 @ 0xb8f078
  getZombieHeadDropLayers() {
    return TROGLOBITE_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_Troglobite::vfunc_56 @ 0xb8f480
  getZombieArmDropLayers() {
    return TROGLOBITE_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_Troglobite::vfunc_57 @ 0xb8f894
  getZombieBodyDamageLayers() {
    return TROGLOBITE_BODY_DAMAGE_LAYERS;
  }
}
