/**
 * ZombieAnimRig_TutorialBirthday.mjs
 * libPVZ2.so ZombieAnimRig_TutorialBirthday (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_TutorialBirthday -> ZombieAnimRig_Tutorial -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24be0a8 (85 virtual slots)
 * Bound Solstice Entities: birthday, birthday_flag
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Tutorial } from "./ZombieAnimRig_Tutorial.mjs";

const TUTORIAL_BIRTHDAY_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_skull",
  "zombie_jaw",
  "Birthday_Hat",
]);

export class ZombieAnimRig_TutorialBirthday extends ZombieAnimRig_Tutorial {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24be0a8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_TutorialBirthday", "ZombieAnimRig_Tutorial", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["birthday", "birthday_flag"],
  });

  static clipGetterSlots = Object.freeze([63]);

  // ZombieAnimRig_TutorialBirthday::vfunc_55 @ 0x12e459c
  getZombieHeadDropLayers() {
    return TUTORIAL_BIRTHDAY_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_TutorialBirthday::vfunc_63 @ 0x12e4424
  getZombieDieClipName(stateCtx = null, pam = null) {
    if (Math.random() < 0.05) {
      return "die_fart";
    }
    return super.getZombieDieClipName ? super.getZombieDieClipName(stateCtx, pam) : "die";
  }
}
