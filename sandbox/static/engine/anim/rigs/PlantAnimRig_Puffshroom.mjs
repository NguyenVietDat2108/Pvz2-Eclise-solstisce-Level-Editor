/**
 * PlantAnimRig_Puffshroom.mjs
 * libPVZ2.so PlantAnimRig_Puffshroom (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Puffshroom -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24391d0 (68 virtual slots)
 * Bound Solstice Entities: custom_puffshroom, puffshroom
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Puffshroom extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24391d0",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Puffshroom", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_puffshroom", "puffshroom"],
  });

  static clipGetterSlots = Object.freeze([]);
}
