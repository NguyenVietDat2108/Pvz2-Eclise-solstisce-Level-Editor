/**
 * PlantLavaGuava.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLavaGuava.
 * RTTI Inheritance: PlantLavaGuava -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2465618 (121 virtual slots)
 * Bound Solstice Entities: lavaguava
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantLavaGuava extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2465618",
    virtualSlotCount: 121,
    rttiChain: ["PlantLavaGuava", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["lavaguava"],
    referencedClipsAndEvents: ["WarmingRadius", "use_special", "spawn_lava", "use_action"],
  });

  constructor(plant) {
    super(plant);
    this.m_exploded = false;
    this.m_forceTargetZombie = null;
    this.m_plantfoodDamageEndTime = -1.0;
    this.m_warmingRadius = null;
  }

  // Helper sub_eec990 (0xeec990): resolves LavaGuavaProps for this plant
  resolveResolvesLavaGuavaPropsThis(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    return {
      ExplosionRadius: Number(tierProps.ExplosionRadius ?? 2.0736),
      ExplosionDamage: Number(tierProps.ExplosionDamage ?? 600.0),
      CrackLengthInNumTiles: Number(tierProps.CrackLengthInNumTiles ?? 1.0),
      NormalWarmingRadius: tierProps.NormalWarmingRadius || { Radius: 96.0 },
      PlantfoodWarmingRadius: tierProps.PlantfoodWarmingRadius || { Radius: 160.0 },
    };
  }

  // Helper sub_eed3c8 (0xeed3c8): filters valid 3x3 eruption targets around Lava Guava
  resolveFiltersValidEruption(candidates) {
    if (!Array.isArray(candidates)) return [];
    return candidates.filter((ent) => Boolean(ent && ent.hp > 0 && !ent.hypnotized));
  }

  // Helper sub_eed540 (0xeed540): configures spawned lava puddle GridItem properties
  resolveConfiguresSpawnedLava(gridItem, board = null) {
    const p = this.m_plant || this;
    if (gridItem) {
      gridItem.teamFlags = Number(p.m_teamFlags ?? 1);
      gridItem.sourcePlant = p;
    }
    return gridItem;
  }

  // Helper sub_eed5cc (0xeed5cc): deals Plant Food fissure burn tick along the row ahead
  resolveDealsPlantFood(board = null) {
    const p = this.m_plant || this;
    if (!board || !Array.isArray(board.zombies)) return 0;
    const row = Number(p.row ?? p.m_row ?? 0);
    const px = Number(p.worldX ?? p.m_x ?? 0);
    let hitCount = 0;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (z && z.hp > 0 && !z.hypnotized && z.row === row && Number(z.x || 0) >= px) {
        hitCount += 1;
      }
    }
    return hitCount;
  }

  // Helper sub_eed710 (0xeed710): spawns Plant Food lava crack effect and schedules m_plantfoodDamageEndTime
  resolveSpawnsPlantFood(board = null) {
    const p = this.m_plant || this;
    const curTime = Number((board && board.elapsedTime) ?? 0);
    const pfDur = Number(p.pfDuration ?? 3.0);
    this.m_plantfoodDamageEndTime = curTime + pfDur;
    if (board && typeof board._h2_eruptLavaGuava === "function") {
      const prof = p.prof || (board._getPlantCombatProfile ? board._getPlantCombatProfile(p.id) : null);
      board._h2_eruptLavaGuava(p, prof, true);
    }
    return this.m_plantfoodDamageEndTime;
  }

  // Helper sub_eedc5c (0xeedc5c): steps next Plant Food fissure tick timer
  resolveStepsNextPlant(board = null) {
    const curTime = Number((board && board.elapsedTime) ?? 0);
    if (curTime >= this.m_plantfoodDamageEndTime) {
      this.m_plantfoodDamageEndTime = -1.0;
    }
    return this.m_plantfoodDamageEndTime;
  }

  // Helpers for WarmingRadius attachment, anim rig triggers, explosion queries, lava grid item, and condition checks
  // sub_b9285c @ 0xb9285c
  resolveObjectWeakPtr(plant) {
    return plant || this.m_plant || this;
  }

  // sub_e7231c @ 0xe7231c
  resolveInternalStateHelperCheck(owner, compName) {
    return { name: String(compName), owner, activeProps: null };
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref) {
    return ref;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(slotKey, ref) {
    this[slotKey] = ref;
    return ref;
  }

  // sub_77d090 @ 0x77d090
  applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(comp, radiusProps) {
    if (comp) comp.activeProps = radiusProps;
    return comp;
  }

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
    return Boolean(plant && plant.attackAnimTimer > 0);
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant) {
    if (plant) {
      plant.hp = 0;
      plant.m_dead = true;
    }
    return true;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board);
    }
    return true;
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

  // sub_7c8e18 @ 0x7c8e18
  invokeBaseIsPlantIncapacitated(contactEntity, board = null) {
    if (typeof super.isPlantIncapacitated === "function") {
      return super.isPlantIncapacitated(contactEntity, board);
    }
    return false;
  }

  // sub_86fae0 @ 0x86fae0
  findLavaGuavaTargetZombie(board, row, rowSpan, px, radiusPx) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter(
      (z) => z && Math.abs(Number(z.row ?? 0) - row) <= rowSpan && Math.abs(Number(z.x || 0) - px) <= radiusPx
    );
  }

  // sub_9b17d0 @ 0x9b17d0
  resolveConvertWorldCoordinate(plant) {
    return Number(plant.col ?? Math.round((Number(plant.m_x || 232) - 200) / 64));
  }

  // sub_9b17f8 @ 0x9b17f8
  updateLavaGuavaInternal(plant) {
    return Number(plant.row ?? Math.round((Number(plant.m_y || 222) - 184) / 76));
  }

  // sub_aa230c @ 0xaa230c
  resolveInternalStateHelper(board, id, col, row) {
    if (board && typeof board._spawnGridItem === "function") {
      return board._spawnGridItem(id, col, row);
    }
    return { id, col, row };
  }

  // sub_c3e44c @ 0xc3e44c
  hasZombieConditionFlag(zombie, condId) {
    const conds = (zombie && zombie.conditions) || {};
    if (condId === 1) return Boolean(conds.freeze || conds.frozen);
    if (condId === 3) return Boolean(conds.butter || conds.buttered);
    return false;
  }

  // vfunc_7 @ 0xeec778
  initPlantFramework(board = null) {
    this.m_exploded = false;
    this.m_plantfoodDamageEndTime = -1.0;
    // Attaches "WarmingRadius" component via sub_b9285c / sub_e7231c, binds weak handle sub_14d90fc / sub_14d91c8,
    // and initializes NormalWarmingRadius (+464) from _sub_eec990 via sub_77d090
    const props = this.resolveResolvesLavaGuavaPropsThis(board);
    const owner = this.resolveObjectWeakPtr(this.m_plant);
    const comp = this.resolveInternalStateHelperCheck(owner, "WarmingRadius");
    this.assignWeakPtr("m_warmingRadius", this.wrapWeakPtr(comp));
    return this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.NormalWarmingRadius);
  }

  // vfunc_36 @ 0xeecaec
  updatePlantAbility(board = null, dt = undefined) {
    const p = this.m_plant || this;
    const state = Number(p.m_state ?? 4);
    if (state !== 2) {
      if (state === 4 && board && Array.isArray(board.zombies)) {
        // Proximity target scan via vfunc_112 / vfunc_74 / vfunc_21 and weak-handle validity sub_5d8abc
        const px = Number(p.worldX ?? p.m_x ?? 0);
        const row = Number(p.row ?? p.m_row ?? 0);
        const hitZombie = board.zombies.find(
          (z) => this.resolveWeakPtr(z) && !z.hypnotized && !z.flying && z.row === row && Math.abs(Number(z.x || 0) - px) <= 54.0 && this.canTriggerAbilityNow(z)
        );
        if (this.resolveWeakPtr(hitZombie)) {
          p.m_state = 2;
          this.createWeakPtrHandle(board, p, 0.75, "special");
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

  // vfunc_38 @ 0xeedb48
  fireAttack(board = null, ctx = null) {
    if (ctx && typeof super.vfunc_38_FireAttack === "function") {
      return super.vfunc_38_FireAttack(board, ctx);
    }
    if (this.m_plantfoodDamageEndTime > 0.0) {
      const curTime = Number((board && board.elapsedTime) ?? 0);
      if (curTime > this.m_plantfoodDamageEndTime) {
        this.resolveDealsPlantFood(board);
        return this.resolveStepsNextPlant(board);
      }
    }
    return 0;
  }

  // vfunc_40 @ 0xeed950
  isInstantOrSingleUsePlant() {
    const p = this.m_plant || this;
    return Number(p.m_state ?? 4) === 4;
  }

  // vfunc_41 @ 0xeed964
  activatePlantFood(board = null, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || this;
    // Updates m_warmingRadius (sub_5d8abc) to PlantfoodWarmingRadius (+848 from _sub_eec990) via sub_77d090
    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      const props = this.resolveResolvesLavaGuavaPropsThis(board);
      this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.PlantfoodWarmingRadius);
    }
    p.m_state = 5;
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board);
    }

    const { pam, rigApi, prof } = ctx;
    const onDurLg = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 93.0 / 30.0)
      : (93.0 / 30.0);
    const midDurLg = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 52.0 / 30.0)
      : (52.0 / 30.0);
    const offDurLg = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_off", 21.0 / 30.0)
      : (21.0 / 30.0);
    const eruptAtLg = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood_on", ["use_action", "use_special"], 54.0 / 30.0)
      : (54.0 / 30.0);
    p._threePhasePfSeq = { onDur: onDurLg, offDur: offDurLg };
    p.pfTimer = onDurLg + midDurLg + offDurLg;
    p.pfElapsed = 0;
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, eruptAtLg),
      fn: () => {
        if (board.plants.includes(p)) board._h2_eruptLavaGuava(p, prof, true);
      },
    });
    return true;
  }

  // vfunc_42 @ 0xeeda54
  onPlantFoodEnded(board = null) {
    const p = this.m_plant || this;
    // Delegates PlantFramework_vfunc_42_0x7c8cc4, restores state 4, resets m_plantfoodDamageEndTime, and restores NormalWarmingRadius via sub_5d8abc / _sub_eec990 / sub_77d090
    const res = this.invokeBaseOnPlantFoodEnded(board);
    p.m_state = 4;
    this.m_plantfoodDamageEndTime = -1.0;
    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      const props = this.resolveResolvesLavaGuavaPropsThis(board);
      this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.NormalWarmingRadius);
    }
    return res;
  }

  // vfunc_57 @ 0xeecebc
  getRenderSortOffset() {
    return 15;
  }

  // vfunc_60 @ 0xeee214
  canBeTargetedByZombieEat() {
    const p = this.m_plant || this;
    const state = Number(p.m_state ?? 4);
    return state !== 2 && state !== 5;
  }

  // vfunc_61 @ 0x101c5ec
  canBeDamagedByZombies() {
    return true;
  }

  // vfunc_73 @ 0x101c5f4
  vfunc_73() {}

  // vfunc_76 @ 0xeeceac
  canFireWeaponAction() {
    return !this.m_exploded;
  }

  // vfunc_81 @ 0xeecc9c
  isPlantIncapacitated(contactEntity = null, board = null) {
    const p = this.m_plant || this;
    if (Number(p.m_state ?? 4) === 4) {
      // Verifies Zombie RTTI sub_c36fe4, stores m_forceTargetZombie via sub_14d90fc / sub_14d91c8, triggers eruption clip sub_14d90e4
      if (this.isZombieEntityInstance(contactEntity)) {
        this.assignWeakPtr("m_forceTargetZombie", this.wrapWeakPtr(contactEntity));
        p.m_state = 2;
        this.createWeakPtrHandle(board, p, 0.75, "special");
        return true;
      }
      return this.invokeBaseIsPlantIncapacitated(contactEntity, board);
    }
    return false;
  }

  // vfunc_83 @ 0xeece40
  isPlantPerformingSpecial() {
    return false;
  }

  // vfunc_85 @ 0xeece48
  onWeaponProjectileSpawned(contactEntity = null, contactCount = 0, board = null) {
    const p = this.m_plant || this;
    if (contactEntity && Number(contactCount) >= 1 && Number(p.m_state ?? 4) === 4) {
      this.isPlantIncapacitated(contactEntity, board);
      return 1;
    }
    return 0;
  }

  // vfunc_86 @ 0xeecf48
  onPlantAnimEvent(eventName, board = null) {
    const p = this.m_plant || this;
    const evt = String(eventName || "");
    const state = Number(p.m_state ?? 2);
    if (evt === "use_special" && state === 2) {
      this.m_exploded = true;
      // Queries explosion radius sqrt(ExplosionRadius) * 64.0 from _sub_eec990 via sub_86fae0, filters via _sub_eed3c8, checks Zombie RTTI sub_c36fe4, deals ExplosionDamage
      const props = this.resolveResolvesLavaGuavaPropsThis(board);
      const radiusPx = Math.sqrt(Math.max(0.0, props.ExplosionRadius)) * 64.0;
      if (board && Array.isArray(board.zombies)) {
        const row = Number(p.row ?? p.m_row ?? 0);
        const px = Number(p.worldX ?? p.m_x ?? 0);
        const rowSpan = Math.max(1, Math.trunc(props.ExplosionRadius) >> 1);
        const rawHits = this.findLavaGuavaTargetZombie(board, row, rowSpan, px, radiusPx);
        const targets = this.resolveFiltersValidEruption(rawHits);
        for (let i = 0; i < targets.length; i++) {
          if (this.isZombieEntityInstance(targets[i]) && typeof board._damageZombie === "function") {
            board._damageZombie(targets[i], props.ExplosionDamage, true, [], true, { damageFlags: ["fire", "ash_death"] });
          }
        }
      }
      return 1;
    }
    if (evt === "spawn_lava" && state === 2) {
      // Converts world (x, y - z) to grid (col, row) via sub_9b17d0 / sub_9b17f8 and spawns lava puddle GridItem via Board::AddGridItemAt sub_aa230c
      const col = this.resolveConvertWorldCoordinate(p);
      const row = this.updateLavaGuavaInternal(p);
      const puddle = this.resolveInternalStateHelper(board, "lava_puddle", col, row);
      this.resolveConfiguresSpawnedLava(puddle, board);
      return 1;
    }
    if (evt === "use_action" && state === 5) {
      this.resolveDealsPlantFood(board);
      this.resolveSpawnsPlantFood(board);
      return 1;
    }
    return 0;
  }

  // vfunc_87 @ 0xeece98
  isPlantUntargetableLow() {
    const p = this.m_plant || this;
    return Number(p.m_state ?? 4) === 2;
  }

  // vfunc_110 @ 0xeecec4
  canTriggerAbilityNow(zombie = null) {
    if (!zombie) return false;
    if (zombie.invulnerable || zombie.isDead || Number(zombie.hp ?? 1) <= 0) return false;
    // Checks Zombie::HasCondition sub_c3e44c for frozen (1) and buttered (3), plus non-flying / targetable
    if (this.hasZombieConditionFlag(zombie, 1) || this.hasZombieConditionFlag(zombie, 3)) return false;
    if (zombie.flying) return false;
    return !Boolean(zombie.untargetable);
  }

  // vfunc_116 @ 0xeee238
  resetAttackAndReloadState(board = null) {
    const p = this.m_plant || this;
    // Synchronizes WarmingRadius component (sub_5d8abc) between PlantfoodWarmingRadius and NormalWarmingRadius (_sub_eec990 / sub_77d090)
    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      const props = this.resolveResolvesLavaGuavaPropsThis(board);
      const state = Number(p.m_state ?? 4);
      this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(
        this.m_warmingRadius,
        (state === 5 || state === 2) ? props.PlantfoodWarmingRadius : props.NormalWarmingRadius
      );
    }
    return this.m_warmingRadius;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { CELL_W } = getApkShared();
    const { p, prof, fwChain, footX } = ctx;
    if (board._h2_hasItem(fwChain, "PlantLavaGuava") && p.lavaArmed) {
      const nearZ = board.zombies.some((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.flying && z.hp > 0 && z.row === p.row && Math.abs(z.x - footX) <= CELL_W * 0.85);
      if (nearZ) {
        p.lavaArmed = false;
        board._h2_eruptLavaGuava(p, prof, false);
        return "continue";
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantLavaGuava", PlantLavaGuava, "PlantFramework", PlantLavaGuava.binaryMetadata);
export default PlantLavaGuava;
