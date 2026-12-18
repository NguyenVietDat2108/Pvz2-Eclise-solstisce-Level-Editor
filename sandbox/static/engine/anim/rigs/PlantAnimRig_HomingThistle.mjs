/**
 * PlantAnimRig_HomingThistle.mjs
 * libPVZ2.so PlantAnimRig_HomingThistle (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_HomingThistle -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243e458 (68 virtual slots)
 * Bound Solstice Entities: dusklobber, homingthistle
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_HomingThistle extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e458",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HomingThistle", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dusklobber", "homingthistle"],
  });

  static clipGetterSlots = Object.freeze([]);
}
