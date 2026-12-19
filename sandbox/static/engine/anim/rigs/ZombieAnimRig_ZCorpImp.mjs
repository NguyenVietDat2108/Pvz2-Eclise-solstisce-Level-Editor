/**
 * ZombieAnimRig_ZCorpImp.mjs
 * libPVZ2.so ZombieAnimRig_ZCorpImp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZCorpImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24128a8 (90 virtual slots)
 * Bound Solstice Entities: zcorp_imp
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

export class ZombieAnimRig_ZCorpImp extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24128a8",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_ZCorpImp", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_imp"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_ZCorpImp::vfunc_55 @ 0xbe8a54
  getZombieHeadDropLayers() {
    // libSnowie sub_9d540 inline-hooks sub_9dbedc for ActionEventSubSystem clip remaps.
    // Returns cached vector of Corporate Gargantuar-style head-drop layers used by ZCorpImp.
    return [
      "Zombie_Corporate_Gargantuar_Skull",
      "Zombie_Corporate_Gargantuar_Jaw",
    ];
  }

  // ZombieAnimRig_ZCorpImp::vfunc_56 @ 0xbe8bd8
  getZombieArmDropLayers() {
    // Returns cached vector of outer arm-drop layers used by ZCorpImp.
    return [
      "Zombie_Corporate_Gargantuar_Outerarm_Lower",
      "Zombie_Corporate_Gargantuar_Outerarm_Hand",
    ];
  }

  // ZombieAnimRig_ZCorpImp::vfunc_57 @ 0xbe8d5c
  getZombieBodyDamageLayers() {
    // Returns cached vector of upper arm & bat body damage layers used by ZCorpImp.
    return [
      "Zombie_Corporate_Gargantuar_Outerarm_Upper",
      "Zombie_Corporate_Gargantuar_Bat",
    ];
  }
}
