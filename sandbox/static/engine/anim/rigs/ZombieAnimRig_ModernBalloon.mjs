/**
 * ZombieAnimRig_ModernBalloon.mjs
 * libPVZ2.so ZombieAnimRig_ModernBalloon (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ModernBalloon -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240aff8 (67 virtual slots)
 * Bound Solstice Entities: bighead_balloon, modern_balloon, modern_balloon_template, sportzball_balloon, tutorial_balloon
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_ModernBalloon extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240aff8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ModernBalloon", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_balloon", "modern_balloon", "modern_balloon_template", "sportzball_balloon", "tutorial_balloon"],
  });

  static clipGetterSlots = Object.freeze([]);
}
