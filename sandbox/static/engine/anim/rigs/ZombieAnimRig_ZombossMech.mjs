/**
 * ZombieAnimRig_ZombossMech.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d7420 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_egypt, zombossmech_egypt2, zombossmech_egypt_battlez, zombossmech_egypt_rift, zombossmech_modern_egypt
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

// Helper: play a Zomboss clip name on the pam target if supported.
function playZombossClip(pam, clipName, loopFlag = 0) {
  if (!pam || !clipName) return null;
  if (typeof pam.playClip === "function") {
    pam.playClip(clipName, loopFlag);
  }
  return clipName;
}

// Inherited hook note: base slot 18 @ 0x9de784 -> libSnowie sub_978e8.

export class ZombieAnimRig_ZombossMech extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d7420",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_egypt", "zombossmech_egypt2", "zombossmech_egypt_battlez", "zombossmech_egypt_rift", "zombossmech_modern_egypt"],
  });

  static clipGetterSlots = Object.freeze([71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94]);

  // ZombieAnimRig_ZombossMech::vfunc_21 @ 0x1446ca4
  markRigVisualDirty(stateCtx, pam) {
    if (super.markRigVisualDirty) super.markRigVisualDirty(stateCtx, pam);
    this._damageState = 0;
    this._visualDirty = true;
    return this.getZombossDamageLayerTable(0, stateCtx, pam);
  }

  // ZombieAnimRig_ZombossMech::vfunc_67 @ 0x1447338
  playZombossStateClip(stateCtx, pam) {
    return playZombossClip(pam, this.getZombossIdleClipName(stateCtx, pam), 2);
  }

  // ZombieAnimRig_ZombossMech::vfunc_68 @ 0x1447574
  queueZombossTransitionClip(direction, stateCtx, pam) {
    switch (direction | 0) {
      case 0:
        return playZombossClip(pam, this.getZombossWalkUpClipName(stateCtx, pam), 0);
      case 1:
        return playZombossClip(pam, this.getZombossWalkDownClipName(stateCtx, pam), 0);
      case 2:
        return playZombossClip(pam, this.getZombossWalkForwardClipName(stateCtx, pam), 0);
      case 3:
        return playZombossClip(pam, this.getZombossWalkBackwardClipName(stateCtx, pam), 0);
      default:
        return null;
    }
  }

  // ZombieAnimRig_ZombossMech::vfunc_69 @ 0x14496a0
  applyZombossCockpitDamageLayers(stateCtx, pam) {
    return playZombossClip(pam, this.getZombossMissileStartClipName(stateCtx, pam), 0);
  }

  // ZombieAnimRig_ZombossMech::vfunc_70 @ 0x144a7b8
  getZombossDamageLayerTable(damageState) {
    const s = damageState | 0;
    if (s < 1 || s > 6) return [];
    return [
      `Zomboss_Damage_Cockpit_Back_State_${s}`,
      `Zomboss_Damage_Cockpit_Front_State_${s}`,
      `Zomboss_Damage_Jaw_State_${s}`,
      `Zomboss_Damage_Leg_Back_State_${s}`,
      `Zomboss_Damage_Leg_Front_State_${s}`,
    ];
  }

  // ZombieAnimRig_ZombossMech::vfunc_71 @ 0x144a688
  getZombossPreIntroClipName() {
    return "Pre_Intro";
  }

  // ZombieAnimRig_ZombossMech::vfunc_72 @ 0x144a694
  getZombossIntroClipName() {
    return "intro";
  }

  // ZombieAnimRig_ZombossMech::vfunc_73 @ 0x144a6a0
  getZombossIdleClipName() {
    return "idle";
  }

  // ZombieAnimRig_ZombossMech::vfunc_74 @ 0x144a6ac
  getZombossWalkForwardClipName() {
    return "walk_forward";
  }

  // ZombieAnimRig_ZombossMech::vfunc_75 @ 0x144a6b8
  getZombossWalkBackwardClipName() {
    return "walk_backwards";
  }

  // ZombieAnimRig_ZombossMech::vfunc_76 @ 0x144a6c4
  getZombossWalkUpClipName() {
    return "walk_up";
  }

  // ZombieAnimRig_ZombossMech::vfunc_77 @ 0x144a6d0
  getZombossWalkDownClipName() {
    return "walk_down";
  }

  // ZombieAnimRig_ZombossMech::vfunc_78 @ 0x144a6dc
  getZombossChargeRunClipName() {
    return "walk_forward";
  }

  // ZombieAnimRig_ZombossMech::vfunc_79 @ 0x144a6e8
  getZombossJumpStartClipName() {
    return "jump_start";
  }

  // ZombieAnimRig_ZombossMech::vfunc_80 @ 0x144a6f4
  getZombossJumpMidClipName() {
    return "jump_mid";
  }

  // ZombieAnimRig_ZombossMech::vfunc_81 @ 0x144a700
  getZombossJumpLandClipName() {
    return "jump_land";
  }

  // ZombieAnimRig_ZombossMech::vfunc_82 @ 0x144a70c
  getZombossStompClipName() {
    return "stomp";
  }

  // ZombieAnimRig_ZombossMech::vfunc_83 @ 0x144a718
  getZombossPortalStartClipName() {
    return "zombie_portal_start";
  }

  // ZombieAnimRig_ZombossMech::vfunc_84 @ 0x144a724
  getZombossPortalLoopClipName() {
    return "zombie_portal_loop";
  }

  // ZombieAnimRig_ZombossMech::vfunc_85 @ 0x144a730
  getZombossPortalEndClipName() {
    return "zombie_portal_end";
  }

  // ZombieAnimRig_ZombossMech::vfunc_86 @ 0x144a73c
  getZombossSecondaryStompClipName() {
    return "stomp";
  }

  // ZombieAnimRig_ZombossMech::vfunc_87 @ 0x144a748
  getZombossMissileStartClipName() {
    return "missile_start";
  }

  // ZombieAnimRig_ZombossMech::vfunc_88 @ 0x144a754
  getZombossRocketLaunchClipName() {
    return "rocket_launch";
  }

  // ZombieAnimRig_ZombossMech::vfunc_89 @ 0x144a760
  getZombossStunStartClipName() {
    return "stun_start";
  }

  // ZombieAnimRig_ZombossMech::vfunc_90 @ 0x144a76c
  getZombossStunLoopClipName() {
    return "stun_loop";
  }

  // ZombieAnimRig_ZombossMech::vfunc_91 @ 0x144a778
  getZombossStunEndClipName() {
    return "stun_end";
  }

  // ZombieAnimRig_ZombossMech::vfunc_92 @ 0x144a784
  getZombossDieClipName() {
    return "die";
  }

  // ZombieAnimRig_ZombossMech::vfunc_93 @ 0x144a790
  getZombossDieTalkClipName() {
    return "die_talk";
  }

  // ZombieAnimRig_ZombossMech::vfunc_94 @ 0x144a79c
  getZombossDieExitClipName() {
    return "die_exit";
  }

  // ZombieAnimRig_ZombossMech::vfunc_95 @ 0x144a7a8
  getZombossHeadAnchorOffset() {
    return { x: 0.0, y: -80.0 };
  }
}

