/**
 * ZombieAnimRig_Zcorp_Racer.mjs
 * libPVZ2.so ZombieAnimRig_Zcorp_Racer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Zcorp_Racer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d8448 (67 virtual slots)
 * Bound Solstice Entities: boss_discodeity_antistall_transition, zcorp_racer_chair
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

// Helper sub_9dfbd4 @ 0x9dfbd4: resolve PopAnim layer bounds/visibility
function queryPopAnimLayerVisible(rig, layerName) {
  if (typeof rig?.getLayerBounds === "function") {
    return Boolean(rig.getLayerBounds(layerName));
  }
  if (typeof rig?.isLayerVisible === "function") {
    return Boolean(rig.isLayerVisible(layerName));
  }
  return false;
}

export class ZombieAnimRig_Zcorp_Racer extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d8448",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Zcorp_Racer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_discodeity_antistall_transition", "zcorp_racer_chair"],
  });

  static clipGetterSlots = Object.freeze([58, 59, 61, 63, 65]);

  // ZombieAnimRig_Zcorp_Racer::vfunc_21 @ 0xbf0f1c
  markRigVisualDirty(stateCtx, pam) {
    if (typeof super.markRigVisualDirty === "function") {
      return super.markRigVisualDirty(stateCtx, pam);
    }
    return true;
  }

  // ZombieAnimRig_Zcorp_Racer::vfunc_43 @ 0xbf100c
  isZombieHeadLayerVisible(stateCtx, pam) {
    return queryPopAnimLayerVisible(this, "zombie_skull");
  }

  // ZombieAnimRig_Zcorp_Racer::vfunc_58 @ 0xbf0f20
  getZombieIdleClipName(stateCtx, pam) {
    return "chair_idle";
  }

  // ZombieAnimRig_Zcorp_Racer::vfunc_59 @ 0xbf0f50
  getZombieWalkClipName(stateCtx, pam) {
    const hasChair = stateCtx?.entity?.hasChair ?? this._hasChair ?? true;
    return hasChair ? "chair_walk" : "walk";
  }

  // ZombieAnimRig_Zcorp_Racer::vfunc_61 @ 0xbf0fb4
  getZombieEatClipName(stateCtx, pam) {
    return "eat";
  }

  // ZombieAnimRig_Zcorp_Racer::vfunc_63 @ 0xbf0fd4
  getZombieDieClipName(stateCtx, pam) {
    return "chair_crash";
  }

  // ZombieAnimRig_Zcorp_Racer::vfunc_65 @ 0xc12264
  getZombieCustomStateClipName(stateCtx, pam) {
    return "ink_chair";
  }
}
