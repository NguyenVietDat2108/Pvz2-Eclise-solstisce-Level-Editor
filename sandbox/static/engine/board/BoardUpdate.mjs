/**
 * BoardUpdate.mjs
 * Legacy compatibility bridge for Board prototype update hooks.
 *
 * The actual update logic lives in the ES6 modules under ./update/. Board-facing code imports
 * those modules directly; this bridge only keeps the remaining legacy `board._h4_*` / timer hooks
 * working for the older entity, plant, zombie and projectile classes that still call them.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { hasExact, parseRtidAlias, sampleRangeVal, evalRestrictionSet } from "../core/RtidHelpers.mjs";
import { parseCollisionMask, rayHitsGroundPlane2D, makeTosserLaunchArc } from "../core/Collision2D.mjs";
import {
  ensureUpdateCaches,
  boardToScreenXFromSim,
  getPlantMeta,
  getPlantTierProps,
  getZombieMeta,
  getGridMeta,
  zombiePamId,
  plantHeightName,
} from "../core/UpdateCaches.mjs";
import { spawnPartDropGuaranteed } from "../anim/EffectsSystem.mjs";
import {
  shatterSurfboardAt,
  dropRomanHealerStaffAt,
  isBiteableObstacleGridItem,
  destroyGridItemWithEffects,
} from "../gridItems/GridItemSystem.mjs";
import {
  startThymeWarpFx,
  startPotatoMineSwell,
  bounceZombieWithSpringbean,
  triggerStalliaAttack,
  triggerStunionAttack,
  computeGumnutBarrierHp,
  rankGumnutCandidates,
  triggerGumnutAttack,
  isValidSpringbeanTarget,
  triggerTorchwoodDeathLaneFire,
  squishPlant,
  cellHasLilyPad,
  isCellBlockedByRelocObstacle,
  startPlantRelocation,
  pushPlantStack,
  shovelCellPlantsArc,
} from "../plants/PlantAbilitiesSystem.mjs";
import { pushContiguousPlantChain, releaseStegoTailGrabbed } from "../boardEntities/DinosaurRuntime.mjs";
import { triggerObjectiveFail } from "../levelModules/ChallengeSystem.mjs";
import {
  camelNeighbour,
  camelLeaveTrain,
  camelEnterWait,
  camelSyncWalkCycle,
  camelOnArmorDropped,
  tombGraveTileOk,
  bugPlayFlightClip,
  wizardApplySheep,
} from "../zombies/ZombieSpecialsSystem.mjs";
import { applySplashDamage, spawnProjectileImpactSplat } from "../projectiles/ProjectilePipeline.mjs";
import { stepZombies } from "../zombies/ZombiePipeline.mjs";
import { stepBoard } from "./BoardStep.mjs";

export class BoardUpdateHooks {
  _h4_hasExact(...args) { return hasExact(...args); }
  _h4_parseRtidAlias(...args) { return parseRtidAlias(...args); }
  _h4_sampleRangeVal(...args) { return sampleRangeVal(...args); }
  _h4_evalRestrictionSet(...args) { return evalRestrictionSet(this, ...args); }
  _h4_parseCollisionMask(...args) { return parseCollisionMask(this, ...args); }
  _h4_rayHitsGroundPlane2D(...args) { return rayHitsGroundPlane2D(this, ...args); }
  _h4_makeTosserLaunchArc(...args) { return makeTosserLaunchArc(...args); }
  _h4_ensureCaches(...args) { return ensureUpdateCaches(this, ...args); }
  _h4_boardToScreenX(...args) { return boardToScreenXFromSim(this, ...args); }
  _h4_getPlantMeta(...args) { return getPlantMeta(this, ...args); }
  _h4_getPlantTierProps(...args) { return getPlantTierProps(this, ...args); }
  _h4_getZombieMeta(...args) { return getZombieMeta(this, ...args); }
  _h4_getGridMeta(...args) { return getGridMeta(this, ...args); }
  _zombiePamId(...args) { return zombiePamId(this, ...args); }
  _h4_plantHeightName(...args) { return plantHeightName(this, ...args); }
  _h4_spawnPartDropGuaranteed(...args) { return spawnPartDropGuaranteed(this, ...args); }
  _shatterSurfboardAt(...args) { return shatterSurfboardAt(this, ...args); }
  _h4_dropRomanHealerStaffAt(...args) { return dropRomanHealerStaffAt(this, ...args); }
  _h4_isBiteableObstacleGridItem(...args) { return isBiteableObstacleGridItem(this, ...args); }
  _h4_destroyGridItemWithEffects(...args) { return destroyGridItemWithEffects(this, ...args); }
  _h4_startThymeWarpFx(...args) { return startThymeWarpFx(this, ...args); }
  _h4_startPotatoMineSwell(...args) { return startPotatoMineSwell(this, ...args); }
  _h4_triggerStalliaAttack(...args) { return triggerStalliaAttack(this, ...args); }
  _h4_triggerStunionAttack(...args) { return triggerStunionAttack(this, ...args); }
  _h4_computeGumnutBarrierHp(...args) { return computeGumnutBarrierHp(this, ...args); }
  _h4_rankGumnutCandidates(...args) { return rankGumnutCandidates(this, ...args); }
  _h4_triggerGumnutAttack(...args) { return triggerGumnutAttack(this, ...args); }
  _h4_bounceZombieWithSpringbean(...args) { return bounceZombieWithSpringbean(this, ...args); }
  _h4_isValidSpringbeanTarget(...args) { return isValidSpringbeanTarget(...args); }
  _triggerTorchwoodDeathLaneFire(...args) { return triggerTorchwoodDeathLaneFire(this, ...args); }
  _squishPlant(...args) { return squishPlant(this, ...args); }
  _cellHasLilyPad(...args) { return cellHasLilyPad(this, ...args); }
  _h4_isCellBlockedByRelocObstacle(...args) { return isCellBlockedByRelocObstacle(this, ...args); }
  _h4_startPlantRelocation(...args) { return startPlantRelocation(this, ...args); }
  _h4_pushPlantStack(...args) { return pushPlantStack(this, ...args); }
  _h4_shovelCellPlantsArc(...args) { return shovelCellPlantsArc(this, ...args); }
  _h4_pushContiguousPlantChain(...args) { return pushContiguousPlantChain(this, ...args); }
  _h4_releaseStegoTailGrabbed(...args) { return releaseStegoTailGrabbed(...args); }
  _triggerObjectiveFail(...args) { return triggerObjectiveFail(this, ...args); }
  _camelNeighbour(...args) { return camelNeighbour(this, ...args); }
  _camelLeaveTrain(...args) { return camelLeaveTrain(this, ...args); }
  _camelEnterWait(...args) { return camelEnterWait(this, ...args); }
  _camelSyncWalkCycle(...args) { return camelSyncWalkCycle(this, ...args); }
  _camelOnArmorDropped(...args) { return camelOnArmorDropped(this, ...args); }
  _tombGraveTileOk(...args) { return tombGraveTileOk(this, ...args); }
  _bugPlayFlightClip(...args) { return bugPlayFlightClip(this, ...args); }
  _wizardApplySheep(...args) { return wizardApplySheep(this, ...args); }
  _h4_applySplashDamage(...args) { return applySplashDamage(this, ...args); }
  _h4_spawnProjectileImpactSplat(...args) { return spawnProjectileImpactSplat(this, ...args); }
  _h4_stepZombies(...args) { return stepZombies(this, ...args); }
  step(...args) { return stepBoard(this, ...args); }
}

let _installBoardUpdate_done = false;

export function installBoardUpdate() {
  if (_installBoardUpdate_done) return;
  _installBoardUpdate_done = true;

  syncSharedViewport();

  const g = typeof window !== "undefined" ? window : globalThis;
  if (!g.PvZ2ApkShared || !g.PvZ2Apk || !g.PvZ2Apk.Board) return;

  g.PvZ2ApkShared.registerClassSubsystem(
    g.PvZ2Apk.Board,
    "apk_classes/boardAndCore/BoardUpdate.js",
    BoardUpdateHooks,
  );
}

export default installBoardUpdate;
