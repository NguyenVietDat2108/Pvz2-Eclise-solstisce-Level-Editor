/**
 * PlantAnimRig_Sunshroom.mjs
 * libPVZ2.so PlantAnimRig_Sunshroom (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Sunshroom -> PlantAnimRig_Sunflower -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2449c28 (71 virtual slots)
 * Bound Solstice Entities: sunshroom
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_Sunflower } from "./PlantAnimRig_Sunflower.mjs";

export class PlantAnimRig_Sunshroom extends PlantAnimRig_Sunflower {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449c28",
    virtualSlotCount: 71,
    rttiChain: ["PlantAnimRig_Sunshroom", "PlantAnimRig_Sunflower", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["sunshroom"],
  });

  static clipGetterSlots = Object.freeze([55, 58, 70]);

  // PlantAnimRig_Sunshroom::vfunc_46 @ 0xe0c7b8
  getPlantStageOrDamageClipName(stateCtx, pam) {
    this.u8_424 = 2;
    if (typeof super.getPlantStageOrDamageClipName === "function") {
      return super.getPlantStageOrDamageClipName(stateCtx, pam);
    }
    return this.getPlantIdleClipName(stateCtx, pam);
  }

  // PlantAnimRig_Sunshroom::vfunc_55 @ 0xe0c7e4
  getPlantIdleClipName(stateCtx, pam) {
    const stageIdx = Number(this.u8_424 ?? stateCtx?.entity?.stage ?? 0);
    const stage = stageIdx + 1;
    // sub_14cee00 returns bit 0 selecting IDLE_STAGE%d vs IDLE2_STAGE%d
    // libSnowie sub_9d540 / sub_9d714 inline hooks handle clip playback/visibility.
    const usePrimaryIdle = Boolean(stateCtx?.usePrimaryIdle ?? (typeof this.isPrimaryIdle === "function" ? this.isPrimaryIdle() : true));
    return usePrimaryIdle ? `IDLE_STAGE${stage}` : `IDLE2_STAGE${stage}`;
  }

  // PlantAnimRig_Sunshroom::vfunc_58 @ 0xe0c7d0
  getPlantFoodLoopClipName(stateCtx, pam) {
    const stageIdx = Number(this.u8_424 ?? stateCtx?.entity?.stage ?? 0);
    return `PLANTFOOD_STAGE${stageIdx + 1}`;
  }

  // PlantAnimRig_Sunshroom::vfunc_70 @ 0xe0c82c
  getSunflowerProduceClipName(stateCtx, pam) {
    const stageIdx = Number(this.u8_424 ?? stateCtx?.entity?.stage ?? 0);
    return `SPECIAL_STAGE${stageIdx + 1}`;
  }
}
