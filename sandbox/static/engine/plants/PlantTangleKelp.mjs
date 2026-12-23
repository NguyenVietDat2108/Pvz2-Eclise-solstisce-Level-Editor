/**
 * PlantTangleKelp.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTangleKelp.
 * RTTI Inheritance: PlantTangleKelp -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24453e8 (121 virtual slots)
 * Bound Solstice Entities: tanglekelp
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const TANGLE_STATE_PLANTFOOD = 5;
const TANGLE_STATE_IDLE = 10;
const TANGLE_STATE_SUBMERGE = 11;
const TANGLE_STATE_EMERGE = 12;

// PLANTPROPERTIES.json TangleKelpDefault.ZombieDrownExcludeList
const DEFAULT_DROWN_EXCLUDE_SET = new Set([
  "zombossmech_beach",
  "dummy",
  "dummy2",
  "wave_delayer",
  "miniboss",
  "barrel_basic_spawner",
  "barrel_cone_spawner",
  "barrel_bucket_spawner",
  "barrel_cannon_spawner",
  "barrel_basic_killer",
  "barrel_cone_killer",
  "barrel_bucket_killer",
  "barrel_cannon_killer",
  "zombie_mover",
  "zombie_mover_spawner",
  "consultant_template",
  "triggerer_once",
  "triggerer_constant",
  "dino_s16",
  "lostcity_nlc19",
  "doublewave",
  "iz_sheep",
  "iz_grave",
  "iz_spawner",
  "iz_wincon",
  "mech_cone",
  "disco_mech",
  "football_mech",
  "beach_armor4",
  "west_bull",
  "cannon",
  "piano",
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveTangleKelpProps(board, p, pProps = null) {
  // sub_df0cb8 (0xdf0cb8): dynamic-casts m_propertySheet to TangleKelpProps (sub_61df28 @ 0x61df28)
  if (pProps && typeof pProps === "object") return pProps;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppResolveTangleKelpTierStats(board, p, pProps = null) {
  const rawProps = cppResolveTangleKelpProps(board, p, pProps);
  const tier = Math.max(1, Number((p && p.tier) || 1));
  let prof = null;
  if (board && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = (p && p.plantCat) || (board.plantMap ? board.plantMap.get(String((p && p.id) || "tanglekelp").toLowerCase()) : null);
    if (pcat) prof = board._h2_resolvePlantTierProfile(pcat, tier);
  }
  const suf = (prof && prof.suffixStats) || {};
  const flt = (prof && prof.floatStats) || {};

  // PLANTLEVELS.json tanglekelp: TangleKelp_SlapDamage = [900, 600, 500], TangleKelp_MaxNormalWaterKills = [1, 2, 3]
  const tierDefaultSlap = tier === 1 ? 900 : tier === 2 ? 600 : 500;
  const slapDamage = Math.max(
    1,
    Number(suf.SlapDamage ?? flt.TangleKelp_SlapDamage ?? rawProps.SlapDamage ?? tierDefaultSlap)
  );
  const maxNormalWaterKills = Math.max(
    1,
    Number(suf.MaxNormalWaterKills ?? flt.TangleKelp_MaxNormalWaterKills ?? rawProps.MaxNormalWaterKills ?? tier)
  );
  const minPfKills = Math.max(1, Number(rawProps.MinPlantfoodWaterKills ?? 6));
  const maxPfKills = Math.max(minPfKills, Number(rawProps.MaxPlantfoodWaterKills ?? minPfKills));
  return {
    rawProps,
    slapDamage,
    maxNormalWaterKills,
    minPfKills,
    maxPfKills,
  };
}

function cppIsExcludedFromTangleDrown(board, zombie, rawProps) {
  // sub_df0ad0 (0xdf0ad0) + sub_b304a8 (0xb304a8 ZombieGargantuar) + sub_c463d4 (0xc463d4 "Tangle Swallow" resistance)
  if (!zombie) return false;
  if (zombie.isGarg || zombie.isBoss || zombie.isZombossMech || zombie.isGeneralActor) {
    return true;
  }
  const zChain = zombie.classChain || [];
  if (Array.isArray(zChain) && zChain.includes("ZombieGargantuar")) {
    return true;
  }
  const zIdLow = String(zombie.id || "").toLowerCase();
  const zTypeLow = String(zombie.typeName || "").toLowerCase();
  const excl = rawProps && rawProps.ZombieDrownExcludeList;
  if (excl && board && typeof board._h4_evalRestrictionSet === "function") {
    const zm = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(zombie) : null;
    if (board._h4_evalRestrictionSet(excl, [zombie.id, zombie.typeName], zm ? zm.classChain : zChain)) {
      return true;
    }
  }
  if (Array.isArray(excl)) {
    for (let i = 0; i < excl.length; i++) {
      const item = String(excl[i] || "").toLowerCase();
      if (item && (item === zIdLow || item === zTypeLow)) return true;
    }
  } else if (DEFAULT_DROWN_EXCLUDE_SET.has(zIdLow) || DEFAULT_DROWN_EXCLUDE_SET.has(zTypeLow)) {
    return true;
  }
  return false;
}

function cppFindRectTriggerZombie(self, board, p, rawProps) {
  // 0xdf0ee8 / 0xdf1234: PlantFramework::vfunc_74(0) + vfunc_21 scanning Actions[0].RectTriggerRange {-50, -50, 100, 60}
  if (!board || !p || !Array.isArray(board.zombies)) return null;
  const lawnX = Number(board.LAWN_X ?? 457);
  const cellW = Number(board.CELL_W ?? 98.304);
  const boardToPx = Number(board.BOARD_TO_PX ?? (cellW / 64.0));
  const homeKx = lawnX + (Number(p.col || 0) + 0.5) * cellW;
  const act0 = (Array.isArray(p.actions) && p.actions[0]) || (Array.isArray(rawProps.Actions) && rawProps.Actions[0]) || {};
  const rect = act0.RectTriggerRange || { mX: -50, mY: -50, mWidth: 100, mHeight: 60 };
  const minX = homeKx + Number(rect.mX ?? -50) * boardToPx;
  const maxX = minX + Number(rect.mWidth ?? 100) * boardToPx;

  let best = null;
  let bestDist = Infinity;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.row !== p.row || z._kelpGrabbedBy) continue;
    if (!self.canTriggerAbilityNow(z, board)) continue;
    if (z.x < minX || z.x > maxX) continue;
    const dist = Math.abs(z.x - homeKx);
    if (dist < bestDist) {
      bestDist = dist;
      best = z;
    }
  }
  return best;
}

function cppRemoveConsumedTangleKelp(board, p) {
  // sub_1273244 (0x1273244): removes consumed or stranded PlantTangleKelp from board
  if (!p) return;
  p.isDead = true;
  p._kelpAttackState = null;
  delete p.worldX;
  if (board && Array.isArray(board.plants)) {
    const idx = board.plants.indexOf(p);
    if (idx !== -1) board.plants.splice(idx, 1);
  }
}

function cppTransitionTangleKelpState(self, nextState, board = null) {
  // sub_df08b8 (0xdf08b8): transitions m_plant->m_state (+0x9c) to TANGLE_STATE_EMERGE (12 -> "attack_emerge") or TANGLE_STATE_IDLE (10)
  const p = cppResolvePlantEntity(self);
  if (self.m_state === nextState) return nextState;
  self.m_state = nextState;
  if (!p) return nextState;

  p._kelpState = nextState;
  p.invulnerable = !self.canBeDamagedByZombies();

  if (nextState === TANGLE_STATE_EMERGE) {
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id || "tanglekelp") : null;
    const emDur = rigApi && pam && typeof rigApi.getClipDuration === "function"
      ? rigApi.getClipDuration(pam, "attack_emerge", 55.0 / 30.0)
      : 55.0 / 30.0;
    const lawnX = Number((board && board.LAWN_X) ?? 457);
    const cellW = Number((board && board.CELL_W) ?? 98.304);
    p.worldX = lawnX + (Number(p.col || 0) + 0.5) * cellW;
    p._ccSkipBlendOnce = true;
    p._kelpAttackState = {
      phase: "emerge",
      clip: "attack_emerge",
      elapsed: 0,
      animTime: 0,
      emergeDur: emDur,
    };
  } else if (nextState === TANGLE_STATE_IDLE) {
    delete p.worldX;
    p._kelpAttackState = null;
    p._ccSkipBlendOnce = true;
  }
  return nextState;
}

function cppSpawnPlantFoodTentacles(self, board, p, stats) {
  // sub_df1dec (0xdf1dec): fired at plantfood_on "use_action" (46f = 1.5333s); rolls [MinPlantfoodWaterKills, MaxPlantfoodWaterKills]
  // via sub_14a4318 (0x14a4318) and draws random valid targets without replacement via sub_5ccfd0 (0x5ccfd0).
  if (!board || !p || !Array.isArray(board.zombies)) return 0;

  const span = stats.maxPfKills - stats.minPfKills + 1;
  // sub_14a4318 (0x14a4318): uniform integer roll in [MinPlantfoodWaterKills, MaxPlantfoodWaterKills]
  const budget = span > 1 ? stats.minPfKills + Math.floor(Math.random() * span) : stats.minPfKills;

  const lawnX = Number(board.LAWN_X ?? 457);
  const lawnY = Number(board.LAWN_Y ?? 186);
  const cellW = Number(board.CELL_W ?? 98.304);
  const cellH = Number(board.CELL_H ?? 117.1);
  const cols = Number(board.COLS ?? 9);
  const rows = Number(board.ROWS ?? 5);
  const plantCellY = Number(board.PLANT_CELL_Y ?? 0.68);
  const zombieCellY = Number(board.ZOMBIE_CELL_Y ?? 0.82);

  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id || "tanglekelp") : null;
  const atkDur = rigApi && pam && typeof rigApi.getClipDuration === "function"
    ? rigApi.getClipDuration(pam, "attack", 74.0 / 30.0)
    : 74.0 / 30.0;
  const atkActionAt = rigApi && pam && typeof rigApi.getClipEventTime === "function"
    ? rigApi.getClipEventTime(pam, "attack", ["use_action"], 40.0 / 30.0)
    : 40.0 / 30.0;

  const pool = board.zombies.filter(
    (z) =>
      z &&
      z.row >= 0 &&
      z.row < rows &&
      z.x <= lawnX + (cols + 0.35) * cellW &&
      self.canTriggerAbilityNow(z, board)
  );

  let remainingBudget = budget;
  while (remainingBudget > 0 && pool.length > 0) {
    // sub_5ccfd0 (0x5ccfd0): uniform random candidate index in [0, pool.length - 1] without replacement
    const pickIdx = Math.floor(Math.random() * pool.length);
    const kz = pool.splice(pickIdx, 1)[0];
    if (!kz || !self.canTriggerAbilityNow(kz, board)) continue;

    const damageOnly = cppIsExcludedFromTangleDrown(board, kz, stats.rawProps);
    const lockX = kz.x;
    const kzPlantY = lawnY + (kz.row + plantCellY) * cellH;
    const kzFootY = lawnY + (kz.row + zombieCellY) * cellH;

    if (!damageOnly) {
      // sub_df1870 (0xdf1870): immobilize non-excluded zombie while PlantTangleKelpTentacle wraps and drags under
      kz.eating = false;
      kz.stunTimer = Math.max(kz.stunTimer || 0, atkActionAt + 0.15);
    }

    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
      board._getPam("popanim", "POPANIM_EFFECTS_WATER_SPLASH");
    }
    if (Array.isArray(board.splats)) {
      board.splats.push({
        plantPamId: "tanglekelp",
        costumeTag: p.costumeTag || 0,
        clip: "attack",
        x: lockX,
        y: kzPlantY,
        scale: 1.0,
        elapsed: 0,
        dur: atkDur,
        _fixedDuration: true,
      });
      board.splats.push({
        pam: "POPANIM_EFFECTS_PLANT_DROWNING",
        clip: "animation",
        x: lockX,
        y: kzFootY,
        scale: 0.94,
        elapsed: 0,
        dur: 68.0 / 30.0,
        _fixedDuration: true,
      });
    }

    self.m_pfTentacles.push({
      target: kz,
      damageOnly,
      slapDmg: stats.slapDamage,
      footY: kzFootY,
      rem: Math.max(0.05, atkActionAt),
    });
    remainingBudget -= 1;
  }
  return budget - remainingBudget;
}

export class PlantTangleKelp extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24453e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTangleKelp", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["tanglekelp"],
    referencedClipsAndEvents: [
      "attack_submerge",
      "onAnimStoppedCallback",
      "attack_emerge",
      "PlantTangleKelpTentacle",
      "Tangle Swallow",
    ],
  });

  constructor(plantEntity, className = "PlantTangleKelp") {
    super(plantEntity, className);
    this.m_state = TANGLE_STATE_IDLE;
    this.m_targettedZombie = null;
    this.m_numberOfZombiesAttacked = 0;
    this.m_wasInPlantFood = false;
    this.m_pfActionFired = false;
    this.m_pfActionAt = 46.0 / 30.0;
    this.m_pfTentacles = [];
    this.m_rigDelegatesBound = false;
    this.m_boardTickSynced = false;
  }

  // PlantTangleKelp::vfunc_7 @ 0xdf0870
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    const p = cppResolvePlantEntity(this);
    if (!p) return 0;
    const b = board || p.m_board || null;
    if (b) p.m_board = b;

    this.m_state = TANGLE_STATE_IDLE;
    this.m_targettedZombie = null;
    this.m_numberOfZombiesAttacked = 0;
    this.m_wasInPlantFood = false;
    this.m_pfActionFired = false;
    this.m_pfTentacles = [];

    const stats = cppResolveTangleKelpTierStats(b, p, tierProps);
    p._kelpState = TANGLE_STATE_IDLE;
    p._kelpAttackState = null;
    p.kelpKillsRem = stats.maxNormalWaterKills;
    p._isSingleUseKelp = Boolean(this.isInstantOrSingleUsePlant());
    p._canFireWeaponAction = Boolean(this.canFireWeaponAction());
    p._spawnedInTideWater = Boolean(
      b && typeof b.tideCol === "number" && b.tideCol <= Number(b.COLS || 9) && p.col >= b.tideCol
    );
    p.invulnerable = !this.canBeDamagedByZombies();

    this.cleanupPlantEffects(b);
    return 1;
  }

  // PlantTangleKelp::vfunc_14 @ 0xdf1d30
  cleanupPlantEffects(_board = null) {
    // 0xdf1d30: calls PlantFramework::vfunc_14 (0x7c9588) and binds PlantAnimRig Plant Food delegates (sub_5c70e8 @ 0x5c70e8 -> 0xdf1dec)
    this.m_rigDelegatesBound = true;
    this.m_pfActionFired = false;
    return 1;
  }

  // PlantTangleKelp::vfunc_36 @ 0xdf0ee8
  updatePlantAbility(board = null, dt = 1 / 60, pProps = null, _chillRate = 1) {
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;
    p.m_board = b;

    if (!this.m_boardTickSynced && !p._kelpAttackState && (p.pfTimer || 0) <= 0 && this.m_numberOfZombiesAttacked === 0) {
      this.m_boardTickSynced = true;
      this.initPlantFramework(b, null, pProps);
    }

    const stepDt = Math.max(0, Number(dt || 0));
    const stats = cppResolveTangleKelpTierStats(b, p, pProps);
    if (!this.canFireWeaponAction()) {
      p.fireTimer = 999;
    }

    // Tick any active PlantTangleKelpTentacle strikes launched by Plant Food (sub_df1dec @ 0xdf1dec)
    for (let ti = this.m_pfTentacles.length - 1; ti >= 0; ti--) {
      const tent = this.m_pfTentacles[ti];
      tent.rem -= stepDt;
      if (tent.rem <= 0) {
        this.m_pfTentacles.splice(ti, 1);
        const kz = tent.target;
        if (kz && kz.hp > 0 && Array.isArray(b.zombies) && b.zombies.includes(kz)) {
          if (Array.isArray(b.splats)) {
            b.splats.push({
              pam: "POPANIM_EFFECTS_WATER_SPLASH",
              clip: "water_splash_01",
              x: kz.x,
              y: tent.footY + 4,
              scale: 0.95,
              elapsed: 0,
              dur: 0.65,
            });
          }
          if (tent.damageOnly) {
            // sub_df1760 (0xdf1760): deal SlapDamage (+0x1d0) to ZombieGargantuar / ZombieDrownExcludeList
            if (typeof b._damageZombie === "function") {
              b._damageZombie(kz, tent.slapDmg, true, [], false, {
                damageFlags: ["bypass_shield", "plantfood_effect"],
              });
            }
          } else {
            // sub_df1870 (0xdf1870): drown victim under water
            kz._kelpGrabbedBy = null;
            if (typeof b._dropZombieLootAndScoreOnce === "function") {
              b._dropZombieLootAndScoreOnce(kz);
            }
            const zi = b.zombies.indexOf(kz);
            if (zi !== -1) b.zombies.splice(zi, 1);
          }
        }
      }
    }

    // Active Plant Food state (m_state == 5)
    if ((p.pfTimer || 0) > 0) {
      this.m_wasInPlantFood = true;
      p.invulnerable = true;
      if (!this.m_pfActionFired && Number(p.pfElapsed || 0) >= this.m_pfActionAt) {
        this.m_pfActionFired = true;
        cppSpawnPlantFoodTentacles(this, b, p, stats);
      }
      return true;
    }

    if (this.m_wasInPlantFood && (p.pfTimer || 0) <= 0) {
      this.onPlantFoodEnded(b);
    }

    const lawnX = Number(b.LAWN_X ?? 457);
    const lawnY = Number(b.LAWN_Y ?? 186);
    const cellW = Number(b.CELL_W ?? 98.304);
    const cellH = Number(b.CELL_H ?? 117.1);
    const homeKx = lawnX + (Number(p.col || 0) + 0.5) * cellW;

    // Step active submerge / tentacle grab / emerge phases
    if (p._kelpAttackState) {
      const ks = p._kelpAttackState;
      ks.elapsed += stepDt;
      p.invulnerable = !this.canBeDamagedByZombies() || ks.phase === "grab";

      const gz = ks.target;
      if (gz && gz.hp > 0 && Array.isArray(b.zombies) && b.zombies.includes(gz) && !ks.damageOnly && !ks.drowned) {
        if (ks.phase === "grab") {
          gz.eating = false;
          gz.stunTimer = Math.max(gz.stunTimer || 0, 0.14);
          gz._kelpSinkProg = 0;
          gz.x = ks.targetX;
        } else if (ks.phase === "submerge") {
          const minGuardX = Math.max(lawnX + 0.45 * cellW, homeKx - 26.0);
          if (gz.x < minGuardX) gz.x = minGuardX;
          ks.targetX = gz.x;
        }
      }

      if (ks.phase === "submerge") {
        p.worldX = homeKx;
        ks.animTime = Math.min(ks.elapsed, ks.submergeDur);
        if (ks.elapsed >= ks.submergeDur) {
          this.syncPlantAnimRigClips("attack_submerge", b, stats.rawProps);
        }
      } else if (ks.phase === "grab") {
        ks.animTime = ks.elapsed;
        if (!ks.drowned && ks.elapsed >= ks.actionAt) {
          ks.drowned = true;
          const liveGz = ks.target;
          if (liveGz && liveGz.hp > 0 && Array.isArray(b.zombies) && b.zombies.includes(liveGz)) {
            if (ks.damageOnly) {
              // sub_df1760 (0xdf1760): SlapDamage on Gargantuar / excluded zombies
              liveGz._kelpSinkProg = 0;
              if (typeof b._damageZombie === "function") {
                b._damageZombie(liveGz, ks.slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
              }
            } else {
              // sub_df1870 (0xdf1870): drown victim at "attack" use_action (40f)
              liveGz._kelpSinkProg = 0;
              liveGz._kelpGrabbedBy = null;
              if (typeof b._dropZombieLootAndScoreOnce === "function") {
                b._dropZombieLootAndScoreOnce(liveGz);
              }
              const zIdx = b.zombies.indexOf(liveGz);
              if (zIdx !== -1) b.zombies.splice(zIdx, 1);
            }
          }
        }
        if (ks.elapsed >= ks.grabDur) {
          if (ks.target) {
            ks.target._kelpSinkProg = 0;
            ks.target._kelpGrabbedBy = null;
          }
          p.kelpKillsRem = Math.max(0, stats.maxNormalWaterKills - this.m_numberOfZombiesAttacked);
          if (this.m_numberOfZombiesAttacked >= stats.maxNormalWaterKills && this.isInstantOrSingleUsePlant()) {
            cppRemoveConsumedTangleKelp(b, p);
            return true;
          }
          cppTransitionTangleKelpState(this, TANGLE_STATE_EMERGE, b);
        }
      } else if (ks.phase === "emerge") {
        p.worldX = homeKx;
        ks.animTime = ks.elapsed;
        if (ks.elapsed >= ks.emergeDur) {
          this.syncPlantAnimRigClips("attack_emerge", b, stats.rawProps);
        }
      }
    } else if (this.m_state === TANGLE_STATE_IDLE) {
      p.invulnerable = !this.canBeDamagedByZombies();
      const targetZ = cppFindRectTriggerZombie(this, b, p, stats.rawProps);
      if (targetZ) {
        this.m_targettedZombie = targetZ;
        this.m_state = TANGLE_STATE_SUBMERGE;
        p._kelpState = TANGLE_STATE_SUBMERGE;
        p.invulnerable = !this.canBeDamagedByZombies();

        const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id || "tanglekelp") : null;
        const subDur = rigApi && pam && typeof rigApi.getClipDuration === "function"
          ? rigApi.getClipDuration(pam, "attack_submerge", 64.0 / 30.0)
          : 64.0 / 30.0;
        const grabDur = rigApi && pam && typeof rigApi.getClipDuration === "function"
          ? rigApi.getClipDuration(pam, "attack", 74.0 / 30.0)
          : 74.0 / 30.0;
        const actAt = rigApi && pam && typeof rigApi.getClipEventTime === "function"
          ? rigApi.getClipEventTime(pam, "attack", ["use_action"], 40.0 / 30.0)
          : 40.0 / 30.0;
        const emDur = rigApi && pam && typeof rigApi.getClipDuration === "function"
          ? rigApi.getClipDuration(pam, "attack_emerge", 55.0 / 30.0)
          : 55.0 / 30.0;

        const damageOnly = cppIsExcludedFromTangleDrown(b, targetZ, stats.rawProps);
        targetZ._kelpGrabbedBy = p;
        p._ccSkipBlendOnce = true;
        p._kelpAttackState = {
          phase: "submerge",
          clip: "attack_submerge",
          elapsed: 0,
          animTime: 0,
          target: targetZ,
          targetX: targetZ.x,
          slapDmg: stats.slapDamage,
          damageOnly,
          submergeDur: subDur,
          grabDur,
          actionAt: actAt,
          emergeDur: emDur,
          drowned: false,
        };
      }
    }

    // 0xdf0ee8 lines 136-144: sub_aade34 (0xaade34) destroys non-relocating Tangle Kelp if receding tide leaves its cell dry
    if (!p._relocation && p._spawnedInTideWater && typeof b.tideCol === "number" && b.tideCol <= Number(b.COLS || 9) && p.col < b.tideCol) {
      cppRemoveConsumedTangleKelp(b, p);
      return true;
    }

    // Keep grab splash ready when entering grab phase
    if (p._kelpAttackState && p._kelpAttackState.phase === "grab" && !p._kelpAttackState._spawnedGrabSplash) {
      p._kelpAttackState._spawnedGrabSplash = true;
      const grabSplashY = lawnY + (Number(p.row || 0) + Number(b.ZOMBIE_CELL_Y ?? 0.82)) * cellH;
      if (typeof b._getPam === "function") b._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
      if (Array.isArray(b.splats)) {
        b.splats.push({
          pam: "POPANIM_EFFECTS_PLANT_DROWNING",
          clip: "animation",
          x: p._kelpAttackState.targetX,
          y: grabSplashY,
          scale: 0.96,
          elapsed: 0,
          dur: 68.0 / 30.0,
          _fixedDuration: true,
        });
      }
    }
    return true;
  }

  // PlantTangleKelp::vfunc_40 @ 0xdf25b4
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantTangleKelp::vfunc_41 @ 0xdf11a8
  activatePlantFood(board = null, _prof = null, _tierProps = null) {
    const p = cppResolvePlantEntity(this);
    if (!p) return 0;
    const b = board || p.m_board || null;
    if (b) p.m_board = b;

    if (!this.m_rigDelegatesBound) {
      this.cleanupPlantEffects(b);
    }

    if (p._kelpAttackState) {
      if (p._kelpAttackState.target) p._kelpAttackState.target._kelpGrabbedBy = null;
      delete p.worldX;
      p._kelpAttackState = null;
    }

    // 0xdf11a8: PlantFramework::vfunc_41 (0x7c8834), set m_state = 5, reset m_numberOfZombiesAttacked = 0
    this.m_state = TANGLE_STATE_PLANTFOOD;
    this.m_numberOfZombiesAttacked = 0;
    this.m_wasInPlantFood = true;
    this.m_pfActionFired = false;
    p._kelpState = TANGLE_STATE_PLANTFOOD;
    p.hp = Math.max(1, Number(p.maxHp || 200));
    p.invulnerable = true;

    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = b && typeof b._getPam === "function" ? b._getPam("plant", p.id || "tanglekelp") : null;
    const onDur = rigApi && pam && pam.clips && pam.clips.plantfood_on && typeof rigApi.getClipDuration === "function"
      ? rigApi.getClipDuration(pam, "plantfood_on", 60.0 / 30.0)
      : 60.0 / 30.0;
    const midDur = rigApi && pam && pam.clips && pam.clips.plantfood && typeof rigApi.getClipDuration === "function"
      ? rigApi.getClipDuration(pam, "plantfood", 63.0 / 30.0)
      : 63.0 / 30.0;
    const offDur = rigApi && pam && pam.clips && pam.clips.plantfood_off && typeof rigApi.getClipDuration === "function"
      ? rigApi.getClipDuration(pam, "plantfood_off", 20.0 / 30.0)
      : 20.0 / 30.0;
    const grabAt = rigApi && pam && typeof rigApi.getClipEventTime === "function"
      ? rigApi.getClipEventTime(pam, "plantfood_on", ["use_action"], 46.0 / 30.0)
      : 46.0 / 30.0;

    this.m_pfActionAt = grabAt;
    p._pfClipSeq = [
      { clip: "plantfood_on", dur: onDur, loop: false },
      { clip: "plantfood", dur: midDur, loop: true, oneLoopDur: midDur },
      { clip: "plantfood_off", dur: offDur, loop: false },
    ];
    p.pfTimer = onDur + midDur + offDur;
    p.pfElapsed = 0;
    return 1;
  }

  // PlantTangleKelp::vfunc_42 @ 0xdf11e4
  onPlantFoodEnded(board = null) {
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    this.m_wasInPlantFood = false;
    this.cleanupPlantEffects(b);
    if (this.m_state === TANGLE_STATE_IDLE) {
      if (p) p.invulnerable = !this.canBeDamagedByZombies();
      return 1;
    }
    cppTransitionTangleKelpState(this, TANGLE_STATE_IDLE, b);
    return 1;
  }

  // PlantTangleKelp::vfunc_61 @ 0xdf25bc
  canBeDamagedByZombies() {
    // 0xdf25bc: ((uint32_t)(m_plant->m_state - 11) > 1) -> false during states 11 ("attack_submerge") and 12 ("attack_emerge")
    const diff = (Number(this.m_state ?? TANGLE_STATE_IDLE) - TANGLE_STATE_SUBMERGE) >>> 0;
    return diff > 1 ? 1 : 0;
  }

  // PlantTangleKelp::vfunc_76 @ 0x10120a4
  canFireWeaponAction() {
    return 0;
  }

  // PlantTangleKelp::vfunc_96 @ 0xdf1234
  syncPlantAnimRigClips(clipName = "", board = null, pProps = null) {
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const clip = String(clipName || "");

    if (clip === "attack_emerge") {
      if (this.m_state !== TANGLE_STATE_IDLE) {
        cppTransitionTangleKelpState(this, TANGLE_STATE_IDLE, b);
      }
      return TANGLE_STATE_IDLE;
    }

    if (clip === "attack_submerge") {
      if (!p || !b) return this.m_state;
      const stats = cppResolveTangleKelpTierStats(b, p, pProps);
      let target = this.m_targettedZombie;
      this.m_targettedZombie = null;

      if (!target || !this.canTriggerAbilityNow(target, b)) {
        if (target && target._kelpGrabbedBy === p) target._kelpGrabbedBy = null;
        target = cppFindRectTriggerZombie(this, b, p, stats.rawProps);
      }

      if (target) {
        target._kelpGrabbedBy = p;
        const damageOnly = cppIsExcludedFromTangleDrown(b, target, stats.rawProps);
        this.m_numberOfZombiesAttacked += 1;

        const ks = p._kelpAttackState;
        if (ks) {
          ks.phase = "grab";
          ks.clip = "attack";
          ks.elapsed = 0;
          ks.animTime = 0;
          ks.target = target;
          ks.targetX = target.x;
          ks.damageOnly = damageOnly;
          ks.slapDmg = stats.slapDamage;
          p._ccSkipBlendOnce = true;
          // sub_df2320 (0xdf2320): the "attack" tentacle is placed at the victim's position minus 10 board units in x
          const tentBoardToPx = Number(b.BOARD_TO_PX ?? (Number(b.CELL_W ?? 98.304) / 64.0));
          p.worldX = target.x - 10.0 * tentBoardToPx;
          if (!damageOnly) {
            target.eating = false;
            target.stunTimer = Math.max(target.stunTimer || 0, 0.25);
            target._kelpSinkProg = 0;
            target._gsActive = false;
          }
        }
        return this.m_state;
      }

      // 0xdf1234 line 299: if target vanished during submerge without a replacement, emerge without consuming a kill
      cppTransitionTangleKelpState(this, TANGLE_STATE_EMERGE, b);
      return TANGLE_STATE_EMERGE;
    }

    return this.m_state;
  }

  // PlantTangleKelp::vfunc_110 @ 0xdf0dcc
  canTriggerAbilityNow(zombie = null, board = null) {
    // 0xdf0dcc: IsValidZombieTarget — alive (!sub_c3e204), ground/water plane (sub_c3e8cc), opposing team, and allowed for "tanglekelp" (vfunc_93)
    if (!zombie) return 0;
    if (zombie.isDead || zombie.isDying || zombie.bleedingOut || zombie.mowedDown || !(Number(zombie.hp) > 0)) {
      return 0;
    }
    if (zombie.flying || zombie.isSpawnedFlying || zombie.isUnderDancerPiano) {
      return 0;
    }
    if (zombie.hypnotized || zombie.isAlliedZomboid || zombie.isEnlightenedSpirit) {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (b && Array.isArray(b.zombies) && !b.zombies.includes(zombie)) {
      return 0;
    }
    const zProps = (zombie.obb && zombie.obb.props && zombie.obb.props.objdata) || null;
    if (zProps && zProps.ImmuneToPlantRestrictionSet && b && typeof b._h2_evalListSpec === "function") {
      const allowed = b._h2_evalListSpec(
        zProps.ImmuneToPlantRestrictionSet,
        [String((p && p.id) || "tanglekelp")],
        (p && p.frameworkChain) || ["PlantTangleKelp", "PlantFramework"]
      );
      if (!allowed) return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantTangleKelp } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
