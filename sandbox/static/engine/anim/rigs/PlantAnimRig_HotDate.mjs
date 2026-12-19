/**
 * PlantAnimRig_HotDate.mjs
 * libPVZ2.so PlantAnimRig_HotDate (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_HotDate -> PlantAnimRig_SweetPotato -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246dfe8 (68 virtual slots)
 * Bound Solstice Entities: hotdate, hotdate_icely
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_SweetPotato } from "./PlantAnimRig_SweetPotato.mjs";

const HOTDATE_DAMAGE_START_FMT = "Play_Plant_HotDate_Damage%d_Start";

function applySnowieClipOverride(rig, clipName) {
  // libSnowie sub_9d714 inline hook on sub_9dbce4 (ActionEventSubSystem clip override lookup)
  const overrides = rig && rig._actionEventClipOverrides;
  if (overrides && typeof overrides === "object" && typeof overrides[clipName] === "string") {
    return overrides[clipName];
  }
  return clipName;
}


export class PlantAnimRig_HotDate extends PlantAnimRig_SweetPotato {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246dfe8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HotDate", "PlantAnimRig_SweetPotato", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["hotdate", "hotdate_icely"],
  });

  static clipGetterSlots = Object.freeze([56]);

  // PlantAnimRig_HotDate::vfunc_33 @ 0xf45dd8
  playPlantDamageOrStageIdleAnim(request) {
    const damageTier = (this._damageTier | 0); // +0x28c
    const baseClip = damageTier === 0 ? "idle" : `damage${damageTier}`;
    const playMode = damageTier === 0 ? 2 : 0;
    const clip = applySnowieClipOverride(this, baseClip);
    if (typeof this.playClip === "function") {
      this.playClip(clip, playMode);
    }
    if ((this._state | 0) !== 1) {
      this._damageTimer = 0; // +0x24c != 1
    }
    return 1;
  }

  // PlantAnimRig_HotDate::vfunc_50 @ 0xf45dd0
  stopPlantLoopingRigAnim() {
    return 3;
  }

  // PlantAnimRig_HotDate::vfunc_51 @ 0xf4601c
  resumePlantDefaultIdleAnim(tier = 0) {
    if (typeof super.resumePlantDefaultIdleAnim === "function") {
      super.resumePlantDefaultIdleAnim(tier);
    }
    // Preserves C++ sub_14d5764 format string verbatim (Wwise bank lacks _Start variants).
    const soundName = HOTDATE_DAMAGE_START_FMT.replace("%d", String((tier | 0) + 1));
    if (typeof this.playSound === "function") {
      return this.playSound(soundName, 0);
    }
    return soundName;
  }

  // PlantAnimRig_HotDate::vfunc_56 @ 0x101f448
  getPlantDamageClipName(stateCtx, pam) {
    return "idle_damage";
  }
}
