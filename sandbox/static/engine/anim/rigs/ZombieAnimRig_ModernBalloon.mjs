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

  static clipGetterSlots = Object.freeze([58, 59, 61, 63]);

  // ZombieAnimRig_ModernBalloon::vfunc_55 @ 0xbbd28c
  getZombieHeadDropLayers() {
    // ZombieAnimRig_ModernBalloon::vfunc_55 (0xbbd28c): static head/propeller drop layer vector
    return [
      "zombie_skull",
      "zombie_jaw",
      "propeller_main",
      "propeller1",
    ];
  }

  // ZombieAnimRig_ModernBalloon::vfunc_57 @ 0xbbd41c
  getZombieBodyDamageLayers() {
    // ZombieAnimRig_ModernBalloon::vfunc_57 (0xbbd41c): static upper arm damage layer vector
    return [
      "zombie_arm_outer_upper",
      "zombie_arm_outer_upper_bone",
    ];
  }

  // ZombieAnimRig_ModernBalloon::vfunc_58 @ 0xbbd160
  getZombieIdleClipName(stateCtx = null, pam = null) {
    // ZombieAnimRig_ModernBalloon::vfunc_58 (0xbbd160): "idle_fly" when u8_298 != 0 else "idle"
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const isFlying = Boolean(this.m_isFlying ?? entity?.m_isFlying ?? entity?.isFlying);
    void pam;
    return isFlying ? "idle_fly" : "idle";
  }

  // ZombieAnimRig_ModernBalloon::vfunc_59 @ 0xbbd0fc
  getZombieWalkClipName(stateCtx = null, pam = null) {
    // ZombieAnimRig_ModernBalloon::vfunc_59 (0xbbd0fc): "walk_fly" when u8_298 != 0 else "walk"
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const isFlying = Boolean(this.m_isFlying ?? entity?.m_isFlying ?? entity?.isFlying);
    void pam;
    return isFlying ? "walk_fly" : "walk";
  }

  // ZombieAnimRig_ModernBalloon::vfunc_61 @ 0xbbd1c4
  getZombieEatClipName(stateCtx = null, pam = null) {
    // ZombieAnimRig_ModernBalloon::vfunc_61 (0xbbd1c4): "eat_fly" when u8_298 != 0 else "eat"
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const isFlying = Boolean(this.m_isFlying ?? entity?.m_isFlying ?? entity?.isFlying);
    void pam;
    return isFlying ? "eat_fly" : "eat";
  }

  // ZombieAnimRig_ModernBalloon::vfunc_63 @ 0xbbd228
  getZombieDieClipName(stateCtx = null, pam = null) {
    // ZombieAnimRig_ModernBalloon::vfunc_63 (0xbbd228): "die_balloon_zombie" when u8_298 != 0 else "die"
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const isFlying = Boolean(this.m_isFlying ?? entity?.m_isFlying ?? entity?.isFlying);
    void pam;
    return isFlying ? "die_balloon_zombie" : "die";
  }
}
