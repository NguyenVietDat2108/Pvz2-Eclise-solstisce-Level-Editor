/**
 * PlantAnimRig_Boingsetta.mjs
 * libPVZ2.so PlantAnimRig_Boingsetta (anim rig). Ported all 3 own C++ vtable slots from PlantAnimRig_Boingsetta.cpp.
 * RTTI Inheritance: PlantAnimRig_Boingsetta -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247f958 (68 virtual slots)
 * Bound Solstice Entities: boingsetta, sweetpotato
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function syncBoingsettaStageVisibility(rig, stateCtx, forceUpdate) {
  const stage = Number(stateCtx?.entity?.boingsettaStage ?? rig._boingsettaStage ?? 0);
  rig._boingsettaStage = stage;
  rig._boingsettaForceUpdate = Boolean(forceUpdate);
  return stage;
}

function playBoingsettaClipViaSnowie(rig, clipName, stateCtx) {
  // libSnowie sub_9d714 overrides libPVZ2 sub_9dbce4 via ActionEventSubSystem
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, { hook: "libSnowie sub_9d714", stateCtx });
  }
  return clipName ? 0 : -1;
}

export class PlantAnimRig_Boingsetta extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247f958",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Boingsetta", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boingsetta", "sweetpotato"],
  });

  static clipGetterSlots = Object.freeze([57]);

  // PlantAnimRig_Boingsetta::vfunc_34 @ 0xfcae14
  playPlantActionAttackAnim(actionData, stateCtx) {
    syncBoingsettaStageVisibility(this, stateCtx, false);
    const clipName = actionData?.clipName || "attack";
    const res = super.playPlantActionAttackAnim?.(actionData, stateCtx);
    return res ?? playBoingsettaClipViaSnowie(this, clipName, stateCtx) !== -1;
  }

  // PlantAnimRig_Boingsetta::vfunc_46 @ 0xfcafa4
  getPlantStageOrDamageClipName(stateCtx) {
    syncBoingsettaStageVisibility(this, stateCtx, false);
    return super.getPlantStageOrDamageClipName?.(stateCtx) ?? "idle";
  }

  // PlantAnimRig_Boingsetta::vfunc_57 @ 0x1024a1c
  getPlantFoodOnClipName(stateCtx, pam) {
    void pam;
    return stateCtx?.entity?.plantFoodClip || "plantfood";
  }
}
