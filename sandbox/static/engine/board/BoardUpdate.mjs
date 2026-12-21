/**
 * BoardUpdate.mjs
 * Slim ES6 Facade & Drop-In Compatibility Adapter.
 * Replaces the 20,650-line monolithic closure with 22 standalone ES6 modules under ./update/.
 *
 * - Direct ES6 consumers: import { stepBoard } from "./update/stepBoard.mjs" (or re-exports below).
 * - Legacy SolsticeBootstrap.mjs / Board.mjs / BoardRender.mjs / BoardInput.mjs callers:
 *   installBoardUpdate() binds every legacy prototype hook to its standalone ES6 function.
 */

import { syncSharedViewport } from "./update/shared/ViewportState.mjs";
import {
  hasExact,
  hasCI,
  parseRtidAlias,
  sampleRangeVal,
  evalRestrictionSet,
} from "./update/math/RtidHelpers.mjs";
import {
  segHitsBox2D,
  parseCollisionMask,
  pickImpactClip,
  rayHitsGroundPlane2D,
  circleIntersectsRectBoard,
  makeTosserLaunchArc,
} from "./update/math/Collision2D.mjs";
import {
  ensureUpdateCaches,
  boardToScreenX,
  getZombieWinConfig,
  getZombieWinScreenX,
  getPlantMeta,
  getPlantTierProps,
  getZombieMeta,
  getGridMeta,
  zombiePamId,
  plantHeightName,
  getStageDoorwayWorldX,
} from "./update/data/UpdateCaches.mjs";
import {
  stepBlueberryClouds,
  spawnPartDropGuaranteed,
  stepSplats,
  stepFrostWinds,
  stepHurrikaleWaves,
} from "./update/systems/EffectsSystem.mjs";
import {
  resolveCondEnum,
  isImmobilizingEnum,
  stepChiliBeanFlatulence,
  clearZombieFatalHeadDropConditions,
  tickZombieConditions,
  getCondSpeedFactor,
  petrifyZombiesInArea,
  completeSporeshroomZombieConversion,
  trySpawnSporeshroomFromKill,
  armStickybombEffect,
} from "./update/systems/ConditionsSystem.mjs";
import {
  isStagePiratePlankGap,
  shatterSurfboardAt,
  dropRomanHealerStaffAt,
  stepMinecartsAndGridItems,
  isBiteableObstacleGridItem,
  destroyGridItemWithEffects,
} from "./update/systems/GridItemSystem.mjs";
import {
  isWarmPlantEntity,
  startThymeWarpFx,
  startPotatoMineSwell,
  triggerStalliaAttack,
  triggerStunionAttack,
  computeGumnutBarrierHp,
  rankGumnutCandidates,
  triggerGumnutAttack,
  isValidSpringbeanTarget,
  hasSpringbeanTriggerTarget,
  findSpringbeanContactZombies,
  findSpringbeanContactZombie,
  bounceZombieWithSpringbean,
  canMultiDirPlantAttack2D,
  fireMultiDirPlantAttack2D,
  triggerTorchwoodDeathLaneFire,
  squishPlant,
  cellHasLilyPad,
  isCellBlockedByRelocObstacle,
  startPlantRelocation,
  shovelCellPlantsArc,
} from "./update/systems/PlantAbilitiesSystem.mjs";
import {
  stepStreetPreviewDinos,
  pushContiguousPlantChain,
  pushAnkyloPlantChainLeft,
  releaseStegoTailGrabbed,
  advanceDinoIdleSeq,
  stepDinos,
} from "./update/systems/DinoSystem.mjs";
import {
  pickWeightedZombieFromPortal,
  stepPortals,
} from "./update/systems/PortalSystem.mjs";
import {
  resolveStageMusicSuffix,
  stepAudioSubsystems,
} from "./update/systems/AudioSystem.mjs";
import {
  stepSeedBankOrConveyor,
  stepSunAndCollectables,
  detonateSunBomb,
} from "./update/systems/EconomySystem.mjs";
import {
  stepPreStartZombies,
  stepWaveProgression,
  stepVictoryOutro,
} from "./update/systems/WaveSystem.mjs";
import {
  stepMowers,
} from "./update/systems/MowerSystem.mjs";
import {
  countDefeatedForFilter,
  resolveDestroyGridCount,
  triggerObjectiveFail,
  stepObjectiveVisualStates,
  syncMoldVisualState,
  snapshotBeghouledPlantCells,
  countLiveHostileZombies,
  stepMinigamesAndZomboss,
  evaluateEndOfLevelChallenges,
} from "./update/systems/ChallengeSystem.mjs";
import {
  zombieCanTargetPlantHeight,
  camelNeighbour,
  camelLeaveTrain,
  stepCamelSpacingWait,
  camelWalkCycleOffsetSec,
  camelEnterWait,
  camelSyncWalkCycle,
  camelOnArmorDropped,
  tombGraveTileOk,
  tombPickTarget,
  tombStartThrow,
  stepTombRaiser,
  tombOnThrowAnimDone,
  bugPlayFlightClip,
  stepBugFlight,
  wizardApplySheep,
} from "./update/systems/ZombieSpecialsSystem.mjs";
import {
  bounceAkeeProjectile,
  hydrateProjectileRuntime,
  applySplashDamage,
  spawnProjectileImpactSplat,
  shouldSnowieIgnoreEntity,
  execSnowieProjectileActions,
  stepProjectiles,
} from "./update/pipelines/ProjectilePipeline.mjs";
import {
  stepPlants,
} from "./update/pipelines/PlantPipeline.mjs";
import {
  stepZombies,
} from "./update/pipelines/ZombiePipeline.mjs";
import {
  stepBoard,
} from "./update/stepBoard.mjs";

