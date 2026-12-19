/**
 * PlantAnimRig_KiwiBeast.mjs
 * libPVZ2.so PlantAnimRig_KiwiBeast (anim rig). Ported all 5 own C++ vtable slots from PlantAnimRig_KiwiBeast.cpp.
 * RTTI Inheritance: PlantAnimRig_KiwiBeast -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2453f88 (68 virtual slots)
 * Bound Solstice Entities: empea, kiwibeast
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function buildKiwiBeastStageClip(stage, suffix) {
  const s = Math.max(1, Number(stage ?? 1) | 0);
  // ARM64 SSO decode: 24322 (0x5f02) -> "_"
  return `idle_stage${s}_${suffix ?? ""}`;
}

function playKiwiBeastViaSnowie(rig, clipName) {
  // libSnowie sub_9d268 overrides libPVZ2 sub_9dbdb8
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, { hook: "libSnowie sub_9d268" });
  }
  return clipName ? 0 : -1;
}

export class PlantAnimRig_KiwiBeast extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2453f88",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_KiwiBeast", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["empea", "kiwibeast"],
  });

  static clipGetterSlots = Object.freeze([55, 57]);

  // PlantAnimRig_KiwiBeast::vfunc_9 @ 0xe63670
  onAddedToBoard() {
    this._kiwiStage = 1;
  }

  // PlantAnimRig_KiwiBeast::vfunc_34 @ 0xe6367c
  playPlantActionAttackAnim(actionData, stateCtx) {
    void actionData;
    const stage = Number(stateCtx?.entity?.kiwiStage ?? this._kiwiStage ?? 1);
    const clip = buildKiwiBeastStageClip(stage, "attack");
    return playKiwiBeastViaSnowie(this, clip) !== -1;
  }

  // PlantAnimRig_KiwiBeast::vfunc_35 @ 0xe639b0
  playPlantFoodStartSequence(stateCtx) {
    this._kiwiStage = 3;
    return super.playPlantFoodStartSequence?.(stateCtx) ?? true;
  }

  // PlantAnimRig_KiwiBeast::vfunc_55 @ 0xe63c50
  getPlantIdleClipName(stateCtx, pam) {
    void pam;
    const stage = Number(stateCtx?.entity?.kiwiStage ?? this._kiwiStage ?? 1);
    return buildKiwiBeastStageClip(stage, "");
  }

  // PlantAnimRig_KiwiBeast::vfunc_57 @ 0xe63e3c
  getPlantFoodOnClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "plantfood_stage3";
  }
}
