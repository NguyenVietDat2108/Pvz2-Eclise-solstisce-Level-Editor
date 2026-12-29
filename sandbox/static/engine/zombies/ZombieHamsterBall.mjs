/**
 * ZombieHamsterBall.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieHamsterBall.
 * RTTI Inheritance: ZombieHamsterBall -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f9f58 (210 virtual slots)
 * Bound Solstice Entities: barrel_air, bomb_spawner_container, rascal_imp_spawner_container, potionpool_setup_container, tutorial_spawner_container, tutorial_armor1_spawner_container, tutorial_armor2_spawner_container, tutorial_gargantuar_spawner_container, tutorial_imp_spawner_container, modern_newspaper_spawner_container
 */
import { unionDamageFlags } from "../core/CombatTypes.mjs";
import { Zombie } from "./Zombie.mjs";

const HB_STATE_IDLE = 16; // sub_b6a0fc (0xb6a0fc): ZS_HB_BarrelIdle
const HB_STATE_ROLL = 17; // sub_b6a0fc (0xb6a0fc): ZS_HB_BarrelRoll
const HB_STATE_DIE = 4; // ZombieHamsterBall::vfunc_74 (0xb6dabc) -> sub_c3d428(this, 4, 0)
const FLT_MAX_32 = 3.4028235e38; // ZombieHamsterBall::vfunc_169 (0xb6ab4c)

const HAMSTER_DAMAGE_LAYERS = Object.freeze([
  "hamsterball_base_01",
  "hamsterball_base_02",
  "hamsterball_base_03",
  "hamsterball_base_04",
  "hamsterball_base_05",
]); // ZombieAnimRig_HamsterBall (0xb6e02c)

const INSIDE_RIG_HIDDEN_LAYERS = Object.freeze([
  "label_anti",
  "label_defense",
  "label_electricity",
  "label_explosive",
  "label_fire",
  "label_frost",
  "label_lobber",
  "label_magic",
  "label_melee",
  "label_peashooter",
  "label_poison",
  "label_shadow",
  "label_sharp",
  "label_slow",
  "label_sun",
  "label_trap",
  "hamsterball_tag_base",
]); // sub_b6ae1c (0xb6ae1c)