export {
  DEFAULT_VIEWPORT,
  sharedViewport,
  clamp,
  syncSharedViewport,
} from "./update/shared/ViewportState.mjs";
export { WARMABLE_GRID_ITEMS } from "./update/data/WarmableGridItems.mjs";
export { ZOMBIE_DEATH_FX_BY_CLASS } from "./update/data/ZombieDeathFx.mjs";
export { hasExact, hasCI, parseRtidAlias, sampleRangeVal, evalRestrictionSet } from "./update/math/RtidHelpers.mjs";
export { segHitsBox2D, parseCollisionMask, pickImpactClip, rayHitsGroundPlane2D, circleIntersectsRectBoard, makeTosserLaunchArc } from "./update/math/Collision2D.mjs";
export { ensureUpdateCaches, boardToScreenX, getZombieWinConfig, getZombieWinScreenX, getPlantMeta, getPlantTierProps, getZombieMeta, getGridMeta, zombiePamId, plantHeightName, getStageDoorwayWorldX } from "./update/data/UpdateCaches.mjs";
export { stepBlueberryClouds, spawnPartDropGuaranteed, stepSplats, stepFrostWinds, stepHurrikaleWaves } from "./update/systems/EffectsSystem.mjs";
export { resolveCondEnum, isImmobilizingEnum, stepChiliBeanFlatulence, clearZombieFatalHeadDropConditions, tickZombieConditions, getCondSpeedFactor, petrifyZombiesInArea, completeSporeshroomZombieConversion, trySpawnSporeshroomFromKill, armStickybombEffect } from "./update/systems/ConditionsSystem.mjs";
export { isStagePiratePlankGap, shatterSurfboardAt, dropRomanHealerStaffAt, stepMinecartsAndGridItems, isBiteableObstacleGridItem, destroyGridItemWithEffects } from "./update/systems/GridItemSystem.mjs";
export { isWarmPlantEntity, startThymeWarpFx, startPotatoMineSwell, triggerStalliaAttack, triggerStunionAttack, computeGumnutBarrierHp, rankGumnutCandidates, triggerGumnutAttack, isValidSpringbeanTarget, hasSpringbeanTriggerTarget, findSpringbeanContactZombies, findSpringbeanContactZombie, bounceZombieWithSpringbean, canMultiDirPlantAttack2D, fireMultiDirPlantAttack2D, triggerTorchwoodDeathLaneFire, squishPlant, cellHasLilyPad, isCellBlockedByRelocObstacle, startPlantRelocation, shovelCellPlantsArc } from "./update/systems/PlantAbilitiesSystem.mjs";
export { stepStreetPreviewDinos, pushContiguousPlantChain, pushAnkyloPlantChainLeft, releaseStegoTailGrabbed, advanceDinoIdleSeq, stepDinos } from "./update/systems/DinoSystem.mjs";
export { pickWeightedZombieFromPortal, stepPortals } from "./update/systems/PortalSystem.mjs";
export { resolveStageMusicSuffix, stepAudioSubsystems } from "./update/systems/AudioSystem.mjs";
export { stepSeedBankOrConveyor, stepSunAndCollectables, detonateSunBomb } from "./update/systems/EconomySystem.mjs";
export { stepPreStartZombies, stepWaveProgression, stepVictoryOutro } from "./update/systems/WaveSystem.mjs";
export { stepMowers } from "./update/systems/MowerSystem.mjs";
export { countDefeatedForFilter, resolveDestroyGridCount, triggerObjectiveFail, stepObjectiveVisualStates, syncMoldVisualState, snapshotBeghouledPlantCells, countLiveHostileZombies, stepMinigamesAndZomboss, evaluateEndOfLevelChallenges } from "./update/systems/ChallengeSystem.mjs";
export { zombieCanTargetPlantHeight, camelNeighbour, camelLeaveTrain, stepCamelSpacingWait, camelWalkCycleOffsetSec, camelEnterWait, camelSyncWalkCycle, camelOnArmorDropped, tombGraveTileOk, tombPickTarget, tombStartThrow, stepTombRaiser, tombOnThrowAnimDone, bugPlayFlightClip, stepBugFlight, wizardApplySheep } from "./update/systems/ZombieSpecialsSystem.mjs";
export { bounceAkeeProjectile, hydrateProjectileRuntime, applySplashDamage, spawnProjectileImpactSplat, shouldSnowieIgnoreEntity, execSnowieProjectileActions, stepProjectiles } from "./update/pipelines/ProjectilePipeline.mjs";
export { stepPlants } from "./update/pipelines/PlantPipeline.mjs";
export { stepZombies } from "./update/pipelines/ZombiePipeline.mjs";
export { stepBoard } from "./update/stepBoard.mjs";

