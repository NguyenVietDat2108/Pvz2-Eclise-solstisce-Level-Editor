/**
 * PlantAnimRig_Imitater.mjs
 * libPVZ2.so PlantAnimRig_Imitater (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Imitater -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2460008 (68 virtual slots)
 * Bound Solstice Entities: imitater
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const IMITATER_IDLE_POOL = Object.freeze([
  Object.freeze({ clip: "idle", weight: 10 }),
  Object.freeze({ clip: "idle2", weight: 1 }),
]);

function pickWeightedImitaterIdle() {
  // Mirrors PlantAnimRig_Imitater::vfunc_33 @ 0xec4dfc weighted selector (sub_5c8888 / sub_5c8bd0)
  const total = IMITATER_IDLE_POOL.reduce((acc, item) => acc + item.weight, 0);
  let roll = Math.random() * total;
  for (const item of IMITATER_IDLE_POOL) {
    roll -= item.weight;
    if (roll <= 0) return item.clip;
  }
  return IMITATER_IDLE_POOL[0].clip;
}

export class PlantAnimRig_Imitater extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2460008",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Imitater", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["imitater"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Imitater::vfunc_33 @ 0xec4dfc
  playPlantDamageOrStageIdleAnim() {
    // Dispatches weighted idle ("idle" / "idle2") via sub_9dbce4 / libSnowie sub_9d714
    const clip = pickWeightedImitaterIdle();
    const playIdx = typeof this.playClip === "function" ? this.playClip(clip, 0) : 0;
    if (playIdx !== -1) {
      if (this.i32_24c !== 1) {
        this.i32_24c = 1;
      }
      return true;
    }
    return false;
  }
}
