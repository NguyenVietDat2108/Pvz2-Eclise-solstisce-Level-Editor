/**
 * PlantAnimRig_Cactus.mjs
 * libPVZ2.so PlantAnimRig_Cactus (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Cactus -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243f520 (68 virtual slots)
 * Bound Solstice Entities: cactus, crystallshroom_old, custom_peashooter, custom_peashooter2, unused_48
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function playCactusClipSnowie(rig, clipName, loopFlag, delegateArg) {
  // libSnowie sub_9d268 @ 0x9d268 (inline hook replacing sub_9dbdb8):
  // dispatches ActionEventSubSystem hook with clipName, loopFlag, and delegate callback
  if (!rig) return -1;
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, Boolean(loopFlag), delegateArg);
  }
  rig.m_currentClip = clipName;
  rig.m_currentClipLoop = Boolean(loopFlag);
  return 0;
}

export class PlantAnimRig_Cactus extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243f520",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Cactus", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["cactus", "crystallshroom_old", "custom_peashooter", "custom_peashooter2", "unused_48"],
  });

  static clipGetterSlots = Object.freeze([55]);

  // PlantAnimRig_Cactus::vfunc_34 @ 0xf08d14
  playPlantActionAttackAnim(delegateArg = null) {
    // PlantAnimRig_Cactus::vfunc_34 (0xf08d14): selects "attack_plantfood" when u8_424 != 0 else "attack"
    // Calls hooked sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268
    const isPlantFood = Boolean(this.m_plantFoodActive ?? this.m_owner?.m_plantFoodActive);
    const clip = isPlantFood ? "attack_plantfood" : "attack";
    return playCactusClipSnowie(this, clip, 0, delegateArg);
  }

  // PlantAnimRig_Cactus::vfunc_55 @ 0xf08f28
  getPlantIdleClipName(stateCtx = null, pam = null) {
    // PlantAnimRig_Cactus::vfunc_55 (0xf08f28): returns "idle_plantfood" when u8_424 != 0 else "idle"
    const entity = (stateCtx && stateCtx.entity) || this.m_owner || null;
    const isPlantFood = Boolean(this.m_plantFoodActive ?? entity?.m_plantFoodActive ?? entity?.plantFoodActive);
    const clip = isPlantFood ? "idle_plantfood" : "idle";
    void pam;
    return clip;
  }
}
