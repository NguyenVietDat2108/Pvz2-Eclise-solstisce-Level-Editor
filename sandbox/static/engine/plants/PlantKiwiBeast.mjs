/**
 * PlantKiwiBeast.mjs
 * Pure ES6 implementation of libPVZ2.so PlantKiwiBeast.
 * RTTI Inheritance: PlantKiwiBeast -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2453af8 (121 virtual slots)
 * Bound Solstice Entities: empea, kiwibeast
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantKiwiBeast extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2453af8",
    virtualSlotCount: 121,
    rttiChain: ["PlantKiwiBeast","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["empea","kiwibeast"],
    referencedClipsAndEvents: ["DamageRadius","use_action"],
  });

  constructor(plant) {
    super(plant);
    this.m_growthLevel = 1;
    this.m_damageTaken = 0.0;
    this.m_damageRadius = null;
    this.m_timeOfNextAttack = 0.0;
  }

  // sub_e61888 (0xe61888): resolve KiwiBeastProps (GrowthStageOneDamageLimit, GrowthStageTwoDamageLimit, stage 1..3 & PF damage radii)
  resolveResolveKiwiBeastPropsGrowthStageOneDamageLimit(board, pProps = null) {
    const p = this.m_plant;
    const raw = pProps || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : (p && p.tierProps)) || {};
    return {
      GrowthStageOneDamageLimit: Number(raw.GrowthStageOneDamageLimit ?? 250.0),
      GrowthStageTwoDamageLimit: Number(raw.GrowthStageTwoDamageLimit ?? 500.0),
      GrowthStageOneDamageRadius: raw.GrowthStageOneDamageRadius || null,
      GrowthStageTwoDamageRadius: raw.GrowthStageTwoDamageRadius || null,
      GrowthStageThreeDamageRadius: raw.GrowthStageThreeDamageRadius || null,
      PlantfoodDamageRadius: raw.PlantfoodDamageRadius || null,
      cooldown: Math.max(0.4, Number(raw.AttackCooldown ?? (p && p.rate) ?? 2.0)),
      raw,
    };
  }

  // sub_cfb730 (0xcfb730): ComponentDamageRadius::SetProps for current growth stage
  resolveComponentDamageRadiusSetPropsCurrent(kProps, stageOverride = 0) {
    const stg = stageOverride || this.m_growthLevel || 1;
    const spec = stg === 4
      ? kProps.PlantfoodDamageRadius
      : (stg === 3 ? kProps.GrowthStageThreeDamageRadius : (stg === 2 ? kProps.GrowthStageTwoDamageRadius : kProps.GrowthStageOneDamageRadius));
    if (this.m_damageRadius) {
      this.m_damageRadius.props = spec;
    }
    return spec;
  }

  // sub_cfb430 (0xcfb430): ComponentDamageRadius::Trigger radial thump damage
  trigger(board, radSpec) {
    const p = this.m_plant;
    if (!board || !p || !Array.isArray(board.zombies)) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
    const radTiles = Number((radSpec && radSpec.RadiusInGridSquareWidths) || (this.m_growthLevel >= 3 ? 2.5 : (this.m_growthLevel === 2 ? 1.5 : 0.75)));
    const dmg = Number((radSpec && radSpec.DamageProps && radSpec.DamageProps.BaseDamage) || p.dmg || 60);
    let hits = 0;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
      if (Math.abs(z.row - p.row) <= Math.ceil(radTiles) && Math.abs(z.x - cx) <= CELL_W * radTiles) {
        if (typeof board._damageZombie === "function") {
          board._damageZombie(z, dmg, true, [], false, { damageFlags: ["bypass_shield"] });
          hits++;
        }
      }
    }
    return hits;
  }

  // sub_12718f0 (0x12718f0): plant incapacitated check
  isincapacitated() {
    const p = this.m_plant;
    return Boolean(!p || p.hp <= 0 || p.asleep || (p.stunTimer && p.stunTimer > 0));
  }

  // sub_e62294 (0xe62294): check if cooldown ready & target zombie inside current stage DamageRadius
  resolveCheckCooldownReady(board, kProps) {
    const p = this.m_plant;
    if (!board || !p || !Array.isArray(board.zombies)) return false;
    const curTime = Number(board.simTime || 0);
    if (curTime < this.m_timeOfNextAttack) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
    const spec = this.resolveComponentDamageRadiusSetPropsCurrent(kProps);
    const radTiles = Number((spec && spec.RadiusInGridSquareWidths) || (this.m_growthLevel >= 3 ? 2.5 : (this.m_growthLevel === 2 ? 1.5 : 0.75)));
    return board.zombies.some((z) => z && z.hp > 0 && !z.hypnotized && Math.abs(z.row - p.row) <= Math.ceil(radTiles) && Math.abs(z.x - cx) <= CELL_W * radTiles);
  }

  // sub_e61a20 (0xe61a20): fling nearby zombies back on KiwiBeast growth / Plant Food eruption
  resolveFlingNearbyZombies(board) {
    const p = this.m_plant;
    if (!board || !p || !Array.isArray(board.zombies)) return 0;
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const cx = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
    const maxX = LAWN_X + (COLS - 0.2) * CELL_W;
    let pushed = 0;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isGarg || z.isZombossMech) continue;
      if (Math.abs(z.row - p.row) <= 1 && Math.abs(z.x - cx) <= CELL_W * 1.35) {
        z.eating = false;
        z.x = Math.min(maxX, z.x + CELL_W * 0.85);
        pushed++;
      }
    }
    return pushed;
  }

  // sub_e61d44 (0xe61d44): execute growth transition (state 12) or normal ground-pound attack (state 10)
  resolveExecuteGrowthTransition(board, targetStage) {
    const p = this.m_plant;
    const kProps = this.resolveResolveKiwiBeastPropsGrowthStageOneDamageLimit(board);
    if (targetStage > this.m_growthLevel) {
      this.m_growthLevel = targetStage;
      if (p) {
        p.kiwiStage = targetStage;
        p.m_state = 12;
      }
      this.resolveComponentDamageRadiusSetPropsCurrent(kProps, targetStage);
      this.resolveFlingNearbyZombies(board);
      return 12;
    }
    if (p) p.m_state = 10;
    return 10;
  }

  // sub_b9285c (0xb9285c): BoardEntity::GetComponentContainer
  resolveObjectWeakPtr(plant) {
    return plant || this.m_plant || null;
  }

  // sub_e22fa4 (0xe22fa4): ComponentContainer::AddOrGetDamageRadiusComponent
  resolveComponentContainerAddOrGetDamageRadiusComponent(_container, owner, compName) {
    return { name: compName, owner, props: null };
  }

  // sub_14d90fc (0x14d90fc): wrap RtWeakPtr handle
  wrapWeakPtr(val) {
    return val;
  }

  // sub_14d91c8 (0x14d91c8): assign RtWeakPtr handle
  assignWeakPtr(_slot, val) {
    return val;
  }

  // sub_7c8834 (0x7c8834): base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_7c8cc4 (0x7c8cc4): base PlantFramework::vfunc_42 (onPlantFoodEnded)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : true;
  }

  // sub_7ca164 (0x7ca164): PlantFramework::vfunc_77 clone/forward DamageInfo struct
  clonePlantStateSnapshot(damageInfo) {
    return damageInfo ? Object.assign({}, damageInfo) : damageInfo;
  }

  // sub_e6268c (0xe6268c): trigger normal stage ground-pound shockwave on "use_action"
  resolveTriggerNormalStage(board) {
    const kProps = this.resolveResolveKiwiBeastPropsGrowthStageOneDamageLimit(board);
    const spec = this.resolveComponentDamageRadiusSetPropsCurrent(kProps);
    this.m_timeOfNextAttack = Number((board && board.simTime) || 0) + kProps.cooldown;
    return this.trigger(board, spec);
  }

  // vfunc_7 @ 0xe61524
  initPlantFramework(board, _prof, _tierProps) {
    const comp = this.resolveComponentContainerAddOrGetDamageRadiusComponent(this.resolveObjectWeakPtr(this.m_plant), this.m_plant, "DamageRadius");
    this.m_damageRadius = this.assignWeakPtr(this.m_damageRadius, this.wrapWeakPtr(comp));
    this.m_growthLevel = 1;
    this.m_damageTaken = 0.0;
    const kProps = this.resolveResolveKiwiBeastPropsGrowthStageOneDamageLimit(board);
    this.resolveComponentDamageRadiusSetPropsCurrent(kProps, 1);
    this.m_timeOfNextAttack = Number((board && board.simTime) || 0) + kProps.cooldown;
    return 1;
  }

  // vfunc_36 @ 0xe621a0
  updatePlantAbility(board, dt, pProps, _chillRate) {
    const p = this.m_plant;
    if (p && p.kiwiStage) {
      this.m_growthLevel = Math.max(1, Math.min(3, Number(p.kiwiStage)));
    }
    if (dt !== undefined) {
      // Return false during BoardUpdate tick so BoardUpdate runs its native 60FPS KiwiBeast 3-stage thump & growth logic
      return false;
    }
    if (!this.isincapacitated() && p && (p.m_state ?? 4) === 4) {
      const kProps = this.resolveResolveKiwiBeastPropsGrowthStageOneDamageLimit(board, pProps);
      let wantStage = this.m_growthLevel;
      if (this.m_damageTaken > kProps.GrowthStageTwoDamageLimit) wantStage = 3;
      else if (this.m_damageTaken > kProps.GrowthStageOneDamageLimit) wantStage = Math.max(wantStage, 2);
      if (wantStage > this.m_growthLevel || this.resolveCheckCooldownReady(board, kProps)) {
        this.resolveExecuteGrowthTransition(board, wantStage);
      }
    }
    return false;
  }

  // vfunc_40 @ 0x10157e0
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    return !(p && (p.m_state === 11 || p.pfTimer > 0));
  }

  // vfunc_41 @ 0xe619e4
  activatePlantFood(board, ctx) {
    if (!ctx) this.invokeBaseActivatePlantFood(board, ctx);
    this.m_growthLevel = 3;
    const p = (ctx && ctx.p) || this.m_plant;
    if (p) p.m_state = 11;
    this.resolveFlingNearbyZombies(board);
    if (!ctx || !p) return true;
    const { LAWN_X, CELL_W } = getApkShared();
    const { pam, rigApi, prof, tierProps, cx, cy } = ctx;
    const startKiwi = Math.max(1, Math.min(3, Number(p.kiwiStage || 1)));
    p.growAnimTimer = 0;
    p.growAnimElapsed = 0;
    const seqKw = [];
    let growPrefixKw = 0;
    if (startKiwi === 1 && pam && pam.clips && pam.clips.growth_stage1) {
      const g1Kw = (rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "growth_stage1", 24.0 / 30.0) : (24.0 / 30.0);
      seqKw.push({ clip: "growth_stage1", dur: g1Kw, loop: false });
      growPrefixKw += g1Kw;
      board.pendingAmbushActions.push({
        rem: g1Kw,
        fn: () => {
          if (!board.plants.includes(p)) return;
          p.kiwiStage = Math.max(p.kiwiStage || 1, 2);
          p._ccSkipBlendOnce = true;
        },
      });
    }
    if (startKiwi <= 2 && pam && pam.clips && pam.clips.growth_stage2) {
      const g2Kw = (rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "growth_stage2", 24.0 / 30.0) : (24.0 / 30.0);
      seqKw.push({ clip: "growth_stage2", dur: g2Kw, loop: false });
      growPrefixKw += g2Kw;
      board.pendingAmbushActions.push({
        rem: growPrefixKw,
        fn: () => {
          if (!board.plants.includes(p)) return;
          p.kiwiStage = 3;
          p._ccSkipBlendOnce = true;
        },
      });
    } else {
      p.kiwiStage = 3;
    }
    p._ccSkipBlendOnce = true;
    const pfDurKw = (rigApi && pam && pam.clips && pam.clips.plantfood_stage3 && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_stage3", 87.0 / 30.0)
      : (87.0 / 30.0);
    seqKw.push({ clip: "plantfood_stage3", dur: pfDurKw, loop: false });
    p._pfClipSeq = seqKw;
    p.pfTimer = growPrefixKw + pfDurKw;
    p.pfElapsed = 0;
    const pfRadSpec = tierProps.PlantfoodDamageRadius || (prof && prof.dmgRadiusPfInner) || null;
    const radTilesK = Number((pfRadSpec && pfRadSpec.RadiusInGridSquareWidths) || 2.5);
    const pfDmgK = Number(tierProps.KiwiBeast_PlantfoodDamage || (pfRadSpec && pfRadSpec.DamageProps && pfRadSpec.DamageProps.BaseDamage) || p.pfDamage || 350);
    const pfPamK = String((pfRadSpec && pfRadSpec.PopAnimEffectName) || "POPANIM_EFFECTS_KIWIBEAST_PF_PULSE");
    board._getPam("popanim", pfPamK);
    const pulseTimesKw = [15.0 / 30.0, 36.0 / 30.0, 66.0 / 30.0];
    for (let pi = 0; pi < pulseTimesKw.length; pi++) {
      board.pendingAmbushActions.push({
        rem: growPrefixKw + pulseTimesKw[pi],
        fn: () => {
          if (!board.plants.includes(p)) return;
          board.splats.push({ pam: pfPamK, clip: "animation", x: cx, y: cy + 12, scale: 1.0, elapsed: 0, dur: 0.95 });
          for (let zi = 0; zi < board.zombies.length; zi++) {
            const kz = board.zombies[zi];
            if (!kz || kz.hp <= 0 || kz.hypnotized || kz.isUnderDancerPiano) continue;
            if (Math.abs(kz.row - p.row) <= Math.ceil(radTilesK) && Math.abs(kz.x - cx) <= CELL_W * radTilesK) {
              board._damageZombie(kz, pfDmgK, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
            }
          }
          for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
            const kg = board.gridItems[gi];
            if (!kg || !kg.destructible || kg.hp <= 0) continue;
            const kgx = kg.worldX ?? (LAWN_X + (kg.col + 0.5) * CELL_W);
            if (Math.abs(kg.row - p.row) <= Math.ceil(radTilesK) && Math.abs(kgx - cx) <= CELL_W * radTilesK) {
              kg.hp -= pfDmgK;
              if (kg.hp <= 0) {
                board._recordDestroyedGridItem(kg.id);
                board.gridItems.splice(gi, 1);
              }
            }
          }
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xe62034
  onPlantFoodEnded(board) {
    this.invokeBaseOnPlantFoodEnded(board);
    const p = this.m_plant;
    if (p) {
      p.m_state = 4;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig && typeof rig.playAnim === "function") rig.playAnim("idle_stage3", "loop");
    }
    return 1;
  }

  // vfunc_77 @ 0xe62a4c
  getWeaponSpawnOffset(_board, damageInfo = null) {
    const dmg = Number((damageInfo && damageInfo.damage) ?? 0);
    if (dmg > 0) {
      this.m_damageTaken += dmg;
    }
    return this.clonePlantStateSnapshot(damageInfo);
  }

  // vfunc_86 @ 0xe624e8
  onPlantAnimEvent(board, eventName) {
    if (String(eventName || "") === "use_action") {
      const p = this.m_plant;
      const st = p && typeof p.m_state === "number" ? p.m_state : 10;
      if (st === 11) {
        const kProps = this.resolveResolveKiwiBeastPropsGrowthStageOneDamageLimit(board);
        const pfSpec = this.resolveComponentDamageRadiusSetPropsCurrent(kProps, 4);
        this.trigger(board, pfSpec);
        return 1;
      }
      if (st === 10) {
        this.resolveTriggerNormalStage(board);
        return 1;
      }
    }
    return 0;
  }

  // vfunc_96 @ 0xe6206c
  syncPlantAnimRigClips(board) {
    const p = this.m_plant;
    if (!p) return 0;
    if (p.m_state === 12) {
      const kProps = this.resolveResolveKiwiBeastPropsGrowthStageOneDamageLimit(board);
      this.resolveComponentDamageRadiusSetPropsCurrent(kProps, this.m_growthLevel);
    }
    if (p.m_state !== 4) {
      p.m_state = 4;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null;
      if (rig && typeof rig.playAnim === "function") {
        rig.playAnim(`idle_stage${this.m_growthLevel}`, "loop");
      }
    }
    return 1;
  }
}

RtClassRegistry.registerOopClass("PlantKiwiBeast", PlantKiwiBeast, "PlantFramework", PlantKiwiBeast.binaryMetadata);
export default PlantKiwiBeast;
