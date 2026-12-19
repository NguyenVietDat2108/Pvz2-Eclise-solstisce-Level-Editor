/**
 * PlantAnimRig_EscapeRoot.mjs
 * libPVZ2.so PlantAnimRig_EscapeRoot (anim rig). Ported all 6 own C++ vtable slots from PlantAnimRig_EscapeRoot.cpp.
 * RTTI Inheritance: PlantAnimRig_EscapeRoot -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246a658 (68 virtual slots)
 * Bound Solstice Entities: escaperoot, escaperoot_sos
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function playEscapeRootViaSnowie(rig, clipName, mode) {
  // libSnowie sub_9d268 overrides sub_9dbdb8; sub_9d540 overrides sub_9dbedc; sub_9d714 overrides sub_9dbce4
  const hook = mode === "queue"
    ? "libSnowie sub_9d268"
    : mode === "loop"
      ? "libSnowie sub_9d540"
      : "libSnowie sub_9d714";
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, { hook });
  }
  return clipName ? 0 : -1;
}

function resolveEscapeRootExplosiveForm(rig) {
  const form = Number(rig._explosiveForm ?? 0);
  if (form === 1) return "cherrybomb";
  if (form === 2) return "grapeshot";
  if (form === 3) return "primalpotatomine";
  return "potatomine";
}

export class PlantAnimRig_EscapeRoot extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246a658",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_EscapeRoot", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["escaperoot", "escaperoot_sos"],
  });

  static clipGetterSlots = Object.freeze([57]);

  // PlantAnimRig_EscapeRoot::vfunc_21 @ 0xf24578
  markRigVisualDirty(stateCtx) {
    super.markRigVisualDirty?.(stateCtx);
    this._explosiveForm = Number(stateCtx?.entity?.explosiveForm ?? this._explosiveForm ?? 0);
    this._activeFormName = resolveEscapeRootExplosiveForm(this);
    return true;
  }

  // PlantAnimRig_EscapeRoot::vfunc_32 @ 0xf26d88
  playPlantIdleAnim(stateCtx) {
    void stateCtx;
    // ARM64 SSO decode: 0x6c70 0x6e61 0x74 -> "plant"
    const res = playEscapeRootViaSnowie(this, "plant", "queue");
    if (res !== -1) {
      if ((this._currentAnimState ?? 0) !== 14) {
        this._animMode = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_EscapeRoot::vfunc_33 @ 0xf26bd4
  playPlantDamageOrStageIdleAnim(stateCtx) {
    const isBurrowed = Boolean(stateCtx?.entity?.isBurrowed ?? this._isBurrowed);
    const isActive = Boolean(stateCtx?.entity?.isActive ?? this._isActive);
    const clip = isBurrowed
      ? (isActive ? "plant_active_loop" : "plant_idle")
      : (isActive ? "active_loop" : "idle_above");
    return playEscapeRootViaSnowie(this, clip, "loop") !== -1;
  }

  // PlantAnimRig_EscapeRoot::vfunc_34 @ 0xf27154
  playPlantActionAttackAnim(actionData, stateCtx) {
    void actionData;
    void stateCtx;
    this._activeFormName = resolveEscapeRootExplosiveForm(this);
    // ARM64 SSO decode: 0x6e75 / 0x7277 / 0x7061 -> "unwrap"
    const res = playEscapeRootViaSnowie(this, "unwrap", "play");
    if (res !== -1) {
      if ((this._currentAnimState ?? 0) !== 14) {
        this._animMode = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_EscapeRoot::vfunc_46 @ 0xf26f64
  getPlantStageOrDamageClipName(stateCtx) {
    this._isBurrowed = false;
    return this.playPlantDamageOrStageIdleAnim(stateCtx);
  }

  // PlantAnimRig_EscapeRoot::vfunc_57 @ 0xf2726c
  getPlantFoodOnClipName(stateCtx, pam) {
    void pam;
    const isBurrowed = Boolean(stateCtx?.entity?.isBurrowed ?? this._isBurrowed);
    return isBurrowed ? "plant_active_burrow" : "pf_burrow";
  }
}
