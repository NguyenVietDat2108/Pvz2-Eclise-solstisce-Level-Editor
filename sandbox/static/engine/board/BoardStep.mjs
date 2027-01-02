import { spawnFishermanBubbles } from "../zombies/ZombieBeachFisherman.mjs";
import {stepNativePennyShockwave} from "../levelModules/PennyPerkShockwave.mjs";
import {nativePlantGroupRegistryOrder} from "../plants/NativePlantGroupRegistry.mjs";
import {advanceNativeBossRocket,stepNativeOrbitalFlames} from "../zombieActions/NativeZombossRocket.mjs";
import {advanceNativeRigSamples} from "../anim/NativeRigSamples.mjs";
import { awaitingNativeSproutPlacement, stepNativeSproutWaves } from "../levelModules/SproutWaveRuntime.mjs";
/**
 * stepBoard.mjs
 * Board Frame Orchestrator — Deterministic per-frame board tick orchestrating all 12 subsystems in exact libPVZ2 frame order.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { stepDeferredActions } from "./DeferredActions.mjs";
import { ensureUpdateCaches, getGridMeta } from "../core/UpdateCaches.mjs";
import { makeTosserLaunchArc } from "../core/Collision2D.mjs";
import { stepPlants } from "../plants/PlantPipeline.mjs";
import { stepNativeWeightedIdleRigs } from "../anim/NativeWeightedRigIdle.mjs";
import { stepNativeZombieRestVariants } from "../anim/NativeRigVariants.mjs";
import { stepSunBeanSubsystem } from "../plants/PlantSunBean.mjs";
import { flushNativePlantDamageDeaths, smashPlantStack } from "../boardEntities/PlantGroup.mjs";
import { squishPlant } from "../plants/PlantAbilitiesSystem.mjs";
import { stepProjectiles } from "../projectiles/ProjectilePipeline.mjs";
import { stepZombies } from "../zombies/ZombiePipeline.mjs";
import { stepAudioSubsystems } from "../audio/AudioSystem.mjs";
import { snapshotBeghouledPlantCells, stepMinigamesAndZomboss, stepObjectiveSuccess, stepObjectiveVisualStates, stepKillInTime, stepPlantLosses, stepSimultaneousPlants, stepZombieConditionCount } from "../levelModules/ChallengeSystem.mjs";
import { completeSporeshroomZombieConversion } from "../zombies/ConditionsSystem.mjs";
import { stepDinos } from "../boardEntities/DinosaurRuntime.mjs";
import { stepSeedBankOrConveyor, stepSunAndCollectables, stepNativeSunWaves } from "../levelModules/EconomySystem.mjs";
import { stepFrostWinds, stepHurrikaleWaves, stepSplats } from "../anim/EffectsSystem.mjs";
import { dropRomanHealerStaffAt, landSurfboard, stepMinecartsAndGridItems } from "../gridItems/GridItemSystem.mjs";
import { stepMowers } from "../boardEntities/MowerSystem.mjs";
import { stepPortals } from "../gridItems/PortalSystem.mjs";
import { sinkIntoTideWater, stepTide } from "../levelModules/TideRuntime.mjs";
import { isTideRegionAtPoint } from "./BoardTerrain.mjs";
import { splashIntoDeepWater } from "../boardEntities/DeepWater.mjs";
import { stepProtectorShields } from "../gridItems/ProtectorShieldSystem.mjs";
import { stepWaveProgression } from "../levelModules/WaveSystem.mjs";
import { launchRewardBag } from "../collectables/RewardBag.mjs";
import { stepOffLawnObjective } from "./OffLawnObjective.mjs";
import { stepLevelScoring } from "../levelModules/LevelScoring.mjs";
import { stepSetPaths } from "../levelModules/CannonMinigamePath.mjs";
import { stepLawnSetup } from "../levelModules/LawnSetupModules.mjs";

export function stepBoard(sim, dt) {
  if (sim.outcome) return;
  if(awaitingNativeSproutPlacement(sim)) {
    // Board state0/2 waits for first accepted sprout before starting combat.
    if(sim.bannerTimer>0)sim.bannerTimer=Math.max(0,sim.bannerTimer-dt);
    return;
  }
  const { BOARD_TO_PX, CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, PLANT_CELL_Y, ROWS } = syncSharedViewport();
  const caches = ensureUpdateCaches(sim);
  sim.time += dt;
  sim._stepSerial = (sim._stepSerial | 0) + 1; // per-step caches (trap rects, grid item kinds)
  stepNativeSproutWaves(sim);
  if (sim.autoFillPf && sim._plantFoodUnlocked()) sim.plantFood = Math.max(sim.plantFood || 0, sim.maxPlantFood || 0);
  if (Array.isArray(sim.projectiles)) {
    for (let pi = 0; pi < sim.projectiles.length; pi++) {
      const pr0 = sim.projectiles[pi];
      if (pr0 && typeof pr0.groundY === "number") {
        pr0._stepStartGroundY = pr0.groundY;
      }
    }
  }
  sim.sunHoldoutTimer += dt;
  const ch = (sim.state && sim.state.challenges) || {};
  if (ch.sunHoldoutSeconds > 0 && sim.sunHoldoutTimer >= ch.sunHoldoutSeconds) {
    sim.sunHoldoutAchieved = true;
  }
  if (sim.enlightenTimer > 0) sim.enlightenTimer = Math.max(0, sim.enlightenTimer - dt);
  if (sim.screenFlash && (sim.screenFlash.rem -= dt) <= 0) sim.screenFlash = null;
  if (sim.bannerTimer > 0) sim.bannerTimer -= dt;
  sim._stepFlyingCoins(dt);

  // StarChallengeLevelTimer (countdown set up by 0x9a4504, expiry 0x9a4804): surviving the time wins the level
  // (Board win 0xab3960) without running the end-of-level challenge checks
  if (ch.levelTimer > 0 && sim.time >= ch.levelTimer && !sim.outcome && !sim.endLevelBag) {
    sim.pendingWaveSpawns = [];
    sim.pendingAmbushActions = [];
    launchRewardBag(sim);
  }

  // 1. Pending delayed zombie spawns & ambush callbacks
  sim.m_waveSpawn = true;
  for (let i = sim.pendingWaveSpawns.length - 1; i >= 0; i--) {
    const pw = sim.pendingWaveSpawns[i];
    pw.rem -= dt;
    if (pw.rem <= 0) {
      const ze = pw.ze;
      sim.m_waveSpawnIdx = pw.waveIdx ?? -1;
      const cnt = Math.max(1, Number(ze.count || 1));
      const pfSet = sim._rollPfIndices(cnt, Number(ze.plantfood || 0));
      for (let k = 0; k < cnt; k++) {
        const rawRow = Number(ze.row);
        const r = Number.isFinite(rawRow) && rawRow >= 1 && rawRow <= ROWS ? rawRow - 1 : -1;
        sim.spawnZombie(ze.id, r, LAWN_X + COLS * CELL_W + 30 + k * 34, pfSet.has(k), ze.spec || null);
      }
      sim.pendingWaveSpawns.splice(i, 1);
    }
  }

  sim.m_waveSpawn = false;
  sim.m_waveSpawnIdx = -1;
  stepDeferredActions(sim, dt);
  if (sim.outcome) return;

  if (typeof sim._h2_ensureTickSubsystems === "function") {
    sim._h2_ensureTickSubsystems();
  }

  // 1b. Active Frost Winds, Dinosaurs (CreatureTypes + Dinosaur*PropertySheet), Portals (GridItemZombiePortal), Tide Wave
  stepFrostWinds(sim, dt);
  if (sim.outcome) return;
  stepHurrikaleWaves(sim, dt);
  if (sim.outcome) return;
  stepDinos(sim, dt, caches);
  if (sim.outcome) return;
  stepPortals(sim);
  if (sim.outcome) return;
  stepOffLawnObjective(sim, dt);
  if (sim.outcome) return;
  stepAudioSubsystems(sim, dt);

  // TideModule sub_80cbb8 (0x80cbb8): move the sea level toward a TidalChange target every frame
  stepTide(sim, dt);

  if (sim.activeTideWave) {
    sim.activeTideWave.elapsed += dt;
    if (sim.activeTideWave.elapsed >= sim.activeTideWave.dur) {
      sim.activeTideWave = null;
    }
  }

  // 2. Conveyor Belt OR SeedBank packet cooldowns
  stepSeedBankOrConveyor(sim, dt);
  if (sim.outcome) return;

  // 3. Sky SunDropper, SunBombChallenge physics, Ra sun pull, Ground Coins, PlantFood Drops
  stepNativeSunWaves(sim,caches);
  stepSunAndCollectables(sim, dt, ch, caches);
  if (sim.outcome) return;

  // 4. Wave progression & end-of-level victory bag
  if (stepWaveProgression(sim, dt, caches) || sim.outcome || awaitingNativeSproutPlacement(sim)) {
    return;
  }

  // 5. Minecarts & GridItems (pushable blocks, GoldTile, timed GridItemLava/GridItemCrater, gravestone spawners)
  stepMinecartsAndGridItems(sim, dt, caches);
  if (sim.outcome) return;

  // 6. Plants update (C++ frameworkChain, Powers, Actions, PAM event fire sync)
  stepPlants(sim, dt, caches);
  // Reconcile the PlantGroupSubsystem occupancy before native ranged queries.
  nativePlantGroupRegistryOrder(sim);
  if (sim.outcome) return;
  stepNativeWeightedIdleRigs(sim);

  // 7. Splats & Projectiles (APK_COMPILED_RIGS.board.projectileKinematics Verlet step + ProjectileTypes)
  stepSplats(sim, dt);
  if (sim.outcome) return;
  stepNativePennyShockwave(sim);
  stepProjectiles(sim, dt, caches);
  if (sim.outcome) return;

  // 8. LawnMowers (APK_COMPILED_RIGS.board.lawnMower + LawnMowerProperties + StarChallengeSaveMowersProps)
  stepMowers(sim, dt, ch, caches);
  if (sim.outcome) return;
  stepObjectiveVisualStates(sim, dt, ch);
  if (sim.outcome) return;

  // 9. Dying Zombies (full die clip + 0.50s linear alpha fade) & Squished Plants decay
  sim.squishedPlants = sim.squishedPlants || [];
  for (let i = sim.dyingZombies.length - 1; i >= 0; i--) {
    const dz = sim.dyingZombies[i];
    dz.elapsed += dt;
    if(dz._rigNativeWorkArea){
      const pam=sim._getPam?.("zombie",dz.assetId||dz.id);
      advanceNativeRigSamples(sim,dz,pam,dz.dieKey,dz.elapsed,dz);
    }
    dz.animClock = (typeof dz.animClock === "number" && Number.isFinite(dz.animClock))
      ? (dz.animClock + dt)
      : ((sim.animTime || 0) + dt);
    if (dz.hitFlashTimer > 0) {
      dz.hitFlashTimer = Math.max(0, dz.hitFlashTimer - dt);
    }
    if (dz.sporeShrinkDeath) {
      const sDur = Math.max(0.001, Number(dz.sporeDur || 0.50));
      const uS = clamp(dz.elapsed / sDur, 0, 1);
      // Zombie::vfunc_151 (0xc53890..0xc5389c): m_scale = 1.0f - sub_7ca638(3, t) = (1 - t)^2
      dz.sporeScaleMul = (1.0 - uS) * (1.0 - uS);
      dz.sporeTintStage = clamp(Math.round(8 + uS * 12), 0, 20);
      dz.alpha = 1.0;
      if (dz.elapsed >= sDur) {
        completeSporeshroomZombieConversion(sim, dz);
        sim.dyingZombies.splice(i, 1);
      }
      continue;
    }
    if (dz._impPackDropPending && dz.elapsed >= (dz.packEvtSec || (16.0 / 30.0))) {
      dz._impPackDropPending = false;
      const bCol = clamp(Number(dz.packDropCol ?? Math.floor((dz.x - LAWN_X) / CELL_W)), 0, COLS - 1);
      const bRow = clamp(Math.round(dz.row ?? 0), 0, ROWS - 1);
      const packMeta = (caches.gridByClass && caches.gridByClass.get("GridItemBackpack") && caches.gridByClass.get("GridItemBackpack")[0]) || null;
      const packId = (packMeta && packMeta.id) || (sim.gridMap && sim.gridMap.has("backpack") ? "backpack" : "");
      if (packId && !sim.gridItems.some((g) => g && g.col === bCol && g.row === bRow && (String(g.id || "").toLowerCase() === packId.toLowerCase() || Boolean(getGridMeta(sim, g)?.isTent) || Boolean(getGridMeta(sim, g)?.isGravestone)))) {
        // sub_ba5898 (0xba5898) -> sub_1337020: the pack crushes the cell's plant stack like a Gargantuar smash does
        // (PlantFramework vfunc_81 through sub_12796dc), then the backpack lands
        smashPlantStack(sim, bCol, bRow, (p) => squishPlant(sim, p, dz, 999999));
        sim.spawnGridItem(packId, bCol, bRow);
      }
    }
    if (dz.fishBubbleSec != null && dz.elapsed >= dz.fishBubbleSec) {
      dz.fishBubbleSec = null;
      // m_shouldUseTideEffect = 0: vfunc_107 (0xac7c24) then answers ground effect 4, which has no ripple (sub_13eef00)
      dz._tideRippleOff = true;
      spawnFishermanBubbles(sim, dz);
    }
    // "hit_ground" ends the flight (0xb43ef8, 0xbd0b28); a body down in deep water is gone with a splash (0xc3e460)
    if (dz.hitGroundSec != null && dz.elapsed >= dz.hitGroundSec) {
      dz.hitGroundSec = null;
      dz.flying = false;
      if (sim._checkZombieWaterDropDrown(dz)) {
        sim.dyingZombies.splice(i, 1);
        continue;
      }
    }
    if (dz._surferBoardDropPending && dz.elapsed >= (dz.boardDropSec || 0.45)) {
      dz._surferBoardDropPending = false;
      dz.droppedSurfboard = true;
      const sCol = clamp(Number(dz.boardDropCol ?? Math.floor((dz.x - LAWN_X) / CELL_W)), 0, COLS - 1);
      const sRow = clamp(Math.round(dz.row ?? 0), 0, ROWS - 1);
      // sub_ad0bf8 (0xad0bf8) -> sub_ad1690: the dropped board passes the same cell test as the slam
      // and crushes the plants there before the board lands
      landSurfboard(sim, dz, sCol, sRow, { hp: dz.boardDropHp, props: dz.boardDropProps });
    }
    // ZombieLostCityBug::vfunc_170 (0xb9abf4) -> sub_b9a998 (0xb9a998):
    // on "spawn_basic" (f28), spawn dropped basic rider at exact rodata 0x1bcfb20 = {-11.0f, -4.0f} BU,
    // propagate Condition 44 shrink (0xb9ab38), and immediately destroy parent Bug rig (sub_8aeb28 @ 0xb9ac94)
    if (dz._bugSpawnPending && dz.elapsed >= (dz.bugSpawnSec || (28.0 / 30.0))) {
      dz._bugSpawnPending = false;
      const rId = dz.bugRiderId;
      if (rId && sim.zombieMap && sim.zombieMap.has(String(rId).toLowerCase())) {
        const baseRowBug = clamp(Math.round(dz.row ?? 0), 0, ROWS - 1);
        const riderZ = (dz._bugOwner && typeof dz._bugOwner.onPopAnimEvent === "function")
          ? dz._bugOwner.onPopAnimEvent(dz._bugOwner.m_animRig || null, "spawn_basic", sim, dz)
          : sim.spawnZombie(rId, baseRowBug, dz.x + (Boolean(dz.hypnotized || dz.walkingRight) ? 11.0 : -11.0) * BOARD_TO_PX, false, {
            walkingRight: Boolean(dz.walkingRight),
            hypnotized: Boolean(dz.hypnotized),
          });
        if (riderZ) {
          // sub_b9a998 (0xb9a998) rodata 0x1bcfb20 = {-11.0f, -4.0f}: die_bug already landed at baseRowBug ground line (-4.0 BU ArtCenter offset settled during f0..f6), so riderZ lands directly on baseRowBug with zero post-drop _laneShift slip
          riderZ.visualRow = baseRowBug;
          riderZ.animOffset = 0;
          riderZ.walkAnimTime = 0;
          riderZ._gsSeededOnce = true;
          riderZ._ccSkipBlendOnce = true;
          riderZ._laneShift = null;
          if (dz.shrunk || dz.shrunken || (dz._bugOwner && dz._bugOwner.m_shrunkenWhenDying)) {
            if (typeof sim._applyZombieShrink === "function") {
              sim._applyZombieShrink(riderZ);
            } else {
              riderZ.shrunk = true;
              riderZ.shrunken = true;
              riderZ.shrunkenScale = dz.shrunkenScale || 0.5;
            }
          }
          if (sim._checkZombieWaterDropDrown(riderZ)) {
            sim._dropZombieLootAndScoreOnce(riderZ);
            const rIdx = sim.zombies.indexOf(riderZ);
            if (rIdx !== -1) sim.zombies.splice(rIdx, 1);
          }
        }
      }
      sim.dyingZombies.splice(i, 1);
      continue;
    }
    // ZombiePirateCannon sub_bc7544: at final_die use_action (f24 Pirate / f32 Carnie), launch ExplosionImpSpawnCount imps from barrel (x - 55, z + 69 BU) in parabolic arcs across shuffled lanes
    if (dz._cannonBurstPending && dz.elapsed >= (dz.cannonBurstSec || 0.80)) {
      dz._cannonBurstPending = false;
      const cImpId = dz.cannonImpId;
      if (cImpId && sim.zombieMap && sim.zombieMap.has(String(cImpId).toLowerCase())) {
        const dzProps = (dz.obb && dz.obb.props && dz.obb.props.objdata) || {};
        const spawnCnt = Math.max(0, Number(dzProps.ExplosionImpSpawnCount ?? ROWS));
        const cMinB = clamp(Number(dzProps.ExplosionImpTargetColumnMin ?? 2), 0, COLS - 1);
        const cMaxB = clamp(Math.max(cMinB, Number(dzProps.ExplosionImpTargetColumnMax ?? 5)), cMinB, COLS - 1);
        const hBu = Math.max(60, Number(dzProps.ExplosionImpLaunchHeight ?? 300));
        const tBase = Math.max(0.55, Number(dzProps.ExplosionImpLaunchTime ?? 1.5));
        const tVar = Math.max(0, Number(dzProps.ExplosionImpLaunchTimeVariance ?? 0.5));
        const lanes = [];
        for (let lr = 0; lr < ROWS; lr++) lanes.push(lr);
        for (let li = lanes.length - 1; li > 0; li--) {
          const lj = Math.floor(Math.random() * (li + 1));
          const tmpL = lanes[li]; lanes[li] = lanes[lj]; lanes[lj] = tmpL;
        }
        const barrelX = clamp(dz.x - 55.0 * BOARD_TO_PX, LAWN_X + 20, LAWN_X + (COLS + 1.2) * CELL_W);
        const srcRowB = clamp(Math.round(dz.row ?? 2), 0, ROWS - 1);
        for (let kImp = 0; kImp < spawnCnt; kImp++) {
          const dstRowB = spawnCnt === 1 ? srcRowB : lanes[kImp % lanes.length];
          const dstColB = cMinB + Math.floor(Math.random() * (cMaxB - cMinB + 1));
          const landXB = LAWN_X + (dstColB + 0.35 + Math.random() * 0.30) * CELL_W;
          const durB = Math.max(0.45, tBase + (Math.random() * 2.0 - 1.0) * tVar);
          sim.spawnZombie(cImpId, dstRowB, barrelX, false, {
            visualRow: srcRowB,
            zHeightBoard: 69.0,
            launchLiftY: 69.0 * (CELL_H / 76.0),
            launchArc: makeTosserLaunchArc(barrelX, landXB, 69.0, 0.0, hBu, durB, srcRowB, dstRowB),
          });
        }
      }
    }
    if (dz._healerStaffPending && dz.elapsed >= (dz.healerStaffSec || (9.0 / 30.0))) {
      dz._healerStaffPending = false;
      if (dz.healerStaffGid && typeof dropRomanHealerStaffAt === "function") {
        dropRomanHealerStaffAt(sim, dz, dz.healerStaffGid, dz.healerStaffCol, dz.healerStaffRow);
      }
    }
    // ZombieZombossMech::vfunc_250 (0xb60244): the exit voice once the dying animation is over
    if (dz.isZombossMech && !dz._exitVoPosted && dz.elapsed >= dz.dur) {
      dz._exitVoPosted = true;
      sim._playSfx("Play_Zomboss_Global_Exit_VO");
    }
    const fadeLen = typeof dz.fadeDur === "number" ? dz.fadeDur : 0.50;
    dz.alpha = fadeLen <= 0
      ? (dz.dur >= 7.5 && dz.elapsed > dz.dur - 0.50 ? clamp((dz.dur - dz.elapsed) / 0.50, 0, 1) : 1.0)
      : (dz.elapsed <= dz.dur ? 1.0 : clamp(1.0 - (dz.elapsed - dz.dur) / Math.max(0.001, fadeLen), 0, 1));
    if (dz.elapsed >= dz.dur + fadeLen) {
      sim.dyingZombies.splice(i, 1);
    }
  }
  for (let i = sim.squishedPlants.length - 1; i >= 0; i--) {
    const sp = sim.squishedPlants[i];
    sp.elapsed = (sp.elapsed || 0) + dt;
    const spDur = typeof sp.dur === "number" ? sp.dur : 0.95;
    sp.life = Math.max(0, spDur - sp.elapsed);
    if (sp.elapsed >= spDur) {
      sim.squishedPlants.splice(i, 1);
    }
  }
  if (sim.crushedPlants && sim.crushedPlants !== sim.squishedPlants && sim.crushedPlants.length) {
    for (let i = sim.crushedPlants.length - 1; i >= 0; i--) {
      const cp = sim.crushedPlants[i];
      cp.elapsed = (cp.elapsed || 0) + dt;
      cp.life = (typeof cp.life === "number" ? cp.life : 0.95) - dt;
      if (cp.life <= 0) sim.crushedPlants.splice(i, 1);
    }
  }

  // 10. Live Zombies update (C++ classChain + ZombiePropertySheet + ZombieActions + win/mower threshold)
  const bgCellsBeforeZ = sim.isBeghouled ? snapshotBeghouledPlantCells(sim) : null;
  stepProtectorShields(sim);
  if (sim.outcome) return;
  // The Zomboss classes and the zoybean gargantuar run their own state machine after the zombie loop: they wrap
  // Board.prototype._h4_stepZombies (installed in ZombieRuntime.mjs and the class files), so the step goes through it.
  if (typeof sim._h4_stepZombies === "function") sim._h4_stepZombies(dt, ch, caches);
  else stepZombies(sim, dt, ch, caches);
  if (sim.outcome) return;
  stepSetPaths(sim, dt);
  stepLawnSetup(sim);
  stepNativeZombieRestVariants(sim);
  stepSunBeanSubsystem(sim, dt);
  if (sim.outcome) return;
  stepMinigamesAndZomboss(sim, dt, bgCellsBeforeZ);
  if (sim.outcome) return;

  // 11. Detached part drops & transient FX
  // ZombieParticle sub_89998c: every ground contact keeps 0.381966 of vx / vz / spin until the bounce is slower than
  // 5 BU/s; vtable[29] then lets it rest 2.0s and fades it out over 0.5s
  const zpSettleSpeed = 5.0 * (CELL_H / 76.0);
  for (let i = sim.partDrops.length - 1; i >= 0; i--) {
    const pd = sim.partDrops[i];
    pd.age = (pd.age || 0) + dt;
    if (pd._magnetPull) {
      const mp = pd._magnetPull;
      mp.elapsed += dt;
      const mPlant = mp.plant;
      const plantAlive = Boolean(mPlant && mPlant.hp > 0 && sim.plants.includes(mPlant));
      if (!plantAlive) {
        sim.partDrops.splice(i, 1);
        continue;
      }
      const mRow = typeof mPlant.row === "number" ? mPlant.row : 0;
      mp.targetX = mPlant.worldX ?? (LAWN_X + (mPlant.col + 0.5) * CELL_W);
      mp.targetY = LAWN_Y + (mRow + PLANT_CELL_Y) * CELL_H - 42;
      if (mp.elapsed < mp.flyDur) {
        const uM = clamp(mp.elapsed / Math.max(0.05, mp.flyDur), 0, 1);
        const eM = 1.0 - Math.pow(1.0 - uM, 2.2);
        pd.x = mp.startX + (mp.targetX - mp.startX) * eM;
        pd.y = mp.startY + (mp.targetY - mp.startY) * eM - Math.sin(uM * Math.PI) * 34.0;
        pd.rot = uM * 0.45;
        pd._magnetAlpha = 1.0;
      } else {
        pd.x = mp.targetX;
        pd.y = mp.targetY + Math.sin((mp.elapsed - mp.flyDur) * 5.0) * 2.5;
        pd.rot = 0.25 * Math.sin((mp.elapsed - mp.flyDur) * 3.0);
        const remHold = (mPlant.reloadTimer || 0);
        pd._magnetAlpha = remHold < 0.6 ? clamp(remHold / 0.6, 0, 1) : 1.0;
        if (remHold <= 0.02 || mp.elapsed >= mp.flyDur + mp.holdDur) {
          sim.partDrops.splice(i, 1);
        }
      }
      continue;
    }
    if (pd.settled) {
      pd.restTime = (pd.restTime || 0) + dt;
      if (pd.restTime >= 2.5) sim.partDrops.splice(i, 1);
      continue;
    }
    if (pd.age > 12.0) {
      sim.partDrops.splice(i, 1);
      continue;
    }
    pd.x += pd.vx * dt;
    pd.vy += (pd.gravity || 1520) * dt;
    pd.y += pd.vy * dt;
    pd.rot += pd.vr * dt;
    if (pd.y >= pd.groundY && pd.vy > 0) {
      // 0x899e48: a part that lands in tide water or deep water makes a splash and is gone
      const landX = sim._screenToBoardX(pd.x);
      const landY = 160.0 + ((pd.shadowY - LAWN_Y) / CELL_H) * 76.0;
      const inTide = isTideRegionAtPoint(sim, landX, landY);
      if (inTide) sinkIntoTideWater(sim, landX, landY);
      if (splashIntoDeepWater(sim, landX, landY) || inTide) {
        sim.partDrops.splice(i, 1);
        continue;
      }
      pd.y = pd.groundY;
      pd.vx *= 0.381966;
      pd.vr *= 0.381966;
      pd.vy = -pd.vy * 0.381966;
      if (Math.abs(pd.vy) < zpSettleSpeed) {
        pd.vx = 0;
        pd.vy = 0;
        pd.vr = 0;
        pd.settled = true;
        pd.restTime = 0;
      }
    }
  }

  // ZombieZombossMech::vfunc_245 (0xb5fad4): while a stage changes, five debris bursts 0.667 s apart. Mechs whose own
  // class core really runs the stage change post them there
  if (Array.isArray(sim.bossDebris) && sim.bossDebris.length) {
    for (let i = sim.bossDebris.length - 1; i >= 0; i--) {
      const bd = sim.bossDebris[i];
      bd.elapsed += dt;
      const own = bd.z && (Number(bd.z.m_stageChangeElapsed || 0) > 0 || Number(bd.z.m_zombossStateElapsed || 0) > 0);
      const due = Math.min(5, Math.floor(bd.elapsed / 0.6666667) + 1);
      while (bd.posted < due) {
        bd.posted += 1;
        if (!own) sim._playSfx("Play_Zomb_Global_Zomboss_Damage_Debris");
      }
      if (bd.posted >= 5) sim.bossDebris.splice(i, 1);
    }
  }

  stepNativeOrbitalFlames(sim,dt);
  // Zomboss rockets in the air (ZombieActionRuntime, FireRocketHitTime)
  if (Array.isArray(sim.bossRockets) && sim.bossRockets.length) {
    for (let i = sim.bossRockets.length - 1; i >= 0; i--) {
      const rk = sim.bossRockets[i];
      if(rk.nativeRocket){
        if(advanceNativeBossRocket(sim,rk,dt))sim.bossRockets.splice(i,1);
        continue;
      }
      rk.t -= dt;
      if (rk.t > 0) continue;
      sim.bossRockets.splice(i, 1);
      sim.explosions.push({ x: LAWN_X + (rk.col + 0.5) * CELL_W, y: LAWN_Y + (rk.row + 0.5) * CELL_H, t: 0.45, scale: 0.85 });
      for (const p of sim.plants.filter((q) => q.col === rk.col && q.row === rk.row && sim._isPlantTargetable(q))) {
        sim._damagePlantFromEat(rk.owner, p, 2500);
      }
      if (rk.impactSfx) sim._playSfx(rk.impactSfx, rk.col + 0.5);
    }
  }

  for (let i = sim.explosions.length - 1; i >= 0; i--) {
    sim.explosions[i].t -= dt;
    if (sim.explosions[i].t <= 0) sim.explosions.splice(i, 1);
  }
  for (let i = sim.fx.length - 1; i >= 0; i--) {
    sim.fx[i].t -= dt;
    sim.fx[i].y -= 22 * dt;
    if (sim.fx[i].t <= 0) sim.fx.splice(i, 1);
  }

  flushNativePlantDamageDeaths(sim);
  if (sim.outcome) return;
  stepPlantLosses(sim);
  if (sim.outcome) return;
  stepSimultaneousPlants(sim, ch);
  if (sim.outcome) return;
  stepZombieConditionCount(sim, ch);
  if (sim.outcome) return;
  stepKillInTime(sim, ch);
  if (sim.outcome) return;
  stepLevelScoring(sim, ch);
  if (sim.outcome) return;
  stepObjectiveSuccess(sim, ch);
}
