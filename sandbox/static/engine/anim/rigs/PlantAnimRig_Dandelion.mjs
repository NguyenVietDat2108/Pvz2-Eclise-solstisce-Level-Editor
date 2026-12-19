/**
 * PlantAnimRig_Dandelion.mjs
 * libPVZ2.so PlantAnimRig_Dandelion (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Dandelion -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2465ec8 (68 virtual slots)
 * Bound Solstice Entities: dandelion
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Dandelion extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2465ec8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Dandelion", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dandelion"],
  });

  static clipGetterSlots = Object.freeze([60, 61, 62, 63, 64, 65]);

  // PlantAnimRig_Dandelion::vfunc_40 @ 0x101ca70
  playPlantSecondaryAttackAnim(stateCtx, pam) {
    if (this.i32_24c !== 8) {
      this.i32_24c = 8;
    }
    return true;
  }

  // PlantAnimRig_Dandelion::vfunc_60 @ 0x101ca94
  getPlantHelpedOnClipName(stateCtx, pam) {
    return "";
  }

  // PlantAnimRig_Dandelion::vfunc_61 @ 0x101caa0
  getPlantHelpedLoopClipName(stateCtx, pam) {
    return "special_attack_start";
  }

  // PlantAnimRig_Dandelion::vfunc_62 @ 0x101cad4
  getPlantHelpedOffClipName(stateCtx, pam) {
    return "";
  }

  // PlantAnimRig_Dandelion::vfunc_63 @ 0x101cae0
  getPlantReloadStartClipName(stateCtx, pam) {
    return "";
  }

  // PlantAnimRig_Dandelion::vfunc_64 @ 0x101caec
  getPlantReloadLoopClipName(stateCtx, pam) {
    return "special_attack_idle_loop";
  }

  // PlantAnimRig_Dandelion::vfunc_65 @ 0x101cb44
  getPlantReloadEndClipName(stateCtx, pam) {
    return "special_attack_spawn_ready";
  }
}
