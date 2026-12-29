/**
 * PlantAnimRig_Toadstool.mjs
 * libPVZ2.so PlantAnimRig_Toadstool (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Toadstool -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24664b8 (68 virtual slots)
 * Bound Solstice Entities: toadstool
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";
import {nativeIdleClipFromCallback} from "../NativeWeightedRigIdle.mjs";

export class PlantAnimRig_Toadstool extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24664b8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Toadstool", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["toadstool"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Toadstool::vfunc_33 @ 0xefe9d0
  playPlantDamageOrStageIdleAnim(stateCtx) {
    // Weighted idle choice (65% "idle", 35% "idle2") via sub_5c8888 / sub_5c8bd0, played via sub_9dbce4 (libSnowie sub_9d714 @ 0x9d714)
    const clip = nativeIdleClipFromCallback(this,stateCtx,{weights:[["idle",65],["idle2",35]]});
    if (typeof this.playClip === "function") {
      const idx = this.playClip(clip, 0);
      this.i32_428 = idx;
      if (idx !== -1) {
        if (this.i32_24c !== 1) {
          this.i32_24c = 1;
        }
        return true;
      }
      return false;
    }
    this.i32_428 = 0;
    if (this.i32_24c !== 1) {
      this.i32_24c = 1;
    }
    this.currentClip = clip;
    return true;
  }

  // PlantAnimRig_Toadstool::vfunc_34 @ 0xefeb88
  playPlantActionAttackAnim() {
    return 1;
  }

  // PlantAnimRig_Toadstool::vfunc_35 @ 0xefeb90
  playPlantFoodStartSequence() {
    return 1;
  }

  // PlantAnimRig_Toadstool::vfunc_36 @ 0xefeb98
  bindPlantFoodSequenceCallbacks() {
    return 1;
  }

  // PlantAnimRig_Toadstool::vfunc_37 @ 0xefeba0
  playPlantFoodEndSequence() {
    return 1;
  }
}
