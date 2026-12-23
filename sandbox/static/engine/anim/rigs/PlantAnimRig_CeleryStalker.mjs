/**
 * PlantAnimRig_CeleryStalker.mjs
 * libPVZ2.so PlantAnimRig_CeleryStalker (anim rig). Ported all 3 own C++ vtable slots from PlantAnimRig_CeleryStalker.cpp.
 * RTTI Inheritance: PlantAnimRig_CeleryStalker -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244ecc8 (68 virtual slots)
 * Bound Solstice Entities: celerystalker, iz_celerystalker
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function setCeleryBurrowFlag(rig, buried) {
  rig._isBurrowed = Boolean(buried);
  return rig._isBurrowed;
}

export class PlantAnimRig_CeleryStalker extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ecc8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_CeleryStalker", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["celerystalker", "iz_celerystalker"],
  });

  static clipGetterSlots = Object.freeze([55]);

  // PlantAnimRig_CeleryStalker::vfunc_21 @ 0xe357d8
  markRigVisualDirty(stateCtx) {
    super.markRigVisualDirty?.(stateCtx);
    setCeleryBurrowFlag(this, true);
    return true;
  }

  // PlantAnimRig_CeleryStalker::vfunc_46 @ 0xe35ac4
  getPlantStageOrDamageClipName(stateCtx) {
    setCeleryBurrowFlag(this, false);
    return super.playPlantDamageOrStageIdleAnim?.(stateCtx) ?? "IDLE";
  }

  // PlantAnimRig_CeleryStalker::vfunc_55 @ 0xe35a68
  getPlantIdleClipName(stateCtx, pam) {
    void pam;
    // rig +0x424 is set by the "down" clip (0xe33d24) and cleared by "up" (0xe33b34): the framework's m_submerged.
    // Without it a hidden celery fell back to "idle", its surfaced pose, and seemed to pop back up by itself
    const e = stateCtx?.entity;
    const submerged = e?.m_framework?.m_submerged;
    const isBurrowed = typeof submerged === "boolean" ? submerged : Boolean(e?.isBurrowed ?? this._isBurrowed);
    // ARM64 SSO decode: 0x454c4449 -> "IDLE", literal -> "IDLE_DOWN"
    return isBurrowed ? "IDLE_DOWN" : "IDLE";
  }
}
