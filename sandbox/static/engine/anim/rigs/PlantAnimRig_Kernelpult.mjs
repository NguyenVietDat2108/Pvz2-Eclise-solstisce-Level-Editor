/**
 * PlantAnimRig_Kernelpult.mjs
 * libPVZ2.so PlantAnimRig_Kernelpult (anim rig). Ported all 5 own C++ vtable slots from PlantAnimRig_Kernelpult.cpp.
 * RTTI Inheritance: PlantAnimRig_Kernelpult -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245bcd8 (69 virtual slots)
 * Bound Solstice Entities: izp_kernelpult, kernelpult
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function playKernelpultViaSnowie(rig, clipName, mode) {
  // libSnowie sub_9d268 overrides sub_9dbdb8; libSnowie sub_9d714 overrides sub_9dbce4
  const hook = mode === "queue" ? "libSnowie sub_9d268" : "libSnowie sub_9d714";
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, { hook });
  }
  return clipName ? 0 : -1;
}

function measureKernelpultPlantFoodDuration(rig, clipName) {
  if (typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(clipName);
  }
  return 0;
}

export class PlantAnimRig_Kernelpult extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245bcd8",
    virtualSlotCount: 69,
    rttiChain: ["PlantAnimRig_Kernelpult", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["izp_kernelpult", "kernelpult"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Kernelpult::vfunc_34 @ 0xeab154
  playPlantActionAttackAnim(actionData, stateCtx) {
    void actionData;
    void stateCtx;
    // ARM64 SSO decode: 0x7461 0x6174 0x6b63 -> "attack"
    return playKernelpultViaSnowie(this, "attack", "queue") !== -1;
  }

  // PlantAnimRig_Kernelpult::vfunc_35 @ 0xeab56c
  playPlantFoodStartSequence(pfMode) {
    const res = playKernelpultViaSnowie(this, "plantfood", "play");
    if (res !== -1) {
      if ((this._currentAnimState ?? 0) !== 4) {
        this._animMode = 4;
      }
      this._pfMode = Number(pfMode ?? 0);
      return true;
    }
    return false;
  }

  // PlantAnimRig_Kernelpult::vfunc_37 @ 0xeab81c
  playPlantFoodEndSequence() {
    return true;
  }

  // PlantAnimRig_Kernelpult::vfunc_49 @ 0xeab824
  getPlantFoodTotalDuration() {
    return measureKernelpultPlantFoodDuration(this, "plantfood");
  }

  // PlantAnimRig_Kernelpult::vfunc_68 @ 0xeab360
  playKernelpultButterTossAnim(actionData, stateCtx) {
    void actionData;
    void stateCtx;
    // ARM64 SSO decode: 0x7461 0x6174 0x6b63 0x32 -> "attack2"
    return playKernelpultViaSnowie(this, "attack2", "queue") !== -1;
  }
}
