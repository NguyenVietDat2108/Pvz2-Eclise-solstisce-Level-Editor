/**
 * PlantAnimRig_HotPotato.mjs
 * libPVZ2.so PlantAnimRig_HotPotato (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_HotPotato -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2455f88 (68 virtual slots)
 * Bound Solstice Entities: hotpotato
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_HotPotato extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2455f88",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HotPotato", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["hotpotato"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_HotPotato::vfunc_46 @ 0xe6fc80
  getPlantStageOrDamageClipName() {
    // Dispatches empty/default clip via sub_9dbedc (mode 2, libSnowie sub_9d540); returns playIdx != -1
    const playIdx = typeof this.playClip === "function" ? this.playClip("", 2) : 0;
    return playIdx !== -1;
  }
}
