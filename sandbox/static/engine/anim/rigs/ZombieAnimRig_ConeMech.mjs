/**
 * ZombieAnimRig_ConeMech.mjs
 * libPVZ2.so ZombieAnimRig_ConeMech (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ConeMech -> ZombieAnimRig_Mech -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a3db8 (68 virtual slots)
 * Bound Solstice Entities: eighties_8bit, eighties_8bit_armor1, eighties_8bit_armor1_template, eighties_8bit_armor2, eighties_8bit_armor2_template, eighties_8bit_template, mech_cone, mech_cone_template, mech_cone_veteran, pharaoh_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Mech } from "./ZombieAnimRig_Mech.mjs";

export class ZombieAnimRig_ConeMech extends ZombieAnimRig_Mech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a3db8",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_ConeMech", "ZombieAnimRig_Mech", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_8bit", "eighties_8bit_armor1", "eighties_8bit_armor1_template", "eighties_8bit_armor2", "eighties_8bit_armor2_template", "eighties_8bit_template", "mech_cone", "mech_cone_template", "mech_cone_veteran", "pharaoh_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
