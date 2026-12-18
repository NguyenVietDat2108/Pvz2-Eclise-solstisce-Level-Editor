/**
 * PlantAnimRig_LaserBean.mjs
 * libPVZ2.so PlantAnimRig_LaserBean (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_LaserBean -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2450868 (68 virtual slots)
 * Bound Solstice Entities: laser_bean
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_LaserBean extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2450868",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_LaserBean", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["laser_bean"],
  });

  static clipGetterSlots = Object.freeze([]);
}
