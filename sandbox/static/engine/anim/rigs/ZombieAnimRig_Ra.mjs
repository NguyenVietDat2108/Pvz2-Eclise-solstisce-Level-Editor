/**
 * ZombieAnimRig_Ra.mjs
 * libPVZ2.so ZombieAnimRig_Ra (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Ra -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e97e8 (69 virtual slots)
 * Bound Solstice Entities: ra_cleo, ra_cleo_template, ra_magicless, ra_magicless_template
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

export class ZombieAnimRig_Ra extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e97e8",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_Ra", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ra_cleo", "ra_cleo_template", "ra_magicless", "ra_magicless_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Ra::vfunc_22 @ 0xb214b8
  onPopAnimCommandEvent(stateCtx, pam, command) {
    if (readRigStateInt(stateCtx, "animState", 0) === 6) {
      // Decoded ARM64 SSO constant (len=5): "power"
      const ok = playRigClip(this, stateCtx, "power", { loop: true, hook: "libSnowie sub_9d540" });
      if (ok && stateCtx) stateCtx.animState = 7;
      return ok;
    }
    if (typeof super.onPopAnimCommandEvent === "function") {
      return super.onPopAnimCommandEvent(stateCtx, pam, command);
    }
    return false;
  }

  // ZombieAnimRig_Ra::vfunc_43 @ 0xb2139c
  isZombieHeadLayerVisible(stateCtx, pam) {
    if (hasPamLayer(pam, "zombie_egypt_ra_skull")) return true;
    return hasPamLayer(pam, "zombie_egypt_ra_skull_power");
  }

  // ZombieAnimRig_Ra::vfunc_55 @ 0xb20f04
  getZombieHeadDropLayers(stateCtx, pam) {
    return ["zombie_egypt_ra_skull", "zombie_egypt_ra_skull_power", "zombie_egypt_ra_jaw"];
  }

  // ZombieAnimRig_Ra::vfunc_56 @ 0xb2108c
  getZombieArmDropLayers(stateCtx, pam) {
    return ["zombie_egypt_ra_hand_outer", "zombie_egypt_ra_arm_outer_lower"];
  }

  // ZombieAnimRig_Ra::vfunc_57 @ 0xb21210
  getZombieBodyDamageLayers(stateCtx, pam) {
    return ["zombie_egypt_ra_arm_outer_upper_01", "zombie_egypt_ra_arm_outer_upper_02"];
  }

  // ZombieAnimRig_Ra::vfunc_67 @ 0xb20c0c
  playRaSunClaimStartAnim(stateCtx, pam) {
    // Decoded ARM64 SSO constant (len=8): "power_up"
    const ok = playRigClip(this, stateCtx, "power_up", { loop: false });
    if (ok && stateCtx) stateCtx.animState = 6;
    return ok;
  }

  // ZombieAnimRig_Ra::vfunc_68 @ 0xb20cfc
  playRaSunPowerDownAnim(stateCtx, pam) {
    const ok = playRigClip(this, stateCtx, "power_down", { loop: false });
    if (ok && stateCtx) stateCtx.animState = 8;
    return ok;
  }
}
