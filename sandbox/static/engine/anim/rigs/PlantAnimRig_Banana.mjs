/**
 * PlantAnimRig_Banana.mjs
 * libPVZ2.so PlantAnimRig_Banana (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Banana -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2446ff8 (68 virtual slots)
 * Bound Solstice Entities: banana
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function dispatchBananaActionClip(rig, clipName, mode, delegate) {
  // libSnowie sub_9d268 overrides libPVZ2 sub_9dbdb8 (ActionEventSubSystem clip remap)
  if (typeof rig?.playRigClipWithActionEvent === "function") {
    return rig.playRigClipWithActionEvent(clipName, mode, delegate, "sub_9d268");
  }
  return typeof rig?.playClip === "function" ? rig.playClip(clipName, mode) : -1;
}

function dispatchBananaNamedClip(rig, clipName, mode, delegate) {
  // libSnowie sub_9d714 overrides libPVZ2 sub_9dbce4 (ActionEventSubSystem clip remap)
  if (typeof rig?.playRigClip === "function") {
    return rig.playRigClip(clipName, mode, delegate, "sub_9d714");
  }
  return typeof rig?.playClip === "function" ? rig.playClip(clipName, mode) : -1;
}

export class PlantAnimRig_Banana extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2446ff8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Banana", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["banana"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Banana::vfunc_34 @ 0xdfd18c
  playPlantActionAttackAnim(actionArgs, stateCtx) {
    // Calls libSnowie sub_9d268 (hook on sub_9dbdb8) with action state 14 and cloned actionArgs
    const clipName = actionArgs?.clipName ?? actionArgs?.m_animLabel ?? "attack";
    const result = dispatchBananaActionClip(this, clipName, 0, actionArgs);
    if (result !== -1) {
      if (this.i32_24c !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_Banana::vfunc_36 @ 0xdfd398
  bindPlantFoodSequenceCallbacks(delegate, stateCtx) {
    // Calls libSnowie sub_9d714 (hook on sub_9dbce4) for "plantfood"
    const result = dispatchBananaNamedClip(this, "plantfood", 0, delegate);
    if (result !== -1) {
      if (this.i32_24c !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }
}
