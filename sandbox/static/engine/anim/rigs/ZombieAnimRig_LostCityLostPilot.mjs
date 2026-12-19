/**
 * ZombieAnimRig_LostCityLostPilot.mjs
 * libPVZ2.so ZombieAnimRig_LostCityLostPilot (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_LostCityLostPilot -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2408758 (67 virtual slots)
 * Bound Solstice Entities: lostcity_lostpilot, lostcity_lostpilot_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

// Module-level helper: resolve a clip name string from PopAnimRig state context
function readRigStateInt(stateCtx, key, fallback = 0) {
  if (!stateCtx) return fallback;
  if (typeof stateCtx[key] === "number") return stateCtx[key];
  const e = stateCtx.entity;
  if (e && typeof e[key] === "number") return e[key];
  return fallback;
}

function readRigStateFlag(stateCtx, key, fallback = false) {
  if (!stateCtx) return fallback;
  if (stateCtx[key] !== undefined) return Boolean(stateCtx[key]);
  const e = stateCtx.entity;
  if (e && e[key] !== undefined) return Boolean(e[key]);
  return fallback;
}

function playRigClip(rig, stateCtx, clipName, opts = {}) {
  if (!clipName) return false;
  if (rig && typeof rig._playClip === "function") {
    return rig._playClip(stateCtx, clipName, opts) !== -1;
  }
  if (rig && typeof rig.playClip === "function") {
    return rig.playClip(clipName, opts) !== -1;
  }
  return true;
}

function hasPamLayer(pam, layerName) {
  if (!pam || !layerName) return false;
  if (typeof pam.hasLayer === "function") return Boolean(pam.hasLayer(layerName));
  if (Array.isArray(pam.layers)) return pam.layers.some((l) => l === layerName || l?.name === layerName);
  return true;
}

export class ZombieAnimRig_LostCityLostPilot extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2408758",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_LostCityLostPilot", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lostcity_lostpilot", "lostcity_lostpilot_template"],
  });

  static clipGetterSlots = Object.freeze([55, 56, 57, 62]);

  // ZombieAnimRig_LostCityLostPilot::vfunc_37 @ 0xbaf798
  playZombieDeathAnim(stateCtx, pam) {
    const hanging = readRigStateFlag(stateCtx, "isHanging", false);
    const animState = readRigStateInt(stateCtx, "animState", 0);
    if (hanging || animState === 4) {
      if (stateCtx) stateCtx.animState = 4;
      // Decoded ARM64 SSO constant (len=8): "HANG_DIE"
      return playRigClip(this, stateCtx, "HANG_DIE", { loop: false });
    }
    if (typeof super.playZombieDeathAnim === "function") {
      return super.playZombieDeathAnim(stateCtx, pam);
    }
    return false;
  }

  // ZombieAnimRig_LostCityLostPilot::vfunc_55 @ 0xbaf338
  getZombieHeadDropLayers(stateCtx, pam) {
    return ["zombie_jaw", "zombie_pupil", "zombie_skull"];
  }

  // ZombieAnimRig_LostCityLostPilot::vfunc_56 @ 0xbaf4a8
  getZombieArmDropLayers(stateCtx, pam) {
    return [
      "zombie_arm_outer_lower",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
    ];
  }

  // ZombieAnimRig_LostCityLostPilot::vfunc_57 @ 0xbaf63c
  getZombieBodyDamageLayers(stateCtx, pam) {
    return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
  }

  // ZombieAnimRig_LostCityLostPilot::vfunc_62 @ 0xbaf310
  getZombieSpecialAttackClipName(stateCtx, pam) {
    // Decoded SSO constant 0x6f726874 + 119 = "throw"
    return "throw";
  }
}
