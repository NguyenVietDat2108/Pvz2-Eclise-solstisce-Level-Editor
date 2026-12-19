/**
 * PlantAnimRig_Chomper.mjs
 * libPVZ2.so PlantAnimRig_Chomper (anim rig). Ported all 5 own C++ vtable slots from PlantAnimRig_Chomper.cpp.
 * RTTI Inheritance: PlantAnimRig_Chomper -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2462f18 (68 virtual slots)
 * Bound Solstice Entities: chomper, custom_chomper
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const CHOMPER_WEIGHTED_IDLES = Object.freeze([
  Object.freeze({ clip: "idle", weight: 49 }),
  Object.freeze({ clip: "idle2", weight: 47 }),
  Object.freeze({ clip: "idle3", weight: 3 }),
  Object.freeze({ clip: "idle4", weight: 1 }),
]);

function pickWeightedChomperIdle() {
  // C++ RNG weighted table at 0x25870d8: total weight 49+47+3+1 = 100
  let roll = Math.random() * 100;
  for (const entry of CHOMPER_WEIGHTED_IDLES) {
    if (roll < entry.weight) return entry.clip;
    roll -= entry.weight;
  }
  return "idle";
}

function playChomperViaSnowie(rig, clipName) {
  // libSnowie sub_9d714 overrides libPVZ2 sub_9dbce4
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, { hook: "libSnowie sub_9d714" });
  }
  return clipName ? 0 : -1;
}

export class PlantAnimRig_Chomper extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2462f18",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Chomper", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["chomper", "custom_chomper"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Chomper::vfunc_33 @ 0xedb2f8
  playPlantDamageOrStageIdleAnim(stateCtx) {
    void stateCtx;
    const clip = pickWeightedChomperIdle();
    const res = playChomperViaSnowie(this, clip);
    this._chomperClipHandle = res;
    return res !== -1;
  }

  // PlantAnimRig_Chomper::vfunc_34 @ 0xedb568
  playPlantActionAttackAnim(actionData, stateCtx) {
    void actionData;
    void stateCtx;
    // ARM64 SSO decode: 0x6962 / 0x6574 -> "bite"
    const res = playChomperViaSnowie(this, "bite");
    this._chomperClipHandle = res;
    if (res !== -1) {
      if ((this._currentAnimState ?? 0) !== 14) {
        this._animMode = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_Chomper::vfunc_35 @ 0xedb658
  playPlantFoodStartSequence() {
    return true;
  }

  // PlantAnimRig_Chomper::vfunc_36 @ 0xedb660
  bindPlantFoodSequenceCallbacks() {
    return true;
  }

  // PlantAnimRig_Chomper::vfunc_37 @ 0xedb668
  playPlantFoodEndSequence() {
    return true;
  }
}
