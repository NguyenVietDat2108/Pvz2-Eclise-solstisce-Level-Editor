/**
 * PlantTigerGrass.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTigerGrass.
 * RTTI Inheritance: PlantTigerGrass -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24441d8 (121 virtual slots)
 * Bound Solstice Entities: tigergrass
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantTigerGrass extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24441d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTigerGrass", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["tigergrass"],
    referencedClipsAndEvents: ["PlantAnimRig_TigerGrass", "_attack_end"],
  });

  constructor(plant) {
    super(plant);
    this.u8_10 = 1; // +0x10: m_currentGrowthStage
    this.m_currentGrowthStage = 1;
    this.m_activeTiger = null; // +0x18: RtWeakPtr<BoardEntity>
    this.f32_20 = 0.0; // +0x20: m_nextGrowthtime
    this.m_nextGrowthtime = 0.0;
    this.f32_24 = 0.0; // +0x24: m_tigerHealth
    this.m_tigerHealth = 0.0;
    this.u8_28 = 0; // +0x28: m_plantFooded
    this.m_plantFooded = false;
  }

  // sub_ff9b9c @ 0xff9b9c: resolve TigerGrassProps from m_plant->m_propertySheet (+0x138)
  resolveResolveTigerGrassPropsPlant() {
    const p = this.m_plant;
    const raw = (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
    return {
      TigerHealing: Number(raw.TigerHealing ?? 50.0),
      TigerRegenTime: Number(raw.TigerRegenTime ?? 7.5),
      GrowthTime: Number(raw.GrowthTime ?? 25.0),
      TigerHealth: Number(raw.TigerHealth ?? 500.0),
      GlobalGrowthMultiplier: Number(raw.GlobalGrowthMultiplier ?? 1.5),
      TigerPFHealth: Number(raw.TigerPFHealth ?? 1500.0),
      PounceDamageMultiplier: Number(raw.PounceDamageMultiplier ?? 1.0),
      TigerTypeToSpawn: String(raw.TigerTypeToSpawn || "tigergrass_tiger"),
      NormalLaunchProps: raw.NormalLaunchProps || { lobHeight: 120.0, timeOfFlight: 0.45 },
      ZombiesExcludeList: raw.ZombiesExcludeList || { ListType: "excludelist", List: [] },
      baseDamage: Number(raw.ActionDamage ?? (p && p.dmg) ?? 40.0),
      pfDamage: Number(raw.ActionDamagePlantfood ?? 120.0),
    };
  }

  _computeMaxTigerHealth(props, stage = this.u8_10) {
    let hp = Number(props.TigerHealth || 500.0);
    if ((stage & 254) === 2) {
      hp *= Math.pow(Number(props.GlobalGrowthMultiplier || 1.5), stage - 1);
    }
    return hp;
  }

  // sub_ff9dd4 @ 0xff9dd4: update m_currentGrowthStage (+0x10), scale m_tigerHealth (+0x24), and sync PlantAnimRig_TigerGrass (+0x424)
  resolveUpdateCurrentGrowthStageScale(nextStage, _board = null) {
    const props = this.resolveResolveTigerGrassPropsPlant();
    const stage = Math.max(1, Math.min(3, nextStage | 0));
    this.u8_10 = stage;
    this.m_currentGrowthStage = stage;
    const hp = this._computeMaxTigerHealth(props, stage);
    this.f32_24 = hp;
    this.m_tigerHealth = hp;
    if (this.m_plant) {
      this.m_plant.tigerGrowthStage = stage;
      if (this.m_plant.animRig) {
        this.m_plant.animRig.rigClass = "PlantAnimRig_TigerGrass";
        this.m_plant.animRig.growthStage = stage;
      }
    }
    return 1;
  }

  // sub_5c47c0 @ 0x5c47c0: query PlantAnimRig RTTI descriptor
  updateCitronInternal(rig) {
    return Boolean(rig && (rig.rigClass === "PlantAnimRig_TigerGrass" || rig.isPlantAnimRig !== false));
  }

  // sub_9dc500 @ 0x9dc500: check whether PlantAnimRig is actively playing a non-idle clip
  isAnimRigPlaying(rig) {
    return Boolean(rig && rig.isPlaying);
  }

  // sub_5d8abc @ 0x5d8abc: validate RtWeakPtr<BoardEntity> is non-null and alive
  resolveWeakPtr(entityRef) {
    return Boolean(entityRef && !entityRef.dead && (entityRef.hp === undefined || entityRef.hp > 0));
  }

  // sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr handle
  wrapWeakPtr(entityRef) {
    return entityRef || null;
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr slot
  assignWeakPtr(slotKey, entityRef) {
    this[slotKey] = entityRef || null;
    return this[slotKey];
  }

  // sub_ffaf58 @ 0xffaf58: play "lvl<N>_attack_loop" on PlantAnimRig_TigerGrass (sub_ffced0)
  resolvePlayLvlAttack(rig = null, board = null) {
    const clip = `lvl${this.u8_10}_attack_loop`;
    if (rig) {
      rig.currentClip = clip;
      rig.loopMode = 14;
    }
    if (board && this.m_plant && typeof board._playPlantClip === "function") {
      board._playPlantClip(this.m_plant, clip, { loop: true });
    }
    return 1;
  }

  // sub_ffac84 @ 0xffac84: regenerate waiting tiger health by TigerHealing * dt up to max stage TigerHealth
  resolveRegenerateWaitingTiger(board = null) {
    const props = this.resolveResolveTigerGrassPropsPlant();
    const maxHp = this._computeMaxTigerHealth(props, this.u8_10);
    let healRate = Number(props.TigerHealing || 50.0);
    if ((this.u8_10 & 254) === 2) {
      healRate *= Math.pow(Number(props.GlobalGrowthMultiplier || 1.5), this.u8_10 - 1);
    }
    const dt = Number((board && board.lastDt) ?? (1.0 / 60.0));
    const nextHp = Math.min(maxHp, this.f32_24 + healRate * dt);
    this.f32_24 = nextHp;
    this.m_tigerHealth = nextHp;
    if (nextHp >= maxHp && this.m_plant && board && typeof board._playPlantClip === "function") {
      board._playPlantClip(this.m_plant, "heal", { loop: false });
    }
    return nextHp;
  }

  // sub_1272590 @ 0x1272590: acquire primary weapon target (zombie or grid item) in plant firing range
  updateDartichokeInternal(plant, _weaponIdx = 1, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return null;
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const b2px = Number(BOARD_TO_PX || (CELL_W / 64.0));
    const footX = p.x != null ? p.x : LAWN_X + (p.col + 0.5) * CELL_W;
    const maxRange = footX + 240.0 * b2px;
    if (Array.isArray(b.zombies)) {
      const zands = b.zombies
        .filter((z) => z && z.row === p.row && z.x >= footX - 16 && z.x <= maxRange && this.resolveValidateZombieVia(z, b))
        .sort((a, c) => a.x - c.x);
      if (zands.length > 0) return zands[0];
    }
    if (Array.isArray(b.gridItems)) {
      const gands = b.gridItems
        .filter((g) => g && g.row === p.row && (LAWN_X + (g.col + 0.5) * CELL_W) >= footX && (LAWN_X + (g.col + 0.5) * CELL_W) <= maxRange && this.resolveValidateZombieVia(g, b));
      if (gands.length > 0) return gands[0];
    }
    return null;
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is dying/dead (states 3..14 mask 2111 or state 10/11 with hp <= 0)
  isZombieDyingOrDead(z) {
    if (!z || z.dead || z.bleedingOut) return 1;
    if (typeof z.hp === "number" && z.hp <= 0) return 1;
    const st = Number(z.state ?? 0);
    if (st >= 3 && st < 15 && ((2111 >>> (st - 3)) & 1) !== 0) return 1;
    return 0;
  }

  // sub_c3e258 @ 0xc3e258: check untargetable status bit ((u8_171 >> 4) & 1)
  resolveCheckUntargetableStatus(z) {
    return Boolean(z && (z.untargetable || ((Number(z.flags171 || 0) >>> 4) & 1) !== 0));
  }

  // sub_c3e44c @ 0xc3e44c: check active ZombieCondition index
  hasZombieConditionFlag(z, condIdx) {
    if (!z) return 0;
    if (condIdx === 11 && z.hypnotized) return 1;
    return Boolean(z.conditions && z.conditions[condIdx]);
  }

  // sub_c4d664 @ 0xc4d664: check if zombie state (+0xb0) == 8
  resolveCheckZombieState(z) {
    return Number((z && z.state) ?? -1) === 8;
  }

  // sub_1366e28 @ 0x1366e28: evaluate ClassRestrictionSet (include/exclude list) against target entity
  evaluateClassRestrictionSetZombieTrapUseExcludelist(restrictionSet, target) {
    if (!restrictionSet || !target) return 0;
    const list = Array.isArray(restrictionSet.List) ? restrictionSet.List : [];
    const tid = String(target.typeName || target.id || "").toLowerCase();
    const matched = list.some((entry) => String(entry || "").toLowerCase() === tid);
    const isInclude = String(restrictionSet.ListType || "excludelist").toLowerCase() === "includelist";
    return isInclude ? (matched ? 0 : 1) : (matched ? 1 : 0);
  }

  // sub_ffa6e0 @ 0xffa6e0: validate zombie (via vfunc_110) or enemy GridItem (sub_8077e4 mask 2050) for Tiger Grass pounce
  resolveValidateZombieVia(target, _board = null) {
    if (!target || target.inRestrictedRegion) return 0;
    if (target.isGridItem || (target.col !== undefined && target.hp !== undefined && target.speed === undefined)) {
      if (target.dead || target.hp <= 0 || target.isPlantTeam) return 0;
      return 1;
    }
    return this.canTriggerAbilityNow(target);
  }

  // sub_1276144 @ 0x1276144: spawn weapon projectile / tiger entity from PlantPropertySheet action slot
  firePlantProjectileAt(target, actionIdx, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const baseX = Number((p && p.x) ?? 0);
    const baseY = Number((p && p.y) ?? 0);
    const tiger = {
      ownerPlant: p,
      target,
      actionIdx,
      x: baseX,
      y: baseY,
      z: 0.0,
      vx: 0.0,
      vy: 0.0,
      vz: 0.0,
      gravity: 0.0,
      hp: this.f32_24,
      dead: false,
    };
    if (b && Array.isArray(b.spawnedTigers)) {
      b.spawnedTigers.push(tiger);
    }
    return tiger;
  }

  // sub_ffbf44 @ 0xffbf44: configure spawned tiger zombie type, growth stage, PF flag, health, and lvl<N>_tiger clip
  resolveConfigureSpawnedTiger(tiger, tigerType, growthStage, isPf, tigerHp) {
    if (!tiger) return 0;
    tiger.tigerType = String(tigerType || "tigergrass_tiger");
    tiger.growthStage = growthStage | 0;
    tiger.isPlantFoodTiger = Boolean(isPf);
    tiger.hp = Number(tigerHp || 500.0);
    tiger.clip = tiger.returning ? `lvl${tiger.growthStage}_tiger_back` : `lvl${tiger.growthStage}_tiger`;
    return 1;
  }

  // sub_ca2ae4 @ 0xca2ae4: compute parabolic pounce trajectory velocities (+0x90..0xa4) using MT19937 sub_14ceebc uniform launch variance
  invokeSetupLob(tiger, targetPos, launchProps) {
    if (!tiger || !targetPos) return 0;
    const baseTof = Math.max(0.1, Number((launchProps && (launchProps.timeOfFlight ?? launchProps.TimeOfFlight)) ?? 0.45));
    const tofVar = Number((launchProps && launchProps.TimeOfFlightVariance) ?? 0.0);
    const baseLob = Number((launchProps && (launchProps.lobHeight ?? launchProps.LobHeight)) ?? 120.0);
    const lobVar = Number((launchProps && launchProps.LobHeightVariance) ?? 0.0);
    // MT19937 sub_14ceebc uniform [Min..Max] trajectory variance
    const tof = Math.max(0.05, baseTof + (tofVar !== 0 ? (Math.random() - 0.5) * tofVar : 0.0));
    const lob = baseLob + (lobVar !== 0 ? (Math.random() - 0.5) * lobVar : 0.0);
    tiger.vx = (Number(targetPos.x || 0) - Number(tiger.x || 0)) / tof;
    tiger.vy = (Number(targetPos.y || 0) - Number(tiger.y || 0)) / tof;
    const grav = (-lob) / (0.5 * tof - 0.125 * tof * tof);
    tiger.gravity = grav;
    tiger.vz = ((Number(targetPos.z || 0) - Number(tiger.z || 0)) / tof) - 0.5 * grav * tof;
    return 1;
  }

  // sub_ff9ec4 @ 0xff9ec4: transition m_plant->m_state (+0x9c) across states 4 (idle), 10 (PF), 11 (attack), 12 (grow), 13 (regen)
  resolveTransitionPlantState(nextState, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const st = nextState | 0;
    if (p) {
      p.fwState = st;
    }
    const props = this.resolveResolveTigerGrassPropsPlant();
    if (st === 4) {
      if (p && p.animRig) p.animRig.isPlaying = false;
    } else if (st === 10) {
      this.resolveUpdateCurrentGrowthStageScale(3, b);
      const tgt = this.updateDartichokeInternal(p, 1, b);
      if (tgt && this.resolveValidateZombieVia(tgt, b)) {
        if (this.resolveWeakPtr(this.m_activeTiger)) {
          this.m_activeTiger.dead = true;
          this.m_activeTiger = null;
        }
        this.setupPlantAnimRig(b);
      }
    } else if (st === 11) {
      this.setupPlantAnimRig(b);
    } else if (st === 12) {
      if (this.u8_10 <= 1) {
        this.resolveUpdateCurrentGrowthStageScale(this.u8_10 + 1, b);
      }
    } else if (st === 13) {
      const curTime = Number((b && b.elapsed) ?? 0);
      if (p) {
        p.regenEndTime = curTime + Number(props.TigerRegenTime || 7.5);
      }
    }
    return st;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation
  invokeBaseActivatePlantFood(board = null) {
    if (this.m_plant) {
      this.m_plant.isPlantFoodActive = true;
    }
    return board ? 1 : 0;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown
  invokeBaseOnPlantFoodEnded(board = null) {
    if (this.m_plant) {
      this.m_plant.isPlantFoodActive = false;
    }
    return board ? 1 : 0;
  }

  // vfunc_7 @ 0xff9cf8 — PlantFramework::initPlantFramework
  initPlantFramework(board = null) {
    this.resolveUpdateCurrentGrowthStageScale(1, board);
    this.resolveTransitionPlantState(4, board);
    const props = this.resolveResolveTigerGrassPropsPlant();
    const curTime = Number((board && board.elapsed) ?? 0);
    this.f32_20 = curTime + props.GrowthTime;
    this.m_nextGrowthtime = this.f32_20;
    const hp = this._computeMaxTigerHealth(props, this.u8_10);
    this.f32_24 = hp;
    this.m_tigerHealth = hp;
    return hp;
  }

  // vfunc_16 @ 0xffb7d4 — PlantFramework::setupPlantAnimRig
  setupPlantAnimRig(board = null) {
    const props = this.resolveResolveTigerGrassPropsPlant();
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const isPf = Boolean(p && (p.isPlantFoodActive || (p.pfTimer && p.pfTimer > 0)));
    let baseDmg = isPf ? props.pfDamage : props.baseDamage;
    if (!isPf && (this.u8_10 & 254) === 2) {
      baseDmg *= Math.pow(props.GlobalGrowthMultiplier, this.u8_10 - 1);
    }
    const actionIdx = isPf ? 2 : 1;
    const target = this.updateDartichokeInternal(p, actionIdx, b);
    let spawnedTiger = null;
    const plantX = Number((p && p.x) ?? 0);
    const plantY = Number((p && p.y) ?? 0);
    const targetPos = { x: plantX + 32.0, y: plantY, z: 0.0 };
    if (this.resolveWeakPtr(target) && this.resolveValidateZombieVia(target, b)) {
      const tx = Number(target.x ?? plantX);
      targetPos.x = tx < plantX ? plantX + 32.0 : tx;
      targetPos.y = Number(target.y ?? plantY);
      spawnedTiger = this.firePlantProjectileAt(target, actionIdx, b);
      const weakRef = this.wrapWeakPtr(spawnedTiger);
      this.assignWeakPtr("m_activeTiger", weakRef);
    }
    if (spawnedTiger) {
      const tigerHp = isPf ? props.TigerPFHealth : this.f32_24;
      this.resolveConfigureSpawnedTiger(spawnedTiger, props.TigerTypeToSpawn, this.u8_10, isPf ? 1 : 0, tigerHp);
      this.invokeSetupLob(spawnedTiger, targetPos, props.NormalLaunchProps);
      spawnedTiger.pounceDamage = baseDmg * props.PounceDamageMultiplier;
    }
    if (p) {
      p.activeActionIdx = -1;
    }
    return spawnedTiger;
  }

  // vfunc_18 @ 0xffb7b4 — PlantFramework::onPlantDying
  onPlantDying(board = null) {
    this.setupPlantAnimRig(board);
    return 0;
  }

  // vfunc_36 @ 0xffa7d8 — PlantFramework::updatePlantAbility
  updatePlantAbility(board = null) {
    const props = this.resolveResolveTigerGrassPropsPlant();
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const curTime = Number((b && b.elapsed) ?? 0);
    const state = Number((p && p.fwState) ?? 4);
    const rig = (p && p.animRig) || { rigClass: "PlantAnimRig_TigerGrass", isPlaying: false };

    if (state === 4) {
      if (this.u8_10 <= 2 && curTime >= this.f32_20) {
        this.f32_20 = curTime + props.GrowthTime;
        this.m_nextGrowthtime = this.f32_20;
        this.resolveTransitionPlantState(12, b);
      }
      const cand = this.updateDartichokeInternal(p, 1, b);
      this.assignWeakPtr("_lastTargetCand", cand);
      if (this.resolveWeakPtr(cand) && this.resolveValidateZombieVia(cand, b)) {
        this.resolveTransitionPlantState(11, b);
      }
      const maxHp = this._computeMaxTigerHealth(props, this.u8_10);
      if (this.f32_24 < maxHp) {
        this.resolveRegenerateWaitingTiger(b);
      }
    } else if (state === 10) {
      if (this.updateCitronInternal(rig) && !this.isAnimRigPlaying(rig)) {
        if (this.resolveWeakPtr(this.m_activeTiger)) {
          this.resolvePlayLvlAttack(rig, b);
        } else {
          rig.isPlaying = false;
        }
      }
    } else if (state === 12) {
      rig.isPlaying = false;
      this.resolveTransitionPlantState(4, b);
    } else if (state === 13) {
      const regenEnd = Number((p && p.regenEndTime) ?? 0);
      if (curTime >= regenEnd) {
        const restoredHp = this._computeMaxTigerHealth(props, this.u8_10);
        this.f32_24 = restoredHp;
        this.m_tigerHealth = restoredHp;
        this.resolveTransitionPlantState(4, b);
      }
    }
    return state;
  }

  // vfunc_40 @ 0xffb698 — PlantFramework::isInstantOrSingleUsePlant
  isInstantOrSingleUsePlant() {
    const canPlantFood = this.u8_28 === 0;
    return canPlantFood ? 1 : 0;
  }

  // vfunc_41 @ 0xffb6a8 — PlantFramework::activatePlantFood
  activatePlantFood(board = null, ctx = null) {
    if (ctx && typeof super.activatePlantFood === "function") {
      super.activatePlantFood(board, ctx);
    }
    this.invokeBaseActivatePlantFood(board);
    const res = this.resolveTransitionPlantState(10, board);
    this.u8_28 = 1;
    this.m_plantFooded = true;
    return res;
  }

  // vfunc_42 @ 0xffb6dc — PlantFramework::onPlantFoodEnded
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    if (this.resolveWeakPtr(this.m_activeTiger)) {
      const rig = (this.m_plant && this.m_plant.animRig) || { rigClass: "PlantAnimRig_TigerGrass" };
      return this.resolvePlayLvlAttack(rig, board);
    }
    return this.resolveTransitionPlantState(4, board);
  }

  // vfunc_86 @ 0xffa468 — PlantFramework::onPlantAnimEvent
  onPlantAnimEvent() {
    return 1;
  }

  // vfunc_96 @ 0xffa470 — PlantFramework::syncPlantAnimRigClips
  syncPlantAnimRigClips(clipName = "", board = null) {
    const name = String(clipName || "");
    if (name === "heal") {
      this.resolveTransitionPlantState(4, board);
    }
    if (name.length >= 11 && name.includes("_attack_end")) {
      return this.resolveTransitionPlantState(4, board);
    }
    return 0;
  }

  // vfunc_110 @ 0xffa5a8 — PlantFramework::canTriggerAbilityNow
  canTriggerAbilityNow(target = null) {
    if (!target) return 0;
    if (this.isZombieDyingOrDead(target)) return 0;
    if ((Number(target.flags173 || 0) & 2) !== 0) return 0;
    if ((Number(target.teamFlags || 0) & 1) !== 0 || target.hypnotized) return 0;
    if (this.resolveCheckUntargetableStatus(target)) return 0;
    if (this.hasZombieConditionFlag(target, 11)) return 0;
    if (this.resolveCheckZombieState(target)) return 0;
    const props = this.resolveResolveTigerGrassPropsPlant();
    if (this.evaluateClassRestrictionSetZombieTrapUseExcludelist(props.ZombiesExcludeList, target)) return 0;
    if (typeof target.canBeTargetedByPlant === "function" && !target.canBeTargetedByPlant(this.m_plant)) {
      return 0;
    }
    return 1;
  }

  // vfunc_113 @ 0x1027324 — PlantFramework::getInitialFrameworkState
  getInitialFrameworkState() {
    return 6;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
    const { p, effRowPos, footX, footY, spec, fwChain, cactusPfAct, so, pcat, prof, tierProps, gridIdx, bpxYAttack, plantScale, useBasketRel, px, py, projSpd } = ctx;
    const tSpec = (p.actions && p.actions[0] && p.actions[0].projSpec) || spec;
    const tpr = board._makeProjectileFromPlant(p, footX + 24, footY - 22, p.row, Math.max(340, projSpd), 0, 1.0, tSpec);
    tpr.maxLifetime = 0.85;
    tpr.pierce = false;
    board.projectiles.push(tpr);
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantTigerGrass", PlantTigerGrass, "PlantFramework", PlantTigerGrass.binaryMetadata);
export default PlantTigerGrass;
