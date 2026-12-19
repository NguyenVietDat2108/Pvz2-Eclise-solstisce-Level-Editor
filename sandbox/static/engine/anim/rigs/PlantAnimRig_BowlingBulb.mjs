/**
 * PlantAnimRig_BowlingBulb.mjs
 * libPVZ2.so PlantAnimRig_BowlingBulb (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_BowlingBulb -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2446368 (68 virtual slots)
 * Bound Solstice Entities: bowlingbulb
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function dispatchBowlingBulbClip(rig, clipName, mode, delegate) {
  // libSnowie sub_9d540 overrides libPVZ2 sub_9dbedc (ActionEventSubSystem clip remap)
  if (typeof rig?.playRigClip === "function") {
    return rig.playRigClip(clipName, mode, delegate, "sub_9d540");
  }
  return typeof rig?.playClip === "function" ? rig.playClip(clipName, mode) : -1;
}

export class PlantAnimRig_BowlingBulb extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2446368",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_BowlingBulb", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bowlingbulb"],
  });

  static clipGetterSlots = Object.freeze([58]);

  // PlantAnimRig_BowlingBulb::vfunc_33 @ 0xdf70f4
  playPlantDamageOrStageIdleAnim(delegate, stateCtx) {
    // Dispatches via libSnowie sub_9d540 (hook on sub_9dbedc): "plantfood_idle" when u8_424 != 0, else "idle"
    const ent = stateCtx?.entity ?? this.m_owner ?? this;
    const isPf = Boolean(ent?.u8_424 || this.u8_424 || ent?.m_isPlantFoodIdle);
    const clipName = isPf ? "plantfood_idle" : "idle";
    dispatchBowlingBulbClip(this, clipName, 0, delegate);
    if (this.i32_24c !== 1) {
      this.i32_24c = 1;
    }
    return true;
  }

  // PlantAnimRig_BowlingBulb::vfunc_58 @ 0x101230c
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_idle";
  }
}
