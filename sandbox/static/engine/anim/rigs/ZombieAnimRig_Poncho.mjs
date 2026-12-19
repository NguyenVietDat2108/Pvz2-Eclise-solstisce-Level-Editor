/**
 * ZombieAnimRig_Poncho.mjs
 * libPVZ2.so ZombieAnimRig_Poncho (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Poncho -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e03e8 (85 virtual slots)
 * Bound Solstice Entities: beghouled_cowboy, beghouled_cowboy_template, feastivus_poncho, poncho, poncho_no_plate, poncho_no_plate_template, poncho_plate, poncho_plate_template, poncho_template, spring_poncho
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const PONCHO_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_poncho_skull",
  "zombie_poncho_jaw",
  "zombie_poncho_beard",
]);

const PONCHO_ARM_DROP_LAYERS = Object.freeze([
  "zombie_poncho_arm_outer_lower",
  "zombie_poncho_hand_outer",
]);

const PONCHO_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_poncho_arm_outer_upper",
  "zombie_poncho_arm_outer_upper2",
]);

// libSnowie overrides verified in pack: sub_7fe90, sub_978e8
function invokePonchoSnowieHook(rig, hookName, payload = null) {
  if (!rig) return 0;
  if (typeof rig.onSnowieAnimHook === "function") {
    return rig.onSnowieAnimHook(hookName, payload);
  }
  return 0;
}

export class ZombieAnimRig_Poncho extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e03e8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_Poncho", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_cowboy", "beghouled_cowboy_template", "feastivus_poncho", "poncho", "poncho_no_plate", "poncho_no_plate_template", "poncho_plate", "poncho_plate_template", "poncho_template", "spring_poncho"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Poncho::vfunc_21 @ 0xaef978
  markRigVisualDirty() {
    const res = super.markRigVisualDirty ? super.markRigVisualDirty() : undefined;
    this._ponchoDirtyFlag = 0; // this->u8_2a8 = 0
    this._ponchoPlateState = 0; // this->i32_2ac = 0
    invokePonchoSnowieHook(this, "libSnowie sub_7fe90", { reset: true });
    return res;
  }

  // ZombieAnimRig_Poncho::vfunc_55 @ 0xaef30c
  getZombieHeadDropLayers() {
    return PONCHO_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_Poncho::vfunc_56 @ 0xaef478
  getZombieArmDropLayers() {
    return PONCHO_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_Poncho::vfunc_57 @ 0xaef5fc
  getZombieBodyDamageLayers() {
    return PONCHO_BODY_DAMAGE_LAYERS;
  }
}
