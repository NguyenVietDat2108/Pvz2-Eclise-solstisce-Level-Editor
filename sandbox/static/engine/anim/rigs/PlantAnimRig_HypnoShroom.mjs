/**
 * PlantAnimRig_HypnoShroom.mjs
 * libPVZ2.so PlantAnimRig_HypnoShroom (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_HypnoShroom -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2460fd8 (68 virtual slots)
 * Bound Solstice Entities: hypnoshroom
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_HypnoShroom extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2460fd8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HypnoShroom", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["hypnoshroom"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_HypnoShroom::vfunc_37 @ 0xecab34
  playPlantFoodEndSequence() {
    // Dispatches "plantfood" via sub_9dbedc (mode 0, libSnowie sub_9d540); returns playIdx != -1
    const playIdx = typeof this.playClip === "function" ? this.playClip("plantfood", 0) : 0;
    return playIdx !== -1;
  }
}
