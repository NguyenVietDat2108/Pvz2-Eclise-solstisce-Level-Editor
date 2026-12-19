/**
 * ZombieAnimRig_PirateCaptain.mjs
 * libPVZ2.so ZombieAnimRig_PirateCaptain (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateCaptain -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240cea8 (67 virtual slots)
 * Bound Solstice Entities: pirate_captain, pirate_captain_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const PIRATE_CAPTAIN_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_capt_skull",
  "pirate_hat_back",
  "pirate_hat_front",
  "zombie_capt_beard",
  "zombie_capt_jaw",
]);

const PIRATE_CAPTAIN_ARM_DROP_LAYERS = Object.freeze([
  "zombie_capt_arm_outer_lower",
  "zombie_capt_outer_upper",
  "zombie_capt_hand_outer",
]);

const PIRATE_CAPTAIN_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_capt_outer_upper",
  "zombie_capt_outer_upper_bone",
]);

const PARROT_ATTACHED_LAYERS = Object.freeze([
  "parrot_foot",
  "parrot_wing_01",
  "parrot_tail",
  "parrot_body",
  "parrot_neck",
  "parrot_head",
]);

// Helper sub_bca860 @ 0xbca860: toggle all 6 parrot layers via sub_9db8d0
function setCaptainParrotLayersVisible(rig, visible) {
  if (typeof rig?.setLayerVisible === "function") {
    const flag = visible ? 1 : 0;
    for (const layerName of PARROT_ATTACHED_LAYERS) {
      rig.setLayerVisible(layerName, flag);
    }
  }
}

export class ZombieAnimRig_PirateCaptain extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240cea8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_PirateCaptain", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["pirate_captain", "pirate_captain_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_PirateCaptain::vfunc_42 @ 0xbcc060
  hideZombieHeadLayers(stateCtx, pam) {
    if (typeof super.hideZombieHeadLayers === "function") {
      super.hideZombieHeadLayers(stateCtx, pam);
    }
    setCaptainParrotLayersVisible(this, false);
    return true;
  }

  // ZombieAnimRig_PirateCaptain::vfunc_55 @ 0xbcc088
  getZombieHeadDropLayers(stateCtx, pam) {
    return PIRATE_CAPTAIN_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_PirateCaptain::vfunc_56 @ 0xbcc234
  getZombieArmDropLayers(stateCtx, pam) {
    return PIRATE_CAPTAIN_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_PirateCaptain::vfunc_57 @ 0xbcc3e4
  getZombieBodyDamageLayers(stateCtx, pam) {
    return PIRATE_CAPTAIN_BODY_DAMAGE_LAYERS;
  }
}
