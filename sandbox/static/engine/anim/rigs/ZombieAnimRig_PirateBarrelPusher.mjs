/**
 * ZombieAnimRig_PirateBarrelPusher.mjs
 * libPVZ2.so ZombieAnimRig_PirateBarrelPusher (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateBarrelPusher -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d71b8 (67 virtual slots)
 * Bound Solstice Entities: barrelroller, barrelroller_template, bighead_barrelroller, hero_barrelroller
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

export class ZombieAnimRig_PirateBarrelPusher extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d71b8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_PirateBarrelPusher", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["barrelroller", "barrelroller_template", "bighead_barrelroller", "hero_barrelroller"],
  });

  static clipGetterSlots = Object.freeze([49, 55, 56, 57, 59, 61]);

  // ZombieAnimRig_PirateBarrelPusher::vfunc_32 @ 0xbc663c
  playZombieIdleAnim(stateCtx, pam) {
    const hasBarrel = readRigStateFlag(stateCtx, "hasBarrel", true);
    const clip = hasBarrel ? "idle" : "idle2";
    const ok = playRigClip(this, stateCtx, clip, { loop: true, hook: "libSnowie sub_9d540" });
    if (ok && stateCtx) stateCtx.animState = 1;
    return ok;
  }

  // ZombieAnimRig_PirateBarrelPusher::vfunc_49 @ 0xbc6840
  getZombieArmParticleType(stateCtx, pam) {
    const hasBarrel = readRigStateFlag(stateCtx, "hasBarrel", true);
    return hasBarrel ? "particle_arm_01" : "particle_arm_02";
  }

  // ZombieAnimRig_PirateBarrelPusher::vfunc_55 @ 0xbc6070
  getZombieHeadDropLayers(stateCtx, pam) {
    return ["zombie_barrel_skull", "zombie_barrel_jaw"];
  }

  // ZombieAnimRig_PirateBarrelPusher::vfunc_56 @ 0xbc61ac
  getZombieArmDropLayers(stateCtx, pam) {
    return [
      "zombie_barrel_arm_outer_lower",
      "zombie_barrel_hand_outer_01",
      "zombie_barrel_hand_outer_02",
      "zombie_barrel_hand_outer_03",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
    ];
  }

  // ZombieAnimRig_PirateBarrelPusher::vfunc_57 @ 0xbc6468
  getZombieBodyDamageLayers(stateCtx, pam) {
    return [
      "zombie_barrel_arm_outer_upper_01",
      "zombie_barrel_arm_outer_upper_02",
    ];
  }

  // ZombieAnimRig_PirateBarrelPusher::vfunc_59 @ 0xbc6780
  getZombieWalkClipName(stateCtx, pam) {
    const hasBarrel = readRigStateFlag(stateCtx, "hasBarrel", true);
    return hasBarrel ? "walk" : "walk2";
  }

  // ZombieAnimRig_PirateBarrelPusher::vfunc_61 @ 0xbc67e0
  getZombieEatClipName(stateCtx, pam) {
    const hasBarrel = readRigStateFlag(stateCtx, "hasBarrel", true);
    return hasBarrel ? "eat" : "eat2";
  }
}
