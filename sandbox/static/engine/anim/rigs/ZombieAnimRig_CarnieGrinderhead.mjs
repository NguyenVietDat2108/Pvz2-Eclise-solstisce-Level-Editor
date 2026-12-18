/**
 * ZombieAnimRig_CarnieGrinderhead.mjs
 * libPVZ2.so ZombieAnimRig_CarnieGrinderhead (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CarnieGrinderhead -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2416ec8 (85 virtual slots)
 * Bound Solstice Entities: carnie_armor4
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_CarnieGrinderhead extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2416ec8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_CarnieGrinderhead", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_armor4"],
  });

  static clipGetterSlots = Object.freeze([]);
}
