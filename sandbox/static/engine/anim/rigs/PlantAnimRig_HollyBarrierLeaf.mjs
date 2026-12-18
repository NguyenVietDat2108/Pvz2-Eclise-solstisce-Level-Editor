/**
 * PlantAnimRig_HollyBarrierLeaf.mjs
 * libPVZ2.so PlantAnimRig_HollyBarrierLeaf (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_HollyBarrierLeaf -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246ff48 (68 virtual slots)
 * Bound Solstice Entities: hollybarrierleaf, hollybarrierleafplantfood
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_HollyBarrierLeaf extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ff48",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HollyBarrierLeaf", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["hollybarrierleaf", "hollybarrierleafplantfood"],
  });

  static clipGetterSlots = Object.freeze([]);
}
