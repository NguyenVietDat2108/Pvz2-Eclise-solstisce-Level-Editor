/**
 * ZombieAnimRig_EightiesBreakDancer.mjs
 * libPVZ2.so ZombieAnimRig_EightiesBreakDancer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesBreakDancer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ec458 (67 virtual slots)
 * Bound Solstice Entities: eighties_breakdancer, eighties_breakdancer_8bit, eighties_breakdancer_template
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

export class ZombieAnimRig_EightiesBreakDancer extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ec458",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesBreakDancer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_breakdancer", "eighties_breakdancer_8bit", "eighties_breakdancer_template"],
  });

  static clipGetterSlots = Object.freeze([55, 56, 57, 58, 59]);

  // ZombieAnimRig_EightiesBreakDancer::vfunc_55 @ 0xb2f884
  getZombieHeadDropLayers(stateCtx, pam) {
    return ["zombie_skull", "zombie_jaw"];
  }

  // ZombieAnimRig_EightiesBreakDancer::vfunc_56 @ 0xb2f9c8
  getZombieArmDropLayers(stateCtx, pam) {
    return [
      "zombie_arm_outer_lower",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
      "zombie_hand_outer_04",
    ];
  }

  // ZombieAnimRig_EightiesBreakDancer::vfunc_57 @ 0xb2fb84
  getZombieBodyDamageLayers(stateCtx, pam) {
    return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
  }

  // ZombieAnimRig_EightiesBreakDancer::vfunc_58 @ 0xb2fd38
  getZombieIdleClipName(stateCtx, pam) {
    const jamActive = readRigStateFlag(stateCtx, "jamActive", false);
    return jamActive ? "jam_idle" : "idle";
  }

  // ZombieAnimRig_EightiesBreakDancer::vfunc_59 @ 0xb2fce0
  getZombieWalkClipName(stateCtx, pam) {
    const jamActive = readRigStateFlag(stateCtx, "jamActive", false);
    return jamActive ? "jam_walk" : "walk";
  }
}
