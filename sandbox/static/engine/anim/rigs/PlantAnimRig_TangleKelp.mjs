/**
 * PlantAnimRig_TangleKelp.mjs
 * libPVZ2.so PlantAnimRig_TangleKelp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_TangleKelp -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24457d8 (68 virtual slots)
 * Bound Solstice Entities: tanglekelp
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_TangleKelp extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24457d8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_TangleKelp", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tanglekelp"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_TangleKelp::vfunc_47 @ 0xdf2974
  initializePlantPreviewRig() {
    this.bindPlantPreviewDelegate();
    if (this.previewRigState !== 14) {
      this.previewRigState = 1;
    }
    return 1;
  }

  // sub_9dbedc @ 0x9dbedc
  bindPlantPreviewDelegate() {
    if (typeof this.playClip !== "function") return -1;
    const result = this.playClip("", 1, 0);
    if (result !== -1) {
      this.previewRigDelegate = Object.freeze({
        type: "Sexy::Delegate3<std::string const&, std::string const&, int>",
      });
    }
    return result;
  }
}
