/**
 * ZombieAnimRig_DinoBasic.mjs
 * libPVZ2.so ZombieAnimRig_DinoBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DinoBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e3fa8 (85 virtual slots)
 * Bound Solstice Entities: dino, dino_armor1, dino_armor1_template, dino_armor2, dino_armor2_template, dino_armor3, dino_armor3_template, dino_armor4, dino_armor4_template, dino_flag, dino_flag_template, dino_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_DinoBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e3fa8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_DinoBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dino", "dino_armor1", "dino_armor1_template", "dino_armor2", "dino_armor2_template", "dino_armor3", "dino_armor3_template", "dino_armor4", "dino_armor4_template", "dino_flag", "dino_flag_template", "dino_flag_veteran", "dino_s16", "dino_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
