/**
 * ZombieAnimRig_Dove.mjs
 * libPVZ2.so ZombieAnimRig_Dove (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Dove -> ZombieAnimRig_Parrot -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2418c98 (70 virtual slots)
 * Bound Solstice Entities: carnie_dove
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Parrot } from "./ZombieAnimRig_Parrot.mjs";

export class ZombieAnimRig_Dove extends ZombieAnimRig_Parrot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2418c98",
    virtualSlotCount: 70,
    rttiChain: ["ZombieAnimRig_Dove", "ZombieAnimRig_Parrot", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_dove"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Dove::vfunc_67 @ 0xbf9438
  playParrotFlyToTargetAnim(stateCtx, pam) {
    // Decoded ARM64 SSO constant at 0xbf9454..0xbf9468: "fly" (len 3)
    // Helper sub_9dbedc is inline-hooked by libSnowie sub_9d540.
    return typeof this.playClip === "function" ? this.playClip("fly", 0) !== -1 : true;
  }

  // ZombieAnimRig_Dove::vfunc_68 @ 0xbf94f4
  playParrotCarryLiftAnim(stateCtx, pam) {
    // Decoded ARM64 SSO constant at 0xbf9510..0xbf952c: "fly_back" (len 8)
    // Helper sub_9dbedc is inline-hooked by libSnowie sub_9d540.
    return typeof this.playClip === "function" ? this.playClip("fly_back", 0) !== -1 : true;
  }

  // ZombieAnimRig_Dove::vfunc_69 @ 0xbf95bc
  playParrotReturnAnim(stateCtx, pam) {
    // Decoded ARM64 SSO constant at 0xbf95d8..0xbf95ec: "fly" (len 3)
    // Helper sub_9dbedc is inline-hooked by libSnowie sub_9d540.
    return typeof this.playClip === "function" ? this.playClip("fly", 0) !== -1 : true;
  }
}
