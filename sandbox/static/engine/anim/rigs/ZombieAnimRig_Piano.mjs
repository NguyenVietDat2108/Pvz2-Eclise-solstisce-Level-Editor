/**
 * ZombieAnimRig_Piano.mjs
 * libPVZ2.so ZombieAnimRig_Piano (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Piano -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2391300 (67 virtual slots)
 * Bound Solstice Entities: feastivus_piano, piano, piano_template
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

export class ZombieAnimRig_Piano extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2391300",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Piano", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["feastivus_piano", "piano", "piano_template"],
  });

  static clipGetterSlots = Object.freeze([55, 56, 57]);

  // ZombieAnimRig_Piano::vfunc_14 @ 0x70d0d4
  setPopAnimPlaybackFlags(stateCtx, pam, flags) {
    if (typeof super.setPopAnimPlaybackFlags === "function") {
      super.setPopAnimPlaybackFlags(stateCtx, pam, flags);
    }
    const subRig = stateCtx?.pianoSubRig;
    if (subRig && typeof subRig.setPopAnimPlaybackFlags === "function") {
      subRig.setPopAnimPlaybackFlags(stateCtx, pam, flags);
    }
    return true;
  }

  // ZombieAnimRig_Piano::vfunc_15 @ 0x70d1b0
  updatePopAnimRigFrame(stateCtx, pam, dt) {
    if (typeof super.updatePopAnimRigFrame === "function") {
      super.updatePopAnimRigFrame(stateCtx, pam, dt);
    }
    const subRig = stateCtx?.pianoSubRig;
    if (subRig && typeof subRig.updatePopAnimRigFrame === "function") {
      subRig.updatePopAnimRigFrame(stateCtx, pam, dt);
    }
    return true;
  }

  // ZombieAnimRig_Piano::vfunc_21 @ 0x70ba0c
  markRigVisualDirty(stateCtx, pam) {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty(stateCtx, pam);
    }
    const ownerType = String(stateCtx?.entity?.typeName || stateCtx?.entity?.id || "");
    // Decoded ARM64 SSO lookup key (len=5): "piano"
    const isHoliday = ownerType.includes("zombie_piano_holiday");
    if (stateCtx) {
      stateCtx.pianoLayerKey = "piano";
      stateCtx.pianoPopAnim = isHoliday ? "POPANIM_ZOMBIE_PIANO_HOLIDAY" : "POPANIM_ZOMBIE_PIANO";
    }
    return true;
  }

  // ZombieAnimRig_Piano::vfunc_26 @ 0x70cb00
  onRigAttachedToOwner(stateCtx, pam) {
    // Syncs color/flip/transform to sub-rig (sub_70c7f4)
    const subRig = stateCtx?.pianoSubRig;
    if (subRig && typeof subRig.syncFromOwner === "function") {
      subRig.syncFromOwner(stateCtx);
    }
    return true;
  }

  // ZombieAnimRig_Piano::vfunc_32 @ 0x70bd98
  playZombieIdleAnim(stateCtx, pam) {
    playRigClip(stateCtx?.pianoSubRig || this, stateCtx, "idle", { loop: true, hook: "libSnowie sub_9d714" });
    if (typeof super.playZombieIdleAnim === "function") {
      return super.playZombieIdleAnim(stateCtx, pam);
    }
    return true;
  }

  // ZombieAnimRig_Piano::vfunc_33 @ 0x70bf38
  playZombieWalkAnim(stateCtx, pam) {
    const pianoState = readRigStateInt(stateCtx, "pianoState", 0);
    if (pianoState !== 0) {
      playRigClip(this, stateCtx, "idle", { loop: true, hook: "libSnowie sub_9d268" });
      if (pianoState === 2) {
        if (stateCtx) stateCtx.pianoState = 3;
        return playRigClip(stateCtx?.pianoSubRig || this, stateCtx, "damage", { onEnd: "onPianoDamageAnimationEnd", hook: "libSnowie sub_9d540" });
      }
      if (pianoState === 1) {
        return playRigClip(stateCtx?.pianoSubRig || this, stateCtx, "play", { onEnd: "onPianoPlayAnimationEnd", hook: "libSnowie sub_9d540" });
      }
      return true;
    }
    if (stateCtx) {
      stateCtx.animState = 2;
      stateCtx.pianoState = 1;
    }
    return playRigClip(stateCtx?.pianoSubRig || this, stateCtx, "play", { onEnd: "onPianoPlayAnimationEnd", hook: "libSnowie sub_9d540" });
  }

  // ZombieAnimRig_Piano::vfunc_35 @ 0x70c480
  playZombieEatAnim(stateCtx, pam) {
    return true;
  }

  // ZombieAnimRig_Piano::vfunc_37 @ 0x70c678
  playZombieDeathAnim(stateCtx, pam) {
    // Decoded ARM64 SSO constant (len=3): "die"
    playRigClip(stateCtx?.pianoSubRig || this, stateCtx, "die", { loop: false, hook: "libSnowie sub_9d714" });
    if (typeof super.playZombieDeathAnim === "function") {
      return super.playZombieDeathAnim(stateCtx, pam);
    }
    return true;
  }

  // ZombieAnimRig_Piano::vfunc_55 @ 0x70cc94
  getZombieHeadDropLayers(stateCtx, pam) {
    return ["zombie_piano_skull", "zombie_piano_jaw"];
  }

  // ZombieAnimRig_Piano::vfunc_56 @ 0x70cdcc
  getZombieArmDropLayers(stateCtx, pam) {
    return ["zombie_piano_arm_outer_lower", "zombie_piano_hand_outer"];
  }

  // ZombieAnimRig_Piano::vfunc_57 @ 0x70cf50
  getZombieBodyDamageLayers(stateCtx, pam) {
    return ["zombie_piano_arm_outer_upper", "zombie_piano_arm_outer_upper_bone"];
  }
}
