/**
 * ZombieAnimRig_TigerGrassTiger.mjs
 * libPVZ2.so ZombieAnimRig_TigerGrassTiger (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_TigerGrassTiger -> ZombieAnimRig_Chicken -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2400d28 (67 virtual slots)
 * Bound Solstice Entities: tigergrass_tiger
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Chicken } from "./ZombieAnimRig_Chicken.mjs";

export class ZombieAnimRig_TigerGrassTiger extends ZombieAnimRig_Chicken {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2400d28",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_TigerGrassTiger", "ZombieAnimRig_Chicken", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tigergrass_tiger"],
  });

  static clipGetterSlots = Object.freeze([]);
}
