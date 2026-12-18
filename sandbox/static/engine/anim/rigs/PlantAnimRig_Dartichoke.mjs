/**
 * PlantAnimRig_Dartichoke.mjs
 * libPVZ2.so PlantAnimRig_Dartichoke (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Dartichoke -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2442538 (68 virtual slots)
 * Bound Solstice Entities: dartichoke
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Dartichoke extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442538",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Dartichoke", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dartichoke"],
  });

  static clipGetterSlots = Object.freeze([]);
}
