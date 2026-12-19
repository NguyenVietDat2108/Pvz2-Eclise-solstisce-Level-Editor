/**
 * PlantAnimRig_IceBloom.mjs
 * libPVZ2.so PlantAnimRig_IceBloom (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_IceBloom -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247b2a8 (68 virtual slots)
 * Bound Solstice Entities: icebloom
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_IceBloom extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247b2a8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_IceBloom", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["icebloom"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_IceBloom::vfunc_34 @ 0xf9eb10
  playPlantActionAttackAnim(arg1) {
    // Copies delegate from arg1 and dispatches via sub_9dbdb8 (mode 0, libSnowie sub_9d268)
    const clip = arg1?.clipName ?? arg1?.clip ?? "";
    const playIdx = typeof this.playClip === "function" ? this.playClip(clip, 0, arg1) : 0;
    return playIdx !== -1;
  }
}
