/**
 * ZombieAnimRig_Monkey.mjs
 * libPVZ2.so ZombieAnimRig_Monkey (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Monkey -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2417898 (67 virtual slots)
 * Bound Solstice Entities: carnie_monkey
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const MONKEY_HEAD_LAYERS = Object.freeze([
  "monkey_head", "monkey_head_machine", "monkey_head01", "monkey_head_1", "monkey_head_2",
]);
const MONKEY_ARM_LAYERS = Object.freeze([
  "monkey_arm_bk", "monkey_arm_fr_01", "monkey_arm_bk01",
]);

export class ZombieAnimRig_Monkey extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2417898",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Monkey", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_monkey"],
  });

  static clipGetterSlots = Object.freeze([61, 63]);

  // ZombieAnimRig_Monkey::vfunc_35 @ 0xbf6510
  playZombieEatAnim() {
    // Dispatches "eat_start" with "onAnimationDone" callback via vfunc_39; sets i32_24c = 3 on success
    if (typeof this.playClip === "function") {
      const idx = this.playClip("eat_start", 0, { onDone: "onAnimationDone" });
      if (idx !== -1) {
        this.i32_24c = 3;
        return 1;
      }
      return 0;
    }
    this.i32_24c = 3;
    this.currentClip = "eat_start";
    return 1;
  }

  // ZombieAnimRig_Monkey::vfunc_55 @ 0xbf60f4
  getZombieHeadDropLayers() {
    return MONKEY_HEAD_LAYERS;
  }

  // ZombieAnimRig_Monkey::vfunc_56 @ 0xbf62b4
  getZombieArmDropLayers() {
    return MONKEY_ARM_LAYERS;
  }

  // ZombieAnimRig_Monkey::vfunc_61 @ 0xbf6418
  getZombieEatClipName(stateCtx, pam) {
    // ARM64 SSO length 16/2 = 8: "eat_loop"
    return "eat_loop";
  }

  // ZombieAnimRig_Monkey::vfunc_63 @ 0xbf6444
  getZombieDieClipName(stateCtx, pam) {
    // ARM64 SSO length 20/2 = 10: "monkey_die"
    return "monkey_die";
  }
}
