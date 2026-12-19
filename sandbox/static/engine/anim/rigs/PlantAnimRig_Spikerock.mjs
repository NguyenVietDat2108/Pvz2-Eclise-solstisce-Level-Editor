/**
 * PlantAnimRig_Spikerock.mjs
 * libPVZ2.so PlantAnimRig_Spikerock (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Spikerock -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245e278 (68 virtual slots)
 * Bound Solstice Entities: spikerock
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Spikerock extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245e278",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Spikerock", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["spikerock"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Spikerock::vfunc_21 @ 0xeba958
  markRigVisualDirty(stateCtx, pam) {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty(stateCtx, pam);
    }
    this.i32_424 = 0;
    return true;
  }

  // PlantAnimRig_Spikerock::vfunc_35 @ 0xeba97c
  playPlantFoodStartSequence(stateCtx, pam) {
    // libSnowie sub_9d540 override point; plays "plantfood" via sub_9dbedc, sets i32_24c = 4, clears delegate slots +760/+936
    const res = typeof this.playClip === "function" ? this.playClip("plantfood", 0) : 0;
    if (res !== -1) {
      if ((this.i32_24c ?? 0) !== 4) {
        this.i32_24c = 4;
      }
      this.i32_288 = typeof stateCtx?.pfMode === "number" ? stateCtx.pfMode : 0;
      this._pfDelegateA = null;
      this._pfDelegateB = null;
      return true;
    }
    return false;
  }

  // PlantAnimRig_Spikerock::vfunc_37 @ 0xebac2c
  playPlantFoodEndSequence(stateCtx, pam) {
    return 1;
  }
}
