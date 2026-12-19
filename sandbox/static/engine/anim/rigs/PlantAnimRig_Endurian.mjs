/**
 * PlantAnimRig_Endurian.mjs
 * libPVZ2.so PlantAnimRig_Endurian (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Endurian -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24588c8 (68 virtual slots)
 * Bound Solstice Entities: endurian
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const ENDURIAN_ARMOR_GROUPS = Object.freeze([
  Object.freeze(["PF_armor_1", "PF_spike1", "PF_spike7", "PF_spike8"]),
  Object.freeze(["armor2", "PF_spike2", "PF_spike3", "PF_spike6"]),
  Object.freeze(["armor_3", "PF_spike4", "PF_spike5"]),
]);

const ENDURIAN_DAMAGE_LAYERS = Object.freeze([
  "armor_damage_1",
  "armor_damage_2",
  "armor_damage_3",
]);

function applyEndurianDamageVisuals(rig, damageFrac) {
  // Mirrors C++ sub_e83c70: activeStage = floor((1 - damageFrac) * 3)
  const f = Number.isFinite(damageFrac) ? damageFrac : 0;
  const activeStage = Math.trunc((1.0 - f) * ENDURIAN_ARMOR_GROUPS.length);
  const setVis = (layer, visible) => {
    if (typeof rig?.setLayerVisible === "function") {
      rig.setLayerVisible(layer, visible);
    }
  };
  for (let i = 0; i < ENDURIAN_ARMOR_GROUPS.length; i++) {
    const visible = i >= activeStage;
    for (const layer of ENDURIAN_ARMOR_GROUPS[i]) {
      setVis(layer, visible);
    }
  }
  for (let i = 0; i < ENDURIAN_DAMAGE_LAYERS.length; i++) {
    const baseLayer = ENDURIAN_DAMAGE_LAYERS[i];
    const visible = i === activeStage;
    setVis(baseLayer, visible);
    setVis(baseLayer + "_attack", visible);
  }
}

export class PlantAnimRig_Endurian extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24588c8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Endurian", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["endurian"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Endurian::vfunc_21 @ 0xe84c98
  markRigVisualDirty(stateCtx, pam) {
    // Calls base PlantAnimRig::vfunc_21 @ 0x5c7484 then sub_e83c70(this, 0.0f)
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty(stateCtx, pam);
    }
    const frac = Number(stateCtx?.damageFraction ?? 0.0);
    applyEndurianDamageVisuals(this, frac);
  }
}
