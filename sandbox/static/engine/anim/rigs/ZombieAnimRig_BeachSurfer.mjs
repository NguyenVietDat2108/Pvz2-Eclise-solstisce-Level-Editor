/**
 * ZombieAnimRig_BeachSurfer.mjs
 * libPVZ2.so ZombieAnimRig_BeachSurfer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_BeachSurfer -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23da728 (85 virtual slots)
 * Bound Solstice Entities: beach_surfer, beach_surfer_template, iz_surfer
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_BeachSurfer extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23da728",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_BeachSurfer", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_surfer", "beach_surfer_template", "iz_surfer"],
  });

  static clipGetterSlots = Object.freeze([]);
}
