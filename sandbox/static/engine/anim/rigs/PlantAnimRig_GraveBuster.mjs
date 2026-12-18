/**
 * PlantAnimRig_GraveBuster.mjs
 * libPVZ2.so PlantAnimRig_GraveBuster (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_GraveBuster -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244d988 (70 virtual slots)
 * Bound Solstice Entities: gravebuster
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_GraveBuster extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244d988",
    virtualSlotCount: 70,
    rttiChain: ["PlantAnimRig_GraveBuster", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["gravebuster"],
  });

  static clipGetterSlots = Object.freeze([]);
}
