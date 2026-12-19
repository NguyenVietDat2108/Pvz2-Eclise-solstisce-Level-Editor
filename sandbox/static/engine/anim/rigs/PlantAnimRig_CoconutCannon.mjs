/**
 * PlantAnimRig_CoconutCannon.mjs
 * libPVZ2.so PlantAnimRig_CoconutCannon (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_CoconutCannon -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245d478 (68 virtual slots)
 * Bound Solstice Entities: coconutcannon, goldleaf, jackolantern
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

// Module-level helper: deterministic/RNG weighted clip picker (C++ sub_e2e5bc)
function pickWeightedClip(pool) {
  if (!Array.isArray(pool) || pool.length === 0) return "";
  let total = 0;
  for (const item of pool) total += item.weight;
  if (total <= 0) return pool[0].clip;
  // Matches libPVZ2 weighted random selection (uniform draw in [0, total))
  let r = Math.random() * total;
  for (const item of pool) {
    r -= item.weight;
    if (r < 0) return item.clip;
  }
  return pool[pool.length - 1].clip;
}

function readRigStateInt(stateCtx, key, fallback = 0) {
  if (!stateCtx) return fallback;
  if (typeof stateCtx[key] === "number") return stateCtx[key];
  const e = stateCtx.entity;
  if (e && typeof e[key] === "number") return e[key];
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

export class PlantAnimRig_CoconutCannon extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245d478",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_CoconutCannon", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["coconutcannon", "goldleaf", "jackolantern"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_CoconutCannon::vfunc_33 @ 0xeb8694
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    // Weighted idle pool from sub_e2e5bc
    const clip = pickWeightedClip([
      { clip: "idle", weight: 10 },
      { clip: "idle2", weight: 10 },
      { clip: "idle3", weight: 10 },
    ]);
    const ok = playRigClip(this, stateCtx, clip, { loop: true, hook: "libSnowie sub_9d714" });
    if (ok && stateCtx) {
      stateCtx.currentIdleClip = clip;
      if (stateCtx.animState !== 1) stateCtx.animState = 1;
    }
    return ok;
  }

  // PlantAnimRig_CoconutCannon::vfunc_34 @ 0xeb898c
  playPlantActionAttackAnim(stateCtx, pam) {
    // Decoded ARM64 SSO constant (len=6): "attack"
    const ok = playRigClip(this, stateCtx, "attack", { loop: false, hook: "libSnowie sub_9d268" });
    if (ok && stateCtx && stateCtx.animState !== 14) stateCtx.animState = 14;
    return ok;
  }

  // PlantAnimRig_CoconutCannon::vfunc_35 @ 0xeb8b98
  playPlantFoodStartSequence(stateCtx, pam, repeatCount = 1) {
    const ok = playRigClip(this, stateCtx, "plantfood", { loop: false, repeatCount });
    if (ok && stateCtx) {
      stateCtx.animState = 4;
      stateCtx.plantFoodRepeats = repeatCount;
    }
    return ok;
  }

  // PlantAnimRig_CoconutCannon::vfunc_37 @ 0xeb8efc
  playPlantFoodEndSequence(stateCtx, pam) {
    // Decoded ARM64 SSO constant (len=7): "recover"
    const ok = playRigClip(this, stateCtx, "recover", { loop: false, hook: "libSnowie sub_9d540" });
    if (ok && stateCtx && stateCtx.animState !== 14) stateCtx.animState = 14;
    return ok;
  }

  // PlantAnimRig_CoconutCannon::vfunc_49 @ 0xeb8e48
  getPlantFoodTotalDuration(stateCtx, pam, repeatCount = 1) {
    const base = pam && typeof pam.getClipDuration === "function" ? pam.getClipDuration("plantfood") : 0;
    return base * repeatCount;
  }
}
