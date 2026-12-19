/**
 * ZombieAnimRig_Newspaper.mjs
 * libPVZ2.so ZombieAnimRig_Newspaper (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Newspaper -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240b318 (67 virtual slots)
 * Bound Solstice Entities: beghoulednt_newspaper, bighead_newspaper, iz_newspaper, modern_newspaper, modern_newspaper_armor1, modern_newspaper_armor1_template, modern_newspaper_armor2, modern_newspaper_armor2_template, modern_newspaper_template, newspaper_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Newspaper extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240b318",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Newspaper", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghoulednt_newspaper", "bighead_newspaper", "iz_newspaper", "modern_newspaper", "modern_newspaper_armor1", "modern_newspaper_armor1_template", "modern_newspaper_armor2", "modern_newspaper_armor2_template", "modern_newspaper_template", "newspaper_veteran"],
  });

  static clipGetterSlots = Object.freeze([58, 59, 61]);

  // ZombieAnimRig_Newspaper::vfunc_21 @ 0xbbf460
  markRigVisualDirty() {
    // 0xbbf460: sets hasNewspaper flag (u8_298 = 1) then forwards to ZombieAnimRig::vfunc_21 (0x8de104)
    this.m_hasNewspaper = true;
    return super.markRigVisualDirty ? super.markRigVisualDirty() : undefined;
  }

  // ZombieAnimRig_Newspaper::vfunc_55 @ 0xbbee90
  getZombieHeadDropLayers() {
    // 0xbbee90: static std::vector<std::string>
    return ["zombie_skull", "zombie_jaw", "_zombie_glasses", "_zombie_hair", "zombie_brow"];
  }

  // ZombieAnimRig_Newspaper::vfunc_56 @ 0xbbf05c
  getZombieArmDropLayers() {
    // 0xbbf05c: static std::vector<std::string>
    return ["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03", "_zombie_newspaper_hand"];
  }

  // ZombieAnimRig_Newspaper::vfunc_57 @ 0xbbf210
  getZombieBodyDamageLayers() {
    // 0xbbf210: static std::vector<std::string>
    return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
  }

  // ZombieAnimRig_Newspaper::vfunc_58 @ 0xbbf36c
  getZombieIdleClipName(stateCtx = null, pam = null) {
    // 0xbbf36c: always returns "idle_newspaper"
    void stateCtx;
    void pam;
    return "idle_newspaper";
  }

  // ZombieAnimRig_Newspaper::vfunc_59 @ 0xbbf398
  getZombieWalkClipName(stateCtx = null, pam = null) {
    // 0xbbf398: returns (u8_298 == 0) ? "walk" : "walk_newspaper"
    void pam;
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const hasPaper = entity && typeof entity.hasNewspaper === "boolean"
      ? entity.hasNewspaper
      : (this.m_hasNewspaper !== undefined ? this.m_hasNewspaper : true);
    return hasPaper ? "walk_newspaper" : "walk";
  }

  // ZombieAnimRig_Newspaper::vfunc_61 @ 0xbbf3fc
  getZombieEatClipName(stateCtx = null, pam = null) {
    // 0xbbf3fc: returns (u8_298 == 0) ? "eat" : "eat_newspaper"
    void pam;
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const hasPaper = entity && typeof entity.hasNewspaper === "boolean"
      ? entity.hasNewspaper
      : (this.m_hasNewspaper !== undefined ? this.m_hasNewspaper : true);
    return hasPaper ? "eat_newspaper" : "eat";
  }
}
