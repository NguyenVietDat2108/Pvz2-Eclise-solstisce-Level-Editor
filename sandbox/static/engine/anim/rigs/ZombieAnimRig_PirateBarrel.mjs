/**
 * ZombieAnimRig_PirateBarrel.mjs
 * libPVZ2.so ZombieAnimRig_PirateBarrel (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateBarrel -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d6f48 (68 virtual slots)
 * Bound Solstice Entities: bighead_barrel, birthday_barrel, bowling_barrel, hero_barrel, pirate_barrel, pirate_barrel_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

function setBarrelLayerVisible(rig, layerName, visible) {
  // ZombieAnimRig_PirateBarrel::vfunc_53 (0xbc3950): helper wrapping sub_9db8d0(this, layerName, visible)
  if (!rig) return false;
  if (typeof rig.setLayerVisible === "function") {
    rig.setLayerVisible(layerName, visible);
  }
  if (!rig.m_layerVisibility) rig.m_layerVisibility = {};
  rig.m_layerVisibility[layerName] = Boolean(visible);
  return Boolean(visible);
}

export class ZombieAnimRig_PirateBarrel extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d6f48",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_PirateBarrel", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_barrel", "birthday_barrel", "bowling_barrel", "hero_barrel", "pirate_barrel", "pirate_barrel_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_PirateBarrel::vfunc_21 @ 0xbc3924
  markRigVisualDirty() {
    // ZombieAnimRig_PirateBarrel::vfunc_21 (0xbc3924): ZombieAnimRig::vfunc_21 (0x8de104) then vfunc_53 (0xbc3950)
    super.markRigVisualDirty?.();
    return this.applyZombieCustomLayerVisibility();
  }

  // ZombieAnimRig_PirateBarrel::vfunc_43 @ 0xbc3aa0
  isZombieHeadLayerVisible() {
    // ZombieAnimRig_PirateBarrel::vfunc_43 (0xbc3aa0): queries "barrel_side" via sub_9dfbd4 and offsets (-40.0, -5.0)
    const pt = (typeof this.getLayerPosition === "function" && this.getLayerPosition("barrel_side")) || { x: 0, y: 0 };
    return { x: pt.x - 40.0, y: pt.y - 5.0 };
  }

  // ZombieAnimRig_PirateBarrel::vfunc_53 @ 0xbc3950
  applyZombieCustomLayerVisibility() {
    // ZombieAnimRig_PirateBarrel::vfunc_53 (0xbc3950): toggles barrel_front_* by damage stage (this->i32_298)
    const stage = this.m_barrelDamageStage ?? 0;
    setBarrelLayerVisible(this, "barrel_front_normal", stage === 0);
    setBarrelLayerVisible(this, "barrel_front_damage_01", stage === 1);
    return setBarrelLayerVisible(this, "barrel_front_damage_02", stage === 2);
  }

  // ZombieAnimRig_PirateBarrel::vfunc_54 @ 0xbc3b58
  resetZombieRigVisualState() {
    // ZombieAnimRig_PirateBarrel::vfunc_54 (0xbc3b58): delegates to sub_8de3c0(this)
    if ((this.m_flashTimer ?? 0) < 3.4028235e+38) {
      this.m_visualDirty = true;
    }
    return this;
  }

  // ZombieAnimRig_PirateBarrel::vfunc_67 @ 0xbc3904
  setPirateBarrelDamageStage(stage = 0) {
    // ZombieAnimRig_PirateBarrel::vfunc_67 (0xbc3904): early-outs if unchanged, otherwise updates i32_298 and calls vfunc_53
    const next = Number(stage) | 0;
    if ((this.m_barrelDamageStage ?? 0) === next) {
      return this;
    }
    this.m_barrelDamageStage = next;
    return this.applyZombieCustomLayerVisibility();
  }
}
