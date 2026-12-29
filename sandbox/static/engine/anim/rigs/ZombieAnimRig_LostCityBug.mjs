/**
 * ZombieAnimRig_LostCityBug.mjs
 * libPVZ2.so ZombieAnimRig_LostCityBug (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_LostCityBug -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d6390 (67 virtual slots)
 * Bound Solstice Entities: bug_undying, bug_undying_template, inscryption_refund, lostcity_bug, lostcity_bug_armor1, lostcity_bug_armor1_template, lostcity_bug_armor2, lostcity_bug_armor2_template, lostcity_bug_garg, lostcity_bug_garg_template, lostcity_bug_mime, lostcity_bug_mime_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const LOST_CITY_BUG_LAYERS = Object.freeze([
  "zombie_armor_bucket_norm",
  "zombie_armor_cone_norm",
  "bug_antennear",
  "bug_antenneardmg",
  "bug_eyel_dmg",
  "bug_head_dmg",
  "bug_head2_dmg",
  "bug_body_dmg",
]);

function setLostCityBugLayersVisible(pam, visible) {
  if (!pam || typeof pam.setLayerVisible !== "function") return;
  for (const name of LOST_CITY_BUG_LAYERS) {
    pam.setLayerVisible(name, Boolean(visible));
  }
}

// Inherited hook note: base slot 18 @ 0x9de784 -> libSnowie sub_978e8.

export class ZombieAnimRig_LostCityBug extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d6390",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_LostCityBug", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bug_undying", "bug_undying_template", "inscryption_refund", "lostcity_bug", "lostcity_bug_armor1", "lostcity_bug_armor1_template", "lostcity_bug_armor2", "lostcity_bug_armor2_template", "lostcity_bug_garg", "lostcity_bug_garg_template", "lostcity_bug_mime", "lostcity_bug_mime_template", "lostcity_bug_template", "ra_projectile", "ra_projectile_new", "ra_projectile_new_template", "ra_projectile_template", "summer_bug", "summer_bug_armor1", "summer_bug_armor2"],
  });

  static clipGetterSlots = Object.freeze([63]);

  // ZombieAnimRig_LostCityBug::vfunc_21 @ 0xb9c260
  markRigVisualDirty(stateCtx, pam) {
    if (super.markRigVisualDirty) super.markRigVisualDirty(stateCtx, pam);
    setLostCityBugLayersVisible(pam, false);
    this._carryingZombie = false;
  }

  // ZombieAnimRig_LostCityBug::vfunc_54 @ 0xb9c710
  resetZombieRigVisualState(value = 0) {
    if (value < 3.4028235e38) {
      this._visualDirty = 1;
    }
    return this._visualDirty | 0;
  }

  // ZombieAnimRig_LostCityBug::vfunc_55 @ 0xb9c6fc
  getZombieHeadDropLayers() {
    return [];
  }

  // ZombieAnimRig_LostCityBug::vfunc_63 @ 0xb9c714
  getZombieDieClipName(stateCtx) {
    const entity=stateCtx?.entity;
    const catastrophic=entity?.m_hasTakenCatastrophicDamage??(entity?._bugOnlyKill===false);
    // A render/preview metadata query must not consume the gameplay
    // stream; the death transition owns the actual random getter.
    return entity?._nativeBugDeathBase??entity?._nativeDeathVariant?.base??
      (catastrophic?"die_bug_zombie":"die_bug");
  }
}

