/**
 * ZombieAnimRig_Imp.mjs
 * libPVZ2.so ZombieAnimRig_Imp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ef5d8 (90 virtual slots)
 * Bound Solstice Entities: beghouled_armor1, beghouled_armor1_template, beghouled_armor2, beghouled_armor2_template, bighead_imp, carnie_imp, dino_imp, dino_imp_template, egypt_imp, egypt_imp_template, eighties_imp, eighties_imp_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const IMP_HEAD_DROP_LAYERS = Object.freeze(["zombie_imp_skull", "zombie_imp_jaw"]);
const IMP_ARM_DROP_LAYERS = Object.freeze(["zombie_imp_arm_outer_lower", "zombie_imp_hand_outer"]);
const IMP_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_imp_arm_outer_upper_01", "zombie_imp_arm_outer_upper_02"]);

function playClipViaSnowieHook(rig, clipName, loop = false, delegate = null) {
  // Inline hook: libPVZ2 sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540
  if (!rig || !clipName) return -1;
  if (typeof rig.playClipByName === 'function') {
    const rc = rig.playClipByName(clipName, loop, delegate);
    return Number.isFinite(rc) ? rc : 0;
  }
  rig._currentClipName = clipName;
  rig._looping = Boolean(loop);
  return 0;
}

export class ZombieAnimRig_Imp extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ef5d8",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_armor1", "beghouled_armor1_template", "beghouled_armor2", "beghouled_armor2_template", "bighead_imp", "carnie_imp", "dino_imp", "dino_imp_template", "egypt_imp", "egypt_imp_template", "eighties_imp", "eighties_imp_template", "feastivus_imp", "halloween_imp", "holiday_imp", "iceage_imp", "iceage_imp_template", "imppear_imp", "iz_imp", "lostcity_imp", "lostcity_imp_template", "lunar_camel_segment", "lunar_camel_segment_template", "pirate_imp", "pirate_imp_barrel", "pirate_imp_barrel_template", "pirate_imp_template", "sportzball_imp", "tutorial_imp", "tutorial_imp_template", "valentines_imp"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Imp::vfunc_55 @ 0xb574d0
  getZombieHeadDropLayers() {
    return IMP_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_Imp::vfunc_56 @ 0xb57608
  getZombieArmDropLayers() {
    return IMP_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_Imp::vfunc_57 @ 0xb57768
  getZombieBodyDamageLayers() {
    return IMP_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_Imp::vfunc_85 @ 0xb421f4
  playImpThrownFlyingAnim(clipName = "fly", loop = false) {
    // Dispatches through libSnowie sub_9d540 (inline hook replacing sub_9dbedc).
    const rc = playClipViaSnowieHook(this, clipName, loop, null);
    if (rc !== -1) {
      this._impAnimState = 6;
    }
    return rc !== -1;
  }

  // ZombieAnimRig_Imp::vfunc_86 @ 0xb42600
  playImpLandingAnim(landingCtx = null) {
    const clipName = (landingCtx && typeof landingCtx === "object")
      ? (landingCtx.clipName || "land")
      : (typeof landingCtx === "string" ? landingCtx : "land");
    const rc = playClipViaSnowieHook(this, clipName, false, landingCtx);
    return rc !== -1;
  }

  // ZombieAnimRig_Imp::vfunc_87 @ 0xb578f4
  hasImpCustomLandingClip() {
    return false;
  }

  // ZombieAnimRig_Imp::vfunc_88 @ 0xb578fc
  hasImpCustomFlyingClip() {
    return false;
  }

  // ZombieAnimRig_Imp::vfunc_89 @ 0xb42b04
  supportsImpHitHeadAnim() {
    return false;
  }
}
