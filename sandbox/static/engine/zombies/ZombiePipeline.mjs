/**
 * ZombiePipeline.mjs
 * Zombie Frame Update Pipeline — Per-frame zombie state machines, eating, death transitions, armor/limb drops, and C++ core dispatch.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { findPotionInReach } from "../gridItems/GridItemZombiePotion.mjs";
import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { ZOMBIE_DEATH_FX_BY_CLASS } from "./ZombieDeathFx.mjs";
import { boardToScreenXFromSim, getGridMeta, getPlantMeta, getPlantTierProps, getZombieMeta, getZombieWinConfig, plantHeightName, zombiePamId } from "../core/UpdateCaches.mjs";
import { makeTosserLaunchArc } from "../core/Collision2D.mjs";
import { evalRestrictionSet, hasCI, hasExact, parseRtidAlias, sampleRangeVal } from "../core/RtidHelpers.mjs";
import { triggerObjectiveFail, zombieAtFlowerLine } from "../levelModules/ChallengeSystem.mjs";
import { clearZombieFatalHeadDropConditions, stepChiliBeanFlatulence, tickZombieConditions } from "./ConditionsSystem.mjs";
import { spawnPartDropGuaranteed } from "../anim/EffectsSystem.mjs";
import { destroyGridItemWithEffects, shatterSurfboardAt } from "../gridItems/GridItemSystem.mjs";
import { isLilyPadPlant, smashPlantStack } from "../boardEntities/PlantGroup.mjs";
import { cellHasLilyPad, isCellBlockedByRelocObstacle, isValidSpringbeanTarget, shovelCellPlantsArc, squishPlant, startPlantRelocation, startPotatoMineSwell, startThymeWarpFx } from "../plants/PlantAbilitiesSystem.mjs";
import { camelEnterWait, camelLeaveTrain, camelSyncWalkCycle, stepBugFlight, stepCamelSpacingWait, stepTombRaiser, tombOnThrowAnimDone, wizardApplySheep } from "./ZombieSpecialsSystem.mjs";
import { cppBeginBleedingOut, cppBeginDieClip, cppBeginPlantify, cppStepBleedingOut } from "./ZombieCppDeathBridge.mjs";

// ZombieDarkKing::vfunc_51 @ 0xafae10 / vfunc_52 @ 0xafaaf4: the peasant to knight is a ValidKnightTargets zombie of
// either side, in the KnightingAreaX x KnightingAreaY cells ending at the king's cell, that is not sunbeaned (condition
// 24) and does not already wear an unbroken Crown / KnightHelm (any other helmet is allowed: vfunc_170 strips it), the
// one closest to the house
function pickKnightTarget(sim, king, zProps, S) {
  const valid = Array.isArray(zProps.ValidKnightTargets) ? zProps.ValidKnightTargets : [];
  if (!valid.length) return null;
  const colOf = (q) => Math.floor((q.x - S.LAWN_X) / S.CELL_W);
  const areaX = Math.max(1, Math.trunc(Number(zProps.KnightingAreaX ?? 4)));
  const areaY = Math.max(1, Math.trunc(Number(zProps.KnightingAreaY ?? 3)));
  const kingCol = colOf(king);
  const minRow = Math.round(king.row) - Math.trunc(areaY / 2);
  let best = null;
  for (const oz of sim.zombies) {
    if (!oz || oz === king || !(oz.hp > 0) || oz.bleedingOut || oz.dyingHeadless) continue;
    if ((oz.sunBeanMult || 0) > 0) continue;
    const col = colOf(oz);
    const row = Math.round(oz.row);
    if (col < kingCol + 1 - areaX || col >= kingCol + 1 || row < minRow || row >= minRow + areaY) continue;
    const crowned = Array.isArray(oz.armors) && oz.armors.some((a) => a && !a.broken && Number(a.hp) > 0 &&
      (/^(crown|knighthelm)$/i.test(a.armorType || "") || /^(crowndefault|knighthelmdefault)$/i.test(a.alias || "")));
    if (crowned || !(hasCI(valid, oz.typeName) || hasCI(valid, oz.id))) continue;
    if (!best || oz.x < best.x) best = oz;
  }
  return best;
}

// sub_c41478 (0xc41478) as ZombieDarkWizard sub_afe308 calls it with its sheeped list (+0x488): the plant in the attack
// rect, else a targetable plant ahead of it, rows without one of its sheep first, then the nearest row, then the
// nearest column. A lily pad is a grid item in the engine, never a target.
function pickWizardZapTarget(sim, z) {
  const atk = sim._getZombieAttackRectBoard(z);
  const lawnX = Number(sim.LAWN_X);
  const cellW = Number(sim.CELL_W);
  const plantX = (p) => (typeof p.worldX === "number" ? p.worldX : lawnX + (Number(p.col) + 0.5) * cellW);
  const overlaps = (p) => Boolean(atk && sim._rectsOverlapStrictBoard(atk, sim._getPlantCollisionRectBoard(p)));
  const ok = (p) => Boolean(p && p.hp > 0 && !p.sheepedBy && !isLilyPadPlant(sim, p) && sim._isPlantTargetable(p));
  const contact = sim.plants.filter((p) => ok(p) && p.row === z.row && overlaps(p)).sort((a, b) => b.col - a.col)[0];
  if (contact) return contact;
  const sheepRows = new Set(sim.plants.filter((p) => p && p.hp > 0 && p.sheepedBy === z).map((p) => (p._sheepCast ? p._sheepCast.cell : p.row)));
  const zCol = Math.floor((z.x - lawnX) / cellW);
  const cands = sim.plants.filter((p) => ok(p) && (plantX(p) <= z.x || overlaps(p)));
  cands.sort((a, c) => (sheepRows.has(a.row) - sheepRows.has(c.row)) ||
    (Math.abs(a.row - z.row) - Math.abs(c.row - z.row)) || (Math.abs(a.col - zCol) - Math.abs(c.col - zCol)));
  return cands[0] || null;
}

// The clocks the zombie clips read (eat uses eatAnimTime, most others animClock). Hypnotized zombies run
// the same clips, so both the hypnotized branch and the normal path advance them here.
function advanceZombieAnimClocks(z, step) {
  z.animClock = (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0)) + step;
  if (z.eating) {
    z.eatAnimTime = (z._wasEating ? (z.eatAnimTime || 0) : 0) + step;
    z._wasEating = true;
  } else {
    z.eatAnimTime = 0;
    z._wasEating = false;
  }
}

// Zombie state 9 (0xc54928) owns the position until the zombie surfaces.
function advanceZombieRise(z, dt, sim) {
  if (!(z.riseTimer > 0)) return false;
  const elapsed = z.riseDepthBu ? dt * sim._getZombieConditionSpeedFactor(z) : dt;
  z.riseTimer = Math.max(0, z.riseTimer - elapsed);
  if (z.riseTimer > 0) return true;
  z.riseDepthBu = 0;
  return false;
}

// Gargantuar smash clips and hit times for the classes without the ZombieGargantuar state port
function startGargSmashClips(sim, z) {
  const pam = sim._getPam("zombie", z.id);
  const rigApi = globalThis.SolsticeAnimRig;
  const hasEatW = Boolean(rigApi && pam && rigApi.hasClip && rigApi.hasClip(pam, "eat"));
  const hasSmL = Boolean(rigApi && pam && rigApi.hasClip && rigApi.hasClip(pam, "smash_left"));
  const hasSmR = Boolean(rigApi && pam && rigApi.hasClip && rigApi.hasClip(pam, "smash_right"));
  z.eating = false;
  z._gsActive = false;
  z.smashClipOffset = 0;
  z.smashElapsed = 0;
  z.smashDealt = false;
  if (hasEatW && hasSmL && hasSmR) {
    // Gargantuar Prime (POPANIM_ZOMBIE_GARGANTUAR): "eat" (34f=1.1333s) -> "smash_left" (45f=1.50s, Hit #1 @ f0) -> "smash_right" (12f=0.40s, Hit #2 @ f0)
    const eatDur = rigApi.getClipDuration(pam, "eat", 34.0 / 30.0);
    const leftDur = rigApi.getClipDuration(pam, "smash_left", 45.0 / 30.0);
    const rightDur = rigApi.getClipDuration(pam, "smash_right", 12.0 / 30.0);
    z._isMechDoubleSmash = true;
    z.smashClip = "eat";
    z.smashNextClip1 = "smash_left";
    z.smashNextClip2 = "smash_right";
    z.smashHitTime = eatDur;
    z.smashSecondHitTime = eatDur + leftDur;
    z.smashSecondDealt = false;
    z.smashTimer = eatDur + leftDur + rightDur;
  } else if (hasEatW && hasSmL) {
    // Standard 2-clip Gargantuars: "eat" (38f=1.2667s windup) -> "smash_left" (53f=1.7667s, Hit #1 @ f0)
    const eatDur = rigApi.getClipDuration(pam, "eat", 38.0 / 30.0);
    const leftDur = rigApi.getClipDuration(pam, "smash_left", 53.0 / 30.0);
    z._isMechDoubleSmash = false;
    z.smashClip = "eat";
    z.smashNextClip1 = "smash_left";
    z.smashNextClip2 = "";
    z.smashHitTime = eatDur;
    z.smashSecondHitTime = 0;
    z.smashSecondDealt = true;
    z.smashTimer = eatDur + leftDur;
  } else if (hasEatW) {
    // ZCorp Gargantuar single-clip "eat" (91f=3.0333s, impact @ f39=1.30s)
    const eatDur = rigApi.getClipDuration(pam, "eat", 91.0 / 30.0);
    z._isMechDoubleSmash = false;
    z.smashClip = "eat";
    z.smashNextClip1 = "";
    z.smashNextClip2 = "";
    z.smashHitTime = Math.min(1.30, eatDur * 0.45);
    z.smashSecondHitTime = 0;
    z.smashSecondDealt = true;
    z.smashTimer = eatDur;
  } else {
    const smClipKey = (rigApi && pam && rigApi.firstExistingClip && rigApi.firstExistingClip(pam, ["smash_left", "smash"])) || "smash_left";
    const fullClipDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, smClipKey, 1.767) : 1.767;
    z._isMechDoubleSmash = false;
    z.smashClip = smClipKey;
    z.smashNextClip1 = "";
    z.smashNextClip2 = "";
    z.smashHitTime = 1.00;
    z.smashSecondHitTime = 0;
    z.smashSecondDealt = true;
    z.smashTimer = Math.max(1.35, fullClipDur);
  }
}

// A hypnotized zombie's smash or tackle against a zombie: `clip`, then `nextClip` at hitTime, when it lands
function startHypnoSmash(z, victim, clip, nextClip, hitTime, total, damage, sfx, ignoreShield = false) {
  z.eating = false;
  z._gsActive = false;
  z.smashClip = clip;
  z.smashClipOffset = 0;
  z.smashElapsed = 0;
  z.smashHitTime = hitTime;
  z.smashTimer = total;
  z.smashDealt = false;
  z.smashNextClip1 = nextClip;
  z.smashSecondHitTime = 0;
  z._isMechDoubleSmash = false;
  z.smashZombieTarget = victim;
  z._hypSmash = { damage, sfx, ignoreShield };
}

// The hit and clip switches of the plant-side smash, aimed at zombies
function stepHypnoSmash(sim, z, step) {
  z.smashElapsed = (z.smashElapsed || 0) + step;
  z.smashTimer -= step;
  const hit = () => {
    const atk = sim._getZombieAttackRectBoard(z);
    const isFoe = (oz) => oz && oz !== z && !oz.hypnotized && !oz.bleedingOut && !oz.mowedDown && !oz.flying && oz.hp > 0 && oz.row === z.row;
    const victim = hasExact(sim.zombies, z.smashZombieTarget) && isFoe(z.smashZombieTarget)
      ? z.smashZombieTarget
      : sim.zombies.find((oz) => isFoe(oz) && sim._rectsOverlapStrictBoard(atk, sim._getZombieCollisionRectBoard(oz)));
    if (victim) sim._damageZombie(victim, z._hypSmash.damage, z._hypSmash.ignoreShield, [], false, { damageFlags: ["crushing"] });
    if (z._hypSmash.sfx && typeof sim._playSfx === "function") sim._playSfx(z._hypSmash.sfx);
  };
  if (!z.smashDealt && z.smashElapsed >= (z.smashHitTime || 1.0)) {
    z.smashDealt = true;
    if (z.smashNextClip1) {
      z.smashClip = z.smashNextClip1;
      z.smashClipOffset = z.smashHitTime || z.smashElapsed;
    }
    if (z._isMechDoubleSmash && typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_Melee_Impact");
    hit();
  }
  if (z.smashDealt && !z.smashSecondDealt && (z.smashSecondHitTime || 0) > 0 && z.smashElapsed >= z.smashSecondHitTime) {
    z.smashSecondDealt = true;
    if (z.smashNextClip2) {
      z.smashClip = z.smashNextClip2;
      z.smashClipOffset = z.smashSecondHitTime;
    }
    if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_Melee_Impact");
    hit();
  }
  if (z.smashTimer <= 0) {
    z.smashTimer = 0;
    z.smashClip = "";
    z.smashClipOffset = 0;
    z.smashZombieTarget = null;
    z._hypSmash = null;
    z._gsActive = false;
    z._gsSeededOnce = true;
    z.walkAnimTime = 0;
  }
}

// sub_c514d8 (0xc514d8), at the end of the eat tick sub_c508f8 (0xc508f8): the bite that finishes the plant is swallowed
function playSwallowSfx(sim, z, plant) {
  if (plant.hp > 0) return;
  const { CELL_W, LAWN_X } = syncSharedViewport();
  sim._playSfx("Play_Gulp", (z.x - LAWN_X) / CELL_W);
}

// Lost City pilot parachute phases (drop, hang, cut); true while the zombie is still on the rope or falling
function stepZombieParachute(sim, z, dt, spdFactor, zProps) {
  const { CELL_W, COLS, LAWN_X } = syncSharedViewport();
  z._gsActive = false;
  z.parachuteElapsed = (z.parachuteElapsed || 0) + dt * spdFactor;
  if (z.parachutePhase === "drop") {
    z._parachuteLanded = false;
    if (!z._pilotDropSfx && z.parachuteElapsed >= (2.0 / 30.0)) {
      z._pilotDropSfx = true;
      if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_LostCity_Pilot_Drop");
    }
    z.zHeightBoard = 0;
    z.parachuteTimer = (typeof z.parachuteTimer === "number" ? z.parachuteTimer : (47.0 / 30.0)) - dt * spdFactor;
    if (z.parachuteTimer <= 0 || z.parachuteElapsed >= (47.0 / 30.0)) {
      z.parachutePhase = "hang";
      z.parachuteElapsed = 0;
      z.parachuteHangNoEatTimer = Math.max(1.5, Number(z.parachuteHangNoEatTimer ?? zProps.HangingNoEatTimeUntilDrop ?? 6.0));
      z.zHeightBoard = 0;
    }
  } else if (z.parachutePhase === "hang") {
    z._parachuteLanded = false;
    z.zHeightBoard = 0;
    const pColNow = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
    const hangTargetP = sim.plants
      .filter((p) => {
        if (!p || p.row !== z.row || p.col !== pColNow || !sim._isPlantTargetable(p) || p.invulnerable || p.isMint) return false;
        const pm = getPlantMeta(sim, p);
        const pFw = (pm && pm.frameworkChain) || p.frameworkChain || [];
        if (hasExact(pFw, "PlantSpikeweed") || hasExact(pFw, "PlantSpikerock") || hasExact(pFw, "PlantGoldLeaf")) return false;
        return true;
      })
      .sort((a, b) => (b.isVine ? 1 : 0) - (a.isVine ? 1 : 0))[0] || null;
    if (hangTargetP) {
      z.eating = true;
      const hangEatMult = (z.shrunk ? 0.5 : 1.0) * spdFactor;
      const hangBite = Math.max(40, Number(z.eatDps || zProps.EatDPS || 100)) * hangEatMult * dt;
      sim._playZombieEatSfx(z, hangTargetP, true);
      sim._damagePlantFromEat(z, hangTargetP, hangBite);
      playSwallowSfx(sim, z, hangTargetP);
    } else {
      z.eating = false;
      z.parachuteHangNoEatTimer = (typeof z.parachuteHangNoEatTimer === "number" ? z.parachuteHangNoEatTimer : Number(zProps.HangingNoEatTimeUntilDrop ?? 6.0)) - dt * spdFactor;
      if (z.parachuteHangNoEatTimer <= 0) {
        z.parachutePhase = "cut";
        z.parachuteElapsed = 0;
        z.parachuteTimer = 44.0 / 30.0;
        if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_LostCity_Pilot_Fall_Start");
      }
    }
  } else {
    z.eating = false;
    if (!z._pilotCutImpactSfx && z.parachuteElapsed >= (7.0 / 30.0)) {
      z._pilotCutImpactSfx = true;
      if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_LostCity_Pilot_Fall_Impact");
    }
    z.zHeightBoard = 0;
    if (z.parachuteElapsed >= (20.0 / 30.0)) {
      z._parachuteLanded = true;
      z.zHeightBoard = 0;
    }
    z.parachuteTimer = (typeof z.parachuteTimer === "number" ? z.parachuteTimer : (44.0 / 30.0)) - dt * spdFactor;
    if (z.parachuteTimer <= 0 || z.parachuteElapsed >= (44.0 / 30.0)) {
      z.parachutePhase = null;
      z._parachuteLanded = true;
      z.zHeightBoard = 0;
    }
  }
  return Boolean(z.parachutePhase);
}

// Zombie::vfunc_108 (0xc41910): a melee hit takes the frontmost plant inside the attack rect at the moment it lands
// (Gargantuar vfunc_170 0xb30cc0, DinoBully 0xb0c858, Surfer sub_ad0bf8, All-Star 0xbb8a90). Used for an action the wind
// moved; an unmoved zombie still has the target it started on in reach
function meleeVictimInReach(sim, z) {
  const atk = sim._getZombieAttackRectBoard(z);
  const layer = (p) => (p.isVine || p.isArmorPlant ? 1 : 0);
  return sim.plants
    .filter((p) => p && p.hp > 0 && p.row === z.row && !p.isPad && !p.invulnerable && !p.isMint && sim._isPlantTargetable(p) &&
      sim._rectsOverlapStrictBoard(atk, sim._getPlantCollisionRectBoard(p)))
    .sort((a, b) => b.col - a.col || layer(b) - layer(a))[0] || null;
}

// ZombieChickenSubsystem (0x697684): release the queued critters of every active stream
function tickCritterStreams(sim, dt, ROWS) {
  if (!Array.isArray(sim._activeCritterStreams) || sim._activeCritterStreams.length === 0) return;
  for (let csi = sim._activeCritterStreams.length - 1; csi >= 0; csi--) {
    const stC = sim._activeCritterStreams[csi];
    if (!stC || stC.remaining <= 0) {
      sim._activeCritterStreams.splice(csi, 1);
      continue;
    }
    stC.timer -= dt;
    while (stC.timer <= 0 && stC.remaining > 0) {
      stC.timer += stC.interval;
      stC.remaining--;
      const drC = ((stC.seq++) % 3) - 1;
      const rrC = clamp(stC.baseRow + drC, 0, ROWS - 1);
      const czS = sim.spawnZombie(stC.critterId, rrC, stC.x + ((stC.seq % 3) - 1) * 14, false);
      if (czS && stC.hypnotized) {
        czS.hypnotized = true;
        czS.walkingRight = true;
        czS.canTriggerWin = false;
      }
    }
    if (stC.remaining <= 0) sim._activeCritterStreams.splice(csi, 1);
  }
}

// ZombieGargantuar death cleanup (onDeathCleanup) for tracked Gargantuars that are dead or no longer on the board
function releaseGoneGargantuars(sim) {
  const tracked = sim._trackedGargantuars;
  if (!tracked || tracked.size === 0) return;
  const onBoard = new Set(sim.zombies);
  for (const gz of Array.from(tracked)) {
    if (!gz || !(gz.hp > 0) || !onBoard.has(gz)) {
      tracked.delete(gz);
      if (gz && typeof gz.onDeathCleanup === "function") {
        gz.onDeathCleanup(sim);
      }
    }
  }
}

export function stepZombies(sim, dt, ch, caches) {
  const { BOARD_TO_PX, CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, PAM_SCALE, PLANT_CELL_Y, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  // ZombiePianoSubsystem::vfunc_13 (0xc1bad4) & sub_c1c0ec (0xc1c0ec): live un-disabled ZombiePiano within boardX <= 800.0 BU keeps cowboys continuously dancing
  const pianoMaxBoardScreenX = boardToScreenXFromSim(sim, 800.0);
  const pianosPlaying = sim.zombies.filter((pz) => {
    if (!pz || pz.hp <= 0 || pz.bleedingOut || pz.mowedDown) return false;
    if ((pz.freezeTimer || 0) > 0 || (pz.stunTimer || 0) > 0 || (pz.butterTimer || 0) > 0) return false;
    const pzm = getZombieMeta(sim, pz);
    return Boolean(pz.isPiano || (pzm && hasExact(pzm.classChain, "ZombiePiano")));
  });
  const pianoSources = pianosPlaying.filter((pz) => pz.x <= pianoMaxBoardScreenX);
  const pianoMusicActive = pianoSources.length > 0;
  const pianoWorlds = new Set(
    pianoSources.map((pz) => {
      const pzm = getZombieMeta(sim, pz);
      return pzm && pzm.homeWorld ? String(pzm.homeWorld).toLowerCase() : "";
    }).filter(Boolean)
  );
  // libSnowie sub_8018c (0x8018c) & sub_c2dec (0xc2dec): active ZombiePianoProps::DanceZombies (+0x268, default cowboy basic/armor1/2/4)
  const pianoDanceTypes = new Set();
  for (let pi = 0; pi < pianoSources.length; pi++) {
    const pz = pianoSources[pi];
    const pzm = getZombieMeta(sim, pz);
    const pzp = (pzm && pzm.props) || pz.rawProps || {};
    const dList = Array.isArray(pz.m_registeredDanceTypes) && pz.m_danceTypesRegistered
      ? pz.m_registeredDanceTypes
      : (Array.isArray(pzp.DanceZombies) ? pzp.DanceZombies : ["cowboy", "cowboy_armor1", "cowboy_armor2", "cowboy_armor4"]);
    for (let di = 0; di < dList.length; di++) {
      const dtName = String(dList[di] || "").trim().toLowerCase();
      if (dtName) pianoDanceTypes.add(dtName);
    }
  }
  // ZombiePianoSubsystem lane-swap beat: the clock starts when a piano enters the level (vfunc_15 0xc1cd6c) and runs
  // 5.0 + rand(0..3.0) s (sub_c1b998 0xc1b998); the beat itself waits for a piano at boardX -800..750 (sub_c1c0ec 0xc1c0ec)
  let pianoLaneSwapTriggered = false;
  if (pianosPlaying.length > 0) {
    if (typeof sim._pianoLaneSwapTimer !== "number") {
      sim._pianoLaneSwapTimer = 5.0 + Math.random() * 3.0;
    } else {
      sim._pianoLaneSwapTimer -= dt;
      const pianoBeatScreenX = boardToScreenXFromSim(sim, 750.0);
      if (sim._pianoLaneSwapTimer <= 0 && pianosPlaying.some((pz) => pz.x <= pianoBeatScreenX)) {
        pianoLaneSwapTriggered = true;
        sim._pianoLaneSwapTimer = 5.0 + Math.random() * 3.0;
      }
    }
  } else {
    sim._pianoLaneSwapTimer = null;
  }

  const mowerTriggerX = Math.max(LAWN_X - 24, boardToScreenXFromSim(sim, caches.board.mowerParkedBoardX) + 25);
  const winCfg = getZombieWinConfig(sim);
  const loseScreenX = winCfg.screenX;
  const zombieDiesAtWinLine = winCfg.zombieDiesInstead;
  // C++ class cores (core/CppCores.mjs): on only with ?engine=cpp
  const cppOn = Boolean(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn);

  // Gargantuars that left the board get their death cleanup once per frame, before and after the zombie loop. This used
  // to run inside the loop for every zombie, with an Array.includes over all zombies per tracked Gargantuar, which grows
  // with zombies x Gargantuars x zombies on crowded waves.
  releaseGoneGargantuars(sim);
  for (let i = sim.zombies.length - 1; i >= 0; i--) {
    const z = sim.zombies[i];
    if (!z) continue;
    // sub_8aeb28 (0x8aeb28): a zombie the C++ core marked as destroyed leaves the board on this frame
    if (z.m_isBeingDestroyed) {
      // The listeners of the death event (Zombie::vfunc_74) keep the kill bookkeeping in the game; the sandbox keeps
      // it in _dropZombieLootAndScoreOnce, so a zombie removed at once still drops its loot and counts.
      if (typeof sim._dropZombieLootAndScoreOnce === "function") sim._dropZombieLootAndScoreOnce(z);
      sim.zombies.splice(i, 1);
      continue;
    }
    if (z.hp > 0 && !z.bleedingOut && typeof sim._w5c_runZombieAnimEvents === "function" && sim._w5c_runZombieAnimEvents(z)) continue;
    const zm = getZombieMeta(sim, z);
    const zChain = (zm && zm.classChain) || [];
    const zProps = (zm && zm.props) || {};
    const zWorld = zm && zm.homeWorld ? String(zm.homeWorld).toLowerCase() : "";
    const zExtraProps = z.extraProps || (zm && zm.extraProps) || null;
    // ZombieCarnieGrinderhead::vfunc_123 (0xbf3540) restarts the monkey chatter timer on every walk entry;
    // vfunc_124 (0xbf36d4) posts "Play_Zomb_Carnival_Grinder_Walk_Monkey_Up" while the brick helm is intact
    if (z.isCarnieGrinderhead && z.hp > 0 && typeof z.updateStateWalk === "function") {
      const walking = !z.eating && !(z.stunTimer > 0) && !(z.freezeTimer > 0) && !(z.butterTimer > 0) && !z.isStationaryActor;
      if (walking && !z._grinderWalking) z.enterStateWalk(sim);
      z._grinderWalking = walking;
      if (walking) z.updateStateWalk(sim);
    }
    const isHamsterClassPre = hasExact(zChain, "ZombieHamsterBall");
    const isStandaloneBarrelPre = Boolean(z.isStandaloneBarrel || hasExact(zChain, "ZombiePirateBarrel"));
    const zEatDpsVal = Number(z.eatDps ?? zProps.EatDPS ?? 100);
    const isAirBarrelPre = Boolean(
      z.isBarrelAir ||
      (isHamsterClassPre && Number(zProps.Behavior ?? z.behaviorMode ?? -1) === 1) ||
      (isStandaloneBarrelPre && zEatDpsVal <= 0)
    );
    const isBallModePre = Boolean(!isAirBarrelPre && (z.isHamsterBall || isHamsterClassPre));
    // Off-lawn containers never reach cppStep below the row guard. Their burst timer still runs.
    if (isHamsterClassPre && (!cppOn || z.row < 0 || z.row >= ROWS)) {
      // setupFromProps (0xb6ab4c), onSpawned (0xb6c520), enterDefaultClassState (0xb6c300), updateObject (0xb6c318)
      if (typeof z.setupFromProps !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
        globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(z, "Zombie", sim);
      }
      if (!z._hbPropsReady && typeof z.setupFromProps === "function") {
        z._hbLastStepDt = dt;
        z._hbPropsReady = true;
        z.setupFromProps(sim, zProps);
      }
      if (z.hp > 0 && !z.bleedingOut && typeof z.updateObject === "function") {
        z.updateObject(dt, sim, zProps);
      }
      if (z.m_behaviorMode === 1 && z.m_firstTargetCrushed && Number(z.m_baseSpeed ?? 0) <= 0 && typeof z._hbLockedStopX === "number") {
        z.x = z._hbLockedStopX;
      }
    }

    if (z._flick) {
      if (!z.cppStepFlickedOff(dt, sim)) {
        sim._dropZombieLootAndScoreOnce(z);
        sim.zombies.splice(i, 1);
      }
      continue;
    }
    if (z._thymeWarpFx) {
      z._thymeWarpFx.elapsed += dt;
      if (z._thymeWarpFx.elapsed >= z._thymeWarpFx.dur) z._thymeWarpFx = null;
    }
    if (z._thymeWarp) {
      const tw = z._thymeWarp;
      if (z.hitFlashTimer > 0) z.hitFlashTimer = Math.max(0, z.hitFlashTimer - dt);
      z.eating = false;
      tw.rem -= dt;
      if (tw.phase === "warp_out" && tw.rem <= 0) {
        const overOut = -tw.rem;
        if (typeof sim._w6b_stripWarpAndLaneSubsystems === "function") {
          sim._w6b_stripWarpAndLaneSubsystems(z, tw.condsRemoved, true);
        }
        z.x = tw.rewindX;
        z.walkingRight = false;
        tw.phase = "gone";
        tw.dur = tw.goneDur;
        tw.rem = tw.goneDur - overOut;
      }
      if (tw.phase === "gone" && tw.rem <= 0) {
        const overGone = -tw.rem;
        startThymeWarpFx(sim, z, "warp_in");
        tw.phase = "warp_in";
        tw.dur = tw.warpInDur;
        tw.rem = tw.warpInDur - overGone;
      }
      if (tw.phase === "warp_in" && tw.rem <= 0) {
        z._thymeWarp = null;
      } else {
        continue;
      }
    }

    if (z.launchArc) {
      if (z.hitFlashTimer > 0) z.hitFlashTimer = Math.max(0, z.hitFlashTimer - dt);
      const prevArcX = z.x;
      z.launchArc.elapsed += dt;
      const durL = Math.max(0.05, z.launchArc.dur || 2.5);
      const rawUL = z.launchArc.elapsed / durL;
      let uL = rawUL >= 1.0 - 1e-5 ? 1.0 : clamp(rawUL, 0, 1);
      z.x = z.launchArc.startX + (z.launchArc.endX - z.launchArc.startX) * uL;
      if (typeof z.launchArc.startRow === "number" && typeof z.launchArc.endRow === "number") {
        z.visualRow = z.launchArc.startRow + (z.launchArc.endRow - z.launchArc.startRow) * uL;
      }
      if (z.launchArc.useTosserPhysics) {
        // Exact ZombieTosserSubSystem::vfunc_13 (0x6a0480): z(t) = z0 + vz0*t + 0.5*az*t^2
        const tCur = Math.min(durL, Math.max(0, z.launchArc.elapsed));
        const rawZBoard = z.launchArc.startZBoard + z.launchArc.vz0Board * tCur + 0.5 * z.launchArc.azBoard * tCur * tCur;
        const vzBoardCur = z.launchArc.vz0Board + z.launchArc.azBoard * tCur;
        const groundZBoard = Number(z.launchArc.endZBoard || 0);
        if (tCur > 0.02 && vzBoardCur < 0 && rawZBoard <= groundZBoard + 1e-3) {
          uL = 1.0;
          z.x = z.launchArc.endX;
        }
        const zBoardCur = Math.max(0, rawZBoard);
        z.zHeightBoard = zBoardCur;
        z.launchLiftY = zBoardCur * (CELL_H / 76.0);
      } else if (typeof z.launchArc.cTosserHeightBoard === "number") {
        const hBoard = Math.max(0, Number(z.launchArc.cTosserHeightBoard || 0));
        const zPeakBoard = 0.25 * hBoard * durL;
        const zBoardCur = Math.max(0, 4.0 * zPeakBoard * uL * (1.0 - uL));
        z.zHeightBoard = zBoardCur;
        z.launchLiftY = zBoardCur * (CELL_H / 76.0);
      } else {
        const liftCurve = z.launchArc.parabolic ? (4.0 * uL * (1.0 - uL)) : Math.sin(uL * Math.PI);
        const baseLift = (1.0 - uL) * Number(z.launchArc.startLiftPx || 0);
        z.launchLiftY = baseLift + liftCurve * (z.launchArc.apexPx || 48);
        z.zHeightBoard = z.launchLiftY / (CELL_H / 76.0);
      }
      z.eating = false;
      if (typeof z.cppCancelShovelOnToss === "function") z.cppCancelShovelOnToss();
      if (typeof z.launchThrownImpArc === "function" && !z._impArcActive && !z.launchArc.onLand) {
        const endBx = 200.0 + ((Number(z.launchArc.endX || z.x) - LAWN_X) / CELL_W) * 64.0;
        const apexBu = (Number(z.launchArc.apexPx || 95.0) / CELL_H) * 76.0;
        z.launchThrownImpArc(endBx, z.posY, 0, Boolean(z.launchArc.invincibleWhileInAir), durL, apexBu, sim);
      }
      if (z.launchArc && typeof z.cppAdvanceAnim === "function" && z._cppAnim) z.cppAdvanceAnim(dt);
      if (z.launchArc && typeof z.updateStateFlying === "function" && z.updateStateFlying(sim)) {
        continue;
      }
      if (z.launchArc && !z.hypnotized && !z.launchArc.noTallBlock && z.launchArc.endX < z.launchArc.startX) {
        const tallBlock = sim.plants.find((tp) => {
          if (!tp || tp.row !== z.row || !sim._isPlantTargetable(tp)) return false;
          const tpm = getPlantMeta(sim, tp);
          const tpProps = getPlantTierProps(sim, tp);
          const isTall = Boolean(tp.blocksFlying || (tpm && tpm.isTall) || tpProps.Height === "tall");
          if (!isTall) return false;
          const tpX = tp.worldX ?? (LAWN_X + (tp.col + 0.5) * CELL_W);
          return prevArcX >= tpX && z.x <= tpX + 24;
        });
        if (tallBlock) {
          const tpX = tallBlock.worldX ?? (LAWN_X + (tallBlock.col + 0.5) * CELL_W);
          z.x = tpX + 22;
          const bonkPam = sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : (z.assetId || z.id));
          const bonkRig = globalThis.SolsticeAnimRig;
          const isBullImpBonk = Boolean(z._isStandaloneBullRiderImp || (!z.isBull && /^west_bullrider/i.test(String(z.id || ""))));
          const hasChairBonk = Boolean(bonkPam && bonkRig && bonkRig.hasClip && bonkRig.hasClip(bonkPam, "bonk") && bonkRig.hasClip(bonkPam, "fall"));
          const hasBullBonk = Boolean(isBullImpBonk && bonkPam && bonkRig && bonkRig.hasClip && bonkRig.hasClip(bonkPam, "imp bonk") && bonkRig.hasClip(bonkPam, "imp fall"));
          if (hasChairBonk || hasBullBonk) {
            const bonkClip = hasBullBonk ? "imp bonk" : "bonk";
            const fallClip = hasBullBonk ? "imp fall" : "fall";
            const landClip = hasBullBonk ? "imp land" : "land";
            const getUpClip = hasBullBonk ? "imp get up" : "get_up";
            const bonkDur = bonkRig.getClipDuration(bonkPam, bonkClip, 7.0 / 24.0, { oneShot: true });
            const fallDur = bonkRig.getClipDuration(bonkPam, fallClip, 8.0 / 24.0);
            const landDur = bonkRig.getClipDuration(bonkPam, landClip, 18.0 / 24.0, { oneShot: true });
            const getUpDur = bonkRig.getClipDuration(bonkPam, getUpClip, 45.0 / 24.0, { oneShot: true });
            if (!hasBullBonk && typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_ZCorp_ChairRacer_Bonk");
            z._bonkFallSeq = {
              elapsed: 0,
              startLiftPx: Math.max(18, Number(z.launchLiftY || 36)),
              bonkClip,
              fallClip,
              landClip,
              getUpClip,
              bonkDur,
              fallDur,
              landDur,
              getUpDur,
              totalDur: bonkDur + fallDur + landDur + getUpDur,
            };
            z._gsActive = false;
            z.launchArc = null;
          } else {
            z.zHeightBoard = 0;
            z.launchLiftY = 0;
            z.launchArc = null;
          }
        }
      }
      if (z.launchArc) {
        if ((z.isZcorpRacer || z.zombieClass === "ZombieZcorpRacerZombie") && typeof z.cppStepBloverAirBonk === "function") {
          uL = z.cppStepBloverAirBonk(sim, dt, uL);
        }
        if (z.launchArc && uL >= 1) {
          const wasEject = Boolean(z.launchArc.ejectOffBoard);
          const onLand = z.launchArc.onLand;
          z.x = z.launchArc.endX;
          if (typeof z.launchArc.endRow === "number") {
            z.row = clamp(Math.round(z.launchArc.endRow), 0, ROWS - 1);
            z.visualRow = z.row;
          }
          z.zHeightBoard = 0;
          z.launchLiftY = 0;
          z.launchArc = null;
          z._gsActive = false;
          z._gsSeededOnce = true;
          z.walkAnimTime = 0;
          if (wasEject || (!z.flying && sim._checkZombieWaterDropDrown(z))) {
            sim._dropZombieLootAndScoreOnce(z);
            sim.zombies.splice(i, 1);
            continue;
          }
          if (onLand) {
            onLand(z);
            continue;
          }
          const landPam = sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : (z.assetId || z.id));
          const landRig = globalThis.SolsticeAnimRig;
          const isRomanImpEntity = Boolean(z.isRomanImp || hasExact(zChain, "ZombieRomanImp"));
          const isRomanImpLand = Boolean(isRomanImpEntity && (z._hasRomanNet || z.u8_455) && !z._romanNetThrown);
          if (isRomanImpEntity && !isRomanImpLand && typeof z.onImpLandedHook === "function") {
            z.onImpLandedHook(sim);
          }
          const isRacerRiderLand = Boolean(z.zombieClass === "ZombieZcorpRacerZombie" || hasExact(zChain, "ZombieZcorpRacerZombie"));
          // ZOMBIE_TUTORIAL_IMP.PAM / ZOMBIE_EGYPT_IMP.PAM ("land" f285..314, "fly" f315): land[0..2] is an authored pre-impact sky drop while land[3..4] (0.10s) is true ground contact
          const flyClipMeta = (landPam && landRig && landRig.resolveClip) ? landRig.resolveClip(landPam, "fly") : null;
          const landClipMeta = (landPam && landRig && landRig.resolveClip) ? landRig.resolveClip(landPam, "land") : null;
          const hasPreImpactSkyFrames = Boolean(
            flyClipMeta &&
            landClipMeta &&
            typeof flyClipMeta.start === "number" &&
            typeof flyClipMeta.end === "number" &&
            (flyClipMeta.end - flyClipMeta.start) <= 0 &&
            typeof landClipMeta.start === "number" &&
            typeof landClipMeta.end === "number" &&
            (landClipMeta.end - landClipMeta.start + 1) >= 25
          );
          const landTouchOffsetSec = hasPreImpactSkyFrames ? (3.0 / 30.0) : 0.0;
          if (typeof z.onConditionRemoved === "function" && z._impArcActive) {
            z._impArcActive = false;
            z.onConditionRemoved(11, sim);
            if (typeof z.updateStateLanding === "function") z.updateStateLanding(sim);
          }
          if (isRomanImpLand) {
            // ZombieRomanImp::vfunc_226 (0xbe04b0): deploy net at "land" use_action (f7 = 0.2333s) after a throw/launch
            const lDurR = (landPam && landRig && landRig.getClipDuration) ? landRig.getClipDuration(landPam, "land", 38.0 / 30.0) : (38.0 / 30.0);
            const netEvt = (landPam && landRig && landRig.getClipEventTime) ? landRig.getClipEventTime(landPam, "land", ["use_action"], 7.0 / 30.0) : (7.0 / 30.0);
            z._hasRomanNet = true;
            z._gsActive = false;
            z.smashClip = "land";
            z.smashClipOffset = 0;
            z.smashElapsed = landTouchOffsetSec;
            z.smashTimer = Math.max(0.25, lDurR - landTouchOffsetSec);
            z._pendingWindupAction = { kind: "roman_imp_land_net", fireSec: netEvt > 0.02 ? netEvt : (7.0 / 30.0), fired: false };
          } else if (isRacerRiderLand) {
            const lDurZ = (landPam && landRig && landRig.getClipDuration) ? landRig.getClipDuration(landPam, "land", 18.0 / 24.0) : (18.0 / 24.0);
            const gDurZ = (landPam && landRig && landRig.getClipDuration) ? landRig.getClipDuration(landPam, "get_up", 42.0 / 24.0) : (42.0 / 24.0);
            z._gsActive = false;
            z.smashClip = "land";
            z.smashClipOffset = 0;
            z.smashElapsed = 0;
            z.smashTimer = lDurZ + gDurZ;
            z._pendingWindupAction = { kind: "imp_get_up", fireSec: lDurZ, fired: false, nextClip: "get_up" };
          } else if (landPam && landRig && landRig.hasClip && landRig.hasClip(landPam, "impact") && landRig.hasClip(landPam, "transition")) {
            // ZombieFutureImp::vfunc_228 (0xb41658): chain impact (32f) -> Idle_Ball (0.20s) -> transition (37f)
            // ZombieFutureImp::vfunc_225 (0xb41394) & ZombieImp::vfunc_222 (0xb56ef0) -> ZombieAnimRig_FutureImp::vfunc_89 (0xb427e8): tossed pod chains IMPACT -> TRANSITION directly without Idle_Ball pause
            if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Future_SpiderBot_Mvmt_Land");
            z._gsActive = false;
            z.smashClip = "impact";
            z.smashClipOffset = 0;
            z.smashElapsed = 0;
            const impImpactDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "impact", 32.0 / 30.0) : (32.0 / 30.0);
            const impTransDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "transition", 37.0 / 30.0) : (37.0 / 30.0);
            z.smashTimer = impImpactDur + impTransDur;
            z._pendingWindupAction = {
              kind: "bug_bot_unfold",
              fireSec: impImpactDur,
              fired: false,
              nextClip: "transition",
            };
          } else if (landPam && landRig && landRig.hasClip) {
            const isBullImp = Boolean(z._isStandaloneBullRiderImp || (!z.isBull && /^west_bullrider/i.test(String(z.id || ""))));
            if (isBullImp && landRig.hasClip(landPam, "imp land")) {
              const lDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "imp land", 20.0 / 24.0) : (20.0 / 24.0);
              const gDur = landRig.hasClip(landPam, "imp get up") ? (landRig.getClipDuration ? landRig.getClipDuration(landPam, "imp get up", 54.0 / 24.0) : (54.0 / 24.0)) : 0;
              z._gsActive = false;
              z.smashClip = "imp land";
              z.smashClipOffset = 0;
              z.smashElapsed = 0;
              z.smashTimer = lDur + gDur;
              if (gDur > 0) {
                z._pendingWindupAction = { kind: "imp_get_up", fireSec: lDur, fired: false, nextClip: "imp get up" };
              }
            } else if (hasExact(zChain, "ZombieModernSuperfanImp") && typeof z.cppOnSuperfanArcLanded === "function") {
              // ZombieModernSuperfanImp::vfunc_206 (0xbc0298) & vfunc_222 (0xbc0720) -> AnimRig landing clip selector (0xbc1234)
              z.cppOnSuperfanArcLanded(sim);
            } else if ((z.isBigHeadSuperfan || hasExact(zChain, "ZombieModernSuperfanImp")) && landRig.hasClip(landPam, "land2")) {
              z._gsActive = false;
              if (z._allStarPunted && landRig.hasClip(landPam, "land")) {
                z._allStarPunted = false;
                const lDurSf = landRig.getClipDuration ? landRig.getClipDuration(landPam, "land", 146.0 / 30.0) : (146.0 / 30.0);
                const sfEvt = landRig.getClipEventTime ? landRig.getClipEventTime(landPam, "land", ["use_action"], 38.0 / 30.0) : (38.0 / 30.0);
                z._superfanExploding = true;
                z.smashClip = "land";
                z.smashClipOffset = 0;
                z.smashElapsed = 0;
                z.smashTimer = Math.max(1.45, lDurSf);
                z._pendingWindupAction = { kind: "superfan_explode", fireSec: sfEvt > 0.05 ? sfEvt : (38.0 / 30.0), fired: false };
              } else {
                const l2Dur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "land2", 30.0 / 30.0) : (30.0 / 30.0);
                z.smashClip = "land2";
                z.smashClipOffset = 0;
                z.smashElapsed = 0;
                z.smashTimer = l2Dur;
              }
            } else if (landRig.hasClip(landPam, "land") && !z.isImpPorter) {
              // ZombieImp::vfunc_210 (0xb56d68) & ZombieAnimRig_Imp::vfunc_86 (0xb42600): play full "land" clip to onLandingAnimStopped (vfunc_222 @ 0xb56ef0) without 0.85s truncation
              const lDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "land", 30.0 / 30.0) : (30.0 / 30.0);
              const hasGetUp = landRig.hasClip(landPam, "get_up");
              const gDur = hasGetUp ? (landRig.getClipDuration ? landRig.getClipDuration(landPam, "get_up", 1.75) : 1.75) : 0;
              z._gsActive = false;
              z.smashClip = "land";
              z.smashClipOffset = 0;
              z.smashElapsed = hasGetUp ? 0 : landTouchOffsetSec;
              if (hasGetUp && gDur > 0) {
                z.smashTimer = lDur + gDur;
                z._pendingWindupAction = { kind: "imp_get_up", fireSec: lDur, fired: false, nextClip: "get_up" };
              } else {
                z.smashTimer = Math.max(0.25, lDur - landTouchOffsetSec);
              }
            } else if (landRig.hasClip(landPam, "fly_end")) {
              const lDur = landRig.getClipDuration ? landRig.getClipDuration(landPam, "fly_end", 0.40) : 0.40;
              z._gsActive = false;
              z.smashClip = "fly_end";
              z.smashClipOffset = 0;
              z.smashElapsed = 0;
              z.smashTimer = lDur;
            }
          }
          // Render exact frame 0 of the landing clip on the touchdown tick instead of double-stepping smashElapsed at line 15149
          if (z.smashTimer > 0) {
            continue;
          }
        } else {
          continue;
        }
      }
    }

    // carried or just dropped by a Pterodactyl: ZombieDinoBasic states 15-17 own the zombie
    if (typeof z.cppIsCarriedByDino === "function" && z.cppIsCarriedByDino()) {
      tickZombieConditions(sim, z, dt, false);
      z.cppStepDinoCarry(dt * Math.max(0, sim._getZombieConditionSpeedFactor(z)), sim);
      continue;
    }

    if (z._stegoGrabbedBy) {
      // held on a Stegosaurus tail: it only waits (its conditions keep running) until the tail lets go
      tickZombieConditions(sim, z, dt, false);
      if (!sim.activeDinos || !sim.activeDinos.includes(z._stegoGrabbedBy)) {
        z._stegoGrabbedBy.cppRelease?.(z);
        z._stegoGrabbedBy = null;
        z.launchLiftY = 0;
      } else {
        z.eating = false;
        continue;
      }
    }

    if (z.hp <= 0) {
      if (z.isUnderDancerPiano) {
        sim.zombies.splice(i, 1);
        continue;
      }
      // Death leaves the action state: ZombieWithActions ends the running action and Zombie::vfunc_129 (0xc51704)
      // switches the rig to "walk" (vfunc_33 0x8dc460) for the headless bleed-out. A zombie killed mid-action (an
      // octopus mid-toss) therefore drops the action pose at once; holding it until the die clip reads as a freeze.
      if (!z._actionDroppedOnDeath) {
        z._actionDroppedOnDeath = true;
        if (z.m_cppHandler) {
          if (typeof z.m_cppHandler.cppEnd === "function") z.m_cppHandler.cppEnd();
          z.m_cppHandler = null;
        }
        if (z._cppAnim && !/die|death/i.test(String(z._cppAnim.clip)) && typeof z.cppStopAnim === "function") z.cppStopAnim();
      }
      sim._dropZombieLootAndScoreOnce(z);
      const deathRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      const deathVisRow = typeof z.visualRow === "number" ? z.visualRow : deathRow;
      const deathY = LAWN_Y + (deathVisRow + ZOMBIE_CELL_Y) * CELL_H - ((!z.swingState && !z.parachutePhase && Number(z.zHeightBoard || 0) > 0) ? (Number(z.zHeightBoard) * (CELL_H / 76.0)) : 0);
      const noLimbs = isStandaloneBarrelPre || isAirBarrelPre || isBallModePre || z.isCannon || hasExact(zChain, "ZombiePirateCannon");
      if ((z.isCannon || hasExact(zChain, "ZombiePirateCannon")) && !z._cannonDeathHandled && typeof z.executeDeath === "function") {
        z.executeDeath(z._lastDamagerPlant || null, sim); // ZombiePirateCannon::vfunc_74 (0xbc89b4) -> vfunc_197 (0xbc73f8)
      }
      const canBeAshed = !(zExtraProps && (zExtraProps.canBeAshed === false || zExtraProps.CanBeAshed === false));
      const canBeShocked = !(zExtraProps && (zExtraProps.canBeShocked === false || zExtraProps.CanBeShocked === false));
      const isZapDeath = Boolean(z.zapDeath && canBeShocked);
      const isAshDeath = Boolean(z.ashDeath && canBeAshed && !z._instantFatalKill && !z._noBleedOnDeath);

      // Sec. 1.5 & Sec. 1.6: instantly_fatal & no_bleed_on_death
      if (z._noBleedOnDeath && !z._instantFatalKill && !z._chompedKill && !z._vaporizeImmediate) {
        if (!z.skipHeadDropState && !z.headDropped && !z.keepHeadOnDie && !z.isGarg && !noLimbs) {
          z.headDropped = true;
          spawnPartDropGuaranteed(sim, z, "head");
        }
        sim.zombies.splice(i, 1);
        continue;
      }
      if (z._chompedKill || z._instantFatalKill || z._vaporizeImmediate) {
        if (z._potatoExplosion && !noLimbs) {
          if (!z.headDropped && !z.skipHeadDropState && !z.keepHeadOnDie && !z.isGarg) {
            z.headDropped = true;
            spawnPartDropGuaranteed(sim, z, "head");
          }
          const armFracP = typeof z.armDropFraction === "number" ? z.armDropFraction : Number(zProps.ArmDropFraction ?? 0.5);
          if (armFracP >= 0 && !z._droppedArmFx) {
            z._droppedArmFx = true;
            spawnPartDropGuaranteed(sim, z, "arm");
          }
          if (Array.isArray(z.armors) && z.armors.some((ar) => !ar.invincible && !ar.broken && ar.hp > 0 && ar.droppable !== false)) {
            spawnPartDropGuaranteed(sim, z, "armor");
          }
        }
        sim.zombies.splice(i, 1);
        continue;
      }

      const isStiltsUp = (z.isStiltwalker || hasExact(zChain, "ZombieStiltWalker")) && !z.stiltsLost;
      const isBalloonFly = (z.isBalloon || hasExact(zChain, "ZombieBalloon")) && !z.balloonPopped;
      const isGargZ = Boolean(z.isGarg || hasExact(zChain, "ZombieGargantuar"));
      const customAshPam = zExtraProps && (zExtraProps.ashAnim || zExtraProps.AshAnim);
      const customShockPam = zExtraProps && (zExtraProps.shockAnim || zExtraProps.ShockAnim);
      // Zombie::vfunc_190 / vfunc_189 of the zombie's engine class (ZOMBIE_DEATH_FX_BY_CLASS)
      const fxCls = String((zm && zm.zombieClass) || "");
      const fxPair = Object.prototype.hasOwnProperty.call(ZOMBIE_DEATH_FX_BY_CLASS, fxCls) ? ZOMBIE_DEATH_FX_BY_CLASS[fxCls] : null;
      const fxForceGroundDefault =
        (fxCls === "ZombieModernBalloon" && !isBalloonFly) ||
        (fxCls === "ZombieStiltWalker" && !isStiltsUp);
      // Zombie::vfunc_189 @ 0xbbcb88 (getShockEffectPam) & Zombie::vfunc_190 @ 0xbbcc78 (getAshEffectPam)
      const vtableAshPam = typeof z.getAshEffectPam === "function" ? z.getAshEffectPam(sim) : "POPANIM_EFFECTS_ZOMBIE_ASH";
      const vtableShockPam = typeof z.getShockEffectPam === "function" ? z.getShockEffectPam(sim) : "POPANIM_EFFECTS_ZOMBIE_SHOCK";
      const ashPam = customAshPam != null ? customAshPam : (fxForceGroundDefault ? "POPANIM_EFFECTS_ZOMBIE_ASH" : (fxPair ? fxPair[1] : vtableAshPam));
      const fxShockPam = customShockPam != null ? customShockPam : (fxForceGroundDefault ? "POPANIM_EFFECTS_ZOMBIE_SHOCK" : (fxPair ? fxPair[0] : vtableShockPam));

      const artCenter = zProps.ArtCenter || { x: 90, y: 125 };
      const burnOff = zProps.ArtCenterBurnEffectOffset || { x: 0, y: 0 };
      const hideAshOffscreen = (
        Math.abs(Number(artCenter.x || 0)) > 2000 ||
        Math.abs(Number(artCenter.y || 0)) > 2000 ||
        Math.abs(Number(burnOff.x || 0)) > 900 ||
        Math.abs(Number(burnOff.y || 0)) >= 900
      );
      const walkRightZ = Boolean(z.hypnotized || z.walkingRight);
      const stdAshAnchor = [
        Number(artCenter.x ?? 90) + Number(burnOff.x || 0),
        Number(artCenter.y ?? 125) + Number(burnOff.y || 0),
      ];
      // Zombie::vfunc_138 (0xc521ec) & ZombieGargantuar::vfunc_190 (0xc02358): POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH
      // is authored left-facing just like POPANIM_EFFECTS_ZOMBIE_ASH (same facing & ArtCenter + ArtCenterBurnEffectOffset)
      const ashAnchor = stdAshAnchor;
      const ashFlipX = walkRightZ ? -1.0 : 1.0;
      const shockFlipX = walkRightZ ? -1.0 : 1.0;
      const ashScale = (z.shrunk ? 0.5 : 1.0) * Number(z.artScale || 1.0);
      // A wading zombie's burnt / electrocuted remains stay under the water line, lowered and cut like the zombie was
      const deathSub = typeof sim._h5_zombieTideSubmersion === "function"
        ? sim._h5_zombieTideSubmersion(z, Boolean(z.flying || z.isSpawnedFlying))
        : null;
      const deathFxPos = deathSub
        ? { y: deathY + deathSub.lowerPx, tide: { x: z.x, waterY: deathY, sub: deathSub, animOffset: z.animOffset || 0, artScale: z.artScale || 1.0, flip: walkRightZ ? -1.0 : 1.0 } }
        : { y: deathY };

      // Zombie::Die (0xc48678: tbnz w8, #13) -> Zombie::vfunc_150/151 (0xc5369c, 0xc53778):
      // Spore-shroom shrink-to-zero death state precedes ash, electrocute, and headless bleed-out.
      if (z._sporeShrinkSpec) {
        // C++ core (?engine=cpp): the plantify state of the ported Zombie (vfunc_150) starts with the old shrink
        cppBeginPlantify(z);
        // Zombie::vfunc_150 (0xc5369c -> sub_c47e24): pop off remaining head on fatal PlantSporeshroom conversion
        if (!noLimbs && !z.headDropped && !z.skipHeadDropState && !z.keepHeadOnDie && !isGargZ) {
          z.headDropped = true;
          spawnPartDropGuaranteed(sim, z, "head");
        }
        const spDur = Number(z._sporeShrinkSpec.dur || 0.50);
        const zpamSp = sim._getPam("zombie", z.id);
        const rigSpZ = globalThis.SolsticeAnimRig;
        const freezeCands = z.eating ? ["eat", "idle", "walk"] : ["walk", "idle"];
        const freezeKey = (rigSpZ && zpamSp && rigSpZ.firstExistingClip && rigSpZ.firstExistingClip(zpamSp, freezeCands)) || "idle";
        const dzSporeEntry = {
          ...z,
          headDropped: Boolean(z.headDropped),
          _pamBlend: null,
          row: deathRow,
          dieKey: freezeKey,
          freezeTime: sim.animTime + (z.animOffset || 0),
          sporeShrinkDeath: true,
          sporeSpec: z._sporeShrinkSpec,
          sporeDur: spDur,
          sporeScaleMul: 1.0,
          sporeTintStage: 8,
          hitFlashTimer: 0.16,
          hitFlashKind: "normal",
          hp: 0,
          armorHp: 0,
          bleedingOut: false,
          elapsed: 0,
          dur: spDur,
          dieClipDur: spDur,
          fadeDur: 0,
          totalDur: spDur,
          alpha: 1.0,
        };
        if (rigSpZ && typeof rigSpZ.transferEntityRigState === "function") {
          rigSpZ.transferEntityRigState(z, dzSporeEntry);
        }
        sim.dyingZombies.push(dzSporeEntry);
        sim.zombies.splice(i, 1);
        continue;
      }

      // Sec. 1.3 & B33: ZS_Electrocute (1.30s) -> ZS_Ash (starting at elapsed = 0.90s, dur = 3.50s)
      if (isZapDeath && fxShockPam) {
        if (!hideAshOffscreen) {
          const shockPam = fxShockPam;
          const rigApi = globalThis.SolsticeAnimRig;
          const sPamObj = sim._getPam("popanim", shockPam);
          const aPamObj = sim._getPam("popanim", ashPam);
          const shockClip = (rigApi && sPamObj && rigApi.firstExistingClip && rigApi.firstExistingClip(sPamObj, ["animation", "idle"])) || "animation";
          const ashClip = (rigApi && aPamObj && rigApi.firstExistingClip && rigApi.firstExistingClip(aPamObj, ["animation", "idle", "ash"])) || "animation";
          const shockDur = (rigApi && sPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(sPamObj, shockClip, 1.30) : 1.30;
          const ashDur = (rigApi && aPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(aPamObj, ashClip, 3.50) : 3.50;
          sim.splats.push({
            pam: shockPam,
            clip: shockClip,
            x: z.x,
            ...deathFxPos,
            scale: ashScale,
            flipX: shockFlipX,
            pamAnchor: stdAshAnchor,
            pamAnchorInPamUnits: false,
            elapsed: 0,
            dur: shockDur,
            chainSplat: {
              pam: ashPam,
              clip: ashClip,
              x: z.x,
              ...deathFxPos,
              scale: ashScale,
              flipX: ashFlipX,
              pamAnchor: ashAnchor,
              pamAnchorInPamUnits: false,
              elapsed: 0.90,
              dur: ashDur,
            },
          });
        }
        // ZombieLostCityBug::vfunc_135 (0xb9ad78): bug-only electrocute shocks the bug and plays "die_bug3" to drop surviving basic rider at f28
        if (z.isBug && typeof z.enterStateElectrocute === "function") {
          z.enterStateElectrocute(z.m_cppState || 1, sim);
        }
        if (!(z.isBug && z._bugOnlyKill && z._bugPendingRiderId && !z._suppressDeathSpawns && !z._sporeShrinkSpec)) {
          sim.zombies.splice(i, 1);
          continue;
        }
        z.zapDeath = false;
        z._bugDie3 = true;
      }

      // Sec. 1.2 & B32: ZS_Ash (sub_c521ec @ 0xc521ec + 0xb7d1ec, ArtCenter + ArtCenterBurnEffectOffset); skip when vfunc_173 overrides with own-PAM clip (ashPam === "")
      if (isAshDeath && ashPam) {
        if (!hideAshOffscreen) {
          const rigApi = globalThis.SolsticeAnimRig;
          const aPamObj = sim._getPam("popanim", ashPam);
          const ashClip = (rigApi && aPamObj && rigApi.firstExistingClip && rigApi.firstExistingClip(aPamObj, ["animation", "idle", "ash"])) || "animation";
          const ashDur = (rigApi && aPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(aPamObj, ashClip, 3.50) : 3.50;
          sim.splats.push({
            pam: ashPam,
            clip: ashClip,
            x: z.x,
            ...deathFxPos,
            scale: ashScale,
            flipX: ashFlipX,
            pamAnchor: ashAnchor,
            pamAnchorInPamUnits: false,
            elapsed: 0,
            dur: ashDur,
          });
          // ZombieLostCityBug::vfunc_138 (0xb9af10) -> sub_b9b014 (0xb9b014): when blast/fire kills both bug & rider, also spawn basic_ash at rodata 0x1bcfb28 = {-11.0f, -23.0f}
          if (z.isBug && typeof z.enterStateAsh === "function") {
            z.enterStateAsh(z.m_cppState || 1, sim, walkRightZ, deathY, ashScale);
          }
        } else if (z.isBug && typeof z.enterStateAsh === "function") {
          z.enterStateAsh(z.m_cppState || 1, null, walkRightZ, deathY, ashScale);
        }
        if (!(z.isBug && z._bugOnlyKill && z._bugPendingRiderId && !z._suppressDeathSpawns && !z._sporeShrinkSpec)) {
          sim.zombies.splice(i, 1);
          continue;
        }
        z.ashDeath = false;
        z._bugDie3 = true;
      }

      // PlantChilibeanSubSystem / ZombieFlatulence: while holding gas or actively streaming the 2.00s fart,
      // keep the zombie standing completely still in "idle" (even after +0.50s arm/head pop sets hp <= 0!) until the fart finishes.
      if ((z._chiliFlatulence && !z._chiliFlatulence.done) || (z.chiliPoisonTimer || 0) > 0) {
        stepChiliBeanFlatulence(sim, z, i, dt, zProps, zChain, isGargZ, noLimbs);
        continue;
      }

      if (z.impPorterPitchState && !z.impPorterPitchState.tentSpawned) {
        z.impPorterPitchState = null;
        z._abortedPitchOnGoldTile = true;
      }
      if (z._parrotTarget && z._parrotTarget.parrotBy === z) {
        z._parrotTarget.parrotBy = null;
        z._parrotTarget._parrotLiftOffsetY = 0;
      }
      if (z._parrotTarget && z._parrotTarget._parrotGrabbingBy === z) {
        z._parrotTarget._parrotGrabbingBy = null;
      }
      if (z._captainOwner) {
        z._captainOwner._parrotDead = true;
        z._captainOwner._parrotAway = false;
        z._captainOwner._activeParrot = null;
      }
      z._pendingWindupAction = null;
      z._gargThrowingImp = false;
      z._helpdeskThrowingLaptop = false;
      if (z.fishermanHookState && z.fishermanHookState.hookSplatRef) {
        z.fishermanHookState.hookSplatRef.elapsed = (z.fishermanHookState.hookSplatRef.dur || 1.0) + 1.0;
      }
      z.fishermanHookState = null;
      z._jesterSpinState = null;

      // Normal death: ZS_BleedingOut (state 3) until Zombie::vfunc_77 (0xc4ced8) reads 1.5 s of state time, scaled by the
      // condition speed (its update vfunc_130 0xc51930 then dies) -> ZS_Die full clip + 0.50s linear alpha fade
      const canDropHead = typeof z.vfunc_117_CanDropHead === "function" ? z.vfunc_117_CanDropHead() : !z.skipHeadDropState;
      const skipBleedWalk = Boolean(
        !canDropHead ||
        z._forceCollapseDie ||
        z.skipHeadDropState ||
        zProps.SkipHeadDropState ||
        z.keepHeadOnDie ||
        z.isImpPorter ||
        (z.isSurfer && !z.droppedSurfboard) ||
        z.isBug ||
        (z.parachutePhase && !z._parachuteLanded) ||
        z._cannonFinalBurst ||
        z.isZcorpChair ||
        z.isGarg ||
        hasExact(zChain, "ZombieGargantuar") ||
        hasExact(zChain, "ZombieCakeTank") ||
        hasExact(zChain, "ZombieGeneralBase") ||
        noLimbs
      );
      if (!skipBleedWalk && !z._bleedOutFinished) {
        if (!z.bleedingOut) {
          z.bleedingOut = true;
          z._bleedOutStarted = true;
          z.bleedTimer = typeof z.bleedTimer === "number" && z.bleedTimer > 0 ? z.bleedTimer : 1.5;
          z.eating = false;
          z._wasEating = false;
          z.eatAnimTime = 0;
          z.smashTimer = 0;
          if (!z.headDropped) {
            z.headDropped = true;
            spawnPartDropGuaranteed(sim, z, "head");
          }
          clearZombieFatalHeadDropConditions(sim, z, false);
          // C++ core (?engine=cpp): the bleeding-out state of the ported Zombie (vfunc_129) starts with the old bleed-out
          cppBeginBleedingOut(z);
          if (Array.isArray(z.armors) && z.armors.length > 0) {
            let hadDroppableArmor = false;
            for (const ar of z.armors) {
              if (!ar.invincible && !ar.broken && ar.hp > 0) {
                if (ar.droppable !== false) hadDroppableArmor = true;
                ar.hp = 0;
                ar.broken = true;
              }
            }
            z.armorHp = 0;
            if (hadDroppableArmor) {
              spawnPartDropGuaranteed(sim, z, "armor");
            }
          } else if ((z.armorHp || 0) > 0 && !z.invincible) {
            z.armorHp = 0;
            spawnPartDropGuaranteed(sim, z, "armor");
          }
        }

        tickZombieConditions(sim, z, dt, false);
        const bleedCondSpd = sim._getZombieConditionSpeedFactor(z);
        // C++ core (?engine=cpp): the ported bleeding-out update (vfunc_130 -> vfunc_77 -> sub_c48338 -> vfunc_74)
        cppStepBleedingOut(z, dt, bleedCondSpd);
        if (bleedCondSpd > 0) {
          z.animClock = (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0)) + dt * bleedCondSpd;
          if (!z.isStationaryActor && (z.speed || 0) > 0) {
            let bleedSpdMult = bleedCondSpd;
            if ((z.isPoleVaulter || hasExact(zChain, "ZombiePoleVaulter")) && !z.vaulted) bleedSpdMult *= 1.85;
            if (hasExact(zChain, "ZombieModernAllStar") && !hasExact(zChain, "ZombieBigHeadAllStar")) {
              // ZombieModernAllStar::vfunc_204 (0xbb94b8), vfunc_206 (0xbb98ec) & sub_c484c0 (0xc484c0): RunningSpeedScale on "run" vs 1.0 on "walk"
              const asPamB = sim._getPam("zombie", zombiePamId(sim, z));
              const rigB = globalThis.SolsticeAnimRig;
              const wDurB = (rigB && asPamB && rigB.getClipDuration) ? rigB.getClipDuration(asPamB, "walk", 3.0) : 3.0;
              const rDurB = (rigB && asPamB && rigB.getClipDuration) ? rigB.getClipDuration(asPamB, "run", 20.0 / 30.0) : (20.0 / 30.0);
              const baseDurB = Math.max(wDurB, rDurB, 0.033);
              const curDurB = !z.tackled ? Math.max(0.033, rDurB) : Math.max(0.033, wDurB);
              const scaleB = !z.tackled ? Number(z.allStarRunScale ?? zProps.RunningSpeedScale ?? 0.8) : 1.0;
              bleedSpdMult *= (baseDurB / curDurB) * scaleB;
            } else if (z.isAllStar && !z.tackled) {
              bleedSpdMult *= 2.25;
            }
            if (z.isNewspaper || hasExact(zChain, "ZombieModernNewspaper")) {
              if (z._newspaperInDiscardState && typeof z.exitStateDiscardNewspaper === "function") {
                z.exitStateDiscardNewspaper(sim);
              }
              if (z.enraged) {
                bleedSpdMult *= Number(z.enragedSpeedScale ?? zProps.EnragedSpeedScale ?? 4.0);
              }
            }
            const bleedPxPerSec = z.speed * CELL_W * bleedSpdMult;
            const rigApi = globalThis.SolsticeAnimRig;
            if (rigApi && rigApi.stepZombieRootMotion) {
              rigApi.stepZombieRootMotion(sim, z, sim._getPam("zombie", zombiePamId(sim, z)), bleedPxPerSec, dt, PAM_SCALE);
            } else {
              z.x += (z.walkingRight ? 1 : -1) * bleedPxPerSec * dt;
            }
            if ((!z.flying && sim._checkZombieWaterDropDrown(z)) || (!z.walkingRight && z.x <= loseScreenX - 64)) {
              sim.zombies.splice(i, 1);
              continue;
            }
          }
          z.bleedTimer = (typeof z.bleedTimer === "number" ? z.bleedTimer : 1.5) - dt * bleedCondSpd;
        }
        if (z.bleedTimer > 0) {
          continue;
        }
        z.bleedingOut = false;
        z._bleedOutFinished = true;
      }

      const dieCarryover = (typeof z.bleedTimer === "number" && z.bleedTimer < 0) ? Math.min(dt, -z.bleedTimer) : 0;
      const pam = sim._getPam("zombie", zombiePamId(sim, z));
      const rigApi = globalThis.SolsticeAnimRig;
      if (hasExact(zChain, "ZombieChicken") && !hasExact(zChain, "ZombieWeasel") && !hasExact(zChain, "ZombieCarnieMonkey")) {
        if (z._playingChickenBucketDie === undefined) {
          // ZombieChicken::vfunc_172 (0xae7d7c): BucketPercentage (0.2) rolls chicken_bucket ONLY in ZS_Electrocute (state 5 / isZapDeath);
          // non-electrocute deaths (including ZS_Ash via no-op vfunc_173 @ 0xae7570) run vfunc_185 (0xae7994) -> vfunc_204(0) (0xae79e8) feather_burst.
          z._playingChickenBucketDie = Boolean(isZapDeath) && Math.random() < Number(zProps.BucketPercentage ?? 0.20);
        }
        if (isZapDeath && !z._playingChickenBucketDie) {
          const shockPam = typeof z.getShockEffectPam === "function" ? z.getShockEffectPam(sim) : (zProps.ElectrocutePAMName || "POPANIM_EFFECTS_ZOMBIE_SHOCK");
          if (shockPam) sim._getPam("popanim", shockPam);
        }
        // ZombieChicken::vfunc_7 (0xae7220) -> sub_10982d0 (0x10982d0): ZombieAmbientAudioSubsystem stops clucking loop when last living bird dies
        const isTurkeyVox = /turkey/i.test(String(z.assetId || z.id || ""));
        const hasOtherFlock = sim.zombies.some((oz) => oz && oz !== z && oz.hp > 0 && !oz.dying && hasExact(oz.classChain || [], "ZombieChicken") && !hasExact(oz.classChain || [], "ZombieWeasel") && !hasExact(oz.classChain || [], "ZombieCarnieMonkey") && (/turkey/i.test(String(oz.assetId || oz.id || "")) === isTurkeyVox));
        if (!hasOtherFlock && typeof sim._playSfx === "function") {
          sim._playSfx(isTurkeyVox ? "Stop_Zomb_Turkey_Vox_Cluck" : "Stop_Zomb_WildWest_Chicken_Vox_Cluck");
        }
      }
      const dieKey = (rigApi && typeof rigApi.selectZombieDieClip === "function")
        ? rigApi.selectZombieDieClip(sim, z, pam)
        : ((rigApi && pam && rigApi.firstExistingClip && rigApi.firstExistingClip(pam, ["die", "death"])) || "die");
      const dieDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, dieKey, 1.833) : 1.833;
      // C++ core (?engine=cpp): a zombie in the die state runs its first update here (vfunc_133 -> vfunc_197: loot,
      // conditions, ZombieAnimRig::vfunc_37 clip, SoundOnDeath); the electrocute, ash, mowed and plantify states keep
      // their own handlers. The entry keeps drawing the clip the old runtime selected per class.
      cppBeginDieClip(z);
      // ZombieChicken::vfunc_185 (0xae7994) skips vfunc_204(0) (0xae79e8) Play_Bird_Explo in ZS_Electrocute (state 5 / isZapDeath, sub_c3e43c @ 0xc3e43c)
      if (dieKey === "feather_burst" && !isZapDeath && typeof sim._playSfx === "function") sim._playSfx("Play_Bird_Explo");
      const preservedChill = Math.max(0, Number(z.chillTimer || 0));
      const preservedPoison = Math.max(0, Number(z.poisonTimer || 0));
      clearZombieFatalHeadDropConditions(sim, z, true);
      if (z.isImpPorter) {
        if (typeof z.isImpClass === "function") z.isImpClass();
        if (isAshDeath && typeof z.getAshEffectPam === "function") z.getAshEffectPam();
        if (isZapDeath && typeof z.getElectrocuteEffectPam === "function") z.getElectrocuteEffectPam();
        if ((z.impPorterPitchState || z._enteredPitchTent) && typeof z.exitStatePitchTent === "function") {
          z.exitStatePitchTent(sim);
        }
      }
      // ZombieImpPorter::vfunc_170 (0xba5da4 -> sub_ba5898 @ 0xba5898): "pack_drop" @ die f16 (+40.0f BU, rightward cell-center snap, sub_aa2d10 check)
      const impPackPlan = (z.isImpPorter && typeof z.cppComputePackDropPlan === "function")
        ? z.cppComputePackDropPlan(sim, { isAshDeath, isZapDeath })
        : null;
      const shouldDropImpBackpack = impPackPlan
        ? Boolean(impPackPlan.shouldDrop)
        : Boolean(
          z.isImpPorter &&
          !z._pitchedTent &&
          !z._abortedPitchOnGoldTile &&
          !isAshDeath &&
          !isZapDeath &&
          !z.shrunk &&
          !z.hypnotized &&
          !z.mowedDown
        );
      const dzEntry = {
        ...z,
        _isDyingZombie: true,
        _pamBlend: null,
        swingState: null,
        swingTimer: 0,
        zHeightBoard: (z.parachutePhase && !z._parachuteLanded) ? Number(z.zHeightBoard || 0) : 0,
        _impPackDropPending: shouldDropImpBackpack,
        packEvtSec: 16.0 / 30.0,
        packDropCol: impPackPlan && impPackPlan.inBounds
          ? impPackPlan.col
          : clamp(Math.floor(((z.x + 40.0 * BOARD_TO_PX) - LAWN_X) / CELL_W), 0, COLS - 1),
        // ZombieBeachSurfer::vfunc_115 (0xad1078): zero surfboard drop on ash/zap/shrunk/hypnotized/mowed/suppressed death
        _surferBoardDropPending: Boolean(z._surferDropBoardOnDie && !z._suppressDeathSpawns && !isAshDeath && !isZapDeath && !z.shrunk && !z.hypnotized && !z.mowedDown),
        boardDropSec: 0.45,
        boardDropCol: clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1),
        _bugOwner: (z.isBug && (!z._bugDie3 && typeof z.enterStateDie === "function" ? (z.enterStateDie(z.m_cppState || 1), true) : true)) ? z : null,
        _bugSpawnPending: Boolean(z._bugPendingRiderId && !z._suppressDeathSpawns && !z._sporeShrinkSpec),
        bugSpawnSec: 28.0 / 30.0,
        bugRiderId: (!z._suppressDeathSpawns && !z._sporeShrinkSpec) ? (z._bugPendingRiderId || "") : "",

        _cannonBurstPending: Boolean(z._cannonFinalBurst && !z._suppressDeathSpawns),
        cannonBurstSec: z._cannonBurstEvtSec || 0.80,
        cannonImpId: z._cannonImpId || "",
        _healerStaffPending: Boolean(z._pendingHealerStaffGid && !z._suppressDeathSpawns),
        healerStaffSec: 9.0 / 30.0,
        healerStaffGid: z._pendingHealerStaffGid || "",
        healerStaffCol: typeof z._pendingHealerStaffCol === "number" ? z._pendingHealerStaffCol : 0,
        healerStaffRow: typeof z._pendingHealerStaffRow === "number" ? z._pendingHealerStaffRow : deathRow,
        animClock: typeof z.animClock === "number" ? z.animClock : (sim.animTime + (z.animOffset || 0)),
        row: deathRow,
        dieKey,
        hp: 0,
        armorHp: 0,
        chillTimer: preservedChill,
        poisonTimer: preservedPoison,
        butterTimer: 0,
        stunTimer: 0,
        freezeTimer: 0,
        iceBlockTimer: 0,
        iceBlockCondId: 0,
        bleedingOut: Boolean(!z.keepHeadOnDie && !(z.isBug && z._bugOnlyKill)),
        headDropped: Boolean(!z.keepHeadOnDie && !(z.isBug && z._bugOnlyKill) && (z.headDropped || !skipBleedWalk)),
        elapsed: dieCarryover,
        dur: dieDur,
        dieClipDur: dieDur,
        fadeDur: dieDur >= 7.5 ? 0 : 0.50,
        totalDur: dieDur >= 7.5 ? dieDur : (dieDur + 0.50),
        alpha: 1.0,
      };
      if (rigApi && typeof rigApi.transferEntityRigState === "function") {
        rigApi.transferEntityRigState(z, dzEntry);
      }
      // the dying segment stays in its camel train until the death clip ends (_camelNeighbour)
      if (z._camelTrain) z._camelDyingCopy = dzEntry;
      sim.dyingZombies.push(dzEntry);
      sim.zombies.splice(i, 1);
      continue;
    }

    // Only the Entering animation action can start a clock.
    if (z.m_clockRemaining !== undefined) z.cppTickLevelClock(dt);
    if (z.isUnderDancerPiano || z.row < 0 || z.row >= ROWS) {
      continue;
    }

    if (z.killTimerRem && z.killTimerRem > 0) {
      z.killTimerRem -= dt;
      if (z.killTimerRem <= 0) {
        z.invincible = false;
        z.hp = 0;
        z._vaporizeImmediate = true;
        sim._dropZombieLootAndScoreOnce(z);
        const curIdx = sim.zombies.indexOf(z);
        if (curIdx !== -1) sim.zombies.splice(curIdx, 1);
        continue;
      }
    }

    if (z.vaultTimer && z.vaultTimer > 0) {
      z.vaultElapsed = (z.vaultElapsed || 0) + dt;
      z.vaultTimer -= dt;
      const uV = clamp(z.vaultElapsed / 0.68, 0, 1);
      z.x = z.vaultStartX + (z.vaultEndX - z.vaultStartX) * uV;
      if (z.vaultTimer <= 0) {
        z.vaultTimer = 0;
        z.vaulted = true;
        z._gsActive = false;
      }
      continue;
    }

    // ZombieFutureProtector::vfunc_29 (0xb4733c); its shield lives in gridItems/ProtectorShieldSystem.mjs
    if (z.isProtector && typeof z.updateObject === "function") {
      z.updateObject(sim, dt, sim._getZombieConditionSpeedFactor(z), zProps);
    }

    // ZombieGargantuar::vfunc_9 (0xb53ec8), vfunc_124 (0xb4c934), vfunc_205..211 (0xb543bc..0xb5414c): live C++ state machine for ZombieGargantuar
    const isExactZombieGargantuar = Boolean(zm && zm.zombieClass === "ZombieGargantuar" && typeof z.enterStateGargantuarSmashing === "function");
    if (isExactZombieGargantuar) {
      if (!z._gargBoardAdded && typeof z.onAddedToBoard === "function") {
        z._gargBoardAdded = true;
        z.onAddedToBoard(sim);
        if (!sim._trackedGargantuars) sim._trackedGargantuars = new Set();
        sim._trackedGargantuars.add(z);
        if (typeof z.getFlickAndKnockbackFlags === "function") z.flickAndKnockbackFlags = z.getFlickAndKnockbackFlags();
        if (typeof z.getElectrocuteEffectPam === "function") z.shockEffectPam = z.getElectrocuteEffectPam();
        if (typeof z.getAshEffectPam === "function") z.ashEffectPam = z.getAshEffectPam();
      }
      if (typeof z.isHeavyGargantuar === "function") z._canBeFlickedNow = z.isHeavyGargantuar(sim);
      if (typeof z.onArmDropped === "function") z._isValidPinchNow = z.onArmDropped(sim);
      const gargCondSpd = sim._getZombieConditionSpeedFactor(z);
      if (gargCondSpd > 0) {
        if (z.m_gargState === 16) {
          z.updateStateGargantuarSmashing(dt * gargCondSpd, sim);
          if (z.m_gargState === 1) z.updateStateWalk(sim, dt, gargCondSpd, zProps);
        } else if (z.m_gargState === 17) {
          z.updateStateGargantuarThrowImp(dt * gargCondSpd, sim);
          if (z.m_gargState === 1) z.updateStateWalk(sim, dt, gargCondSpd, zProps);
        } else {
          z.updateStateWalk(sim, dt, gargCondSpd, zProps);
        }
      }
    }
    // ZombieGargantuar multi-slot imp throw ("fire" windup -> "cannon_fire" launch + parabolic arc + per-slot ProjectileLayersToHide)
    // Supports Gargantuar Prime launching 2 Bug Bots onto ImpTargetColumn=3 (4th column) and Sloth Gargantuar launching 3 Yeti Imps at 80%/60%/40% HP
    const isGargEntity = Boolean(!isExactZombieGargantuar && (z.isGarg || hasExact(zChain, "ZombieGargantuar")));
    const gargStepDt = dt * ((z.chillTimer || 0) > 0 ? 0.5 : 1.0);
    const gargSmashFinishing = Boolean((z.smashTimer || 0) <= 0 || ((z.smashTimer || 0) <= gargStepDt && (!z._pendingWindupAction || z._pendingWindupAction.fired)));
    if (isGargEntity && !z.impThrown && !z._gargThrowingImp && !z.hypnotized && !z.shrunk && !z.shrunken && gargSmashFinishing && (z.stunTimer || 0) <= 0) {
      const threshArr = Array.isArray(zProps.HealthThresholdToImpAmmoLayers) ? zProps.HealthThresholdToImpAmmoLayers : [];
      const totalSlots = threshArr.length > 0 ? threshArr.length : (zProps.ImpType ? 1 : 0);
      const ammoIdx = Number(z.impAmmoThrownCount || 0);
      if (ammoIdx >= totalSlots) {
        if (totalSlots > 0) z.impThrown = true;
      } else {
        const slotObj = threshArr[ammoIdx] || null;
        const throwPct = (slotObj && typeof slotObj.HealthPercentThrowImp === "number")
          ? slotObj.HealthPercentThrowImp
          : 0.5;
        const minThrowBoardX = Number(zProps.MinPosXThrowImp ?? z.minPosXThrowImp ?? 424);
        const minThrowScreenX = boardToScreenXFromSim(sim, minThrowBoardX);
        if (throwPct > 0 && z.hp < z.maxHp * throwPct && z.x > minThrowScreenX) {
          const explicitImp = zProps.ImpType ? String(zProps.ImpType).trim() : "";
          let resolvedExplicitImp = "";
          if (explicitImp) {
            const expLow = explicitImp.toLowerCase();
            if (sim.zombieMap.has(expLow)) {
              resolvedExplicitImp = sim.zombieMap.get(expLow).id;
            } else if (sim.catalog && Array.isArray(sim.catalog.zombies)) {
              const hitZ = sim.catalog.zombies.find((cz) =>
                cz && (
                  String(cz.id || "").toLowerCase() === expLow ||
                  String(cz.typeName || "").toLowerCase() === expLow ||
                  (Array.isArray(cz.aliases) && cz.aliases.some((al) => String(al || "").toLowerCase() === expLow))
                )
              );
              if (hitZ) resolvedExplicitImp = hitZ.id;
            }
          }
          const impId = resolvedExplicitImp || (caches.impByWorld.get(zWorld) || caches.defaultImpId);
          const gPam = sim._getPam("zombie", z.id);
          const gRig = globalThis.SolsticeAnimRig;
          if (impId && gPam && gRig && gRig.hasClip && gRig.hasClip(gPam, "fire")) {
            const fireDur = gRig.getClipDuration(gPam, "fire", 29.0 / 30.0);
            const hasCannonFire = gRig.hasClip(gPam, "cannon_fire");
            const cannonDur = hasCannonFire ? gRig.getClipDuration(gPam, "cannon_fire", 17.0 / 30.0) : 0;
            const fireSec = hasCannonFire ? fireDur : Math.min(fireDur * 0.65, 16.0 / 30.0);
            const isMechGarg = hasExact(zChain, "ZombieGargantuarMech");
            z._gargThrowingImp = true;
            z.eating = false;
            z._gsActive = false;
            z.smashClip = "fire";
            z.smashClipOffset = 0;
            z.smashTimer = hasCannonFire ? (fireDur + cannonDur) : Math.max(fireSec + 0.35, fireDur);
            z.smashElapsed = 0;
            if (isMechGarg && typeof sim._playSfx === "function") {
              sim._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Cannon_Rattle");
            }
            z._pendingWindupAction = {
              kind: "garg_imp_throw",
              fireSec,
              fired: false,
              nextClip: hasCannonFire ? "cannon_fire" : "",
              impId,
              ammoIdx,
              totalSlots,
              layersToHide: (slotObj && Array.isArray(slotObj.ProjectileLayersToHide)) ? slotObj.ProjectileLayersToHide : [],
              isMechGarg,
              targetCol: typeof zProps.ImpTargetColumn === "number" ? zProps.ImpTargetColumn : (isMechGarg ? 3 : 2),
              flightTime: Math.max(0.45, Number(zProps.ImpFlightTime || z.impFlightTime || 1.5)),
              apexBoard: Math.max(60, Number(zProps.ImpApex || z.impApex || (isMechGarg ? 350 : 250))),
              spawnOffX: Number((zProps.ImpSpawnOffset && zProps.ImpSpawnOffset.x) || 0),
              spawnOffZ: Number((zProps.ImpSpawnOffset && zProps.ImpSpawnOffset.z) || 0),
            };
            continue;
          }
        }
      }
    }

    // GarlicSubsystem::Update (sub_e3cf68 @ 0xe3cf68 -> sub_e3d18c @ 0xe3d18c & sub_e3d630 @ 0xe3d630): tick Phase 0 EatDuration even if plant died on bite
    if (z._garlicEatPending && !z._garlicRegret) {
      if (!z.eating) {
        z._garlicEatPending.rem -= dt;
        if (z._garlicEatPending.rem <= 1e-6) {
          const pend = z._garlicEatPending.stateInfo;
          z._garlicEatPending = null;
          if (pend) {
            if (pend.soundOfRegret && typeof sim._playSfx === "function") sim._playSfx(pend.soundOfRegret);
            sim._getPam("popanim", "POPANIM_EFFECTS_GARLIC_STINK_LINES");
            const stunPend = Math.max(0.0, Number(pend.stunDur || 0.0));
            const regPend = Math.max(0.0, Number(pend.regretDur ?? 1.5));
            if (stunPend > 0) sim._applyZombieCondition(z, "stun", stunPend);
            z._garlicRegret = {
              rem: stunPend + regPend,
              elapsed: 0,
              stunDur: 0,
              laneChangeDur: Math.max(0.1, Number(pend.laneChangeDur ?? 0.5)),
              indiffDur: Math.max(0.0, Number(pend.indiffDur ?? 1.5)),
              soundUp: pend.soundUp || "",
              soundDown: pend.soundDown || "",
            };
          }
        }
      }
    }
    if (z._garlicRegret) {
      z.eating = false;
      z._garlicRegret.elapsed = (z._garlicRegret.elapsed || 0) + dt;
      z._garlicRegret.rem -= dt;
      if (z._garlicRegret.rem <= 0) {
        const grInfo = z._garlicRegret;
        z._garlicRegret = null;
        if (grInfo.stunDur > 0) {
          sim._applyZombieCondition(z, "stun", grInfo.stunDur);
        }
        const prevVisEatGa = typeof z.visualRow === "number" ? z.visualRow : z.row;
        // sub_e3d630 (0xe3d630) -> sub_da2000 (0xda2000) / sub_da2110 (0xda2110) & sub_14a4318(0, 1) uniform MT19937 sub_14ceebc
        const nextRowGa = z.row === 0 ? 1 : z.row === ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? z.row - 1 : z.row + 1); // sub_14ceebc MT19937 uniform {0, 1}
        const movedUpGa = nextRowGa < z.row;
        z.row = nextRowGa;
        const lcDurGa = Math.max(0.1, Number(grInfo.laneChangeDur ?? 0.5));
        const indDurGa = Math.max(0.0, Number(grInfo.indiffDur ?? 1.5));
        z.slideCooldown = lcDurGa + indDurGa;
        z._garlicIndiffRem = lcDurGa + indDurGa;
        z._laneShift = {
          fromRow: prevVisEatGa,
          toRow: z.row,
          elapsed: 0,
          dur: lcDurGa,
        };
        const moveSfxGa = movedUpGa ? grInfo.soundUp : grInfo.soundDown;
        if (moveSfxGa && typeof sim._playSfx === "function") {
          sim._playSfx(moveSfxGa);
        }
      } else {
        continue;
      }
    } else if ((z._garlicIndiffRem || 0) > 0) {
      z._garlicIndiffRem = Math.max(0, z._garlicIndiffRem - dt);
    }

    if ((z._chiliFlatulence && !z._chiliFlatulence.done) || (z.chiliPoisonTimer || 0) > 0) {
      const noLimbsLiveCb = Boolean(z.isStandaloneBarrel || z.isBarrelAir || z.isHamsterBall || z.isCannon);
      stepChiliBeanFlatulence(sim, z, i, dt, zProps, zChain, isGargEntity, noLimbsLiveCb);
      continue;
    }

    const zColPre = Math.floor((z.x - LAWN_X) / CELL_W);
    let sapStepDuration = 0;
    if (z._impPitchFinishing && z.impPorterPitchState) {
      z.impPorterPitchState.elapsed += dt;
      if (z.impPorterPitchState.elapsed >= z.impPorterPitchState.dur) {
        sim._dropZombieLootAndScoreOnce(z);
        sim.zombies.splice(i, 1);
      }
      continue;
    }
    const onSapPre = !sim._isZombieOffGround(z) && !(isBallModePre && !z.ballBroken) && zColPre >= 0 && zColPre < COLS && sim.gridItems.some((g) => {
      if (g.col !== zColPre || g.row !== z.row) return false;
      const gm = getGridMeta(sim, g);
      if (!gm || !gm.isSap) return false;
      const zMetaSap = getZombieMeta(sim, z);
      if (evalRestrictionSet(sim, gm.props.ZombieExcludelist, [z.id, z.typeName], (zMetaSap && zMetaSap.classChain) || z.classChain || [])) {
        return false;
      }
      sapStepDuration = Math.max(sapStepDuration, Number((gm.props && gm.props.SapTime) || 0.5));
      return true;
    });
    z._onSap = onSapPre;
    if (onSapPre && sapStepDuration > 0) {
      sim._applyZombieCondition(z, "sapped", sapStepDuration);
    }

    // A newly hypnotized bull is still in ZS_BULL_Rearing: the smash block below runs its "bull jump back"
    // A Bot Swarm imp hypnotized while it falls or unfolds keeps landing: condition 23 only attaches the hypnosis
    // effect (sub_c4987c case 23) and ZombieFutureImp / ZombieImp::vfunc_71 handle condition 11 alone, so its drop
    // (ZombieFutureImp::vfunc_225 @ 0xb41394), "impact" and "transition" (ZombieAnimRig_FutureImp::vfunc_86 / 89 @
    // 0xb422cc / 0xb427e8) run on through the steps below; it turns to walk right once it has stood up
    const hypnoLanding = (z.airDropTimer || 0) > 0 || Boolean(z._isFallingFromSky) ||
      Boolean(z.m_animRig && z.m_animRig.m_isFallingFromSky) ||
      Boolean((z.smashTimer || 0) > 0 && z._pendingWindupAction && /^bug_bot_/.test(String(z._pendingWindupAction.kind || "")));
    if (z.hypnotized && !hypnoLanding && !(z.isBull && z.smashClip === "bull jump back" && (z.smashTimer || 0) > 0)) {
      z.walkingRight = true;
      z.canTriggerWin = false;
      tickZombieConditions(sim, z, dt, isBallModePre && !z.ballBroken);
      const hSpdMul = sim._getZombieConditionSpeedFactor(z);
      if (hSpdMul <= 0) continue;

      // ZombieLostCityLostPilot::vfunc_71 (0xbadce0) cuts a hanging pilot's rope on hypnosis; it still has to land
      if (z.parachutePhase === "cut" && stepZombieParachute(sim, z, dt, hSpdMul, zProps)) continue;

      // ZombieTigerGrassTiger step dispatch (0xb85818, 0xb85320, 0xb85328, 0xb84e0c, 0xb853bc, 0xb8543c)
      if ((z.isTigerCreature || hasExact(zChain, "ZombieTigerGrassTiger")) && typeof z.cppStep === "function") {
        z.cppStep(dt, hSpdMul, sim);
        if (z._tigerDespawned && sim.zombies[i] === z) {
          sim.zombies.splice(i, 1);
        }
        continue;
      }

      // ZombieGeneralBase::vfunc_49 @ 0xb6fafc & vfunc_211 @ 0xb6fc44: General actors remain in ZS_GENERAL_PHASE_MANAGER (state 18) unless executing a walk-phase action
      if (z.isGeneralActor && !z._activeWalkAction) {
        z.eating = false;
        continue;
      }
      advanceZombieAnimClocks(z, dt * hSpdMul);

      // Zombie::vfunc_108 @ 0xc41910 -> Zombie::vfunc_88 @ 0xc4de78 -> sub_c41a24 @ 0xc41a24 ->
      // ZombieGeneralBase::vfunc_102 @ 0xb6f52c (CollideHypnotizedZombies != "ignore") -> sub_c35778 @ 0xc35778 -> sub_86f68c @ 0x86f68c
      const zAtkBoardHyp = sim._getZombieAttackRectBoard(z);
      const zCanCollideHypno = !z.ignoreHypnoCollision && Boolean(zAtkBoardHyp && zAtkBoardHyp.mWidth > 0 && zAtkBoardHyp.mHeight > 0);
      const zIsFlyingHyp = Boolean(z.flying || z.isSpawnedFlying);
      const enemyZ = zCanCollideHypno ? sim.zombies.find((oz) => {
        if (!oz || oz === z || oz.hypnotized || oz.ignoreHypnoCollision || oz.bleedingOut || oz.mowedDown || oz.isUnderDancerPiano || oz.hp <= 0) return false;
        if (Boolean(oz.flying || oz.isSpawnedFlying) !== zIsFlyingHyp) return false;
        if (typeof oz.cppIsZeroHitRectDummy === "function" ? oz.cppIsZeroHitRectDummy(sim) : (oz.isPetActor && oz.invincible)) return false; // Zombie::vfunc_20 (0xc4d9ac), ZOMBIEPROPERTIES.json ZombieDummyDefault HitRect
        const ozTop = oz.row;
        const ozBot = oz.isZombossMech ? clamp(ozTop + Math.max(1, oz.zombossRowSpan || 2) - 1, ozTop, ROWS - 1) : ozTop;
        if (z.row < ozTop || z.row > ozBot) return false;
        const ozHitBoard = sim._getZombieCollisionRectBoard(oz);
        return Boolean(ozHitBoard && ozHitBoard.mWidth > 0 && ozHitBoard.mHeight > 0 && sim._rectsOverlapStrictBoard(zAtkBoardHyp, ozHitBoard));
      }) : null;

      const applyEnemyReturnBite = (targetEnemy, enemySpdFactor) => {
        if (!targetEnemy || targetEnemy.hp <= 0 || enemySpdFactor <= 0 || targetEnemy.isGumObstacle || targetEnemy.isStatueObstacle || targetEnemy.isZombossMech || targetEnemy.ignoreHypnoCollision) {
          return;
        }
        const enemyMetaBite = getZombieMeta(sim, targetEnemy);
        const rawEnemyEat = Number(targetEnemy.eatDps ?? (enemyMetaBite && enemyMetaBite.props && enemyMetaBite.props.EatDPS) ?? 0);
        // Zombie::vfunc_196 @ 0xc50e60 & sub_c508f8 @ 0xc508f8: damage = fmaxf(EatDPS * condEatMul * scaleEatMul * dt, 0.0f)
        const enemyEatDps = Math.max(0, Number.isFinite(rawEnemyEat) ? rawEnemyEat : 0) * (targetEnemy.shrunk ? 0.5 : 1.0);
        if (!(enemyEatDps > 0)) return;
        const enemyAtkBoard = sim._getZombieAttackRectBoard(targetEnemy);
        const selfHitBoard = sim._getZombieCollisionRectBoard(z);
        if (
          enemyAtkBoard && enemyAtkBoard.mWidth > 0 && enemyAtkBoard.mHeight > 0 &&
          selfHitBoard && selfHitBoard.mWidth > 0 && selfHitBoard.mHeight > 0 &&
          sim._rectsOverlapStrictBoard(enemyAtkBoard, selfHitBoard)
        ) {
          sim._playZombieEatSfx(targetEnemy, z, false);
          sim._damageZombie(z, enemyEatDps * enemySpdFactor * dt, false, []);
        }
      };

        const isHypnoChair = Boolean((z.isZcorpChair || hasExact(zChain, "ZombieZcorpRacer")) && !z.racerSlammed);
        if (isHypnoChair) {
          if (typeof z.updateObject === "function") z.updateObject(dt, sim);
          if (typeof z.updateStateRolling === "function" && z.updateStateRolling(sim)) continue;
        }
      if ((z.isAllStar || hasExact(zChain, "ZombieModernAllStar") || hasExact(zChain, "ZombieBigHeadAllStar")) && !z.tackled && enemyZ) {
        z.tackled = true;
        z.lostTackleCharge = true;
        // the same "tackle" clip and use_action hit as against a plant
        const tackleDmg = Number(z.smashDamage || zProps.SmashDamage || 1500);
        const tkPam = sim._getPam("zombie", z.assetId || z.id);
        const tkRig = globalThis.SolsticeAnimRig;
        if (tkPam && tkRig && tkRig.hasClip && tkRig.hasClip(tkPam, "tackle")) {
          const tkEvt = tkRig.getClipEventTime(tkPam, "tackle", ["use_action"], 5.0 / 30.0);
          startHypnoSmash(z, enemyZ, "tackle", "", tkEvt > 0.02 ? tkEvt : 5.0 / 30.0,
            tkRig.getClipDuration(tkPam, "tackle", 39.0 / 30.0), tackleDmg, "");
        } else {
          sim._damageZombie(enemyZ, tackleDmg, false, [], false, { damageFlags: ["crushing"] });
        }
        continue;
      }

      const isAlliedGarg = Boolean(z.isGarg || hasExact(zChain, "ZombieZoybeanPodGargantuar") || hasExact(zChain, "ZombieGargantuar"));
      // A mech hypnotized while its laser is out finishes it; ZombieGargantuarMech::vfunc_124 (0xb4c534) never starts
      // one for the plant side
      if (z.isGargMech && z.m_cppState === 19 && z.cppStepDefaultGargMech(dt, hSpdMul, sim)) continue;
      const biteBack = () => { if (enemyZ) applyEnemyReturnBite(enemyZ, sim._getZombieConditionSpeedFactor(enemyZ)); };
      // ZombieBeachFisherman has no walk state and hypnosis does not change its state: it stays where it is and runs
      // its own states, without plant targets
      if ((z.isFisherman || z.zombieClass === "ZombieBeachFisherman") && typeof z.cppDriveFishermanRuntime === "function" && z.cppDriveFishermanRuntime(dt, hSpdMul, sim)) {
        biteBack();
        continue;
      }
      // ZombieDarkKing has no walk state (KingIntro / KingIdle / KingCast) and hypnosis (sub_c41d3c) does not change
      // its state: it keeps knighting from where it stands, whatever side the peasant is on
      if ((z.isDarkKing || hasExact(zChain, "ZombieDarkKing")) && typeof z.cppStepDefaultRuntime === "function" &&
          !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn && z.cppIsCoreClass("ZombieDarkKing"))) {
        z.cppStepDefaultRuntime(dt, hSpdMul, sim);
        biteBack();
        continue;
      }
      // ZombieWithActions::vfunc_208 (0x107bfe4): hypnosis (sub_c41d3c) does not cancel a running action, so a toss
      // already started finishes at the plant picked before; ZombieBeachOctopus::vfunc_124 (0xacbff4) only stops new ones
      if ((z.isOcto || hasExact(zChain, "ZombieBeachOctopus")) && z.m_cppHandler && typeof z.cppDriveDefaultOctopus === "function" && z.cppDriveDefaultOctopus(dt, hSpdMul, sim)) {
        biteBack();
        continue;
      }
      // ZombieEightiesBreakDancer::vfunc_124 (0xb2e184): hypnosis does not stop the jam toss; sub_b2e6c0 (0xb2e6c0)
      // only accepts zombies of the dancer's own team, so it now throws other hypnotized zombies
      if ((z.isBreakdancer || hasExact(zChain, "ZombieEightiesBreakDancer")) && typeof z.cppStepBreakDancerBoard === "function" && z.cppStepBreakDancerBoard(sim, dt, hSpdMul)) {
        biteBack();
        continue;
      }
      if (z._hypSmash) {
        stepHypnoSmash(sim, z, dt * hSpdMul);
        z.eating = false;
        biteBack();
        continue;
      }
      // ZombieDinoBullyVeteran::vfunc_124 (0xb0c58c): an eat target (a zombie, for the plant side) starts the smash,
      // whose "smash_left" event damages a non-plant target (sub_b0cab4 @ 0xb0cab4)
      if ((z.isRockpuncher || hasExact(zChain, "ZombieDinoBullyVeteran")) && enemyZ) {
        const vPam = sim._getPam("zombie", z.id);
        const vRig = globalThis.SolsticeAnimRig;
        const windup = (vRig && vPam && vRig.getClipDuration) ? vRig.getClipDuration(vPam, "eat", 1.0) : 1.0;
        const recov = (vRig && vPam && vRig.getClipDuration) ? vRig.getClipDuration(vPam, "smash_left", 41.0 / 26.0) : (41.0 / 26.0);
        startHypnoSmash(z, enemyZ, "eat", "smash_left", windup, windup + recov, Number(zProps.SmashDamage || 999999),
          "Play_Zomb_Egypt_Gargantuar_Mvmt_Attack_Weapon_Impact");
        biteBack();
        continue;
      }
      if (isAlliedGarg && typeof z.enterStateGargantuarSmashing === "function") {
        if (isExactZombieGargantuar) {
          // ZombieGargantuar's own smash and throw states (stepped above): stand still while one runs
          if (z.m_gargState !== 16 && z.m_gargState !== 17 && enemyZ) {
            z.m_gargState = 16;
            z.enterStateGargantuarSmashing(1);
          }
          if (z.m_gargState === 16 || z.m_gargState === 17) {
            z.eating = false;
            biteBack();
            continue;
          }
        } else {
          // BigHead / Eighties / LostCity / ZCorp / ZoybeanPod gargantuars and the mech: the same smash as against
          // plants, then ZombieGargantuar's imp throw (vfunc_208..210; vfunc_211 has no hypnosis check and
          // sub_b546b8 hypnotizes the imp)
          if (z.m_gargState === 17) {
            z.updateStateGargantuarThrowImp(dt * hSpdMul, sim);
            z.eating = false;
            biteBack();
            continue;
          }
          if (enemyZ) {
            startGargSmashClips(sim, z);
            z.smashZombieTarget = enemyZ;
            z._hypSmash = { damage: Number(z.smashDamage || zProps.SmashDamage || 1500), sfx: "", ignoreShield: true };
            biteBack();
            continue;
          }
          if (z.shouldThrowImpAtCurrentHealth() && sim._screenToBoardX(z.x) > Number(zProps.MinPosXThrowImp ?? 450)) {
            z.m_gargState = 17;
            z.enterStateGargantuarThrowImp(1);
            z.eating = false;
            continue;
          }
        }
      }

      // ZombieRomanMedusa::vfunc_124 (0xbe1924) runs in the walk state for both sides and its target search
      // (sub_be204c 0xbe204c) has no team test: a hypnotized medusa petrifies the right-facing zombies in the
      // unmirrored PetrifyRectangle behind it. Its parent's block push stays with the zombie team
      if (z.isRomanMedusa && !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn)) {
        if (z._medusaPetrifyHandler) {
          if (z.bleedingOut || z.dyingHeadless || !(z.hp > 0)) z._medusaPetrifyHandler.endAction();
          else z._medusaPetrifyHandler.updateAction(dt * hSpdMul);
          if (z._medusaPetrifyHandler) {
            z.eating = false;
            biteBack();
            continue;
          }
        }
        if (!enemyZ && typeof z.cppTryPetrify === "function" && z.cppTryPetrify(sim)) {
          z.eating = false;
          continue;
        }
      }

      // Zombie::vfunc_196 @ 0xc50e60: exact EatDPS * condEatMul * scaleEatMul * dt with zero unsourced floor
      const rawAllyEat = Number(z.eatDps ?? zProps.EatDPS ?? 0);
      const allyDps = Math.max(0, Number.isFinite(rawAllyEat) ? rawAllyEat : 0) * (z.shrunk ? 0.5 : 1.0);
      z.eating = Boolean(enemyZ && allyDps > 0);
      if (enemyZ && allyDps > 0) {
        sim._playZombieEatSfx(z, enemyZ, false);
        sim._damageZombie(enemyZ, allyDps * hSpdMul * dt, false, []);
        applyEnemyReturnBite(enemyZ, sim._getZombieConditionSpeedFactor(enemyZ));
      } else {
        const rawHypSpd = Number(z.speed ?? zProps.Speed ?? 0);
        const baseHypSpd = isHypnoChair ? Number(z.racerSpeed || zProps.RacerSpeed || 1.0) : Math.max(0, Number.isFinite(rawHypSpd) ? rawHypSpd : 0);
        let allStarMul = 1.0;
        if (hasExact(zChain, "ZombieModernAllStar") && !hasExact(zChain, "ZombieBigHeadAllStar")) {
          // ZombieModernAllStar::vfunc_204 (0xbb94b8), vfunc_206 (0xbb98ec) & sub_c484c0 (0xc484c0)
          const asPamH = sim._getPam("zombie", z.assetId || z.id);
          const rigH = globalThis.SolsticeAnimRig;
          const wDurH = (rigH && asPamH && rigH.getClipDuration) ? rigH.getClipDuration(asPamH, "walk", 3.0) : 3.0;
          const rDurH = (rigH && asPamH && rigH.getClipDuration) ? rigH.getClipDuration(asPamH, "run", 20.0 / 30.0) : (20.0 / 30.0);
          const baseDurH = Math.max(wDurH, rDurH, 0.033);
          const curDurH = !z.tackled ? Math.max(0.033, rDurH) : Math.max(0.033, wDurH);
          const scaleH = !z.tackled ? Number(z.allStarRunScale ?? zProps.RunningSpeedScale ?? 0.8) : 1.0;
          allStarMul = (baseDurH / curDurH) * scaleH;
        } else if ((z.isAllStar || hasExact(zChain, "ZombieBigHeadAllStar")) && !z.tackled) {
          allStarMul = 2.25;
        }
        const pxPerSec = baseHypSpd * CELL_W * hSpdMul * allStarMul;
        const rigApi = globalThis.SolsticeAnimRig;
        if (rigApi && rigApi.stepZombieRootMotion) {
          rigApi.stepZombieRootMotion(sim, z, sim._getPam("zombie", z.id), pxPerSec, dt, PAM_SCALE);
        } else {
          z.x += pxPerSec * dt;
        }
        // Zombie::vfunc_29 (0xc3d7a0): a zombie facing right is gone past x 1000
        if (z.x > sim._boardToScreenX(1000)) {
          sim.zombies.splice(i, 1);
        }
      }
      continue;
    }

    tickZombieConditions(sim, z, dt, isBallModePre && !z.ballBroken);
    // ZombieGum::vfunc_29 (0xb7f7a4), vfunc_204..209 (0xb7f844..0xb7fa3c): run authoritative ZombieGum state machine
    if (z.isGumObstacle && typeof z.cppStepGumRuntime === "function") {
      z.cppStepGumRuntime(sim, dt, 1.0);
      continue;
    }

    if ((z.gumHp || 0) > 0 && !z.isGumObstacle) {
      z.gumTimer = 1.0;
      if (z.bleedingOut || z.dyingHeadless) {
        z.eating = false;
        z._wasEating = false;
        z.eatAnimTime = 0;
        continue;
      }
      const gumChewFactor = sim._getZombieConditionSpeedFactor(z, true);
      if (isGargEntity || isExactZombieGargantuar) {
        // Almanac rule: "Weakness: Gargantuars instantly dispose of gum" via smash animation
        if (!z._gumSmashActive) {
          const pamG = sim._getPam("zombie", z.id);
          const rigG = globalThis.SolsticeAnimRig;
          const smClipG = (rigG && pamG && rigG.firstExistingClip && rigG.firstExistingClip(pamG, ["smash_left", "smash_right", "smash"])) || "smash_left";
          const rawEvtG = (rigG && pamG && rigG.getClipEventTime)
            ? rigG.getClipEventTime(pamG, smClipG, ["smash", "use_action", "strike", "hit", "attack"], 1.00)
            : 1.00;
          const hitEvtG = rawEvtG > 0.20 ? rawEvtG : 1.00;
          const fullDurG = (rigG && pamG && rigG.getClipDuration) ? rigG.getClipDuration(pamG, smClipG, 1.767) : 1.767;
          z._gumSmashActive = true;
          z.smashClip = smClipG;
          z.smashHitTime = hitEvtG;
          z.smashTimer = Math.max(hitEvtG + 0.25, fullDurG);
          z.smashElapsed = 0;
          z.eating = false;
        }
        if (gumChewFactor > 0) {
          z.animClock = (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0)) + dt * gumChewFactor;
          z.smashElapsed = (z.smashElapsed || 0) + dt * gumChewFactor;
          z.smashTimer = Math.max(0.05, (z.smashTimer || 1.0) - dt * gumChewFactor);
          if (z.smashElapsed >= (z.smashHitTime || 1.0)) {
            z.gumHp = 0;
            z.gumTimer = 0;
            z._gumSmashActive = false;
            z.smashTimer = 0;
            if (z.activeConditions && typeof sim._h3_writeActiveCondValue === "function") {
              sim._h3_writeActiveCondValue(z.activeConditions, "gummed", 0);
            }
            // sub_b7f1dc (0xb7f1dc): removing condition 58 (gummed) from m_owner transitions ZombieGum to ZS_GUM_GumDeath (17)
            if (z._gumEntity && typeof z._gumEntity.cppOnOwnerConditionRemoved === "function") {
              z._gumEntity.cppOnOwnerConditionRemoved(z, 58);
            }
          }
        }
        if ((z.gumHp || 0) > 0) {
          continue;
        }
      } else {
        z.eating = true;
        if (gumChewFactor > 0) {
          z.animClock = (typeof z.animClock === "number" ? z.animClock : (z.animOffset || 0)) + dt * gumChewFactor;
          z.eatAnimTime = (z._wasEating ? (z.eatAnimTime || 0) : 0) + dt * gumChewFactor;
          z._wasEating = true;
          const gumEatMult = (z.shrunk ? 0.5 : 1.0) * gumChewFactor;
          const gumSelfChewDmg = Math.max(60, z.eatDps || 100) * gumEatMult * dt;
          if (z._gumEntity && sim.zombies.includes(z._gumEntity) && !z._gumEntity.m_isGumDying) {
            // ZombieGum::vfunc_35 (0xb7f46c) & vfunc_12 (0xb7fa40): chewing damages attached ZombieGum and clears cond 58 at 0 HP
            sim._damageZombie(z._gumEntity, gumSelfChewDmg, true, ["no_bleed_on_death"], false, { noFlash: true });
          } else {
            z.gumHp -= gumSelfChewDmg;
          }
          if (z.gumHp <= 0) {
            z.gumHp = 0;
            z.gumTimer = 0;
            z.eating = false;
            z._wasEating = false;
            z.eatAnimTime = 0;
            if (z.activeConditions && typeof sim._h3_writeActiveCondValue === "function") {
              sim._h3_writeActiveCondValue(z.activeConditions, "gummed", 0);
            }
          } else {
            continue;
          }
        } else {
          continue;
        }
      }
    }
    // sub_c56f40 (Hurrikale's push) only slides the zombie (vfunc_13): no state change, so it keeps walking and its action
    // keeps playing at the chilled rate. A melee hit is looked up where the zombie stands when it lands (see
    // meleeVictimInReach); the Excavator's dig keeps its plant (user-confirmed 2026-12-26: the push does not cancel it)
    if (!(z.smashTimer > 0)) z._blownMidAction = false;
    if ((z._hurrikaleBlownTimer || 0) > 0) {
      z._hurrikaleBlownTimer = Math.max(0, z._hurrikaleBlownTimer - dt);
      if (z.smashTimer > 0) z._blownMidAction = true;
    }
    // Buttered Swashbuckler swinging over plankless water immediately loses grip and falls into the drink
    if (z.swingState && !z.swingState.released && (z.butterTimer || 0) > 0 && sim._checkZombieWaterDropDrown(z)) {
      sim._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
      sim.splats.push({
        pam: "POPANIM_EFFECTS_PLANT_DROWNING",
        clip: "animation",
        x: z.x,
        y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
        scale: 0.95,
        elapsed: 0,
        dur: 0.85,
      });
      sim._dropZombieLootAndScoreOnce(z);
      sim.zombies.splice(i, 1);
      continue;
    }
    const condSpdFactor = sim._getZombieConditionSpeedFactor(z);
    if (condSpdFactor <= 0) {
      if (z.isGargMech && typeof z.cppStepDefaultGargMech === "function") {
        // ZombieGargantuarMech::vfunc_212 (0xb4bb5c): EMPeach stun cancels active eye-laser beam immediately; so does
        // any suspension (vfunc_29 0xb4b444), with the tracker and the state-18 clock still running
        z.cppStepDefaultGargMech(dt, 0, sim);
      }
      continue;
    }
    const spdFactor = condSpdFactor;
    // ZombiePirateBarrel::vfunc_204 / vfunc_206 (0xbc2c1c / 0xbc2cb0): the roll clip runs only while pushed and not grinding.
    // Advanced here, before the early `continue` guards below, which skip the walk branches for a pushed barrel
    if (isStandaloneBarrelPre && z._barrelPushed && !z._barrelGrindingPlant) {
      z._barrelRollTime = (z._barrelRollTime || 0) + dt * spdFactor;
    }
    // SpawnZombiesFromGridItemWaveAction (0x5e3f3c) requests a rise. A cannon's
    // walk update owns the rest of the frame in both modes, before the generic rise pass.
    if (z.riseTimer > 0 && (z.isCannon || hasExact(zChain, "ZombiePirateCannon"))) {
      advanceZombieRise(z, dt, sim);
      continue;
    }
    // C++ class cores: the class module runs its own states and animations (Zombie.mjs cppStep); true = the core
    // owned this frame (class state >= 16 or a core animation), so the old walk / eat / ability code is skipped
    if (cppOn && typeof z.cppStep === "function" && z.cppStep(dt, spdFactor, sim)) continue;
    if (z.isGargMech && typeof z.cppStepDefaultGargMech === "function") {
      // ZombieGargantuarMech::vfunc_29 (0xb4b444), sub_b11514 (0xb11514) & ZombieGargantuarMech::vfunc_124 (0xb4c534): drive EyeLaserTracker and state 18/19 machine
      if (z.cppStepDefaultGargMech(dt, spdFactor, sim)) continue;
    }
    advanceZombieAnimClocks(z, dt * spdFactor);
    if (z.slideCooldown > 0) z.slideCooldown -= dt;

    // ZombieProspector launch sequence driven by ZombieProspectorProps (blastoff f4=0.133s explode -> fly -> land + StunTime)
    if (z.isProspector && typeof z.updateObject === "function") {
      if (z.updateObject(sim, dt, spdFactor, zProps)) continue;
    }
    if (!z.isProspector && hasExact(zChain, "ZombieProspector") && !z.walkingRight && !z.dynamiteOut) {
      // chill / freeze put the fuse out; water does not (vfunc_71 0xaf0e40, vfunc_29 0xaf0974)
      if ((z.chillTimer || 0) > 0 || (z.freezeTimer || 0) > 0) {
        if (!z.prospectorPhase) {
          z.dynamiteOut = true;
          z.dynamiteExtinguished = true;
        }
      } else if (z.prospectorPhase) {
        z.prospectorElapsed = (z.prospectorElapsed || 0) + dt * spdFactor;
        // ZOMBIEPROPERTIES.json ZombieProspectorDefault: TimeToTravel=1.5, Apex=250; ZombieProspector::sub_69f640 -> sub_69f8b4
        const travelTime = Math.max(0.6, Number(zProps.TimeToTravel ?? 1.5));
        const apexBoardP = Math.max(80, Number(zProps.Apex ?? 250));
        const denomP = Math.max(0.05, 0.5 * travelTime - 0.125 * travelTime * travelTime);
        const azBoardP = -apexBoardP / denomP;
        const vz0BoardP = -0.5 * azBoardP * travelTime;
        if (z.prospectorPhase === "blastoff") {
          if (!z._prosBlastFx && z.prospectorElapsed >= (4.0 / 30.0)) {
            z._prosBlastFx = true;
            z.prospectorBlasted = true;
            // ZombieProspector::vfunc_170 (0xaf23a0) & sub_12325f8 (0x12325f8): POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF "animation" at (-20, -20) BU with mOrigin=(0.5, 0.5)
            sim._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF");
            sim.splats.push({
              pam: "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF",
              clip: "animation",
              x: z.x - 20.0 * BOARD_TO_PX,
              y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 20.0 * (CELL_H / 76.0),
              pamAnchor: [195.0, 195.0],
              pamAnchorInPamUnits: true,
              scale: (CELL_H / 152.0) / PAM_SCALE,
              elapsed: 0,
              dur: 50.0 / 30.0,
            });
          }
          if (z.prospectorElapsed >= (8.0 / 30.0)) {
            z.prospectorPhase = "fly";
            z.prospectorElapsed = 0;
            z.prospectorStartX = z.x;
            z.flying = true;
            z._prosSmokeCd = 0;
            z._prosSmokeIdx = 0;
          }
        } else if (z.prospectorPhase === "fly") {
          const tF = Math.min(travelTime, Math.max(0, z.prospectorElapsed));
          const uF = clamp(tF / travelTime, 0, 1);
          const prosLandX = typeof sim._boardToScreenX === "function" ? sim._boardToScreenX(227.0) : (LAWN_X + 0.421875 * CELL_W);
          z.x = z.prospectorStartX + (prosLandX - z.prospectorStartX) * uF;
          // Exact sub_69f8b4 vertical parabola (peaks at ~150 BU cleanly inside lawn viewport)
          const zBuP = Math.max(0, vz0BoardP * tF + 0.5 * azBoardP * tF * tF);
          z.zHeightBoard = zBuP;
          z.launchLiftY = zBuP * (CELL_H / 76.0);
          z._prosSmokeCd = (z._prosSmokeCd || 0) - dt * spdFactor;
          if (z._prosSmokeCd <= 0) {
            z._prosSmokeCd = 0.14;
            const smokeClips = ["animation", "animation2", "animation3"];
            const sClip = smokeClips[(z._prosSmokeIdx || 0) % smokeClips.length];
            z._prosSmokeIdx = (z._prosSmokeIdx || 0) + 1;
            sim._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC");
            sim.splats.push({
              pam: "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC",
              clip: sClip,
              x: z.x + 12,
              y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - z.launchLiftY - 18,
              pamAnchor: [195.0, 195.0],
              pamAnchorInPamUnits: true,
              scale: 0.85,
              elapsed: 0,
              dur: 0.35,
            });
          }
          if (uF >= 1) {
            z.prospectorPhase = "land";
            z.prospectorElapsed = 0;
            z.flying = false;
            z.launchLiftY = 0;
            z.zHeightBoard = 0;
            // ZombieProspector::vfunc_210: POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF "animation2" + Play_Prospector_Land
            // ZombieProspector::vfunc_210 (0xaf1abc) & sub_12325f8 (0x12325f8): (-5, -10) BU with mOrigin=(0.5, 0.5)
            if (typeof sim._playSfx === "function") sim._playSfx("Play_Prospector_Land", (z.x - LAWN_X) / CELL_W);
            sim._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF");
            sim.splats.push({
              pam: "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF",
              clip: "animation2",
              x: z.x - 5.0 * BOARD_TO_PX,
              y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 10.0 * (CELL_H / 76.0),
              pamAnchor: [195.0, 195.0],
              pamAnchorInPamUnits: true,
              scale: (CELL_H / 152.0) / PAM_SCALE,
              elapsed: 0,
              dur: 28.0 / 30.0,
            });
          }
        } else if (z.prospectorPhase === "land" && z.prospectorElapsed >= (10.0 / 30.0)) {
          z.prospectorPhase = null;
          z.walkingRight = true;
          z._gsActive = false;
          const landStun = Math.max(0, Number(zProps.StunTime ?? 2.5));
          if (landStun > 0) {
            sim._applyZombieCondition(z, "stun", landStun);
          }
        }
        continue;
      } else if (z.x <= LAWN_X + 8.65 * CELL_W) {
        if (typeof z.prospectorFuse !== "number") z.prospectorFuse = Number(zProps.LaunchCountdown || 10.0);
        z.prospectorFuse -= dt * spdFactor;
        if (z.prospectorFuse <= 0) {
          z.prospectorPhase = "blastoff";
          z.prospectorElapsed = 0;
          z.eating = false;
          continue;
        }
      }
    }

    // Multi-row Zomboss charge attack (interruptible by PlantFood plants / Spikerock)
    if (z.isZombossMech && z.zombossChargeState) {
      const cs = z.zombossChargeState;
      if (cs.phase === "rush") {
        z.x -= cs.speedPx * dt * spdFactor;
        const rTop = cs.rowTop ?? z.row;
        const rBot = cs.rowBot ?? clamp(rTop + Math.max(1, z.zombossRowSpan || 2) - 1, rTop, ROWS - 1);
        let stoppedCharge = false;
        for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
          const cp = sim.plants[pi];
          if (!cp || cp.row < rTop || cp.row > rBot || cp.isPad || cp.instantFuse > 0) continue;
          const cpX = cp.worldX ?? (LAWN_X + (cp.col + 0.5) * CELL_W);
          if (Math.abs(z.x - cpX) < 42) {
            if ((cp.pfTimer || 0) > 0) {
              z.zombossChargeState = null;
              z.x = cs.homeX || z.zombossHomeX || z.x;
              z.stunTimer = Math.max(z.stunTimer || 0, z.zombossStunTime || 4.5);
              stoppedCharge = true;
              break;
            }
            const cpm = getPlantMeta(sim, cp);
            const cpFw = (cpm && cpm.frameworkChain) || cp.frameworkChain || [];
            const wasSpikerock = hasExact(cpFw, "PlantSpikerock") && (cp.remainingSmashes || 3) > 0;
            squishPlant(sim, cp, z, 5000);
            if (wasSpikerock) {
              cs.phase = "return";
              z.stunTimer = Math.max(z.stunTimer || 0, 1.5);
              stoppedCharge = true;
              break;
            }
          }
        }
        if (!stoppedCharge) {
          for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
            const oz = sim.zombies[zi];
            if (oz && oz !== z && oz.row >= rTop && oz.row <= rBot && oz.hp > 0 && Math.abs(oz.x - z.x) < 44) {
              sim._damageZombie(oz, 5000, true, [], false, { damageFlags: ["crushing"] });
            }
          }
          if (z.x <= cs.minX) {
            cs.phase = "return";
          }
        }
      } else {
        const homeX = cs.homeX || z.zombossHomeX || (LAWN_X + 7.5 * CELL_W);
        z.x = Math.min(homeX, z.x + cs.speedPx * 1.15 * dt);
        if (z.x >= homeX - 2) {
          z.x = homeX;
          z.zombossChargeState = null;
        }
      }
      continue;
    }

    // Active Imp Porter "land" tent-pitching sequence on Gold Tile (66f = 2.20s, tent_intro @ f26 = 0.8667s)
    if (z.impPorterPitchState) {
      if (z.hypnotized || z.shrunk || z.launchArc) {
        z.impPorterPitchState = null;
        z._abortedPitchOnGoldTile = true;
      } else {
        const ps = z.impPorterPitchState;
        z.eating = false;
        z._gsActive = false;
        ps.elapsed += dt * spdFactor;
        if (!ps.landSfxPlayed && ps.elapsed >= (1.0 / 30.0)) {
          ps.landSfxPlayed = true;
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_LostCity_Pack_Land");
        }
        if (!ps.tentSpawned && ps.elapsed >= ps.tentEvtSec) {
          ps.tentSpawned = true;
          const tentEntries = (caches.gridByClass && (caches.gridByClass.get("GridItemTent") || caches.gridByClass.get("GridItemImpPorterTent")))
            || (sim.catalog && sim.catalog.gridItems ? sim.catalog.gridItems.filter((g) => g.classChain && (g.classChain.includes("GridItemTent") || (g.classChain.includes("GridItemZombiePortal") && g.obb && g.obb.props && g.obb.props.objclass === "GridItemImpPorterTentProps"))) : []);
          const tentItem = tentEntries[0] || (sim.gridMap && sim.gridMap.get("tent")) || null;
          const stillHasGold = sim.gridItems.some((g) => g && g.col === ps.col && g.row === ps.row && Boolean(getGridMeta(sim, g)?.isGoldTile || g.gridClass === "GridItemGoldTile" || (Array.isArray(g.classChain) && g.classChain.includes("GridItemGoldTile"))));
          const alreadyHasTent = tentItem && sim.gridItems.some((g) => g && g.col === ps.col && g.row === ps.row && String(g.id || "").toLowerCase() === String(tentItem.id).toLowerCase());
          if (tentItem && stillHasGold && !alreadyHasTent) {
            z._pitchedTent = true;
            for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
              const cp = sim.plants[pi];
              if (cp && cp.col === ps.col && cp.row === ps.row && !cp.invulnerable && !cp.isMint) {
                squishPlant(sim, cp, z, 9999);
              }
            }
            const spawnedTent = sim.spawnGridItem(tentItem.id, ps.col, ps.row);
            if (spawnedTent) spawnedTent.spawnElapsed = 0;
            if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_LostCity_Pack_Explode");
          }
          z._impPitchFinishing = true;
          z.invincible = true;
          z.ignorePlantCollision = true;
          z.canTriggerWin = false;
        }
        if (ps.elapsed >= ps.dur) {
          sim._dropZombieLootAndScoreOnce(z);
          sim.zombies.splice(i, 1);
        }
        continue;
      }
    }

    if (typeof z._splitSlideToRow === "number" && typeof z.visualRow === "number") {
      const diffR = z._splitSlideToRow - z.visualRow;
      const stepR = 4.2 * dt * Math.max(0.25, spdFactor);
      if (Math.abs(diffR) <= stepR) {
        z.visualRow = z._splitSlideToRow;
        delete z._splitSlideToRow;
      } else {
        z.visualRow += Math.sign(diffR) * stepR;
      }
    }
    if ((spdFactor <= 0 || (z.butterTimer || 0) > 0) && z._parrotTarget && (z._parrotTarget.parrotBy === z || z._parrotTarget._parrotGrabbingBy === z)) {
      if (z._parrotTarget.parrotBy === z) z._parrotTarget.parrotBy = null;
      if (z._parrotTarget._parrotGrabbingBy === z) z._parrotTarget._parrotGrabbingBy = null;
      z._parrotTarget._parrotLiftOffsetY = 0;
      z._parrotTarget = null;
      z._parrotPhase = "return";
      z._parrotReturning = true;
    }
    // ZombieTeleportActionHandler::vfunc_16 (0x148d450) & sub_148f5a8: vanish during TimeZombieIsGone, then warp in at destination with POPANIM_EFFECTS_ZMECH_PORT_FX "animation_end"
    if (z._warpState) {
      const ws = z._warpState;
      ws.rem -= dt;
      if (z._b06TeleportHandler && typeof z._b06TeleportHandler.updateAction === "function") {
        z._b06TeleportHandler.updateAction(dt);
      }
      if (ws.phase === "gone") {
        if (ws.rem <= 0) {
          z.x = ws.dstX;
          z.row = ws.dstRow;
          z.visualRow = ws.dstRow;
          if (Array.isArray(ws.remConds)) {
            if (ws.remConds.some((c) => String(c || "").toLowerCase() === "gummed")) {
              z.gumHp = 0;
              z.gumTimer = 0;
            }
            if (z.activeConditions && typeof sim._h3_writeActiveCondValue === "function") {
              for (let ci = 0; ci < ws.remConds.length; ci++) {
                sim._h3_writeActiveCondValue(z.activeConditions, String(ws.remConds[ci] || "").toLowerCase(), 0);
              }
            }
          }
          const dstFootY = LAWN_Y + (clamp(ws.dstRow, 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H;
          sim.splats.push({
            pam: ws.portPam || "POPANIM_EFFECTS_ZMECH_PORT_FX",
            clip: "animation_end",
            x: z.x,
            y: dstFootY - 40.0 * (CELL_H / 76.0),
            scale: 1.0,
            elapsed: 0,
            dur: Math.max(0.75, ws.warpInDur || 1.0),
          });
          if (z._b06TeleportHandler && typeof z._b06TeleportHandler.endAction === "function") {
            z._b06TeleportHandler.endAction();
            z._b06TeleportHandler = null;
          }
          ws.phase = "warp_in";
          ws.dur = Math.max(0.35, ws.warpInDur || 1.0);
          ws.rem = ws.dur;
        } else {
          continue;
        }
      } else {
        if (ws.rem <= 0) z._warpState = null;
      }
    }
    // ZombieDarkJuggler::vfunc_29 (0xaf703c) & ZombieDarkJuggler::vfunc_207 (0xaf6874): step C++ juggle states (spin / spin_walk / spindown) and launch queued projectiles
    if ((z.isJester || hasExact(zChain, "ZombieDarkJuggler")) && !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn && z.cppIsCoreClass("ZombieDarkJuggler")) && typeof z.cppStepDefaultRuntime === "function") {
      z.cppStepDefaultRuntime(dt, spdFactor, sim);
    }
    if (z._jesterSpinState && !z._cppJugglerManaged && spdFactor > 0) {
      const js = z._jesterSpinState;
      js.phaseElapsed += dt * spdFactor;
      js.moving = !z.eating && (z.smashTimer || 0) <= 0;
      if (js.phase === "spinup" && js.phaseElapsed >= js.spinupDur) {
        js.phase = "spin";
        js.phaseElapsed = 0;
      }
      for (let qi = js.queue.length - 1; qi >= 0; qi--) {
        const item = js.queue[qi];
        item.rem -= dt * spdFactor;
        if (item.rem <= 0 && js.phase !== "spinup") {
          js.queue.splice(qi, 1);
          const tpl = item.template;
          const lvJ = zProps.LaunchVelocity || null;
          const agList = Array.isArray(zProps.AngleAgnosticProjectiles) ? zProps.AngleAgnosticProjectiles : [];
          const tplAlLow = String(tpl.projAlias || (tpl.projSpecRef && tpl.projSpecRef.id) || "").toLowerCase();
          const isAngleAgnostic = Boolean(tplAlLow && agList.some((al) => String(al || "").toLowerCase() === tplAlLow));
          // sub_af7260 (0xaf7260): LaunchVelocity {x: 0, y: 0, z: -500} negates z to +500 BU/s straight upward (vx = 0)
          const launchStraightUp = Boolean(!isAngleAgnostic && lvJ && Number(lvJ.x || 0) === 0 && Number(lvJ.z || 0) < 0);
          const sxJ = launchStraightUp ? z.x : (z.x - 18);
          const syJ = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H - 28;
          if (launchStraightUp) {
            const upVelBu = Math.abs(Number(lvJ.z || -500));
            const ftUp = clamp(upVelBu / 500.0, 0.55, 1.25);
            const eyUp = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H;
            sim.projectiles.push({
              ...tpl,
              x: sxJ,
              startX: sxJ,
              y: syJ,
              startY: syJ,
              zHeight: 0,
              dzDt: 0,
              age: 0,
              row: z.row,
              lob: true,
              _true3DLob: false,
              lobEndX: sxJ,
              lobEndY: eyUp,
              flightTime: ftUp,
              peakH: Math.max(95, upVelBu * 0.25 * (CELL_H / 76.0)),
              vx: 0,
              vy: (eyUp - syJ) / ftUp,
              enemyShot: true,
              _hasExplicitCFlags: false,
              collisionFlags: ["plants", "normal_plants", "tall_plants", "ground"],
              isHomingLeaf: false,
              hitSet: new Set([z]),
            });
          } else if (tpl.lob) {
            const lanePlants = sim.plants.filter((p) => p && p.hp > 0 && p.row === z.row && !p.isPad && sim._isPlantTargetable(p) && (LAWN_X + (p.col + 0.5) * CELL_W) < z.x).sort((a, b) => b.col - a.col);
            const tgtPJ = lanePlants[0] || null;
            const exJ = tgtPJ ? (LAWN_X + (tgtPJ.col + 0.5) * CELL_W) : Math.max(LAWN_X + 0.5 * CELL_W, z.x - 3.5 * CELL_W);
            const eyJ = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H;
            const ftJ = Math.max(0.55, Math.min(1.15, Number(tpl.flightTime || 0.95)));
            sim.projectiles.push({
              ...tpl,
              x: sxJ,
              startX: sxJ,
              y: syJ,
              startY: syJ,
              zHeight: 0,
              dzDt: 0,
              age: 0,
              row: z.row,
              lob: true,
              _true3DLob: false,
              lobEndX: exJ,
              lobEndY: eyJ,
              flightTime: ftJ,
              peakH: Math.max(84, Number(tpl.peakH || 135)),
              vx: (exJ - sxJ) / ftJ,
              vy: (eyJ - syJ) / ftJ,
              enemyShot: true,
              _hasExplicitCFlags: false,
              collisionFlags: ["plants", "normal_plants", "tall_plants", "ground"],
              isHomingLeaf: false,
              hitSet: new Set([z]),
            });
          } else {
            const lvVxPx = (lvJ && Number(lvJ.x || 0) > 0) ? (Number(lvJ.x) * BOARD_TO_PX) : 0;
            const retSpd = lvVxPx > 0 ? lvVxPx : Math.max(320, Math.abs(Number(tpl.vx || 380)));
            sim.projectiles.push({
              ...tpl,
              x: sxJ,
              startX: sxJ,
              y: syJ,
              startY: syJ,
              age: 0,
              row: z.row,
              vx: -retSpd,
              vy: 0,
              _threepeaterDecel: 0,
              targetLaneY: undefined,
              rot: tpl.rotateToVel ? Math.PI : (tpl.rot || 0),
              enemyShot: true,
              _hasExplicitCFlags: false,
              collisionFlags: ["plants", "normal_plants", "tall_plants"],
              isHomingLeaf: false,
              hitSet: new Set([z]),
            });
          }
        }
      }
      if (js.queue.length === 0 && js.phase === "spin") {
        js.holdRem -= dt * spdFactor;
        if (js.holdRem <= 0) {
          js.phase = "spindown";
          js.phaseElapsed = 0;
        }
      } else if (js.phase === "spindown" && js.phaseElapsed >= js.spindownDur) {
        z._jesterSpinState = null;
      }
    }

    // Active Fisherman 6-state C++ sequence (ZombieBeachFisherman::vfunc_204 @ 0xac7c38 .. ZombieBeachFisherman::vfunc_221 @ 0xacab6c, ZombieBeachFisherman::vfunc_217 @ 0xac9c80, sub_aca39c): cast (38f, use_action @ f33=1.10s) -> cast_loop (DelayBeforeReeling=0.60s) -> reel (44f) + toss (73f)
    if ((z.isFisherman || z.zombieClass === "ZombieBeachFisherman") && typeof z.cppDriveFishermanRuntime === "function") {
      if (z.cppDriveFishermanRuntime(dt, spdFactor, sim)) continue;
    }
    if (z.fishermanHookState && z.hypnotized) {
      if (z.fishermanHookState.hookSplatRef) {
        z.fishermanHookState.hookSplatRef.elapsed = (z.fishermanHookState.hookSplatRef.dur || 1.0) + 1.0;
      }
      z.fishermanHookState = null;
    }
    if (z.fishermanHookState) {
      const fh = z.fishermanHookState;
      z.eating = false;
      fh.elapsed += dt * spdFactor;
      const reelReturnStartSec = 27.0 / 30.0;
      const reelReturnEndSec = 35.0 / 30.0;
      if (fh.hookSplatRef && fh.targetPlant && sim.plants.includes(fh.targetPlant) && (fh.phase !== "reel" || fh.elapsed < reelReturnStartSec)) {
        fh.hookSplatRef.x = fh.targetPlant.worldX != null ? fh.targetPlant.worldX : (LAWN_X + (fh.targetPlant.col + 0.5) * CELL_W);
        fh._returnOriginX = fh.hookSplatRef.x;
        fh._returnOriginY = fh.hookSplatRef.y;
      }
      if (fh.phase === "cast") {
        if (!fh.hookSpawned && fh.elapsed >= fh.hookEvtSec) {
          // sub_ac94b8 (0xac94b8): hide rod's zombie_fishingpole_hook when cast hook spawns onto target plant
          fh.hookSpawned = true;
          fh._hideRodHook = true;
          if (fh.targetPlant && hasExact(sim.plants, fh.targetPlant)) {
            const hx = fh.targetPlant.worldX != null ? fh.targetPlant.worldX : (LAWN_X + (fh.targetPlant.col + 0.5) * CELL_W);
            const hy = LAWN_Y + (fh.targetPlant.row + PLANT_CELL_Y) * CELL_H;
            sim._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK");
            const hSplat = { pam: "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_HOOK", clip: "animation", x: hx, y: hy - 14, scale: 0.95, elapsed: 0, dur: Math.max(0.95, fh.loopDur + fh.reelDur) };
            sim.splats.push(hSplat);
            fh.hookSplatRef = hSplat;
            fh._returnOriginX = hSplat.x;
            fh._returnOriginY = hSplat.y;
          }
        }
        if (fh.elapsed >= fh.castDur) {
          fh.phase = "loop";
          fh.elapsed = 0;
        }
      } else if (fh.phase === "loop") {
        if (fh.elapsed >= fh.loopDur) {
          fh.phase = "reel";
          fh.elapsed = 0;
        }
      } else {
        if (!fh.pulled && fh.elapsed >= fh.pullEvtSec) {
          fh.pulled = true;
          // sub_acab70 (0xacab70): Infi-nut holoshield blocks hook pull and takes 5 damage
          const holoGi = sim.gridItems.find((g) => g && g.hp > 0 && g.row === z.row && (Boolean(getGridMeta(sim, g)?.isInfinutShield) || String(g.id || "").toLowerCase() === "holoshield"));
          const blockedNow = Boolean(holoGi) || sim.plants.some((hp) => {
            if (!hp.pfArmor) return false;
            const hm = getPlantMeta(sim, hp);
            return Boolean(hm && hasExact(hm.frameworkChain, "PlantHolonut"));
          });
          if (holoGi) {
            if (holoGi._linkedShieldPool) {
              holoGi._linkedShieldPool.hp = Math.max(0, holoGi._linkedShieldPool.hp - 5);
              for (const seg of holoGi._linkedShieldPool.segments || []) {
                if (seg) seg.hp = holoGi._linkedShieldPool.hp;
              }
            } else {
              holoGi.hp = Math.max(0, holoGi.hp - 5);
            }
          }
          const tp = fh.targetPlant;
          if (!blockedNow && tp && tp.hp > 0 && !tp._relocation && hasExact(sim.plants, tp) && tp.row === z.row && !(typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(tp))) {
            const srcC = tp.col;
            const nextCol = srcC + 1;
            const cellStack = sim.plants.filter((op) => op && op.hp > 0 && !op.isPad && !op.isMint && !op.invulnerable && !op._relocation && op.col === srcC && op.row === z.row);
            const blockedByPlant = nextCol < COLS && (isCellBlockedByRelocObstacle(sim, nextCol, z.row) || cellStack.some((mp) =>
              sim.plants.some((op) => op && op.hp > 0 && !op.isPad && op.col === nextCol && op.row === z.row && Boolean(op.isVine) === Boolean(mp.isVine))
            ));
            if (!blockedByPlant) {
              const openWaterDest = nextCol < COLS && typeof sim.tideCol === "number" && sim.tideCol < COLS && nextCol >= sim.tideCol && !cellHasLilyPad(sim, nextCol, z.row);
              for (let si = 0; si < cellStack.length; si++) {
                const movingP = cellStack[si];
                const mpm = getPlantMeta(sim, movingP);
                const mFw = (mpm && mpm.frameworkChain) || [];
                const isAquatic = Boolean(movingP.isPad || hasExact(mFw, "PlantTangleKelp") || hasExact(mFw, "PlantGuacodile") || hasExact(mFw, "PlantLilyPad") || hasExact(mFw, "PlantGhostPepper") || hasExact(mFw, "PlantRotobaga") || hasExact(mFw, "PlantCaulipower"));
                if (openWaterDest && !isAquatic) {
                  sim._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
                  sim.splats.push({ pam: "POPANIM_EFFECTS_PLANT_DROWNING", clip: "animation", x: LAWN_X + (nextCol + 0.5) * CELL_W, y: LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H + 6, scale: 0.95, elapsed: 0, dur: 0.85 });
                  const pIdxD = sim.plants.indexOf(movingP);
                  if (pIdxD !== -1) sim.plants.splice(pIdxD, 1);
                } else {
                  startPlantRelocation(sim, movingP, nextCol, z.row, {
                    dir: 1,
                    forceArc: false,
                    dur: 0.50,
                    flingOffBoard: nextCol >= COLS,
                    instigator: z,
                  });
                }
              }
            }
          }
        }
        // ZombieBeachFisherman::vfunc_217 (0xac9c80): reel hook projectile back to rod tip ("onHookReeledIn") and restore rod hook at reel f35
        if (fh.hookSplatRef && fh.hookSpawned && fh.elapsed >= reelReturnStartSec && fh.elapsed < reelReturnEndSec) {
          const uRet = clamp((fh.elapsed - reelReturnStartSec) / Math.max(0.05, reelReturnEndSec - reelReturnStartSec), 0, 1);
          const tipX = typeof z._fishermanRodTipX === "number" ? z._fishermanRodTipX : (z.x - 42);
          const tipY = typeof z._fishermanRodTipY === "number" ? z._fishermanRodTipY : (LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 82);
          const ox = typeof fh._returnOriginX === "number" ? fh._returnOriginX : fh.hookSplatRef.x;
          const oy = typeof fh._returnOriginY === "number" ? fh._returnOriginY : fh.hookSplatRef.y;
          fh.hookSplatRef.x = ox + (tipX - ox) * uRet;
          fh.hookSplatRef.y = oy + (tipY - oy) * uRet;
        } else if (fh.elapsed >= reelReturnEndSec && fh._hideRodHook) {
          fh._hideRodHook = false;
          fh.hookSpawned = false;
          if (fh.hookSplatRef) {
            fh.hookSplatRef.elapsed = (fh.hookSplatRef.dur || 1.0) + 1.0;
            fh.hookSplatRef = null;
          }
        }
        if (fh.elapsed >= fh.reelDur) {
          if (fh.hookSplatRef) {
            fh.hookSplatRef.elapsed = (fh.hookSplatRef.dur || 1.0) + 1.0;
          }
          z.fishermanHookState = null;
        }
      }
      if (z.fishermanHookState) continue;
    }

    // ZombiePirateBarrel::vfunc_29 (0xbc1fa8) & vfunc_208 (0xbc2ccc): unpushed barrel stands idle and bursts after BurstDelay (10s)
    if (isStandaloneBarrelPre && typeof z.cppStepBarrelPreCollision === "function") {
      if (z.cppStepBarrelPreCollision(dt, spdFactor, sim)) continue;
    } else if (isStandaloneBarrelPre && !z._barrelPushed) {
      if (typeof z._barrelBurstRem === "number" && z._barrelBurstRem > 0) {
        z._barrelBurstRem -= dt;
        if (z._barrelBurstRem <= 0) {
          z.hp = 0;
          z._vaporizeImmediate = true;
          sim._dropZombieLootAndScoreOnce(z);
          const bIdx = sim.zombies.indexOf(z);
          if (bIdx !== -1) sim.zombies.splice(bIdx, 1);
          continue;
        }
      }
    }

    // ZombieModernAllStar::vfunc_170 (0xbb8a90) & sub_bb8cf0 (0xbb8cf0): apply deferred grid-item SmashDamage on tackle use_action (f5)
    if (z._allStarPendingGridTackle) {
      const pgt = z._allStarPendingGridTackle;
      pgt.fireRem -= dt * spdFactor;
      if (pgt.fireRem <= 0) {
        z._allStarPendingGridTackle = null;
        const gIdxNow = sim.gridItems.indexOf(pgt.gi);
        if (gIdxNow !== -1 && pgt.gi.hp > 0) {
          pgt.gi.hp -= pgt.dmg;
          if (pgt.gi.hp <= 0) {
            destroyGridItemWithEffects(sim, gIdxNow, false);
          }
        }
      }
    }
    // ZombieModernAllStar::vfunc_205 (0xbb97b4), vfunc_124 (0xbb9430), vfunc_210 (0xbb9ca8), sub_bb9e14 (0xbb9e14) & vfunc_170 (0xbb8a90): punt allied Super-Fan Imp
    if (hasExact(zChain, "ZombieModernAllStar") && !hasExact(zChain, "ZombieBigHeadAllStar") && !z.hypnotized && !z.eating && (z.smashTimer || 0) <= 0) {
      const sfAhead = sim.zombies.find((oz) => {
        if (!oz || oz === z || oz.hp <= 0 || oz.hypnotized || oz.row !== z.row || oz.launchArc || oz._superfanExploding || oz._superfanDetonated) return false;
        const ozChain = oz.classChain || [];
        if (!hasExact(ozChain, "ZombieModernSuperfanImp")) return false;
        const dxAhead = z.x - oz.x;
        return dxAhead >= -8 && dxAhead <= 56 * BOARD_TO_PX;
      });
      if (sfAhead) {
        if (!z.tackled) {
          // ZombieModernAllStar::vfunc_205 (0xbb97b4): while in ZMASZS_Running, punt Super-Fan Imp immediately (x - 100 BU, apex 128 BU, 1.5s) without leaving run
          const landX = clamp(z.x - 100.0 * (CELL_W / 64.0), LAWN_X + 0.5 * CELL_W, LAWN_X + 8.5 * CELL_W);
          sfAhead.launchArc = {
            startX: sfAhead.x,
            endX: landX,
            apexPx: 128.0 * (CELL_H / 76.0),
            elapsed: 0,
            dur: 1.5,
            parabolic: true,
          };
        } else {
          // ZombieModernAllStar::vfunc_124 (0xbb9430) -> ZMASZS_PuntTheImp (vfunc_210 @ 0xbb9ca8 / sub_bb9e14 @ 0xbb9e14): play "kick" (48f@30, use_action @ f16)
          const asPamP = sim._getPam("zombie", z.assetId || z.id);
          const asRigP = globalThis.SolsticeAnimRig;
          const kickDurP = (asRigP && asPamP && asRigP.getClipDuration) ? asRigP.getClipDuration(asPamP, "kick", 48.0 / 30.0) : (48.0 / 30.0);
          const kickEvtP = (asRigP && asPamP && asRigP.getClipEventTime) ? asRigP.getClipEventTime(asPamP, "kick", ["use_action"], 16.0 / 30.0) : (16.0 / 30.0);
          z._gsActive = false;
          z.smashClip = "kick";
          z.smashClipOffset = 0;
          z.smashTimer = kickDurP;
          z.smashElapsed = 0;
          z._pendingWindupAction = {
            kind: "allstar_punt_imp",
            fireSec: kickEvtP > 0.02 ? kickEvtP : (16.0 / 30.0),
            fired: false,
            impTarget: sfAhead,
          };
        }
      }
    } else if (z.isAllStar && !z.tackled && !z.hypnotized && !z.eating && (z.smashTimer || 0) <= 0) {
      const sfAhead = sim.zombies.find((oz) => {
        if (!oz || oz === z || oz.hp <= 0 || oz.hypnotized || oz.row !== z.row || oz.launchArc || oz._superfanExploding || oz._superfanDetonated) return false;
        const ozChain = oz.classChain || [];
        if (!hasExact(ozChain, "ZombieModernSuperfanImp")) return false;
        const dxAhead = z.x - oz.x;
        return dxAhead >= -8 && dxAhead <= 56 * BOARD_TO_PX;
      });
      if (sfAhead) {
        const asPamP = sim._getPam("zombie", z.assetId || z.id);
        const asRigP = globalThis.SolsticeAnimRig;
        const tkDurP = (asRigP && asPamP && asRigP.getClipDuration) ? asRigP.getClipDuration(asPamP, "tackle", 39.0 / 30.0) : (39.0 / 30.0);
        const tkEvtP = (asRigP && asPamP && asRigP.getClipEventTime) ? asRigP.getClipEventTime(asPamP, "tackle", ["use_action"], 5.0 / 30.0) : (5.0 / 30.0);
        z._gsActive = false;
        z.smashClip = "tackle";
        z.smashClipOffset = 0;
        z.smashTimer = tkDurP;
        z.smashElapsed = 0;
        z._pendingWindupAction = {
          kind: "allstar_punt_imp",
          fireSec: tkEvtP > 0.02 ? tkEvtP : (5.0 / 30.0),
          fired: false,
          impTarget: sfAhead,
        };
      }
    }

    // ZombieIceAgeDodo::vfunc_124 (0xb89e5c), ZombieIceAgeDodo::vfunc_204 (0xb8a168) -> fly_loop -> ZombieIceAgeDodo::vfunc_208 (0xb8a65c) -> ZombieIceAgeDodo::vfunc_210 (0xb8a724) flight state machine
    if ((z.isDodo || hasExact(zChain, "ZombieIceAgeDodo")) && typeof z.cppDefaultRuntimeStep === "function") {
      if (!(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn) && z.cppDefaultRuntimeStep(dt, spdFactor, sim)) continue;
    }
    if ((z.dodoJumpCd || 0) > 0) z.dodoJumpCd = Math.max(0, z.dodoJumpCd - dt * spdFactor);
    if (!(typeof z.cppDefaultRuntimeStep === "function") && (z.isDodo || hasExact(zChain, "ZombieIceAgeDodo")) && !z.flying && !z._dodoFlightPhase && (z.dodoJumpCd || 0) <= 0 && !z.eating && (z.smashTimer || 0) <= 0) {
      const gFlySpec = zProps.GridItemsToFlyOver || null;
      const zColDodo = Math.floor((z.x - LAWN_X) / CELL_W);
      const dirD0 = (z.hypnotized || z.walkingRight) ? 1 : -1;
      const aheadColD = zColDodo + dirD0;
      const hasFlyGrid = Boolean(gFlySpec && sim.gridItems.some((g) => g && g.row === z.row && (g.col === zColDodo || g.col === aheadColD) && evalRestrictionSet(sim, gFlySpec, [g.id])));
      if (hasFlyGrid) {
        const dPam0 = sim._getPam("zombie", z.assetId || z.id);
        const dRig0 = globalThis.SolsticeAnimRig;
        const maxSq0 = Math.max(1.0, Number(zProps.MaximumGridSquaresToFlyOver ?? 3.5));
        z._gsActive = false;
        z._dodoFlightPhase = "start";
        z._dodoFlightElapsed = 0;
        z._dodoStartDur = (dRig0 && dPam0 && dRig0.getClipDuration) ? dRig0.getClipDuration(dPam0, "fly_start", 29.0 / 30.0) : (29.0 / 30.0);
        z._dodoEndDur = (dRig0 && dPam0 && dRig0.getClipDuration) ? dRig0.getClipDuration(dPam0, "fly_end", 44.0 / 30.0) : (44.0 / 30.0);
        z._dodoTargetX = clamp(z.x + dirD0 * maxSq0 * CELL_W, LAWN_X + 12, LAWN_X + COLS * CELL_W + 24);
        z.dodoJumpCd = Math.max(1.0, Number(zProps.CooldownSecondsUntilNextJumpAvailable ?? 99999));
      }
    }
    if (z._dodoFlightPhase) {
      z._dodoFlightElapsed = (z._dodoFlightElapsed || 0) + dt * spdFactor;
      if (z._dodoFlightPhase === "start") {
        z.eating = false;
        z.smashTimer = 0;
        z.smashClip = "";
        if (z._dodoFlightElapsed >= (z._dodoStartDur || 0.967)) {
          z._dodoFlightPhase = "loop";
          z._dodoFlightElapsed = 0;
          z.flying = true;
        }
        continue;
      } else if (z._dodoFlightPhase === "loop") {
        z.flying = true;
        z.eating = false;
        const dirD = (z.hypnotized || z.walkingRight) ? 1 : -1;
        const flySpdPx = Math.max(0.35, Number(z.speed || zProps.Speed || 0.55)) * CELL_W * spdFactor;
        z.x += dirD * flySpdPx * dt;
        const hitTallDodo = sim.plants.find((p) => {
          if (!p || p.row !== z.row || !sim._isPlantTargetable(p)) return false;
          const pmT = getPlantMeta(sim, p);
          const fwT = (pmT && pmT.frameworkChain) || p.frameworkChain || [];
          const tpP = getPlantTierProps(sim, p) || {};
          const isTall = Boolean(p.blocksFlying || (pmT && pmT.isTall) || tpP.Height === "tall" || hasExact(fwT, "PlantTallnut"));
          return isTall && Math.abs((p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) - z.x) < 0.48 * CELL_W;
        });
        const reachedEnd = dirD < 0 ? (z.x <= z._dodoTargetX) : (z.x >= z._dodoTargetX);
        if (hitTallDodo || reachedEnd) {
          if (hitTallDodo) z.x = (hitTallDodo.worldX ?? (LAWN_X + (hitTallDodo.col + 0.5) * CELL_W)) - dirD * 0.46 * CELL_W;
          z._dodoFlightPhase = "end";
          z._dodoFlightElapsed = 0;
          z.flying = false;
        }
        continue;
      } else if (z._dodoFlightPhase === "end") {
        z.flying = false;
        z.eating = false;
        if (z._dodoFlightElapsed >= (z._dodoEndDur || (44.0 / 30.0))) {
          z._dodoFlightPhase = null;
          z._gsActive = false;
        } else {
          continue;
        }
      }
    }

    // Active smash / throw / cast windup execution
    if (z.smashTimer > 0) {
      const prevSmashEl = z.smashElapsed || 0;
      // ZombieBull::vfunc_211 / vfunc_217 (0xae42a0 / 0xae4b7c): ground-track locomotion stays on during "bull run lead in" and
      // "bull jump back"; sub_8ddaa4 (0x8ddaa4) sets the clip rate to BullRunSpeed * 64 BU/s over the track speed, or 1 when
      // the track runs backwards
      const bullMoveClip = z.isBull && (z.smashClip === "bull run lead in" || z.smashClip === "bull jump back") ? z.smashClip : "";
      const bullMoveRig = bullMoveClip ? globalThis.SolsticeAnimRig : null;
      const bullMovePam = bullMoveRig ? sim._getPam("zombie", zombiePamId(sim, z)) : null;
      const bullPxPerUnit = PAM_SCALE * (z.shrunk ? 0.55 : 1.0) * (z.artScale || 1.0);
      let bullRate = 1.0;
      if (bullMovePam) {
        const trackPxPerSec = bullMoveRig.getClipGroundTravel(bullMovePam, bullMoveClip, 0, 0, z.groundTrackName).unitsPerSec * bullPxPerUnit;
        if (trackPxPerSec > 0) bullRate = (Number(zProps.BullRunSpeed ?? 1.0) * 64.0 * BOARD_TO_PX) / trackPxPerSec;
      }
      z.smashTimer -= dt * spdFactor * bullRate;
      z.smashElapsed += dt * spdFactor * bullRate;
      if (z.isBull && !z.isBullVeteran && typeof z.updateObject === "function") {
        z.updateObject(sim, dt, spdFactor, zProps);
      }
      if (bullMovePam) {
        const clipT0 = Number(z.smashClipOffset || 0);
        const moved = bullMoveRig.getClipGroundTravel(bullMovePam, bullMoveClip, prevSmashEl - clipT0, z.smashElapsed - clipT0, z.groundTrackName).travel;
        // the rearing bull keeps its facing until exitStateRearing (0xae5c98), even when hypnotized
        const bullDir = z.walkingRight || (z.hypnotized && bullMoveClip !== "bull jump back") ? 1.0 : -1.0;
        z.x += bullDir * moved * bullPxPerUnit;
      }
      // ZombieBeachSurfer ZS_Surfer_SurfingToWalking (vfunc_210 @ 0xad368c): the "surf_transition" clip is the jump off the
      // board onto the sand. The zombie is carried by the clip's ground track (it moves forward while it hops off), it does
      // not freeze on the water line for the whole clip and then pop forward.
      if (z.isSurfer && z.smashClip === "surf_transition") {
        const sfRigT = globalThis.SolsticeAnimRig;
        const sfPamT = sfRigT && typeof sfRigT.getClipGroundTravel === "function" ? sim._getPam("zombie", zombiePamId(sim, z)) : null;
        if (sfPamT) {
          const clipT0 = Number(z.smashClipOffset || 0);
          const g = sfRigT.getClipGroundTravel(sfPamT, "surf_transition", prevSmashEl - clipT0, z.smashElapsed - clipT0, z.groundTrackName);
          const pxPerUnit = PAM_SCALE * (z.shrunk ? 0.55 : 1.0) * (z.artScale || 1.0);
          if (g && Number.isFinite(g.travel)) z.x += ((z.hypnotized || z.walkingRight) ? 1.0 : -1.0) * Math.abs(g.travel) * pxPerUnit;
        }
      }
      if (z._pendingWindupAction && !z._pendingWindupAction.fired && z.smashElapsed >= z._pendingWindupAction.fireSec) {
        const pwa = z._pendingWindupAction;
        pwa.fired = true;
        if (pwa.nextClip) {
          z.smashClip = pwa.nextClip;
          z.smashClipOffset = pwa.fireSec || z.smashElapsed;
        }
        if (pwa.kind === "surfer_slam") {
          z.droppedSurfboard = true;
          z._isSurfingWater = false;
          if (Array.isArray(z.armors)) {
            for (const ar of z.armors) {
              if (ar && !ar.helm && !ar.passdamage) {
                ar.hp = 0;
                ar.broken = true;
                ar.dropped = true;
              }
            }
            z.armorHp = z.armors.reduce((acc, ar) => acc + (!ar.invincible && !ar.passdamage && !ar.broken ? Math.max(0, ar.hp) : 0), 0);
          }
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Beach_Surfer_Board_Slam_Impact");

          let tCol = clamp(Number(pwa.targetCol ?? Math.floor((z.x - LAWN_X) / CELL_W)), 0, COLS - 1);
          if (z._blownMidAction) {
            // sub_ad0bf8: the board lands one cell ahead of where the surfer is now, or on the target's cell
            const hit = meleeVictimInReach(sim, z);
            tCol = hit ? hit.col : clamp(Math.floor((sim._screenToBoardX(z.x) - 200) / 64) - 1, 0, COLS - 1);
          }
          const tRow = clamp(Number(pwa.targetRow ?? z.row), 0, ROWS - 1);
          const inWaterCell = typeof sim.tideCol === "number" && sim.tideCol < COLS && tCol >= sim.tideCol;
          const hadLilyPad = cellHasLilyPad(sim, tCol, tRow);

          // Top (non-pad) plant takes priority over an underlying Lily Pad; empty Lily Pad is impaled directly
          const topCandidates = sim.plants
            .filter((op) => op && op.hp > 0 && !op.isPad && op.col === tCol && op.row === tRow && !op.invulnerable && !op.isMint && sim._isPlantTargetable(op))
            .sort((a, b) => ((b.isVine || b.isArmorPlant) ? 1 : 0) - ((a.isVine || a.isArmorPlant) ? 1 : 0));
          const topPlant = (pwa.targetPlant && !pwa.targetPlant.isPad && pwa.targetPlant.hp > 0 && hasExact(sim.plants, pwa.targetPlant) && pwa.targetPlant.col === tCol && pwa.targetPlant.row === tRow)
            ? pwa.targetPlant
            : (topCandidates[0] || null);
          const padPlant = !topPlant
            ? sim.plants.find((op) => op && op.hp > 0 && op.isPad && op.col === tCol && op.row === tRow && !op.invulnerable)
            : null;

          let boardShattered = Boolean(inWaterCell || hadLilyPad);
          const victim = topPlant || padPlant;
          if (victim) {
            const vpm = getPlantMeta(sim, victim);
            const vFw = (vpm && vpm.frameworkChain) || [];
            const blocksSpec = zProps.BlocksSurfboard || null;
            const breaksSpec = zProps.BreaksSurfboard || null;
            const isBlocked = Boolean(blocksSpec && evalRestrictionSet(sim, blocksSpec, [victim.id, victim.typeName], vFw));
            const isBreakOnly = Boolean(breaksSpec && evalRestrictionSet(sim, breaksSpec, [victim.id, victim.typeName], vFw));
            if (isBlocked || isBreakOnly) {
              boardShattered = true;
            } else if (hasExact(vFw, "PlantEscapeRoot") && victim.armed) {
              squishPlant(sim, victim, z, 99999);
              boardShattered = true;
            } else {
              // OBB-verified: BlocksSurfboard=[] & BreaksSurfboard=[], so Surfer slam fatally impales Wall-nut, Tall-nut (PlantPrimalWallnut), Primal Wall-nut, and empty Lily Pad
              const fatalImpaleDmg = Math.max(999999, Number(victim.hp || 0) + Number(victim.maxHp || 0) + 99999);
              sim._damagePlantFromEat(z, victim, fatalImpaleDmg);
            }
          } else if (hadLilyPad) {
            const gPadIdx = sim.gridItems.findIndex((g) => g && g.hp > 0 && g.col === tCol && g.row === tRow && (String(g.id || "").toLowerCase() === "lilypad" || getGridMeta(sim, g)?.gridClass === "GridItemLilyPad"));
            if (gPadIdx !== -1) destroyGridItemWithEffects(sim, gPadIdx, false);
          }

          // BombegranateSeeds on (tCol, tRow) are ignored; Lily Pad or water shatters the surfboard without spawning GridItemSurfboard
          if (boardShattered) {
            shatterSurfboardAt(sim, tCol, tRow);
          } else {
            const sbId = caches.surfboardGridId || (sim.gridMap && sim.gridMap.has("surfboard") ? "surfboard" : "");
            if (sbId && !sim.gridItems.some((g) => g && g.col === tCol && g.row === tRow && String(g.id || "").toLowerCase() === sbId.toLowerCase())) {
              const sbGi = sim.spawnGridItem(sbId, tCol, tRow);
              if (sbGi) {
                sbGi._slammedIntro = true;
                sbGi.spawnElapsed = 0;
              }
            }
          }
        } else if (pwa.kind === "captain_release_parrot") {
          if (!z._parrotDead && !z._parrotShrunkGone && !z.shrunk && pwa.parrotId && sim.zombieMap.has(String(pwa.parrotId).toLowerCase())) {
            z._parrotAway = true;
            z.smashTimer = 0;
            z.smashClip = "";
            z.smashClipOffset = 0;
            const tgtP = (pwa.targetPlant && pwa.targetPlant.hp > 0 && sim.plants.includes(pwa.targetPlant) && !pwa.targetPlant.parrotBy && !(pwa.targetPlant._parrotGrabbingBy && pwa.targetPlant._parrotGrabbingBy.hp > 0 && sim.zombies.includes(pwa.targetPlant._parrotGrabbingBy)))
              ? pwa.targetPlant
              : null;
            const capRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
            // sub_bca474 (0xbca678..0xbca688): the parrot takes the Captain's own m_position (x, y, z)
            const hatSpawnX = z.x;
            const parrot = sim.spawnZombie(pwa.parrotId, capRow, hatSpawnX, false);
            if (parrot) {
              // sub_bca474 (0xbca474): restore surviving parrot HP across flights
              if ((z._savedParrotHp || 0) > 0) {
                parrot.hp = Math.min(parrot.maxHp, Number(z._savedParrotHp));
              }
              parrot.visualRow = typeof z.visualRow === "number" ? z.visualRow : capRow;
              const hatTakeoffZBu = Number(z.zHeightBoard || 0);
              parrot.zHeightBoard = hatTakeoffZBu;
              parrot.launchLiftY = hatTakeoffZBu * (CELL_H / 76.0);
              parrot.flying = true;
              parrot.walkingRight = false;
              parrot._parrotFlyRight = Boolean(tgtP && ((tgtP.worldX ?? (LAWN_X + (tgtP.col + 0.5) * CELL_W)) > hatSpawnX + 2.0));
              parrot.ignorePlantCollision = true;
              parrot.canTriggerWin = false;
              parrot._captainOwner = z;
              parrot._parrotTarget = tgtP;
              parrot._parrotPhase = "fly";
              z._activeParrot = parrot;
            }
          }
        } else if (pwa.kind === "disco_mech_summon") {
          const backupId = pwa.backupId;
          if (backupId && sim.zombieMap.has(String(backupId).toLowerCase())) {
            const dx64 = 64.0 * BOARD_TO_PX;
            const offsetsDisco = [[-1, 0], [1, 0], [0, -dx64], [0, dx64]];
            for (const [dr, dx] of offsetsDisco) {
              const rr = z.row + dr;
              if (rr < 0 || rr >= ROWS) continue;
              const dj = sim.spawnZombie(backupId, rr, clamp(z.x + dx, LAWN_X + 32, LAWN_X + 8.7 * CELL_W), false);
              if (dj) {
                // ZombieFutureJetpack::vfunc_204 (0xb44360): summoned Disco Jetpack dancers enter State 16 (ZS_JP_DroppingFromSky)
                if (typeof dj.cppEnterDroppingFromSky === "function") {
                  dj.cppEnterDroppingFromSky(sim);
                }
                if (z.hypnotized) sim._hypnotizeZombie(dj, 1.0);
                if (z.shrunk) sim._applyZombieCondition(dj, "shrunken", 999999);
              }
            }
          }
          z._pendingWindupAction = {
            kind: "disco_mech_dance_end",
            fireSec: (pwa.fireSec || (23.0 / 30.0)) + Number(pwa.idleDur || 1.50),
            fired: false,
            nextClip: "dance_end",
          };
        } else if (pwa.kind === "disco_mech_dance_end") {
          // Final dance_end recovery clip transition
        } else if (pwa.kind === "bug_bot_ball_pause") {
          z._pendingWindupAction = {
            kind: "bug_bot_unfold",
            fireSec: Number(pwa.unfoldFireSec || ((pwa.fireSec || 1.067) + 0.20)),
            fired: false,
            nextClip: "transition",
          };
        } else if (pwa.kind === "bug_bot_unfold") {
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Future_SpiderBot_Mvmt_Spawn");
        } else if (pwa.kind === "garg_imp_throw") {
          z._gargThrowingImp = false;
          const nextCount = Number(pwa.ammoIdx ?? (z.impAmmoThrownCount || 0)) + 1;
          z.impAmmoThrownCount = nextCount;
          if (!Array.isArray(z.hiddenImpProjectileLayers)) z.hiddenImpProjectileLayers = [];
          if (Array.isArray(pwa.layersToHide)) {
            for (let li = 0; li < pwa.layersToHide.length; li++) {
              if (!z.hiddenImpProjectileLayers.includes(pwa.layersToHide[li])) {
                z.hiddenImpProjectileLayers.push(pwa.layersToHide[li]);
              }
            }
          }
          if (nextCount >= Math.max(1, Number(pwa.totalSlots || 1))) {
            z.impThrown = true;
          }
          if (typeof sim._playSfx === "function") {
            sim._playSfx(pwa.isMechGarg ? "Play_Zomb_Future_Gargantuar_Mvmt_Cannon_Launch" : "Play_Zomb_Tutorial_Gargantuar_Mvmt_Attack_Throw");
          }
          if (pwa.impId && sim.zombieMap.has(String(pwa.impId).toLowerCase())) {
            // ZombieGargantuar::sub_b546b8 (0xb546b8) & sub_b54604 (0xb54604): spawn imp at m_position + ImpSpawnOffset {x, y, z}
            const gFaceSign = (z.hypnotized || z.walkingRight) ? -1.0 : 1.0;
            const bpxYG = CELL_H / 76.0;
            const startZBu = Math.max(0, Number(pwa.spawnOffZ || 0));
            const startLiftPxG = startZBu * bpxYG;
            const apexBoardG = Math.max(startZBu + 30, Number(pwa.apexBoard || 250));
            const flightTimeG = Math.max(0.45, Number(pwa.flightTime || 1.5));
            const startXImp = clamp(z.x + gFaceSign * Number(pwa.spawnOffX || 0) * (CELL_W / 64.0), LAWN_X + 20, LAWN_X + (COLS + 1.2) * CELL_W);
            const spreadPx = Number(pwa.totalSlots || 1) > 1 ? ((Number(pwa.ammoIdx || 0) % 2 === 0) ? -9 : 9) : 0;
            const landColClamped = clamp(Number(pwa.targetCol ?? 2), 0, COLS - 1);
            const landXImp = LAWN_X + (landColClamped + 0.5) * CELL_W + spreadPx;
            sim.spawnZombie(pwa.impId, z.row, startXImp, false, {
              thrownRider: /^west_bullrider/i.test(String(pwa.impId || "")),
              zHeightBoard: startZBu,
              launchLiftY: startLiftPxG,
              launchArc: makeTosserLaunchArc(startXImp, landXImp, startZBu, 0.0, apexBoardG, flightTimeG),
            });
          }
        } else if (pwa.kind === "garg_mech_laser_end") {
          // ZombieGargantuarMech::vfunc_216 (0xb4c0c4) -> sub_11c9a18 (0x11c9a18): shut off beam and play full "laser_end" recovery clip
          z._gargMechLaserState = null;
        } else if (pwa.kind === "garg_mech_laser") {
          // ZombieGargantuarMech::vfunc_215 (0xb4bd04) & vfunc_29 (0xb4b444): onEyeLaserStartComplete starts live dual-eye visor beam + ground scorch sweep
          const tx = LAWN_X + (clamp(pwa.targetCol, 0, COLS - 1) + 0.5) * CELL_W;
          const ty = LAWN_Y + (clamp(pwa.targetRow, 0, ROWS - 1) + PLANT_CELL_Y) * CELL_H;
          const warmUpDur = Math.max(0.25, Number(pwa.warmUp || 0.5));
          const sweepDur = Math.max(0.4, Number(pwa.sweepDur || 1.0));
          const sxL = typeof pwa.startX === "number" ? pwa.startX : tx;
          const syL = typeof pwa.startY === "number" ? pwa.startY : ty;
          const exL = typeof pwa.endX === "number" ? pwa.endX : clamp(tx - CELL_W * 1.4, LAWN_X + 18, LAWN_X + COLS * CELL_W - 24);
          const eyL = typeof pwa.endY === "number" ? pwa.endY : ty;
          z._gargMechLaserState = {
            active: true,
            elapsed: 0,
            warmUp: warmUpDur,
            sweepDur,
            startX: sxL,
            startY: syL,
            endX: exL,
            endY: eyL,
            curX: sxL,
            curY: syL,
            reachFrac: 0.08,
            sweeping: false,
            laserDmg: Number(pwa.laserDmg || 1000),
          };
          z._pendingWindupAction = {
            kind: "garg_mech_laser_end",
            fireSec: (pwa.fireSec || (53.0 / 30.0)) + warmUpDur + sweepDur,
            fired: false,
            nextClip: "laser_end",
          };
        } else if (pwa.kind === "imp_get_up") {
          // Transition from "imp land" -> "imp get up"
        } else if (pwa.kind === "boombox_power_loop") {
          // Transition from "power_up" -> looping "power" for BoomBoxDuration
          const pwrEndDur = Number(pwa.powerDownDur || 0.7);
          z._pendingWindupAction = {
            kind: "boombox_power_down",
            fireSec: (pwa.fireSec || 0.5) + Math.max(0.5, Number(pwa.holdDur || 6.0)),
            fired: false,
            nextClip: "power_down",
            prevJam: pwa.prevJam,
            powerDownDur: pwrEndDur,
          };
        } else if (pwa.kind === "boombox_power_down") {
          // Restore previous jam after Boombox finishes ballad override (JamStageMechanic m_numberOfJamOverrides--)
          if (z._holdingBoomboxJamOverride) {
            z._holdingBoomboxJamOverride = false;
            if (typeof sim._r4_popBoomboxJamOverride === "function") {
              sim._r4_popBoomboxJamOverride(pwa.prevJam);
            }
          }
        } else if (pwa.kind === "eighties_garg_sonic") {
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_80s_Gargantuar_Weapon_Impact_1st");
          const swRec = caches.projByAlias && caches.projByAlias.get("shockwavedefault");
          const swFields = (swRec && swRec.fields) || {};
          const spOff = zProps.ShockWaveSpawnOffset || { x: -50, y: -20 };
          const sx = z.x + Number(spOff.x ?? -50) * BOARD_TO_PX;
          const sy = LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H + Number(spOff.y ?? -20) * (CELL_H / 76.0);
          const velArr = Array.isArray(swFields.InitialVelocity) ? swFields.InitialVelocity : [];
          const vxBu = velArr[0] ? sampleRangeVal(velArr[0], -250.0) : -250.0;
          const attOff = swFields.AttachedPAMOffset || { x: -100.5, y: -97.0 };
          sim.projectiles.push({
            x: sx,
            startX: sx,
            y: sy,
            startY: sy,
            zHeight: 0,
            dzDt: 0,
            row: z.row,
            vx: vxBu * BOARD_TO_PX,
            vy: 0,
            dmg: Number(swFields.BaseDamage ?? 600),
            splash: 0,
            bounces: 0,
            pierce: false,
            lob: false,
            enemyShot: true,
            eightiesSonicWave: true,
            authoredLeft: true,
            pamAnchor: [-Number(attOff.x ?? -100.5), -Number(attOff.y ?? -97.0)],
            pamAnchorInPamUnits: false,
            ownerZombie: z,
            noPeaFallback: true,
            conds: [],
            pamId: swFields.AttachedPAM || "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE",
            clipName: "animation",
            renderImg: "",
            impactPam: swFields.ImpactPAM || "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
            impactClip: "animation",
            scale: 1.0,
            age: 0,
            rot: 0,
            spin: 0,
            hitSet: new Set(),
          });
        } else if (pwa.kind === "rockpuncher_smash_start") {
          z._pendingWindupAction = {
            kind: "rockpuncher_smash",
            fireSec: Number(pwa.smashImpactSec || 1.0),
            fired: false,
            targetPlant: pwa.targetPlant,
            targetCol: pwa.targetCol,
            targetRow: pwa.targetRow,
            smashDmg: pwa.smashDmg,
          };
        } else if (pwa.kind === "rockpuncher_smash") {
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Egypt_Gargantuar_Mvmt_Attack_Weapon_Impact");
          const blownHit = z._blownMidAction ? meleeVictimInReach(sim, z) : null;
          const pCol = blownHit ? blownHit.col : pwa.targetCol;
          const pRow = pwa.targetRow;
          const liveRp = z._blownMidAction
            ? blownHit
            : (pwa.targetPlant && pwa.targetPlant.hp > 0 && sim.plants.includes(pwa.targetPlant) && pwa.targetPlant.col === pCol && pwa.targetPlant.row === pRow)
              ? pwa.targetPlant
              : sim.plants.find((op) => op && op.hp > 0 && !op.isPad && op.col === pCol && op.row === pRow && !op.invulnerable && !op.isMint);
          if (liveRp) {
            const rpm = getPlantMeta(sim, liveRp);
            const rFw = (rpm && rpm.frameworkChain) || [];
            const rProps = getPlantTierProps(sim, liveRp);
            const rDmg = Number(pwa.smashDmg || 999999);
            const hasCap = Number(liveRp.maxInstantCrushDamage || liveRp.plantSmashDamage || rProps.SmashDamage || 0) > 0 || hasExact(rFw, "PlantSpikerock") || hasExact(rFw, "PlantEscapeRoot");
            if (hasCap) squishPlant(sim, liveRp, z, rDmg);
            else sim._damagePlantFromEat(z, liveRp, rDmg);
          }
          const craterId = (Number(zProps.CraterLifetime || 0) > 0 && caches.craterTimedGridId)
            ? caches.craterTimedGridId
            : caches.craterGridId;
          const inWaterCrater = typeof sim.tideCol === "number" && sim.tideCol < COLS && pCol >= sim.tideCol;
          // vfunc_170 does nothing with no target in reach: a blown-away punch leaves no crater
          if (craterId && !inWaterCrater && !(z._blownMidAction && !blownHit) && !sim.plants.some((op) => op && op.hp > 0 && op.col === pCol && op.row === pRow) && sim.gridMap.has(craterId.toLowerCase())) {
            sim.spawnGridItem(craterId, pCol, pRow);
          }
        } else if (pwa.kind === "zombie_spawn_chain_done") {
          // ZOMBIEACTIONS.json ZombieRaRefund: spawn ra_projectile at spawn_projectile event (f19), then transition into throw_end (24f)
          if (pwa.spawnAlias) {
            const dxSp = Number(pwa.spawnOffX ?? -20) * BOARD_TO_PX;
            const cntSp = Math.max(1, Number(pwa.spawnCount || 1));
            for (let di = 0; di < cntSp; di++) {
              const sz = sim.spawnZombie(pwa.spawnAlias, z.row, clamp(z.x + dxSp - di * 10, LAWN_X + 20, LAWN_X + COLS * CELL_W + 24), false);
              if (sz && pwa.isDoveAction) sz.flying = true;
            }
          }
          if (pwa.doneClip && typeof pwa.doneStartSec === "number") {
            z._pendingWindupAction = {
              kind: "zombie_spawn_done_clip",
              fireSec: pwa.doneStartSec,
              fired: false,
              nextClip: pwa.doneClip,
            };
          }
        } else if (pwa.kind === "zombie_spawn_done_clip") {
          // Smoothly plays SpawnDoneAnimation ("throw_end", 24f) until smashTimer ends
        } else if (pwa.kind === "bull_buck") {
          // ZombieBull::vfunc_170 (0xae4f64) -> ZombieBull::sub_ae4ff8 (0xae5188): spawn BullRider at (x - 60 BU, y, z + 50 BU) and launch to (x - 256 BU) in 0.75s via ZombieTosserSubSystem::sub_69f8b4
          if (!z.isBullVeteran && typeof z.onPopAnimEvent === "function") {
            z.onPopAnimEvent(sim, "launch", zProps, pwa.riderId, "Play_Zomb_WildWest_Imp_VO_Throw", "Play_Zomb_WildWest_Bull_Yell_Throw");
            z._pendingWindupAction = {
              kind: "bull_rear_done",
              fireSec: Number(pwa.rearDoneSec || ((115.0 / 24.0) - (1.0 / 60.0))),
              fired: false,
            };
          } else {
            if (typeof sim._playSfx === "function") {
              sim._playSfx("Play_Zomb_WildWest_Imp_VO_Throw");
              sim._playSfx("Play_Zomb_WildWest_Bull_Yell_Throw");
            }
            z.thrownRider = true;
            z._bullCharging = false;
            z._bullRechargeRem = Math.max(1.5, Number(zProps.BullRunAgainDelay || 3.0));
            if (pwa.riderId && sim.zombieMap.has(String(pwa.riderId).toLowerCase())) {
              const bpxYB = CELL_H / 76.0;
              const riderStartX = clamp(z.x - 60.0 * BOARD_TO_PX, LAWN_X + 20, LAWN_X + COLS * CELL_W);
              const riderTargetX = Math.max(LAWN_X + 0.45 * CELL_W, z.x - 256.0 * BOARD_TO_PX);
              const rider = sim.spawnZombie(pwa.riderId, z.row, riderStartX, false, {
                thrownRider: true,
                zHeightBoard: 50.0,
                launchLiftY: 50.0 * bpxYB,
                launchArc: makeTosserLaunchArc(riderStartX, riderTargetX, 50.0, 0.0, 220.0, 0.75),
              });
              // sub_ae4ff8 (0xae514c): a hypnotized bull's rider gets condition 23 and its team
              if (rider && z.hypnotized) {
                rider.hypnotized = true;
                rider.walkingRight = true;
              }
            }
          }
          if (z.isBullVeteran) {
            z._pendingWindupAction = { kind: "bull_rear_done", fireSec: Number(pwa.rearDoneSec || (115.0 / 24.0 - 1.0 / 60.0)), fired: false };
          }
        } else if (pwa.kind === "bull_rear_done") {
          if ((!z.isBullVeteran || z.hypnotized) && typeof z.exitStateRearing === "function") {
            z.exitStateRearing(sim);
            z.enterStateWalk(sim, zProps);
          }
        } else if (pwa.kind === "bull_lead_in") {
          if (!z.isBullVeteran && typeof z.exitStatePreRun === "function") {
            z.exitStatePreRun(sim);
            z.enterStateRunning(sim, zProps);
          } else {
            z._bullCharging = true;
          }
        } else if (pwa.kind === "bull_stamp_done") {
          if (!z.isBullVeteran && typeof z.exitStatePawing === "function") {
            z.exitStatePawing(sim);
            z.enterStatePreRun(sim, zProps);
          }
          z._pendingWindupAction = {
            kind: "bull_lead_in",
            fireSec: Number(pwa.leadInFireSec || ((pwa.fireSec || 2.5) + 12.0 / 24.0)),
            fired: false,
          };
        } else if (pwa.kind === "newspaper_enrage") {
          z._newspaperEnraging = false;
          z.enraged = true;
          z._gsActive = false;
        } else if (pwa.kind === "allstar_tackle") {
          const tpTackle = z._blownMidAction ? meleeVictimInReach(sim, z) : pwa.targetPlant;
          if (tpTackle && tpTackle.hp > 0 && hasExact(sim.plants, tpTackle)) {
            squishPlant(sim, tpTackle, z, pwa.tackleDmg || 1500);
          }
        } else if (pwa.kind === "allstar_punt_imp") {
          const sfImp = pwa.impTarget;
          if (sfImp && sfImp.hp > 0 && hasExact(sim.zombies, sfImp) && !sfImp.launchArc) {
            const rightmostPlant = sim.plants
              .filter((p) => p && p.row === z.row && !p.isPad && sim._isPlantTargetable(p) && (LAWN_X + (p.col + 0.5) * CELL_W) < sfImp.x)
              .sort((a, b) => b.col - a.col)[0] || null;
            const dstX = rightmostPlant
              ? (LAWN_X + (rightmostPlant.col + 0.5) * CELL_W)
              : clamp(sfImp.x - 4.0 * CELL_W, LAWN_X + 0.5 * CELL_W, sfImp.x - CELL_W);
            sfImp._allStarPunted = true;
            sfImp.launchArc = {
              startX: sfImp.x,
              endX: dstX,
              startRow: sfImp.row,
              endRow: sfImp.row,
              apexPx: 128 * (CELL_H / 76.0),
              dur: 1.5,
              elapsed: 0,
              parabolic: true,
            };
            sfImp._superfanTrigCol = COLS;
          }
        } else if (pwa.kind === "football_mech_push") {
          // ZombieMechFootball::vfunc_170 (0xb524e8) -> sub_b51d48 (0xb51d48): push plant column chain on "push" frame command (f21 = 0.70s) via smooth 0.50s Plant::Relocate (1.50s 4*PI spin if pushed off col 0); PushDamageToZombies applies only to Zombie/GridItem targets
          if (typeof z.onPopAnimEvent === "function") {
            z.onPopAnimEvent("push");
          }
        } else if (pwa.kind === "weasel_hoarder_release") {
          if (typeof pwa.spawnFn === "function") pwa.spawnFn();
        } else if (pwa.kind === "superfan_explode") {
          // ZombieModernSuperfanImp::vfunc_170 (0xbc0960): sub_86f2ec queries only plants on single cell (col, row)
          z._superfanDetonated = true;
          z._superfanExploding = false;
          const expDmg = Number(zProps.ExplosionDamage ?? 800);
          const zBx = typeof sim._screenToBoardX === "function" ? sim._screenToBoardX(z.x) : (200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0);
          const expCol = Math.floor((zBx - 200.0) * 0.015625);
          const expRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
          sim.explosions.push({ x: z.x, y: LAWN_Y + (expRow + 0.5) * CELL_H, t: 0.45, scale: 0.85 });
          for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
            const p = sim.plants[pi];
            if (!p || p.row !== expRow || p.col !== expCol || p.invulnerable || p.isMint) continue;
            sim._damagePlantFromEat(z, p, expDmg);
          }
          z._instantFatalKill = true;
          z.smashTimer = 0;
          z.hp = 0;
        } else if (pwa.kind === "helpdesk_laptop_throw") {
          z._helpdeskThrowingLaptop = false;
          z.laptopThrown = true;
          z.enraged = true;
          if (Array.isArray(z.armors)) {
            for (const ar of z.armors) {
              if (ar && !ar.helm) ar.dropped = true;
            }
          }
          const maxGridDist = Math.max(1, Number(zProps.MaxTossGridDistance ?? 3));
          const zColNow = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
          const candPlants = sim.plants
            .filter((p) => p && p.hp > 0 && p.instantFuse <= 0 && !p.invulnerable && !p.isMint && p.col <= zColNow && (zColNow - p.col) <= maxGridDist + 1)
            .sort((a, b) => {
              const drA = Math.abs(a.row - z.row);
              const drB = Math.abs(b.row - z.row);
              if (drA !== drB) return drA - drB;
              return b.col - a.col;
            });
          const dstCol = candPlants[0] ? candPlants[0].col : clamp(zColNow - Math.min(2, maxGridDist), 0, COLS - 1);
          const dstRow = candPlants[0] ? candPlants[0].row : z.row;
          const sx = z.x - 16;
          const sy = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 42;
          const ex = LAWN_X + (dstCol + 0.5) * CELL_W;
          const ey = LAWN_Y + (dstRow + PLANT_CELL_Y) * CELL_H;
          const ft = Math.max(0.45, Math.min(1.1, Number(zProps.TimeUntilHit ?? 0.8)));
          sim._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_PROJECTILE");
          sim._getPam("popanim", zProps.DeathExplosionPAM || "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE");
          sim.projectiles.push({
            x: sx, startX: sx, y: sy, startY: sy, zHeight: 0, dzDt: 0,
            lobEndX: ex, lobEndY: ey, flightTime: ft, peakH: Math.max(76, Number(zProps.ApexHeight || 300) * BOARD_TO_PX * 0.38),
            row: dstRow, vx: (ex - sx) / ft, vy: (ey - sy) / ft,
            dmg: Math.max(200, Number(zProps.DeathExplosionDamage ?? 800)),
            splashRadiusCols: Math.max(1, Number(zProps.DeathExplosionRadius ?? 2)),
            splash: 0, bounces: 0, pierce: false, lob: true, enemyShot: true, helpdeskLaptop: true,
            noPeaFallback: true, conds: [],
            pamId: "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_PROJECTILE",
            clipName: "animation", renderImg: "",
            impactPam: zProps.DeathExplosionPAM || "POPANIM_EFFECTS_ZOMBIE_CORPORATE_HELPDESK_LAPTOP_EXPLODE",
            impactClip: zProps.DeathExplosionAnim || "animation",
            scale: 0.95, age: 0, rot: 0, spin: -8.0, hitSet: new Set(),
          });
        } else if (pwa.kind === "breakdancer_kick" || pwa.kind === "breakdancer_spin_end") {
          // ZombieEightiesBreakDancer::vfunc_204 (0xb2e7f0), sub_b2d818 (0xb2d818) & sub_69f8b4 (0x69f8b4): handled by ZombieEightiesBreakDancer core state machine
        } else if (pwa.kind === "excavator_shovel") {
          // ZombieExcavator::vfunc_170 -> sub_ba1c70 (0xba1c70): toss shoveled cell plants along 0.50s 100-BU parabolic sine-arc (or 1.50s 4*PI spin off-board right if full)
          if (typeof z.onPopAnimEvent === "function") {
            z.m_board = sim;
            z.onPopAnimEvent("use_shovel", "", 55);
          } else if (!z.shovelLost) {
            shovelCellPlantsArc(sim, z, pwa.startCol, z.row, pwa.tossDist);
          }
        } else if (pwa.kind === "wizard_sheep") {
          // ZombieDarkWizardZapActionHandler::vfunc_13 (0xafe40c) picks the target again at use_action (sub_afe308)
          const cand = pickWizardZapTarget(sim, z);
          if (cand) wizardApplySheep(sim, z, cand, pwa);
        } else if (pwa.kind === "tomb_raiser") {
          // ZombieTombRaiser onThrow (sub_b23de8 -> sub_b23eb4): one bone (Projectile, TombraiserProjectile) flies to
          // m_throwingTarget in 1.5 s with a 250 apex argument (sub_ca2d50: ~146 BU high), ammo -1, Play_TombRaiser_Throw
          // sub_b23eb4 (0xb23eb4): spawn bone from "zombie_egypt_tr_bone" hand bone at f58 of "power" (-26.2 BU, +34.25 BU above footY) to (col*64+232, row*76+222) BU
          // POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT & IMAGE_ZOMBIE_BONE_PROJECTILE delegated to ZombieTombRaiser.cppOnThrow
          if (z && typeof z.cppOnThrow === "function") z.cppOnThrow(sim, zProps, caches);
        } else if (pwa.kind === "dark_king_knight") {
          // the target picked when the cast began, else whoever qualifies now
          const picked = pwa.peasant;
          const stillValid = picked && picked.hp > 0 && !picked.bleedingOut && !((picked.sunBeanMult || 0) > 0) && hasExact(sim.zombies, picked) &&
            !(picked.armors || []).some((a) => a && !a.broken && /^(crowndefault|knighthelmdefault)$/i.test(a.alias || ""));
          const peasant = stillValid ? picked : pickKnightTarget(sim, z, zProps, { LAWN_X, CELL_W });
          if (peasant) {
            // ZombieDarkKing::vfunc_170 (0xafaf74): knighting grants ShoulderArmorDefault (passdamage) + CrownDefault (1600 HP metallic helm)
            const zIdxK = typeof sim._h3_ensureZombieEngineIndex === "function" ? sim._h3_ensureZombieEngineIndex() : null;
            const knightAliases = ["ShoulderArmorDefault", "CrownDefault"];
            if (!Array.isArray(peasant.armors)) peasant.armors = [];
            // Replace any existing broken/lower helm cleanly and attach real OBB armor objects
            peasant.armors = peasant.armors.filter((a) => a && !a.broken && !a.helm);
            let addedRealHp = 0;
            for (let ki = 0; ki < knightAliases.length; ki++) {
              const kAl = knightAliases[ki];
              const kRec = (zIdxK && zIdxK.armorByAlias && zIdxK.armorByAlias.get(kAl.toLowerCase())) || null;
              const kOd = (kRec && kRec.obb && kRec.obb.objdata) || {};
              const kFlags = Array.isArray(kOd.ArmorFlags) ? kOd.ArmorFlags.map((f) => String(f).toLowerCase()) : (kAl === "CrownDefault" ? ["damageable", "droppable", "metallic", "helm"] : ["damageable", "passdamage"]);
              const kHp = Number(kOd.BaseHealth ?? 1600);
              const kLayers = Array.isArray(kOd.ArmorLayers) && kOd.ArmorLayers.length
                ? kOd.ArmorLayers.slice()
                : (kAl === "CrownDefault"
                  ? ["zombie_armor_crown_norm", "zombie_armor_crown_damage_01", "zombie_armor_crown_damage_02"]
                  : ["zombie_shoulder_armor_norm", "zombie_shoulder_armor_damage_01", "zombie_shoulder_armor_damage_02"]);
              const kThresholds = Array.isArray(kOd.ArmorLayerHealth) ? kOd.ArmorLayerHealth.slice() : [0.67, 0.33];
              const kObj = {
                alias: kAl,
                armorType: String(kOd.ArmorType || (kAl === "CrownDefault" ? "Crown" : "ShoulderArmor")),
                hp: kHp,
                maxHp: kHp,
                broken: false,
                invincible: kFlags.includes("invincible"),
                passdamage: kFlags.includes("passdamage"),
                droppable: kFlags.includes("droppable"),
                metallic: kFlags.includes("metallic"),
                helm: kFlags.includes("helm"),
                shield: kFlags.includes("shield"),
                layers: kLayers,
                layerHealth: kThresholds,
                activeLayer: kLayers[0] || "",
                impactSoundEvent: kOd.ImpactSoundEvent || "",
                dropSoundEvent: kOd.DropSoundEvent || "",
              };
              if (typeof sim._h3_syncArmorDamageLayer === "function") sim._h3_syncArmorDamageLayer(kObj);
              peasant.armors.push(kObj);
              if (!kObj.passdamage && !kObj.invincible) addedRealHp += kHp;
            }
            const helmHp = Math.max(400, addedRealHp || 1600);
            peasant.armorHp = helmHp;
            peasant.maxArmorHp = Math.max(peasant.maxArmorHp || 0, helmHp);
            peasant.armorType = "Crown";
            peasant.isMetallicArmor = true;
            sim._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_HAT_SWITCH_EFFECT");
            sim.splats.push({ pam: "POPANIM_EFFECTS_ZOMBIE_HAT_SWITCH_EFFECT", clip: "animation", x: peasant.x, y: LAWN_Y + (peasant.row + ZOMBIE_CELL_Y) * CELL_H - 68, scale: 0.95, elapsed: 0, dur: 0.65 });
          }
        } else if (pwa.kind === "fisherman_adjacent_toss") {
          const adjCol = Number(pwa.targetCol ?? (Math.floor((z.x - LAWN_X) / CELL_W) - 1));
          const adjRow = Number(pwa.targetRow ?? z.row);
          const adjStack = sim.plants.filter((op) => op && op.hp > 0 && !op.isPad && !op.isMint && !op.invulnerable && !op._relocation && op.col === adjCol && op.row === adjRow && !(typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(op)));
          for (let si = 0; si < adjStack.length; si++) {
            startPlantRelocation(sim, adjStack[si], COLS, adjRow, {
              dir: 1,
              forceArc: true,
              dur: 0.50,
              flingOffBoard: true,
              instigator: z,
            });
          }
        } else if (pwa.kind === "crystal_skull_charge") {
          // ZombieCrystalSkull::vfunc_109 (0xb9d740): power_up (20f) -> power (30f) -> power_down (38f, arming/lowering skull) -> attack (59f, laser @ f21)
          z._pendingWindupAction = {
            kind: "crystal_skull_power_down",
            fireSec: Number(pwa.powerDownSec || ((pwa.fireSec || (20.0 / 30.0)) + (30.0 / 30.0))),
            fired: false,
            nextClip: "power_down",
            attackStartSec: Number(pwa.attackStartSec),
            laserFireSec: Number(pwa.laserFireSec),
            frontP: pwa.frontP,
          };
        } else if (pwa.kind === "crystal_skull_power_down") {
          z._pendingWindupAction = {
            kind: "crystal_skull_attack_start",
            fireSec: Number(pwa.attackStartSec),
            fired: false,
            nextClip: "attack",
            laserFireSec: Number(pwa.laserFireSec),
            frontP: pwa.frontP,
          };
        } else if (pwa.kind === "crystal_skull_attack_start") {
          z._pendingWindupAction = {
            kind: "crystal_skull_laser",
            fireSec: Number(pwa.laserFireSec),
            fired: false,
            frontP: pwa.frontP,
          };
        } else if (pwa.kind === "crystal_skull_laser") {
          // ZombieCrystalSkull::vfunc_170 (0xb9e00c) & ZOMBIEPROPERTIES.json ZombieCrystalSkullDefault LaserBeamLength (200) / LaserBeamDamage (3000):
          // attach POPANIM_EFFECTS_CRYSTALSKULL_BEAM ("laser_beam") directly at Crystal Skull muzzle (-38 BU elevation) across LaserBeamLength
          const zScaleSk = (z.shrunk ? 0.5 : 1.0) * ((typeof z.artScale === "number" && z.artScale > 0) ? z.artScale : 1.0);
          const dirSk = (z.hypnotized || z.walkingRight) ? -1.0 : 1.0;
            const beamLenBu = Number(zProps.LaserBeamLength ?? 200);
            const beamLenPx = Math.max(CELL_W, beamLenBu * BOARD_TO_PX) * (z.shrunk ? 0.5 : 1.0);
            const beamDmg = Number(zProps.LaserBeamDamage ?? 3000);
            if (z.hp > 0 && !z.bleedingOut) {
            sim._getPam("popanim", "POPANIM_EFFECTS_CRYSTALSKULL_BEAM");
            const zVisRowSk = typeof z.visualRow === "number" ? z.visualRow : z.row;
            const zFootYSk = LAWN_Y + (zVisRowSk + ZOMBIE_CELL_Y) * CELL_H;
            sim.splats.push({
              pam: "POPANIM_EFFECTS_CRYSTALSKULL_BEAM",
              clip: "laser_beam",
              x: z.x + 9.4 * zScaleSk * dirSk,
              y: zFootYSk - 38.0 * (CELL_H / 76.0) * zScaleSk,
              pamAnchor: [396.0, 190.5],
              pamAnchorInPamUnits: true,
              scale: beamLenPx / (503.0 * PAM_SCALE),
              flipX: dirSk,
              elapsed: 0,
              dur: 20.0 / 30.0,
            });
              if (beamDmg > 0 && !z.hypnotized) {
                const beamVictims = sim.plants.filter((bp) => {
                  if (!bp || bp.hp <= 0 || bp.row !== z.row || bp.instantFuse > 0 || bp.invulnerable || bp.isMint) return false;
                  if (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(bp)) return false;
                  const bpx = bp.worldX ?? (LAWN_X + (bp.col + 0.5) * CELL_W);
                  const dist = (z.x - bpx) * dirSk;
                  return dist >= -12 && dist <= beamLenPx;
                });
                for (let bi = 0; bi < beamVictims.length; bi++) {
                  sim._damagePlantFromEat(z, beamVictims[bi], beamDmg);
                }
              } else if (beamDmg > 0) {
              for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
                const oz = sim.zombies[zi];
                if (!oz || oz === z || oz.hp <= 0 || oz.hypnotized || oz.row !== z.row) continue;
                const distZ = (oz.x - z.x);
                if (distZ >= -12 && distZ <= beamLenPx) {
                  sim._damageZombie(oz, beamDmg, { instigator: z });
                }
              }
            }
          }
          // power_down (38f arming) already ran before attack (59f) per ZombieCrystalSkull::vfunc_109 (0xb9d740)
        } else if (pwa.kind === "mc_jam_spin") {
          // ZombieEightiesMC::vfunc_124 -> sub_b35b5c (0xb35b5c) & sub_b35984 (0xb35984):
          // deal exact JamAttackDamage (600) within circular JamAttackRadius (100 BU) strictly to plants with PlantHeight > 1 (skipping ground & low plants)
          if (typeof z.onPopAnimEvent === "function" ? (z.onPopAnimEvent(31, "use_action") && false) : z.jamActive) {
            const mcDmg = Number(zProps.JamAttackDamage ?? 600);
            const mcRadBu = Math.max(50, Number(zProps.JamAttackRadius ?? 100));
            const zBxMc = sim._screenToBoardX(z.x);
            const zByMc = 222.0 + z.row * 76.0;
            for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
              const mp = sim.plants[pi];
              if (!mp || mp.hp <= 0 || mp.isPad || mp.invulnerable || mp.isMint || !sim._isPlantTargetable(mp)) continue;
              if (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(mp)) continue;
              const mpm = getPlantMeta(sim, mp);
              const mpFw = (mpm && mpm.frameworkChain) || mp.frameworkChain || [];
              const mpProps = getPlantTierProps(sim, mp);
              const hLow = String(mpProps.Height || (mpm && mpm.height) || "").toLowerCase();
              const mpIdLow = String(mp.id || "").toLowerCase();
              const isGroundOrLow = (
                hLow === "ground" ||
                hLow === "low" ||
                mpIdLow === "puffshroom" ||
                mpIdLow === "sunshroom" ||
                mpIdLow === "shadowshroom" ||
                hasExact(mpFw, "PlantSpikeweed") ||
                hasExact(mpFw, "PlantSpikerock") ||
                hasExact(mpFw, "PlantIceweed") ||
                hasExact(mpFw, "PlantPotatomine") ||
                hasExact(mpFw, "PlantTeleportatoMine") ||
                hasExact(mpFw, "PlantEscapeRoot") ||
                hasExact(mpFw, "PlantIceburg") ||
                hasExact(mpFw, "PlantStallia") ||
                hasExact(mpFw, "PlantSpringbean") ||
                hasExact(mpFw, "PlantLavaGuava") ||
                hasExact(mpFw, "PlantSolarSage") ||
                hasExact(mpFw, "PlantOlivePit") ||
                hasExact(mpFw, "PlantLilyPad")
              );
              if (isGroundOrLow) continue;
              const pBxMc = mp.worldX != null ? sim._screenToBoardX(mp.worldX) : (232.0 + mp.col * 64.0);
              const pByMc = 222.0 + mp.row * 76.0;
              if (Math.hypot(pBxMc - zBxMc, pByMc - zByMc) <= mcRadBu) {
                sim._damagePlantFromEat(z, mp, mcDmg);
              }
            }
          }
        } else if (pwa.kind === "cannon_fire") {
          // ZombiePirateCannon::vfunc_210 (0xbc8454): spawn ImpType at barrel (x - 65, z + 37 BU) and launch to 504.0 BU (or 568.0 BU water) via sub_69f8b4
          z.cannonVolleys = (z.cannonVolleys || 0) + 1;
          const cannonImpId = pwa.cannonImpId;
          if (cannonImpId) {
            const bpxYC = CELL_H / 76.0;
            const barrelX = clamp(z.x - 65.0 * BOARD_TO_PX, LAWN_X + 20, LAWN_X + (COLS + 1.2) * CELL_W);
            const landBoardX = pwa.fallWater ? 568.0 : 504.0;
            const landX = typeof boardToScreenXFromSim === "function"
              ? boardToScreenXFromSim(sim, landBoardX)
              : (LAWN_X + (clamp(Number(pwa.landCol ?? 4), 0, COLS - 1) + 0.25) * CELL_W);
            const shotHBu = Math.max(60, Number(zProps.ImpShotHeight ?? 95));
            const shotDur = Math.max(0.35, Number(zProps.ImpShotTime ?? 0.85));
            sim.spawnZombie(cannonImpId, z.row, barrelX, false, {
              zHeightBoard: 37.0,
              launchLiftY: 37.0 * bpxYC,
              launchArc: makeTosserLaunchArc(barrelX, landX, 37.0, 0.0, shotHBu, shotDur, z.row, z.row),
            });
          }
          const maxAmmo = Math.max(0, Number(zProps.Ammo ?? 5));
          if (z.cannonVolleys >= maxAmmo) {
            z.specialTimer = Math.max(1.5, Number(zProps.ShotCooldown ?? 6.5));
          }
        } else if (pwa.kind === "roman_healer_cast") {
          const targetsH = Array.isArray(pwa.targets) ? pwa.targets : [];
          const healerFootY = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H;
          if (pwa.beamPam) {
            sim.splats.push({ pam: pwa.beamPam, clip: "animation", x: z.x - 16, y: healerFootY - 58, scale: 1.0, elapsed: 0, dur: 0.75 });
          }
          for (let hi = 0; hi < targetsH.length; hi++) {
            const ally = targetsH[hi];
            if (!ally || ally.hp <= 0 || !sim.zombies.includes(ally)) continue;
            if (pwa.castMode === "hypno" && ally.hypnotized && ally !== z) {
              ally.hypnotized = false;
              ally.walkingRight = false;
            } else if (pwa.castMode === "poison") {
              ally.poisonTimer = 0;
              ally.chillTimer = 0;
              ally.stunTimer = 0;
              ally.stallTimer = 0;
              ally.sunFxTimer = 0;
              ally.headStunFxTimer = 0;
              ally.stallFxTimer = 0;
            } else if (pwa.castMode === "hp" && !ally.hypnotized && ally.hp < ally.maxHp) {
              ally.hp = clamp(ally.hp + ally.maxHp * Math.max(0.05, Number(pwa.healPct || 0.5)), 0, ally.maxHp);
            }
            if (pwa.auraPam) {
              sim.splats.push({
                pam: pwa.auraPam,
                clip: "start",
                x: ally.x,
                y: LAWN_Y + (ally.row + ZOMBIE_CELL_Y) * CELL_H + Number(pwa.auraOffY ?? -25) * (CELL_H / 76.0),
                scale: 0.95,
                elapsed: 0,
                dur: 0.95,
              });
            }
          }
          z._pendingWindupAction = {
            kind: "roman_healer_power_down",
            fireSec: (pwa.fireSec || 0.5) + Number(pwa.powerLoopDur || 0.8),
            fired: false,
            nextClip: "power_down",
          };
        } else if (pwa.kind === "roman_healer_power_down") {
          // Transition power -> power_down
        } else if (pwa.kind === "medusa_petrify") {
          const frontZ = pwa.targetZombie;
          if (frontZ && frontZ.hp > 0 && frontZ.hypnotized && sim.zombies.includes(frontZ)) {
            const sxM = frontZ.x;
            const srM = frontZ.row;
            const pTypeM = pwa.petrifiedType || "zombie_statue";
            const baseSpec = typeof sim._h3_resolveZombieSpec === "function" ? sim._h3_resolveZombieSpec(pTypeM) : null;
            const baseHp = baseSpec ? Number(baseSpec.getProp("Hitpoints") || 700) : 700;
            sim.splats.push({
              pam: "POPANIM_EFFECTS_ZOMBIE_ROMAN_MEDUSA_PETRIFICATION_EFFECT",
              clip: "animation",
              x: sxM,
              y: LAWN_Y + (srM + ZOMBIE_CELL_Y) * CELL_H - 24,
              scale: 1.0,
              elapsed: 0,
              dur: 0.85,
            });
            const zIdxM = sim.zombies.indexOf(frontZ);
            if (zIdxM !== -1) sim.zombies.splice(zIdxM, 1);
            const stHp = baseHp * Math.max(1, Number(pwa.hpMult || 2));
            sim.spawnZombie(pTypeM, srM, sxM, false, { hp: stHp, maxHp: stHp });
          }
        } else if (pwa.kind === "magician_dove_intro") {
          z._pendingWindupAction = {
            kind: "magician_dove_release",
            fireSec: pwa.releaseFireSec || ((pwa.fireSec || 1.1) + 2.0),
            fired: false,
            spawnAlias: pwa.spawnAlias,
            spawnCount: pwa.spawnCount,
            spawnOffX: pwa.spawnOffX,
            spawnOffY: pwa.spawnOffY,
          };
        } else if (pwa.kind === "magician_dove_release") {
          const dAlias = pwa.spawnAlias;
          const dCount = Math.max(1, Number(pwa.spawnCount || 1));
          if (dAlias && sim.zombieMap && sim.zombieMap.has(String(dAlias).toLowerCase())) {
            const baseDx = Number(pwa.spawnOffX ?? -55) * BOARD_TO_PX;
            for (let di = 0; di < dCount; di++) {
              const spreadX = (di - (dCount - 1) * 0.5) * 14;
              const doveZ = sim.spawnZombie(dAlias, z.row, clamp(z.x + baseDx + spreadX, LAWN_X + 20, LAWN_X + COLS * CELL_W + 24), false);
              if (doveZ) {
                doveZ.flying = true;
                doveZ.visualRow = clamp(z.row + ((di % 3) - 1) * 0.22, 0, ROWS - 1);
              }
            }
          }
        } else if (pwa.kind === "ballista_load_done") {
          z._pendingWindupAction = {
            kind: "ballista_fire_vase",
            fireSec: pwa.fireEvtAfterLoad || ((pwa.fireSec || 2.5) + 0.75),
            fired: false,
          };
        } else if (pwa.kind === "ballista_fire_vase") {
          // ZombieRomanBallista sub_be61f8: spawn RomanTossedVase at (x - 10, y, z + 145 BU) with VaseShotHeight (500 BU) & VaseShotTime (1.0s)
          z._ballistaShots = (z._ballistaShots || 0) + 1;
          const zColB = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 2, COLS - 1);
          const leftOff = Number(zProps.VaseTargetLeftmostGridXOffset ?? -6);
          const rightOff = Number(zProps.VaseTargetRightmostGridXOffset ?? -2);
          const minColB = clamp(zColB + leftOff, 0, COLS - 2);
          const maxColB = clamp(zColB + rightOff, minColB, COLS - 2);
          const laneTargets = sim.plants.filter((p) => p && p.hp > 0 && p.row === z.row && !p.isPad && p.col >= minColB && p.col <= maxColB && sim._isPlantTargetable(p));
          const defGridX = Number(zProps.VaseDefaultGridX ?? 3) + (Math.random() > Number(zProps.ChanceImpFallsInWater ?? 0.0) ? 0 : 1);
          const dstColB = typeof z._cppResolvedVaseCol === "number"
            ? clamp(z._cppResolvedVaseCol, 0, COLS - 2)
            : (laneTargets.length ? laneTargets[0].col : clamp(defGridX, 0, COLS - 2));
          const entriesB = (zProps.ZombieSpawnData && Array.isArray(zProps.ZombieSpawnData.Entries)) ? zProps.ZombieSpawnData.Entries : [];
          let pickedZB = "roman";
          if (entriesB.length) {
            const totWB = entriesB.reduce((s, e) => s + Math.max(0.01, Number((e && e.Weight) ?? 1)), 0);
            let rollWB = Math.random() * totWB;
            for (let ei = 0; ei < entriesB.length; ei++) {
              rollWB -= Math.max(0.01, Number((entriesB[ei] && entriesB[ei].Weight) ?? 1));
              if (rollWB <= 0) {
                pickedZB = String(entriesB[ei].TypeName || "roman");
                break;
              }
            }
          }
          // sub_be61f8 -> sub_be70a0 -> sub_ca2d50 (0xca2d50): exact 3D board-space launch from (x - 10, y, z = 145 BU) with VaseShotHeight = 500 & VaseShotTime = 1.0s
          const startBoardX = 200.0 + ((z.x - LAWN_X) / BOARD_TO_PX) - 10.0;
          const endBoardX = 232.0 + dstColB * 64.0 + 16.0;
          const laneBoardY = 160.0 + (z.row + ZOMBIE_CELL_Y) * 76.0;
          const startZBu = 145.0;
          const ftV = Math.max(0.45, Number(zProps.VaseShotTime ?? 1.0));
          const shotHBu = Math.max(180.0, Number(zProps.VaseShotHeight ?? 500.0));
          const s0Bu = Math.min(shotHBu, shotHBu - startZBu);
          const denomT = Math.max(0.05, ftV * 0.5 - ftV * ftV * 0.125);
          const azBu = (-s0Bu) / denomT;
          const vz0Bu = ((0.0 - startZBu) / ftV) - 0.5 * azBu * ftV;
          const sxV = LAWN_X + (startBoardX - 200.0) * BOARD_TO_PX;
          const exV = LAWN_X + (endBoardX - 200.0) * BOARD_TO_PX;
          const eyV = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H;
          sim._getPam("popanim", "POPANIM_VASEBREAKER_VASE_BROWN");
          sim.projectiles.push({
            _true3DLob: true,
            boardX: startBoardX, boardY: laneBoardY, boardZ: startZBu,
            vxBoard: (endBoardX - startBoardX) / ftV, vyBoard: 0, vzBoard: vz0Bu, azBoard: azBu,
            x: sxV, startX: sxV, y: eyV, startY: eyV, groundY: eyV,
            zHeight: startZBu * (CELL_H / 76.0), zHeightPx: startZBu * (CELL_H / 76.0), dzDt: vz0Bu * (CELL_H / 76.0),
            lobEndX: exV, lobEndY: eyV, flightTime: ftV, peakH: 202.0 * (CELL_H / 76.0),
            row: z.row, vx: (exV - sxV) / ftV, vy: 0,
            dmg: 1750, splash: 0, bounces: 0, pierce: false, lob: true, enemyShot: true,
            romanBallistaVase: true, projClassName: "RomanBallistaProjectile",
            targetCol: dstColB, vaseSpawnZombieId: pickedZB, ownerZombie: z,
            noPeaFallback: true, conds: [],
            pamId: "POPANIM_VASEBREAKER_VASE_BROWN", clipName: "idle", renderImg: "",
            impactPam: "POPANIM_VASEBREAKER_VASE_BROWN", impactClip: "break2",
            scale: 0.95, age: 0, rot: -Math.random() * Math.PI * 2.0,
            spin: -(10.0 + Math.random() * 10.0), hitSet: new Set(),
          });
        } else if (pwa.kind === "roman_imp_land_net") {
          // ZombieRomanImp::vfunc_226 (0xbe04b0): suspend plant on landing cell for NetSuspendSeconds (10s) and hide impnet_ball / impnet_rope
          if (typeof z.onImpLandedHook === "function") {
            z.onImpLandedHook(sim);
          } else {
            z._romanNetThrown = true;
            const impCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
            const netSec = clamp(Number(zProps.NetSuspendSeconds ?? 10.0), 1.0, 15.0);
            const cellP = sim.plants.filter((p) => p && p.hp > 0 && p.col === impCol && p.row === z.row && !p.isPad && !p.invulnerable && !p.isMint);
            if (cellP.length) {
              sim._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
              for (let ni = 0; ni < cellP.length; ni++) {
                cellP[ni].stunTimer = Math.max(cellP[ni].stunTimer || 0, netSec);
                cellP[ni]._romanNetRem = Math.max(cellP[ni]._romanNetRem || 0, netSec);
                cellP[ni]._romanNetElapsed = 0;
              }
            }
          }
        } else if (pwa.kind === "zcorp_imp_smash") {
          // ZombieZCorpImp::vfunc_170 (0xbe95ec): PlaySample("Play_Zombie_ZCorp_Garg_Attack") at f39 = 1.30s re-queries AttackRect target and deals SmashDamage (750) * dmgScale
          if (typeof z.onPopAnimEvent === "function") {
            z.onPopAnimEvent("eat", "PlaySample", "Play_Zombie_ZCorp_Garg_Attack", sim, pwa);
          }
        }
      }
      if (z.smashTimer <= 0) {
        if (z._newspaperEnraging) {
          z._newspaperEnraging = false;
          z.enraged = true;
        }
        // ZombieAnimRig::vfunc_33 (0x8dc460): reset locomotion root-motion state so post-action walk starts cleanly at frame 0
        z._gsActive = false;
        z._gsSeededOnce = true;
        z.walkAnimTime = 0;
        const endedTombThrow = Boolean(z._pendingWindupAction && z._pendingWindupAction.kind === "tomb_raiser");
        z._pendingWindupAction = null;
        z.smashClip = "";
        z.smashClipOffset = 0;
        if (endedTombThrow && (z._tombAttempts || 0) > 0) tombOnThrowAnimDone(sim, z, zProps);
        // ZombieLostCityBug onFlyUpCompleted -> state 17 (fly over), onFlyDownCompleted -> state 1 (walk)
        if (z._bugFly === "up") {
          if (typeof z.cppOnFlyUpCompleted === "function") z.cppOnFlyUpCompleted();
          else { z._bugFly = "over"; z._gsActive = false; }
        } else if (z._bugFly === "down") {
          if (typeof z.cppOnFlyDownCompleted === "function") z.cppOnFlyDownCompleted();
          else { z._bugFly = ""; z._gsActive = false; }
        }
      }
      if (isGargEntity && !z.smashDealt && z.smashElapsed >= (z.smashHitTime || 1.00)) {
        z.smashDealt = true;
        if (z.smashNextClip1) {
          z.smashClip = z.smashNextClip1;
          z.smashClipOffset = z.smashHitTime || z.smashElapsed;
        }
        if (z._isMechDoubleSmash && typeof sim._playSfx === "function") {
          sim._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_Melee_Impact");
        }
        const pickGargSmashVictim = () => {
          if (z.smashTarget && z.smashTarget.hp > 0 && hasExact(sim.plants, z.smashTarget) && z.smashTarget.row === z.row && (typeof z.smashTargetCol !== "number" || z.smashTarget.col === z.smashTargetCol)) {
            return z.smashTarget;
          }
          if (typeof z.smashTargetCol === "number") {
            const sameCell = sim.plants
              .filter((op) => op && op.hp > 0 && !op.isPad && op.row === z.row && op.col === z.smashTargetCol && !op.invulnerable && !op.isMint && sim._isPlantTargetable(op))
              .sort((a, b) => ((b.isVine || b.isArmorPlant) ? 1 : 0) - ((a.isVine || a.isArmorPlant) ? 1 : 0));
            if (sameCell[0]) return sameCell[0];
          }
          return sim.plants
            .filter((op) => op && op.hp > 0 && !op.isPad && op.row === z.row && !op.invulnerable && !op.isMint && sim._isPlantTargetable(op) && Math.abs((LAWN_X + (op.col + 0.5) * CELL_W) - (z.x - 28)) <= CELL_W * 0.72)
            .sort((a, b) => b.col - a.col)[0] || null;
        };
        const vic1 = z._blownMidAction ? meleeVictimInReach(sim, z) : pickGargSmashVictim();
        if (z.smashTarget?.props?.EffectStacks) {
          const potion = findPotionInReach(sim, z, sim._getZombieAttackRectBoard(z));
          potion?.applyDamage({ sourceZombie: z, flags: 0x80000, amount: z.smashDamage ?? zProps.SmashDamage }, sim);
        } else if (vic1) {
          const gSmashDmg = Number(z.smashDamage || zProps.SmashDamage || 1500);
          smashPlantStack(sim, vic1.col, vic1.row, (p) => squishPlant(sim, p, z, gSmashDmg)); // sub_1337020: the whole cell
        }
          if (hasExact(zChain, "ZombieEightiesGargantuar") && typeof z.cppOnBoardMeleeSmashEvent === "function") {
            // ZombieEightiesGargantuar::vfunc_170 (0xb30c24) -> sub_b30f18 (0xb30f18) & sub_b3089c (0xb3089c)
            z.cppOnBoardMeleeSmashEvent(sim);
          }
      }
      if (isGargEntity && z.smashDealt && !z.smashSecondDealt && (z.smashSecondHitTime || 0) > 0 && z.smashElapsed >= z.smashSecondHitTime) {
        z.smashSecondDealt = true;
        if (z.smashNextClip2) {
          z.smashClip = z.smashNextClip2;
          z.smashClipOffset = z.smashSecondHitTime;
        }
        if (typeof sim._playSfx === "function") {
          sim._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_Melee_Impact");
        }
        const pickGargSmashVictim = () => {
          if (z.smashTarget && z.smashTarget.hp > 0 && hasExact(sim.plants, z.smashTarget) && z.smashTarget.row === z.row && (typeof z.smashTargetCol !== "number" || z.smashTarget.col === z.smashTargetCol)) {
            return z.smashTarget;
          }
          if (typeof z.smashTargetCol === "number") {
            const sameCell = sim.plants
              .filter((op) => op && op.hp > 0 && !op.isPad && op.row === z.row && op.col === z.smashTargetCol && !op.invulnerable && !op.isMint && sim._isPlantTargetable(op))
              .sort((a, b) => ((b.isVine || b.isArmorPlant) ? 1 : 0) - ((a.isVine || a.isArmorPlant) ? 1 : 0));
            if (sameCell[0]) return sameCell[0];
          }
          return sim.plants
            .filter((op) => op && op.hp > 0 && !op.isPad && op.row === z.row && !op.invulnerable && !op.isMint && sim._isPlantTargetable(op) && Math.abs((LAWN_X + (op.col + 0.5) * CELL_W) - (z.x - 28)) <= CELL_W * 0.72)
            .sort((a, b) => b.col - a.col)[0] || null;
        };
        const vic2 = z._blownMidAction ? meleeVictimInReach(sim, z) : pickGargSmashVictim();
        if (z.smashTarget?.props?.EffectStacks) {
          const potion = findPotionInReach(sim, z, sim._getZombieAttackRectBoard(z));
          potion?.applyDamage({ sourceZombie: z, flags: 0x80000, amount: z.smashDamage ?? zProps.SmashDamage }, sim);
        } else if (vic2) {
          const gSmashDmg2 = Number(z.smashDamage || zProps.SmashDamage || 1500);
          smashPlantStack(sim, vic2.col, vic2.row, (p) => squishPlant(sim, p, z, gSmashDmg2));
        }
      }
      if ((z.isHunter || hasExact(zChain, "ZombieIceAgeHunter")) && z.hunterShotPending && z.smashElapsed >= (z.hunterFireDelay || 0.833)) {
        z.hunterShotPending = false;
        const projAct = zm ? zm.resolvedActions.find((a) => a.objclass === "ZombieProjectileActionDefinition") : null;
        const actFields = (projAct && projAct.fields) || {};
        const projAl = parseRtidAlias(actFields.Projectile || "");
        const projRec = caches.projByAlias.get(projAl.toLowerCase()) || null;
        const pf = (projRec && projRec.fields) || {};
        const so = actFields.SpawnOffset || { x: -20.0, y: 0.0, z: 45.0 };
        const sx = z.x + Number(so.x ?? -20.0) * BOARD_TO_PX;
        const sy = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - Number(so.z ?? 45.0) * BOARD_TO_PX;
        const initVelArr = Array.isArray(pf.InitialVelocity) ? pf.InitialVelocity : [];
        const vxBoard = initVelArr[0] ? sampleRangeVal(initVelArr[0], -500.0) : -500.0;
        if (pf.RenderImage) sim._getImg(`/api/asset/sprite/${pf.RenderImage}.png`);
        if (pf.ImpactPAM) sim._getPam("popanim", pf.ImpactPAM);
        sim.projectiles.push({
          x: sx,
          startX: sx,
          y: sy,
          startY: sy,
          zHeight: 0,
          dzDt: 0,
          lobEndX: sx,
          lobEndY: sy,
          flightTime: 0,
          peakH: 0,
          row: z.row,
          vx: vxBoard * BOARD_TO_PX,
          vy: 0,
          dmg: Number(pf.BaseDamage || 0),
          splash: 0,
          bounces: 0,
          pierce: false,
          lob: false,
          enemyShot: true,
          snowball: true,
          // PROJECTILETYPES.json HunterSnowballDefault CollisionFlags ["normal_plants", "tall_plants"]: no grid items, so
          // the snowball never meets a planttarget_iceblock (without them the default mask hit the ice block)
          collisionFlags: Array.isArray(pf.CollisionFlags) ? [...pf.CollisionFlags] : null,
          _hasExplicitCFlags: Array.isArray(pf.CollisionFlags),
          damageFlags: Array.isArray(pf.DamageFlags) ? [...pf.DamageFlags] : ["frost_whole_stage", "heals_iceblocks", "shooter"],
          healAmount: Number(pf.HealAmount || 50),
          noPeaFallback: true,
          conds: [],
          pamId: pf.AttachedPAM || "",
          clipName: "animation",
          renderImg: pf.RenderImage || "",
          impactPam: pf.ImpactPAM || "",
          impactClip: "animation",
          scale: 1.12,
          age: 0,
          rot: 0,
          spin: -14.0,
          hitSet: new Set(),
        });
      }
      if (z.hp <= 0 || z.smashTimer > 0) continue;
    }

    // ZombieBeachOctopus::vfunc_124 @ 0xacbff4 & ZombieBeachOctopus::vfunc_127 @ 0xacc4ec (ZOMBIEACTIONS.json ZombieOctopusProjectileAction TimeBeforeFirst {Min: 7.5, Max: 8.5}, TimeBetween {Min: 12.0, Max: 13.0})
    const isOctoEntity = Boolean(z.isOcto || hasExact(zChain, "ZombieBeachOctopus"));
    if (isOctoEntity && !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn) && typeof z.cppDriveDefaultOctopus === "function") {
      if (z.cppDriveDefaultOctopus(dt, spdFactor, sim)) continue;
    }

    // ZombieTombRaiser (engine state machine, see stepTombRaiser)
    const isTombEntity = Boolean(z.isTombRaiser || hasExact(zChain, "ZombieTombRaiser"));
    if (isTombEntity && stepTombRaiser(sim, z, zProps, dt * spdFactor)) continue;

    // ZombieDarkWizard::vfunc_124 (0xafca50): the first walk update sets the next zap to now + TimeBeforeFirst; when the
    // board clock passes it, it re-arms to now + TimeBetween and zaps if sub_c41478 finds a target (otherwise that window
    // is lost). The clock is TimeMgr's (chill does not slow it) and there is no column gate, so a wizard still right of the
    // lawn zaps too. Contact with a plant zaps through vfunc_127 (ZombieRuntime vfunc_127_UpdateEating).
    const isWizardEntity = Boolean(z.isWizard || hasExact(zChain, "ZombieDarkWizard"));
    if (isWizardEntity && !z.hypnotized && !z.eating && !(z.smashTimer > 0) && !(cppOn && z.cppIsCoreClass && z.cppIsCoreClass("ZombieDarkWizard"))) {
      const wizAct = zm ? zm.resolvedActions.find((a) => a.objclass === "ZombieDarkWizardZapActionDefinition") : null;
      const wizF = (wizAct && wizAct.fields) || {};
      const now = Number(sim.time || 0);
      if (typeof z._wizNextZap !== "number") z._wizNextZap = now + sampleRangeVal(wizF.TimeBeforeFirst, 7.5);
      if (now > z._wizNextZap) {
        z._wizNextZap = now + sampleRangeVal(wizF.TimeBetween, 12.0);
        const pam = sim._getPam("zombie", z.id);
        const rigApi = globalThis.SolsticeAnimRig;

        {
          const cand = pickWizardZapTarget(sim, z);
          if (cand) {
            const smClip = (rigApi && pam && rigApi.firstExistingClip(pam, ["sheep", "cast", "power", "throw", "smash"])) || "sheep";
            const fullDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, smClip, 69.0 / 30.0) : (69.0 / 30.0);
            const rawEvt = (rigApi && pam && rigApi.getClipEventTime) ? rigApi.getClipEventTime(pam, smClip, ["use_action"], 37.0 / 30.0) : (37.0 / 30.0);
            const fireSec = rawEvt > 0.05 ? rawEvt : (37.0 / 30.0);
            z.eating = false;
            z._gsActive = false;
            z.smashClip = smClip;
            z.smashTimer = Math.max(fireSec + 0.35, fullDur);
            z.smashElapsed = 0;
            z._pendingWindupAction = {
              kind: "wizard_sheep",
              fireSec,
              fired: false,
              cand,
              boltPam: wizF.ProjectilePopAnim || "POPANIM_EFFECTS_DARK_WIZARD_LIGHTNINGBOLT",
              sheepPam: wizF.SheepPopAnim || "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING",
              sheepOffset: wizF.SheepOffset || { mX: 0, mY: 20 },
              soundOnActivate: wizF.SoundOnActivate || "Play_RaZombie_WandActivate",
            };
            continue;
          }
        }
      }
    }

    // ZombieIceAgeHunter::vfunc_124 (0xb8c79c), ZombieIceAgeHunter::vfunc_127 (0xb8cac0), ZombieIceAgeHunter::vfunc_169 (0xb8bcb4), ZombieIceAgeHunter::vfunc_107 (0xc0ad2c)
    if ((z.isHunter || hasExact(zChain, "ZombieIceAgeHunter")) && typeof z.cppDefaultRuntimeStep === "function") {
      if (!(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn) && z.cppDefaultRuntimeStep(dt, spdFactor, sim)) continue;
    } else if ((z.isHunter || hasExact(zChain, "ZombieIceAgeHunter")) && !z.eating && z.x < LAWN_X + 8.85 * CELL_W) {
      const projAct = zm ? zm.resolvedActions.find((a) => a.objclass === "ZombieProjectileActionDefinition") : null;
      const actF = (projAct && projAct.fields) || {};
      if (typeof z.hunterTimer !== "number") {
        z.hunterTimer = sampleRangeVal(actF.TimeBeforeFirst, 7.5);
      }
      z.hunterTimer -= dt * spdFactor;
      if (z.hunterTimer <= 0) {
        const nearR = Number(zProps.NearAttackRange ?? 1) - 0.25;
        const farR = Number(zProps.FarAttackRange ?? 4) + 0.75;
        const zTileCol = (z.x - LAWN_X) / CELL_W;
        const rowTarget = sim.plants
          .filter((p) => {
            if (p.row !== z.row || p.col >= Math.floor(zTileCol) || (zTileCol - p.col) < nearR || (zTileCol - p.col) > farR) return false;
            if (typeof sim._isFrostImmunePlant === "function" && sim._isFrostImmunePlant(p.id)) return false;
            return !sim.gridItems.some((g) => g.col === p.col && g.row === p.row && Boolean(getGridMeta(sim, g)?.isFreezeEncase));
          })
          .sort((a, b) => b.col - a.col)[0];
        const iceHealTarget = !rowTarget
          ? sim.gridItems.filter((g) => {
            if (g.row !== z.row || g.hp >= g.maxHp) return false;
            const gm = getGridMeta(sim, g);
            if (!gm || (!gm.isFreezeEncase && !gm.isZombieCondTarget)) return false;
            return (zTileCol - g.col) >= 0.5 && (zTileCol - g.col) <= farR;
          }).sort((a, b) => b.col - a.col)[0]
          : null;
        const chosenTarget = rowTarget || iceHealTarget;
        if (chosenTarget) {
          const pam = sim._getPam("zombie", z.id);
          const rigApi = globalThis.SolsticeAnimRig;
          const thClip = (rigApi && pam && rigApi.firstExistingClip(pam, ["throw", "smash"])) || "throw";
          const thDur = rigApi && pam ? Math.min(1.45, rigApi.getClipDuration(pam, thClip, 1.15)) : 1.15;
          z.smashClip = thClip;
          z.smashTimer = thDur;
          z.hunterFireDelay = rigApi && pam ? rigApi.getClipFireDelay(pam, thClip, 0.72) : 0.833;
          z.smashElapsed = 0;
          z.hunterShotPending = true;
          z.hunterTargetCell = chosenTarget.col;

          // ZombieIceAgeHunter::sub_b8c0d4 (0xb8c0d4): throw all SnowballsPerBarrage (3) back-to-back without walking between throws;
          // only reset cooldown (TimeBetweenBarrages) once the full barrage finishes.
          const perBarrage = Number(z.hunterSnowballsPerBarrage || zProps.SnowballsPerBarrage || 3);
          z.hunterSnowballsThrown = (z.hunterSnowballsThrown || 0) + 1;
          if (z.hunterSnowballsThrown < perBarrage) {
            z.hunterTimer = 0;
          } else {
            z.hunterSnowballsThrown = 0;
            z.hunterTimer = sampleRangeVal(actF.TimeBetweenBarrages, 10.5);
          }
          continue;
        } else {
          z.hunterSnowballsThrown = 0;
          z.hunterTimer = 0.5;
        }
      }
    }

    const zCol = Math.floor((z.x - LAWN_X) / CELL_W);
    if (z.dinoSpeedTimer && z.dinoSpeedTimer > 0) {
      if ((z.chillTimer || 0) > 0 || (z.freezeTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.butterTimer || 0) > 0 || onSapPre) z.dinoSpeedTimer = 0;
      else z.dinoSpeedTimer = Math.max(0, z.dinoSpeedTimer - dt);
    }

    // Stationary & Special World Zombie Classes
    const isCannonZ = Boolean(z.isCannon || hasExact(zChain, "ZombiePirateCannon"));
    const isCaptainZ = Boolean(z.isPirateCaptain || hasExact(zChain, "ZombiePirateCaptain"));
    if (isCaptainZ && !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn) && typeof z.cppStep === "function") {
      z.cppStep(dt, spdFactor, sim); // ZombiePirateCaptain::vfunc_124 (0xbca7d8) & vfunc_127 (0xbca7fc) -> sub_bc99c8 (0xbc99c8)
    }
    const isDiscoMechZ = Boolean(z.isDiscoMech || hasExact(zChain, "ZombieMechDisco"));
    // ZombieMechDisco::vfunc_124 (0xb4e894), vfunc_207..212 (0xb4e93c..0xb4f6f8): exact C++ Disco-tron 3000 state machine
    if (isDiscoMechZ && !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn) && typeof z.cppStepDefaultDisco === "function") {
      if (z.cppStepDefaultDisco(dt, spdFactor, sim)) continue;
    }
    const isDarkKingZ = Boolean(z.isDarkKing || hasExact(zChain, "ZombieDarkKing"));
    const isFishermanZ = Boolean(z.isFisherman || hasExact(zChain, "ZombieBeachFisherman"));
    const isSkullZ = Boolean(z.isCrystalSkull || hasExact(zChain, "ZombieCrystalSkull"));
    const isBreakdancerZ = Boolean(z.isBreakdancer || hasExact(zChain, "ZombieEightiesBreakDancer"));
    if (isBreakdancerZ && typeof z.cppStepBreakDancerBoard === "function" && z.cppStepBreakDancerBoard(sim, dt, spdFactor)) {
      continue;
    }

    // ZombieDarkKing::vfunc_204 (0xafa004), ZombieDarkKing::vfunc_208 (0xafa74c) & ZombieBeachFisherman::vfunc_49 (0xac7e6c): play one-shot "intro" before idle/ability cycle
    if (isDarkKingZ && !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn && z.cppIsCoreClass("ZombieDarkKing")) && typeof z.cppStepDefaultRuntime === "function") {
      z.cppStepDefaultRuntime(dt, spdFactor, sim);
      continue;
    }
    if (z._introClipState) {
      const iPam = sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : (z.assetId || z.id));
      const iRig = globalThis.SolsticeAnimRig;
      if (iRig && iPam && iRig.hasClip && iRig.hasClip(iPam, z._introClipState.clip)) {
        z._introClipState.dur = iRig.getClipDuration(iPam, z._introClipState.clip, z._introClipState.dur);
      }
      z._introClipState.elapsed += dt * spdFactor;
      z.eating = false;
      z._gsActive = false;
      if (z._introClipState.elapsed >= z._introClipState.dur) {
        z._introClipState = null;
      } else {
        continue;
      }
    }

    // ZombiePirateCannon::vfunc_124 (0xbc8028): C++ state machine (ZS_Walk -> ZS_PCannon_Waiting -> ZS_PCannon_PrepForFire -> ZS_PCannon_Firing / ZS_PCannon_Explode)
    if (isCannonZ && !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn) && typeof z.cppStep === "function" && z.cppStep(dt, spdFactor, sim)) {
      // ZombiesAteYourBrainsModule::sub_14369b8 (0x14369b8) checks the lose line on its own, outside the zombie state
      // machine: a cannon whose walk-in path was never set (spawned from a grid item: m_startPos / m_endPos = 0 in the
      // constructor 0xbc6950, ZombiePirateCannon::vfunc_124 0xbc8028 moves it to x = 0) ends the level here
      if (!z.bleedingOut && !z.mowedDown && z.canTriggerWin !== false && !(sim.outcome || sim.endLevelBag) && z.x <= loseScreenX) {
        sim.outcome = "lose";
        sim.loseZombie = z;
        sim.loseZombie.loseAlpha = 1.0;
        sim.loseElapsed = 0;
        if (sim.hooks && sim.hooks.onHudUpdate) sim.hooks.onHudUpdate();
      }
      continue;
    }

    if (isCannonZ && !z.isStationaryActor && z.x <= boardToScreenXFromSim(sim, 798.4)) {
      z.isStationaryActor = true;
    }
    const canRunSpecial = isCannonZ
      ? Boolean(z.isStationaryActor && !z._cannonRollIn)
      : Boolean((isCaptainZ || isDiscoMechZ || isDarkKingZ || isFishermanZ || isSkullZ || isBreakdancerZ) && z.x <= LAWN_X + 8.85 * CELL_W);
    if (canRunSpecial) {
      z.specialTimer = (typeof z.specialTimer === "number" ? z.specialTimer : 6.0) - dt * spdFactor;
      if (z.specialTimer <= 0 && (z.smashTimer || 0) <= 0) {
        if (isCannonZ) {
          // ZombiePirateCannon::vfunc_205 (0xbc7a2c) & vfunc_210 (0xbc8454): fire while cannonVolleys < Ammo; when Ammo == 0 (carnie_cannon) or exhausted, enter final_die
          const cPam = sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : (z.assetId || z.id));
          const cRig = globalThis.SolsticeAnimRig;
          const cannonImpId = (zProps.ImpType && sim.zombieMap.has(String(zProps.ImpType).toLowerCase()))
            ? zProps.ImpType
            : (caches.impByWorld.get(zWorld) || caches.defaultImpId);
          const rawAmmo = Math.max(0, Number(zProps.Ammo ?? 5));
          if ((z.cannonVolleys || 0) >= rawAmmo) {
            const burstSec = (cRig && cPam && cRig.getClipEventTime)
              ? cRig.getClipEventTime(cPam, "final_die", ["use_action"], 0.80)
              : 0.80;
            z._cannonFinalBurst = true;
            z._cannonBurstEvtSec = burstSec > 0.05 ? burstSec : 0.80;
            z._cannonImpId = cannonImpId || "";
            z.smashTimer = 0;
            z.hp = 0;
            continue;
          }
          z.specialTimer = Math.max(2.5, Number(zProps.ShotCooldown ?? 10.0));
          const hasPrep = Boolean(cRig && cPam && cRig.hasClip && cRig.hasClip(cPam, "prep"));
          const prepDur = hasPrep ? cRig.getClipDuration(cPam, "prep", 0.45) : 0;
          const fireDur = (cRig && cPam && cRig.getClipDuration) ? cRig.getClipDuration(cPam, "fire", 47.0 / 30.0) : (47.0 / 30.0);
          const fallWater = Math.random() < Number(zProps.ChanceImpFallsInWater ?? 0);
          const landCol = fallWater ? 3 : 4;
          z.eating = false;
          z._gsActive = false;
          z.smashClip = hasPrep ? "prep" : "fire";
          z.smashClipOffset = 0;
          z.smashTimer = Math.max(0.85, prepDur + fireDur);
          z.smashElapsed = 0;
          z._pendingWindupAction = {
            kind: "cannon_fire",
            fireSec: prepDur > 0.05 ? prepDur : (4.0 / 30.0),
            fired: false,
            nextClip: hasPrep ? "fire" : "",
            cannonImpId,
            landCol,
            fallWater,
          };
          continue;
        } else if (isCaptainZ) {
          if (z._parrotDead || z._parrotShrunkGone || z.shrunk || (z._activeParrot && z._activeParrot.hp > 0 && sim.zombies.includes(z._activeParrot))) {
            z.specialTimer = Math.max(1.5, Number(zProps.ParrotRetryCooldown || 1.5));
          } else {
            z.specialTimer = Math.max(4.0, Number(zProps.ParrotCooldown || 7.0));
            const parrotId = caches.captainParrotId;
            const parrotMeta = parrotId ? getZombieMeta(sim, parrotId) : null;
            const exclRaw = parrotMeta && parrotMeta.props ? parrotMeta.props.ParrotTargetExcludeList : null;
            const stealCand = sim.plants.filter((p) => {
              if (!p || p.hp <= 0 || p.endangered || p.isPad || p.instantFuse > 0 || p.invulnerable || p.isMint || p.parrotBy) return false;
              if (p._parrotGrabbingBy && p._parrotGrabbingBy.hp > 0 && sim.zombies.includes(p._parrotGrabbingBy)) return false;
              if (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(p)) return false;
              if (Array.isArray(exclRaw)) {
                const lowPid = String(p.id || "").toLowerCase();
                if (exclRaw.some((ex) => String(ex || "").toLowerCase() === lowPid)) return false;
              } else if (exclRaw && evalRestrictionSet(sim, exclRaw, [p.id])) {
                return false;
              }
              return true;
            });
            if (stealCand.length && parrotId && sim.zombieMap.has(parrotId.toLowerCase())) {
              const tgtP = stealCand[Math.floor(Math.random() * stealCand.length)];
              z.eating = false;
              z._gsActive = false;
              z.smashClip = "parrot_release";
              z.smashClipOffset = 0;
              z.smashTimer = 24.0 / 30.0;
              z.smashElapsed = 0;
              z._pendingWindupAction = {
                kind: "captain_release_parrot",
                fireSec: 23.0 / 30.0,
                fired: false,
                parrotId,
                targetPlant: tgtP,
              };
              continue;
            } else {
              z.specialTimer = Math.max(1.0, Number(zProps.ParrotRetryCooldown || 1.0));
            }
          }
        } else if (isDiscoMechZ) {
          // ZOMBIEPROPERTIES.json ZombieMechDisco DanceDuration (6.0s) & DanceCountdown (10.0s): handled by ZombieMechDisco::vfunc_124 (0xb4e894) / vfunc_207 (0xb4e93c)
          if (typeof z.updateStateWalk === "function") z.updateStateWalk();
          continue;
        } else if (isDarkKingZ) {
          if (z.hypnotized) continue;
          z.specialTimer = Math.max(0.5, Number(zProps.DelayBetweenKnightings ?? 2.5));
          const peasant = pickKnightTarget(sim, z, zProps, { LAWN_X, CELL_W });
          if (peasant) {
            const kPam = sim._getPam("zombie", z.id);
            const kRig = globalThis.SolsticeAnimRig;
            const kDur = (kRig && kPam && kRig.getClipDuration) ? kRig.getClipDuration(kPam, "special", 120.0 / 30.0) : (120.0 / 30.0);
            const kEvt = (kRig && kPam && kRig.getClipEventTime) ? kRig.getClipEventTime(kPam, "special", ["knight", "use_action"], 57.0 / 30.0) : (57.0 / 30.0);
            const fireSec = kEvt > 0.05 ? kEvt : (57.0 / 30.0);
            z.smashClip = "special";
            z.smashTimer = Math.max(fireSec + 0.35, kDur);
            z.smashElapsed = 0;
            z._pendingWindupAction = {
              kind: "dark_king_knight",
              fireSec,
              fired: false,
              peasant,
            };
            continue;
          }
        } else if (isFishermanZ) {
          if (z.hypnotized) continue;
          z.specialTimer = Math.max(2.0, Number(zProps.DelayBetweenCasting > 0 ? zProps.DelayBetweenCasting : 3.0));
          const fishCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
          const allowedLowSpec = zProps.AllowedLowPlants || null;
          const isEligibleFishPlant = (p) => {
            if (!p || p.hp <= 0 || p.row !== z.row || p.isPad || p.instantFuse > 0 || p.invulnerable || p.isMint || p._relocation) return false;
            if (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(p)) return false;
            const hName = plantHeightName(sim, p);
            if (hName === "ground" || hName === "low") {
              return Boolean(allowedLowSpec && evalRestrictionSet(sim, allowedLowSpec, [p.id, p.typeName]));
            }
            return true;
          };
          // sub_ac8dd8 (0xac8dd8): adjacent cell (fishCol - 1) triggers 73f "toss" flinging plant stack off right edge at f33 = 1.10s
          const adjColF = fishCol - 1;
          if (adjColF >= 0 && sim.plants.some((p) => p && p.col === adjColF && isEligibleFishPlant(p))) {
            const fPam = sim._getPam("zombie", z.assetId || z.id);
            const fRig = globalThis.SolsticeAnimRig;
            const tClipF = (fRig && fPam && fRig.firstExistingClip && fRig.firstExistingClip(fPam, ["toss", "cast"])) || "toss";
            const tDurF = (fRig && fPam && fRig.getClipDuration) ? fRig.getClipDuration(fPam, tClipF, 73.0 / 30.0) : (73.0 / 30.0);
            const tEvtF = (fRig && fPam && fRig.getClipEventTime) ? fRig.getClipEventTime(fPam, tClipF, ["use_action"], 33.0 / 30.0) : (33.0 / 30.0);
            z.eating = false;
            z._gsActive = false;
            z.smashClip = tClipF;
            z.smashClipOffset = 0;
            z.smashTimer = Math.max(tDurF, 1.45);
            z.smashElapsed = 0;
            z._pendingWindupAction = {
              kind: "fisherman_adjacent_toss",
              fireSec: tEvtF > 0.05 ? tEvtF : (33.0 / 30.0),
              fired: false,
              targetCol: adjColF,
              targetRow: z.row,
            };
            continue;
          }
          // sub_ac8edc (0xac8edc) & sub_aca150 (0xaca150): cast hook strictly in [fishCol - maxRange .. fishCol - minRange]
          const minCastR = Math.max(2, Number(zProps.CastingAreaMinRange ?? 2));
          const maxCastR = Math.max(minCastR, Number(zProps.CastingAreaMaxRange ?? 7));
          const rightmostP = sim.plants
            .filter((p) => isEligibleFishPlant(p) && (fishCol - p.col) >= minCastR && (fishCol - p.col) <= maxCastR)
            .sort((a, b) => b.col - a.col)[0] || null;
          if (rightmostP) {
            const fPam = sim._getPam("zombie", z.assetId || z.id);
            const fRig = globalThis.SolsticeAnimRig;
            const fCastDur = (fRig && fPam && fRig.getClipDuration) ? fRig.getClipDuration(fPam, "cast", 38.0 / 30.0) : (38.0 / 30.0);
            const fReelDur = (fRig && fPam && fRig.getClipDuration) ? fRig.getClipDuration(fPam, "reel", 43.0 / 30.0) : (43.0 / 30.0);
            z.fishermanHookState = {
              phase: "cast",
              elapsed: 0,
              castDur: fCastDur,
              hookEvtSec: 33.0 / 30.0,
              loopDur: Math.max(0.2, Number(zProps.DelayBeforeReeling ?? 0.60)),
              reelDur: fReelDur,
              pullEvtSec: 12.0 / 30.0,
              hookSpawned: false,
              pulled: false,
              targetPlant: rightmostP,
            };
            continue;
          }
        } else if (isSkullZ) {
            const isCppSkull = typeof z.cppIsCoreClass === "function" && z.cppIsCoreClass("ZombieCrystalSkull");
            z.specialTimer = isCppSkull ? 1e9 : Math.max(0.1, Number(zProps.LaserCooldownTime ?? 5.0));
            const maxColSpan = Math.max(1, Math.round(Number(zProps.LaserBeamLength ?? 200) / caches.board.boardCellW));
            const frontP = isCppSkull ? null : sim.plants
              .filter((p) => p.row === z.row && p.col < zCol && zCol - p.col <= maxColSpan && p.instantFuse <= 0 && !(typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(p)))
              .sort((a, b) => b.col - a.col)[0];
            if (frontP) {
              // ZombieCrystalSkull::vfunc_109 (0xb9d740) & ZombieAnimRig_CrystalSkull: power_up (20f) -> power (30f) -> power_down (38f, lowering skull to aim!) -> attack (59f, beam @ f21)
              const sPam = sim._getPam("zombie", z.id);
              const sRig = globalThis.SolsticeAnimRig;
              const hasPwrChain = Boolean(sRig && sPam && sRig.hasClip && sRig.hasClip(sPam, "power_up") && sRig.hasClip(sPam, "power") && sRig.hasClip(sPam, "power_down"));
              const upDur = hasPwrChain ? sRig.getClipDuration(sPam, "power_up", 20.0 / 30.0) : 0;
              const chargeTotal = Number(zProps.ChargingTime ?? 5.0);
              const holdDur = hasPwrChain ? Math.max(sRig.getClipDuration(sPam, "power", 30.0 / 30.0), chargeTotal - upDur) : 0;
              const downDur = hasPwrChain ? sRig.getClipDuration(sPam, "power_down", 38.0 / 30.0) : 0;
              const sDur = (sRig && sPam && sRig.getClipDuration) ? sRig.getClipDuration(sPam, "attack", 59.0 / 30.0) : (59.0 / 30.0);
            const sEvt = (sRig && sPam && sRig.getClipEventTime) ? sRig.getClipEventTime(sPam, "attack", ["laser_on", "use_action"], 21.0 / 30.0) : (21.0 / 30.0);
            const atkEvt = sEvt > 0.05 ? sEvt : (21.0 / 30.0);
            z.eating = false;
            z._gsActive = false;
            z.smashClipOffset = 0;
            z.smashElapsed = 0;
            if (hasPwrChain) {
              z.smashClip = "power_up";
              z.smashTimer = upDur + holdDur + downDur + sDur;
              z._pendingWindupAction = {
                kind: "crystal_skull_charge",
                fireSec: upDur,
                fired: false,
                nextClip: "power",
                powerDownSec: upDur + holdDur,
                attackStartSec: upDur + holdDur + downDur,
                laserFireSec: upDur + holdDur + downDur + atkEvt,
                frontP,
              };
            } else {
              z.smashClip = "attack";
              z.smashTimer = Math.max(atkEvt + 0.35, sDur);
              z._pendingWindupAction = {
                kind: "crystal_skull_laser",
                fireSec: atkEvt,
                fired: false,
                frontP,
              };
            }
            continue;
          }
        } else if (isBreakdancerZ) {
          // ZombieEightiesBreakDancer::vfunc_124 (0xb2e184), vfunc_127 (0xb2e2e4), vfunc_204 (0xb2e7f0) & sub_b2d818 (0xb2d818): per-tick AttackRect check runs in ZombieEightiesBreakDancer
        }
      }
    }

    // Ambush entry states: Swashbuckler / Relic Hunter multi-swing pendulum & Lost Pilot parachute hang
    if (z.swingState) {
      const sw = z.swingState;
      z.eating = false;
      z._gsActive = false;
      sw.elapsed += dt * spdFactor;
      const swSample = sim._syncSwashbucklerSwingKinematics(z);
      const phaseDur = Math.max(0.5, Number((swSample && swSample.dur) || sw.dur || 2.20));
      if (sw.phase === "swing_back") {
        if (sw.elapsed >= phaseDur) {
          sw.elapsed -= phaseDur;
          sw.cyclesLeft = Math.max(0, (sw.cyclesLeft || 1) - 1);
          if (sw.cyclesLeft <= 0) {
            sw.phase = sw.failDrop ? "swing_failure" : "swing_success";
            sw.clipName = sw.failDrop ? "swing failure" : "swing success";
            sim._syncSwashbucklerSwingKinematics(z);
          }
        }
      } else if (sw.phase === "swing_failure") {
        if (!sw._splashDone && sw.elapsed >= (48.0 / 30.0)) {
          sw._splashDone = true;
          sim._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
          sim.splats.push({
            pam: "POPANIM_EFFECTS_PLANT_DROWNING",
            clip: "animation",
            x: z.x,
            y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
            scale: 0.95,
            elapsed: 0,
            dur: 0.85,
          });
        }
        if (sw.elapsed >= phaseDur) {
          sim._dropZombieLootAndScoreOnce(z);
          sim.zombies.splice(i, 1);
        }
      } else {
        if (!sw._checkedReleaseWater && sw.released) {
          sw._checkedReleaseWater = true;
          z.x = sw.landingX;
          z.zHeightBoard = 0;
          if (sw.failDrop || sim._checkZombieWaterDropDrown(z)) {
            sim._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
            sim.splats.push({
              pam: "POPANIM_EFFECTS_PLANT_DROWNING",
              clip: "animation",
              x: z.x,
              y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
              scale: 0.95,
              elapsed: 0,
              dur: 0.85,
            });
            sim._dropZombieLootAndScoreOnce(z);
            sim.zombies.splice(i, 1);
            continue;
          }
        }
        if (sw.elapsed >= phaseDur) {
          const finalX = sw.landingX;
          z.swingState = null;
          z.x = finalX;
          z.zHeightBoard = 0;
        }
      }
      if (z.swingState) continue;
    }
    if (z.swingTimer && z.swingTimer > 0) {
      z.swingElapsed = (z.swingElapsed || 0) + dt * spdFactor;
      z.swingTimer = Math.max(0, z.swingTimer - dt * spdFactor);
      if (z.swingTimer <= 0 && (z._swashFallInDrink || sim._checkZombieWaterDropDrown(z))) {
        sim._dropZombieLootAndScoreOnce(z);
        sim.zombies.splice(i, 1);
      }
      continue;
    }
    if (z.parachutePhase && stepZombieParachute(sim, z, dt, spdFactor, zProps)) continue;
    if (z._tentExitTimer && z._tentExitTimer > 0) {
      z._tentExitElapsed = (z._tentExitElapsed || 0) + dt * spdFactor;
      z._tentExitTimer = Math.max(0, z._tentExitTimer - dt * spdFactor);
      continue;
    }
    if (z.airDropTimer && z.airDropTimer > 0) {
      // ZombieRainSpawner::sub_5e2444 (0x5e2444) & ZombieImp::vfunc_206 (0xb564c8): drop from z0 = 600.0 BU under downward gravity z(u) = 600*(1 - u^2)
      if (!z._airDropTotalDur) z._airDropTotalDur = Math.max(0.2, Number(z.airDropDur || z.airDropTimer || 1.5));
      z.airDropTimer = Math.max(0, z.airDropTimer - dt);
      const uAirDrop = clamp(1.0 - (z.airDropTimer / Math.max(0.2, z._airDropTotalDur)), 0, 1);
      z.zHeightBoard = z.airDropTimer > 0 ? (Number(z.airDropStartZBu || 600.0) * (1.0 - uAirDrop * uAirDrop)) : 0;
      if (z.airDropTimer <= 0) {
        z.zHeightBoard = 0;
        // EntityComponent_GroundEffect::sub_9070cc (0x9070cc): stage DirtSpawnEffectName at (-40, -58) BU -> pamAnchor [80.0, 136.0]
        const stgLowBot = String(sim.stageId || "").toLowerCase();
        const botDirtPam = (sim.stageInfo && sim.stageInfo.moduleObb && sim.stageInfo.moduleObb.DirtSpawnEffectName) ||
          (sim.m_stageModule && sim.m_stageModule.m_dirtSpawnEffectName) ||
          (/pirate/.test(stgLowBot) ? "POPANIM_EFFECTS_DIRT_SPAWN_PIRATE" :
           /future/.test(stgLowBot) ? "POPANIM_EFFECTS_DIRT_SPAWN_FUTURE" :
           /(egypt|west|cowboy|dino|beach|iceage)/.test(stgLowBot) ? "POPANIM_EFFECTS_DIRT_SPAWN_DIRT" :
           "POPANIM_EFFECTS_DIRT_SPAWN_GRASS");
        sim._getPam("popanim", botDirtPam);
        sim.splats.push({
          pam: botDirtPam,
          clip: "tomb_dirt_anim",
          pamAnchor: [80.0, 136.0],
          pamAnchorInPamUnits: true,
          x: z.x,
          y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
          scale: (CELL_H / 152.0) / 0.78,
          elapsed: 0,
          dur: 20.0 / 30.0,
        });
        const adPam = sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : (z.assetId || z.id));
        const adRig = globalThis.SolsticeAnimRig;
        if (adPam && adRig && adRig.hasClip && adRig.hasClip(adPam, "impact") && adRig.hasClip(adPam, "transition")) {
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Future_SpiderBot_Mvmt_Land");
          const impDur = adRig.getClipDuration(adPam, "impact", 32.0 / 30.0);
          const ballDur = adRig.hasClip(adPam, "Idle_Ball") ? 0.20 : 0;
          const trDur = adRig.getClipDuration(adPam, "transition", 37.0 / 30.0);
          z._gsActive = false;
          z.smashClip = "impact";
          z.smashClipOffset = 0;
          z.smashElapsed = 0;
          z.smashTimer = impDur + ballDur + trDur;
          z._pendingWindupAction = ballDur > 0
            ? { kind: "bug_bot_ball_pause", fireSec: impDur, fired: false, nextClip: "Idle_Ball", unfoldFireSec: impDur + ballDur }
            : { kind: "bug_bot_unfold", fireSec: impDur, fired: false, nextClip: "transition" };
        } else if (adPam && adRig && adRig.hasClip && adRig.hasClip(adPam, "land2")) {
          z._gsActive = false;
          z.smashClip = "land2";
          z.smashClipOffset = 0;
          z.smashElapsed = 0;
          z.smashTimer = adRig.getClipDuration(adPam, "land2", 30.0 / 30.0);
        }
      }
      continue;
    }
    if (advanceZombieRise(z, dt, sim)) continue;
    // Zombie::vfunc_163 (0xc553b8), state 11: progress = state time / 7 s (the state time runs at the zombie's time
    // scale), eased twice by smoothstep (sub_7ca638 type 4); at 1 it goes straight to walking (vfunc_73 -> state 1)
    // while the storm's "outro" plays over it
    if (z.targetX !== null && z.targetX !== undefined) {
      z.stormElapsed = (z.stormElapsed || 0) + dt * sim._getZombieConditionSpeedFactor(z);
      const u = Math.min(1, z.stormElapsed / 7.0);
      const s1 = u * u * (3 - 2 * u);
      if (!z.stormSounded && z.x < LAWN_X + 593 * BOARD_TO_PX) { // sub_62867c: once it is inside the screen (x < 826)
        z.stormSounded = true; // sub_9c2e40 (0x9c2e40)
        sim._playSfx(z.stormKind === "snowstorm" ? "Play_Zomb_IceAge_IceStorm_Start" : "Play_Zomb_Egypt_Sandstorm_Start");
      }
      z.x = z.stormStartX + (z.targetX - z.stormStartX) * (s1 * s1 * (3 - 2 * s1));
      if (u < 1) continue;
      z.x = z.targetX;
      z.targetX = null;
      z.stormOutroTimer = z.stormKind === "snowstorm" ? (20.0 / 30.0) : (20.0 / 60.0);
      // sub_9c3098 (0x9c3098), from Zombie::vfunc_164
      sim._playSfx(z.stormKind === "snowstorm" ? "Play_Zomb_IceAge_IceStorm_End" : "Play_Zomb_Egypt_Sandstorm_End");
    } else if (z.stormKind) {
      z.stormOutroTimer -= dt;
      if (z.stormOutroTimer <= 0) z.stormKind = null;
    }

    // GridItemSliderTile lane deflection (read Direction from OBB GridItemSliderTileProps)
    // GridItemSliderTile::vfunc_70 (0x10b2d50) & ZombieChicken::vfunc_84 (0xae806c): ZombieWeasel AffectedBySliders = false exempts from slider deflection
    if (!sim._isZombieOffGround(z) && !(hasExact(zChain, "ZombieWeasel") && (typeof z.getCritterReleaseFlag !== "function" || !z.getCritterReleaseFlag(sim))) && z.slideCooldown <= 0 && zCol >= 0 && zCol < COLS) {
      const slider = sim.gridItems.find((g) => {
        if (g.col !== zCol || g.row !== z.row) return false;
        const gm = getGridMeta(sim, g);
        return Boolean(gm && gm.isSlider);
      });
      // GridItemSliderTileProps TriggerRect {mX: -15, mWidth: 30} -> ±24px around tile center triggers briskly on contact
      if (slider && Math.abs(z.x - (LAWN_X + (zCol + 0.5) * CELL_W)) <= 24) {
        const sm = getGridMeta(sim, slider);
        sim._slideZombieOnSliderTile(z, slider, (sm && sm.props) || {});
      }
    }

    const onSap = !sim._isZombieOffGround(z) && zCol >= 0 && zCol < COLS && sim.gridItems.some((g) => {
      if (g.col !== zCol || g.row !== z.row) return false;
      const gm = getGridMeta(sim, g);
      if (!gm || !gm.isSap) return false;
      return !evalRestrictionSet(sim, gm.props.ZombieExcludelist, [z.id, z.typeName]);
    });

    // ZombieRomanMedusaPetrifyActionHandler::vfunc_16..18 (0xbe4388..0xbe4814): step or abort active petrify handler before ZombieWithPushingAction::vfunc_124 (0xcea330)
    if (z.isRomanMedusa && !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn) && z._medusaPetrifyHandler) {
      if (z.bleedingOut || z.dyingHeadless || !(z.hp > 0)) {
        if (typeof z._medusaPetrifyHandler.endAction === "function") z._medusaPetrifyHandler.endAction();
      } else if (spdFactor > 0) {
        z._medusaPetrifyHandler.updateAction(dt * spdFactor * (onSap ? 0.45 : 1.0));
        if (z._medusaPetrifyHandler) continue;
      }
    }

    // ZombieWithPushingAction push action (ZombieIceAgeTroglobite / ZombieEightiesArcade / ZombieRomanMedusa).
    // z.trogPushState = the running ZombiePushGriditemActionHandler: phase "walkloop" until the walk clip loops,
    // then phase "push" (the push clip, once). Shrunk pushers neither start nor keep the action (sub_ceb11c 43 / 44).
    const pushFields = (z.isBlockPusher || z.isTroglobite || hasExact(zChain, "ZombieWithPushingAction")) && !z.shrunk && typeof sim._pushActionFields === "function"
      ? sim._pushActionFields(z)
      : null;
    if (pushFields) {
      if (z.trogPushState && !z.trogPushState.hasPushed) {
        // ZombiePushGriditemActionHandler::vfunc_17 (0xcecc30): until use_action has pushed (u8_21) the action ends as
        // soon as no pushable block is left in PushRectangle or the chain cannot move (sub_cecc88 -> sub_ceadcc,
        // sub_ceb11c); rig vfunc_68 (0xced8d4) drops the pending push and the zombie walks again
        if (z.isTroglobite && z.trogPushState.handler && typeof z.trogPushState.handler.updateAction === "function") {
          z.trogPushState.handler.updateAction(sim);
        } else {
          const holdBlk = sim._pushFindBlockInRect(z, pushFields);
          if (!holdBlk || !sim._pushCanPushChain(z, pushFields, holdBlk)) {
            z.trogPushState = null;
            z._gsActive = false;
          }
        }
      }
      if (z.trogPushState) {
        const ps = z.trogPushState;
        z.eating = false;
        if (ps.phase === "walkloop") {
          // Starting the action leaves the walk state (Zombie::vfunc_125 0xc50714 clears the moving flag +0x170 bit 0;
          // Zombie::vfunc_29 0xc3d7a0 only moves with it), but nothing replaces the walk clip: it keeps looping in
          // place until ZombieWithPushingActionAnimRig onAnimContinued (0xced8dc) gets the "walk" loop end with
          // m_startPush (+0x348, set by vfunc_67 0xced844) and plays "push" once (ZombieAnimRig::vfunc_39 0x8dcedc)
          const rigW = globalThis.SolsticeAnimRig;
          const zpamW = sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : z.id);
          const hadWalk = Boolean(z._gsActive && typeof z.walkAnimTime === "number");
          const prevWalkT = hadWalk ? z.walkAnimTime : 0;
          const walkPx = (z.speed || 0) * CELL_W * spdFactor;
          if (walkPx > 0 && rigW && rigW.stepZombieRootMotion && zpamW) {
            const keepX = z.x;
            rigW.stepZombieRootMotion(sim, z, zpamW, walkPx, dt, PAM_SCALE);
            z.x = keepX;
          }
          const walkDur = (rigW && zpamW && z._gsActive && z.walkClipName) ? rigW.getClipDuration(zpamW, z.walkClipName, 0) : 0;
          const looped = hadWalk && walkDur > 0 && Math.floor(z.walkAnimTime / walkDur) > Math.floor(prevWalkT / walkDur);
          if (!(walkDur > 0) || looped) {
            ps.phase = "push";
            ps.elapsed = 0;
            z._gsActive = false;
          }
        } else {
          ps.elapsed += dt * spdFactor;
          if (!ps.hasPushed && ps.elapsed >= ps.fireDelay) {
            // ZombiePushGriditemActionHandler::vfunc_13 (0xcec02c) on "use_action": find the block again and push
            // the chain when it can move (sub_ceadcc, sub_ceb11c, sub_cec19c)
            if (z.isTroglobite && ps.handler && typeof ps.handler.onActionAnimEvent === "function") {
              ps.handler.onActionAnimEvent("use_action", sim);
            } else {
              const useBlk = sim._pushFindBlockInRect(z, pushFields);
              if (useBlk && sim._pushCanPushChain(z, pushFields, useBlk)) {
                ps.hasPushed = true;
                sim._pushChainFrom(z, pushFields, useBlk);
              }
            }
          }
          // onAnimationDone (end of the push clip) finishes the action; ZombieWithActions then enters the pending
          // walk state (sub_cea364 -> sub_107bd00(1)), whose enter (Zombie::vfunc_123 0xc50324) replays the walk clip
          if (ps.elapsed >= ps.dur) {
            z.trogPushState = null;
            z._gsActive = false;
          }
        }
        if (z.trogPushState) continue;
      }
      if (!z.trogPushState && !z.eating) {
        if (z.isTroglobite && (!z.isRomanMedusa || !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn)) && typeof z.updateStateWalk === "function") {
          if (typeof z.getRenderOrder === "function") z.renderOrder = z.getRenderOrder(sim);
          if (z.updateStateWalk(sim, pushFields)) continue;
        }
        // ZombieEightiesArcade::vfunc_213 (0xb2702c) -> sub_9cffd8 (0x9cffd8), ZS_EIGHTIES_ARCADE_PlayGame (0xb27320 / 0xb273d8 / 0xb273dc);
        // GRIDITEMPROPS.json GridItemEightiesArcadeCabinet TimeAfterZombieCreationWhereCabinetDoesNotMove: while the
        // cabinet is locked after spawning a zombie the pusher plays "idle" behind it (no push, no walking through it)
        const arcadePlayingGame = Boolean(z.isArcade && typeof z.cppStepArcadeRuntime === "function")
          ? z.cppStepArcadeRuntime(sim, dt, spdFactor, pushFields)
          : false;
        const lockedBlock = (z.isArcade && typeof z.cppStepArcadeRuntime === "function") ? null : sim.gridItems.find((g) => {
          if (!g || g.row !== z.row || g.sliding || !((g._spawnLockTimer || 0) > 0)) return false;
          const lbx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
          return (z.x - lbx) >= 14 && (z.x - lbx) <= 82;
        });
        if (arcadePlayingGame || lockedBlock) {
          if (lockedBlock) {
            const lbx = lockedBlock.worldX != null ? lockedBlock.worldX : (LAWN_X + (lockedBlock.col + 0.5) * CELL_W);
            z.x = Math.max(z.x, lbx + 60);
          }
          z.eating = false;
          z._gsActive = false;
          continue;
        }
        // ZombieWithPushingAction::vfunc_124 (0xcea330, walk state update) -> sub_cea364 -> sub_107af44 ->
        // ZombiePushGridItemActionDefinition::vfunc_15 (0xceace0): the action starts only when a PushableGridItems
        // block is inside PushRectangle and its chain can move (sub_ceb11c). A chain that cannot move starts nothing:
        // the zombie keeps walking (Zombie::vfunc_124 0xc506b4; user-confirmed 2026-12-17)
        const startBlk = sim._pushFindBlockInRect(z, pushFields);
        if (startBlk && sim._pushCanPushChain(z, pushFields, startBlk)) {
          const pamP = sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : z.id);
          const rigP = globalThis.SolsticeAnimRig;
          z.trogPushState = {
            phase: "walkloop",
            elapsed: 0,
            // POPANIM_ZOMBIE_ZOMBIE_ICEAGE_TROGLOBITE "push": 121 frames, use_action at frame 60
            dur: rigP && pamP ? rigP.getClipDuration(pamP, "push", 121 / 30) : (121 / 30),
            fireDelay: rigP && pamP ? rigP.getClipFireDelay(pamP, "push", 0.496) : (60 / 30),
            hasPushed: false,
          };
          continue;
        }
      }
    }

    // ZombiePiano rolling crush & OBB PlantsWhichBreakPianoOnCollision
    const isPianoEntity = Boolean(z.isPiano || hasExact(zChain, "ZombiePiano"));
    if (isPianoEntity && !z.isUnderDancerPiano && typeof z.updateObject === "function") {
      z.updateObject(sim, dt, spdFactor, zProps);
    }
    if (isPianoEntity && !z.isUnderDancerPiano && zCol >= 0 && zCol < COLS) {
      const breakPianoSpec = zProps.PlantsWhichBreakPianoOnCollision || null;
      for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
        const cp = sim.plants[pi];
        if (cp.row !== z.row || cp.instantFuse > 0 || (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(cp))) continue;
        const cpm = getPlantMeta(sim, cp);
        const cpFw = (cpm && cpm.frameworkChain) || [];
        const isSpikePiano = hasExact(cpFw, "PlantSpikeweed");
        let hitPianoPlant = false;
        if (isSpikePiano) {
          const actSpP = (cp.actions && cp.actions[0] && cp.actions[0].RectTriggerRange) || (cpm && cpm.actions && cpm.actions[0] && cpm.actions[0].RectTriggerRange) || { mX: -32, mY: -40, mWidth: 64, mHeight: 50 };
          const spPosX = cp.worldX != null ? sim._screenToBoardX(cp.worldX) : (232.0 + Number(cp.col || 0) * 64.0);
          const spPosY = 222.0 + Number(cp.row || 0) * 76.0;
          hitPianoPlant = sim._rectsOverlapStrictBoard(
            { mX: Math.trunc(spPosX + Number(actSpP.mX ?? -32)), mY: Math.trunc(spPosY + Number(actSpP.mY ?? -40)), mWidth: Math.max(4, Math.trunc(Number(actSpP.mWidth ?? 64))), mHeight: Math.max(4, Math.trunc(Number(actSpP.mHeight ?? 50))) },
            sim._getZombieCollisionRectBoard(z)
          );
        } else {
          const cpX = cp.worldX ?? (LAWN_X + (cp.col + 0.5) * CELL_W);
          hitPianoPlant = Math.abs(z.x - cpX) < 34;
        }
        if (hitPianoPlant) {
          if (typeof z.updateStateEat === "function") z.updateStateEat(sim, cp, zProps);
          const breaksPiano = (breakPianoSpec && evalRestrictionSet(sim, breakPianoSpec, [cp.id])) ||
            hasExact(cpFw, "PlantSpikeweed") || hasExact(cpFw, "PlantCactus");
          if (breaksPiano) {
            if ((cp.spikePfRem || 0) <= 0) {
              if (hasExact(cpFw, "PlantSpikerock")) {
                squishPlant(sim, cp, z, 1500);
              } else if (hasExact(cpFw, "PlantSpikeweed")) {
                // PlantSpikeweed disappears cleanly on crushing Pianist (NOT flattened pancake squish)
                cp.hp = 0;
                sim.plants.splice(pi, 1);
              }
            }
            z.hp = 0;
            break;
          }
          squishPlant(sim, cp, z, 5000);
        }
      }
      if (z.hp <= 0) continue;
    }

    // ZombieHamsterBall (0xb6d468 & sub_b6c8a8 @ 0xb6c8a8) & Standalone Rolling Barrel (PlantsWhichBreakBarrelOnCollision)
    if (isHamsterClassPre && !cppOn && !z.ballBroken && z.hp > 0 && typeof z.updateStateBarrelRoll === "function") {
      z.updateStateBarrelRoll(sim, dt, zProps);
      if (z.hp <= 0) continue;
    }
    const isBallMode = !isHamsterClassPre && isBallModePre;
    const isAirBarrelMode = !isHamsterClassPre && isAirBarrelPre;
    if (isStandaloneBarrelPre) z._barrelGrindingPlant = false;
    if ((isBallMode || isAirBarrelMode || (isStandaloneBarrelPre && z._barrelPushed)) && !z.ballBroken && zCol >= 0 && zCol < COLS) {
      const breakSpec = zProps.PlantsWhichBreakBarrelOnCollision || z.breakBarrelPlants || null;
      let barrelBrokenNow = false;
      for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
        const cp = sim.plants[pi];
        if (!cp || cp.row !== z.row || cp.instantFuse > 0 || (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(cp))) continue;
        const cpm = getPlantMeta(sim, cp);
        const cpFw = (cpm && cpm.frameworkChain) || [];
        const isSpikeBarrel = hasExact(cpFw, "PlantSpikeweed");
        let hitBarrelPlant = false;
        if (isSpikeBarrel) {
          const actSpB = (cp.actions && cp.actions[0] && cp.actions[0].RectTriggerRange) || (cpm && cpm.actions && cpm.actions[0] && cpm.actions[0].RectTriggerRange) || { mX: -32, mY: -40, mWidth: 64, mHeight: 50 };
          const spPosX = cp.worldX != null ? sim._screenToBoardX(cp.worldX) : (232.0 + Number(cp.col || 0) * 64.0);
          const spPosY = 222.0 + Number(cp.row || 0) * 76.0;
          hitBarrelPlant = sim._rectsOverlapStrictBoard(
            { mX: Math.trunc(spPosX + Number(actSpB.mX ?? -32)), mY: Math.trunc(spPosY + Number(actSpB.mY ?? -40)), mWidth: Math.max(4, Math.trunc(Number(actSpB.mWidth ?? 64))), mHeight: Math.max(4, Math.trunc(Number(actSpB.mHeight ?? 50))) },
            sim._getZombieCollisionRectBoard(z)
          );
        } else {
          const cpX = cp.worldX ?? (LAWN_X + (cp.col + 0.5) * CELL_W);
          hitBarrelPlant = Math.abs(z.x - cpX) < 36;
        }
        if (hitBarrelPlant) {
          const breaksBarrel = Boolean(
            (breakSpec && evalRestrictionSet(sim, breakSpec, [cp.id, cp.typeName])) ||
            ((!breakSpec || (Array.isArray(breakSpec.List) && breakSpec.List.length > 0)) && (hasExact(cpFw, "PlantSpikeweed") || hasExact(cpFw, "PlantCactus")))
          );
          if (breaksBarrel) {
            if ((cp.spikePfRem || 0) <= 0) {
              if (hasExact(cpFw, "PlantSpikerock")) {
                squishPlant(sim, cp, z, 1500);
              } else if (hasExact(cpFw, "PlantSpikeweed")) {
                // PlantSpikeweed disappears cleanly when popping a barrel (NOT flattened pancake squish)
                cp.hp = 0;
                sim.plants.splice(pi, 1);
              }
            }
            z.ballBroken = true;
            z.barrelBroken = true;
            z.hp = 0;
            // ZombiePirateBarrel::vfunc_185 (0xbc2e4c): release pusher, spawn 2 pirate_imp in adjacent lanes, play Play_BarrelBreak + full 40f "die" shatter animation (NO _vaporizeImmediate!)
            if (isStandaloneBarrelPre) {
              if (typeof z.cppBreakBarrelOnPlant === "function") {
                z.cppBreakBarrelOnPlant(cp, sim);
              } else {
                if (z._barrelPusher) {
                  z._barrelPusher._pushedBarrel = null;
                  z._barrelPusher.barrelBroken = true;
                  z._barrelPusher._barrelPusherWaiting = false;
                  z._barrelPusher = null;
                }
                if (!z._barrelImpsPopped && typeof sim._popPirateBarrelImps === "function") {
                  z._barrelImpsPopped = true;
                  sim._popPirateBarrelImps(z);
                }
                if (typeof sim._playSfx === "function") sim._playSfx("Play_BarrelBreak", (z.x - LAWN_X) / CELL_W);
              }
            } else {
              z._vaporizeImmediate = true;
              sim._dropZombieLootAndScoreOnce(z);
              sim.zombies.splice(i, 1);
            }
            barrelBrokenNow = true;
            break;
          }
          if (isAirBarrelMode) {
            if (!z.barrelStopped && !z.barrelImpacted) {
              z.speed = 0;
              z.barrelStopped = true;
              z.barrelImpacted = true;
            }
            break;
          }
          if (isBallMode) {
            z.barrelImpacted = true;
            if (hasExact(cpFw, "PlantEscapeRoot")) {
              squishPlant(sim, cp, z, 5000);
            } else if (zEatDpsVal > 0) {
              sim._damagePlantFromEat(z, cp, zEatDpsVal >= 1000 ? zEatDpsVal : zEatDpsVal * spdFactor * dt);
            }
          } else if (isStandaloneBarrelPre && z._barrelPushed) {
            // ZombiePirateBarrel sub_bc260c (0xbc260c) -> sub_c511cc (0xc511cc): grind plant at EatDPS * dt and set u8_449 = 1 so pusher pauses behind barrel
            if (typeof z.cppGrindBlockingPlant === "function") {
              z.cppGrindBlockingPlant(cp, zEatDpsVal, spdFactor, dt, sim);
            } else {
              z._barrelGrindingPlant = true;
              if (zEatDpsVal > 0) sim._damagePlantFromEat(z, cp, zEatDpsVal * spdFactor * dt);
            }
          }
        }
      }
      if (barrelBrokenNow) continue;
    }

    // Opposing hypnotized zombie collision check for ZCorp Chair Racer & All-Star tackle
    // Smooth 0.50s ZombieStatue slide when pushed by Medusa / Troglobite
    if (z.isStatueObstacle && z._statueSlide) {
      const ss = z._statueSlide;
      ss.elapsed += dt;
      const uSt = clamp(ss.elapsed / Math.max(0.08, ss.dur || 0.50), 0, 1);
      const easeSt = 1.0 - Math.pow(1.0 - uSt, 2.2);
      z.x = ss.startX + (ss.endX - ss.startX) * easeSt;
      const stColNow = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
      for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
        const sp = sim.plants[pi];
        if (sp && sp.hp > 0 && sp.col === stColNow && sp.row === z.row && !sp.isPad && Math.abs((sp.worldX ?? (LAWN_X + (sp.col + 0.5) * CELL_W)) - z.x) < 30) {
          squishPlant(sim, sp, ss.pusher || z, 1500);
        }
      }
      if (uSt >= 1) z._statueSlide = null;
    }
      const isZcorpChairPre = Boolean((z.isZcorpChair || hasExact(zChain, "ZombieZcorpRacer")) && !z.racerSlammed);
      if (isZcorpChairPre) {
        // ZombieZcorpRacer::vfunc_204 (0xbf0540) & sub_befee0: step rolling state (vfunc_206 @ 0xbf034c), deal ChairCollideDamage, play chair_crash & launch zcorp_racer rider
        if (typeof z.updateObject === "function") z.updateObject(dt, sim);
        if (typeof z.updateStateRolling === "function" && z.updateStateRolling(sim)) continue;
      }
      const isAllStarPre = Boolean((z.isAllStar || hasExact(zChain, "ZombieModernAllStar")) && !z.tackled);
      if (isAllStarPre) {
        const oppHypnoZ = sim.zombies.find(
          (oz) => oz && oz !== z && oz.hypnotized && !oz.bleedingOut && !oz.mowedDown && oz.hp > 0 && oz.row === z.row && Math.abs(oz.x - z.x) < 38
        );
        if (oppHypnoZ) {
        if (isAllStarPre) {
          z.tackled = true;
          z.lostTackleCharge = true;
          sim._damageZombie(oppHypnoZ, Number(z.smashDamage || zProps.SmashDamage || 1500), false, [], false, { damageFlags: ["crushing"] });
          continue;
        }
      }
    }

    let targetPlant = null;
    if (z.isStiltwalker && !z._stiltPropsSetup && typeof z.setupFromProps === "function") {
      z._stiltPropsSetup = true;
      z.setupFromProps(sim);
    }
    // ZombieStiltWalker::vfunc_124 @ 0xbfcbec -> sub_c3f2e4 (0xc3f2e4): skips vfunc_108 plant eating while "Stilts" armor is active
    const stiltsSkippingPlants = (z.isStiltwalker || hasExact(zChain, "ZombieStiltWalker"))
      && (typeof z.updateStateWalk === "function" ? Boolean(z.updateStateWalk(sim)) : !z.stiltsLost);
    // ZombieCamel::vfunc_108 (0xb189a4): OnlyHeadZombieEats blocks follower segments of an active camel train from eating independently
    const camelFollowerNoEat = z.isCamel && typeof z.hasEatTargetInFront === "function"
      ? (!z.hasEatTargetInFront(sim, zProps) || (z._camelSurpriseTimer || 0) > 0)
      : Boolean(z._camelFollower && zProps.OnlyHeadZombieEats !== false);
    const ignoresPlants = Boolean(z.ignorePlantCollision || camelFollowerNoEat || String(zProps.CollidePlants || "").toLowerCase() === "ignore");
    const zAtkBoard = sim._getZombieAttackRectBoard(z);
    if (!z.bleedingOut && !z.mowedDown && !ignoresPlants && zAtkBoard.mWidth > 0 && zAtkBoard.mHeight > 0 && zCol >= -1 && zCol <= COLS + 1 && !z.isStationaryActor && !(isBallMode || isAirBarrelMode)) {
      if (z.isRockpuncher && z._dinoSmashState === 18 && !(z.smashTimer > 0) && typeof z.updateStateZombieDinoBullySmashing === "function") {
        z._smashAnimDone = true;
        z.updateStateZombieDinoBullySmashing(sim);
      }
      const getOuterPriority = (pl) => {
        const plm = getPlantMeta(sim, pl);
        const layer = String((plm && plm.multiPlantLayer) || pl.multiPlantLayer || "").toLowerCase();
        if (pl.isVine || pl.isArmorPlant || layer === "vine" || layer === "armor") return 3;
        if (pl.isPad || layer === "water") return 1;
        return 2;
      };
      // ZombieExcavator::vfunc_103 (0xba22e0) returns true for every plant height, so its shovel also reaches a ducked
      // (ground-height) Celery Stalker or Cactus that other zombies walk over (mod player: celery is scooped even while
      // it is down)
      const scoopsDucked = Boolean((z.isExcavator || hasExact(zChain, "ZombieExcavator")) && !z.shovelLost && !z.hypnotized);
      const cellPlants = sim.plants
        .filter((p) => {
          if (p.row !== z.row || Math.abs(p.col - zCol) > 2) return false;
          // GridItemLilyPad::vfunc_50 (0xdef5c4): in the sea a pad is a target as soon as nothing on it can be eaten. The
          // octopus covers the plant group, never the pad, so the pad under it gets chewed (and the plant then drowns)
          const padUnderOcto = Boolean(p.isPad && typeof sim.tideCol === "number" && p.col >= sim.tideCol &&
            sim.gridItems.some((g) => g && g.col === p.col && g.row === p.row && getGridMeta(sim, g)?.isOctoTarget) &&
            !sim.plants.some((op) => op !== p && !op.isPad && op.hp > 0 && op.col === p.col && op.row === p.row && sim._isPlantTargetable(op, scoopsDucked)));
          if (!padUnderOcto && !sim._isPlantTargetable(p, scoopsDucked, true)) return false;
          // GridItemLilyPad::vfunc_50 (0xdef5c4): outside the water region a lily pad can only be destroyed by a
          // Gargantuar (sub_b304a8); other zombies walk over a bare pad on land and only eat what stands on it
          if (p.isPad && !(isGargEntity || z.isGarg || hasExact(zChain, "ZombieGargantuar")) && !(typeof sim.tideCol === "number" && p.col >= sim.tideCol)) return false;
          const pm = getPlantMeta(sim, p);
          const pFw = (pm && pm.frameworkChain) || p.frameworkChain || [];
          // Plant::sub_1274910 (0x1274910): not eatable while vfunc_87 is true. Springbean returns it in states 12..13
          // (0xeb360c), so a zombie it cannot toss (Dino Bully) walks over a readied Springbean; Chard Guard has no such state
          if (!isGargEntity && hasExact(pFw, "PlantSpringbean") && p.m_framework &&
              typeof p.m_framework.isPlantUntargetableLow === "function" && p.m_framework.isPlantUntargetableLow()) return false;
          if (
            p._svTriggered ||
            (p._iceburgTriggered && p._iceburgFired) ||
            p._stalliaTriggered ||
            (p._stunionTriggered && p._stunionFired) ||
            p._gumnutTriggered ||
            hasExact(pFw, "PlantHurrikale") ||
            hasExact(pFw, "PlantBurnade") ||
            hasExact(pFw, "PlantBrambleBush") ||
            (!(isGargEntity || ((z.isRockpuncher || hasExact(zChain, "ZombieDinoBullyVeteran")) && (typeof z.canTargetPlantHeight !== "function" || z.canTargetPlantHeight(sim)))) && (
              hasExact(pFw, "PlantSpikeweed") ||
              hasExact(pFw, "PlantSpikerock")
            )) ||
            hasExact(pFw, "PlantHotPotato") ||
            hasExact(pFw, "PlantEmpowermint") ||
            hasExact(pFw, "PlantGoldLeaf") ||
            hasExact(pFw, "PlantPowerPlant")
          ) {
            return false;
          }
          return true;
        })
        .sort((a, b) => {
          const ax = a.worldX ?? (LAWN_X + (a.col + 0.5) * CELL_W);
          const bx = b.worldX ?? (LAWN_X + (b.col + 0.5) * CELL_W);
          if (a.col !== b.col) {
            return z.walkingRight ? (ax - bx) : (bx - ax);
          }
          const prioDiff = getOuterPriority(b) - getOuterPriority(a);
          if (prioDiff !== 0) return prioDiff;
          return Math.abs(z.x - ax) - Math.abs(z.x - bx);
        });
      for (const cp of cellPlants) {
        const cpm = getPlantMeta(sim, cp);
        const cpFw = (cpm && cpm.frameworkChain) || cp.frameworkChain || [];
        const cpProps = getPlantTierProps(sim, cp);
        if (!scoopsDucked && cp.hiding && (hasExact(cpFw, "PlantCeleryStalker") || hasExact(cpFw, "PlantCactus"))) continue;
        const isParrotZ = Boolean(z.isParrot || hasExact(zChain, "ZombiePirateParrot") || hasExact(zChain, "ZombieCarnieDove"));
        const blocksAirborne = Boolean(cp.blocksFlying || (cpm && cpm.isTall) || cpProps.Height === "tall" || hasExact(cpFw, "PlantTallnut"));
        if (stiltsSkippingPlants && !blocksAirborne) continue;
        // ZombieFutureJetpack::vfunc_124 (0xb442d0) & ZombieModernBalloon::vfunc_124 (0xbbbb4c):
        // continuous fliers (future_jetpack*, modern_balloon, tutorial_balloon, sportzball_balloon, bighead_balloon) fly over non-tall plants,
        // while Solstice seagull (POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL_RUSH) collides to trigger fly_up + SeagullRushProjectile
        const isSeagullRushType = String(z.id || "").toLowerCase() === "seagull" || String(z.popAnim || (zm && zm.popAnim) || "").toUpperCase() === "POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL_RUSH";
        const isContinuousJetpackFlier = !isSeagullRushType && Boolean(z.isJetpack || hasExact(zChain, "ZombieFutureJetpack")) && Boolean(z.flying || z.isSpawnedFlying);
        const isContinuousBalloonFlier = !z.balloonPopped && Boolean(z.isBalloon || hasExact(zChain, "ZombieModernBalloon") || hasExact(zChain, "ZombieBigHeadBalloon"));
        const bypassesGroundPlants = Boolean(
          (z._dodoFlyRem && z._dodoFlyRem > 0) ||
          isContinuousBalloonFlier ||
          isContinuousJetpackFlier ||
          z.swingState ||
          z.launchArc ||
          (z.airDropTimer || 0) > 0
        );
        if (bypassesGroundPlants && !blocksAirborne && !isParrotZ) continue;
        // PlantHolonut::vfunc_61 @ 0xe4d9e0: downed projector (state 10) cannot be targeted or damaged by zombies
        if (hasExact(cpFw, "PlantHolonut") && ((cp.m_framework && Array.isArray(cpFw) && cpFw[0] === "PlantHolonut" && typeof cp.m_framework.canBeDamagedByZombies === "function") ? !cp.m_framework.canBeDamagedByZombies() : (cp.hp <= 1))) continue;
        // PlantShadowPeashooter::vfunc_60 @ 0xf6a740, vfunc_61 @ 0xf6a710 & vfunc_87 @ 0xf6a720
        if (hasExact(cpFw, "PlantShadowPeashooter") && cp.m_framework && typeof cp.m_framework.canBeDamagedByZombies === "function" && (!cp.m_framework.canBeTargetedByZombieEat() || cp.m_framework.isPlantUntargetableLow() || !cp.m_framework.canBeDamagedByZombies())) continue;
        const pRectBoard = sim._getPlantCollisionRectBoard(cp);
        if (blocksAirborne && z.flying) {
          const tallTop = Math.trunc(222.0 + Number(cp.row || 0) * 76.0 - 115.0);
          if (pRectBoard.mY > tallTop) {
            pRectBoard.mHeight += (pRectBoard.mY - tallTop);
            pRectBoard.mY = tallTop;
          }
        }
        if (hasExact(cpFw, "PlantPotatomine") && (cp.armed || cp._mineSwellState)) {
          const canTargetPm = !cp.m_framework || typeof cp.m_framework.canBeTargetedByZombieEat !== "function" || cp.m_framework.canBeTargetedByZombieEat();
          if (canTargetPm && !cp._mineSwellState && !sim._isZombieOffGround(z)) {
            const cpAct0 = (cp.actions && cp.actions[0] && cp.actions[0].RectTriggerRange) || { mX: -30, mY: -40, mWidth: 45, mHeight: 50 };
            const trRectB = {
              mX: Math.trunc(232.0 + cp.col * 64.0 + Number(cpAct0.mX ?? -30)),
              mY: Math.trunc(222.0 + cp.row * 76.0 + Number(cpAct0.mY ?? -40)),
              mWidth: Math.trunc(Number(cpAct0.mWidth ?? 45)),
              mHeight: Math.trunc(Number(cpAct0.mHeight ?? 50)),
            };
            // ZombieExcavator::vfunc_124 (0xba177c) tries the shovel first (sub_ba17e8: ShovelRect query, sub_ba1364), so
            // its shovel reaching an armed mine is not a step on it: the excavator stops and scoops it, and the mine
            // only reacts to the body inside its own trigger rect
            const reached = sim._rectsOverlapStrictBoard(zAtkBoard, pRectBoard);
            const scoops = !z.hypnotized && hasExact(zChain, "ZombieExcavator") && typeof z.cppHasShovel === "function" && z.cppHasShovel();
            if (sim._rectsOverlapStrictBoard(trRectB, sim._getZombieCollisionRectBoard(z)) || (reached && !scoops)) {
              if (cp.m_framework && typeof cp.m_framework.isPlantIncapacitated === "function") {
                cp.m_framework.isPlantIncapacitated(sim);
              } else {
                startPotatoMineSwell(sim, cp);
              }
            } else if (reached && z.cppCanShovelPlant(cp, sim)) {
              targetPlant = cp;
              break;
            }
          }
          continue;
        }
        if (hasExact(cpFw, "PlantSnapPea") && cp.m_framework && typeof cp.m_framework.canBeDamagedByZombies === "function" && (!cp.m_framework.canBeTargetedByZombieEat() || cp.m_framework.isPlantUntargetableLow() || !cp.m_framework.canBeDamagedByZombies())) {
          continue;
        }
        if (sim._rectsOverlapStrictBoard(zAtkBoard, pRectBoard)) {
          targetPlant = cp;
          break;
        }
      }
    }

    // ZombieBull::vfunc_215 (0xae4818): walking in, pawing, charging and bucking are states 16..20, which replace the walk
    // state's eating. The only plant contact of a charging bull is that BuckRect query (height >= 2 or PlantBrambleBush),
    // so it runs over ground plants: an Iceberg Lettuce then triggers by itself
    const bullNoEat = !z.hypnotized && Boolean(z.isBull || hasExact(zChain, "ZombieBull") || hasExact(zChain, "ZombieBullVeteran")) &&
      Boolean(z._bullCharging || z._bullPendingChargeAfterSmash || z._bullNeedsEntryLeadIn || (z._bullState >= 16 && z._bullState <= 20));
    if (bullNoEat) targetPlant = null;

    // ZombieLostCityBug: eat a tall plant, fly over the others (stepBugFlight)
    if (z.isBug && !z.hypnotized && !z.bleedingOut && z.hp > 0 && !z.mowedDown) {
      if (cppOn && typeof z.cppIsCoreClass === "function" && z.cppIsCoreClass("ZombieLostCityBug")) {
        z._cppLiveEatTarget = targetPlant || null;
        if (z.cppState() === 17) {
          z.updateStateFlyingOver();
          if (z.cppState() === 18) continue;
          targetPlant = null;
        }
      } else {
        const bugRes = stepBugFlight(sim, z, targetPlant);
        if (bugRes === "skip") continue;
        if (bugRes === "ignore") targetPlant = null;
      }
    }
    // C++ class cores: vfunc_108 bridge + eat decision (e.g. ZombieDarkWizard casts on a plant instead of biting)
    if (cppOn && typeof z.cppHasCore === "function" && z.cppHasCore()) {
      z._cppLiveEatTarget = targetPlant || null;
      if (targetPlant && z.cppOnEatTarget(targetPlant, sim)) continue;
    }
    // ZombieBeachSnorkel::vfunc_124 (0xacdb90): a submerged Snorkel that reaches a plant first rises (state 17
    // ZS_SNORKEL_Emerge, sub_ace170 -33 -> 0 BU over 0.5s, Play_Zomb_Beach_Snorkel_Change_Lanes) and only then eats
    // (vfunc_208 0xace41c -> ZS_Eat). The walk step that drives these states is skipped while a plant is in reach,
    // so without this the Snorkel bit plants while still under water and never surfaced.
    if (!cppOn && targetPlant && !z.hypnotized && (z.isSnorkel || hasExact(zChain, "ZombieBeachSnorkel")) && typeof z.cppStepSnorkelDefault === "function") {
      z._cppLiveEatTarget = targetPlant;
      const snSt = z.cppState();
      if (snSt === 16 || snSt === 17) {
        z.cppStepSnorkelDefault(sim);
      } else if (z.m_isSubmerged) {
        z.cppSetState(17);
      }
      const snStNow = z.cppState();
      if (snStNow === 16 || snStNow === 17) {
        z.eating = false;
        continue;
      }
    }

    const blockedByHoloShield =!z.bleedingOut && !z.hypnotized && !z.walkingRight && !z.ignorePlantCollision && sim.gridItems.find((gg) => {
      if (!gg || gg.hp <= 0 || gg.row !== z.row) return false;
      const gmSh = getGridMeta(sim, gg);
      const isHolo = Boolean((gmSh && gmSh.isInfinutShield) || String(gg.id || "").toLowerCase() === "holoshield");
      if (!isHolo) return false;
      // HoloShieldDefault HitRectOffsetX=50, HitRectOffsetWidth=-33 -> 600p Board Space front barrier [posX + 16, posX + 46]
      const shPosX = 232.0 + gg.col * 64.0;
      const shRectB = {
        mX: Math.trunc(shPosX + 16.0),
        mY: Math.trunc(222.0 + gg.row * 76.0 - 76.0),
        mWidth: 30,
        mHeight: 86,
      };
      return sim._rectsOverlapStrictBoard(zAtkBoard, shRectB);
    });
    if (blockedByHoloShield) {
      z.dinoSpeedTimer = 0;
      z.terrifiedTimer = 0;
      const applyLinkedShieldDamage = (dmgAmt) => {
        const shProps = (blockedByHoloShield.obb && blockedByHoloShield.obb.props && blockedByHoloShield.obb.props.objdata) || {};
        if (typeof sim._playSfx === "function") {
          const nowT = sim.time || 0;
          if (nowT - (blockedByHoloShield._lastShieldHitSfxT || -9) >= 0.35) {
            blockedByHoloShield._lastShieldHitSfxT = nowT;
            if (shProps.SoundOnHit) sim._playSfx(shProps.SoundOnHit, blockedByHoloShield.col);
          }
        }
        const pool = blockedByHoloShield._linkedShieldPool;
        if (pool && Array.isArray(pool.segments)) {
          pool.hp = Math.max(0, pool.hp - dmgAmt);
          for (let si = 0; si < pool.segments.length; si++) {
            if (pool.segments[si]) pool.segments[si].hp = pool.hp;
          }
          if (pool.hp <= 0) {
            if (typeof sim._playSfx === "function") {
              if (shProps.SoundOnDeactivate) sim._playSfx(shProps.SoundOnDeactivate, blockedByHoloShield.col);
            }
            for (let gi = sim.gridItems.length - 1; gi >= 0; gi--) {
              if (sim.gridItems[gi] && sim.gridItems[gi]._linkedShieldPool === pool) {
                sim.gridItems.splice(gi, 1);
              }
            }
          }
        } else {
          blockedByHoloShield.hp = Math.max(0, (blockedByHoloShield.hp || 0) - dmgAmt);
          if (blockedByHoloShield.hp <= 0) {
            if (typeof sim._playSfx === "function") {
              if (shProps.SoundOnDeactivate) sim._playSfx(shProps.SoundOnDeactivate, blockedByHoloShield.col);
            }
            const idxSh = sim.gridItems.indexOf(blockedByHoloShield);
            if (idxSh !== -1) sim.gridItems.splice(idxSh, 1);
          }
        }
      };
      if ((z.isSurfer || hasExact(zChain, "ZombieBeachSurfer")) && !z.droppedSurfboard) {
        z.eating = false;
        z.droppedSurfboard = true;
        z._isSurfingWater = false;
        applyLinkedShieldDamage(700);
        shatterSurfboardAt(sim, blockedByHoloShield.col, z.row);
        z.smashClip = "slam";
        z.smashClipOffset = 0;
        z.smashTimer = 0.75;
        z.smashElapsed = 29.0 / 30.0;
      } else if (isGargEntity) {
        z.eating = false;
        z._holoSmashCd = (typeof z._holoSmashCd === "number" ? z._holoSmashCd : 0) - dt * spdFactor;
        if (z._holoSmashCd <= 0) {
          z._holoSmashCd = 1.35;
          z.smashClip = "smash";
          z.smashTimer = 0.85;
          z.smashElapsed = 0;
          applyLinkedShieldDamage(Math.max(1500, Number(z.smashDamage || zProps.SmashDamage || 1500)));
        }
      } else {
        z.eating = true;
        const chewShield = Math.max(40, z.eatDps || 100) * (z.shrunk ? 0.5 : 1.0) * spdFactor * dt;
        sim._playZombieEatSfx(z, null, false);
        applyLinkedShieldDamage(chewShield);
      }
      continue;
    }

    const blockedByGummedMate = !z.bleedingOut && !targetPlant && !z.flying && !z.isSpawnedFlying && !z.walkingRight && sim.zombies.find(
      (oz) => {
        if (!oz || oz === z || oz.hp <= 0 || !((oz.gumHp || 0) > 0 || oz.isGumObstacle) || oz.row !== z.row) return false;
        // ZombieGumDefault.HitRect = { mX: 30, mY: 10, mWidth: 64, mHeight: 95 } -> board span [ozPosX - 2, ozPosX + 62]
        const ozBx = sim._screenToBoardX(oz.x);
        const gumBoardRect = {
          mX: Math.trunc(ozBx - 2.0),
          mY: Math.trunc(222.0 + oz.row * 76.0 - 85.0),
          mWidth: 64,
          mHeight: 95,
        };
        return sim._rectsOverlapStrictBoard(zAtkBoard, gumBoardRect) || ((z.x - oz.x) >= -12 && (z.x - oz.x) <= 68);
      }
    );
    if (blockedByGummedMate) {
      if (isGargEntity || isExactZombieGargantuar) {
        // Gargantuars instantly dispose of gum barriers in front of them via smash
        if ((blockedByGummedMate.gumHp || 0) > 0) {
          blockedByGummedMate.gumHp = 0;
          blockedByGummedMate.gumTimer = 0;
          blockedByGummedMate.eating = false;
          blockedByGummedMate._wasEating = false;
          blockedByGummedMate.eatAnimTime = 0;
          if (blockedByGummedMate._gumEntity && typeof blockedByGummedMate._gumEntity.cppOnOwnerConditionRemoved === "function") {
            blockedByGummedMate._gumEntity.cppOnOwnerConditionRemoved(blockedByGummedMate, 58);
          }
        } else if (blockedByGummedMate.isGumObstacle) {
          sim._damageZombie(blockedByGummedMate, Math.max(99999, blockedByGummedMate.hp || 99999), true, [], false, { noFlash: true });
        }
        continue;
      }
      z.eating = true;
      const chewAmt = (z.eatDps || 100) * (z.shrunk ? 0.5 : 1.0) * spdFactor * dt;
      if (chewAmt > 0) sim._playZombieEatSfx(z, blockedByGummedMate, false);
      if ((blockedByGummedMate.gumHp || 0) > 0) {
        if (blockedByGummedMate._gumEntity && sim.zombies.includes(blockedByGummedMate._gumEntity) && !blockedByGummedMate._gumEntity.m_isGumDying) {
          sim._damageZombie(blockedByGummedMate._gumEntity, chewAmt, true, ["no_bleed_on_death"], false, { noFlash: true });
        } else {
          blockedByGummedMate.gumHp = Math.max(0, blockedByGummedMate.gumHp - chewAmt);
        }
        if (blockedByGummedMate.gumHp <= 0) {
          blockedByGummedMate.gumTimer = 0;
          blockedByGummedMate.eating = false;
          blockedByGummedMate._wasEating = false;
          blockedByGummedMate.eatAnimTime = 0;
          if (blockedByGummedMate.activeConditions && typeof sim._h3_writeActiveCondValue === "function") {
            sim._h3_writeActiveCondValue(blockedByGummedMate.activeConditions, "gummed", 0);
          }
        }
      } else if (blockedByGummedMate.isGumObstacle) {
        sim._damageZombie(blockedByGummedMate, chewAmt, true, [], false, { noFlash: true });
      }
      continue;
    }

    const frontStatue = !z.bleedingOut && !targetPlant && !z.flying && !z.walkingRight && !z.isStatueObstacle && sim.zombies.find(
      (oz) => oz && oz !== z && oz.hp > 0 && oz.isStatueObstacle && oz.row === z.row && (z.x - oz.x) > 8 && (z.x - oz.x) < 44
    );
    if (z._medusaStatuePushState) {
      const mps = z._medusaStatuePushState;
      z.eating = false;
      z._gsActive = false;
      const stepDtM = dt * spdFactor * (onSap ? 0.45 : 1.0);
      const prevElM = mps.elapsed;
      mps.elapsed += stepDtM;
      z.smashClip = "push";
      z.smashClipOffset = 0;
      z.smashElapsed = mps.elapsed;
      z.smashTimer = Math.max(0.02, mps.dur - mps.elapsed);
      if (!mps.hasPushed && mps.elapsed >= mps.fireDelay) {
        mps.hasPushed = true;
        const stTarget = mps.statue;
        if (stTarget && stTarget.hp > 0 && sim.zombies.includes(stTarget)) {
          const dstStX = Math.max(LAWN_X + 0.45 * CELL_W, stTarget.x - CELL_W);
          stTarget._statueSlide = { startX: stTarget.x, endX: dstStX, elapsed: 0, dur: 0.50, pusher: z };
        }
      }
      const spanM = Math.max(0.25, mps.dur - mps.fireDelay);
      const p0M = clamp((prevElM - mps.fireDelay) / spanM, 0, 1);
      const p1M = clamp((mps.elapsed - mps.fireDelay) / spanM, 0, 1);
      if (p1M > p0M) z.x -= (p1M - p0M) * CELL_W;
      if (mps.elapsed >= mps.dur) {
        z._medusaStatuePushState = null;
        z.smashTimer = 0;
      } else {
        continue;
      }
    }
    if (frontStatue) {
      // ZombiePushGridItemActionDefinition sub_ceadcc (0xceadcc) only queries GridItem (type 4) in PushableGridItems; ZombieRomanMedusa eats ZombieStatue
      if (!z.isRomanMedusa && (z.isTroglobite || hasExact(zChain, "ZombieWithPushingAction"))) {
        if (!frontStatue._statueSlide && frontStatue.x > LAWN_X + 0.65 * CELL_W) {
          const mPamP = sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : (z.assetId || z.id));
          const mRigP = globalThis.SolsticeAnimRig;
          const pDurM = (mRigP && mPamP && mRigP.hasClip && mRigP.hasClip(mPamP, "push")) ? mRigP.getClipDuration(mPamP, "push", 121.0 / 30.0) : (121.0 / 30.0);
          const pEvtM = (mRigP && mPamP && mRigP.getClipEventTime) ? mRigP.getClipEventTime(mPamP, "push", ["use_action"], 60.0 / 30.0) : 2.0;
          z.eating = false;
          z._gsActive = false;
          z._medusaStatuePushState = {
            elapsed: 0,
            dur: pDurM,
            fireDelay: pEvtM > 0.1 ? pEvtM : 2.0,
            hasPushed: false,
            statue: frontStatue,
          };
          continue;
        }
      } else {
        z.eating = true;
        if (spdFactor > 0) sim._playZombieEatSfx(z, frontStatue, false);
        sim._damageZombie(frontStatue, Math.max(40, z.eatDps || 100) * spdFactor * dt, false, [], false, { noFlash: true });
        continue;
      }
    }

    // ZombieBasic::vfunc_169 (0xb53770), vfunc_177 (0xb5362c), vfunc_186 (0xaec8a0), vfunc_187 (0xaecc0c),
    // vfunc_204 (0xb53664), vfunc_205 (0xb53780): drive basic helm/flag equipment setup, armor impact state,
    // dropped helm particle, and body/armor visual damage stages on live ZombieBasic entities.
    if (zm && zm.zombieClass === "ZombieBasic" && typeof z.setupFromProps === "function") {
      let curBasicHelmHp = 0;
      if (Array.isArray(z.armors)) {
        for (let ai = 0; ai < z.armors.length; ai++) {
          const arB = z.armors[ai];
          if (arB && !arB.broken && arB.hp > 0) curBasicHelmHp += arB.hp;
        }
      }
      const curBasicTotalHp = Math.max(0, Number(z.hp) || 0) + curBasicHelmHp;
      if (!z._basicPropsInited) {
        z._basicPropsInited = true;
        z.setupFromProps(sim, (zm && zm.props) || null);
        z._basicPrevHelmHp = curBasicHelmHp;
        z._basicPrevTotalHp = curBasicTotalHp;
        z._basicPrevHelmCode = Number(z.i32_7c) || 0;
      }
      if (!z._basicRigStageInited && sim._getPam("zombie", typeof zombiePamId === "function" ? zombiePamId(sim, z) : (z.assetId || z.id))) {
        z._basicRigStageInited = true;
        z.initDamageVisualStage(sim);
      }
      if (curBasicTotalHp < (z._basicPrevTotalHp ?? curBasicTotalHp) - 1e-6) {
        z.getArmorImpactSound(
          { amount: (z._basicPrevTotalHp || 0) - curBasicTotalHp, flags: 0, source: z._lastDamageSource || null, emitSound: false },
          sim
        );
      }
      if ((z._basicPrevHelmHp || 0) > 0 && curBasicHelmHp <= 0 && (z._basicPrevHelmCode || 0) > 0) {
        z.spawnDroppedArmorParticle(z._basicPrevHelmCode, sim);
      }
      z.refreshDamageVisualStage(sim);
      z._basicPrevHelmHp = curBasicHelmHp;
      z._basicPrevTotalHp = curBasicTotalHp;
      z._basicPrevHelmCode = Number(z.i32_7c) || 0;
    }

    // ZombiePianoSubsystem (0xc1bad4, 0xc1bbac, 0xc1c0ec) + ZombieAnimRig_CowboyBasic (0x1044e70, 0x1044ff8):
    // Continuously play "dance start" (16f) -> "dance loop" while any live ZombiePiano is active; slide lanes at 100.0 BU/s on global beat;
    // play "dance stop" (30f) -> "walk" only when piano music stops.
    const zTypeLowForPiano = String(z.typeName || z.id || "").toLowerCase();
    const isDancerEligible = Boolean(
      z.isCowboyDancer || z.cowboyDanceState || typeof z._pianoSlideRow === "number" || (pianoMusicActive && (pianoDanceTypes.has(zTypeLowForPiano) || (zWorld && pianoWorlds.has(zWorld) && zm && zm.zombieClass === "ZombieBasic" && !z.isImp)))
    );
    if (isDancerEligible) {
      const zPamD = sim._getPam("zombie", z.id);
      const rigApiD = globalThis.SolsticeAnimRig;
      const hasDanceClips = !zPamD || !rigApiD || !rigApiD.hasClip || rigApiD.hasClip(zPamD, "dance loop");
      const canDanceNow = Boolean(
        pianoMusicActive &&
        hasDanceClips &&
        !targetPlant &&
        !z.hypnotized &&
        !z.bleedingOut &&
        !z.mowedDown &&
        z.x < LAWN_X + 8.92 * CELL_W &&
        z.x > LAWN_X + 0.25 * CELL_W &&
        (z.freezeTimer || 0) <= 0 &&
        (z.butterTimer || 0) <= 0 &&
        (z.stunTimer || 0) <= 0
      );
      // On the beat every cowboy that is alive and not immobilised slides one lane at 100 BU/s, eating or not (sub_c1cbf0 /
      // sub_c1c1f4 / sub_c1bbac, 0xc1cbf0 / 0xc1c1f4 / 0xc1bbac): an eating one stops once its plant is out of its lane.
      // A slide that started runs to its end even if the music stops
      const pianoImmobile = (z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.stunTimer || 0) > 0;
      if (!pianoImmobile && !z.hypnotized && !z.bleedingOut && !z.mowedDown) {
        if (pianoLaneSwapTriggered && typeof z._pianoSlideRow !== "number") {
          z._pianoSlideRow = z.row <= 0 ? 1 : z.row >= ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? z.row - 1 : z.row + 1);
        }
        if (typeof z._pianoSlideRow === "number") {
          const stepRows = (100.0 / 76.0) * spdFactor * dt;
          const curVis = typeof z.visualRow === "number" ? z.visualRow : z.row;
          const diffR = z._pianoSlideRow - curVis;
          if (Math.abs(diffR) <= stepRows) {
            z.visualRow = z._pianoSlideRow;
            z.row = z._pianoSlideRow;
            z._pianoSlideRow = null;
          } else {
            z.visualRow = curVis + Math.sign(diffR) * stepRows;
            z.row = clamp(Math.round(z.visualRow), 0, ROWS - 1);
          }
        }
      } else if (typeof z._pianoSlideRow === "number") {
        z.row = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
        z.visualRow = z.row;
        z._pianoSlideRow = null;
      }
      if (targetPlant || (z.freezeTimer || 0) > 0 || (z.butterTimer || 0) > 0 || (z.stunTimer || 0) > 0 || z.hypnotized) {
        if (z.cowboyDanceState) {
          z.cowboyDanceState = null;
          z._gsActive = false;
        }
      } else if (!pianoMusicActive) {
        if (z.cowboyDanceState) {
          const dsStop = z.cowboyDanceState;
          const danceRateStop = spdFactor * (onSap ? 0.45 : 1.0);
          if (dsStop.phase !== "stop") {
            dsStop.phase = "stop";
            dsStop.elapsed = 0;
            z._gsActive = false;
          }
          dsStop.elapsed += dt * danceRateStop;
          z.eating = false;
          if (dsStop.elapsed >= (dsStop.stopDur || (30 / 30))) {
            z.cowboyDanceState = null;
            z._gsActive = false;
          } else {
            continue;
          }
        }
      } else if (canDanceNow) {
        if (!z.cowboyDanceState || z.cowboyDanceState.phase === "stop") {
          const dStartDur = (rigApiD && zPamD && rigApiD.getClipDuration) ? rigApiD.getClipDuration(zPamD, "dance start", 16 / 30) : (16 / 30);
          const dStopDur = (rigApiD && zPamD && rigApiD.getClipDuration) ? rigApiD.getClipDuration(zPamD, "dance stop", 29 / 30) : (29 / 30);
          z.cowboyDanceState = {
            phase: "start",
            elapsed: 0,
            startDur: dStartDur,
            stopDur: dStopDur,
          };
          z._gsActive = false;
        }
        const ds = z.cowboyDanceState;
        const danceRate = spdFactor * (onSap ? 0.45 : 1.0);
        ds.elapsed += dt * danceRate;
        z.eating = false;

        if (ds.phase === "start") {
          z._gsActive = false;
          if (ds.elapsed >= ds.startDur) {
            ds.phase = "loop";
            ds.elapsed = 0;
            z._gsActive = false;
          }
        } else {
          // Continuous "dance loop"; the lane slide itself runs above
          const pxPerSec = z.speed * CELL_W * danceRate;
          if (rigApiD && rigApiD.stepZombieRootMotion) {
            rigApiD.stepZombieRootMotion(sim, z, zPamD, pxPerSec, dt, PAM_SCALE);
          } else {
            z.x -= pxPerSec * dt;
          }
        }

        const flD = Number(ch.zombieDistance || 0);
        if (flD > 0 && !sim.endLevelBag && !z.flying && !z.hypnotized && zombieAtFlowerLine(sim, z, flD)) {
          sim.flowerTrampled = true;
          triggerObjectiveFail(sim, 
            "ZOMBIES TRAMPLED\nYOUR FLOWERS!",
            "Don't let the zombies trample the flowers",
            { wx: LAWN_X + flD * CELL_W, wy: LAWN_Y + (z.row + 0.5) * CELL_H }
          );
          break;
        }
        continue;
      }
    }
    if (z._laneShift) {
      z._laneShift.elapsed = (z._laneShift.elapsed || 0) + dt * spdFactor;
      const uLs = clamp(z._laneShift.elapsed / Math.max(0.05, z._laneShift.dur || 0.45), 0, 1);
      // ZombieLaneChangingSubsystem::sub_da1cfc (0xda1cfc) ease type 4 (cubic in-out)
      const eLs = z._laneShift.easeInOut
        ? (uLs < 0.5 ? 4.0 * uLs * uLs * uLs : 1.0 - Math.pow(-2.0 * uLs + 2.0, 3.0) * 0.5)
        : uLs;
      z.visualRow = z._laneShift.fromRow + (z._laneShift.toRow - z._laneShift.fromRow) * eLs;
      if (uLs >= 1) {
        z.visualRow = z.row;
        z._laneShift = null;
      }
    } else if (!z.isParrot && !z.isDove && !z._consultantLaneSlide && typeof z._splitSlideToRow !== "number" && typeof z._pianoSlideRow !== "number") {
      z.visualRow = z.row;
    }

    // ZombieBeachOctopus::vfunc_127 (0xacc4ec): a PlantGroup in reach gets the same toss action as the timed one;
    // anything else (a lily pad in water) is chewed like any zombie does
    if (targetPlant && isOctoEntity && !z.hypnotized && typeof z.cppOnEatTarget === "function" && z.cppOnEatTarget(targetPlant, sim)) {
      continue;
    }
    if (targetPlant && typeof z.vfunc_127_UpdateEating === "function") {
      const tpmPre = getPlantMeta(sim, targetPlant);
      const tpFwPre = (tpmPre && tpmPre.frameworkChain) || [];
      if (z.vfunc_127_UpdateEating(sim, targetPlant, dt, spdFactor, zProps, tpFwPre)) {
        continue;
      }
    }

    const hasNonEmptyAtkRect = !(zAtkBoard && (zAtkBoard.mWidth <= 0 || zAtkBoard.mHeight <= 0));
    const opposingHypnoZ = (!targetPlant && hasNonEmptyAtkRect && !z.flying && !z.isSpawnedFlying && !z.isGeneralActor && !z.isGumObstacle && !z.isStatueObstacle)
      ? sim.zombies.find((oz) => (
          oz &&
          oz !== z &&
          oz.hypnotized &&
          !oz.ignoreHypnoCollision &&
          !oz.bleedingOut &&
          !oz.mowedDown &&
          !oz.isUnderDancerPiano &&
          !oz.flying &&
          oz.hp > 0 &&
          oz.row === z.row &&
          Math.abs(oz.x - z.x) < (z.isZombossMech ? Math.max(48, (z.zombossColSpan || 2) * 0.45 * CELL_W) : 38)
        ))
      : null;
    if (opposingHypnoZ) {
      if (z.isBoss || z.isZombossMech) {
        sim._damageZombie(opposingHypnoZ, 2500, true, [], false, { damageFlags: ["crushing", "bypass_shield"] });
        continue;
      }
      if (z.isGarg || hasExact(zChain, "ZombieGargantuar")) {
        z.eating = false;
        if (zm && zm.zombieClass === "ZombieGargantuar" && typeof z.enterStateGargantuarSmashing === "function") {
          if (z.m_gargState !== 16 && z.m_gargState !== 17 && spdFactor > 0) {
            z.m_gargState = 16;
            z.enterStateGargantuarSmashing(1);
          }
        } else {
          z._enemyVsHypnoSmashCd = (typeof z._enemyVsHypnoSmashCd === "number" ? z._enemyVsHypnoSmashCd : 0) - dt * spdFactor;
          if (z._enemyVsHypnoSmashCd <= 0) {
            z._enemyVsHypnoSmashCd = 1.35;
            z.smashClip = "smash_left";
            z.smashTimer = 0.85;
            z.smashElapsed = 0;
            const dmgObj = typeof z.buildSmashDamageInfo === "function" ? z.buildSmashDamageInfo() : null;
            const smashAmt = dmgObj ? dmgObj.amount : Math.max(1500, Number(z.smashDamage || zProps.SmashDamage || 1500));
            sim._damageZombie(opposingHypnoZ, smashAmt, true, [], false, { damageFlags: ["crushing"] });
          }
        }
      } else {
        z.eating = true;
        if ((opposingHypnoZ.isTigerCreature || (Array.isArray(opposingHypnoZ.classChain) && opposingHypnoZ.classChain.includes("ZombieTigerGrassTiger"))) && opposingHypnoZ.hp > 0 && spdFactor > 0) {
          sim._playZombieEatSfx(z, opposingHypnoZ, false);
          sim._damageZombie(opposingHypnoZ, Math.max(50, z.eatDps || 100) * spdFactor * dt, false, []);
        }
      }
      continue;
    }
    if (z._bonkFallSeq) {
      const bfs = z._bonkFallSeq;
      bfs.elapsed += dt * spdFactor;
      const airDurB = Math.max(0.05, bfs.bonkDur + bfs.fallDur);
      if (bfs.elapsed < airDurB) {
        const uFallB = clamp(Math.max(0, bfs.elapsed - bfs.bonkDur * 0.5) / Math.max(0.05, airDurB - bfs.bonkDur * 0.5), 0, 1);
        z.launchLiftY = bfs.startLiftPx * (1.0 - uFallB * uFallB);
        z.zHeightBoard = z.launchLiftY / (CELL_H / 76.0);
      } else {
        if (!bfs._playedLandSfx) {
          bfs._playedLandSfx = true;
          if (bfs.bonkClip === "bonk" && typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_ZCorp_ChairRacer_Land");
        }
        z.launchLiftY = 0;
        z.zHeightBoard = 0;
      }
      if (bfs.elapsed >= bfs.totalDur) {
        z._bonkFallSeq = null;
        z.launchLiftY = 0;
        z.zHeightBoard = 0;
      } else {
        continue;
      }
    }
    if ((z._jetpackEnterRem || 0) > 0) {
      z._jetpackEnterElapsed = (z._jetpackEnterElapsed || 0) + dt * spdFactor;
      z._jetpackEnterRem = Math.max(0, z._jetpackEnterRem - dt * spdFactor);
    }
    if ((z._chairStartRem || 0) > 0) {
      z._chairStartElapsed = (z._chairStartElapsed || 0) + dt * spdFactor;
      z._chairStartRem = Math.max(0, z._chairStartRem - dt * spdFactor);
    }
    // ZombieFutureJetpack::vfunc_124 (0xb442d0), ZombieFutureJetpack::vfunc_204 (0xb44360), ZombieFutureJetpack::vfunc_207 (0xb44698) & ZombieFutureJetpack::vfunc_208 (0xb449c8)
    if ((z.isJetpack || hasExact(zChain, "ZombieFutureJetpack")) && !(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn && z.cppIsCoreClass("ZombieFutureJetpack")) && typeof z.cppStepDefaultRuntime === "function") {
      if (z.cppStepDefaultRuntime(dt, spdFactor, sim)) continue;
    }
    const isTrueJetpackFlier = false;
    if (isTrueJetpackFlier && !z.bleedingOut && (z.stunTimer || 0) <= 0 && (z.freezeTimer || 0) <= 0) {
      const jpPamFo = sim._getPam("zombie", z.assetId || z.id);
      const jpRigFo = globalThis.SolsticeAnimRig;
      if (jpPamFo && jpPamFo.clips && jpPamFo.clips.fly_up && jpPamFo.clips.up_idle && jpPamFo.clips.fly_down) {
        const dirJp = (z.hypnotized || z.walkingRight) ? 1 : -1;
        const clear64Px = 64.0 * BOARD_TO_PX;
        const nearGroundPlant = sim.plants.some((gp) => {
          if (!gp || gp.hp <= 0 || gp.row !== z.row || gp.isPad || gp.isMint || gp.instantFuse > 0) return false;
          const gpm = getPlantMeta(sim, gp);
          const gpProps = getPlantTierProps(sim, gp);
          if (gp.blocksFlying || (gpm && gpm.isTall) || gpProps.Height === "tall") return false;
          const gpx = gp.worldX ?? (LAWN_X + (gp.col + 0.5) * CELL_W);
          const aheadDist = (gpx - z.x) * dirJp;
          return aheadDist >= -38.0 * BOARD_TO_PX && aheadDist <= 46.0 * BOARD_TO_PX;
        });
        const upDurJp = (jpRigFo && jpRigFo.getClipDuration) ? jpRigFo.getClipDuration(jpPamFo, "fly_up", 54.0 / 30.0) : (54.0 / 30.0);
        const downDurJp = (jpRigFo && jpRigFo.getClipDuration) ? jpRigFo.getClipDuration(jpPamFo, "fly_down", 36.0 / 30.0) : (36.0 / 30.0);
        if (!z._jetpackFlyOverState && nearGroundPlant) {
          z._jetpackEnterRem = 0;
          z._jetpackFlyOverState = { phase: "up", elapsed: 0, upDur: upDurJp, downDur: downDurJp };
        } else if (z._jetpackFlyOverState) {
          const jfs = z._jetpackFlyOverState;
          jfs.elapsed += dt * spdFactor;
          // ZombieFutureJetpack::vfunc_208 (0xb449c8): fly_up -> up_idle -> fly_down lift is authored inside PAM at m_position.z = 0
          z.zHeightBoard = 0;
          z.launchLiftY = 0;
          if (jfs.phase === "up") {
            if (jfs.elapsed >= jfs.upDur) {
              jfs.phase = "cruise";
              jfs.elapsed = 0;
            }
          } else if (jfs.phase === "cruise") {
            if (!nearGroundPlant) {
              jfs.phase = "down";
              jfs.elapsed = 0;
            }
          } else {
            if (jfs.elapsed >= jfs.downDur) {
              z._jetpackFlyOverState = null;
            }
          }
        }
      }
    }
    // _stunElapsed and stun_end recovery are stepped in _h4_tickZombieConditionTimers (line 2074) before early stun continues
    if ((z.isWeasel || hasExact(zChain, "ZombieWeasel")) && z._wasWeaselEating && !targetPlant && z.hp > 0 && !z.bleedingOut && (z.smashTimer || 0) <= 0) {
      z._wasWeaselEating = false;
      const wsPam = sim._getPam("zombie", z.assetId || z.id);
      const wsRig = globalThis.SolsticeAnimRig;
      if (wsPam && wsRig && wsRig.hasClip && wsRig.hasClip(wsPam, "eat stop")) {
        z._gsActive = false;
        z.smashClip = "eat stop";
        z.smashClipOffset = 0;
        z.smashTimer = wsRig.getClipDuration(wsPam, "eat stop", 20.0 / 30.0);
        z.smashElapsed = 0;
      }
    }
    if (z.isWeasel || hasExact(zChain, "ZombieWeasel")) {
      // ZombieChicken::vfunc_123 (0xae7574), ZombieChicken::vfunc_124 (0xae7654), ZombieChicken::vfunc_127 (0xae7828)
      z._wasWeaselEating = typeof z.cppWeaselRuntimeStep === "function"
        ? z.cppWeaselRuntimeStep(targetPlant, dt, spdFactor, sim)
        : Boolean(targetPlant && z.eating);
    }

    // ZombieEightiesMC::vfunc_124 -> sub_b35b5c (0xb35b5c): 100-BU circular proximity scan for PlantHeight > 1 plants while jamActive
    const mcWalkHandled = !targetPlant && (z.isEightiesMc || hasExact(zChain, "ZombieEightiesMC")) && typeof z.cppStepMcWalkDefault === "function"
      ? (z.cppStepMcWalkDefault(sim) || true)
      : false;
    if (!mcWalkHandled && !targetPlant && (z.isEightiesMc || hasExact(zChain, "ZombieEightiesMC")) && z.jamActive && !z.hypnotized && (z.smashTimer || 0) <= 0) {
      const mcRadScan = Math.max(50, Number(zProps.JamAttackRadius ?? 100));
      const zBxScan = sim._screenToBoardX(z.x);
      const zByScan = 222.0 + z.row * 76.0;
      const hasTallOrNormalInRad = sim.plants.some((mp) => {
        if (!mp || mp.hp <= 0 || mp.isPad || mp.invulnerable || mp.isMint || !sim._isPlantTargetable(mp)) return false;
        const mpm = getPlantMeta(sim, mp);
        const mpFw = (mpm && mpm.frameworkChain) || mp.frameworkChain || [];
        const mpProps = getPlantTierProps(sim, mp);
        const hLow = String(mpProps.Height || (mpm && mpm.height) || "").toLowerCase();
        const mpIdLow = String(mp.id || "").toLowerCase();
        if (
          hLow === "ground" || hLow === "low" ||
          mpIdLow === "puffshroom" || mpIdLow === "sunshroom" || mpIdLow === "shadowshroom" ||
          hasExact(mpFw, "PlantSpikeweed") || hasExact(mpFw, "PlantSpikerock") ||
          hasExact(mpFw, "PlantIceweed") || hasExact(mpFw, "PlantPotatomine") ||
          hasExact(mpFw, "PlantTeleportatoMine") || hasExact(mpFw, "PlantEscapeRoot") ||
          hasExact(mpFw, "PlantIceburg") || hasExact(mpFw, "PlantStallia") ||
          hasExact(mpFw, "PlantSpringbean") || hasExact(mpFw, "PlantLavaGuava") ||
          hasExact(mpFw, "PlantSolarSage") || hasExact(mpFw, "PlantOlivePit") ||
          hasExact(mpFw, "PlantLilyPad")
        ) return false;
        const pBxS = mp.worldX != null ? sim._screenToBoardX(mp.worldX) : (232.0 + mp.col * 64.0);
        const pByS = 222.0 + mp.row * 76.0;
        return Math.hypot(pBxS - zBxScan, pByS - zByScan) <= mcRadScan;
      });
      if (hasTallOrNormalInRad) {
        const mcPamS = sim._getPam("zombie", z.id);
        const mcRigS = globalThis.SolsticeAnimRig;
        const mcDurS = (mcRigS && mcPamS && mcRigS.getClipDuration) ? mcRigS.getClipDuration(mcPamS, "attack_jam", 70.0 / 30.0) : (70.0 / 30.0);
        const mcEvtS = (mcRigS && mcPamS && mcRigS.getClipEventTime) ? mcRigS.getClipEventTime(mcPamS, "attack_jam", ["use_action"], 31.0 / 30.0) : (31.0 / 30.0);
        const fireSecS = mcEvtS > 0.05 ? mcEvtS : (31.0 / 30.0);
        z.eating = false;
        z._gsActive = false;
        z.smashClip = "attack_jam";
        z.smashTimer = Math.max(fireSecS + 0.35, mcDurS);
        z.smashElapsed = 0;
        z._pendingWindupAction = { kind: "mc_jam_spin", fireSec: fireSecS, fired: false };
        continue;
      }
    }

    z.eating = Boolean(targetPlant);
    if (z.eating) z._monkeyEatElapsed = (z._monkeyEatElapsed || 0) + dt * spdFactor;
    else z._monkeyEatElapsed = 0;
    // ZombieBull / ZombieBullVeteran BuckRect check & Veteran BullRunAgainDelay re-charge
    const isBullEntity = Boolean(z.isBull || hasExact(zChain, "ZombieBull") || hasExact(zChain, "ZombieBullVeteran"));
    const isBullVetEntity = Boolean(z.isBullVeteran || hasExact(zChain, "ZombieBullVeteran"));
    if (isBullEntity && !isBullVetEntity && !z.hypnotized && typeof z.updateObject === "function") {
      if (z.updateObject(sim, dt, spdFactor, zProps)) continue;
    }
    if (isBullVetEntity && !z.hypnotized && !z.walkingRight && !z._bullNeedsEntryLeadIn) {
      if (z._bullPendingChargeAfterSmash) { z._bullPendingChargeAfterSmash = false; z._bullCharging = true; }
      const vetHit = z._bullCharging && typeof z.cppFindBuckTarget === "function" ? z.cppFindBuckTarget(sim, zProps) : null;
      if (vetHit && typeof z.canBullStartCharge === "function") { z.canBullStartCharge(vetHit, sim, zProps); continue; }
      if (z._bullCharging || z.eating) z._bullWalkElapsed = 0;
      else if (typeof z.updateStateWalk === "function" && z.updateStateWalk(dt * spdFactor, sim, zProps)) continue;
    }
    if (isBullEntity && !z.hypnotized && !z.walkingRight) {
      const zPosXBullEntry = sim._screenToBoardX(z.x);
      // ZombieBull::vfunc_204 (0xae3428): street entry at BullPawLocation (810.0) plays "bull stamp" -> "bull run lead in" -> charge
      if (isBullVetEntity && z._bullNeedsEntryLeadIn && !z.thrownRider && zPosXBullEntry <= Number(zProps.BullPawLocation || 810.0)) {
        z._bullNeedsEntryLeadIn = false;
        z._bullCharging = false;
        const bPamE = sim._getPam("zombie", z.assetId || z.id);
        const bRigE = globalThis.SolsticeAnimRig;
        const stampDur = (bRigE && bPamE && bRigE.hasClip && bRigE.hasClip(bPamE, "bull stamp"))
          ? bRigE.getClipDuration(bPamE, "bull stamp", 64.0 / 24.0, { oneShot: true })
          : 0;
        const leadDur = (bRigE && bPamE && bRigE.getClipDuration)
          ? bRigE.getClipDuration(bPamE, "bull run lead in", 13.0 / 24.0, { oneShot: true })
          : (13.0 / 24.0);
        if (typeof sim._playSfx === "function") {
          sim._playSfx("Play_Zomb_WildWest_Bull_Snort");
          sim._playSfx("Play_Zomb_WildWest_Bull_FS_Scuff");
        }
        z.eating = false;
        z._gsActive = false;
        z.smashClipOffset = 0;
        z.smashElapsed = 0;
        if (stampDur > 0) {
          z.smashClip = "bull stamp";
          z.smashTimer = stampDur + leadDur;
          z._pendingWindupAction = {
            kind: "bull_stamp_done",
            fireSec: stampDur,
            fired: false,
            nextClip: "bull run lead in",
            leadInFireSec: stampDur + Math.max(0.05, leadDur - (1.0 / 24.0)),
          };
        } else {
          z.smashClip = "bull run lead in";
          z.smashTimer = leadDur;
          z._pendingWindupAction = {
            kind: "bull_lead_in",
            fireSec: Math.max(0.05, leadDur - (1.0 / 24.0)),
            fired: false,
          };
        }
        continue;
      }
      if (!isBullVetEntity && !z.thrownRider && zProps.BuckRect && typeof z.updateStateRunning === "function") {
        if (z.updateStateRunning(sim, zProps, caches, zWorld)) continue;
      } else if (!isBullVetEntity && !z.thrownRider && zProps.BuckRect) {
        // ZombieBullVeteran only overrides vfunc_204 (ramming, BullRammingDamage): its hit test is the vfunc_215 query above
        // (cppFindBuckTarget). A second scan here threw the rider without ramming
        const zPosXBull = zPosXBullEntry;
        const br = zProps.BuckRect;
        const buckRectB = {
          mX: Math.trunc(zPosXBull + Number(br.mX ?? -45)),
          mY: Math.trunc(222.0 + z.row * 76.0 - Number(br.mY ?? 10) - Number(br.mHeight ?? 80)),
          mWidth: Math.max(8, Math.trunc(Number(br.mWidth ?? 40))),
          mHeight: Math.max(16, Math.trunc(Number(br.mHeight ?? 80))),
        };
        const buckPlant = sim.plants.find((bp) => {
          if (!bp || bp.row !== z.row || !sim._isPlantTargetable(bp) || bp.invulnerable || bp.isMint) return false;
          const bpm = getPlantMeta(sim, bp);
          const bpFw = (bpm && bpm.frameworkChain) || [];
          if (hasExact(bpFw, "PlantSpikeweed") || hasExact(bpFw, "PlantSpikerock") || hasExact(bpFw, "PlantGoldLeaf")) return false;
          // ZombieBull::vfunc_215 (0xae4818): skip ground/low plants except PlantBrambleBush
          const bHeight = plantHeightName(sim, bp);
          if ((bHeight === "ground" || bHeight === "low") && !hasExact(bpFw, "PlantBrambleBush")) return false;
          return sim._rectsOverlapStrictBoard(buckRectB, sim._getPlantCollisionRectBoard(bp));
        });
        if (buckPlant) {
          const bPamB = sim._getPam("zombie", z.assetId || z.id);
          const bRigB = globalThis.SolsticeAnimRig;
          const buckDur = (bRigB && bPamB && bRigB.getClipDuration)
            ? bRigB.getClipDuration(bPamB, "bull jump back", 115.0 / 24.0, { oneShot: true })
            : (115.0 / 24.0);
          const riderId = caches.impByWorld.get(zWorld) || caches.defaultImpId;
          z.eating = false;
          z._gsActive = false;
          z.smashClip = "bull jump back";
          z.smashClipOffset = 0;
          z.smashTimer = buckDur;
          z.smashElapsed = 0;
          z._pendingWindupAction = {
            kind: "bull_buck",
            fireSec: 65.0 / 24.0,
            fired: false,
            riderId,
          };
          continue;
        }
      } else if (isBullVetEntity && z.thrownRider && !z._bullCharging && !targetPlant && z.x <= LAWN_X + 8.6 * CELL_W) {
        z._bullRechargeRem = (typeof z._bullRechargeRem === "number" ? z._bullRechargeRem : Number(zProps.BullRunAgainDelay || 3.0)) - dt * spdFactor;
        if (z._bullRechargeRem <= 0) {
          z._bullRechargeRem = Math.max(1.5, Number(zProps.BullRunAgainDelay || 3.0));
          const bPamR = sim._getPam("zombie", z.assetId || z.id);
          const bRigR = globalThis.SolsticeAnimRig;
          const leadDurR = (bRigR && bPamR && bRigR.getClipDuration)
            ? bRigR.getClipDuration(bPamR, "bull run lead in", 13.0 / 24.0, { oneShot: true })
            : (13.0 / 24.0);
          z.eating = false;
          z._gsActive = false;
          z.smashClip = "bull run lead in";
          z.smashClipOffset = 0;
          z.smashTimer = leadDurR;
          z.smashElapsed = 0;
          z._pendingWindupAction = {
            kind: "bull_lead_in",
            fireSec: Math.max(0.05, leadDurR - (1.0 / 24.0)),
            fired: false,
          };
          continue;
        }
      }
    }

    if (!targetPlant && !isExactZombieGargantuar && !ignoresPlants && !stiltsSkippingPlants &&
        !z.bleedingOut && !z.mowedDown && !z.isStationaryActor && !sim._isZombieOffGround(z)) {
      const potion = findPotionInReach(sim, z, zAtkBoard);
      if (potion && isGargEntity) {
        z.smashTarget = potion;
        z.smashTargetCol = potion.col;
        z.smashTargetRow = potion.row;
        startGargSmashClips(sim, z);
        continue;
      }
      if (potion && zEatDpsVal > 0) {
        const flags = z.isHoldingJuggleProjectiles?.() ?? z.getBiteDamageFlags?.() ?? 0x10000;
        const amount = zEatDpsVal * (z.shrunk ? 0.5 : 1) * sim._getZombieConditionSpeedFactor(z) * dt;
        z.eating = true;
        potion.applyDamage({ sourceZombie: z, flags, amount }, sim);
        continue;
      }
    }

    if (targetPlant && !(Boolean(z.isFootballMech || hasExact(zChain, "ZombieMechFootball")) && (typeof z.canTargetPlantHeight === "function" ? !z.canTargetPlantHeight(plantHeightName(sim, targetPlant)) : (plantHeightName(sim, targetPlant) === "ground" || plantHeightName(sim, targetPlant) === "low")))) {
      z.dinoSpeedTimer = 0;
      const tpm = getPlantMeta(sim, targetPlant);
      const tpFw = (tpm && tpm.frameworkChain) || [];
      const tpProps = getPlantTierProps(sim, targetPlant);

      const targetBlocksAir = Boolean(targetPlant.blocksFlying || (tpm && tpm.isTall) || tpProps.Height === "tall" || hasExact(tpFw, "PlantTallnut"));

      // ZombiePirateBarrel::vfunc_208 (0xbc2ccc): unpushed standalone barrel does not melee-eat or crush adjacent plants; pushed barrel grinds in sub_bc260c above
      if (isStandaloneBarrelPre) {
        z.eating = false;
        continue;
      }
      // ZombieFutureJetpack::vfunc_124 (0xb442d0) & vfunc_207 (0xb44698): Solstice 1.0.2 seagull enters State 17 (fly_up: 35:SeagullRushProjectile 1000 dmg, 67:transform -> seagull_postrush), while Tall-nut triggers eat -> f0 play_anim fly_up
      if ((z.isJetpack || hasExact(zChain, "ZombieFutureJetpack")) && typeof z.cppStepDefaultRuntime !== "function" && !z._jetpackRushedOnce && !z.hypnotized && !targetBlocksAir) {
        const jpPam = sim._getPam("zombie", z.assetId || z.id);
        if (jpPam && jpPam.clips && jpPam.clips.fly_up) {
          z._jetpackRushedOnce = true;
          const jpRig = globalThis.SolsticeAnimRig;
          const flyUpDur = (jpRig && jpRig.getClipDuration) ? jpRig.getClipDuration(jpPam, "fly_up", 69.0 / 30.0) : (69.0 / 30.0);
          z.eating = false;
          z._gsActive = false;
          z.smashClip = "fly_up";
          z.smashClipOffset = 0;
          z.smashTimer = flyUpDur;
          z.smashElapsed = 0;
          continue;
        }
      }

      // ZombieIceAgeDodo::vfunc_124 (0xb89e5c), ZombieIceAgeDodo::vfunc_127 (0xb89918), ZombieIceAgeDodo::vfunc_204 (0xb8a168) & vfunc_210 (0xb8a724): delegate plant encounter to ZombieIceAgeDodo core
      if ((z.isDodo || hasExact(zChain, "ZombieIceAgeDodo")) && typeof z.cppOnEatTarget === "function") {
        if (z.cppOnEatTarget(targetPlant, sim)) continue;
      } else if ((z.isDodo || hasExact(zChain, "ZombieIceAgeDodo")) && !z.flying && !z._dodoFlightPhase && (z.dodoJumpCd || 0) <= 0) {
        const pFlySpec = zProps.PlantsToFlyOver || null;
        const allowedBySpec = !pFlySpec || evalRestrictionSet(sim, pFlySpec, [targetPlant.id, targetPlant.typeName]);
        const canFlyOverPlant = !targetBlocksAir && tpProps.Height !== "ground" && allowedBySpec;
        if (canFlyOverPlant) {
          const dPam = sim._getPam("zombie", z.assetId || z.id);
          const dRig = globalThis.SolsticeAnimRig;
          const maxSq = Math.max(1.0, Number(zProps.MaximumGridSquaresToFlyOver ?? 3.5));
          const dirDodo = (z.hypnotized || z.walkingRight) ? 1 : -1;
          z.eating = false;
          z._gsActive = false;
          z._dodoFlightPhase = "start";
          z._dodoFlightElapsed = 0;
          z._dodoStartDur = (dRig && dPam && dRig.getClipDuration) ? dRig.getClipDuration(dPam, "fly_start", 29.0 / 30.0) : (29.0 / 30.0);
          z._dodoEndDur = (dRig && dPam && dRig.getClipDuration) ? dRig.getClipDuration(dPam, "fly_end", 44.0 / 30.0) : (44.0 / 30.0);
          z._dodoTargetX = clamp(z.x + dirDodo * maxSq * CELL_W, LAWN_X + 12, LAWN_X + COLS * CELL_W + 24);
          z.dodoJumpCd = Math.max(1.0, Number(zProps.CooldownSecondsUntilNextJumpAvailable ?? 99999));
          continue;
        }
      }

      // ZombiePoleVaulter vaults over non-tall plant
      if ((z.isPoleVaulter || hasExact(zChain, "ZombiePoleVaulter")) && !z.vaulted) {
        if (targetBlocksAir) {
          z.vaulted = true;
          z._gsActive = false;
        } else {
          z.eating = false;
          z.vaultTimer = 0.68;
          z.vaultElapsed = 0;
          z.vaultStartX = z.x;
          z.vaultEndX = Math.max(LAWN_X + 18, z.x - CELL_W * 1.25);
          continue;
        }
      }

      // ZombieZcorpRacer::vfunc_204 (0xbf0540), vfunc_206 (0xbf034c), vfunc_208 (0xbefeac) & sub_befee0:
      // deal ChairCollideDamage (5000), play full "chair_crash" clip on the chair, and launch zcorp_racer rider 2.5 tiles forward (75 BU apex, 2.5s)
      const isZcorpChairEntity = Boolean(z.isZcorpChair || hasExact(zChain, "ZombieZcorpRacer"));
        if (isZcorpChairEntity && !z.racerSlammed) {
          if (typeof z.deployRacerDriverFromCar === "function") z.deployRacerDriverFromCar(targetPlant, sim);
          continue;
        }



      // PlantChardGuard::vfunc_86 (0xe75f60) & vfunc_110 (0xe76424): trigger leaf toss only on zombies passing canTriggerAbilityNow / PlantChardGuard::vfunc_122_CanTossZombie / _h4_isValidSpringbeanTarget(..., true)
      const hasCppChardFw = Boolean(hasExact(tpFw, "PlantChardGuard") && targetPlant.m_framework && typeof targetPlant.m_framework.canPlantFlingZombieTarget === "function" && typeof targetPlant.m_framework.canTriggerAbilityNow === "function");
      const canChardToss = hasCppChardFw
        ? Boolean(targetPlant.m_framework.canTriggerAbilityNow(z, sim))
        : ((targetPlant.m_framework && typeof targetPlant.m_framework.vfunc_122_CanTossZombie === "function")
          ? targetPlant.m_framework.vfunc_122_CanTossZombie(sim, z)
          : isValidSpringbeanTarget(targetPlant, z, true));
      if (hasExact(tpFw, "PlantChardGuard") && hasCppChardFw && canChardToss && (Number(targetPlant.m_framework.m_currentLeafCount ?? 3) > 0 || targetPlant.m_state === 13 || targetPlant.m_state === 14)) {
        continue;
      }
      if (hasExact(tpFw, "PlantChardGuard") && !hasCppChardFw && canChardToss && ((targetPlant.pushesRem ?? targetPlant.leaves ?? 0) > 0 || targetPlant._chardPendingFling)) {
        if ((targetPlant._chardFlipCd || 0) <= 0 && !targetPlant._chardPendingFling && (targetPlant.pushesRem ?? targetPlant.leaves ?? 0) > 0) {
          const curVisLeaves = clamp(Math.round(targetPlant.leaves || 3), 1, 3);
          const flingClip = `attack_flip_leaves${curVisLeaves}`;
          const flingDur = curVisLeaves === 1 ? (54.0 / 30.0) : (43.0 / 30.0);
          sim._triggerPlantAttackAnim(targetPlant, flingDur, flingClip);
          const ppl = Math.max(1, Number(targetPlant.pushesPerLeaf || tpProps.PushesPerLeaf || 1));
          if (typeof targetPlant.pushesRem !== "number") targetPlant.pushesRem = curVisLeaves * ppl;
          targetPlant.pushesRem = Math.max(0, targetPlant.pushesRem - 1);
          const nextLeavesCg = targetPlant.pushesRem > 0 ? clamp(Math.ceil(targetPlant.pushesRem / ppl), 1, 3) : 0;
          targetPlant._chardFlipCd = 0.62;

          const kbBoard = Number(tpProps.KnockbackOffset || 200);
          const kbDur = Math.max(0.15, Number(tpProps.KnockbackTime || 0.5));
          const kbApexPx = (0.25 * Number(tpProps.KnockbackHeight || 130) * kbDur) * (CELL_H / 76.0);
          const cgDmg = Number(targetPlant.dmg || 0);
          const posXCg = 232.0 + targetPlant.col * 64.0;
          const actCg = (targetPlant.actions && targetPlant.actions[0]) || {};
          const rrCg = actCg.RectTriggerRange || { mX: -35, mY: -50, mWidth: 95, mHeight: 60 };
          const cgRectB = {
            mX: Math.trunc(posXCg + Number(rrCg.mX ?? -35)),
            mY: Math.trunc(222.0 + targetPlant.row * 76.0 + Number(rrCg.mY ?? -50)),
            mWidth: Math.trunc(Number(rrCg.mWidth ?? 95)),
            mHeight: Math.trunc(Number(rrCg.mHeight ?? 60)),
          };
          targetPlant._chardPendingFling = {
            rem: 6.0 / 30.0,
            nextLeaves: nextLeavesCg,
            primaryZ: z,
            cgRectB,
            kbBoard,
            kbDur,
            kbApexPx,
            cgDmg,
          };

        }
        continue;
      }

      // ZombieExcavator::vfunc_170 -> sub_ba1c70 (0xba1c70): always shovel non-PlantsToBashInsteadOfShovel plants ("shovel_attack" 84f, "use_shovel" @ f55 = 1.8333s); PlantRelocator resolves nearest free rightward cell or off-board fling
      if ((z.isExcavator || hasExact(zChain, "ZombieExcavator")) && !z.shovelLost) {
        if (typeof z.cppIsCoreClass === "function" && z.cppIsCoreClass("ZombieExcavator")) {
          // C++ core handles ZS_EXCAVATOR_Shovel via updateStateWalk / updateStateEat (0xba177c / 0xba1a30)
        } else if (typeof z.cppStartDefaultShovelWindup === "function" && z.cppStartDefaultShovelWindup(targetPlant, zProps, tpFw, sim)) {
          continue;
        }
      }

      // ZombieBeachSurfer::vfunc_124 (0xad2c88) & ZombieBeachSurfer::vfunc_207 (0xad327c): surfboard slam ("slam" 61f = 2.0333s, "use_action" @ f29 = 0.9667s)
      if ((z.isSurfer || hasExact(zChain, "ZombieBeachSurfer")) && !z.droppedSurfboard) {
        if (!z._surferSpawnInited && typeof z.onSpawned === "function") { z._surferSpawnInited = true; z.onSpawned(sim); }
        if (typeof z.getAttackRect === "function") z.getAttackRect(sim);
        z._surferSlamTarget = targetPlant;
        const sfPam = sim._getPam("zombie", z.id);
        const sfRig = globalThis.SolsticeAnimRig;
        const sfClip = (sfRig && sfPam && sfRig.firstExistingClip(sfPam, ["slam", "smash"])) || "slam";
        const fullDur = (sfRig && sfPam && sfRig.getClipDuration) ? sfRig.getClipDuration(sfPam, sfClip, 61.0 / 30.0) : (61.0 / 30.0);
        const rawEvt = (sfRig && sfPam && sfRig.getClipEventTime) ? sfRig.getClipEventTime(sfPam, sfClip, ["use_action"], 29.0 / 30.0) : (29.0 / 30.0);
        const fireSec = rawEvt > 0.05 ? rawEvt : (29.0 / 30.0);
        if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Beach_Surfer_Board_Slam_Start");
        z.eating = false;
        z._gsActive = false;
        z.smashClip = sfClip;
        z.smashTimer = Math.max(fireSec + 0.35, fullDur);
        z.smashElapsed = 0;
        z._pendingWindupAction = {
          kind: "surfer_slam",
          fireSec,
          fired: false,
          targetPlant,
          targetCol: targetPlant.col,
          targetRow: targetPlant.row,
        };
        continue;
      }

      // ZombieBigHeadBarrelRoller inherits ZombiePirateBarrelPusher::vfunc_124 (0xbc5714) & sub_bc5100 (0xbc5100):
      // when m_myBarrel is gone (!z._pushedBarrel), clear m_hasShield (z.barrelBroken = true) and bite normally at EatDPS = 100
      if (hasExact(zChain, "ZombieBigHeadBarrelRoller") && !z.barrelBroken && !z._pushedBarrel) {
        z.barrelBroken = true;
      }
      // ZombiePirateBarrelPusher::vfunc_108 (0xbc546c) & ZombiePirateBarrelPusher::vfunc_124 (0xbc5714): while pushing a live barrel, pusher does not melee-bite plants directly
      if (z.isBarrelRoller || hasExact(zChain, "ZombiePirateBarrelPusher")) {
        if (typeof z.hasEatTargetInFront === "function") z.hasEatTargetInFront(sim, targetPlant);
        if (z._pushedBarrel && z._pushedBarrel.hp > 0 && sim.zombies.includes(z._pushedBarrel)) {
          z.eating = false;
          if (typeof z.updateStateWalk === "function") z.updateStateWalk(sim);
          else z._barrelPusherWaiting = true;
          continue;
        }
      }

      // ZombieMechFootball::vfunc_124 (0xb52344), vfunc_170 (0xb524e8) & vfunc_207 (0xb523c4): play one-shot "eat" (69f@30) and push plant chain at "push" event (f21 = 0.70s)
      const isFootballMechZ = Boolean(z.isFootballMech || hasExact(zChain, "ZombieMechFootball"));
      if (isFootballMechZ && typeof z.cppStartDefaultFootballPush === "function") {
        z.cppStartDefaultFootballPush(sim, targetPlant);
        continue;
      }

      // Clear Dino T. Rex terrified sprint on reaching a plant
      z.terrifiedTimer = 0;
      // ZombieEightiesGlitter::vfunc_127 -> sub_b33658 (0xb33658) & sub_13387d4 (0x13387d4): while jamActive, skate-crush plants immediately (pause without eating on PF/invulnerable plants)
      if (z.isGlitter || hasExact(zChain, "ZombieEightiesGlitter")) {
        if (typeof z.cppHandleGlitterPlantContact === "function" && z.cppHandleGlitterPlantContact(targetPlant, sim)) {
          continue;
        }
      }

      // ZombieEightiesPunk::vfunc_204 (0xb3861c), sub_b38254 & vfunc_208 (0xb386f8): while jamActive, push contiguous plant chain 1 col left over 0.50s (or 1.50s spin-arc off col 0) with PushCooldown (1.0s) while keeping walk_jam; deal KickFallbackDPS (200) on PlantsToKickInsteadOfPush
      const isPunkZ = Boolean(z.isEightiesPunk || hasExact(zChain, "ZombieEightiesPunk"));
      if (isPunkZ && typeof z.cppHandlePunkPlantContact === "function") {
        if (z.cppHandlePunkPlantContact(targetPlant, dt, spdFactor, sim)) {
          continue;
        }
      }

      // ZombieEightiesMC::vfunc_124 -> sub_b35b5c (0xb35b5c): skip ground/low plants on attack_jam trigger
      const tpHeightLowMc = String(tpProps.Height || (tpm && tpm.height) || "").toLowerCase();
      const tpIdLowMc = String(targetPlant.id || "").toLowerCase();
      const tpIsLowForMc = (
        tpHeightLowMc === "ground" || tpHeightLowMc === "low" ||
        tpIdLowMc === "puffshroom" || tpIdLowMc === "sunshroom" || tpIdLowMc === "shadowshroom" ||
        hasExact(tpFw, "PlantSpikeweed") || hasExact(tpFw, "PlantSpikerock") ||
        hasExact(tpFw, "PlantIceweed") || hasExact(tpFw, "PlantPotatomine") ||
        hasExact(tpFw, "PlantTeleportatoMine") || hasExact(tpFw, "PlantEscapeRoot") ||
        hasExact(tpFw, "PlantIceburg") || hasExact(tpFw, "PlantStallia") ||
        hasExact(tpFw, "PlantSpringbean") || hasExact(tpFw, "PlantLavaGuava") ||
        hasExact(tpFw, "PlantSolarSage") || hasExact(tpFw, "PlantOlivePit") ||
        hasExact(tpFw, "PlantLilyPad")
      );
      if ((z.isEightiesMc || hasExact(zChain, "ZombieEightiesMC")) && typeof z.cppHandleMcPlantContactDefault === "function") {
        if (z.cppHandleMcPlantContactDefault(targetPlant, sim)) {
          continue;
        }
      }

      // ZombieDinoBullyVeteran::vfunc_124 (0xb0c58c) -> ZS_ZombieDinoBully_Smashing (vfunc_212 @ 0xb0c5d8, vfunc_170 @ 0xb0c858, vfunc_213 @ 0xb0c810, vfunc_214 @ 0xb0c854)
      if (z.isRockpuncher || hasExact(zChain, "ZombieDinoBullyVeteran")) {
        if (typeof z.updateStateWalk === "function" && z.updateStateWalk(sim, targetPlant)) {
          continue;
        }
        const rpPam = sim._getPam("zombie", z.id);
        const rpRig = globalThis.SolsticeAnimRig;
        const hasEatWindup = Boolean(rpRig && rpPam && rpRig.hasClip && rpRig.hasClip(rpPam, "eat") && rpRig.hasClip(rpPam, "smash_left"));
        const hasSmashStart = !hasEatWindup && Boolean(rpRig && rpPam && rpRig.hasClip && rpRig.hasClip(rpPam, "smash_start") && rpRig.hasClip(rpPam, "smash"));
        const windupSec = hasEatWindup
          ? rpRig.getClipDuration(rpPam, "eat", 1.00)
          : (hasSmashStart ? rpRig.getClipDuration(rpPam, "smash_start", 2.0 / 26.0) : 0.70);
        const mainSmashClip = hasEatWindup ? "smash_left" : (hasSmashStart ? "smash" : "smash_left");
        const recovSec = (rpRig && rpPam && rpRig.getClipDuration) ? rpRig.getClipDuration(rpPam, mainSmashClip, 41.0 / 26.0) : (41.0 / 26.0);
        const smashEvtSec = hasSmashStart && rpRig.getClipEventTime
          ? (windupSec + rpRig.getClipEventTime(rpPam, "smash", ["use_action"], 24.0 / 26.0))
          : windupSec;
        z.eating = false;
        z._gsActive = false;
        z.smashClip = hasEatWindup ? "eat" : (hasSmashStart ? "smash_start" : "smash_left");
        z.smashClipOffset = 0;
        z.smashTimer = (hasEatWindup || hasSmashStart) ? (windupSec + recovSec) : Math.max(1.1, recovSec);
        z.smashElapsed = 0;
        if (hasSmashStart) {
          z._pendingWindupAction = {
            kind: "rockpuncher_smash_start",
            fireSec: windupSec,
            fired: false,
            nextClip: "smash",
            smashImpactSec: smashEvtSec,
            targetPlant,
            targetCol: targetPlant.col,
            targetRow: targetPlant.row,
            smashDmg: Number(zProps.SmashDamage || 999999),
          };
        } else {
          z._pendingWindupAction = {
            kind: "rockpuncher_smash",
            fireSec: windupSec,
            fired: false,
            nextClip: hasEatWindup ? "smash_left" : "",
            targetPlant,
            targetCol: targetPlant.col,
            targetRow: targetPlant.row,
            smashDmg: Number(zProps.SmashDamage || 999999),
          };
        }
        continue;
      }

      // ZombieRomanImp::vfunc_226 (0xbe04b0) deploys net ONLY on post-launch "land" use_action (f7 = 0.2333s), never on regular walking melee contact

      // ZombieZCorpImp::vfunc_124 (0xbe949c) -> vfunc_227 (0xbe94e0) & vfunc_170 (0xbe95ec): enter State 21 ZS_ZCorpImp_Smashing ("eat", 91f = 3.0333s)
      if (z.isZCorpImp || hasExact(zChain, "ZombieZCorpImp")) {
        if (typeof z.updateStateWalk === "function") {
          z.updateStateWalk(targetPlant, sim, zProps);
          continue;
        }
      }

      // ZombieExplorer::vfunc_124 (0xb1d4fc) & vfunc_133 (0xb1d5ec) -> sub_1336d2c (0x1336d2c) -> sub_1273244 (0x1273244) & sub_12325f8 (0x12325f8):
      // delegate to ZombieExplorer.updateStateWalk (burns PlantGroup with POPANIM_EFFECTS_PLANT_BURNT "animation" + Play_Zomb_Egypt_Explorer_Mvmt_Burn when torch lit; falls through to normal chewing when extinguished)
      if (z.isTorch || hasExact(zChain, "ZombieExplorer")) {
        if (typeof z.updateStateWalk === "function") {
          if (z.updateStateWalk(sim, targetPlant)) {
            continue;
          }
        } else if (z.chillTimer <= 0 && z.freezeTimer <= 0 && !z.torchOut) {
          sim._getPam("popanim", "POPANIM_EFFECTS_PLANT_BURNT");
          sim.splats.push({
            pam: "POPANIM_EFFECTS_PLANT_BURNT",
            clip: "animation",
            x: LAWN_X + (targetPlant.col + 0.5) * CELL_W,
            y: LAWN_Y + (targetPlant.row + 0.5) * CELL_H,
            pamAnchor: [225.0, 225.0],
            pamAnchorInPamUnits: true,
            scale: (CELL_H / 152.0) / PAM_SCALE,
            elapsed: 0,
            dur: 50.0 / 24.0,
          });
          if (typeof sim._playSfx === "function") {
            sim._playSfx("Play_Zomb_Egypt_Explorer_Mvmt_Burn", targetPlant.col);
          }
          sim._damagePlantFromEat(z, targetPlant, 9999, { burn: true });
          continue;
        }
      }

      // ZombieModernAllStar::vfunc_204 (0xbb94b8) & vfunc_207 (0xbb9918): play tackle clip (39f@30, use_action @ f5) before switching to post-tackle walk
      if ((z.isAllStar || hasExact(zChain, "ZombieModernAllStar") || hasExact(zChain, "ZombieBigHeadAllStar")) && !z.tackled) {
        z.tackled = true;
        z.lostTackleCharge = true;
        z.eating = false;
        z._gsActive = false;
        const tackleDmg = Number(z.smashDamage || zProps.SmashDamage || 1500);
        const asPam = sim._getPam("zombie", z.assetId || z.id);
        const asRig = globalThis.SolsticeAnimRig;
        if (asPam && asRig && asRig.hasClip && asRig.hasClip(asPam, "tackle")) {
          const tkDur = asRig.getClipDuration ? asRig.getClipDuration(asPam, "tackle", 39.0 / 30.0) : (39.0 / 30.0);
          const tkEvt = asRig.getClipEventTime ? asRig.getClipEventTime(asPam, "tackle", ["use_action"], 5.0 / 30.0) : (5.0 / 30.0);
          z.smashClip = "tackle";
          z.smashClipOffset = 0;
          z.smashTimer = tkDur;
          z.smashElapsed = 0;
          z._pendingWindupAction = {
            kind: "allstar_tackle",
            fireSec: tkEvt > 0.02 ? tkEvt : (5.0 / 30.0),
            fired: false,
            targetPlant,
            tackleDmg,
          };
        } else {
          squishPlant(sim, targetPlant, z, tackleDmg);
        }
        continue;
      }

      // ZombieChickenFarmer::vfunc_127 (0xae9d54) -> vfunc_204 (0xae9ed8): release critters on biting non-PlantHypnoShroom (sub_ec9dc0 @ 0xec9dc0);
      // when shrunk (cond 43/44), latch u8_448 = 1 (releasedCritters = true) without spawning critters.
      if (z.isChickenFarmer && !z.releasedCritters && !z.hypnotized && !hasExact(tpFw, "PlantHypnoShroom") && !sim._r4_hasZombieConditionEnum(z, 57)) {
        if (!z.chickeningSound && zProps && zProps.ChickeningSound) z.chickeningSound = String(zProps.ChickeningSound);
        if (z.shrunk) {
          z.releasedCritters = true;
          z._gsActive = false;
        } else {
          sim._releaseZombieCritters(z);
        }
      }

      if (isGargEntity) {
        z.smashTarget = targetPlant;
        z.smashTargetCol = targetPlant.col;
        z.smashTargetRow = targetPlant.row;
        startGargSmashClips(sim, z);
        continue;
      }

      // Chill condition speed factor (0.6x slows eating by 40%); the plant flash is in _damagePlantFromEat
      const biteCondFactor = sim._getZombieConditionSpeedFactor(z);
      let eatMult = (z.shrunk ? 0.5 : 1.0) * biteCondFactor;
      if (z.isNewspaper || hasExact(zChain, "ZombieModernNewspaper") || hasExact(zChain, "ZombieBigHeadNewspaper")) {
        if (!z._newspaperPropsSetup && typeof z.initObject === "function" && typeof z.setupFromProps === "function") {
          z.initObject(sim);
          z.setupFromProps(sim, zProps);
        }
        if (z._newspaperInDiscardState && !(z.smashTimer > 0) && typeof z.exitStateDiscardNewspaper === "function") {
          z.exitStateDiscardNewspaper(sim);
        }
        if (typeof z.getArmorDamageMultiplier === "function") {
          z._effectiveHitpoints = z.getArmorDamageMultiplier();
        }
        if (z.enraged) {
          eatMult *= Number(z.enragedDpsScale ?? z.enragedDamageScale ?? zProps.EnragedDpsScale ?? zProps.EnragedDamageScale ?? 2.5);
        }
      }
      // ZombieCarnieGrinderhead (vfunc_115/123/124/169/170 @ 0xbf3a78/0xbf3540/0xbf36d4/0xbf3530/0xbf3e08): monkey eat events & plain EatDPS
      if (z.isCarnieGrinderhead && typeof z.cppStepEatEventsDefault === "function") {
        z.cppStepEatEventsDefault(sim, dt * biteCondFactor);
      }
      const biteDmg = zEatDpsVal * eatMult * dt;
      if (biteDmg > 0) {
        sim._playZombieEatSfx(z, targetPlant, true);
      }

      // PlantGarlic::vfunc_62 (0xe3a698) & PlantGarlic::vfunc_77 (0xe3a8d8): FromEating.EatDuration (0.5s) -> StunDuration -> RegretfulDuration (1.5s) -> LaneChangeDuration (0.5s) -> IndifferenceDuration (1.5s)
      if (hasExact(tpFw, "PlantGarlic")) {
        const hasCppGarlic = Boolean(targetPlant.m_framework && Array.isArray(tpFw) && tpFw[0] === "PlantGarlic");
        if (hasCppGarlic && typeof targetPlant.m_framework.canBeCrushedOrPushed === "function" && !targetPlant.m_framework.canBeCrushedOrPushed(z, sim)) {
          z.eating = false;
        } else {
          sim._damagePlantFromEat(z, targetPlant, biteDmg);
          playSwallowSfx(sim, z, targetPlant);
          if (hasCppGarlic && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
            targetPlant.m_framework.getWeaponSpawnOffset(sim, z, biteDmg, tpProps, dt, biteCondFactor);
          }
        }
      } else {
        sim._damagePlantFromEat(z, targetPlant, biteDmg);
        playSwallowSfx(sim, z, targetPlant);
        if (hasExact(tpFw, "PlantButtercup") && targetPlant.hp > 0 && (targetPlant.pfTimer || 0) <= 0 && (targetPlant._buttercupCd || 0) <= 0) {
          const bcFw = targetPlant.m_framework;
          if (bcFw && typeof bcFw.canTriggerAbilityNow === "function") {
            if (bcFw._trackedZombies instanceof Set) bcFw._trackedZombies.delete(z);
            bcFw.executeWeaponActions();
            bcFw.stopPlantLoopingAudio(null, null, sim);
            if (!bcFw.isPlantIncapacitated(null, sim) && bcFw.canTriggerAbilityNow(z, sim)) {
              const actBc0 = targetPlant.actions && targetPlant.actions[0];
              const cdMinBc = Number((actBc0 && actBc0.CooldownTimeMin) || 2.85);
              const cdMaxBc = Number((actBc0 && actBc0.CooldownTimeMax) || cdMinBc);
              // sub_14a4210 @ 0x14a4210: sample Actions[0] CooldownTimeMin..CooldownTimeMax (2.85..3.0s)
              targetPlant._buttercupCd = cdMaxBc > cdMinBc ? (cdMinBc + Math.random() * (cdMaxBc - cdMinBc)) : cdMinBc;
              if (!targetPlant._buttercupRigBound && typeof bcFw.cleanupPlantEffects === "function") { targetPlant._buttercupRigBound = true; bcFw.cleanupPlantEffects(targetPlant.m_animRig || null); }
              bcFw.onWeaponProjectileSpawned(z, sim);
              bcFw.canPlantPerformAttackNow(z, sim);
              bcFw.getWeaponSpawnOffset({ attacker: z, flags: 0x10000 }, sim);
            }
          } else {
            const bcExcl = tpProps.ZombiesExcludeList || null;
            const bcAllowed = !bcExcl || evalRestrictionSet(sim, bcExcl, [z.id, z.typeName], zChain);
            if (bcAllowed) {
              const actBc0 = targetPlant.actions && targetPlant.actions[0];
              const cdMinBc = Number((actBc0 && actBc0.CooldownTimeMin) || 2.85);
              const cdMaxBc = Number((actBc0 && actBc0.CooldownTimeMax) || cdMinBc);
              // sub_14a4210 @ 0x14a4210: sample Actions[0] CooldownTimeMin..CooldownTimeMax
              targetPlant._buttercupCd = cdMaxBc > cdMinBc ? (cdMinBc + Math.random() * (cdMaxBc - cdMinBc)) : cdMinBc;
              sim._triggerPlantAttackAnim(targetPlant, 0.75, "attack");
              const bcSpec = (actBc0 && actBc0.projSpec) || targetPlant.projectileSpec;
              if (bcSpec) {
                const bcFootX = LAWN_X + (targetPlant.col + 0.5) * CELL_W;
                const bcFootY = LAWN_Y + (targetPlant.row + PLANT_CELL_Y) * CELL_H;
                const aimLeftPx = Number(tpProps.AmountToAimLeftOfZombie || 0.33) * CELL_W;
                const aimTarget = { x: Math.max(bcFootX + 8, z.x - aimLeftPx), row: z.row, visualRow: z.visualRow, speed: 0, eating: true };
                const bcPr = sim._makeProjectileFromPlant(targetPlant, bcFootX + 15 * BOARD_TO_PX, bcFootY - 48, targetPlant.row, 0, 0, 1.0, bcSpec, aimTarget);
                bcPr.dmg = Number((actBc0 && actBc0.Damage) || targetPlant.dmg || 100);
                sim.projectiles.push(bcPr);
              }
            }
          }
        }
        const tpIsHollyShield = ((targetPlant.plantCat && targetPlant.plantCat.propsClass) === "HollyBarrierLeafProps");
        if (tpIsHollyShield) {
          const reflectDps = Number(targetPlant.dmg || 35);
          sim._damageZombie(z, reflectDps * dt, false, []);
          if (!(z.isStiltwalker && !z.stiltsLost) && (z.slideCooldown || 0) <= 0) {
            z.slideCooldown = 1.1;
            z.x += 26;
          }
        } else if (hasExact(tpFw, "PlantImpPear") && targetPlant.hp <= 0) {
          if (targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
            targetPlant.m_framework.getWeaponSpawnOffset(sim, z, biteDmg, true);
            if (!sim.zombies.includes(z)) {
              continue;
            }
          }
        } else if (hasExact(tpFw, "PlantElectricitea") && targetPlant.hp <= 0) {
          if (targetPlant.m_framework && typeof targetPlant.m_framework.getWeaponSpawnOffset === "function") {
            targetPlant.m_framework.getWeaponSpawnOffset(sim, z, biteDmg, tpProps);
          } else {
            sim._getPam("popanim", "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK");
            sim.splats.push({ pam: "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK", clip: "animation", x: z.x, y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 42, scale: 1.0, elapsed: 0, dur: 0.85 });
            for (const oz of sim.zombies) {
              if (!oz.hypnotized && Math.abs(oz.row - z.row) <= 1 && Math.abs(oz.x - z.x) <= CELL_W * 1.8) {
                sim._damageZombie(oz, 950, true, [], false, { damageFlags: ["lightning", "bypass_shield"] });
              }
            }
          }
        } else if (hasExact(tpFw, "PlantSweetPotato") && targetPlant.hp <= 0) {
          for (const oz of sim.zombies) {
            if (oz && oz._sweetPotatoPullOwner === targetPlant) {
              oz.walkingRight = false;
              oz._sweetPotatoPullOwner = null;
            }
          }
        }
      }
    } else {
      if ((z.isAllStar || hasExact(zChain, "ZombieModernAllStar")) && !z.tackled && zCol >= 0 && zCol < COLS) {
        const hitGiIdx = sim.gridItems.findIndex(
          (g) => g.destructible && !g.m_parentShield && g.hasDirectHitRect !== false && g.col === zCol && g.row === z.row && Math.abs(z.x - (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W))) < 36
        );
        if (hitGiIdx !== -1) {
          z.tackled = true;
          z.lostTackleCharge = true;
          z._gsActive = false;
          const hg = sim.gridItems[hitGiIdx];
          const giDmg = Number(z.smashDamage || zProps.SmashDamage || 1500);
          if (hasExact(zChain, "ZombieModernAllStar") && !hasExact(zChain, "ZombieBigHeadAllStar")) {
            // ZombieModernAllStar::vfunc_205 (0xbb97b4), vfunc_207 (0xbb9918) & sub_bb8cf0 (0xbb8cf0): enter ZMASZS_Tackling ("tackle" 39f, use_action @ f5)
            const asPamG = sim._getPam("zombie", z.assetId || z.id);
            const asRigG = globalThis.SolsticeAnimRig;
            if (asPamG && asRigG && asRigG.hasClip && asRigG.hasClip(asPamG, "tackle")) {
              const tkGiDur = asRigG.getClipDuration ? asRigG.getClipDuration(asPamG, "tackle", 39.0 / 30.0) : (39.0 / 30.0);
              const tkGiEvt = asRigG.getClipEventTime ? asRigG.getClipEventTime(asPamG, "tackle", ["use_action"], 5.0 / 30.0) : (5.0 / 30.0);
              z.smashClip = "tackle";
              z.smashClipOffset = 0;
              z.smashTimer = tkGiDur;
              z.smashElapsed = 0;
              z._allStarPendingGridTackle = { gi: hg, dmg: giDmg, fireRem: tkGiEvt > 0.02 ? tkGiEvt : (5.0 / 30.0) };
              continue;
            }
          }
          hg.hp -= giDmg;
          if (hg.hp <= 0) {
            destroyGridItemWithEffects(sim, hitGiIdx, false);
          }
          continue;
        }
      }
    }

    // ZombieBeachFastSwimmer::vfunc_125 (0xac5920): restore base rig speed when exiting ZS_Walk into eat/idle
    if ((z.isFastSwimmer || hasExact(zChain, "ZombieBeachFastSwimmer")) && (targetPlant || z.eating) && z._fastSwimmerInWalk) {
      if (typeof z.exitStateWalk === "function") z.exitStateWalk(2, sim);
    }
    const hasRollingSpeed = (isAirBarrelMode && !z.barrelStopped && !z.barrelImpacted) ||
      (isBallMode && !z.ballBroken) ||
      ((z.isZcorpChair || hasExact(zChain, "ZombieZcorpRacer")) && !z.racerSlammed) ||
      (z.speed > 0 && !z.barrelStopped);
    if (!targetPlant && hasRollingSpeed && !z.isStationaryActor && !z._cannonRollIn) {
      let spdMult = spdFactor;
      if ((z.isPoleVaulter || hasExact(zChain, "ZombiePoleVaulter")) && !z.vaulted) spdMult *= 1.85;
      if (hasExact(zChain, "ZombieModernAllStar") && !hasExact(zChain, "ZombieBigHeadAllStar")) {
        // ZombieModernAllStar::vfunc_204 (0xbb94b8), vfunc_206 (0xbb98ec) & sub_c484c0 (0xc484c0): scale locomotion by PAM clip duration and RunningSpeedScale
        const asPamM = sim._getPam("zombie", z.assetId || z.id);
        const rigM = globalThis.SolsticeAnimRig;
        const wDurM = (rigM && asPamM && rigM.getClipDuration) ? rigM.getClipDuration(asPamM, "walk", 3.0) : 3.0;
        const rDurM = (rigM && asPamM && rigM.getClipDuration) ? rigM.getClipDuration(asPamM, "run", 20.0 / 30.0) : (20.0 / 30.0);
        const baseDurM = Math.max(wDurM, rDurM, 0.033);
        const curDurM = !z.tackled ? Math.max(0.033, rDurM) : Math.max(0.033, wDurM);
        const scaleM = !z.tackled ? Number(z.allStarRunScale ?? zProps.RunningSpeedScale ?? 0.8) : 1.0;
        spdMult *= (baseDurM / curDurM) * scaleM;
      } else if ((z.isAllStar || hasExact(zChain, "ZombieBigHeadAllStar")) && !z.tackled) {
        spdMult *= 2.25;
      }
      if (z.isNewspaper || hasExact(zChain, "ZombieModernNewspaper") || hasExact(zChain, "ZombieBigHeadNewspaper")) {
        if (!z._newspaperPropsSetup && typeof z.initObject === "function" && typeof z.setupFromProps === "function") {
          z.initObject(sim);
          z.setupFromProps(sim, zProps);
        }
        if (z._newspaperInDiscardState && !(z.smashTimer > 0) && typeof z.exitStateDiscardNewspaper === "function") {
          z.exitStateDiscardNewspaper(sim);
        }
        if (typeof z.getArmorDamageMultiplier === "function") {
          z._effectiveHitpoints = z.getArmorDamageMultiplier();
        }
        if (z.enraged) {
          spdMult *= Number(z.enragedSpeedScale ?? zProps.EnragedSpeedScale ?? 4.0);
        }
      }
      if (z.isFastSwimmer || hasExact(zChain, "ZombieBeachFastSwimmer")) {
        // ZombieBeachFastSwimmer::vfunc_124 (0xac58e0) & vfunc_118 (0xac5780): SwimSpeedMultiplier gated by sub_c4f7a0 (0xc4f7a0)
        spdMult *= typeof z.cppStepFastSwimmerWalk === "function"
          ? z.cppStepFastSwimmerWalk(sim)
          : ((sim.tideCol < COLS && z.x >= LAWN_X + sim.tideCol * CELL_W + 14)
              ? Math.max(1, Number(z.swimSpeedMultiplier || zProps.SwimSpeedMultiplier || 5))
              : 1.0);
      }
      // ZombieBeachSnorkel::vfunc_124 (0xacdb90) & vfunc_32 (0xacea94): state 16/17 0.5s dive/emerge transitions
      if (z.isSnorkel || hasExact(zChain, "ZombieBeachSnorkel")) {
        if (typeof z.cppStepSnorkelDefault === "function" && z.cppStepSnorkelDefault(sim)) {
          spdMult = 0;
        }
      }
      const isSurferMove = Boolean(z.isSurfer || hasExact(zChain, "ZombieBeachSurfer"));
      if (isSurferMove) {
        if (!z._surferSpawnInited && typeof z.onSpawned === "function") { z._surferSpawnInited = true; z.onSpawned(sim); }
        if (typeof z.getGroundBaselineOrVisible === "function") z.getGroundBaselineOrVisible(sim);
        if (typeof z.getShadowGroundY === "function") z.getShadowGroundY(sim);
        if (typeof z.getWalkSpeed === "function") z.getWalkSpeed(sim);
        // Match PopAnimRig.js tide boundary (+14 px) so surf_idle transitions directly into surf_transition without a walk_board blip
        const inOpenSurfWater = !z.droppedSurfboard && typeof sim.tideCol === "number" && sim.tideCol < COLS && z.x >= LAWN_X + sim.tideCol * CELL_W + 14;
        if (z._isSurfingWater && !inOpenSurfWater && !z.droppedSurfboard) {
          const sfPam = sim._getPam("zombie", z.assetId || z.id);
          const sfRig = globalThis.SolsticeAnimRig;
          z._isSurfingWater = false;
          z._gsActive = false;
          if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Beach_Surfer_Surf_Transition_Start");
          z.smashClip = "surf_transition";
          z.smashClipOffset = 0;
          z.smashTimer = (sfRig && sfPam && sfRig.getClipDuration)
            ? sfRig.getClipDuration(sfPam, "surf_transition", 85.0 / 30.0)
            : (85.0 / 30.0);
          z.smashElapsed = 0;
        } else {
          z._isSurfingWater = inOpenSurfWater;
        }
        if (inOpenSurfWater) {
          spdMult *= Math.max(1, Number(zProps.SurfSpeedMultiplier || 3));
        }
      }
      if (isBreakdancerZ && z.jamActive) {
        spdMult *= Math.max(1, Number(zProps.JamWalkSpeedMult || 1.5));
      }
      if (z._jesterSpinState && typeof z._cppMoveSpeedMult !== "number") {
        spdMult *= Math.max(0, Number(zProps.MoveSpeedMultiplierWhileJuggling ?? 1.0));
      }
      // C++ class cores: a class state can scale walking (e.g. ZombieDarkJuggler MoveSpeedMultiplierWhileJuggling)
      if (typeof z._cppMoveSpeedMult === "number") spdMult *= Math.max(0, z._cppMoveSpeedMult);
      let pxPerSec = (z.speed || 0) * CELL_W * spdMult;
      if (isBullEntity && z._bullCharging) {
        const bullRunSpd = Number(zProps.BullRunSpeed || (isBullVetEntity ? 2.0 : 1.0));
        pxPerSec = bullRunSpd * CELL_W * spdFactor;
      }
      if (isBallMode && !z.ballBroken) {
        const ballSpd = z.barrelImpacted
          ? Number(z.speed || zProps.Speed || 0.7)
          : Number(z.speedBeforeImpact || zProps.SpeedBeforeImpact || z.speed || 0.65);
        pxPerSec = ballSpd * CELL_W * spdMult;
      } else if (isAirBarrelMode) {
        const airSpd = Number(z.speedBeforeImpact || zProps.SpeedBeforeImpact || z.speed || 1.05);
        pxPerSec = (z.barrelStopped || z.barrelImpacted) ? 0 : airSpd * CELL_W * spdMult;
        } else if ((z.isZcorpChair || hasExact(zChain, "ZombieZcorpRacer")) && !z.racerSlammed) {
          const chairSpd = Number(z._racerMoveSpeed ?? z.racerSpeed ?? zProps.RacerSpeed ?? 1.0);
          pxPerSec = chairSpd * CELL_W * spdMult;
        }

      if (z._kelpGrabbedBy && z._kelpGrabbedBy._kelpAttackState && z._kelpGrabbedBy._kelpAttackState.phase === "grab") {
        z.x = z._kelpGrabbedBy._kelpAttackState.targetX;
        z._gsActive = false;
        pxPerSec = 0;
      }
      // ZombiePirateBarrelPusher::vfunc_121 (0xbc5534) & ZombiePirateBarrelPusher::vfunc_124 (0xbc5714): idle behind barrel while barrel is grinding a blocking plant (u8_449 == 1)
      if (z.isBarrelRoller && typeof z.cppStepBarrelPusherPreMove === "function" && z.zombieClass === "ZombiePirateBarrelPusher") {
        if (z.cppStepBarrelPusherPreMove(sim)) {
          pxPerSec = 0;
          z._gsActive = false;
        }
      } else if (z.isBarrelRoller && z._pushedBarrel) {
        if (z._pushedBarrel.hp <= 0 || !sim.zombies.includes(z._pushedBarrel)) {
          z._pushedBarrel = null;
          z.barrelBroken = true;
          z._barrelPusherWaiting = false;
        } else if (z._pushedBarrel._barrelGrindingPlant) {
          pxPerSec = 0;
          z._gsActive = false;
          z._barrelPusherWaiting = true;
        } else {
          z._barrelPusherWaiting = false;
        }
      }
      // ZombieCamel::vfunc_25 (every frame): a hypnotized segment leaves its train
      if (z.isCamel && typeof z.onTeamFlagsChanged === "function") {
        if (!z._camelFirstTickVerified) {
          z._camelFirstTickVerified = true;
          z.setupFromProps(sim);
          z.onSpawned(sim);
        }
        if (z._camelTrain && z.hypnotized) z.onTeamFlagsChanged(sim);
        if ((z._camelSurpriseTimer || 0) > 0) {
          if (z.updateStateSurprised(sim, dt * spdFactor, zProps)) {
            pxPerSec = 0;
            z._gsActive = false;
          }
        } else if (z._camelTrain && !z.walkingRight && pxPerSec > 0) {
          z.getWalkSpeed(sim);
          if (z._camelWaiting) {
            if (z.updateStateCamelIdle(sim, zProps)) {
              pxPerSec = 0;
              z._gsActive = false;
            }
          } else if (z.updateStateWalk(sim, zProps)) {
            pxPerSec = 0;
            z._gsActive = false;
          }
        }
      } else {
        if (z._camelTrain && z.hypnotized) camelLeaveTrain(sim, z);
        if (z._camelSurpriseTimer > 0) {
          z._camelSurpriseTimer = Math.max(0, z._camelSurpriseTimer - dt);
          pxPerSec = 0;
          z._gsActive = false;
        }
        if (z._camelTrain && !z.walkingRight && pxPerSec > 0) {
          if (stepCamelSpacingWait(sim, z, zProps)) {
            if (!z._camelWaiting) camelEnterWait(sim, z, zProps);
            z._camelWaiting = true;
            z._camelWaitAt = sim.animTime;
            pxPerSec = 0;
            z._gsActive = false;
          } else {
            if (z._camelWaiting || !z._gsActive) {
              z._camelWalkSyncPending = true;
              z._camelWalkSyncUntil = sim.animTime + 0.25;
            }
            z._camelWaiting = false;
            if (z._camelWalkSyncPending) camelSyncWalkCycle(sim, z, zProps);
          }
        }
      }
      if (pxPerSec > 0 && !(isStandaloneBarrelPre && z._barrelPushed && z._barrelPusher && z._barrelPusher.hp > 0 && sim.zombies.includes(z._barrelPusher))) {
        // While pushed by ZombiePirateBarrelPusher (sub_bc4dc0), barrel X is driven exclusively by pusher.x - 39 BU (eliminates 1-frame jitter!)
        const rigApi = globalThis.SolsticeAnimRig;
        if (rigApi && rigApi.stepZombieRootMotion && !(isBallMode || isAirBarrelMode || isStandaloneBarrelPre)) {
          rigApi.stepZombieRootMotion(sim, z, sim._getPam("zombie", zombiePamId(sim, z)), pxPerSec, dt, PAM_SCALE);
        } else {
          z.x += (z.walkingRight ? 1 : -1) * pxPerSec * dt;
        }
        if (z.walkingRight) {
          const isProsWalkRight = Boolean(!z.hypnotized && (z.isProspector || hasExact(zChain, "ZombieProspector")));
          // ZombieProspector::vfunc_29 (0xaf0974) runs Zombie::vfunc_29 first: gone past x 1000 when facing right
          const prosExitX = sim._boardToScreenX(1000);
          if (isProsWalkRight) {
            if (z.x >= prosExitX) {
              sim.zombies.splice(i, 1);
              continue;
            }
          } else if (z._dinoDropped) {
            // Zombie::vfunc_29 (0xc3d7a0): a zombie facing right is gone past x 1000
            if (z.x > sim._boardToScreenX(1000)) {
              sim._dropZombieLootAndScoreOnce(z);
              sim.zombies.splice(i, 1);
              continue;
            }
          } else if (z.isAlliedZomboid) {
            if (z.x > sim._boardToScreenX(1000)) {
              sim.zombies.splice(i, 1);
              continue;
            }
          } else if (z.x >= LAWN_X + COLS * CELL_W - 14) {
            z.walkingRight = false;
            z._gsActive = false;
          }
        }
        // ZombiePirateBarrelPusher sub_bc4dc0 (0xbc4dc0): keep pushed barrel locked at pusher.x - 39 BU
        if (z.isBarrelRoller && typeof z.cppSyncBarrelPosition === "function" && z.zombieClass === "ZombiePirateBarrelPusher") {
          z.cppSyncBarrelPosition(sim);
        } else if (z.isBarrelRoller && z._pushedBarrel && z._pushedBarrel.hp > 0 && sim.zombies.includes(z._pushedBarrel)) {
          const dirBp = (z.hypnotized || z.walkingRight) ? 1 : -1;
          z._pushedBarrel.x = z.x + dirBp * 39.0 * BOARD_TO_PX;
          z._pushedBarrel.row = z.row;
          z._pushedBarrel.visualRow = z.visualRow;
          z._pushedBarrel._barrelPushed = true;
        }
        if (!z.flying && sim._checkZombieWaterDropDrown(z)) {
          sim._dropZombieLootAndScoreOnce(z);
          sim.zombies.splice(i, 1);
          continue;
        }
      }
    }

    const fl = Number(ch.zombieDistance || 0);
    // StarChallengeZombieDistance: a walking zombie that reaches the flower line has trampled the flowers
    if (!z.bleedingOut && !z.mowedDown && !z.hypnotized && fl > 0 && !sim.endLevelBag && !z.flying && !z.isSpawnedFlying && zombieAtFlowerLine(sim, z, fl)) {
      sim.flowerTrampled = true;
      triggerObjectiveFail(sim, 
        "Don't let the zombies trample the flowers",
        "Don't let the zombies trample the flowers",
        null
      );
      break;
    }

    const canTriggerWin = z.canTriggerWin !== false && zProps.CanTriggerZombieWin !== false;
    const bypassesMowerHighFlyer = Boolean(z.flying && !z.balloonPopped && Number(z.hitRect && z.hitRect.mY) <= -50);
    if (!z.bleedingOut && !z.mowedDown && canTriggerWin && z.x <= mowerTriggerX) {
      const mower = bypassesMowerHighFlyer ? null : sim.mowers.find((m) => m.row === z.row && !m.used && !m.active);
      if (mower) {
        sim._activateMower(mower, false);
        if (ch.saveMowersChallenge && !sim.outcome) {
          sim.mowersLostCount = (sim.mowersLostCount || 0) + 1;
          triggerObjectiveFail(sim, "MOWER LOST!", "Survive without any lawn mowers");
          break;
        }
        if (sim.outcome === "lose") break;
      } else if (z.x <= loseScreenX) {
        if (zombieDiesAtWinLine || sim.endLevelBag) { // a level already won cannot be lost
          sim.zombies.splice(i, 1);
          continue;
        }
        sim.outcome = "lose";
        sim.loseZombie = z;
        // Keep the actual crossing position. TimerKillPlayerDrops starts beyond the camera.
        sim.loseZombie.loseAlpha = 1.0;
        sim.loseElapsed = 0;
        if (sim.hooks && sim.hooks.onHudUpdate) sim.hooks.onHudUpdate();
        break;
      }
    } else if (!z.walkingRight && z.x <= loseScreenX - 72) {
      sim.zombies.splice(i, 1);
      continue;
    }
  }
  releaseGoneGargantuars(sim);
  // ZombieChickenSubsystem (0x697684) is a board subsystem: its critter streams tick once per frame, whatever the zombie
  // loop does. (Ticking them inside the loop on "the last index" skipped a frame when that zombie left early and ticked
  // twice when it was removed.) Critters it lets out start moving next frame, as before.
  tickCritterStreams(sim, dt, ROWS);
}
