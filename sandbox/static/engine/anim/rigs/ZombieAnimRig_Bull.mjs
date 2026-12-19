/**
 * ZombieAnimRig_Bull.mjs
 * libPVZ2.so ZombieAnimRig_Bull (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Bull -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cd7f8 (67 virtual slots)
 * Bound Solstice Entities: west_bull, west_bull_template, west_bull_veteran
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

export class ZombieAnimRig_Bull extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cd7f8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Bull", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["west_bull", "west_bull_template", "west_bull_veteran"],
  });

  static clipGetterSlots = Object.freeze([58, 59, 61, 63]);

  // ZombieAnimRig_Bull::vfunc_21 @ 0xae6318
  markRigVisualDirty(stateCtx, pam) {
    // Hides bull damage layers (sub_ae31fc) before delegating to ZombieAnimRig::vfunc_21
    if (pam && typeof pam.setLayerVisible === "function") {
      pam.setLayerVisible("damage1_bull_*", false);
      pam.setLayerVisible("damage2_bull_*", false);
    }
    if (typeof super.markRigVisualDirty === "function") {
      return super.markRigVisualDirty(stateCtx, pam);
    }
    return true;
  }

  // ZombieAnimRig_Bull::vfunc_43 @ 0xae6428
  isZombieHeadLayerVisible(stateCtx, pam) {
    return hasPamLayer(pam, "zombie_west_bullrider_82x102");
  }

  // ZombieAnimRig_Bull::vfunc_58 @ 0xae6340
  getZombieIdleClipName(stateCtx, pam) {
    return "bull idle";
  }

  // ZombieAnimRig_Bull::vfunc_59 @ 0xae6370
  getZombieWalkClipName(stateCtx, pam) {
    const charging = readRigStateFlag(stateCtx, "isCharging", false);
    return charging ? "bull run" : "bull walk";
  }

  // ZombieAnimRig_Bull::vfunc_61 @ 0xae63d0
  getZombieEatClipName(stateCtx, pam) {
    // Decoded 64-bit SSO constant 0x746165206c6c7562 = "bull eat"
    return "bull eat";
  }

  // ZombieAnimRig_Bull::vfunc_63 @ 0xae63fc
  getZombieDieClipName(stateCtx, pam) {
    // Decoded 64-bit SSO constant 0x656964206c6c7562 = "bull die"
    return "bull die";
  }
}
