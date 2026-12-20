/**
 * PlantAnimRig_PowerVine.mjs
 * libPVZ2.so PlantAnimRig_PowerVine (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_PowerVine -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2483ef8 (68 virtual slots)
 * Bound Solstice Entities: powervine
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const POWERVINE_NETWORK_LAYERS = Object.freeze([
  "powervine_back_network", "powervine_base01_network", "powervine_base02_network",
  "powervine_body_network", "powervine_eye_left_network", "powervine_eye_right_network",
  "powervine_eyeball_left_network", "powervine_eyeball_right_network",
  "powervine_eyebrow_left_network", "powervine_eyebrow_left1_network",
  "powervine_eyebrow_left3_network", "powervine_eyebrow_left4_network",
  "powervine_eyebrow_left5_network", "powervine_eyebrow_right_network",
  "powervine_eyebrow_right2_network", "powervine_eyebrow_right3_network",
  "powervine_eyebrow_right4_network", "powervine_eyebrow_right5_network",
  "powervine_facglow_network", "powervine_hair_network", "powervine_leaf01_network",
  "powervine_leaf02_network", "powervine_lip_network", "powervine_lip2_network",
  "powervine_nose_network", "powervine_sprout_network", "powervine_sprout01_network",
  "powervine_sprout02_network",
]);

const POWERVINE_BASE_LAYERS = Object.freeze([
  "powervine_back", "powervine_base01", "powervine_base02", "powervine_body",
  "powervine_eye_left", "powervine_eye_right", "powervine_eyeball_left",
  "powervine_eyeball_right", "powervine_eyebrow_left", "powervine_eyebrow_left1",
  "powervine_eyebrow_left3", "powervine_eyebrow_left4", "powervine_eyebrow_left5",
  "powervine_eyebrow_right", "powervine_eyebrow_right2", "powervine_eyebrow_right3",
  "powervine_eyebrow_right4", "powervine_eyebrow_right5", "powervine_hair",
  "powervine_leaf01", "powervine_leaf02", "powervine_lip", "powervine_lip2",
  "powervine_nose", "powervine_sprout", "powervine_sprout01", "powervine_sprout02",
]);

function applyPowerVineNetworkLayers(rig, stateCtx, networked) {
  const hidden = stateCtx?.hiddenLayers;
  const setVis = typeof rig.setLayerVisible === "function" ? (n, v) => rig.setLayerVisible(n, v) : null;
  for (const l of POWERVINE_NETWORK_LAYERS) {
    if (hidden instanceof Set) { if (networked) hidden.delete(l); else hidden.add(l); }
    if (setVis) setVis(l, networked);
  }
  for (const l of POWERVINE_BASE_LAYERS) {
    if (hidden instanceof Set) { if (!networked) hidden.delete(l); else hidden.add(l); }
    if (setVis) setVis(l, !networked);
  }
}

export class PlantAnimRig_PowerVine extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483ef8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_PowerVine", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["powervine"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_PowerVine::vfunc_21 @ 0xfee6fc
  markRigVisualDirty(stateCtx, pam) {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty(stateCtx, pam);
    }
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const networked = Boolean(ent?.isNetworked || ent?.networked);
    applyPowerVineNetworkLayers(this, stateCtx, networked);
    return true;
  }

  // PlantAnimRig_PowerVine::vfunc_46 @ 0xfefd08
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Updates network layer group via sub_fed7e4 then delegates to PlantAnimRig_vfunc_46_0x5c6e40
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    applyPowerVineNetworkLayers(this, stateCtx, Boolean(ent?.isNetworked || ent?.networked));
    if (typeof super.getPlantStageOrDamageClipName === "function") {
      return super.getPlantStageOrDamageClipName(stateCtx, pam);
    }
    return true;
  }

  // PlantAnimRig_PowerVine::vfunc_47 @ 0xfefbc4
  getPlantPreviewClipName(stateCtx, pam) {
    // Calls sub_fed7e4 then tail-calls PlantAnimRig_PowerVine::vfunc_46 (0xfefd08)
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    applyPowerVineNetworkLayers(this, stateCtx, Boolean(ent?.isNetworked || ent?.networked));
    return this.getPlantStageOrDamageClipName(stateCtx, pam);
  }
}
