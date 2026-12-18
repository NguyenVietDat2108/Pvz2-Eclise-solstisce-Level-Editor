/**
 * PlantAnimRig_PotatoMine.mjs
 * libPVZ2.so PlantAnimRig_PotatoMine (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_PotatoMine -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244c468 (71 virtual slots)
 * Bound Solstice Entities: custom_potatomine, custom_primalpotatomine, potatomine, primalpotatomine, sunpod, unused_45
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_PotatoMine extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244c468",
    virtualSlotCount: 71,
    rttiChain: ["PlantAnimRig_PotatoMine", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_potatomine", "custom_primalpotatomine", "potatomine", "primalpotatomine", "sunpod", "unused_45"],
  });

  static clipGetterSlots = Object.freeze([]);
}
