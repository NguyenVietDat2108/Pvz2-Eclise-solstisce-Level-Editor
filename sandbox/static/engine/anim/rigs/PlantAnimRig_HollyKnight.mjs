/**
 * PlantAnimRig_HollyKnight.mjs
 * libPVZ2.so PlantAnimRig_HollyKnight (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_HollyKnight -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246f5e8 (68 virtual slots)
 * Bound Solstice Entities: hollyknight
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_HollyKnight extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246f5e8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HollyKnight", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["hollyknight"],
  });

  static clipGetterSlots = Object.freeze([]);
}
