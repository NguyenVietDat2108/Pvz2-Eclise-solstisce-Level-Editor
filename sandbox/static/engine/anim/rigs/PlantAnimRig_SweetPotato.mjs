/**
 * PlantAnimRig_SweetPotato.mjs
 * libPVZ2.so PlantAnimRig_SweetPotato (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_SweetPotato -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2464018 (68 virtual slots)
 * Bound Solstice Entities: -
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

// Inline-hooked helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714
function dispatchSnowieClipPlay9d714(rig, clipName, loopFlag, delegate) {
  if (typeof rig?._playClipViaActionEvent === "function") {
    return rig._playClipViaActionEvent(clipName, loopFlag, delegate);
  }
  if (typeof rig?.playClip === "function") {
    return rig.playClip(clipName, loopFlag, delegate);
  }
  if (rig) {
    rig._lastClip = clipName;
  }
  return clipName ? 0 : -1;
}

export class PlantAnimRig_SweetPotato extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2464018",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_SweetPotato", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
  });

  static clipGetterSlots = Object.freeze([56]);

  // PlantAnimRig_SweetPotato::vfunc_33 @ 0xee2e68
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    const isVariant = Boolean(this._hasVariantSuffix ?? stateCtx?.entity?.costumed ?? false);
    const variantSuffix = isVariant ? "2" : "";
    const damageStage = this._damageStage ?? stateCtx?.entity?.damageStage ?? 0;
    let clipName;
    if (damageStage !== 0) {
      const dmgSuffix = damageStage === 1 ? "" : "2";
      clipName = `idle${variantSuffix}_damage${dmgSuffix}`;
    } else {
      clipName = `idle${variantSuffix}`;
    }
    dispatchSnowieClipPlay9d714(this, clipName, 0, pam ?? null);
    if ((this._state ?? stateCtx?.rigState ?? 0) !== 1) {
      this._pendingState = 1;
    }
    return true;
  }

  // PlantAnimRig_SweetPotato::vfunc_50 @ 0xee2e60
  stopPlantLoopingRigAnim(stateCtx, pam) {
    return 2;
  }

  // PlantAnimRig_SweetPotato::vfunc_56 @ 0x101b7d0
  getPlantDamageClipName(stateCtx, pam) {
    return "idle_damage";
  }
}
