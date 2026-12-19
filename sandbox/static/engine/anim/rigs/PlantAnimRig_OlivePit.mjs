/**
 * PlantAnimRig_OlivePit.mjs
 * libPVZ2.so PlantAnimRig_OlivePit (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_OlivePit -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247d748 (68 virtual slots)
 * Bound Solstice Entities: olivepit
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_OlivePit extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247d748",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_OlivePit", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["olivepit"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_OlivePit::vfunc_46 @ 0xfb8e80
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // libSnowie sub_9d540 override point; plays 4-char SSO clip "idle" with loop mode 2 via sub_9dbedc
    const res = typeof this.playClip === "function" ? this.playClip("idle", 2) : 1;
    return res !== 0;
  }

  // PlantAnimRig_OlivePit::vfunc_47 @ 0xfb8f64
  getPlantPreviewClipName(stateCtx, pam) {
    // Plays 4-char SSO clip "idle" with loop mode 2 via sub_9dbedc
    const res = typeof this.playClip === "function" ? this.playClip("idle", 2) : 1;
    return res !== 0;
  }

  // PlantAnimRig_OlivePit::vfunc_57 @ 0x1023c7c
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_start";
  }

  // PlantAnimRig_OlivePit::vfunc_58 @ 0x1023ca8
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }

  // PlantAnimRig_OlivePit::vfunc_59 @ 0x1023cd4
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }
}
