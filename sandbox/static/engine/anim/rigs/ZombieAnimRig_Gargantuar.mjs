/**
 * ZombieAnimRig_Gargantuar.mjs
 * libPVZ2.so ZombieAnimRig_Gargantuar (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ec798 (67 virtual slots)
 * Bound Solstice Entities: beach_gargantuar, beach_gargantuar_template, beghouled, beghouled_template, bighead_gargantuar, birthday_gargantuar, carnie_gargantuar, cowboy_gargantuar, cowboy_gargantuar_template, dark_gargantuar, dark_gargantuar_template, dino_gargantuar
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

// Inherited hook note: base slot 18 @ 0x9de784 -> libSnowie sub_978e8.

export class ZombieAnimRig_Gargantuar extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ec798",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_gargantuar", "beach_gargantuar_template", "beghouled", "beghouled_template", "bighead_gargantuar", "birthday_gargantuar", "carnie_gargantuar", "cowboy_gargantuar", "cowboy_gargantuar_template", "dark_gargantuar", "dark_gargantuar_template", "dino_gargantuar", "dino_gargantuar_template", "egypt_gargantuar", "egypt_gargantuar_template", "feastivus_gargantuar", "halloween_gargantuar", "hero_smash", "holiday_gargantuar", "iceage_gargantuar", "iceage_gargantuar_template", "iz_gargantuar", "pirate_gargantuar", "pirate_gargantuar_template", "roman_gargantuar", "sportzball_gargantuar", "spring_gargantuar", "spring_gargantuar_af", "summer_gargantuar", "tutorial_gargantuar", "tutorial_gargantuar_template", "valentines_gargantuar", "vase_gargantuar", "vase_gargantuar_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Gargantuar::vfunc_44 @ 0xb54ec0
  getZombieHeadParticleType() {
    return "Gargantuar_Head_Particle";
  }

  // ZombieAnimRig_Gargantuar::vfunc_55 @ 0xb54f18
  getZombieHeadDropLayers() {
    return ["Zombie_gargantuar_head"];
  }
}

