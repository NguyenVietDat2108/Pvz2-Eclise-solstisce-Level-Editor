/**
 * ZombieAnimRig_Seagull.mjs
 * libPVZ2.so ZombieAnimRig_Seagull (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Seagull -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240e278 (67 virtual slots)
 * Bound Solstice Entities: iz_seagull, pelican, pelican_endless, pelican_endless_template, pelican_template, seagull_endless, seagull_endless_template, seagull_postrush, seagull_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Seagull extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240e278",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Seagull", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iz_seagull", "pelican", "pelican_endless", "pelican_endless_template", "pelican_template", "seagull_endless", "seagull_endless_template", "seagull_postrush", "seagull_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Seagull::vfunc_54 @ 0xbd1130
  resetZombieRigVisualState() {
    // 0xbd1130: tail-calls sub_8de3c0(this) to reset base ZombieAnimRig visual state
    if (super.resetZombieRigVisualState) {
      return super.resetZombieRigVisualState();
    }
    this.m_visualDirty = true;
    return undefined;
  }

  // ZombieAnimRig_Seagull::vfunc_55 @ 0xbd0fd4
  getZombieHeadDropLayers() {
    // 0xbd0fd4: static std::vector<std::string> {"zombie_pirate_gull_skull", "zombie_pirate_gull_jaw"}
    return ["zombie_pirate_gull_skull", "zombie_pirate_gull_jaw"];
  }
}
