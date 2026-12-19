/**
 * PlantAnimRig_Sunflower.mjs
 * libPVZ2.so PlantAnimRig_Sunflower (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Sunflower -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2449988 (71 virtual slots)
 * Bound Solstice Entities: blastberry, enlightenmint, family_placeholder, marigold, marigold_nocoin, moonflower, primalsunflower, sunflower, twinsunflower, unused_43
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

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

export class PlantAnimRig_Sunflower extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449988",
    virtualSlotCount: 71,
    rttiChain: ["PlantAnimRig_Sunflower", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["blastberry", "enlightenmint", "family_placeholder", "marigold", "marigold_nocoin", "moonflower", "primalsunflower", "sunflower", "twinsunflower", "unused_43"],
  });

  static clipGetterSlots = Object.freeze([70]);

  // PlantAnimRig_Sunflower::vfunc_22 @ 0xe20464
  onPopAnimCommandEvent(eventArg = null) {
    // 0xe20464: state (i32_24c) == 15 -> play "sleep2" (SSO len 6) via libSnowie sub_9d540 (sub_9dbedc),
    // then set state = 16 (0x10, encoded 8e-323) if not already 16.
    // state == 14 -> delegate to base idle/damage handler.
    if (this.m_animState === 15) {
      playClipOrFallback9d540(this, "sleep2", 0, null);
      if (this.m_animState !== 16) {
        this.m_animState = 16;
      }
      return true;
    }
    if (this.m_animState === 14) {
      return typeof this.playPlantDamageOrStageIdleAnim === "function"
        ? this.playPlantDamageOrStageIdleAnim(eventArg)
        : false;
    }
    return super.onPopAnimCommandEvent ? super.onPopAnimCommandEvent(eventArg) : false;
  }

  // PlantAnimRig_Sunflower::vfunc_68 @ 0xe20280
  playSunflowerSunProduceGlowAnim(delegate = null) {
    // 0xe20280: calls getSunflowerProduceClipName (0x1012dc4 -> "special"), plays via libSnowie sub_9d714 (sub_9dbce4),
    // sets state = 14 (0xe, encoded 7e-323) if result != -1.
    const clip = this.getSunflowerProduceClipName(null, null);
    const ok = playSingleClip9d714(this, clip, 0, delegate);
    if (ok && this.m_animState !== 14) {
      this.m_animState = 14;
    }
    return ok;
  }

  // PlantAnimRig_Sunflower::vfunc_69 @ 0xe2036c
  stopSunflowerSunProduceGlowAnim(delegate = null) {
    // 0xe2036c: SSO len=10 (5 chars) = "sleep" -> plays via libSnowie sub_9d714 (sub_9dbce4),
    // sets state = 15 (0xf, encoded 7.4e-323) if result != -1.
    const ok = playSingleClip9d714(this, "sleep", 0, delegate);
    if (ok && this.m_animState !== 15) {
      this.m_animState = 15;
    }
    return ok;
  }

  // PlantAnimRig_Sunflower::vfunc_70 @ 0x1012dc4
  getSunflowerProduceClipName(stateCtx = null, pam = null) {
    // 0x1012dc4: returns SSO string len=14 (7 chars) = "special"
    void stateCtx;
    void pam;
    return "special";
  }
}
