/**
 * ZombieAnimRig_CrystalSkull.mjs
 * libPVZ2.so ZombieAnimRig_CrystalSkull (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CrystalSkull -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2405488 (70 virtual slots)
 * Bound Solstice Entities: groundshield, groundshield2, groundshield2_template, groundshield3, groundshield3_template, groundshield_template, lostcity_crystalskull, lostcity_crystalskull_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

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

export class ZombieAnimRig_CrystalSkull extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2405488",
    virtualSlotCount: 70,
    rttiChain: ["ZombieAnimRig_CrystalSkull", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["groundshield", "groundshield2", "groundshield2_template", "groundshield3", "groundshield3_template", "groundshield_template", "lostcity_crystalskull", "lostcity_crystalskull_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_CrystalSkull::vfunc_22 @ 0xb9f8e8
  onPopAnimCommandEvent(eventArg = null) {
    // 0xb9f8e8: if state (i32_24c) == 6, plays SSO "power" (SSO len 5) via libSnowie sub_9d540 (sub_9dbedc),
    // and advances state to 7 on success.
    if (this.m_animState === 6) {
      const ok = playClipOrFallback9d540(this, "power", 0, null);
      if (ok) {
        this.m_animState = 7;
      }
      return ok;
    }
    return super.onPopAnimCommandEvent ? super.onPopAnimCommandEvent(eventArg) : false;
  }

  // ZombieAnimRig_CrystalSkull::vfunc_43 @ 0xb9f7cc
  isZombieHeadLayerVisible() {
    // 0xb9f7cc: checks visibility of "zombie_egypt_ra_skull" via sub_9dfbd4; falls back to "zombie_egypt_ra_skull_power"
    if (typeof this.isLayerVisible === "function") {
      return this.isLayerVisible("zombie_egypt_ra_skull") || this.isLayerVisible("zombie_egypt_ra_skull_power");
    }
    return Boolean(this.m_headVisible);
  }

  // ZombieAnimRig_CrystalSkull::vfunc_55 @ 0xb9f2c8
  getZombieHeadDropLayers() {
    // 0xb9f2c8: static std::vector<std::string>
    return ["zombie_egypt_ra_skull", "zombie_egypt_ra_skull_power", "zombie_egypt_ra_jaw"];
  }

  // ZombieAnimRig_CrystalSkull::vfunc_56 @ 0xb9f450
  getZombieArmDropLayers() {
    // 0xb9f450: static std::vector<std::string>
    return ["zombie_egypt_ra_hand_outer", "zombie_egypt_ra_hand_outer2", "zombie_egypt_ra_arm_outer_lower"];
  }

  // ZombieAnimRig_CrystalSkull::vfunc_57 @ 0xb9f640
  getZombieBodyDamageLayers() {
    // 0xb9f640: static std::vector<std::string>
    return ["zombie_egypt_ra_arm_outer_upper_01", "zombie_egypt_ra_arm_outer_upper_02"];
  }

  // ZombieAnimRig_CrystalSkull::vfunc_67 @ 0xb9edd0
  playCrystalSkullChargeAnim(delegate = null) {
    // 0xb9edd0: plays SSO "power_up" (SSO len 8) via ZombieAnimRig::vfunc_38, sets state = 6
    const ok = playClipOrFallback9d540(this, "power_up", 0, delegate);
    if (ok) {
      this.m_animState = 6;
    }
    return ok;
  }

  // ZombieAnimRig_CrystalSkull::vfunc_68 @ 0xb9eec0
  playCrystalSkullPowerDownAnim(nextCtx = null) {
    // 0xb9eec0: plays "power_down" via vtable +0x138, sets state = 8
    const ok = playClipOrFallback9d540(this, "power_down", 0, nextCtx);
    if (ok) {
      this.m_animState = 8;
    }
    return ok;
  }

  // ZombieAnimRig_CrystalSkull::vfunc_69 @ 0xb9f0c8
  playCrystalSkullBeamFireAnim(nextCtx = null) {
    // 0xb9f0c8: plays SSO "attack" (SSO len 6) via vtable +0x138, sets state = 9
    const ok = playClipOrFallback9d540(this, "attack", 0, nextCtx);
    if (ok) {
      this.m_animState = 9;
    }
    return ok;
  }
}
