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

  static clipGetterSlots = Object.freeze([59, 61]);

  // ZombieAnimRig_TigerGrassTiger::vfunc_33 @ 0xc0a698
  playZombieWalkAnim() {
    return true;
  }

  // ZombieAnimRig_TigerGrassTiger::vfunc_35 @ 0xc0a6a0
  playZombieEatAnim() {
    return true;
  }

  // ZombieAnimRig_TigerGrassTiger::vfunc_59 @ 0xb864f0
  getZombieWalkClipName(stateCtx, pam) {
    // Decoded ARM64 SSO prefix at 0xb8650c..0xb86528: "lvl" (len 3)
    const level = Number(this.u8_2a8 ?? stateCtx?.entity?.level ?? 1);
    return `lvl${level}_tiger_attack`;
  }

  // ZombieAnimRig_TigerGrassTiger::vfunc_61 @ 0xb866e4
  getZombieEatClipName(stateCtx, pam) {
    // Decoded ARM64 SSO prefix at 0xb86700..0xb8671c: "lvl" (len 3)
    const level = Number(this.u8_2a8 ?? stateCtx?.entity?.level ?? 1);
    return `lvl${level}_tiger_attack`;
  }
}
