/**
 * PlantIceburg.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIceburg.
 * RTTI Inheritance: PlantIceburg -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244d0e8 (121 virtual slots)
 * Bound Solstice Entities: iceburg, custom_iceburg
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantIceburg extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244d0e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantIceburg", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["iceburg", "custom_iceburg"],
    referencedClipsAndEvents: [
      "Play_IcebergLettuce_Freeze_PF",
      "freeze",
      "Play_IcebergLettuce_Freeze",
      "iceberg",
    ],
    rodataTokens: [" ;\\"],
  });

  constructor(plant) {
    super(plant);
    this.m_exploded = false;
    this.m_forceTargetZombie = null;
  }

  // Helpers for proximity freeze trigger, screen flash, board-wide PF freeze, achievement unlock, and condition checks
  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(ref) {
    return Boolean(ref && (typeof ref.hp !== "number" || ref.hp > 0));
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle(board, plant, dur, clipName) {
    if (board && typeof board._triggerPlantAttackAnim === "function") {
      board._triggerPlantAttackAnim(plant, dur, clipName);
    }
    return clipName;
  }

  // sub_9dc500 @ 0x9dc500
  isAnimRigPlaying(plant) {
    return Boolean(plant && (plant.attackAnimTimer > 0 || plant._iceburgAttacking));
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant) {
    if (plant) {
      plant.hp = 0;
      plant.m_dead = true;
    }
    return true;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(board, target, sfx) {
    if (board && typeof board._playSound === "function") {
      board._playSound(sfx, target);
    } else if (target) {
      target._lastAudioEvent = sfx;
    }
    return sfx;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board);
    }
    return true;
  }

  // sub_153bb9c @ 0x153bb9c
  resolveBbCopyRGBA(r, g, b, a) {
    return [r, g, b, a];
  }

  // sub_153bc20 @ 0x153bc20
  resolveBcPackColor(blend, duration) {
    return { blend, duration };
  }

  // sub_1077370 @ 0x1077370
  updateIceburgInternal(rgba, spec) {
    return { rgba, blend: spec.blend, duration: spec.duration };
  }

  // sub_1077780 @ 0x1077780
  updateIceburgInternalSecondary(board, flashObj) {
    if (board) {
      board.iceFlashTimer = flashObj.duration;
      board._lastIceFlash = flashObj;
    }
    return flashObj;
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return null;
  }

  // sub_c36fe4 @ 0xc36fe4
  isZombieEntityInstance(entity) {
    return Boolean(entity && entity.isZombie !== false);
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref) {
    return ref;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(ref) {
    this.m_forceTargetZombie = ref;
    return ref;
  }

  // sub_7c8e18 @ 0x7c8e18
  invokeBaseIsPlantIncapacitated(contactEntity, board = null) {
    if (typeof super.isPlantIncapacitated === "function") {
      return super.isPlantIncapacitated(contactEntity, board);
    }
    return false;
  }

  // sub_1272260 @ 0x1272260
  checkIfPlantIs(condTok, dur) {
    return { condTok, dur };
  }

  // sub_11beef0 @ 0x11beef0
  findIceburgTargetZombie(board) {
    return (board && Array.isArray(board.zombies)) ? board.zombies : [];
  }

  // sub_14ea3cc @ 0x14ea3cc
  updateIceburgInternalTertiary(list) {
    return list.length;
  }

  // sub_14ea3b0 @ 0x14ea3b0
  updateIceburgInternalQuaternary(list, idx) {
    return list[idx] || null;
  }

  // sub_c56b90 @ 0xc56b90
  resolveInternalStateHelper(z) {
    return Boolean(z && z.hp > 0 && !z.hypnotized && !z.flying);
  }

  // sub_14ea1fc @ 0x14ea1fc
  updateIceburgInternalPhaseFive(board, z, dmgInfo) {
    if (board && typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(z, dmgInfo.condTok, dmgInfo.dur);
    }
    return true;
  }

  // sub_8a52f4 @ 0x8a52f4
  invokeGetInstance(board) {
    return board || null;
  }

  // sub_8a8538 @ 0x8a8538
  invokeReportAchievement(achId) {
    return String(achId);
  }

  // sub_8a8674 @ 0x8a8674
  invokeFlushAchievements(achHost, achId) {
    if (achHost) achHost._unlockedIcebergAchievement = achId;
    return achId;
  }

  // sub_1275ad4 @ 0x1275ad4
  findIceburgTargetZombieSecondary(board, plant) {
    const hitList = [];
    if (this.m_forceTargetZombie && this.m_forceTargetZombie.hp > 0) {
      hitList.push(this.m_forceTargetZombie);
    } else if (board && Array.isArray(board.zombies)) {
      const px = Number(plant.worldX ?? plant.m_x ?? 0);
      const row = Number(plant.row ?? plant.m_row ?? 0);
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (z && z.hp > 0 && !z.hypnotized && z.row === row && Math.abs(Number(z.x || 0) - px) <= 64.0) {
          hitList.push(z);
          break;
        }
      }
    }
    return hitList;
  }

  // sub_c3e44c @ 0xc3e44c
  hasZombieConditionFlag(zombie, condId) {
    const conds = (zombie && zombie.conditions) || {};
    if (condId === 1) return Boolean(conds.freeze || conds.frozen);
    if (condId === 3) return Boolean(conds.butter || conds.buttered);
    return false;
  }

  // vfunc_7 @ 0xe28d48
  initPlantFramework() {
    this.m_exploded = false;
    this.m_forceTargetZombie = null;
  }

  // vfunc_36 @ 0xe28d50
  updatePlantAbility(board = null, dt = undefined) {
    const p = this.m_plant || this;
    const state = Number(p.m_state ?? 4);
    if (state !== 2) {
      if (state === 4 && board && Array.isArray(board.zombies)) {
        // Proximity target check via vfunc_112 / vfunc_74 / vfunc_21 and weak-handle validity sub_5d8abc
        const px = Number(p.worldX ?? p.m_x ?? 0);
        const row = Number(p.row ?? p.m_row ?? 0);
        const hitZombie = board.zombies.find(
          (z) => this.resolveWeakPtr(z) && !z.hypnotized && !z.flying && z.row === row && Math.abs(Number(z.x || 0) - px) <= 44.0 && this.canTriggerAbilityNow(z)
        );
        if (this.resolveWeakPtr(hitZombie)) {
          p.m_state = 2;
          this.createWeakPtrHandle(board, p, 0.5, "special");
        }
      }
      if (dt !== undefined) return false;
      return state === 2;
    }
    const animPlaying = this.isAnimRigPlaying(p);
    if (!animPlaying && this.m_exploded) {
      this.destroyOwningPlant(p);
    }
    if (dt !== undefined) return false;
    return animPlaying;
  }

  // vfunc_40 @ 0xe298f4
  isInstantOrSingleUsePlant() {
    const p = this.m_plant || this;
    return Number(p.m_state ?? 4) === 4;
  }

  // vfunc_41 @ 0xe29908
  activatePlantFood(board = null, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || this;
    p.m_state = 5;
    // Plays "Play_IcebergLettuce_Freeze_PF" via sub_10b0608, delegates PlantFramework_vfunc_41_0x7c8834,
    // and flashes screen tint via ScreenFlashMgr sub_1077370 / sub_153bc20 / sub_153bb9c / sub_1077780
    this.playSoundEvent(board, p, "Play_IcebergLettuce_Freeze_PF");
    const flashObj = this.updateIceburgInternal(this.resolveBbCopyRGBA(140, 220, 255, 80), this.resolveBcPackColor(2, 0.7));
    if (!ctx) {
      this.updateIceburgInternalSecondary(board, flashObj);
      return this.invokeBaseActivatePlantFood(board);
    }

    const { pam, rigApi } = ctx;
    const pfDurIb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 1.5) : 1.5;
    const freezeAtIb = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["freeze", "use_action"], 22.0 / 30.0)
      : (22.0 / 30.0);
    const pfActIb = (p.actions && p.actions[1]) || null;
    const frzDurIb = Math.max(0, Number((pfActIb && pfActIb.FreezeDuration) ?? 15.0));
    const chlDurIb = Math.max(0, Number((pfActIb && pfActIb.ChillDuration) ?? 20.0));
    const pfDmgIb = Math.max(0, Number((pfActIb && (pfActIb.DamagePF ?? pfActIb.Damage)) ?? 0));
    const frzTokIb = board._h2_condName(1);
    const chlTokIb = board._h2_condName(0);
    p._iceburgAttacking = false;
    p.pfTimer = pfDurIb;
    p.pfAnimClip = "plantfood";
    board.pendingAmbushActions.push({
      rem: freezeAtIb > 0 ? freezeAtIb : (22.0 / 30.0),
      fn: () => {
        board.iceFlashTimer = 0.45;
        for (let zi = 0; zi < board.zombies.length; zi++) {
          const iz = board.zombies[zi];
          if (!iz || iz.hp <= 0 || iz.hypnotized || iz.isUnderDancerPiano) continue;
          if (pfDmgIb > 0) {
            board._damageZombie(iz, pfDmgIb, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
          }
          if (frzTokIb && frzDurIb > 0 && !iz.flying) {
            board._applyZombieCondition(iz, frzTokIb, frzDurIb);
          }
          if (chlTokIb && chlDurIb > 0) {
            board._applyZombieCondition(iz, chlTokIb, chlDurIb);
          }
        }
      },
    });
    return true;
  }

  // vfunc_42 @ 0xe29af0
  onPlantFoodEnded(board = null) {
    const p = this.m_plant || this;
    // Delegates PlantFramework_vfunc_42_0x7c8cc4 and restores ready state 4
    const res = this.invokeBaseOnPlantFoodEnded(board);
    p.m_state = 4;
    return res;
  }

  // vfunc_57 @ 0xe29120
  getRenderSortOffset() {
    return 5;
  }

  // vfunc_73 @ 0x1013fb4
  vfunc_73() {}

  // vfunc_76 @ 0xe29110
  canFireWeaponAction() {
    return !this.m_exploded;
  }

  // vfunc_81 @ 0xe28f00
  isPlantIncapacitated(contactEntity = null, board = null) {
    const p = this.m_plant || this;
    if (Number(p.m_state ?? 4) === 4) {
      // Checks Zombie RTTI sub_c36fe4, stores m_forceTargetZombie via sub_14d90fc / sub_14d91c8, and triggers special clip sub_14d90e4
      if (this.isZombieEntityInstance(contactEntity)) {
        this.assignWeakPtr(this.wrapWeakPtr(contactEntity));
        p.m_state = 2;
        this.createWeakPtrHandle(board, p, 0.5, "special");
        return true;
      }
      return this.invokeBaseIsPlantIncapacitated(contactEntity, board);
    }
    return false;
  }

  // vfunc_83 @ 0xe290a4
  isPlantPerformingSpecial() {
    return false;
  }

  // vfunc_85 @ 0xe290ac
  onWeaponProjectileSpawned(contactEntity = null, contactCount = 0, board = null) {
    const p = this.m_plant || this;
    if (contactEntity && Number(contactCount) >= 1 && Number(p.m_state ?? 4) === 4) {
      this.isPlantIncapacitated(contactEntity, board);
      return 1;
    }
    return 0;
  }

  // vfunc_86 @ 0xe291ac
  // Handles PopAnim "freeze" frame event (rodata table token:  ;\ )
  onPlantAnimEvent(eventName, board = null) {
    if (String(eventName || "") !== "freeze") {
      return 0;
    }
    const p = this.m_plant || this;
    const state = Number(p.m_state ?? 2);
    if (state === 5) {
      // Plant Food board-wide freeze via DamageInfo sub_1272260, PVZDB iterator sub_11beef0 / sub_14ea3cc / sub_14ea3b0 / sub_14ea1fc, and filter sub_c56b90
      let frozenCount = 0;
      const frzTok = (board && typeof board._h2_condName === "function") ? board._h2_condName(1) : "freeze";
      const dmgInfo = this.checkIfPlantIs(frzTok, 15.0);
      const list = this.findIceburgTargetZombie(board);
      const total = this.updateIceburgInternalTertiary(list);
      for (let i = 0; i < total; i++) {
        const z = this.updateIceburgInternalQuaternary(list, i);
        if (!this.resolveInternalStateHelper(z)) continue;
        this.updateIceburgInternalPhaseFive(board, z, dmgInfo);
        frozenCount += 1;
      }
      if (frozenCount > 19 && board) {
        this.invokeFlushAchievements(this.invokeGetInstance(board), this.invokeReportAchievement("iceberg"));
      }
      return 1;
    }
    if (state === 2) {
      this.m_exploded = true;
      const hitList = this.findIceburgTargetZombieSecondary(board, p);
      const frzTok = (board && typeof board._h2_condName === "function") ? board._h2_condName(1) : "freeze";
      const singleInfo = this.checkIfPlantIs(frzTok, 10.0);
      for (let i = 0; i < hitList.length; i++) {
        const z = hitList[i];
        this.updateIceburgInternalPhaseFive(board, z, singleInfo);
        this.playSoundEvent(board, z, "Play_IcebergLettuce_Freeze");
      }
    }
    return 1;
  }

  // vfunc_87 @ 0xe290fc
  isPlantUntargetableLow() {
    const p = this.m_plant || this;
    return Number(p.m_state ?? 4) === 2;
  }

  // vfunc_88 @ 0x1013fc0
  vfunc_88(flags = 0) {
    return Boolean((Number(flags || 0) >>> 9) & 1);
  }

  // vfunc_110 @ 0xe29128
  canTriggerAbilityNow(zombie = null) {
    if (!zombie) return false;
    const p = this.m_plant || this;
    if (zombie.invulnerable || zombie.isDead || Number(zombie.hp ?? 1) <= 0) return false;
    // Checks Zombie::HasCondition sub_c3e44c for frozen (1) and buttered (3)
    if (this.hasZombieConditionFlag(zombie, 1) || this.hasZombieConditionFlag(zombie, 3)) return false;
    if (Number(p.m_state ?? 4) === 2) return true;
    return !Boolean(zombie.flying);
  }
}

RtClassRegistry.registerOopClass("PlantIceburg", PlantIceburg, "PlantFramework", PlantIceburg.binaryMetadata);
export default PlantIceburg;
