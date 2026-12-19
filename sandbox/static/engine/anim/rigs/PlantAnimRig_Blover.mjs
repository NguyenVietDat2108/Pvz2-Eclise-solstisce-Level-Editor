/**
 * PlantAnimRig_Blover.mjs
 * libPVZ2.so PlantAnimRig_Blover (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Blover -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2450ee8 (68 virtual slots)
 * Bound Solstice Entities: hurrikale
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Blover extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2450ee8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Blover", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["hurrikale"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Blover::vfunc_34 @ 0xe48b00
  playPlantActionAttackAnim(actionArgs, stateCtx) {
    // Clones actionArgs (string + 24B/28B payload) and forwards to PlantAnimRig::vfunc_34 @ 0x5c5d50
    const cloned = actionArgs ? { ...actionArgs } : {};
    if (typeof super.playPlantActionAttackAnim === "function") {
      return Boolean(super.playPlantActionAttackAnim(cloned, stateCtx));
    }
    return false;
  }
}
