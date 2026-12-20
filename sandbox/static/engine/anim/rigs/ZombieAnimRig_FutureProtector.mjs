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

const FUTURE_PROTECTOR_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_skull",
  "zombie_jaw",
  "zombie_pupil",
]);

const FUTURE_PROTECTOR_ARM_DROP_LAYERS = Object.freeze([
  "zombie_arm_outer_lower",
  "zombie_hand_outer_01",
  "zombie_hand_outer_02",
  "zombie_hand_outer_03",
]);

const FUTURE_PROTECTOR_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_arm_outer_upper",
  "zombie_arm_outer_upper_bone",
]);

export class ZombieAnimRig_FutureProtector extends ZombieAnimRig_Mech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f1000",
    virtualSlotCount: 70,
    rttiChain: ["ZombieAnimRig_FutureProtector", "ZombieAnimRig_Mech", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["future_protector", "future_protector_template", "future_protector_veteran", "iz_shield"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_FutureProtector::vfunc_21 @ 0xb48e20
  markRigVisualDirty() {
    if (super.markRigVisualDirty) super.markRigVisualDirty();
    return this.onMechRigEmpStateChanged(0);
  }

  // ZombieAnimRig_FutureProtector::vfunc_22 @ 0xb48d30
  onPopAnimCommandEvent(onComplete = null) {
    // libSnowie sub_9d540 inline-hooks sub_9dbedc to remap ActionEventSubSystem clips before orig_pvz2_0x9dbedc.
    if (this._protectorAnimState === 7) {
      const res = this.playClipWithDelegate?.("idle", 0, onComplete) ?? -1;
      if (res !== -1) {
        this._protectorAnimState = 8;
      }
    }
    return super.onPopAnimCommandEvent ? super.onPopAnimCommandEvent() : 0;
  }

  // ZombieAnimRig_FutureProtector::vfunc_55 @ 0xb488d0
  getZombieHeadDropLayers() {
    return FUTURE_PROTECTOR_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_FutureProtector::vfunc_56 @ 0xb48a40
  getZombieArmDropLayers() {
    return FUTURE_PROTECTOR_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_FutureProtector::vfunc_57 @ 0xb48bd4
  getZombieBodyDamageLayers() {
    return FUTURE_PROTECTOR_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_FutureProtector::vfunc_67 @ 0xb48e50
  onMechRigEmpStateChanged(stage = 0) {
    const s = Number(stage) | 0;
    for (let i = 1; i <= 6; i++) {
      this.setLayerVisible?.(`Damage_State_${i}_Dome`, s > i - 1);
    }
  }

  // ZombieAnimRig_FutureProtector::vfunc_68 @ 0xb484d8
  playProtectorShieldActivateAnim(stateCtx = null) {
    const res = this.playClipWithContext?.("idle", 0, stateCtx) ?? -1;
    if (res !== -1) {
      this._protectorAnimState = 7;
      return true;
    }
    return false;
  }

  // ZombieAnimRig_FutureProtector::vfunc_69 @ 0xb486d4
  playProtectorShieldDeactivateAnim(stateCtx = null) {
    const res = this.playClipWithContext?.("idle", 0, stateCtx) ?? -1;
    if (res !== -1) {
      this._protectorAnimState = 9;
      return true;
    }
    return false;
  }
}
