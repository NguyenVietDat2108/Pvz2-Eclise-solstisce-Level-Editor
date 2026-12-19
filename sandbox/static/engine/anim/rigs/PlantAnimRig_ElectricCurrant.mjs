/**
 * PlantAnimRig_ElectricCurrant.mjs
 * libPVZ2.so PlantAnimRig_ElectricCurrant (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_ElectricCurrant -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2453868 (68 virtual slots)
 * Bound Solstice Entities: electriccurrant
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function dispatchCurrantClip(rig, clipName, mode, delegate) {
  // libSnowie sub_9d540 overrides libPVZ2 sub_9dbedc (ActionEventSubSystem clip remap)
  if (typeof rig?.playRigClip === "function") {
    return rig.playRigClip(clipName, mode, delegate, "sub_9d540");
  }
  return typeof rig?.playClip === "function" ? rig.playClip(clipName, mode) : -1;
}

export class PlantAnimRig_ElectricCurrant extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2453868",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_ElectricCurrant", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["electriccurrant"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_ElectricCurrant::vfunc_37 @ 0xe60e2c
  playPlantFoodEndSequence(delegate, stateCtx) {
    // Dispatches "plantfood_loop" via libSnowie sub_9d540 (hook on sub_9dbedc), returns result !== -1
    const result = dispatchCurrantClip(this, "plantfood_loop", 0, delegate);
    return result !== -1;
  }

  // PlantAnimRig_ElectricCurrant::vfunc_57 @ 0x10156b8
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_start";
  }

  // PlantAnimRig_ElectricCurrant::vfunc_58 @ 0x10156e4
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }

  // PlantAnimRig_ElectricCurrant::vfunc_59 @ 0x1015710
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }
}
