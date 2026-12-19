/**
 * PlantAnimRig_MagnifyingGrass.mjs
 * libPVZ2.so PlantAnimRig_MagnifyingGrass (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_MagnifyingGrass -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2452858 (68 virtual slots)
 * Bound Solstice Entities: inscryption_sun_extract, magni_nae13, magni_nlc19, magni_sunobjective, magni_whack, magnifyinggrass, spearmint, sunobjective_dummy, sunobjective_setup
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

// Helper: ActionEventSubSystem clip-override wrapper for sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714
function resolveClipOverride9d714(rig, clipName) {
  const sys = rig?.m_owner?.board?.actionEventSubSystem || globalThis.__actionEventSubSystem || null;
  if (!sys || !clipName) return clipName;
  const overrides = sys.clipOverrides || sys.m_clipOverrides || null;
  if (!overrides) return clipName;
  const rigKey = rig.constructor?.name || "";
  return (overrides[rigKey] && overrides[rigKey][clipName]) || clipName;
}

function playSingleClip9d714(rig, clipName, loopMode = 0, delegate = null) {
  // libSnowie sub_9d714 @ 0x9d714 (inline hook replacing sub_9dbce4)
  const resolved = resolveClipOverride9d714(rig, clipName);
  if (typeof rig.playClip === "function") {
    const res = rig.playClip(resolved, loopMode, delegate);
    return res !== -1 && res !== false;
  }
  rig.m_currentClip = resolved;
  rig.m_loopMode = loopMode;
  return true;
}

// 0xe55804: builds static weighted idle clip list: ["idle", "idle2", "idle3"] (i = 0 => "idle", i = 1..2 => "idle%d" with i+1)
const MAGNIFYING_GRASS_IDLE_CLIPS = Object.freeze(["idle", "idle2", "idle3"]);

export class PlantAnimRig_MagnifyingGrass extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2452858",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_MagnifyingGrass", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["inscryption_sun_extract", "magni_nae13", "magni_nlc19", "magni_sunobjective", "magni_whack", "magnifyinggrass", "spearmint", "sunobjective_dummy", "sunobjective_setup"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_MagnifyingGrass::vfunc_33 @ 0xe55804
  playPlantDamageOrStageIdleAnim(delegate = null) {
    // 0xe55804: picks weighted random clip from ["idle", "idle2", "idle3"] via sub_5c8bd0
    // (C++ RNG weight table at 0x1c05b1c, 3 entries -> uniform fallback when table absent)
    const idx = Math.floor(Math.random() * MAGNIFYING_GRASS_IDLE_CLIPS.length);
    const clip = MAGNIFYING_GRASS_IDLE_CLIPS[idx];
    // libSnowie sub_9d714 @ 0x9d714 (inline hook replacing sub_9dbce4)
    const ok = playSingleClip9d714(this, clip, 0, delegate);
    if (ok && this.m_animState !== 1) {
      this.m_animState = 1;
    }
    return ok;
  }
}
