/**
 * ZombieAnimRig_Parrot.mjs
 * libPVZ2.so ZombieAnimRig_Parrot (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Parrot -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240d878 (70 virtual slots)
 * Bound Solstice Entities: parrotrousle_parrot, pirate_captain_parrot, pirate_captain_parrot_template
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

export class ZombieAnimRig_Parrot extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240d878",
    virtualSlotCount: 70,
    rttiChain: ["ZombieAnimRig_Parrot", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["parrotrousle_parrot", "pirate_captain_parrot", "pirate_captain_parrot_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Parrot::vfunc_32 @ 0xbcf4a4
  playZombieIdleAnim(stateCtx, pam) {
    return this.playParrotFlyToTargetAnim(stateCtx, pam);
  }

  // ZombieAnimRig_Parrot::vfunc_54 @ 0xbcf4b0
  resetZombieRigVisualState(stateCtx, pam) {
    // Delegates to ZombieAnimRig::resetZombieRigVisualState (sub_8de3c0)
    if (stateCtx && typeof stateCtx.fadeTimer === "number" && stateCtx.fadeTimer < 3.4028235e38) {
      stateCtx.fadeDirty = true;
    }
    return true;
  }

  // ZombieAnimRig_Parrot::vfunc_67 @ 0xbcf4b4
  playParrotFlyToTargetAnim(stateCtx, pam) {
    // Decoded ARM64 SSO constant (len=3): "fly"
    const clip = "fly";
    if (pam && typeof pam.hasClip === "function" && !pam.hasClip(clip)) return false;
    return playRigClip(this, stateCtx, clip, { loop: false, hook: "libSnowie sub_9d540" });
  }

  // ZombieAnimRig_Parrot::vfunc_68 @ 0xbcf570
  playParrotCarryLiftAnim(stateCtx, pam) {
    // Decoded ARM64 SSO constant (len=8): "fly back"
    const clip = "fly back";
    if (pam && typeof pam.hasClip === "function" && !pam.hasClip(clip)) return false;
    return playRigClip(this, stateCtx, clip, { loop: false, hook: "libSnowie sub_9d540" });
  }

  // ZombieAnimRig_Parrot::vfunc_69 @ 0xbcf638
  playParrotReturnAnim(stateCtx, pam) {
    // Decoded ARM64 SSO constant (len=5): "carry"
    const clip = "carry";
    if (pam && typeof pam.hasClip === "function" && !pam.hasClip(clip)) return false;
    return playRigClip(this, stateCtx, clip, { loop: false, hook: "libSnowie sub_9d540" });
  }
}