let _installBoardUpdate_done = false;

export function installBoardUpdate() {
  if (_installBoardUpdate_done) return;
  _installBoardUpdate_done = true;

  syncSharedViewport();

  const g = typeof window !== "undefined" ? window : globalThis;
  if (!g.PvZ2ApkShared || !g.PvZ2Apk || !g.PvZ2Apk.Board) return;

  g.PvZ2ApkShared.registerClassSubsystem(g.PvZ2Apk.Board, "apk_classes/boardAndCore/BoardUpdate.js", {
    _h4_hasExact(...args) { return hasExact(...args); },
    _h4_hasCI(...args) { return hasCI(...args); },
    _h4_parseRtidAlias(...args) { return parseRtidAlias(...args); },
    _h4_sampleRangeVal(...args) { return sampleRangeVal(...args); },
    _h4_evalRestrictionSet(...args) { return evalRestrictionSet(this, ...args); },
    _h4_segHitsBox2D(...args) { return segHitsBox2D(...args); },
    _h4_parseCollisionMask(...args) { return parseCollisionMask(this, ...args); },
    _h4_pickImpactClip(...args) { return pickImpactClip(this, ...args); },
    _h4_rayHitsGroundPlane2D(...args) { return rayHitsGroundPlane2D(this, ...args); },
    _h4_circleIntersectsRectBoard(...args) { return circleIntersectsRectBoard(...args); },
    _h4_makeTosserLaunchArc(...args) { return makeTosserLaunchArc(...args); },
    _h4_ensureCaches(...args) { return ensureUpdateCaches(this, ...args); },
    _h4_boardToScreenX(...args) { return boardToScreenX(this, ...args); },
    _h4_getZombieWinConfig(...args) { return getZombieWinConfig(this, ...args); },
    _h4_getZombieWinScreenX(...args) { return getZombieWinScreenX(this, ...args); },
    _h4_getPlantMeta(...args) { return getPlantMeta(this, ...args); },
    _h4_getPlantTierProps(...args) { return getPlantTierProps(this, ...args); },
    _h4_getZombieMeta(...args) { return getZombieMeta(this, ...args); },
    _h4_getGridMeta(...args) { return getGridMeta(this, ...args); },
    _zombiePamId(...args) { return zombiePamId(this, ...args); },
    _h4_plantHeightName(...args) { return plantHeightName(this, ...args); },
    _getStageDoorwayWorldX(...args) { return getStageDoorwayWorldX(this, ...args); },
    _h4_stepBlueberryClouds(...args) { return stepBlueberryClouds(this, ...args); },
    _h4_spawnPartDropGuaranteed(...args) { return spawnPartDropGuaranteed(this, ...args); },
    _stepSplats(...args) { return stepSplats(this, ...args); },
    _h4_stepFrostWinds(...args) { return stepFrostWinds(this, ...args); },
    _h4_stepHurrikaleWaves(...args) { return stepHurrikaleWaves(this, ...args); },
    _h4_resolveCondEnum(...args) { return resolveCondEnum(this, ...args); },
    _h4_isImmobilizingEnum(...args) { return isImmobilizingEnum(...args); },
    _h4_stepChiliBeanFlatulence(...args) { return stepChiliBeanFlatulence(this, ...args); },
    _h4_clearZombieFatalHeadDropConditions(...args) { return clearZombieFatalHeadDropConditions(this, ...args); },
    _h4_tickZombieConditions(...args) { return tickZombieConditions(this, ...args); },
    _h4_getCondSpeedFactor(...args) { return getCondSpeedFactor(this, ...args); },
    _h4_petrifyZombiesInArea(...args) { return petrifyZombiesInArea(this, ...args); },
    _h4_completeSporeshroomZombieConversion(...args) { return completeSporeshroomZombieConversion(this, ...args); },
    _h4_trySpawnSporeshroomFromKill(...args) { return trySpawnSporeshroomFromKill(this, ...args); },
    _h4_armStickybombEffect(...args) { return armStickybombEffect(this, ...args); },
    _h4_isStagePiratePlankGap(...args) { return isStagePiratePlankGap(this, ...args); },
    _shatterSurfboardAt(...args) { return shatterSurfboardAt(this, ...args); },
    _h4_dropRomanHealerStaffAt(...args) { return dropRomanHealerStaffAt(this, ...args); },
    _h4_stepMinecartsAndGridItems(...args) { return stepMinecartsAndGridItems(this, ...args); },
    _h4_isBiteableObstacleGridItem(...args) { return isBiteableObstacleGridItem(this, ...args); },
    _h4_destroyGridItemWithEffects(...args) { return destroyGridItemWithEffects(this, ...args); },
    _h4_isWarmPlantEntity(...args) { return isWarmPlantEntity(this, ...args); },
    _h4_startThymeWarpFx(...args) { return startThymeWarpFx(this, ...args); },
    _h4_startPotatoMineSwell(...args) { return startPotatoMineSwell(this, ...args); },
    _h4_triggerStalliaAttack(...args) { return triggerStalliaAttack(this, ...args); },
    _h4_triggerStunionAttack(...args) { return triggerStunionAttack(this, ...args); },
    _h4_computeGumnutBarrierHp(...args) { return computeGumnutBarrierHp(this, ...args); },
    _h4_rankGumnutCandidates(...args) { return rankGumnutCandidates(this, ...args); },
    _h4_triggerGumnutAttack(...args) { return triggerGumnutAttack(this, ...args); },
    _h4_isValidSpringbeanTarget(...args) { return isValidSpringbeanTarget(...args); },
    _h4_hasSpringbeanTriggerTarget(...args) { return hasSpringbeanTriggerTarget(this, ...args); },
    _h4_findSpringbeanContactZombies(...args) { return findSpringbeanContactZombies(this, ...args); },
    _h4_findSpringbeanContactZombie(...args) { return findSpringbeanContactZombie(this, ...args); },
    _h4_bounceZombieWithSpringbean(...args) { return bounceZombieWithSpringbean(this, ...args); },
    _h4_canMultiDirPlantAttack2D(...args) { return canMultiDirPlantAttack2D(this, ...args); },
    _h4_fireMultiDirPlantAttack2D(...args) { return fireMultiDirPlantAttack2D(this, ...args); },
    _triggerTorchwoodDeathLaneFire(...args) { return triggerTorchwoodDeathLaneFire(this, ...args); },
    _squishPlant(...args) { return squishPlant(this, ...args); },
    _cellHasLilyPad(...args) { return cellHasLilyPad(this, ...args); },
    _h4_isCellBlockedByRelocObstacle(...args) { return isCellBlockedByRelocObstacle(this, ...args); },
    _h4_startPlantRelocation(...args) { return startPlantRelocation(this, ...args); },
    _h4_shovelCellPlantsArc(...args) { return shovelCellPlantsArc(this, ...args); },
    _stepStreetPreviewDinos(...args) { return stepStreetPreviewDinos(this, ...args); },
    _h4_pushContiguousPlantChain(...args) { return pushContiguousPlantChain(this, ...args); },
    _h4_pushAnkyloPlantChainLeft(...args) { return pushAnkyloPlantChainLeft(this, ...args); },
    _h4_releaseStegoTailGrabbed(...args) { return releaseStegoTailGrabbed(...args); },
    _h4_advanceDinoIdleSeq(...args) { return advanceDinoIdleSeq(...args); },
    _h4_stepDinos(...args) { return stepDinos(this, ...args); },
    _h4_pickWeightedZombieFromPortal(...args) { return pickWeightedZombieFromPortal(this, ...args); },
    _h4_stepPortals(...args) { return stepPortals(this, ...args); },
    _h4_resolveStageMusicSuffix(...args) { return resolveStageMusicSuffix(this, ...args); },
    _h4_stepAudioSubsystems(...args) { return stepAudioSubsystems(this, ...args); },
    _h4_stepSeedBankOrConveyor(...args) { return stepSeedBankOrConveyor(this, ...args); },
    _h4_stepSunAndCollectables(...args) { return stepSunAndCollectables(this, ...args); },
    _h4_detonateSunBomb(...args) { return detonateSunBomb(this, ...args); },
    _stepPreStartZombies(...args) { return stepPreStartZombies(this, ...args); },
    _h4_stepWaveProgression(...args) { return stepWaveProgression(this, ...args); },
    _stepVictoryOutro(...args) { return stepVictoryOutro(this, ...args); },
    _h4_stepMowers(...args) { return stepMowers(this, ...args); },
    _h4_countDefeatedForFilter(...args) { return countDefeatedForFilter(this, ...args); },
    _h4_resolveDestroyGridCount(...args) { return resolveDestroyGridCount(this, ...args); },
    _triggerObjectiveFail(...args) { return triggerObjectiveFail(this, ...args); },
    _h4_stepObjectiveVisualStates(...args) { return stepObjectiveVisualStates(this, ...args); },
    _syncMoldVisualState(...args) { return syncMoldVisualState(this, ...args); },
    _w6c_snapshotBeghouledPlantCells(...args) { return snapshotBeghouledPlantCells(this, ...args); },
    _w6c_countLiveHostileZombies(...args) { return countLiveHostileZombies(this, ...args); },
    _w6c_stepMinigamesAndZomboss(...args) { return stepMinigamesAndZomboss(this, ...args); },
    _evaluateEndOfLevelChallenges(...args) { return evaluateEndOfLevelChallenges(this, ...args); },
    _h4_zombieCanTargetPlantHeight(...args) { return zombieCanTargetPlantHeight(this, ...args); },
    _camelNeighbour(...args) { return camelNeighbour(this, ...args); },
    _camelLeaveTrain(...args) { return camelLeaveTrain(this, ...args); },
    _stepCamelSpacingWait(...args) { return stepCamelSpacingWait(this, ...args); },
    _camelWalkCycleOffsetSec(...args) { return camelWalkCycleOffsetSec(this, ...args); },
    _camelEnterWait(...args) { return camelEnterWait(this, ...args); },
    _camelSyncWalkCycle(...args) { return camelSyncWalkCycle(this, ...args); },
    _camelOnArmorDropped(...args) { return camelOnArmorDropped(this, ...args); },
    _tombGraveTileOk(...args) { return tombGraveTileOk(this, ...args); },
    _tombPickTarget(...args) { return tombPickTarget(this, ...args); },
    _tombStartThrow(...args) { return tombStartThrow(this, ...args); },
    _h4_stepTombRaiser(...args) { return stepTombRaiser(this, ...args); },
    _tombOnThrowAnimDone(...args) { return tombOnThrowAnimDone(this, ...args); },
    _bugPlayFlightClip(...args) { return bugPlayFlightClip(this, ...args); },
    _h4_stepBugFlight(...args) { return stepBugFlight(this, ...args); },
    _wizardApplySheep(...args) { return wizardApplySheep(this, ...args); },
    _h4_bounceAkeeProjectile(...args) { return bounceAkeeProjectile(this, ...args); },
    _h4_hydrateProjectileRuntime(...args) { return hydrateProjectileRuntime(this, ...args); },
    _h4_applySplashDamage(...args) { return applySplashDamage(this, ...args); },
    _h4_spawnProjectileImpactSplat(...args) { return spawnProjectileImpactSplat(this, ...args); },
    _h4_shouldSnowieIgnoreEntity(...args) { return shouldSnowieIgnoreEntity(...args); },
    _h4_execSnowieProjectileActions(...args) { return execSnowieProjectileActions(this, ...args); },
    _h4_stepProjectiles(...args) { return stepProjectiles(this, ...args); },
    _h4_stepPlants(...args) { return stepPlants(this, ...args); },
    _h4_stepZombies(...args) { return stepZombies(this, ...args); },
    step(...args) { return stepBoard(this, ...args); },
  });
}

export default installBoardUpdate;
