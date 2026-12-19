/**
 * PlantAnimRig_Bonkchoy.mjs
 * libPVZ2.so PlantAnimRig_Bonkchoy (anim rig). Ported all 2 own C++ vtable slots from PlantAnimRig_Bonkchoy.cpp.
 * RTTI Inheritance: PlantAnimRig_Bonkchoy -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244dc48 (69 virtual slots)
 * Bound Solstice Entities: bonkchoy, iz_bonkchoy
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const BONKCHOY_IDLE_CLIPS = Object.freeze(["idle"]);
const BONKCHOY_PUNCH_CLIPS = Object.freeze(["attack2", "attack", "attack5", "attack4"]);

function pickBonkchoyIdleClip(stateCtx, variantIndex) {
  const idx = Number.isInteger(variantIndex) ? variantIndex : (stateCtx?.entity?.idleVariant ?? 0);
  return idx > 0 ? `idle${idx + 1}` : BONKCHOY_IDLE_CLIPS[0];
}

function playBonkchoyViaSnowie(rig, clipName, mode) {
  // libSnowie sub_9d714 overrides sub_9dbce4; libSnowie sub_9d268 overrides sub_9dbdb8
  const hook = mode === "queue" ? "libSnowie sub_9d268" : "libSnowie sub_9d714";
  if (typeof rig.playClip === "function") {
    return rig.playClip(clipName, { hook });
  }
  return clipName ? 0 : -1;
}

export class PlantAnimRig_Bonkchoy extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244dc48",
    virtualSlotCount: 69,
    rttiChain: ["PlantAnimRig_Bonkchoy", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bonkchoy", "iz_bonkchoy"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Bonkchoy::vfunc_33 @ 0xe2e25c
  playPlantDamageOrStageIdleAnim(stateCtx) {
    const variant = stateCtx?.entity?.idleVariant ?? 0;
    const clip = pickBonkchoyIdleClip(stateCtx, variant);
    return playBonkchoyViaSnowie(this, clip, "queue") !== -1;
  }

  // PlantAnimRig_Bonkchoy::vfunc_68 @ 0xe2e81c
  playBonkchoyPunchComboAnim(comboIndex, actionData, stateCtx) {
    void actionData;
    void stateCtx;
    const idx = Number(comboIndex) | 0;
    const clip = (idx >= 0 && idx < BONKCHOY_PUNCH_CLIPS.length)
      ? BONKCHOY_PUNCH_CLIPS[idx]
      : "attack";
    return playBonkchoyViaSnowie(this, clip, "play") !== -1;
  }
}
