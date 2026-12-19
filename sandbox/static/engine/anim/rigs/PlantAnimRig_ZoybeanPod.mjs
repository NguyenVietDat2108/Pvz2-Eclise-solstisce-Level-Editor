/**
 * PlantAnimRig_ZoybeanPod.mjs
 * libPVZ2.so PlantAnimRig_ZoybeanPod (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_ZoybeanPod -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2477318 (68 virtual slots)
 * Bound Solstice Entities: bomb_plant, boomflower, egg_plant, izp_allstar, izp_basic, izp_brick, izp_bucket, izp_cone, izp_egyptgrave, izp_explorer, izp_gargantuar, izp_grave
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

export class PlantAnimRig_ZoybeanPod extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2477318",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_ZoybeanPod", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bomb_plant", "boomflower", "egg_plant", "izp_allstar", "izp_basic", "izp_brick", "izp_bucket", "izp_cone", "izp_egyptgrave", "izp_explorer", "izp_gargantuar", "izp_grave", "izp_imp", "izp_newspaper", "izp_pharaoh", "izp_ra", "plantgrave_spawner_test", "potionpool_plant", "zoybeanpod"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_ZoybeanPod::vfunc_25 @ 0xf84b0c
  handlePopAnimPauseOrEffectEvent(eventName, eventArg = null, timeOffset = 0) {
    // 0xf84b0c: checks spawn-smoke event -> resets prior Effect_ZoybeanPodSmoke weak ptr (sub_8aeb28)
    // and spawns Effect_ZoybeanPodSmoke at (f32_448, f32_44c) via sub_f85314.
    if (eventName === "Effect_ZoybeanPodSmoke") {
      if (this.m_smokeEffect && typeof this.m_smokeEffect.stop === "function") {
        this.m_smokeEffect.stop();
      }
      this.m_smokeEffect = {
        effectId: "Effect_ZoybeanPodSmoke",
        x: this.m_smokeOffsetX ?? 0,
        y: this.m_smokeOffsetY ?? 0,
      };
      return true;
    }
    if ((this.m_pendingDelegateA || this.m_pendingDelegateB) && eventName === this.m_expectedPauseEvent) {
      if (typeof this.m_pauseCallback === "function") {
        return this.m_pauseCallback(timeOffset);
      }
      return true;
    }
    return super.handlePopAnimPauseOrEffectEvent ? super.handlePopAnimPauseOrEffectEvent(eventName, eventArg, timeOffset) : false;
  }

  // PlantAnimRig_ZoybeanPod::vfunc_32 @ 0xf846b4
  playPlantIdleAnim(delegate = null) {
    // 0xf846b4: SSO len=8 (4 chars) = "idle" -> libSnowie sub_9d540 (sub_9dbedc)
    return playClipOrFallback9d540(this, "idle", 0, delegate);
  }

  // PlantAnimRig_ZoybeanPod::vfunc_34 @ 0xf84838
  playPlantActionAttackAnim(nextCtx = null) {
    // 0xf84838: plays "transition3" via libSnowie sub_9d268 (sub_9dbdb8) with follow-up delegate context
    return playClipTransition9d268(this, "transition3", 0, nextCtx);
  }

  // PlantAnimRig_ZoybeanPod::vfunc_44 @ 0xf84774
  playPlantReloadLoopAnim(delegate = null) {
    // 0xf84774: SSO len=10 (5 chars) = "idle2" -> libSnowie sub_9d540 (sub_9dbedc)
    return playClipOrFallback9d540(this, "idle2", 0, delegate);
  }

  // PlantAnimRig_ZoybeanPod::vfunc_46 @ 0xf84a24
  getPlantStageOrDamageClipName(delegate = null) {
    // 0xf84a24: SSO len=8 (4 chars) = "idle" -> libSnowie sub_9d540 (sub_9dbedc)
    return playClipOrFallback9d540(this, "idle", 0, delegate);
  }

  // PlantAnimRig_ZoybeanPod::vfunc_47 @ 0xf84ae4
  getPlantPreviewClipName(delegate = null) {
    // 0xf84ae4: if state (i32_24c) != 14, sets state = 14 (0xe, encoded 7e-323), then calls stage/damage idle slot (0xf84a24)
    if (this.m_animState !== 14) {
      this.m_animState = 14;
    }
    return this.getPlantStageOrDamageClipName(delegate);
  }
}