export class ZombieHamsterBall extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f9f58",
    virtualSlotCount: 210,
    rttiChain: ["ZombieHamsterBall", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["barrel_air", "bomb_spawner_container", "rascal_imp_spawner_container", "potionpool_setup_container", "tutorial_spawner_container", "tutorial_armor1_spawner_container", "tutorial_armor2_spawner_container", "tutorial_gargantuar_spawner_container", "tutorial_imp_spawner_container", "modern_newspaper_spawner_container", "modern_armor4_spawner_container", "modern_allstar_spawner_container", "modern_gravestone_spawner_container", "egypt_explorer_spawner_container", "egypt_pharaoh_spawner_container", "egypt_ra_spawner_container", "egypt_gravestone_spawner_container", "tutorial_gravestone_spawner_container", "hamster_ball", "timer_attack_setup_container", "timer_blank_setup_container", "plantgrave_spawner_container", "barrel_air_template"],
    referencedClipsAndEvents: ["insideZombie", "Play_BarrelHit"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieHamsterBall" });
  }

  // sub_b6aca4 (0xb6aca4): resolve ZombieHamsterBallProps sheet
  cppResolveHamsterProps(board = null, zPropsOverride = null) {
    if (zPropsOverride && typeof zPropsOverride === "object" && Object.keys(zPropsOverride).length > 0) {
      return zPropsOverride;
    }
    const b = board || this.m_board;
    if (b && typeof b._h4_getZombieMeta === "function") {
      const zm = b._h4_getZombieMeta(this);
      if (zm && zm.props && Object.keys(zm.props).length > 0) return zm.props;
    }
    if (this.obb && this.obb.props && this.obb.props.objdata) return this.obb.props.objdata;
    return this.rawProps || {};
  }

  // sub_b6ae1c (0xb6ae1c): configure insideZombie visual state, ground swatch hiding (sub_8dd980), and 1.15x scale
  cppInitInsideZombie(board = null) {
    this.m_needsInsideZombieInit = false;
    const props = this.cppResolveHamsterProps(board, null);
    const insideType = String(this.m_zombieInsideBallType ?? props.ZombieInsideBallType ?? this.zombieInsideBall ?? "");
    this.m_insideZombieVisual = {
      typeName: insideType,
      hiddenLayers: INSIDE_RIG_HIDDEN_LAYERS,
      rigScaleFactor: 1.15, // sub_9dbcd0 (0x9dbcd0)
      groundSwatchHidden: true, // sub_8dd980 (0x8dd980)
      offsetX: -2.0,
      offsetY: -2.0,
    };
    this.cppSyncBarrelDamageLayers(0);
    return this.m_insideZombieVisual;
  }

  // Rig damage layer sync (ZombieAnimRig_HamsterBall 0xb6e00c -> 0xb6e02c): show only active hamsterball_base_01..05 layer
  cppSyncBarrelDamageLayers(damageIdx) {
    const clamped = Math.max(0, Math.min(4, Math.trunc(Number(damageIdx) || 0)));
    this.m_barrelDamageIndex = clamped;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_barrelDamageIndex = clamped;
      if (!(rig.m_hiddenLayers instanceof Set)) rig.m_hiddenLayers = new Set();
      for (let i = 0; i < HAMSTER_DAMAGE_LAYERS.length; i++) {
        const layerName = HAMSTER_DAMAGE_LAYERS[i];
        if (i === clamped) rig.m_hiddenLayers.delete(layerName);
        else rig.m_hiddenLayers.add(layerName);
      }
    }
    return clamped;
  }

  // sub_1363ee8 (0x1363ee8) & sub_1364888 (0x1364888): evaluate PlantRestrictionSet (includelist vs excludelist)
  cppEvalPlantRestriction(spec, plant, board = null) {
    if (!spec || typeof spec !== "object") return false;
    const b = board || this.m_board;
    const names = [];
    if (typeof plant === "string") {
      names.push(plant);
    } else if (plant && typeof plant === "object") {
      if (plant.id) names.push(plant.id);
      if (plant.typeName) names.push(plant.typeName);
    }
    if (spec instanceof Set) {
      return names.some((n) => spec.has(String(n || "").toLowerCase()));
    }
    if (Array.isArray(spec)) {
      const lower = spec.map((s) => String(s || "").toLowerCase());
      return names.some((n) => lower.includes(String(n || "").toLowerCase()));
    }
    if (b && typeof b._h4_evalRestrictionSet === "function") {
      return Boolean(b._h4_evalRestrictionSet(spec, names));
    }
    const list = Array.isArray(spec.List) ? spec.List.map((s) => String(s || "").toLowerCase()) : [];
    const listType = String(spec.ListType || "includelist").toLowerCase();
    const matched = names.some((n) => list.includes(String(n || "").toLowerCase()));
    return listType === "excludelist" ? !matched : matched;
  }

  // sub_c3d428 (0xc3d428): deterministic state transition dispatcher for states 16 (ZS_HB_BarrelIdle) & 17 (ZS_HB_BarrelRoll)
  cppTransitionHamsterState(nextState) {
    const prev = Number(this._hbActiveState || this.m_cppState || 0);
    if (prev === nextState) return nextState;
    this._hbExitedIdle = false;
    this._hbExitedRoll = false;
    this._hbEnteredIdle = false;
    this._hbEnteredRoll = false;
    this._hbActiveState = nextState;
    this.m_cppState = nextState;
    if (typeof this.cppSetState === "function") {
      this.cppSetState(nextState, false);
    }
    if (prev === HB_STATE_IDLE && !this._hbExitedIdle) {
      this.exitStateBarrelIdle();
    } else if (prev === HB_STATE_ROLL && !this._hbExitedRoll) {
      this.exitStateBarrelRoll();
    }
    if (nextState === HB_STATE_IDLE && !this._hbEnteredIdle) {
      this.enterStateBarrelIdle();
    } else if (nextState === HB_STATE_ROLL && !this._hbEnteredRoll) {
      this.enterStateBarrelRoll();
    }
    return nextState;
  }

  // sub_b6d25c (0xb6d25c) & sub_b6cff4 (0xb6cff4): Ricochet (Behavior == 2) lane change via ZombieLaneChangingSubsystem (0xda0540, 0xda10fc)
  cppTryRicochetLaneChange(board = null) {
    const b = board || this.m_board;
    if (!b) return false;
    const maxRows = Number(b.ROWS || 5);
    const curRow = Number(this.row || 0);
    // sub_da2000 (0xda2000) & sub_da2110 (0xda2110): check adjacent row bounds [0, 4] and region passability (sub_aad8f8)
    const canUp = curRow - 1 >= 0 && curRow - 1 < maxRows;
    const canDown = curRow + 1 >= 0 && curRow + 1 < maxRows;
    let delta = 0;
    if (canUp && canDown) {
      // sub_14a4318 (0x14a4318): uniform integer RNG in [0, 1] picks -1 or +1
      delta = Math.random() < 0.5 ? -1 : 1;
    } else if (canUp) {
      delta = -1;
    } else if (canDown) {
      delta = 1;
    }
    if (delta === 0) return false;
    const prevVis = typeof this.visualRow === "number" ? this.visualRow : curRow;
    const nextRow = curRow + delta;
    this.row = nextRow;
    const dur = Math.max(0.1, Number(this.m_ricochetLaneChangeTime ?? 5.0)); // sub_b6cff4 (0xb6cff4)
    this._laneShift = { fromRow: prevVis, toRow: nextRow, elapsed: 0, dur };
    return true;
  }

  // sub_b6c8a8 (0xb6c8a8): crush opposing zombies (sub_c511cc), obstacle grid items (sub_c513a4), or plants (sub_c514d8)
  cppCrushTargetsInAttackRect(board = null, zPropsOverride = null) {
    const b = board || this.m_board;
    this.m_ateSomethingLastFrame = false;
    if (!b || !(Number(this.hp || 0) > 1.0)) {
      // sub_b6c8a8 (0xb6c8a8): 1-HP spawner containers never crush targets
      return false;
    }
    const props = this.cppResolveHamsterProps(b, zPropsOverride);
    this.crushPlant(b); // cache/query collision center (0xb6dac8)
    const zColRect = typeof b._getZombieCollisionRectBoard === "function" ? b._getZombieCollisionRectBoard(this) : null;
    const zAtkRect = typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(this) : zColRect;
    const crushFlagBits = this.isHoldingJuggleProjectiles(); // 0xb6cfac

    // 1. Opposing Zombie crush (sub_c511cc @ 0xc511cc)
    if (Array.isArray(b.zombies) && zAtkRect && typeof b._rectsOverlapStrictBoard === "function") {
      const myTeamHypno = Boolean(this.hypnotized);
      for (let zi = b.zombies.length - 1; zi >= 0; zi--) {
        const other = b.zombies[zi];
        if (!other || other === this || other.hp <= 0 || other.bleedingOut || other.row !== this.row) continue;
        if (Boolean(other.hypnotized) === myTeamHypno) continue;
        const oRect = typeof b._getZombieCollisionRectBoard === "function" ? b._getZombieCollisionRectBoard(other) : null;
        if (oRect && b._rectsOverlapStrictBoard(zAtkRect, oRect)) {
          const mult = (crushFlagBits & 524288) !== 0 ? 1.0 : 1.0; // sub_c511cc (0xc511cc)
          b._damageZombie(other, 1500 * mult, true, [], false, {
            damageFlags: ["crushing", "bypass_shield"],
            attackerIsZombie: true,
          });
          this.m_firstTargetCrushed = true;
          this.m_ateSomethingLastFrame = true;
          this.barrelImpacted = true;
          if ((other.hp <= 0 || other.bleedingOut) && typeof b._playSfx === "function") {
            b._playSfx("Zomb_Premium_Hamsterball_Squish"); // sub_10b0608 (0x10b0608)
          }
          return true;
        }
      }
    }

    // 2. Crushable GridItem obstacle (sub_c513a4 @ 0xc513a4)
    if (Array.isArray(b.gridItems) && zAtkRect) {
      const lawnX = Number(b.LAWN_X || 457);
      const cellW = Number(b.CELL_W || 98.304);
      for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
        const g = b.gridItems[gi];
        if (!g || g.row !== this.row || !(g.hp > 0)) continue;
        const gm = typeof b._h4_getGridMeta === "function" ? b._h4_getGridMeta(g) : null;
        const isShieldObstacle = Boolean(g.isHoloShield || (gm && (gm.isHoloShield || gm.isProtectorShield)));
        if (!isShieldObstacle) continue;
        const gx = lawnX + (Number(g.col || 0) + 0.5) * cellW;
        if (Math.abs(this.x - gx) < 36) {
          this.m_ateSomethingLastFrame = true;
          this.m_firstTargetCrushed = true;
          this.barrelImpacted = true;
          g.hp = 0;
          b.gridItems.splice(gi, 1);
          if (typeof b._playSfx === "function") {
            b._playSfx("Zomb_Premium_Hamsterball_Squish"); // sub_10b0608 (0x10b0608)
          }
          return true;
        }
      }
    }

    // 3. PlantGroup targets in AttackRect via Zombie::vfunc_108 (sub_b6c8a8 @ 0xb6c8a8)
    if (Array.isArray(b.plants) && !this.hypnotized && this.canTargetPlantHeight() && !this.canRollOverPlants()) {
      const lawnX = Number(b.LAWN_X || 457);
      const cellW = Number(b.CELL_W || 98.304);
      const zCol = Math.floor((this.x - lawnX) / cellW);
      if (zCol >= 0 && zCol < Number(b.COLS || 9)) {
        const breakSpec = props.PlantsWhichBreakBarrelOnCollision || this.breakBarrelPlants || null;
        let hitAnyPlant = false;
        let playedSquish = false;
        for (let pi = b.plants.length - 1; pi >= 0; pi--) {
          const cp = b.plants[pi];
          if (!cp || cp.row !== this.row || cp.instantFuse > 0) continue;
          if (typeof b._isPlantFrozenSolid === "function" && b._isPlantFrozenSolid(cp)) continue;
          this.isImmuneToPlantEffect(cp, b); // TargetByIncludelist check (0xb6c3cc)
          const cpm = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(cp) : null;
          const cpFw = (cpm && cpm.frameworkChain) || cp.frameworkChain || [];
          const isSpike = typeof b._h4_hasExact === "function"
            ? b._h4_hasExact(cpFw, "PlantSpikeweed")
            : cpFw.includes("PlantSpikeweed");
          let hitPlant = false;
          if (typeof b._getPlantCollisionRectBoard === "function" && typeof b._rectsOverlapStrictBoard === "function") {
            const pColRect = b._getPlantCollisionRectBoard(cp);
            if (pColRect && zAtkRect && b._rectsOverlapStrictBoard(zAtkRect, pColRect)) {
              hitPlant = true;
            } else if (pColRect && zColRect && b._rectsOverlapStrictBoard(zColRect, pColRect)) {
              hitPlant = true;
            }
          }
          if (!hitPlant && isSpike && typeof b._rectsOverlapStrictBoard === "function") {
            const actSpB = (cp.actions && cp.actions[0] && cp.actions[0].RectTriggerRange)
              || (cpm && cpm.actions && cpm.actions[0] && cpm.actions[0].RectTriggerRange)
              || { mX: -32, mY: -40, mWidth: 64, mHeight: 50 };
            const spPosX = cp.worldX != null && typeof b._screenToBoardX === "function"
              ? b._screenToBoardX(cp.worldX)
              : 232.0 + Number(cp.col || 0) * 64.0;
            const spPosY = 222.0 + Number(cp.row || 0) * 76.0;
            const spRect = {
              mX: Math.trunc(spPosX + Number(actSpB.mX ?? -32)),
              mY: Math.trunc(spPosY + Number(actSpB.mY ?? -40)),
              mWidth: Math.max(4, Math.trunc(Number(actSpB.mWidth ?? 64))),
              mHeight: Math.max(4, Math.trunc(Number(actSpB.mHeight ?? 50))),
            };
            hitPlant = Boolean(
              (zColRect && b._rectsOverlapStrictBoard(spRect, zColRect)) ||
              (zAtkRect && b._rectsOverlapStrictBoard(spRect, zAtkRect))
            );
          }
          if (!hitPlant && !isSpike) {
            const cpX = cp.worldX ?? (lawnX + (Number(cp.col || 0) + 0.5) * cellW);
            hitPlant = Math.abs(this.x - cpX) < 36;
          }
          if (!hitPlant) continue;

          hitAnyPlant = true;
          this.m_firstTargetCrushed = true;
          this.m_ateSomethingLastFrame = true;
          this.barrelImpacted = true;

          // sub_1364888 (0x1364888): check PlantsWhichBreakBarrelOnCollision
          const breaksBarrel = this.cppEvalPlantRestriction(breakSpec, cp, b);
          if (breaksBarrel) {
            // sub_c3e730 (0xc3e730) + sub_12796dc (0x12796dc)
            if ((cp.spikePfRem || 0) <= 0 && typeof b._squishPlant === "function") {
              const isSpikerock = typeof b._h4_hasExact === "function"
                ? b._h4_hasExact(cpFw, "PlantSpikerock")
                : cpFw.includes("PlantSpikerock");
              if (isSpikerock) {
                b._squishPlant(cp, this, 1500);
              } else if (isSpike) {
                b._squishPlant(cp, this, (cp.hp || 450) + 9999);
              }
            }
            this.ballBroken = true;
            this.executeDeath(b);
            break;
          }

          // sub_c514d8 (0xc514d8): crush normal plant
          if (typeof b._squishPlant === "function") {
            b._squishPlant(cp, this, (cp.hp || 300) + 5000);
          } else {
            cp.hp = 0;
            b.plants.splice(pi, 1);
          }
          if (!playedSquish && (cp.hp <= 0 || !b.plants.includes(cp))) {
            playedSquish = true;
            if (typeof b._playSfx === "function") {
              b._playSfx("Zomb_Premium_Hamsterball_Squish"); // sub_10b0608 (0x10b0608)
            }
          }
        }
        if (hitAnyPlant) return true;
      }
    }
    return false;
  }

  // ZombieHamsterBall::vfunc_29 (0xb6c318) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0), then
  // the class part below.
  vfunc_29(dt) {
    super.updateEntity(dt);
    return this.updateObject(dt);
  }

  // ZombieHamsterBall::vfunc_29 @ 0xb6c318
  updateObject(dt = 0, board = null, zPropsOverride = null) {
    const b = board || this.m_board;
    if (b && this.m_board !== b) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (dt > 0) this._hbLastStepDt = dt;
    if (!this._hbPropsReady) {
      this._hbPropsReady = true;
      this.setupFromProps(b, zPropsOverride);
    }
    const curHp = Number(this.hp ?? this.maxHp ?? 0);
    if (typeof this._hbPrevHp === "number" && curHp < this._hbPrevHp - 1e-6) {
      const delta = this._hbPrevHp - curHp;
      this._hbPrevHp = curHp;
      this.applyDamage({ amount: delta, flags: 0, attackerIsZombie: false }, b);
    } else {
      this._hbPrevHp = curHp;
    }
    const curTime = b && typeof b.time === "number" ? b.time : this.cppTime();
    const burstTime = typeof this.m_burstTime === "number" ? this.m_burstTime : FLT_MAX_32;
    if (curTime >= burstTime && this.hp > 0 && !this.bleedingOut) {
      this.executeDeath(b);
    }
    if (this.m_pendingBurstKill && this.hp > 0 && !this.bleedingOut) {
      this.m_pendingBurstKill = false;
      this.executeDeath(b);
    }
    return this;
  }

  // ZombieHamsterBall::vfunc_35 @ 0xb6d588
  applyDamage(damageInfo = null, board = null) {
    const b = board || this.m_board;
    const info = damageInfo && typeof damageInfo === "object"
      ? { ...damageInfo }
      : { amount: Number(damageInfo) || 0, flags: 0 };
    const rawFlags = Number(info.flags) || 0;
    if ((rawFlags & (1 << 14)) !== 0) {
      info.flags = unionDamageFlags(rawFlags, 1);
    }
    this.onFatalDeath(info, b);
    return info;
  }

  // ZombieHamsterBall::vfunc_49 @ 0xb6c520
  onSpawned(board = null) {
    const b = board || this.m_board;
    this._hbSpawnedCalled = true;
    this.enterSecondaryClassState(b);
    if (this.m_needsInsideZombieInit) {
      this.cppInitInsideZombie(b);
    }
    return this;
  }

  // ZombieHamsterBall::vfunc_61 @ 0xb6c300
  enterDefaultClassState(_board = null) {
    return this.cppTransitionHamsterState(HB_STATE_IDLE);
  }

  // ZombieHamsterBall::vfunc_62 @ 0xb6c30c
  enterSecondaryClassState(_board = null) {
    return this.cppTransitionHamsterState(HB_STATE_ROLL);
  }

  // ZombieHamsterBall::vfunc_71 @ 0xb6c4fc
  onConditionApplied(arg1 = null, arg2 = null) {
    const condEnum = typeof arg1 === "number" ? arg1 : (typeof arg2 === "number" ? arg2 : -1);
    const cmdImmune = this.isCommandImmune();
    if (condEnum === 23 && cmdImmune) {
      return false;
    }
    if (condEnum === 58) {
      return true;
    }
    if (condEnum === 27) {
      this.hasPf = true;
      this.m_carriesPlantFood = true;
    }
    return false;
  }

  // ZombieHamsterBall::vfunc_74 @ 0xb6dabc
  executeDeath(board = null) {
    const info = board;
    board = this.cppBoardArg(board);
    const b = board || this.m_board;
    // The killing blow goes through vfunc_184 (0xb6d724, Play_BarrelHit) before vfunc_74. The old runtime notices a hit
    // from the lost hit points in onDeathCleanup, which finds nothing after this method; an ash death stays silent there.
    if (info && info !== board && Number(this._hbPrevHp) > 0 && Number(this.hp) < this._hbPrevHp && !this.ballBroken &&
        Number(this.maxHp || 1) > 1 && !this.cppHasDamageFlag(Number(info.flags) || 0, 11)) {
      this.applyDamage({ amount: Number(info.amount) || 0, flags: Number(info.flags) || 0 }, b);
    }
    this.enterDefaultClassState(b);
    this.ballBroken = true;
    this._hbPrevHp = 0;
    if (b && this.hp > 0 && typeof b._damageZombie === "function") {
      b._damageZombie(this, (this.hp || 0) + (this.armorHp || 0) + 99999, true, [], false, {
        damageFlags: ["bypass_shield", "no_sound"],
      });
    } else {
      this.hp = 0;
      this.bleedingOut = false;
    }
    // State 4 comes last: Zombie::vfunc_35 (0xc43b90) turns away every blow on a zombie already in a dying state
    // (mask 0x41f8), and the kill above would leave an off-lawn container (the S-6 clock, row 11) alive forever
    this._hbActiveState = HB_STATE_DIE;
    this.m_cppState = HB_STATE_DIE;
    return this;
  }

  // ZombieHamsterBall::vfunc_90 @ 0xb6dac8
  crushPlant(board = null) {
    const b = board || this.m_board;
    if (((this._hbDirtyFlags || 0) & 4) === 0 || !this._hbCachedColRect) {
      const rect = b && typeof b._getZombieCollisionRectBoard === "function"
        ? b._getZombieCollisionRectBoard(this)
        : this.getHitRect600p();
      this._hbCachedColRect = rect || { mX: 200, mY: 160, mWidth: 42, mHeight: 62 };
      this._hbDirtyFlags = (this._hbDirtyFlags || 0) | 4;
    }
    const r = this._hbCachedColRect;
    return {
      x: Number(r.mX || 0) + Number(r.mWidth || 0) * 0.5,
      y: Number(r.mY || 0) + Number(r.mHeight || 0) * 0.5,
    };
  }

  // ZombieHamsterBall::vfunc_93 @ 0xb6c3cc
  isImmuneToPlantEffect(plant = null, board = null) {
    const b = board || this.m_board;
    const props = this.cppResolveHamsterProps(b, null);
    if (props && props.TargetByIncludelist) {
      if (this.cppEvalPlantRestriction(props.TargetByIncludelist, plant, b)) {
        return true;
      }
    }
    return false;
  }

  // ZombieHamsterBall::vfunc_103 @ 0xb6c4f4
  canTargetPlantHeight() {
    return true;
  }

  // ZombieHamsterBall::vfunc_116 @ 0xc076e4
  canRollOverPlants() {
    return false;
  }

  // ZombieHamsterBall::vfunc_168 @ 0xb6c734
  getWalkSpeed(board = null) {
    const b = board || this.m_board;
    if (this.m_needsInsideZombieInit) {
      this.cppInitInsideZombie(b);
    }
    if (this.m_behaviorMode === 1 && !this.m_firstTargetCrushed) {
      return Number(this.m_speedBeforeImpact ?? 0);
    }
    return Number(this.m_baseSpeed ?? 0);
  }

  // ZombieHamsterBall::vfunc_169 @ 0xb6ab4c
  setupFromProps(board = null, zPropsOverride = null) {
    const b = board || this.m_board;
    if (b && this.m_board !== b) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._hbPropsReady = true;
    const props = this.cppResolveHamsterProps(b, zPropsOverride);
    this.m_firstTargetCrushed = false;
    this.m_ateSomethingLastFrame = false;
    const ttk = Number(props.TimeToKillInSeconds ?? 0);
    const curT = b && typeof b.time === "number" ? b.time : this.cppTime();
    const spawnBaseT = Math.max(0, curT - Number(this._hbLastStepDt || 0));
    // Zombie::vfunc_29 (0xc3d7a0) & ZombieHamsterBall::vfunc_169 (0xb6ab4c): TimeToKillInSeconds self-expire for spawner containers
    this.m_burstTime = ttk > 0 ? spawnBaseT + ttk : FLT_MAX_32;
    this.m_baseSpeed = props.Speed !== undefined ? Number(props.Speed) : Number(this.baseSpeed ?? this.speed ?? 0);
    this.m_speedBeforeImpact = props.SpeedBeforeImpact !== undefined ? Number(props.SpeedBeforeImpact) : this.m_baseSpeed;
    this.m_ricochetLaneChangeTime = Number(props.RicochetLaneChangeTime ?? 5.0);
    this.m_behaviorMode = Number(props.Behavior ?? this.behaviorMode ?? 0);
    this.m_zombieInsideBallType = String(props.ZombieInsideBallType ?? this.zombieInsideBall ?? "");
    this.m_pendingBurstKill = false;
    this.m_needsInsideZombieInit = true;
    this._hbDirtyFlags = 0;
    this._hbLockedStopX = undefined;
    this._hbPrevHp = Number(this.hp ?? this.maxHp ?? 1);
    const activeSpeed = this.getWalkSpeed(b);
    this.speed = activeSpeed;
    this.baseSpeed = activeSpeed;
    this._hbActiveState = 0;
    this.m_cppState = 0;
    // Enter default class state (state 16 ZS_HB_BarrelIdle), step idle -> roll transition (16 -> 17), and run onSpawned
    this.enterDefaultClassState(b);
    this.updateStateBarrelIdle();
    this.onSpawned(b);
    return this;
  }

  // ZombieHamsterBall::vfunc_184 @ 0xb6d724
  onFatalDeath(damageInfo = null, board = null) {
    const b = board || this.m_board;
    const info = damageInfo && typeof damageInfo === "object" ? damageInfo : { flags: 0, attackerIsZombie: false };
    const flags = Number(info.flags) || 0;
    const silent = Boolean(info.noSound || (flags & 32768) !== 0);
    if (!silent && !info.attackerIsZombie && b && typeof b._playSfx === "function") {
      b._playSfx("Play_BarrelHit");
    }
    this._hbDirtyFlags = (this._hbDirtyFlags || 0) | 2;
    const maxHp = Math.max(1, Number(this.maxHp || 1));
    const curHp = Math.max(0, Number(this.hp || 0));
    const bucket = Math.trunc(curHp / (maxHp / 5.0));
    const rawIdx = Math.max(0, 4 - bucket);
    return this.cppSyncBarrelDamageLayers(Math.min(4, rawIdx));
  }

  // ZombieHamsterBall::vfunc_185 @ 0xb6d84c
  onDeathCleanup(board = null, rowOverride = null) {
    board = this.cppBoardArg(board);
    const b = board || this.m_board;
    if (this._hbDeathCleanedUp) return null;
    this._hbDeathCleanedUp = true;
    if (this._hbActiveState === HB_STATE_ROLL) {
      this.enterDefaultClassState(b);
    }
    const curHp = Number(this.hp ?? 0);
    if (typeof this._hbPrevHp === "number" && this._hbPrevHp > 0 && curHp < this._hbPrevHp && !this.ballBroken && !this.ashDeath && Number(this.maxHp || 1) > 1) {
      const prev = this._hbPrevHp;
      this._hbPrevHp = curHp;
      this.applyDamage({ amount: prev - curHp, flags: 0, attackerIsZombie: false }, b);
    }
    this.m_insideZombieVisual = null;
    if (!b || typeof b.spawnZombie !== "function") return null;
    const props = this.cppResolveHamsterProps(b, null);
    const insideId = String(this.m_zombieInsideBallType || props.ZombieInsideBallType || this.zombieInsideBall || "").toLowerCase();
    // ZombieBarrelAirDefault@ZombieProperties sets ZombieInsideBallType="dummy" (empty barrel dummy unit with TimeToKillInSeconds=0.01)
    if (!insideId || insideId === "dummy" || (b.zombieMap && !b.zombieMap.has(insideId))) return null;
    const spawnRow = typeof rowOverride === "number" ? rowOverride : Number(this.row || 0);
    const carryPf = Boolean(this.hasPf || this.m_carriesPlantFood);
    if (carryPf) this.hasPf = false;
    const spawned = b.spawnZombie(insideId, spawnRow, this.x, carryPf);
    if (spawned) {
      spawned.hypnotized = false; // sub_aae9f0 (0xaae9f0)
      spawned.walkingRight = false;
      if ((this.posZ || 0) > 0) {
        spawned.posZ = this.posZ;
      }
    }
    return spawned;
  }

  // ZombieHamsterBall::vfunc_193 @ 0xb6cfac
  isHoldingJuggleProjectiles() {
    return 524288;
  }

  // ZombieHamsterBall::vfunc_199 @ 0xc076ec
  isCommandImmune() {
    return true;
  }

  // ZombieHamsterBall::vfunc_204 @ 0xb6cfb4
  enterStateBarrelIdle() {
    this._hbEnteredIdle = true;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) rig.m_paused = true;
    return rig;
  }

  // ZombieHamsterBall::vfunc_205 @ 0xb6cfcc
  updateStateBarrelIdle() {
    if (this.m_behaviorMode === 1 && this.m_firstTargetCrushed && Number(this.m_baseSpeed ?? 0) <= 0) {
      return false;
    }
    return this.enterSecondaryClassState(this.m_board);
  }

  // ZombieHamsterBall::vfunc_206 @ 0xb6cfd8
  exitStateBarrelIdle() {
    this._hbExitedIdle = true;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) rig.m_paused = false;
    return rig;
  }

  // ZombieHamsterBall::vfunc_207 @ 0xb6cff0
  enterStateBarrelRoll() {
    this._hbEnteredRoll = true;
  }

  // ZombieHamsterBall::vfunc_208 @ 0xb6d468: m_position.x -= rollSpeed * condition speed multiplier (tracker +0x38), in
  // board units (64 per cell), once per LawnApp update (0x955db0). It reads neither the frame time nor a ground track,
  // so the speed follows the game's frame rate. The mod holds that at 60: libSnowie sub_9ca78 (hook of 0x94817c) calls
  // Graphics_SetFramerate(60) (mov w3, #0x3c @ 0x9cbb0) while its Use60FPS option is on, the default, and 30
  // (0x9cc14) when it is off; AndroidRenderer.onDrawFrame sleeps to that rate.
  // The caller's time step carries the condition multiplier.
  cppRollPixelsPerSecond(board, rollSpeed) {
    const cellW = Number((board && board.CELL_W) || 98.304);
    const dirSign = (this.walkingRight || this.hypnotized) ? 1.0 : -1.0;
    return dirSign * rollSpeed * 60 * (cellW / 64);
  }

  // ZombieHamsterBall::vfunc_208 @ 0xb6d468
  updateStateBarrelRoll(board = null, dt = 0, zPropsOverride = null) {
    const b = board || this.m_board;
    this.eating = false;
    this._hbDirtyFlags = (this._hbDirtyFlags || 0) & ~4;
    if (this.hp <= 0 || this.bleedingOut) {
      this.enterDefaultClassState(b);
      return 0;
    }
    const hitTarget = this.cppCrushTargetsInAttackRect(b, zPropsOverride);
    if (this.hp <= 0 || this.ballBroken) {
      this.enterDefaultClassState(b);
      return 0;
    }
    let rollSpeed = hitTarget ? 0.0 : Number(this.m_baseSpeed ?? 0);
    if (this.m_behaviorMode === 2) {
      if (this.m_ateSomethingLastFrame) {
        this.cppTryRicochetLaneChange(b);
      }
    } else if (this.m_behaviorMode === 1 && !this.m_firstTargetCrushed) {
      rollSpeed = Number(this.m_speedBeforeImpact ?? rollSpeed);
    }

    const activeWalkSpeed = this.getWalkSpeed(b);
    this.speed = hitTarget ? 0 : activeWalkSpeed;
    this.baseSpeed = activeWalkSpeed;

    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig.m_paused = rollSpeed <= 0 && !hitTarget;
    }
    if (rollSpeed <= 0 && this.m_behaviorMode === 1 && this.m_firstTargetCrushed) {
      if (typeof this._hbLockedStopX !== "number") this._hbLockedStopX = this.x;
      this.x = this._hbLockedStopX;
    }

    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (cppOn && rollSpeed > 0) {
      const stepDt = dt > 0 ? dt : (this._hbLastStepDt > 0 ? this._hbLastStepDt : 1 / 60);
      this.x = Number(this.x || 0) + this.cppRollPixelsPerSecond(b, rollSpeed) * stepDt;
    }
    return rollSpeed;
  }

  // ZombieHamsterBall::vfunc_209 @ 0xb6d584
  exitStateBarrelRoll() {
    this._hbExitedRoll = true;
  }
}
