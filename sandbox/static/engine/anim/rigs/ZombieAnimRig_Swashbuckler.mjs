/**
 * ZombieAnimRig_Swashbuckler.mjs
 * libPVZ2.so ZombieAnimRig_Swashbuckler (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Swashbuckler -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2409bd8 (69 virtual slots)
 * Bound Solstice Entities: feastivus_swashbuckler, swashbuckler, swashbuckler_endless, swashbuckler_endless_template, swashbuckler_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Swashbuckler extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2409bd8",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_Swashbuckler", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["feastivus_swashbuckler", "swashbuckler", "swashbuckler_endless", "swashbuckler_endless_template", "swashbuckler_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Swashbuckler::vfunc_55 @ 0xbd4268
  getZombieHeadDropLayers() {
    // 0xbd4268: static std::vector<std::string> {"zombie_swash_skull", "zombie_swash_jaw"}
    return ["zombie_swash_skull", "zombie_swash_jaw"];
  }

  // ZombieAnimRig_Swashbuckler::vfunc_56 @ 0xbd43a0
  getZombieArmDropLayers() {
    // 0xbd43a0: static std::vector<std::string>
    return ["zombie_swash_arm_outer_lower", "zombie_swash_hand_outer_01", "zombie_swash_hand_outer_02", "zombie_swash_hand_outer_03"];
  }

  // ZombieAnimRig_Swashbuckler::vfunc_57 @ 0xbd45d8
  getZombieBodyDamageLayers() {
    // 0xbd45d8: static std::vector<std::string> {"zombie_swash_arm_outer_upper_01", "zombie_swash_arm_outer_upper_02"}
    return ["zombie_swash_arm_outer_upper_01", "zombie_swash_arm_outer_upper_02"];
  }

  // ZombieAnimRig_Swashbuckler::vfunc_67 @ 0xbd4764
  getSwashbucklerWaistLayerName() {
    // 0xbd4764: queries layer transform/visibility for "zombie_swash_waist" via sub_9dfbd4
    if (typeof this.getLayerTransform === "function") {
      return this.getLayerTransform("zombie_swash_waist");
    }
    return "zombie_swash_waist";
  }

  // ZombieAnimRig_Swashbuckler::vfunc_68 @ 0xbd4810
  getSwashbucklerFootToeLayerName() {
    // 0xbd4810: queries layer transform/visibility for "zombie_swash_foot_outer_toe" via sub_9dfbd4
    if (typeof this.getLayerTransform === "function") {
      return this.getLayerTransform("zombie_swash_foot_outer_toe");
    }
    return "zombie_swash_foot_outer_toe";
  }
}
