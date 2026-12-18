/**
 * PlantAnimRig_LavaGuava.mjs
 * libPVZ2.so PlantAnimRig_LavaGuava (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_LavaGuava -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2465a28 (68 virtual slots)
 * Bound Solstice Entities: lavaguava
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_LavaGuava extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2465a28",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_LavaGuava", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lavaguava"],
  });

  static clipGetterSlots = Object.freeze([]);
}
