/**
 * ZombieAnimRig_HamsterBall.mjs
 * libPVZ2.so ZombieAnimRig_HamsterBall (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_HamsterBall -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d4668 (68 virtual slots)
 * Bound Solstice Entities: barrel_air, barrel_air_template, bomb_spawner_container, bomb_spawner_container_template, egypt_explorer_spawner_container, egypt_gravestone_spawner_container, egypt_pharaoh_spawner_container, egypt_ra_spawner_container, hamster_ball, modern_allstar_spawner_container, modern_armor4_spawner_container, modern_gravestone_spawner_container
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const HAMSTERBALL_LAYERS = Object.freeze([
  "hamsterball_base_01",
  "hamsterball_base_02",
  "hamsterball_base_03",
  "hamsterball_base_04",
  "hamsterball_base_05",
]);

// Inherited hook note: base slot 18 @ 0x9de784 -> libSnowie sub_978e8.

export class ZombieAnimRig_HamsterBall extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d4668",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_HamsterBall", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["barrel_air", "barrel_air_template", "bomb_spawner_container", "bomb_spawner_container_template", "egypt_explorer_spawner_container", "egypt_gravestone_spawner_container", "egypt_pharaoh_spawner_container", "egypt_ra_spawner_container", "hamster_ball", "modern_allstar_spawner_container", "modern_armor4_spawner_container", "modern_gravestone_spawner_container", "modern_newspaper_spawner_container", "plantgrave_spawner_container", "potionpool_setup_container", "potionpool_setup_container_template", "rascal_imp_spawner_container", "rascal_imp_spawner_container_template", "timer_attack_setup_container", "timer_blank_setup_container", "tutorial_armor1_spawner_container", "tutorial_armor2_spawner_container", "tutorial_gargantuar_spawner_container", "tutorial_gravestone_spawner_container", "tutorial_imp_spawner_container", "tutorial_spawner_container"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_HamsterBall::vfunc_21 @ 0xb6df8c
  markRigVisualDirty(stateCtx, pam) {
    if (super.markRigVisualDirty) super.markRigVisualDirty(stateCtx, pam);
    this._damageStage = this._damageStage | 0;
    this.applyZombieCustomLayerVisibility(stateCtx, pam);
  }

  // ZombieAnimRig_HamsterBall::vfunc_53 @ 0xb6e02c
  applyZombieCustomLayerVisibility(stateCtx, pam) {
    if (super.applyZombieCustomLayerVisibility) {
      super.applyZombieCustomLayerVisibility(stateCtx, pam);
    }
    const stage = this._damageStage | 0;
    if (pam && typeof pam.setLayerVisible === "function") {
      HAMSTERBALL_LAYERS.forEach((name, idx) => {
        pam.setLayerVisible(name, idx === stage);
      });
    }
    return HAMSTERBALL_LAYERS[stage] ?? null;
  }

  // ZombieAnimRig_HamsterBall::vfunc_54 @ 0xb6e244
  resetZombieRigVisualState(value = 0) {
    if (value < 3.4028235e38) {
      this._visualDirty = 1;
    }
    return this._visualDirty | 0;
  }

  // ZombieAnimRig_HamsterBall::vfunc_67 @ 0xb6e00c
  setHamsterBallDamageStage(stage, stateCtx, pam) {
    const nextStage = stage | 0;
    if (nextStage !== (this._damageStage | 0)) {
      this._damageStage = nextStage;
      this.applyZombieCustomLayerVisibility(stateCtx, pam);
    }
    return this._damageStage;
  }
}

