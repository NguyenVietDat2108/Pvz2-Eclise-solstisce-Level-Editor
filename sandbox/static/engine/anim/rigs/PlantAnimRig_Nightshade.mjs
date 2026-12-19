/**
 * PlantAnimRig_Nightshade.mjs
 * libPVZ2.so PlantAnimRig_Nightshade (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Nightshade -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243cc28 (68 virtual slots)
 * Bound Solstice Entities: nightshade
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const NIGHTSHADE_LIGHT_LAYERS = Object.freeze([
  "shade_antennea", "shade_body", "shade_eyel_blink", "shade_eyel", "shade_eyer",
  "shade_eyer_blink", "shade_head_cap", "shade_head_leaf1", "shade_head_leaf2",
  "shade_head_leaf3", "shade_leaf_foot1", "shade_leaf_foot2", "shade_leaf_foot3",
  "shade_leaf_foot4", "shade_mouth",
]);

const NIGHTSHADE_DARK_LAYERS = Object.freeze([
  "shade_dark_antennea", "shade_dark_body", "shade_dark_eyel", "shade_dark_eyel_blink",
  "shade_dark_eyer", "shade_dark_eyer_blink", "shade_dark_head_cap", "shade_dark_head_leaf1",
  "shade_dark_head_leaf2", "shade_dark_head_leaf3", "shade_dark_leaf_foot1",
  "shade_dark_leaf_foot2", "shade_dark_leaf_foot3", "shade_dark_leaf_foot4", "shade_dark_mouth",
]);

const NIGHTSHADE_TRANSIENT_LAYERS = Object.freeze([
  "shade_petal_loose", "spin_back1", "spin_effect_all", "spin_front1",
  "shade_petal_loose_pf", "spin_effect_all_pf", "spin_back1_pf", "spin_front1_pf",
]);

const NIGHTSHADE_LEAF_LAYERS = Object.freeze([
  "shade_head_leaf1", "shade_head_leaf2", "shade_head_leaf3",
]);

const NIGHTSHADE_DARK_LEAF_LAYERS = Object.freeze([
  "shade_dark_head_leaf1", "shade_dark_head_leaf2", "shade_dark_head_leaf3",
]);

function pickWeightedNightshadeIdle() {
  // sub_e92810 builds weights: "idle" (weight 20) vs "idle2" (weight 10) via sub_5c8888 + sub_e2e5bc
  return Math.random() < (20 / 30) ? "idle" : "idle2";
}

function applyNightshadeLayerVisibility(rig, stateCtx, powered, leafCount) {
  const hidden = stateCtx?.hiddenLayers;
  const setVis = typeof rig.setLayerVisible === "function" ? (n, v) => rig.setLayerVisible(n, v) : null;
  for (const l of NIGHTSHADE_TRANSIENT_LAYERS) {
    if (hidden instanceof Set) hidden.add(l);
    if (setVis) setVis(l, false);
  }
  for (const l of NIGHTSHADE_LIGHT_LAYERS) {
    if (hidden instanceof Set) { if (powered) hidden.add(l); else hidden.delete(l); }
    if (setVis) setVis(l, !powered);
  }
  for (const l of NIGHTSHADE_DARK_LAYERS) {
    if (hidden instanceof Set) { if (!powered) hidden.add(l); else hidden.delete(l); }
    if (setVis) setVis(l, powered);
  }
  for (let i = 0; i < 3; i++) {
    const showLight = !powered && leafCount > i;
    const lName = NIGHTSHADE_LEAF_LAYERS[i];
    const dName = NIGHTSHADE_DARK_LEAF_LAYERS[i];
    if (hidden instanceof Set) {
      if (showLight) hidden.delete(lName); else hidden.add(lName);
      hidden.add(dName);
    }
    if (setVis) {
      setVis(lName, showLight);
      setVis(dName, false);
    }
  }
}

export class PlantAnimRig_Nightshade extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243cc28",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Nightshade", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["nightshade"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Nightshade::vfunc_21 @ 0xe90b84
  markRigVisualDirty(stateCtx, pam) {
    // Initializes light/dark/transient/leaf layer groups (38 layers) and hides transient spin/petal layers
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty(stateCtx, pam);
    }
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const powered = Boolean(ent?.isPowered || ent?.powered || this.u8_428);
    const leaves = typeof ent?.ammo === "number" ? ent.ammo : (typeof ent?.leafCount === "number" ? ent.leafCount : 3);
    applyNightshadeLayerVisibility(this, stateCtx, powered, leaves);
    return true;
  }

  // PlantAnimRig_Nightshade::vfunc_33 @ 0x1017920
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    // Thunk to sub_e92810 (libSnowie sub_9d714 hook point): weighted idle ("idle" w=20, "idle2" w=10)
    const clip = pickWeightedNightshadeIdle();
    this._lastIdleClip = clip;
    if ((this.i32_24c ?? 0) !== 1) {
      this.i32_24c = 1;
    }
    if (typeof this.playClip === "function") {
      return this.playClip(clip, 0) !== -1;
    }
    return true;
  }

  // PlantAnimRig_Nightshade::vfunc_46 @ 0xe92c90
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Updates powered/normal visibility via sub_e8ee14, sets leaf visibility (3>0, 3>1, 3>2), delegates to base vfunc_46 (0x5c6e40)
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const powered = Boolean(ent?.isPowered || ent?.powered || this.u8_428);
    applyNightshadeLayerVisibility(this, stateCtx, powered, 3);
    if (typeof super.getPlantStageOrDamageClipName === "function") {
      return super.getPlantStageOrDamageClipName(stateCtx, pam);
    }
    return true;
  }

  // PlantAnimRig_Nightshade::vfunc_47 @ 0xe92ac8
  getPlantPreviewClipName(stateCtx, pam) {
    // Mirrors vfunc_46 layer setup (sub_e8ee14 + 3 leaf slots) then tail-calls vfunc_46 (0xe92c90)
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const powered = Boolean(ent?.isPowered || ent?.powered || this.u8_428);
    applyNightshadeLayerVisibility(this, stateCtx, powered, 3);
    return this.getPlantStageOrDamageClipName(stateCtx, pam);
  }
}
