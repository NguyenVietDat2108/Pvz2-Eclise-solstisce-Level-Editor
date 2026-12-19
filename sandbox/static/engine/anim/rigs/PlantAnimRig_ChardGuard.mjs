/**
 * PlantAnimRig_ChardGuard.mjs
 * libPVZ2.so PlantAnimRig_ChardGuard (anim rig). Ported all 7 own C++ vtable slots from PlantAnimRig_ChardGuard.cpp.
 * RTTI Inheritance: PlantAnimRig_ChardGuard -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243bbd8 (68 virtual slots)
 * Bound Solstice Entities: chardguard, custom_chardguard
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function refreshChardGuardState(rig) {
  // libSnowie sub_9d714 overrides sub_9dbce4 for clip transitions
  rig._chardGuardHook = "libSnowie sub_9d714";
  return true;
}

function measureChardGuardPlantFoodDuration(rig, clipName) {
  if (typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(clipName);
  }
  return 0;
}

export class PlantAnimRig_ChardGuard extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243bbd8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_ChardGuard", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["chardguard", "custom_chardguard"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_ChardGuard::vfunc_33 @ 0xe77164
  playPlantDamageOrStageIdleAnim(stateCtx) {
    void stateCtx;
    if ((this._currentAnimState ?? 0) === 1) {
      return refreshChardGuardState(this);
    }
    return true;
  }

  // PlantAnimRig_ChardGuard::vfunc_37 @ 0xe77228
  playPlantFoodEndSequence(stateCtx) {
    return this.playPlantDamageOrStageIdleAnim(stateCtx);
  }

  // PlantAnimRig_ChardGuard::vfunc_46 @ 0x10167f8
  getPlantStageOrDamageClipName(stateCtx) {
    void stateCtx;
    return refreshChardGuardState(this);
  }

  // PlantAnimRig_ChardGuard::vfunc_47 @ 0x10167fc
  getPlantPreviewClipName(stateCtx) {
    void stateCtx;
    return refreshChardGuardState(this);
  }

  // PlantAnimRig_ChardGuard::vfunc_49 @ 0xe7717c
  getPlantFoodTotalDuration() {
    return measureChardGuardPlantFoodDuration(this, "plantfood");
  }

  // PlantAnimRig_ChardGuard::vfunc_52 @ 0xe76d8c
  playPlantFoodIntroAnim() {
    return true;
  }

  // PlantAnimRig_ChardGuard::vfunc_53 @ 0xe76d94
  playPlantFoodLoopAnim() {
    return true;
  }
}
