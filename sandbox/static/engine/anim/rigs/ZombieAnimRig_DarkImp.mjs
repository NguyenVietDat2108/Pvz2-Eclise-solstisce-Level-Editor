/**
 * ZombieAnimRig_DarkImp.mjs
 * libPVZ2.so ZombieAnimRig_DarkImp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DarkImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2421aa0 (90 virtual slots)
 * Bound Solstice Entities: beach_imp, beach_imp_template, dark_imp, dark_imp_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

// libSnowie sub_9d540 inline-hooks sub_9dbedc for clip remap on ZombieAnimRig_DarkImp family.
const DARK_IMP_ARMOR_SLOT2_LAYERS = Object.freeze([
  "zombie_armor_cone_norm",
  "zombie_armor_cone_damage_01",
  "zombie_armor_cone_damage_02",
]);

const DARK_IMP_ARMOR_SLOT3_LAYERS = Object.freeze([
  "zombie_armor_bucket_norm",
  "zombie_armor_bucket_damage_01",
  "zombie_armor_bucket_damage_02",
]);

const DARK_IMP_ARMOR_SLOT4_LAYERS = Object.freeze([
  "zombie_armor_crown_norm",
  "zombie_armor_crown_damage_01",
  "zombie_armor_crown_damage_02",
]);

export class ZombieAnimRig_DarkImp extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2421aa0",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_DarkImp", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_imp", "beach_imp_template", "dark_imp", "dark_imp_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_DarkImp::vfunc_76 @ 0xca7518
  getBasicAltArmorSlot2Layers() {
    // libSnowie sub_9d540 noted for DarkImp ActionEventSubSystem hook compatibility.
    return DARK_IMP_ARMOR_SLOT2_LAYERS;
  }

  // ZombieAnimRig_DarkImp::vfunc_77 @ 0xca76ec
  getBasicAltArmorSlot3Layers() {
    return DARK_IMP_ARMOR_SLOT3_LAYERS;
  }

  // ZombieAnimRig_DarkImp::vfunc_78 @ 0xca78e4
  getBasicAltArmorSlot4Layers() {
    return DARK_IMP_ARMOR_SLOT4_LAYERS;
  }
}
