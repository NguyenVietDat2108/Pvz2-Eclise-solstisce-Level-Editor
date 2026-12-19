/**
 * PlantAnimRig_ShineVine.mjs
 * libPVZ2.so PlantAnimRig_ShineVine (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_ShineVine -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247c078 (68 virtual slots)
 * Bound Solstice Entities: shinevine
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_ShineVine extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247c078",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_ShineVine", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["shinevine"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_ShineVine::vfunc_25 @ 0xfaf110
  handlePopAnimPauseOrEffectEvent(eventName, stateCtx, pam) {
    // When eventName is "use_action": state 14 rewrites to "use_special"; state 3 fires "use_action" then "use_special"
    if (eventName === "use_action") {
      if ((this.i32_24c ?? 0) === 14) {
        if (typeof super.handlePopAnimPauseOrEffectEvent === "function") {
          return super.handlePopAnimPauseOrEffectEvent("use_special", stateCtx, pam);
        }
        return undefined;
      }
      if ((this.i32_24c ?? 0) === 3) {
        if (typeof super.handlePopAnimPauseOrEffectEvent === "function") {
          super.handlePopAnimPauseOrEffectEvent("use_action", stateCtx, pam);
          return super.handlePopAnimPauseOrEffectEvent("use_special", stateCtx, pam);
        }
        return undefined;
      }
    }
    if (typeof super.handlePopAnimPauseOrEffectEvent === "function") {
      return super.handlePopAnimPauseOrEffectEvent(eventName, stateCtx, pam);
    }
    return undefined;
  }

  // PlantAnimRig_ShineVine::vfunc_34 @ 0xfaf2f4
  playPlantActionAttackAnim(stateCtx, pam) {
    // libSnowie sub_9d268 override point; plays 7-char SSO clip "special" via sub_9dbdb8 and sets i32_24c = 14
    const res = typeof this.playClip === "function" ? this.playClip("special", 0) : 0;
    if (res !== -1) {
      if ((this.i32_24c ?? 0) !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }
}
