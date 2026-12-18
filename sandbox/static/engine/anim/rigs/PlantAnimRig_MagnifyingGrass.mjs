/**
 * PlantAnimRig_MagnifyingGrass.mjs
 * libPVZ2.so PlantAnimRig_MagnifyingGrass (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_MagnifyingGrass -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2452858 (68 virtual slots)
 * Bound Solstice Entities: inscryption_sun_extract, magni_nae13, magni_nlc19, magni_sunobjective, magni_whack, magnifyinggrass, spearmint, sunobjective_dummy, sunobjective_setup
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_MagnifyingGrass extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2452858",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_MagnifyingGrass", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["inscryption_sun_extract", "magni_nae13", "magni_nlc19", "magni_sunobjective", "magni_whack", "magnifyinggrass", "spearmint", "sunobjective_dummy", "sunobjective_setup"],
  });

  static clipGetterSlots = Object.freeze([]);
}
