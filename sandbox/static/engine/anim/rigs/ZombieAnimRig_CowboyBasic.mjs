/**
 * ZombieAnimRig_CowboyBasic.mjs
 * libPVZ2.so ZombieAnimRig_CowboyBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CowboyBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2488950 (85 virtual slots)
 * Bound Solstice Entities: beghouled_cowboy_armor1, beghouled_cowboy_armor2, beghoulednt_cowboy, cowboy, cowboy_armor1, cowboy_armor1_template, cowboy_armor2, cowboy_armor2_template, cowboy_armor4, cowboy_armor4_template, cowboy_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_CowboyBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2488950",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_CowboyBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_cowboy_armor1", "beghouled_cowboy_armor2", "beghoulednt_cowboy", "cowboy", "cowboy_armor1", "cowboy_armor1_template", "cowboy_armor2", "cowboy_armor2_template", "cowboy_armor4", "cowboy_armor4_template", "cowboy_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
