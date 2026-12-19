/**
 * PlantAnimRig_RedStinger.mjs
 * libPVZ2.so PlantAnimRig_RedStinger (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_RedStinger -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243c558 (68 virtual slots)
 * Bound Solstice Entities: draftodil, hocus, redstinger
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

export class PlantAnimRig_RedStinger extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243c558",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_RedStinger", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["draftodil", "hocus", "redstinger"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_RedStinger::vfunc_33 @ 0xe7e7f0
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    const form = readRigStateInt(stateCtx, "stingerForm", 0);
    const dmgTier = readRigStateInt(stateCtx, "damageTier", 0);
    let pool;
    if (form === 0) {
      pool = [
        { clip: "idle1_1", weight: 20 },
        { clip: "idle1_2", weight: 10 },
      ];
    } else if (form === 1) {
      pool = [
        { clip: "idle2_1", weight: 20 },
        { clip: "idle2_2", weight: 10 },
      ];
    } else if (form === 2) {
      const prefix = dmgTier === 1 ? "dmg1_" : dmgTier === 2 ? "dmg2_" : dmgTier === 3 ? "dmg3_" : "";
      pool = [{ clip: `${prefix}idle3_1`, weight: 20 }];
    } else {
      pool = [{ clip: "idle1_1", weight: 20 }];
    }
    const clip = pickWeightedClip(pool);
    return playRigClip(this, stateCtx, clip, { loop: true, hook: "libSnowie sub_9d714" });
  }

  // PlantAnimRig_RedStinger::vfunc_34 @ 0xe7eda4
  playPlantActionAttackAnim(stateCtx, pam) {
    const form = readRigStateInt(stateCtx, "stingerForm", 0);
    const clip = form === 0 ? "attack1" : form === 1 ? "attack2" : "";
    if (!clip) return false;
    const ok = playRigClip(this, stateCtx, clip, { loop: false, hook: "libSnowie sub_9d268" });
    if (ok && stateCtx) stateCtx.animState = 2;
    return ok;
  }

  // PlantAnimRig_RedStinger::vfunc_46 @ 0xe7f02c
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Decoded ARM64 SSO constant (len=7): "idle1_1"
    const clip = "idle1_1";
    playRigClip(this, stateCtx, clip, { loop: true, hook: "libSnowie sub_9d540" });
    return clip;
  }

  // PlantAnimRig_RedStinger::vfunc_50 @ 0xe7ed90
  stopPlantLoopingRigAnim(stateCtx, pam) {
    const form = readRigStateInt(stateCtx, "stingerForm", 0);
    return form === 2 ? 3 : 0;
  }

  // PlantAnimRig_RedStinger::vfunc_57 @ 0xe7f0f0
  getPlantFoodOnClipName(stateCtx, pam) {
    const form = readRigStateInt(stateCtx, "stingerForm", 0);
    return `plantfood${form + 1}`;
  }

  // PlantAnimRig_RedStinger::vfunc_58 @ 0xe7f1a0
  getPlantFoodLoopClipName(stateCtx, pam) {
    const form = readRigStateInt(stateCtx, "stingerForm", 0);
    return `loop_plantfood${form + 1}`;
  }

  // PlantAnimRig_RedStinger::vfunc_59 @ 0xe7f250
  getPlantFoodOffClipName(stateCtx, pam) {
    const form = readRigStateInt(stateCtx, "stingerForm", 0);
    return `end_plantfood${form + 1}`;
  }
}
