/**
 * PlantAnimRig_MissileToe.mjs
 * libPVZ2.so PlantAnimRig_MissileToe (anim rig). Ported all 2 own C++ vtable slots from PlantAnimRig_MissileToe.cpp.
 * RTTI Inheritance: PlantAnimRig_MissileToe -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246c618 (68 virtual slots)
 * Bound Solstice Entities: missiletoe, pumpkin
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function playMissileToeViaSnowie(rig, clipName, mode) {
  // libSnowie sub_9d268 overrides sub_9dbdb8; libSnowie sub_9d714 overrides sub_9dbce4
  const hook = mode === "queue" ? "libSnowie sub_9d268" : "libSnowie sub_9d714";
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, { hook });
  }
  return clipName ? 0 : -1;
}

export class PlantAnimRig_MissileToe extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246c618",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_MissileToe", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["missiletoe", "pumpkin"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_MissileToe::vfunc_34 @ 0xf386b4
  playPlantActionAttackAnim(actionData, stateCtx) {
    void actionData;
    void stateCtx;
    // ARM64 SSO decode: 0x7073 0x6365 0x6169 0x6c -> "special"
    return playMissileToeViaSnowie(this, "special", "queue") !== -1;
  }

  // PlantAnimRig_MissileToe::vfunc_36 @ 0xf388c0
  bindPlantFoodSequenceCallbacks() {
    const res = playMissileToeViaSnowie(this, "plantfood", "play");
    if (res !== -1) {
      if ((this._currentAnimState ?? 0) !== 14) {
        this._animMode = 14;
      }
      return true;
    }
    return false;
  }
}
