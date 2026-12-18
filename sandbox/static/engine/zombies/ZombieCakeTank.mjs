/**
 * ZombieCakeTank.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCakeTank.
 * RTTI Inheritance: ZombieCakeTank -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fd838 (216 virtual slots)
 * Bound Solstice Entities: general_zmech_phase3, boss_discodeity_phase2, boss_discodeity_death, boss_discodeity_storm_container_spawner, boss_discodeity_storm_container, boss_discodeity_storm_container_phase2, boss_leafgal_toughness_buff_spawner, caketank
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";

export class ZombieCakeTank extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fd838",
    virtualSlotCount: 216,
    rttiChain: ["ZombieCakeTank", "ZombieGeneralBase", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "general_zmech_phase3",
      "boss_discodeity_phase2",
      "boss_discodeity_death",
      "boss_discodeity_storm_container_spawner",
      "boss_discodeity_storm_container",
      "boss_discodeity_storm_container_phase2",
      "boss_leafgal_toughness_buff_spawner",
      "caketank",
    ],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
  });

  constructor(...args) {
    super(...args);
    this.i32_480 = 1; // +0x480: general action phase
    this.i32_48c = 0; // +0x48c: active visual damage tier
    this.i32_490 = 0; // +0x490: m_lastDamageStep
    this.u8_494 = 0; // +0x494: m_healthDirty
  }

  // sub_b7b30c @ 0xb7b30c: resolve ZombieCakeTankProps (sub_b7a42c)
  resolveResolveZombieCakeTankProps() {
    const raw = this.props || {};
    return {
      CustomDamageSteps: Array.isArray(raw.CustomDamageSteps) ? raw.CustomDamageSteps : [],
      PlantCollideMode: Number(raw.PlantCollideMode ?? 2),
      ZombieCollideMode: Number(raw.ZombieCollideMode ?? 0),
    };
  }

  // Compute current CustomDamageSteps index by scanning step thresholds from back to front (0xb7afc0 / 0xb7aeac)
  _computeDamageStepIndex(steps) {
    if (!Array.isArray(steps) || steps.length === 0) return -1;
    const curHp = Math.max(0, Number(this.hp ?? this.f32_178 ?? 1));
    const maxHp = Math.max(1, Number(this.maxHp ?? this.f32_17c ?? curHp));
    const ratio = curHp / maxHp;
    for (let idx = steps.length - 1; idx >= 0; idx--) {
      const thresh = Number((steps[idx] && (steps[idx].HealthPercent ?? steps[idx].threshold)) ?? 0);
      if (thresh >= ratio) {
        return idx;
      }
    }
    return 0;
  }

  // sub_b7b200 @ 0xb7b200: clamp HP to CustomDamageSteps[stepIdx], update rig damage layers (sub_b6f984), and trigger step action (sub_107ba00 / sub_107bba4)
  resolveClampCustomDamageStepsStepIdx(stepIdx, board = null) {
    const props = this.resolveResolveZombieCakeTankProps();
    const steps = props.CustomDamageSteps;
    const step = (steps && steps[stepIdx]) || null;
    if (step) {
      const maxHp = Math.max(1, Number(this.maxHp ?? this.f32_17c ?? 1));
      const frac = Number(step.HealthPercent ?? step.threshold ?? 1.0);
      if (typeof this.hp === "number" && frac > 0 && frac <= 1.0) {
        this.hp = Math.min(this.hp, maxHp * frac);
      }
      this.i32_48c = stepIdx | 0;
      if (step.Action) {
        this._activeStepAction = step.Action;
      }
    } else {
      this.i32_48c = stepIdx | 0;
    }
    this.u8_494 = 0;
    return step;
  }

  // sub_b6efa0 @ 0xb6efa0: ZombieGeneralBase::vfunc_169 base general initialization
  invokeBaseSetupFromProps() {
    this.i32_450 = 0;
    if (this.i32_480 !== 1) {
      this.i32_480 = 1;
      this.onActiveActionInterrupted();
    }
    this.i32_448 = 18;
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps();
    }
  }

  // sub_b7aeac @ 0xb7aeac: initialize Cake Tank unshrinkable/general flag (0x200 via sub_c4c7d4) and initial CustomDamageSteps tier
  resolveInitializeCakeTank() {
    this.i32_170 = (this.i32_170 | 0) | 0x200;
    const props = this.resolveResolveZombieCakeTankProps();
    const initStep = this._computeDamageStepIndex(props.CustomDamageSteps);
    this.i32_490 = initStep;
    this.m_lastDamageStep = initStep;
    if (initStep >= 0) {
      this.resolveClampCustomDamageStepsStepIdx(initStep);
    }
    this.i32_48c = this.i32_490;
    return this;
  }

  // sub_b6f1e8 @ 0xb6f1e8: ZombieGeneralBase contact crush / trample check against blocking plants and zombies
  resolveZombieGeneralBaseContactCrush(board = null) {
    const contact = this.eatTarget || null;
    if (!contact) return 0;
    const props = this.resolveResolveZombieCakeTankProps();
    if (!contact.isZombie && props.PlantCollideMode === 2 && board && Array.isArray(board.plants)) {
      contact.hp = 0;
      contact.dead = true;
      const idx = board.plants.indexOf(contact);
      if (idx !== -1) board.plants.splice(idx, 1);
      return 1;
    }
    return 0;
  }

  // sub_c3d7a0 @ 0xc3d7a0: Zombie::vfunc_29 base entity update
  invokeBaseUpdateEntity(board = null, dt = 0) {
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt);
    }
    return this;
  }

  // sub_c3e204 @ 0xc3e204: check whether zombie is already in a dying / dead state
  isZombieDyingOrDead() {
    if (this.dead) return 1;
    const st = this.i32_b0 | 0;
    if (st >= 3 && st < 15 && ((2111 >>> (st - 3)) & 1) !== 0) {
      return 1;
    }
    const curHp = Number(this.hp ?? this.f32_178 ?? 1);
    if ((st | 1) === 11 && curHp <= 0) {
      return 1;
    }
    return 0;
  }

  // sub_b6f81c @ 0xb6f81c: mark general defeated (sub_c4884c, flags |= 529408) and clear active conditions (sub_c496b4)
  resolveMarkGeneralDefeated() {
    this.i32_170 = (this.i32_170 | 0) | 0x200000 | 529408;
    if (this.conditions && typeof this.conditions === "object") {
      for (const k of Object.keys(this.conditions)) {
        delete this.conditions[k];
      }
    }
    return this;
  }

  // vfunc_29 @ 0xb7afc0
  updateEntity(board = null, dt = 0) {
    if (this.u8_494 !== 0 && ((this.i32_480 & ~1) !== 6)) {
      const props = this.resolveResolveZombieCakeTankProps();
      const nextStep = this._computeDamageStepIndex(props.CustomDamageSteps);
      if (nextStep > this.i32_490) {
        const stepped = this.i32_490 + 1;
        this.resolveClampCustomDamageStepsStepIdx(stepped, board);
        this.i32_490 = stepped;
        this.m_lastDamageStep = stepped;
      }
      this.u8_494 = 0;
    }
    this.resolveZombieGeneralBaseContactCrush(board);
    return this.invokeBaseUpdateEntity(board, dt);
  }

  // vfunc_81 @ 0xc08ec0
  canBeFlicked() {
    return 0;
  }

  // vfunc_82 @ 0xc08ec8
  canBeShrunk() {
    return 0;
  }

  // vfunc_83 @ 0xc08ed0
  vfunc_83() {
    return 0;
  }

  // vfunc_107 @ 0xc08ed8
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // vfunc_169 @ 0xb7ae88
  setupFromProps() {
    this.invokeBaseSetupFromProps();
    return this.resolveInitializeCakeTank();
  }

  // vfunc_184 @ 0xb7af94
  onDeath() {
    const dying = this.isZombieDyingOrDead();
    if (!dying) {
      this.u8_494 = 1;
      this.m_healthDirty = true;
    }
    return dying;
  }

  // vfunc_189 @ 0xc08ee0
  getShockEffectPam() {
    const pam = "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    this._shockEffectPam = pam;
    return pam;
  }

  // vfunc_190 @ 0xc08f30
  getAshEffectPam() {
    const pam = "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    this._ashEffectPam = pam;
    return pam;
  }

  // vfunc_214 @ 0xb7b420
  onActiveActionInterrupted() {
    if ((this.i32_480 | 0) === 6) {
      return this.resolveMarkGeneralDefeated();
    }
    return this;
  }

  vfunc_117_CanDropHead() {
    return false;
  }
}

RtClassRegistry.registerOopClass("ZombieCakeTank", ZombieCakeTank, "ZombieGeneralBase", ZombieCakeTank.binaryMetadata);
export default ZombieCakeTank;
