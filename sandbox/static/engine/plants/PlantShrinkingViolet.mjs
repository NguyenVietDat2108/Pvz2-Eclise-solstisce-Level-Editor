/**
 * PlantShrinkingViolet.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShrinkingViolet.
 * RTTI Inheritance: PlantShrinkingViolet -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2469398 (121 virtual slots)
 * Bound Solstice Entities: shrinkingviolet
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantShrinkingViolet extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2469398",
    virtualSlotCount: 121,
    rttiChain: ["PlantShrinkingViolet", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["shrinkingviolet"],
    referencedClipsAndEvents: ["Play_IcebergLettuce_Freeze_PF", "use_action", "ShrinkingVioletProps"],
    rodataTokens: [" ;\\", "ShrinkingVioletProps"],
  });

  constructor(plant) {
    super(plant);
    this.m_exploded = false; // +0x10 (u8_10)
  }

  // sub_f18d34 @ 0xf18d34 (and sub_f18190 / sub_163a068 / sub_60fcd0): resolve ShrinkingVioletProps property sheet
  resolveResolveShrinkingVioletPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      return b._h4_getPlantTierProps(p) || {};
    }
    return (p && (p.tierProps || p.props)) || {};
  }

  // sub_c485a4 @ 0xc485a4: store Shrink DamageMultiplier (+0x1c8) onto zombie (+0x194)
  resolveStoreShrinkDamageMultiplier(zombie, damageMultiplier) {
    if (!zombie) return;
    zombie._shrinkDamageMultiplier = Number(damageMultiplier ?? 2.0);
  }

  // sub_5d8abc @ 0x5d8abc: check whether weak ptr entity is live
  resolveWeakPtr(ref) {
    return Boolean(ref && (typeof ref.hp !== "number" || ref.hp > 0));
  }

  // sub_14d90e4 @ 0x14d90e4: transition plant state machine
  createWeakPtrHandle(plant, nextState) {
    if (plant) plant._violetState = nextState;
    return nextState;
  }

  // sub_9dc500 @ 0x9dc500: query whether shrink burst animation is still running
  isAnimRigPlaying(plant) {
    return Boolean(plant && plant._violetAttacking);
  }

  // sub_1273244 @ 0x1273244: mark single-use plant exploded/consumed
  destroyOwningPlant() {
    this.m_exploded = true;
    return true;
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    if (ctx && typeof super.vfunc_41_ActivatePlantFood === "function") {
      return super.vfunc_41_ActivatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_10b0608 @ 0x10b0608: play audio event on board
  playSoundEvent(board, sfx) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(sfx);
      return true;
    }
    return false;
  }

  // sub_1077370 / sub_1077780 / sub_153bb9c / sub_153bc20: Effect_ScreenFade builders
  updateIceburgInternal(phase, rgba, blend, duration) {
    return { phase, rgba, blend, duration };
  }

  // sub_1077780 @ 0x1077780
  updateIceburgInternalSecondary(board, fadeSpecs) {
    if (board) board._lastScreenFadeFx = fadeSpecs;
    return fadeSpecs;
  }

  // sub_153bb9c @ 0x153bb9c
  resolveBbCopyRGBA(r, g, b, a) {
    return [r, g, b, a];
  }

  // sub_153bc20 @ 0x153bc20
  resolveBcPackColor(blend, duration) {
    return { blend, duration };
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 Plant Food end
  invokeBaseOnPlantFoodEnded() {
    if (this.m_plant) this.m_plant._violetState = 4;
    return true;
  }

  // sub_c36fe4 @ 0xc36fe4: verify instigator is a Zombie entity
  isZombieEntityInstance(entity) {
    return Boolean(entity && (entity.zombieClass || (typeof entity.isKindOf === "function" && entity.isKindOf("Zombie"))));
  }

  // sub_7c8e18 @ 0x7c8e18: base PlantFramework::vfunc_81 fallback
  invokeBaseIsPlantIncapacitated(instigator = null) {
    if (typeof super.isPlantIncapacitated === "function") {
      return super.isPlantIncapacitated(instigator);
    }
    return false;
  }

  // sub_127c360 @ 0x127c360: refresh mint aura state on event
  resolveAttachOrPlay(plant) {
    return Boolean(plant && plant.mintBoosted);
  }

  // sub_1272260 @ 0x1272260: construct shrink damage info payload
  checkIfPlantIs(condName, duration, damageMultiplier) {
    return { condName, duration, damageMultiplier };
  }

  // sub_163a068 / sub_60fcd0 / sub_f18190: resolve ShrinkingVioletProps fields
  allocateLookUpRtClass(board) {
    return this.resolveResolveShrinkingVioletPropsProperty(board);
  }

  // sub_60fcd0 @ 0x60fcd0
  getPlantPropertySheet(props) {
    return Number((props && props.ShrinkTime) ?? 999999);
  }

  // sub_f18190 @ 0xf18190
  getShrinkingVioletProps(props) {
    return Number((props && props.DamageMultiplier) ?? 2.0);
  }

  // sub_11beef0 / sub_14ea3cc / sub_14ea3b0 / sub_14ea1fc: full-board zombie shrink iteration helpers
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

  // sub_14ea1fc @ 0x14ea1fc
  updateIceburgInternalPhaseFive(board, z, info) {
    if (typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(z, info.condName, info.duration, { damageMultiplier: info.damageMultiplier });
    }
    this.resolveStoreShrinkDamageMultiplier(z, info.damageMultiplier);
  }

  // sub_ce4d8c / sub_86fae0: 3x3 area shrink lookup helpers
  getActiveBoard(board) {
    const p = this.m_plant;
    return board || (p && p.m_board) || null;
  }

  // sub_86fae0 @ 0x86fae0
  findLavaGuavaTargetZombie(board, plant, footX, radiusPx) {
    if (!board || !plant || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((z) => z && Math.abs((z.row ?? 0) - (plant.row ?? 0)) <= 1 && Math.abs(z.x - footX) <= radiusPx);
  }

  // sub_c3e204 / sub_c3e44c / sub_1365acc: target eligibility checks
  isZombieDyingOrDead(zombie) {
    return Boolean(zombie && (zombie.bleedingOut || zombie.mowedDown || zombie.isUnderDancerPiano));
  }

  // sub_c3e44c @ 0xc3e44c
  hasZombieConditionFlag(zombie) {
    return Boolean(zombie && zombie.hypnotized);
  }

  // sub_1365acc @ 0x1365acc
  invokeAllows(unshrink, zombie, board) {
    if (!unshrink) return false;
    if (board && typeof board._h2_evalListSpec === "function") {
      return Boolean(board._h2_evalListSpec(unshrink, [zombie.id, zombie.typeName], zombie.classChain));
    }
    if (Array.isArray(unshrink.List) && unshrink.List.length > 0) {
      const idLow = String(zombie.id || zombie.typeName || "").toLowerCase();
      return unshrink.List.some((s) => String(s || "").toLowerCase() === idLow);
    }
    return false;
  }

  // sub_764498 @ 0x764498: append ZombieCondition entry onto DamageInfo
  appendPuffballEntry(damageInfo, condition, duration, param = 0.0) {
    const out = damageInfo && typeof damageInfo === "object" ? damageInfo : {};
    if (!Array.isArray(out.conditions)) out.conditions = [];
    out.conditions.push({ condition, duration, param });
    return out;
  }

  // vfunc_7 @ 0xf18988
  // Resets m_exploded (u8_10) = 0 on PlantFramework initialization.
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    this.m_exploded = false;
    if (this.m_plant) {
      this.m_plant._violetState = 4;
    }
  }

  // vfunc_36 @ 0xf18990
  // Updates Shrinking Violet proximity trigger: in state 4, checks action target box (sub_5d8abc) and enters state 2 (sub_14d90e4);
  // in state 2, once shrink burst animation finishes (!sub_9dc500), despawns plant via sub_1273244.
  updatePlantAbility(board, _dt = 0, _pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return false;
    const st = Number(p._violetState ?? 4);
    if (st === 2) {
      if (!this.isAnimRigPlaying(p)) {
        this.destroyOwningPlant();
      }
      return true;
    }
    if (st === 4 && Array.isArray(b.zombies)) {
      const { LAWN_X, CELL_W } = getApkShared();
      const footX = p.x ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
      const triggered = b.zombies.some(
        (z) => this.resolveWeakPtr(z) && z.row === p.row && Math.abs(z.x - footX) <= CELL_W * 0.9 && this.canTriggerAbilityNow(z, b)
      );
      if (triggered) {
        this.createWeakPtrHandle(p, 2);
        p._violetAttacking = true;
        return true;
      }
    }
    return false;
  }

  // vfunc_40 @ 0xf19948
  // Returns 1 only while plant state (+0x9c) == 4 (armed/waiting).
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    return Number((p && p._violetState) ?? 4) === 4 ? 1 : 0;
  }

  // vfunc_41 @ 0xf1995c
  // Calls PlantFramework_vfunc_41_0x7c8834, enters state 5, plays "Play_IcebergLettuce_Freeze_PF" (sub_10b0608),
  // spawns Effect_ScreenFade (sub_1077370 / sub_1077780 / sub_153bb9c / sub_153bc20) with RGBA(70,180,250,50)@0.7s -> RGBA(255,255,255,50)@1.0s,
  // and schedules full-lawn shrink wave on "use_action".
  activatePlantFood(board, ctx = null) {
    const p = this.m_plant || (ctx && ctx.p);
    const b = board || (p && p.m_board);
    this.invokeBaseActivatePlantFood(b, ctx);
    if (p) p._violetState = 5;
    this.playSoundEvent(b, "Play_IcebergLettuce_Freeze_PF");
    if (b) {
      const f1 = this.resolveBcPackColor(2, 0.7);
      const f2 = this.resolveBcPackColor(2, 1.0);
      this.updateIceburgInternalSecondary(b, [
        this.updateIceburgInternal(1, this.resolveBbCopyRGBA(70, 180, 250, 50), f1.blend, f1.duration),
        this.updateIceburgInternal(0, this.resolveBbCopyRGBA(255, 255, 255, 50), f2.blend, f2.duration),
      ]);
    }
    if (!ctx || !b || !p) return true;
    const { pam, rigApi, prof, tierProps } = ctx;
    const pfDurSv = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 5.9) : 5.9;
    const fireAtSv = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 77.0 / 30.0)
      : (77.0 / 30.0);
    const shrinkMultSv = Number((prof && prof.suffixStats && prof.suffixStats.DamageMultiplier) ?? tierProps.DamageMultiplier ?? 2.0);
    const unshrinkSv = tierProps.UnshrinkableZombies || null;
    const shrinkTokSv = b._h2_condName(43);
    p._violetAttacking = false;
    p.pfTimer = pfDurSv;
    p.pfAnimClip = "plantfood";
    b.pendingAmbushActions.push({
      rem: fireAtSv > 0 ? fireAtSv : (77.0 / 30.0),
      fn: () => {
        b._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_ZOMBIE_EFFECT");
        for (let zi = b.zombies.length - 1; zi >= 0; zi--) {
          const sz = b.zombies[zi];
          if (!sz || sz.hp <= 0 || sz.hypnotized || sz.isUnderDancerPiano) continue;
          if (unshrinkSv && b._h2_evalListSpec(unshrinkSv, [sz.id, sz.typeName], sz.classChain)) continue;
          if (shrinkTokSv) {
            b._applyZombieCondition(sz, shrinkTokSv, 999999, { damageMultiplier: shrinkMultSv });
          }
          this.resolveStoreShrinkDamageMultiplier(sz, shrinkMultSv);
          if (sz.isImp) {
            b._damageZombie(sz, sz.hp + 999, true, [], false, { damageFlags: ["bypass_shield"] });
          }
        }
      },
    });
    return true;
  }

  // vfunc_42 @ 0xf19b44
  // Calls PlantFramework_vfunc_42_0x7c8cc4 and restores m_plant state (+0x9c) = 4.
  onPlantFoodEnded() {
    return this.invokeBaseOnPlantFoodEnded();
  }

  // vfunc_57 @ 0xf19b70
  getRenderSortOffset() {
    return 7;
  }

  // vfunc_73 @ 0x101df4c
  vfunc_73() {}

  // vfunc_76 @ 0xf18cf4
  // Returns !m_exploded (u8_10 == 0).
  canFireWeaponAction() {
    return !this.m_exploded;
  }

  // vfunc_81 @ 0xf18b40
  // When armed (state == 4), if touched/bitten by a Zombie (sub_c36fe4), forces state 2 detonation (sub_14d90e4);
  // otherwise delegates to PlantFramework_vfunc_81_0x7c8e18.
  isPlantIncapacitated(instigator = null) {
    const p = this.m_plant;
    if (!p || Number(p._violetState ?? 4) !== 4) return false;
    if (this.isZombieEntityInstance(instigator)) {
      this.createWeakPtrHandle(p, 2);
      p._violetAttacking = true;
      return true;
    }
    return this.invokeBaseIsPlantIncapacitated(instigator);
  }

  // vfunc_83 @ 0xf18c88
  isPlantPerformingSpecial() {
    return 0;
  }

  // vfunc_85 @ 0xf18c90
  // If damage > 0 from valid attacker while armed (state == 4), triggers vfunc_81 detonation and returns 1.
  onWeaponProjectileSpawned(attacker = null, damageAmount = 0) {
    const p = this.m_plant;
    if (attacker && Number(damageAmount) >= 1 && p && Number(p._violetState ?? 4) === 4) {
      this.isPlantIncapacitated(attacker);
      return 1;
    }
    return 0;
  }

  // vfunc_86 @ 0xf18f64
  // Handles PopAnim frame event "use_action" (rodata token " ;\\"): updates mint aura (sub_127c360), builds damage info (sub_1272260)
  // using ShrinkingVioletProps (sub_163a068 / sub_60fcd0 / sub_f18190), and either shrinks all board zombies (state 5 via sub_11beef0 /
  // sub_14ea3cc / sub_14ea3b0 / sub_14ea1fc) or 3x3 area zombies (state 2 via sub_ce4d8c / sub_86fae0), setting DamageMultiplier via sub_c485a4.
  onPlantAnimEvent(board, cmdName, pProps = null) {
    if (String(cmdName || "") !== "use_action") return false;
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    if (!p || !b || !Array.isArray(b.zombies)) return false;
    this.resolveAttachOrPlay(p);
    const props = pProps || this.allocateLookUpRtClass(b);
    const shrinkDur = this.getPlantPropertySheet(props);
    const dmgMult = this.getShrinkingVioletProps(props);
    const st = Number(p._violetState ?? (p.pfTimer > 0 ? 5 : 2));
    const shrinkCond = typeof b._h2_condName === "function" ? b._h2_condName(43) : "shrunk";
    const dmgInfo = this.checkIfPlantIs(shrinkCond, shrinkDur, dmgMult);

    if (st === 5) {
      const list = this.findIceburgTargetZombie(b);
      for (let i = this.updateIceburgInternalTertiary(list) - 1; i >= 0; i--) {
        const z = this.updateIceburgInternalQuaternary(list, i);
        if (!this.canTriggerAbilityNow(z, b)) continue;
        this.updateIceburgInternalPhaseFive(b, z, dmgInfo);
      }
      return true;
    }

    if (st === 2) {
      this.m_exploded = true;
      const { LAWN_X, CELL_W } = getApkShared();
      const footX = p.x ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
      const radiusPx = 1.5 * 64.0 * (CELL_W / 64.0);
      const area = this.findLavaGuavaTargetZombie(b, p, footX, radiusPx);
      for (let i = area.length - 1; i >= 0; i--) {
        const z = area[i];
        if (!this.canTriggerAbilityNow(z, b)) continue;
        this.updateIceburgInternalPhaseFive(b, z, dmgInfo);
      }
      return true;
    }
    return true;
  }

  // vfunc_87 @ 0xf18ce0
  // Untargetable once Shrinking Violet entered exploding state (state == 2).
  isPlantUntargetableLow() {
    const p = this.m_plant;
    return Boolean(p && Number(p._violetState) === 2);
  }

  // vfunc_110 @ 0xf18e90
  // Validates shrinkable target: rejects dying/despawning (sub_c3e204), hypnotized, conditions 1/60/62/3 (sub_c3e44c),
  // and zombies matching ShrinkingVioletProps::UnshrinkableZombies (+0x1d0) via sub_f18d34 and sub_1365acc.
  canTriggerAbilityNow(zombie, board = null) {
    if (!zombie || zombie.hp <= 0 || this.hasZombieConditionFlag(zombie)) return false;
    if (this.isZombieDyingOrDead(zombie)) return false;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolveShrinkingVioletPropsProperty(b);
    if (this.invokeAllows(props.UnshrinkableZombies, zombie, b)) return false;
    return true;
  }

  // vfunc_114 @ 0xf18d04
  // Appends ZombieCondition 43 (shrunk) with duration ShrinkingVioletProps::ShrinkTime (+0x1c4, sub_f18d34) to DamageInfo via sub_764498.
  vfunc_114(_actionDef = null, damageInfo = null, board = null) {
    const props = this.resolveResolveShrinkingVioletPropsProperty(board);
    const shrinkTime = Number(props.ShrinkTime ?? 999999);
    return this.appendPuffballEntry(damageInfo, 43, shrinkTime, 0.0);
  }
}

RtClassRegistry.registerOopClass("PlantShrinkingViolet", PlantShrinkingViolet, "PlantFramework", PlantShrinkingViolet.binaryMetadata);
export default PlantShrinkingViolet;
