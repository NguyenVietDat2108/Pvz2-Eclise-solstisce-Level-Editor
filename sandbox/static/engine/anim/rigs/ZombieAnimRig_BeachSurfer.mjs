/**
 * ZombieAnimRig_BeachSurfer.mjs
 * libPVZ2.so ZombieAnimRig_BeachSurfer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_BeachSurfer -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23da728 (85 virtual slots)
 * Bound Solstice Entities: beach_surfer, beach_surfer_template, iz_surfer
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const SURFER_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_skull",
  "zombie_hair1",
  "zombie_hair2",
  "zombie_hair3",
  "zombie_hair4",
  "zombie_jaw",
  "zombie_hair",
  "zombie_skull_surf",
  "zombiehair_5",
]);
const SURFER_ARM_DROP_LAYERS = Object.freeze([
  "zombie_arm_outer_lower",
  "zombie_hand_outer_01",
  "zombie_hand_outer_02",
  "zombie_hand_outer_03",
]);
const SURFER_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_arm_outer_upper",
  "zombie_arm_outer_upper_bone",
]);

// The engine rig's m_hasSurfboard (vfunc_59 / vfunc_63) stays set until the board leaves the zombie. A surfer
// promoted from a plain zombie record has no hasBoard field yet, so it holds the board until droppedSurfboard.
function hasBeachSurfboard(rig, stateCtx) {
  const entity = stateCtx && stateCtx.entity;
  if (entity) {
    if (entity.droppedSurfboard || entity.surfboardLost) return false;
    return entity.hasBoard !== false;
  }
  return Boolean(rig && rig._hasSurfboard);
}


export class ZombieAnimRig_BeachSurfer extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23da728",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_BeachSurfer", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_surfer", "beach_surfer_template", "iz_surfer"],
  });

  static clipGetterSlots = Object.freeze([59, 63]);

  // ZombieAnimRig_BeachSurfer::vfunc_32 @ 0xad3f94
  playZombieIdleAnim(request) {
    this._boardVisible = hasBeachSurfboard(this, request);
    if (typeof super.playZombieIdleAnim === "function") {
      return super.playZombieIdleAnim(request);
    }
    return false;
  }

  // ZombieAnimRig_BeachSurfer::vfunc_55 @ 0xad4124
  getZombieHeadDropLayers() {
    return SURFER_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_BeachSurfer::vfunc_56 @ 0xad4398
  getZombieArmDropLayers() {
    return SURFER_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_BeachSurfer::vfunc_57 @ 0xad452c
  getZombieBodyDamageLayers() {
    return SURFER_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_BeachSurfer::vfunc_59 @ 0xad3e8c
  getZombieWalkClipName(stateCtx, pam) {
    return hasBeachSurfboard(this, stateCtx) ? "walk_board" : "walk";
  }

  // ZombieAnimRig_BeachSurfer::vfunc_63 @ 0xad3ef0
  getZombieDieClipName(stateCtx, pam) {
    const state = (stateCtx && stateCtx.entity && stateCtx.entity.state) ?? this._zombieState;
    if ((state | 0) === 6) return "surf_die";
    return hasBeachSurfboard(this, stateCtx) ? "die_board" : "die";
  }

  // ZombieAnimRig_BeachSurfer::vfunc_66 @ 0xbff294
  supportsZombieStandardLocomotion() {
    return false;
  }
}
