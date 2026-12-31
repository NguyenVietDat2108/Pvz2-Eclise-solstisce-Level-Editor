/**
 * ZombieAnimRig_Basic.mjs
 * libPVZ2.so ZombieAnimRig_Basic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c5c80 (85 virtual slots)
 * Bound Solstice Entities: -
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

// Helper: compute fade-out alpha using TimeMgr::m_curTime curve (1.5s fade): 1 - u^2, sub_7ca638(2) at 0x1343f20.
function computeBasicFadeAlpha(rig, nowSec) {
  const start = rig._fadeStartTime ?? nowSec;
  const elapsed = Math.max(0, nowSec - start);
  const duration = 1.5;
  if (elapsed >= duration) return 0;
  const u = elapsed / duration;
  return Math.max(0, Math.min(255, Math.round((1 - u * u) * 255.0)));
}

// Helper: libSnowie inline hook sub_8d494 replacing orig_pvz2_0xb16770.
// Reads *(int32_t*)(vcall_0_2 + 0x270); uses it when non-zero, otherwise falls back to arg1.
function resolveBasicSnowieArmorOverride(rig, requestedArmorType, forceFlag) {
  const overrideType = rig?.armorTypeOverride270 | 0;
  const effectiveType = overrideType !== 0 ? overrideType : (requestedArmorType | 0);
  return { armorType: effectiveType, force: Boolean(forceFlag & 1), hook: "libSnowie sub_8d494" };
}

// Helper: toggle a list of armor layer names on a pam/rig target.
function setBasicLayerGroupVisible(pam, layerNames, visible) {
  if (!pam || typeof pam.setLayerVisible !== "function") return;
  for (const name of layerNames) {
    pam.setLayerVisible(name, Boolean(visible));
  }
}

// Helper: map armor damage stage index to layer index clamped to array bounds.
function pickBasicDamageLayer(layers, stage) {
  if (!layers.length) return null;
  const idx = Math.max(0, Math.min(layers.length - 1, stage | 0));
  return layers[idx];
}

// Inherited hook note: base slot 18 @ 0x9de784 -> libSnowie sub_978e8.

export class ZombieAnimRig_Basic extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c5c80",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Basic::vfunc_21 @ 0x1343e70
  markRigVisualDirty(stateCtx, pam) {
    if (super.markRigVisualDirty) super.markRigVisualDirty(stateCtx, pam);
    this._visualDirty = true;
    this.syncRigCustomSubLayers(stateCtx, pam);
  }

  // ZombieAnimRig_Basic::vfunc_27 @ 0x1343e74
  syncRigCustomSubLayers(stateCtx, pam) {
    const nowSec = stateCtx?.time ?? 0;
    const alpha = computeBasicFadeAlpha(this, nowSec);
    if (pam && typeof pam.setAlpha === "function") {
      pam.setAlpha(alpha);
    }
    this.refreshBasicArmorLayerVisibility(stateCtx, pam);
    return alpha;
  }

  // ZombieAnimRig_Basic::vfunc_50 @ 0x1344004
  initZombieRigVisualLayers(stateCtx, pam) {
    this._armorType = 0;
    this._armorDamageStage = 0;
    this._visualDirty = true;
    this.hideAllBasicArmorLayers(stateCtx, pam);
  }

  // ZombieAnimRig_Basic::vfunc_51 @ 0x1344024
  hasZombieCustomArmorLayers(stateCtx) {
    return this.hasBasicActiveArmorType(stateCtx);
  }

  // ZombieAnimRig_Basic::vfunc_52 @ 0x134402c
  applyZombieBodyDamageStage(stateCtx, pam, stage) {
    const resolved = resolveBasicSnowieArmorOverride(this, this._armorType ?? 0, 0);
    this._armorType = resolved.armorType;
    this._armorDamageStage = stage | 0;
    this.refreshBasicArmorLayerVisibility(stateCtx, pam);
  }

  // ZombieAnimRig_Basic::vfunc_53 @ 0x13446b8
  applyZombieCustomLayerVisibility(stateCtx, pam) {
    this.refreshBasicArmorLayerVisibility(stateCtx, pam);
  }

  // ZombieAnimRig_Basic::vfunc_67 @ 0x1344258
  setBasicArmorVisualType(armorType, forceFlag = 0) {
    // Applies libSnowie sub_8d494 override hook when non-zero override is present.
    const resolved = resolveBasicSnowieArmorOverride(this, armorType, forceFlag);
    this._armorType = resolved.armorType;
    this._visualDirty = true;
  }

  // ZombieAnimRig_Basic::vfunc_68 @ 0x1344260
  setBasicArmorDamageStage(stage) {
    this._armorDamageStage = stage | 0;
    this._visualDirty = true;
  }

  // ZombieAnimRig_Basic::vfunc_69 @ 0x1344268
  getBasicArmorDamageStage() {
    return this._armorDamageStage | 0;
  }

  // ZombieAnimRig_Basic::vfunc_70 @ 0x134442c
  refreshBasicArmorLayerVisibility(stateCtx, pam) {
    this.hideAllBasicArmorLayers(stateCtx, pam);
    const layers = this.selectBasicArmorLayersByType(this._armorType | 0);
    if (!layers.length) return null;
    const active = pickBasicDamageLayer(layers, this._armorDamageStage | 0);
    if (active) setBasicLayerGroupVisible(pam, [active], true);
    return active;
  }

  // ZombieAnimRig_Basic::vfunc_71 @ 0x13445ec
  dropBasicArmorParticle(stateCtx, pam) {
    const layers = this.selectBasicArmorLayersByType(this._armorType | 0);
    const dropped = pickBasicDamageLayer(layers, this._armorDamageStage | 0);
    if (dropped) setBasicLayerGroupVisible(pam, [dropped], false);
    this._fadeStartTime = stateCtx?.time ?? 0;
    return dropped;
  }

  // ZombieAnimRig_Basic::vfunc_72 @ 0x13443c4
  hideAllBasicArmorLayers(stateCtx, pam) {
    const allLayers = [
      ...this.getBasicConeArmorLayers(),
      ...this.getBasicBucketArmorLayers(),
      ...this.getBasicAltArmorSlot1Layers(),
      ...this.getBasicAltArmorSlot2Layers(),
      ...this.getBasicAltArmorSlot3Layers(),
      ...this.getBasicAltArmorSlot4Layers(),
      ...this.getBasicAltArmorSlot5Layers(),
      ...this.getBasicAltArmorSlot6Layers(),
      ...this.getBasicBrickArmorLayers(),
    ];
    setBasicLayerGroupVisible(pam, allLayers, false);
  }

  // ZombieAnimRig_Basic::vfunc_73 @ 0xbfed8c
  getBasicConeArmorLayers() {
    return ["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"];
  }

  // ZombieAnimRig_Basic::vfunc_74 @ 0x5dba28
  getBasicBucketArmorLayers() {
    return ["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"];
  }

  // ZombieAnimRig_Basic::vfunc_75 @ 0xbfed90
  getBasicAltArmorSlot1Layers() {
    return ["zombie_armor_alt1_norm", "zombie_armor_alt1_damage_01", "zombie_armor_alt1_damage_02"];
  }

  // ZombieAnimRig_Basic::vfunc_76 @ 0xbff29c
  getBasicAltArmorSlot2Layers() {
    return ["zombie_armor_alt2_norm", "zombie_armor_alt2_damage_01", "zombie_armor_alt2_damage_02"];
  }

  // ZombieAnimRig_Basic::vfunc_77 @ 0xbff2a0
  getBasicAltArmorSlot3Layers() {
    return ["zombie_armor_alt3_norm", "zombie_armor_alt3_damage_01", "zombie_armor_alt3_damage_02"];
  }

  // ZombieAnimRig_Basic::vfunc_78 @ 0x5dba2c
  getBasicAltArmorSlot4Layers() {
    return ["zombie_armor_alt4_norm", "zombie_armor_alt4_damage_01", "zombie_armor_alt4_damage_02"];
  }

  // ZombieAnimRig_Basic::vfunc_79 @ 0x5dba30
  getBasicAltArmorSlot5Layers() {
    return ["zombie_armor_alt5_norm", "zombie_armor_alt5_damage_01", "zombie_armor_alt5_damage_02"];
  }

  // ZombieAnimRig_Basic::vfunc_80 @ 0x5dba34
  getBasicAltArmorSlot6Layers() {
    return ["zombie_armor_alt6_norm", "zombie_armor_alt6_damage_01", "zombie_armor_alt6_damage_02"];
  }

  // ZombieAnimRig_Basic::vfunc_81 @ 0x5dba38
  getBasicBrickArmorLayers() {
    return ["zombie_armor_brick_norm", "zombie_armor_brick_damage_01", "zombie_armor_brick_damage_02"];
  }

  // ZombieAnimRig_Basic::vfunc_82 @ 0x13449f4
  selectBasicArmorLayersByType(armorType) {
    switch ((armorType | 0) - 1) {
      case 0:
        return this.getBasicAltArmorSlot2Layers();
      case 1:
        return this.getBasicAltArmorSlot3Layers();
      case 8:
        return this.getBasicAltArmorSlot4Layers();
      case 10:
        return this.getBasicAltArmorSlot5Layers();
      case 12:
        return this.getBasicAltArmorSlot6Layers();
      case 15:
        return this.getBasicBrickArmorLayers();
      default:
        return [];
    }
  }

  // ZombieAnimRig_Basic::vfunc_83 @ 0x1344918
  applyBasicFlagOrPropLayers(stateCtx, pam, visible) {
    setBasicLayerGroupVisible(pam, this.getBasicBrickArmorLayers(), Boolean(visible));
  }

  // ZombieAnimRig_Basic::vfunc_84 @ 0x13449e4
  hasBasicActiveArmorType() {
    return (this._armorType | 0) > 0;
  }
}

