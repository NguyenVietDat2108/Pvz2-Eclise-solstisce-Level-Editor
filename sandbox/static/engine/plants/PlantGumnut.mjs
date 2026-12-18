/**
 * PlantGumnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGumnut.
 * RTTI Inheritance: PlantGumnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247bbc8 (121 virtual slots)
 * Bound Solstice Entities: gumnut
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantGumnut extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247bbc8",
    virtualSlotCount: 121,
    rttiChain: ["PlantGumnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["gumnut"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_fab25c @ 0xfab25c: resolve GumnutProps property sheet
  resolveResolveGumnutPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      return b._h4_getPlantTierProps(p) || {};
    }
    return (p && (p.tierProps || p.props)) || {};
  }

  // sub_fab754 @ 0xfab754: compute gum barrier health (sub_fabbf8 = BaseGumHealth + zombieHP * ZombieGumHealthPercent/100)
  // and encase target zombie in GumZombieType ("gum") via sub_c42a74
  updateGumnutInternal(board, zombie) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!zombie || zombie.hp <= 0) return false;
    const props = this.resolveResolveGumnutPropsProperty(b);
    const baseGum = Number(props.BaseGumHealth ?? 4000.0);
    const pct = Number(props.ZombieGumHealthPercent ?? 100.0);
    const zMaxHp = Math.max(0, Number(zombie.maxHp ?? zombie.hp ?? 190));
    const computedHp = ( b && typeof b._h4_computeGumnutBarrierHp === "function" )
      ? b._h4_computeGumnutBarrierHp(p, zombie, props, null)
      : Math.max(190, baseGum + zMaxHp * (pct / 100.0));
    if (b && typeof b._applyZombieCondition === "function") {
      b._applyZombieCondition(zombie, "gummed", computedHp);
    } else {
      zombie.gumHp = Math.max(zombie.gumHp || 0, computedHp);
      zombie.maxGumHp = Math.max(zombie.maxGumHp || 0, zombie.gumHp);
      zombie.gumTimer = 999;
    }
    return true;
  }

  // sub_7c9588 @ 0x7c9588: base PlantFramework::vfunc_14 effect/delegate setup
  invokeBaseCleanupPlantEffects(animRig = null) {
    if (typeof super.cleanupPlantEffects === "function") {
      return super.cleanupPlantEffects(animRig);
    }
    return true;
  }

  // sub_5c70e8 @ 0x5c70e8: bind PlantAnimRig callback delegates
  bindTwoPhaseDelegate(rig) {
    if (rig) {
      rig._gumnutDelegatesBound = true;
      return true;
    }
    return false;
  }

  // sub_86f340 @ 0x86f340: query candidate zombies intersecting trigger horizontal span
  resolveEntityFinderBoardQuery(board, plant, minX, maxX) {
    if (!board || !plant || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((z) => z && z.row === plant.row && z.x >= minX && z.x <= maxX);
  }

  // sub_c36fe4 @ 0xc36fe4: verify entity is a valid live Zombie instance
  isZombieEntityInstance(entity) {
    return Boolean(entity && typeof entity === "object" && (entity.zombieClass || (typeof entity.isKindOf === "function" && entity.isKindOf("Zombie")) || typeof entity.hp === "number"));
  }

  // sub_5d8abc @ 0x5d8abc: check RtWeakPtr / entity liveness
  resolveWeakPtr(ref) {
    return Boolean(ref && (typeof ref.hp !== "number" || ref.hp > 0));
  }

  // sub_14d90e4 @ 0x14d90e4: resolve or reset weak handle state transition
  createWeakPtrHandle(plant, nextState) {
    if (plant) plant._gumnutState = nextState;
    return nextState;
  }

  // sub_9dc500 @ 0x9dc500: query whether PlantAnimRig clip is still playing
  isAnimRigPlaying(plant) {
    return Boolean(plant && plant._gumnutPopAnimActive);
  }

  // sub_1273244 @ 0x1273244: mark single-use plant consumed/despawned
  destroyOwningPlant(plant) {
    if (plant) plant._gumnutConsumed = true;
    return true;
  }

  // sub_c3e44c @ 0xc3e44c: check disqualifying zombie conditions (1/3/58/41/13)
  hasZombieConditionFlag(zombie) {
    return Boolean(zombie && (zombie.isGumObstacle || zombie.isStatueObstacle || (zombie.gumHp || 0) > 0));
  }

  // sub_b6eac8 @ 0xb6eac8: check ZombieGeneralBase exclusion
  resolveCheckZombieGeneralBaseExclusion(zombie, clsName) {
    return Boolean(clsName.includes("ZombieGeneral") || (zombie && typeof zombie.isKindOf === "function" && zombie.isKindOf("ZombieGeneralBase")));
  }

  // sub_c3e430 @ 0xc3e430: check dying/despawning state
  updateCactusInternal(zombie) {
    return Boolean(zombie && (zombie.bleedingOut || zombie.mowedDown || zombie.isUnderDancerPiano));
  }

  // sub_adcdfc @ 0xadcdfc: check ZombieZombossMech exclusion
  resolveCheckZombieZombossMechExclusion(zombie, clsName) {
    return Boolean(clsName.includes("ZombossMech") || (zombie && typeof zombie.isKindOf === "function" && zombie.isKindOf("ZombieZombossMech")));
  }

  // sub_7c84b0 @ 0x7c84b0: base PlantFramework::vfunc_119 distance priority score
  invokeBaseDealWeaponDamageToEntity(zombie) {
    return -Math.round(Number((zombie && zombie.x) ?? 0));
  }

  // sub_1108cf8 @ 0x1108cf8: resolve TargetPriorityBuckets index for zombie
  updateDartichokeInternal(buckets, zombie, zClass) {
    for (let i = 0; i < buckets.length; i++) {
      const list = Array.isArray(buckets[i]?.Classes) ? buckets[i].Classes : [];
      if (list.includes(zClass) || (typeof zombie.isKindOf === "function" && list.some((c) => zombie.isKindOf(c)))) {
        return i;
      }
    }
    return buckets.length;
  }

  // vfunc_8 @ 0xfaac90
  // Clears m_plant->i32_d0 = 0 and m_plant->u8_c1 = 0 on placement.
  onPlantPlaced() {
    const p = this.m_plant;
    if (!p) return;
    p.i32_d0 = 0;
    p.u8_c1 = 0;
    p._gumnutState = 4; // ready/idle waiting for trigger
  }

  // vfunc_14 @ 0xfaaca0
  // Delegates to PlantFramework_vfunc_14_0x7c9588 and binds PlantAnimRig animation delegates via sub_5c70e8.
  cleanupPlantEffects(animRig = null) {
    const p = this.m_plant;
    const rig = animRig || (p && typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : null);
    this.invokeBaseCleanupPlantEffects(rig);
    this.bindTwoPhaseDelegate(rig);
    return true;
  }

  // vfunc_16 @ 0xfab5c8
  // Queries zombies inside trigger box (sub_86f340, sub_c36fe4), filters each with canTriggerAbilityNow (vfunc_110),
  // and applies gum barrier via sub_fab754.
  setupPlantAnimRig(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || !Array.isArray(b.zombies)) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const footX = p.x ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    let gummedAny = false;
    const cands = this.resolveEntityFinderBoardQuery(b, p, footX - CELL_W * 0.35, footX + CELL_W * 1.15);
    for (let i = 0; i < cands.length; i++) {
      const z = cands[i];
      if (!this.isZombieEntityInstance(z)) continue;
      if (this.canTriggerAbilityNow(z, b)) {
        this.updateGumnutInternal(b, z);
        gummedAny = true;
      }
    }
    return gummedAny;
  }

  // vfunc_36 @ 0xfab09c
  // Updates Gumnut trigger state: when not in Plant Food, checks state 4 -> transitions to state 2 when valid target found (sub_5d8abc, sub_14d90e4);
  // in state 2, once pop animation finishes (!sub_9dc500), despawns self via sub_1273244.
  updatePlantAbility(board, _dt = 0, _pProps = null, _chillRate = 1.0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return false;
    if (p.pfTimer > 0 || p.isPlantFoodActive) return false;
    const st = Number(p._gumnutState ?? 4);
    if (st === 2) {
      if (!this.isAnimRigPlaying(p)) {
        this.destroyOwningPlant(p);
      }
      return true;
    }
    if (st === 4 && Array.isArray(b.zombies)) {
      const { LAWN_X, CELL_W } = getApkShared();
      const footX = p.x ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
      const hasTarget = b.zombies.some(
        (z) => this.resolveWeakPtr(z) && z.row === p.row && z.x >= footX - CELL_W * 0.25 && z.x <= footX + CELL_W * 1.1 && this.canTriggerAbilityNow(z, b)
      );
      if (hasTarget) {
        this.createWeakPtrHandle(p, 2);
        return true;
      }
    }
    return false;
  }

  // vfunc_40 @ 0xfab058
  // Returns 0 during Plant Food, otherwise returns (m_plant->state != 2).
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    if (!p) return 1;
    if (p.pfTimer > 0 || p.isPlantFoodActive) return 0;
    return Number(p._gumnutState ?? 4) !== 2 ? 1 : 0;
  }

  // vfunc_57 @ 0xfabbf0
  getRenderSortOffset() {
    return 7;
  }

  // vfunc_87 @ 0xfab044
  // Untargetable once Gumnut entered popping state (state == 2).
  isPlantUntargetableLow() {
    const p = this.m_plant;
    return Boolean(p && Number(p._gumnutState) === 2);
  }

  // vfunc_110 @ 0xfab9a4
  // Validates whether a zombie can be gummed: rejects flying, conditions 1/3/58/41/13 (sub_c3e44c),
  // ZombieGeneralBase (sub_b6eac8), dying/despawning (sub_c3e430), ZombieZombossMech (sub_adcdfc), and hypnotized zombies.
  canTriggerAbilityNow(zombie, _board = null) {
    if (!zombie || zombie.hp <= 0) return false;
    if (zombie.flying || zombie.isSpawnedFlying || zombie.hypnotized) return false;
    if (this.updateCactusInternal(zombie)) return false;
    if (this.hasZombieConditionFlag(zombie)) return false;
    const clsName = String(zombie.zombieClass || (zombie.constructor && zombie.constructor.name) || "");
    if (this.resolveCheckZombieZombossMechExclusion(zombie, clsName) || this.resolveCheckZombieGeneralBaseExclusion(zombie, clsName)) return false;
    return true;
  }

  // vfunc_116 @ 0xfab040
  resetAttackAndReloadState() {}

  // vfunc_119 @ 0xfababc
  // Computes target priority score using PlantFramework_vfunc_119_0x7c84b0 base distance score + TargetPriorityBuckets index (sub_1108cf8) * 10000.
  dealWeaponDamageToEntity(zombie, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!zombie) return 0;
    const props = this.resolveResolveGumnutPropsProperty(b);
    const buckets = (props.TargetPriorityBuckets && Array.isArray(props.TargetPriorityBuckets.Buckets))
      ? props.TargetPriorityBuckets.Buckets
      : [];
    const baseScore = this.invokeBaseDealWeaponDamageToEntity(zombie);
    const zClass = String(zombie.zombieClass || (zombie.constructor && zombie.constructor.name) || "");
    const bucketIdx = this.updateDartichokeInternal(buckets, zombie, zClass);
    return baseScore + (1 - bucketIdx + buckets.length) * 10000;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, ROWS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, tierProps, cx } = ctx;
    const pfDurGm = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 2.40)
      : 2.40;
    const pfFireEvtGm = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 1.7333)
      : 1.7333;
    p.pfTimer = pfDurGm;
    p.pfElapsed = 0;
    const gumCount = Math.max(1, Number((prof && prof.suffixStats && prof.suffixStats.PFZombiesGummed) ?? tierProps.PFZombiesGummed ?? 5));
    const pfActGm = (p.actions && p.actions[1]) || null;
    const pfSpecGm = (pfActGm && pfActGm.projSpec) || p.pfProjectileSpec || board._h2_buildProjectileSpec("GumnutPlantfood");
    const pfSoGm = (pfActGm && pfActGm.SpawnOffset)
      ? [Number(pfActGm.SpawnOffset.x ?? 15), Number(pfActGm.SpawnOffset.y ?? -200)]
      : [15, -200];
    const lobHGm = Number(tierProps.ProjectileLobHeight ?? 500);
    const lobTGm = Math.max(0.35, Number(tierProps.ProjectileTimeOfFlight ?? 1.0));
    board._getPam("zombie", "gum");
    board._getPam("popanim", "POPANIM_ZOMBIE_GUMNUT_GUM_BLOCK_ZOMBIE");
    board._getPam("popanim", "POPANIM_EFFECTS_GUMNUT_PROJECTILE_HIT");
    const bpxYGm = CELL_H / 76.0;
    const gmFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, pfFireEvtGm),
      fn: () => {
        if (!board._h2_hasItem(board.plants, p)) return;
        const cands = typeof board._h4_rankGumnutCandidates === "function"
          ? board._h4_rankGumnutCandidates(
              p,
              board.zombies.filter((z) => z && !z.isUnderDancerPiano && !z.hypnotized && !z.flying && !z.isSpawnedFlying && !z.isGumObstacle && !z.isStatueObstacle && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + 8.85 * CELL_W),
              tierProps
            )
          : board.zombies.filter((z) => z && !z.isUnderDancerPiano && !z.hypnotized && !z.flying && z.hp > 0 && z.x <= LAWN_X + 8.85 * CELL_W);
        const sxGm = cx + pfSoGm[0] * BOARD_TO_PX;
        const startZGm = Math.max(0, -pfSoGm[1]) * bpxYGm;
        for (let ti = 0; ti < cands.length && ti < gumCount; ti++) {
          const tgtZ = cands[ti];
          const gumHpVal = typeof board._h4_computeGumnutBarrierHp === "function"
            ? board._h4_computeGumnutBarrierHp(p, tgtZ, tierProps, prof)
            : Math.max(190, Number(tgtZ.maxHp || 190));
          if (pfSpecGm) {
            const shotSpecGm = Object.assign({}, pfSpecGm, {
              _zHeight: startZGm,
              _launchProps: { lobHeight: lobHGm, lobHeightVar: 0, timeOfFlight: lobTGm, timeOfFlightVar: 0, fireOnlyForward: false },
              _isPfShot: true,
            });
            const prGm = board._makeProjectileFromPlant(p, sxGm, gmFootY, tgtZ.row, 300, 0, 1.0, shotSpecGm, tgtZ);
            prGm.gumShot = true;
            prGm.gumHpVal = gumHpVal;
            prGm.targetZombieGum = tgtZ;
            board.projectiles.push(prGm);
          } else {
            board._applyZombieCondition(tgtZ, "gummed", gumHpVal);
          }
        }
      },
    });
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { CELL_W } = getApkShared();
    const { p, footX, tierProps } = ctx;
    const tgt = board.zombies
      .filter((z) => !z.hypnotized && !z.flying && (z.gumHp || 0) <= 0 && z.row === p.row && z.x > footX && z.x <= footX + CELL_W * 3.8)
      .sort((a, b) => a.x - b.x)[0];
    if (!tgt) return false;
    const nextGum = Math.max(tgt.gumHp || 0, p.gumHp || 3000);
    tgt.gumHp = nextGum;
    tgt.maxGumHp = Math.max(tgt.maxGumHp || 0, nextGum);
    tgt.gumTimer = 999;
    if (!tgt.isGumObstacle && !tgt.bleedingOut && !tgt.dyingHeadless && !tgt.isGarg) {
      tgt.eating = true;
      if (typeof tgt.eatAnimTime !== "number") tgt.eatAnimTime = 0;
    }
    board.zombieConditionsApplied++;
    if (tierProps.IsConsumable) {
      const selfIdx = board.plants.indexOf(p);
      if (selfIdx !== -1) board.plants.splice(selfIdx, 1);
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantGumnut", PlantGumnut, "PlantFramework", PlantGumnut.binaryMetadata);
export default PlantGumnut;
