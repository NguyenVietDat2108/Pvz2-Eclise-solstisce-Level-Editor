/**
 * PlantAnimRig_WasabiWhip.mjs
 * libPVZ2.so PlantAnimRig_WasabiWhip (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_WasabiWhip -> PlantIdleAwareAnimRig -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246a908 (68 virtual slots)
 * Bound Solstice Entities: wasabiwhip
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantIdleAwareAnimRig } from "./PlantIdleAwareAnimRig.mjs";

export class PlantAnimRig_WasabiWhip extends PlantIdleAwareAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246a908",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_WasabiWhip", "PlantIdleAwareAnimRig", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["wasabiwhip"],
  });

  static clipGetterSlots = Object.freeze([]);
}
