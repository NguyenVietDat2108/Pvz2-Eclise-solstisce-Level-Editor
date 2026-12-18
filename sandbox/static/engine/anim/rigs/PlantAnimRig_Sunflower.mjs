/**
 * PlantAnimRig_Sunflower.mjs
 * libPVZ2.so PlantAnimRig_Sunflower (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Sunflower -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2449988 (71 virtual slots)
 * Bound Solstice Entities: blastberry, enlightenmint, family_placeholder, marigold, marigold_nocoin, moonflower, primalsunflower, sunflower, twinsunflower, unused_43
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Sunflower extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449988",
    virtualSlotCount: 71,
    rttiChain: ["PlantAnimRig_Sunflower", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["blastberry", "enlightenmint", "family_placeholder", "marigold", "marigold_nocoin", "moonflower", "primalsunflower", "sunflower", "twinsunflower", "unused_43"],
  });

  static clipGetterSlots = Object.freeze([]);
}
