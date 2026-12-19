/**
 * PlantAnimRig_ShadowShroom.mjs
 * libPVZ2.so PlantAnimRig_ShadowShroom (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_ShadowShroom -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245a478 (68 virtual slots)
 * Bound Solstice Entities: pyrevine, shadowshroom
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const SHADOW_LIGHT_LAYERS = Object.freeze([
  "shadow_head_cap",
  "shadow_head_cheekr",
  "shadow_head_mouth_tongue",
  "shadow_head_mouth_tongue2",
  "shadow_head_mouth_tongue3",
  "shadow_head_cheekl",
  "shadow_eyel",
  "shadow_eyer",
  "shadow_body",
  "shadow_eyel_blink",
  "shadow_eyer_blink",
]);

const SHADOW_DARK_LAYERS = Object.freeze([
  "shadow_head_cap_dark",
  "shadow_head_cheekr_dark",
  "shadow_head_mouth_tongue_dark",
  "shadow_head_mouth_tongue2_dark",
  "shadow_head_mouth_tongue3_dark",
  "shadow_head_cheekl_dark",
  "shadow_eyel_dark",
  "shadow_eyer_dark",
  "shadow_body_dark",
  "shadow_eyel_blink_dark",
  "shadow_eyer_blink_dark",
]);

// Helper sub_e95664 @ 0xe95664 -> sub_dc4de8 @ 0xdc4de8: register layer group in AnimRigLayerSet (+0x428)
function registerShadowLayerGroup(rig, groupName, layers) {
  if (!rig._layerSets) {
    rig._layerSets = new Map();
  }
  rig._layerSets.set(groupName, layers);
}

// Helper sub_e938c8 @ 0xe938c8 -> sub_dc4e24 @ 0xdc4e24: activate named layer group via sub_9db8d0
function applyShadowLayerGroup(rig, groupName) {
  if (!rig._layerSets) {
    return;
  }
  const active = rig._layerSets.get(groupName);
  for (const [name, layers] of rig._layerSets.entries()) {
    const visible = name === groupName ? 1 : 0;
    if (typeof rig.setLayerVisible === "function") {
      for (const layer of layers) {
        rig.setLayerVisible(layer, visible);
      }
    }
  }
  if (active) {
    rig._activeLayerGroup = groupName;
  }
}

export class PlantAnimRig_ShadowShroom extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245a478",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_ShadowShroom", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["pyrevine", "shadowshroom"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_ShadowShroom::vfunc_21 @ 0xe9487c
  markRigVisualDirty(stateCtx, pam) {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty(stateCtx, pam);
    }
    registerShadowLayerGroup(this, "light", SHADOW_LIGHT_LAYERS);
    registerShadowLayerGroup(this, "dark", SHADOW_DARK_LAYERS);
    return true;
  }

  // PlantAnimRig_ShadowShroom::vfunc_46 @ 0xe95980
  getPlantStageOrDamageClipName(stateCtx, pam) {
    applyShadowLayerGroup(this, "light");
    if (typeof super.getPlantStageOrDamageClipName === "function") {
      return Boolean(super.getPlantStageOrDamageClipName(stateCtx, pam));
    }
    return false;
  }

  // PlantAnimRig_ShadowShroom::vfunc_47 @ 0xe9583c
  getPlantPreviewClipName(stateCtx, pam) {
    applyShadowLayerGroup(this, "light");
    return Boolean(this.getPlantStageOrDamageClipName(stateCtx, pam));
  }
}
