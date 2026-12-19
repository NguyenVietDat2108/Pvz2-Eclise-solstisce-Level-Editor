/**
 * PlantAnimRig_Fumeshroom.mjs
 * libPVZ2.so PlantAnimRig_Fumeshroom (anim rig). Ported all 1 own C++ vtable slot from PlantAnimRig_Fumeshroom.cpp.
 * RTTI Inheritance: PlantAnimRig_Fumeshroom -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2439440 (68 virtual slots)
 * Bound Solstice Entities: fumeshroom, perfumeshroom
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function playFumeshroomViaSnowie(rig, clipName) {
  // libSnowie sub_9d714 overrides libPVZ2 sub_9dbce4
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, { hook: "libSnowie sub_9d714" });
  }
  return clipName ? 0 : -1;
}

export class PlantAnimRig_Fumeshroom extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2439440",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Fumeshroom", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["fumeshroom", "perfumeshroom"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Fumeshroom::vfunc_34 @ 0xe12088
  playPlantActionAttackAnim(actionData, stateCtx) {
    void stateCtx;
    // ARM64 SSO decode: 0x7073 0x6365 0x6169 0x6c -> "special"
    const res = playFumeshroomViaSnowie(this, "special");
    this._fumeClipHandle = res;
    this._lastActionData = actionData ?? null;
    if (res !== -1) {
      if ((this._currentAnimState ?? 0) !== 14) {
        this._animMode = 14;
      }
      return true;
    }
    return false;
  }
}
