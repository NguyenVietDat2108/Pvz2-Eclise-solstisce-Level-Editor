/**
 * ZombieAnimRig_DarkKing.mjs
 * libPVZ2.so ZombieAnimRig_DarkKing (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DarkKing -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e22a8 (67 virtual slots)
 * Bound Solstice Entities: dark_king, dark_king_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const DARK_KING_ARM_DROP_LAYERS = Object.freeze([
  "king_arm_front_lower",
  "king_hand_front",
]);

export class ZombieAnimRig_DarkKing extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e22a8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_DarkKing", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dark_king", "dark_king_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_DarkKing::vfunc_56 @ 0xafbc84
  getZombieArmDropLayers(stateCtx, pam) {
    return DARK_KING_ARM_DROP_LAYERS;
  }
}
