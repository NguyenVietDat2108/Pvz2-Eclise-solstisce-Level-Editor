/**
 * ZombieAnimRig_EightiesMC.mjs
 * libPVZ2.so ZombieAnimRig_EightiesMC (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesMC -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ed338 (67 virtual slots)
 * Bound Solstice Entities: eighties_mc, eighties_mc_8bit, eighties_mc_template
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

export class ZombieAnimRig_EightiesMC extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ed338",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesMC", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_mc", "eighties_mc_8bit", "eighties_mc_template"],
  });

  static clipGetterSlots = Object.freeze([55, 56, 58, 59]);

  // ZombieAnimRig_EightiesMC::vfunc_55 @ 0xb36964
  getZombieHeadDropLayers(stateCtx, pam) {
    // Decoded 64-bit SSO constant 0x64726f635f63696d = "mic_cord"
    return ["zombie_skull", "zombie_jaw", "mic_cord"];
  }

  // ZombieAnimRig_EightiesMC::vfunc_56 @ 0xb36ad0
  getZombieArmDropLayers(stateCtx, pam) {
    return [
      "zombie_arm_outer_lower",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
    ];
  }

  // ZombieAnimRig_EightiesMC::vfunc_58 @ 0xb36c90
  getZombieIdleClipName(stateCtx, pam) {
    const jamActive = readRigStateFlag(stateCtx, "jamActive", false);
    // Decoded 64-bit SSO constant 0x6d616a5f656c6469 = "idle_jam"
    return jamActive ? "idle_jam" : "idle";
  }

  // ZombieAnimRig_EightiesMC::vfunc_59 @ 0xb36c38
  getZombieWalkClipName(stateCtx, pam) {
    const jamActive = readRigStateFlag(stateCtx, "jamActive", false);
    // Decoded 64-bit SSO constant 0x6d616a5f6b6c6177 = "walk_jam"
    return jamActive ? "walk_jam" : "walk";
  }
}
