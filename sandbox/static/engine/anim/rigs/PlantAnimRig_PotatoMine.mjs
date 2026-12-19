/**
 * PlantAnimRig_PotatoMine.mjs
 * libPVZ2.so PlantAnimRig_PotatoMine (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_PotatoMine -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244c468 (71 virtual slots)
 * Bound Solstice Entities: custom_potatomine, custom_primalpotatomine, potatomine, primalpotatomine, sunpod, unused_45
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

// Helper: ActionEventSubSystem clip-override wrapper for sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540
function resolveClipOverride9d540(rig, clipName) {
  const sys = rig?.m_owner?.board?.actionEventSubSystem || globalThis.__actionEventSubSystem || null;
  if (!sys || !clipName) return clipName;
  const overrides = sys.clipOverrides || sys.m_clipOverrides || null;
  if (!overrides) return clipName;
  const rigKey = rig.constructor?.name || "";
  return (overrides[rigKey] && overrides[rigKey][clipName]) || clipName;
}

function playClipOrFallback9d540(rig, clipName, loopMode = 0, delegate = null) {
  // libSnowie sub_9d540 @ 0x9d540 (inline hook replacing sub_9dbedc)
  const resolved = resolveClipOverride9d540(rig, clipName);
  if (typeof rig.playClip === "function") {
    const res = rig.playClip(resolved, loopMode, delegate);
    return res !== -1 && res !== false;
  }
  rig.m_currentClip = resolved;
  rig.m_loopMode = loopMode;
  return true;
}

// Helper: ActionEventSubSystem clip-override wrapper for sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268
function resolveClipOverride9d268(rig, clipName) {
  const sys = rig?.m_owner?.board?.actionEventSubSystem || globalThis.__actionEventSubSystem || null;
  if (!sys || !clipName) return clipName;
  const overrides = sys.clipOverrides || sys.m_clipOverrides || null;
  if (!overrides) return clipName;
  const rigKey = rig.constructor?.name || "";
  return (overrides[rigKey] && overrides[rigKey][clipName]) || clipName;
}

function playClipTransition9d268(rig, clipName, loopMode = 0, nextCtx = null) {
  // libSnowie sub_9d268 @ 0x9d268 (inline hook replacing sub_9dbdb8)
  const resolved = resolveClipOverride9d268(rig, clipName);
  if (typeof rig.playTransitionClip === "function") {
    const res = rig.playTransitionClip(resolved, loopMode, nextCtx);
    return res !== -1 && res !== false;
  }
  rig.m_currentClip = resolved;
  rig.m_loopMode = loopMode;
  rig.m_nextClipCtx = nextCtx;
  return true;
}

export class PlantAnimRig_PotatoMine extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244c468",
    virtualSlotCount: 71,
    rttiChain: ["PlantAnimRig_PotatoMine", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_potatomine", "custom_primalpotatomine", "potatomine", "primalpotatomine", "sunpod", "unused_45"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_PotatoMine::vfunc_21 @ 0xe247c4
  markRigVisualDirty() {
    // 0xe247c4: sets u8_424 = 1 (needsPlantIdle flag) then forwards to PlantAnimRig::vfunc_21 (0x5c7484)
    this.m_needsPlantIdle = true;
    return super.markRigVisualDirty ? super.markRigVisualDirty() : undefined;
  }

  // PlantAnimRig_PotatoMine::vfunc_32 @ 0xe24938
  playPlantIdleAnim(delegate = null) {
    // 0xe24938: SSO len=10 (5 chars) = "plant" -> plays via libSnowie sub_9d714 (sub_9dbce4), sets state = 14
    const ok = playSingleClip9d714(this, "plant", 0, delegate);
    if (ok && this.m_animState !== 14) {
      this.m_animState = 14;
    }
    return ok;
  }

  // PlantAnimRig_PotatoMine::vfunc_33 @ 0xe247d0
  playPlantDamageOrStageIdleAnim(delegate = null) {
    // 0xe247d0: if u8_424 != 0 plays "plant_idle" (mode 0), else plays "idle" (mode 2) via libSnowie sub_9d540 (sub_9dbedc);
    // sets state = 1 on success
    const ok = this.m_needsPlantIdle
      ? playClipOrFallback9d540(this, "plant_idle", 0, delegate)
      : playClipOrFallback9d540(this, "idle", 2, delegate);
    if (ok && this.m_animState !== 1) {
      this.m_animState = 1;
    }
    return ok;
  }

  // PlantAnimRig_PotatoMine::vfunc_46 @ 0xe24a30
  getPlantStageOrDamageClipName(delegate = null) {
    // 0xe24a30: clears u8_424 = 0 then delegates to playPlantDamageOrStageIdleAnim (0xe247d0)
    this.m_needsPlantIdle = false;
    return this.playPlantDamageOrStageIdleAnim(delegate);
  }

  // PlantAnimRig_PotatoMine::vfunc_68 @ 0xe24a40
  playPotatoMineArmingAnim(nextCtx = null) {
    // 0xe24a40: SSO len=14 (7 chars) = "recover" -> libSnowie sub_9d268 (sub_9dbdb8), sets state = 15, clears u8_424
    const ok = playClipTransition9d268(this, "recover", 0, nextCtx);
    if (ok) {
      if (this.m_animState !== 15) {
        this.m_animState = 15;
      }
      this.m_needsPlantIdle = false;
    }
    return ok;
  }

  // PlantAnimRig_PotatoMine::vfunc_69 @ 0xe24c50
  playPotatoMinePlantFoodEmergeAnim(nextCtx = null) {
    // 0xe24c50: plays "plantfood2" via libSnowie sub_9d268 (sub_9dbdb8), sets state = 15, clears u8_424
    const ok = playClipTransition9d268(this, "plantfood2", 0, nextCtx);
    if (ok) {
      if (this.m_animState !== 15) {
        this.m_animState = 15;
      }
      this.m_needsPlantIdle = false;
    }
    return ok;
  }

  // PlantAnimRig_PotatoMine::vfunc_70 @ 0xe24e68
  playPotatoMinePlantFoodAirborneAnim(delegate = null) {
    // 0xe24e68: plays "plantfood3" via libSnowie sub_9d540 (sub_9dbedc)
    return playClipOrFallback9d540(this, "plantfood3", 0, delegate);
  }
}
