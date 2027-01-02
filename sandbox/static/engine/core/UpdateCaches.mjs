/**
 * UpdateCaches.mjs
 * Runtime Caches & Entity Metadata — Compiled rig/catalog cache hydration, board-to-screen projections, and plant/zombie/grid metadata lookups.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "./ViewportState.mjs";
import { hasExact, parseRtidAlias } from "./RtidHelpers.mjs";
import { boardToScreenX as boardToScreenXFromCoordinates } from "./BoardCoordinates.mjs";

/** What the board reads of a zombie type: its merged props, class chain and resolved actions. */
function buildZombieMeta(z, classDefaults, zaByAlias) {
  const od = (z.obb && z.obb.props && z.obb.props.objdata) || {};
  const cd = classDefaults[z.propsClass] || {};
  const props = { ...cd, ...od };
  delete props._src;
  const chain = z.classChain || (z.zombieClass ? [z.zombieClass] : []);
  const resolvedActions = [];
  for (const aRef of z.actions || []) {
    const za = zaByAlias.get(aRef.id) || zaByAlias.get(String(aRef.id || "").toLowerCase());
    if (za) resolvedActions.push(za);
  }
  return {
    id: z.id,
    typeName: z.typeName || z.id,
    zombieClass: z.zombieClass || "",
    classChain: chain,
    propsClass: z.propsClass || "",
    homeWorld: z.homeWorld || "",
    props,
    extraProps: z.extraProps || null,
    resolvedActions,
    armors: z.armors || [],
    isGarg: Boolean(
      z.isGarg ||
      hasExact(chain, "ZombieGargantuar") ||
      hasExact(chain, "ZombieGargantuarMech") ||
      hasExact(chain, "ZombieEightiesGargantuar") ||
      hasExact(chain, "ZombieLostCityGargantuar") ||
      hasExact(chain, "ZombieZCorpGargantuar") ||
      hasExact(chain, "ZombieBigHeadGargantuar") ||
      hasExact(chain, "ZombieZoybeanPodGargantuar")
    ),
    isImp: Boolean(
      (z.isImp ||
      hasExact(chain, "ZombieImp") ||
      hasExact(chain, "ZombieFutureImp") ||
      hasExact(chain, "ZombieRomanImp") ||
      hasExact(chain, "ZombieZCorpImp") ||
      hasExact(chain, "ZombieBigHeadImp") ||
      hasExact(chain, "ZombieBigHeadSuperfan")) &&
      !hasExact(chain, "ZombieZcorpRacerZombie")
    ),
  };
}

export function ensureUpdateCaches(sim) {
  const cat = sim.catalog || {};
  const rigsRoot = globalThis.APK_COMPILED_RIGS || {};
  if (sim._h4Cache && sim._h4Cache.catRef === cat && sim._h4Cache.rigsRef === rigsRoot &&
      sim._h4Cache.levelActionsRef === sim._levelZombieActions) {
    return sim._h4Cache;
  }

  const classDefaults = cat.classDefaults || {};
  const board = rigsRoot.board || {};
  const colSpec = board.columnFromX || {};
  const rowSpec = board.rowFromY || {};
  const gridOriginX = typeof colSpec.origin === "number" ? colSpec.origin : 200.0;
  const boardCellW = typeof colSpec.cell === "number" && colSpec.cell > 0 ? colSpec.cell : 64.0;
  const gridOriginY = typeof rowSpec.origin === "number" ? rowSpec.origin : 160.0;
  const boardCellH = typeof rowSpec.cell === "number" && rowSpec.cell > 0 ? rowSpec.cell : 76.0;
  const winPosX = (board.zombieWinPositionX && typeof board.zombieWinPositionX.value === "number")
    ? board.zombieWinPositionX.value
    : -80.0;

  const mowerBoard = board.lawnMower || {};
  const mowerParkedBoardX = (mowerBoard.parkedX && typeof mowerBoard.parkedX.value === "number")
    ? mowerBoard.parkedX.value
    : 168.0;
  const mowerDespawnBoardX = (Array.isArray(mowerBoard.despawnXComparisons) && mowerBoard.despawnXComparisons[0] && typeof mowerBoard.despawnXComparisons[0].threshold === "number")
    ? mowerBoard.despawnXComparisons[0].threshold
    : 800.0;
  let mowerBoardSpeed = 200.0;
  if (Array.isArray(mowerBoard.floatLiterals)) {
    const slot29Pos = mowerBoard.floatLiterals.find((lit) => Array.isArray(lit.slots) && hasExact(lit.slots, 29) && lit.value > 100 && lit.value < 500);
    if (slot29Pos && typeof slot29Pos.value === "number") {
      mowerBoardSpeed = slot29Pos.value;
    }
  }
  const mowerRefl = mowerBoard.reflectedProperties || {};
  const defaultExplodeGridX = (mowerRefl.MowerExplodeAtGridX && typeof mowerRefl.MowerExplodeAtGridX.default === "number")
    ? mowerRefl.MowerExplodeAtGridX.default
    : -1;

  const projKin = board.projectileKinematics || {};
  const intSlot = Array.isArray(projKin.integrationSlots)
    ? (projKin.integrationSlots.find((s) => typeof s.halfAccelerationFactor === "number") || projKin.integrationSlots[0] || {})
    : {};
  const halfAccelFactor = typeof intSlot.halfAccelerationFactor === "number" ? intSlot.halfAccelerationFactor : 0.5;
  const unitScaleToBoard = typeof intSlot.unitScaleToBoard === "number" ? intSlot.unitScaleToBoard : 1.0;
  let cullMaxBoard = 800.0;
  if (Array.isArray(projKin.worldCullComparisons)) {
    for (const wc of projKin.worldCullComparisons) {
      if (typeof wc.bound === "number" && wc.bound > cullMaxBoard) cullMaxBoard = wc.bound;
    }
  }

  // Index compiled projectileTypes, zombieActions, and powers
  const projByAlias = new Map();
  const projObjs = (rigsRoot.projectileTypes && rigsRoot.projectileTypes.objects) || [];
  for (const po of projObjs) {
    const fields = {};
    const fMap = po.fields || {};
    for (const fk of Object.keys(fMap)) {
      fields[fk] = fMap[fk] ? fMap[fk].value : undefined;
    }
    const rec = { objclass: po.objclass || "", classChain: po.classChain || [], fields, aliases: po.aliases || [] };
    for (const al of rec.aliases) {
      projByAlias.set(String(al), rec);
      projByAlias.set(String(al).toLowerCase(), rec);
    }
  }
  if (Object(cat.projectiles) === cat.projectiles) {
    for (const [al, cp] of Object.entries(cat.projectiles)) {
      if (!projByAlias.has(al)) {
        const od = (cp.obb && cp.obb.objdata) || {};
        const cd = classDefaults[cp.objclass] || {};
        const merged = { ...cd, ...od };
        delete merged._src;
        const rec = { objclass: cp.objclass || "", classChain: cp.classChain || [], fields: merged, aliases: cp.aliases || [al] };
        projByAlias.set(al, rec);
        projByAlias.set(al.toLowerCase(), rec);
      }
    }
  }

  const zaByAlias = new Map();
  const pushableGridIds = new Set();
  const notSquashedByBlockIds = new Set();
  const zaObjs = (rigsRoot.zombieActions && rigsRoot.zombieActions.objects) || [];
  for (const zo of zaObjs) {
    const fields = {};
    const fMap = zo.fields || {};
    for (const fk of Object.keys(fMap)) {
      fields[fk] = fMap[fk] ? fMap[fk].value : undefined;
    }
    const rec = { objclass: zo.objclass || "", classChain: zo.classChain || [], fields, aliases: zo.aliases || [] };
    for (const al of rec.aliases) {
      zaByAlias.set(String(al), rec);
      zaByAlias.set(String(al).toLowerCase(), rec);
    }
    if (zo.objclass === "ZombiePushGridItemActionDefinition") {
      const pList = fields.PushableGridItems && fields.PushableGridItems.List;
      if (Array.isArray(pList)) {
        for (const gid of pList) pushableGridIds.add(String(gid).toLowerCase());
      }
      const nsList = fields.NotSquashedPlants && fields.NotSquashedPlants.List;
      if (Array.isArray(nsList)) {
        for (const pid of nsList) notSquashedByBlockIds.add(String(pid).toLowerCase());
      }
    }
  }
  if (Object(cat.zombieActions) === cat.zombieActions) {
    for (const [al, cz] of Object.entries(cat.zombieActions)) {
      if (!zaByAlias.has(al)) {
        const od = (cz.obb && cz.obb.objdata) || {};
        const cd = classDefaults[cz.objclass] || {};
        const merged = { ...cd, ...od };
        delete merged._src;
        const rec = { objclass: cz.objclass || "", classChain: cz.classChain || [], fields: merged, aliases: cz.aliases || [al] };
        zaByAlias.set(al, rec);
        zaByAlias.set(al.toLowerCase(), rec);
      }
    }
  }
  // zombie actions the level defines itself (RTID(Name@CurrentLevel)), built by Board.resetWithState
  if (sim._levelZombieActions && Object(sim._levelZombieActions) === sim._levelZombieActions) {
    for (const [al, cz] of Object.entries(sim._levelZombieActions)) {
      // the level's own definition wins over the package default of the same alias (TimerTickdownAction: t450 in
      // SECRET6 against ZOMBIEACTIONS.json t30)
      if (cz && cz.objclass) {
        const od = (cz.obb && cz.obb.objdata) || {};
        const cd = classDefaults[cz.objclass] || {};
        const merged = { ...cd, ...od };
        delete merged._src;
        const rec = { objclass: cz.objclass, classChain: cz.classChain || [], fields: merged, aliases: cz.aliases || [al] };
        zaByAlias.set(al, rec);
        zaByAlias.set(al.toLowerCase(), rec);
      }
    }
  }

  const powerByName = new Map();
  const pwObjs = (rigsRoot.powers && rigsRoot.powers.objects) || [];
  for (const pwo of pwObjs) {
    const fields = {};
    const fMap = pwo.fields || {};
    for (const fk of Object.keys(fMap)) {
      fields[fk] = fMap[fk] ? fMap[fk].value : undefined;
    }
    const tName = fields.TypeName || (pwo.aliases && pwo.aliases[0]) || "";
    if (tName) {
      const rec = { objclass: pwo.objclass || "", classChain: pwo.classChain || [], fields };
      powerByName.set(String(tName), rec);
      powerByName.set(String(tName).toLowerCase(), rec);
    }
  }
  if (Object(cat.powers) === cat.powers) {
    for (const [pk, pw] of Object.entries(cat.powers)) {
      if (!powerByName.has(pk)) {
        const od = (pw.obb && pw.obb.objdata) || {};
        const cd = classDefaults[pw.objclass] || {};
        const merged = { ...cd, ...od };
        delete merged._src;
        const rec = { objclass: pw.objclass || "", classChain: pw.classChain || [], fields: merged };
        powerByName.set(pk, rec);
        powerByName.set(pk.toLowerCase(), rec);
      }
    }
  }

  // Index collectables by CollectableClass / objclass
  const collectables = {
    defaultSunVal: 50,
    sunExpire: 12.0,
    pfExpire: 11.5,
    silverCoinVal: 10,
    goldCoinVal: 100,
    coinExpire: 15.0,
    coinGroundSfx: "Play_MoneyFalls",
    bagCoinCount: 3,
    bagCoinVal: 100,
  };
  const coinVals = [];
  for (const ct of cat.collectableTypes || []) {
    const od = (ct.obb && ct.obb.objdata) || {};
    if (ct.objclass === "CollectableSunType" && typeof od.SunValue === "number") {
      if (od.Scale == null || od.Scale === 1 || (od.Scale > 0.9 && od.Scale < 1.1)) {
        collectables.defaultSunVal = od.SunValue;
        if (typeof od.ExpireDuration === "number" && od.ExpireDuration > 1) {
          collectables.sunExpire = od.ExpireDuration;
        }
      }
    } else if (ct.objclass === "CollectablePlantfoodType") {
      if (typeof od.ExpireDuration === "number") collectables.pfExpire = od.ExpireDuration;
    } else if (ct.objclass === "CollectableCoinType" && od.CollectableClass === "CollectableCoin" && typeof od.CoinValue === "number") {
      if (od.CoinValue <= 1000) coinVals.push(od.CoinValue);
      if (typeof od.ExpireDuration === "number") collectables.coinExpire = od.ExpireDuration;
      if (od.GroundSound) collectables.coinGroundSfx = od.GroundSound;
    } else if (ct.objclass === "CollectableMoneyBagType" && typeof od.ContentsCount === "number") {
      if (collectables.bagCoinCount === 3 && od.ContentsCount > 0 && od.ContentsCount <= 5) {
        collectables.bagCoinCount = od.ContentsCount;
      }
    }
  }
  if (coinVals.length) {
    coinVals.sort((a, b) => a - b);
    collectables.silverCoinVal = coinVals[0];
    if (coinVals.length > 1) collectables.goldCoinVal = coinVals[1];
    collectables.bagCoinVal = collectables.goldCoinVal;
  }

  // Index creatures + dinoPropertySheets
  const dinoPropsByAlias = new Map();
  const sRules = cat.solsticeRules || {};
  for (const dp of sRules.dinoPropertySheets || []) {
    const od = (dp.obb && dp.obb.objdata) || {};
    const cd = classDefaults[dp.objclass] || {};
    const merged = { ...cd, ...od };
    delete merged._src;
    const rec = { id: dp.id, objclass: dp.objclass || "", classChain: dp.classChain || [], props: merged };
    dinoPropsByAlias.set(String(dp.id), rec);
    dinoPropsByAlias.set(String(dp.id).toLowerCase(), rec);
  }
  const dinoByKey = new Map();
  for (const cr of cat.creatureTypes || []) {
    const od = (cr.obb && cr.obb.objdata) || {};
    const propAlias = parseRtidAlias(od.Properties || "");
    const dpRec = dinoPropsByAlias.get(propAlias) || dinoPropsByAlias.get(propAlias.toLowerCase()) || null;
    const entry = {
      id: cr.id,
      creatureClass: od.CreatureClass || "",
      popAnim: od.PopAnim || "",
      animRigClass: od.AnimRigClass || "",
      propsObjclass: dpRec ? dpRec.objclass : "",
      props: dpRec ? dpRec.props : {},
    };
    dinoByKey.set(String(cr.id).toLowerCase(), entry);
    if (od.CreatureClass) dinoByKey.set(String(od.CreatureClass).toLowerCase(), entry);
    if (od.PopAnim) dinoByKey.set(String(od.PopAnim).toUpperCase(), entry);
  }
  // Link enum DinoSpawnType entries to creatureTypes by normalized suffix overlap
  for (const dn of cat.dinos || []) {
    const dnKey = String(dn.name || dn.id || "").toLowerCase();
    if (!dnKey || dinoByKey.has(dnKey)) continue;
    for (const cr of cat.creatureTypes || []) {
      const od = (cr.obb && cr.obb.objdata) || {};
      const clsLow = String(od.CreatureClass || "").toLowerCase();
      const idLow = String(cr.id || "").toLowerCase();
      if (clsLow.endsWith(dnKey) || idLow.endsWith(dnKey) || dnKey.endsWith(idLow.slice(4))) {
        dinoByKey.set(dnKey, dinoByKey.get(idLow));
        break;
      }
    }
  }

  // Index grid items by id and by C++ class roles
  const gridMetaMap = new Map();
  let plantFreezeBlockId = "";
  let zombieIceBlockId = "";
  const squidByPopAnim = new Map();
  let defaultSquidGridId = "";
  let surfboardGridId = "";
  let craterGridId = "";
  let craterTimedGridId = "";
  const gravestoneByWorld = new Map();
  let defaultGravestoneId = "";

  for (const g of cat.gridItems || []) {
    const od = (g.obb && g.obb.props && g.obb.props.objdata) || {};
    const cd = classDefaults[g.propsClass] || {};
    const props = { ...cd, ...od };
    delete props._src;
    const chain = g.classChain || (g.gridClass ? [g.gridClass] : []);
    const isPortal = hasExact(chain, "GridItemZombiePortal");
    const isGravestone = hasExact(chain, "GridItemGravestone");
    const isSauceTarget = hasExact(chain, "Sauced_GridItemPlantConditionTarget");
    const isPlantCondTarget = hasExact(chain, "GridItemPlantConditionTarget") || isSauceTarget;
    const isZombieCondTarget = hasExact(chain, "GridItemZombieConditionTarget") || hasExact(chain, "ZombossIceAgeGlacierBlock");
    const isFreezeEncase = isPlantCondTarget && Boolean(props.DamagePhases && Array.isArray(props.DamagePhases.Phases) && props.DamagePhases.Phases.length > 0);
    const isOctoTarget = isPlantCondTarget && !isFreezeEncase && !isSauceTarget;
    const meta = {
      id: g.id,
      gridClass: g.gridClass || "",
      classChain: chain,
      propsClass: g.propsClass || "",
      props,
      popAnim: g.popAnim || props.PopAnim || "",
      portalWorld: g.portalWorld || props.World || "",
      isPortal,
      isGravestone,
      isPlantCondTarget,
      isZombieCondTarget,
      isFreezeEncase,
      isOctoTarget,
      isSauceTarget,
      isGoldTile: hasExact(chain, "GridItemGoldTile"),
      isSap: hasExact(chain, "GridItemSap"),
      isSlider: hasExact(chain, "GridItemSliderTile"),
      isPotion: hasExact(chain, "GridItemZombiePotion"),
      isLava: hasExact(chain, "GridItemLava"),
      isSeeds: hasExact(chain, "GridItemBombegranateSeeds"),
      isInfinutShield: hasExact(chain, "GridItemInfinutShieldSegment"),
      isPushable: pushableGridIds.has(String(g.id).toLowerCase()),
    };
    // Two types can share a name (spend_100..1000: the statue, later the sun meter); the first declaration is used
    if (!gridMetaMap.has(String(g.id).toLowerCase())) gridMetaMap.set(String(g.id).toLowerCase(), meta);

    if (isFreezeEncase && !plantFreezeBlockId) plantFreezeBlockId = g.id;
    if (hasExact(chain, "GridItemZombieConditionTarget") && props.DamagePhases && !zombieIceBlockId) zombieIceBlockId = g.id;
    if (isOctoTarget) {
      if (!defaultSquidGridId) defaultSquidGridId = g.id;
      if (meta.popAnim) squidByPopAnim.set(String(meta.popAnim).toUpperCase(), g.id);
    }
    if (hasExact(chain, "GridItemSurfboard") && !surfboardGridId) surfboardGridId = g.id;
    if (g.gridClass === "GridItemCrater" && props && Object.keys(od).length > 0 && !craterGridId) craterGridId = g.id;
    if (g.gridClass === "GridItemCraterTimed" && !craterTimedGridId) craterTimedGridId = g.id;
    if (g.gridClass === "GridItemGravestone" && Object.keys(od).length > 0) {
      if (!defaultGravestoneId) defaultGravestoneId = g.id;
      const tData = (g.obb && g.obb.type && g.obb.type.objdata) || {};
      if (tData.HomeWorld && !gravestoneByWorld.has(String(tData.HomeWorld).toLowerCase())) {
        gravestoneByWorld.set(String(tData.HomeWorld).toLowerCase(), g.id);
      }
    }
  }

  // Index zombies for class-driven sub-spawns (imps by HomeWorld, avian thieves, disco dancers, ZombieZcorpRacer)
  const zombieMetaMap = new Map();
  const impByWorld = new Map();
  let defaultImpId = "";
  let captainParrotId = "";
  let discoJetpackId = "";
  let zcorpRacerPassengerId = "";

  for (const z of cat.zombies || []) {
    const zMeta = buildZombieMeta(z, classDefaults, zaByAlias);
    const od = (z.obb && z.obb.props && z.obb.props.objdata) || {};
    const props = zMeta.props;
    const chain = zMeta.classChain;
    zombieMetaMap.set(String(z.id).toLowerCase(), zMeta);
    if (z.typeName) zombieMetaMap.set(String(z.typeName).toLowerCase(), zMeta);

    if (zMeta.isImp && Object.keys(od).length > 0 && !hasExact(chain, "ZombieZcorpRacerZombie") && !hasExact(chain, "ZombieModernSuperfanImp") && !hasExact(chain, "ZombieImpPorter")) {
      const hw = String(z.homeWorld || "").toLowerCase();
      if (hw && !impByWorld.has(hw)) impByWorld.set(hw, z.id);
      if (!defaultImpId) defaultImpId = z.id;
    }
    if (hasExact(chain, "ZombiePirateParrot") && Object.keys(od).length > 0 && !captainParrotId) {
      captainParrotId = z.id;
    }
    if (hasExact(chain, "ZombieFutureJetpack") && props.DiscoMode === true && !discoJetpackId) {
      discoJetpackId = z.id;
    }
    if (hasExact(chain, "ZombieZcorpRacerZombie") && Object.keys(od).length > 0 && !zcorpRacerPassengerId) {
      zcorpRacerPassengerId = z.id;
    }
  }

  // Index plants with frameworkChain, props, actions, and resolved powers
  const plantMetaMap = new Map();
  for (const p of cat.plants || []) {
    const od = (p.obb && p.obb.props && p.obb.props.objdata) || {};
    const cd = classDefaults[p.propsClass] || {};
    const props = { ...cd, ...od };
    delete props._src;
    const fwChain = p.frameworkChain || (p.plantFramework ? [p.plantFramework] : []);
    const propsChain = p.classChain || (p.propsClass ? [p.propsClass] : []);
    const pList = (p.powers && Array.isArray(p.powers.List)) ? p.powers.List : [];
    const resolvedPowers = pList.map((pe) => {
      const pwRec = powerByName.get(String(pe.Props || "")) || powerByName.get(String(pe.Props || "").toLowerCase());
      return { type: pe.Type || "", context: pe.Context || "", propsName: pe.Props || "", record: pwRec || null };
    });
    const actions = Array.isArray(p.actions) ? p.actions : (Array.isArray(props.Actions) ? props.Actions : []);
    const lvlFloatStats = (p.levels && Array.isArray(p.levels.FloatStats))
      ? p.levels.FloatStats
      : ((p.levels && Array.isArray(p.levels.float)) ? p.levels.float : []);
    let hasMoonflowerNeighborProps = p.propsClass === "MoonFlowerProps";
    let hasConcealmintProps = p.propsClass === "ConcealmintProps";
    for (let fi = 0; fi < lvlFloatStats.length; fi++) {
      const entry = lvlFloatStats[fi];
      const fn = String((entry && (entry.Name || (entry.stat && entry.stat.Name))) || "");
      if (fn === "Moonflower_SunPerNeighbor" || fn === "Moonflower_MaxSunProduction") {
        hasMoonflowerNeighborProps = true;
      }
      if (fn === "Concealmint_PlantLifetime") {
        hasConcealmintProps = true;
      }
    }
    const hasShadowFramework = Boolean(
      hasExact(fwChain, "PlantNightshade") ||
      hasExact(fwChain, "PlantDusklobber") ||
      hasExact(fwChain, "PlantGrimrose") ||
      hasExact(fwChain, "PlantShadowShroom") ||
      hasExact(fwChain, "PlantShadowPeashooter") ||
      hasExact(fwChain, "PlantMurkadamiaNut") ||
      hasExact(fwChain, "PlantMurkadamia") ||
      hasExact(fwChain, "PlantNoctarine")
    );
    const hasShadowProps = Boolean(
      hasShadowFramework ||
      hasMoonflowerNeighborProps ||
      Boolean(props.ShadowBoostable) ||
      ("ShadowStretcherProps" in props) ||
      ("ShadowBoostedZombieSwallows" in props) ||
      ("NumTimesToActivateWhenPowered" in props) ||
      ("PoweredAttackSlowDuration" in props) ||
      ("PoweredActionDamage" in props)
    );
    const hasWarmPower = resolvedPowers.some((rp) => rp.record && rp.record.objclass === "PowerPropsWarmingRadius") || Boolean(props.NormalWarmingRadius);
    const sunPower = resolvedPowers.find((rp) => rp.record && rp.record.objclass === "PowerPropsSunProducer");
    const growthPower = resolvedPowers.find((rp) => rp.record && rp.record.objclass === "PowerPropsSunshroomGrowth");
    const redStingerPower = resolvedPowers.find((rp) => rp.record && rp.record.objclass === "PowerPropsRedStingerLocationData");
    const dmgRadiusPower = resolvedPowers.find((rp) => rp.record && rp.record.objclass === "PowerPropsDamageRadius");
    const duplicatorPower = resolvedPowers.find((rp) => rp.record && rp.record.objclass === "PowerPropsDuplicator");
    if (!hasConcealmintProps && props.BoostRadius && Array.isArray(props.BoostRadius.Conditions)) {
      for (let ci = 0; ci < props.BoostRadius.Conditions.length; ci++) {
        const condObj = props.BoostRadius.Conditions[ci];
        if (condObj && condObj.Condition === "shadowboosted" && hasExact(fwChain, "PlantExplodeONut")) {
          hasConcealmintProps = true;
        }
      }
    }
    let isGloomVineShadow = false;
    for (let ai = 0; ai < actions.length; ai++) {
      const pal = parseRtidAlias(actions[ai] && actions[ai].Projectile);
      const prec = pal ? projByAlias.get(pal.toLowerCase()) : null;
      if (prec && prec.fields && prec.fields.AttachedPAM === "POPANIM_EFFECTS_GLOOMVINE_PROJECTILE") {
        isGloomVineShadow = true;
        break;
      }
    }

    const pMeta = {
      id: p.id,
      typeName: p.typeName || p.id,
      plantFramework: p.plantFramework || "",
      frameworkChain: fwChain,
      propsClass: p.propsClass || "",
      propsChain,
      multiPlantLayer: p.multiPlantLayer || props.MultiPlantLayer || "",
      plantGridType: p.plantGridType || props.PlantGridType || "",
      homeWorld: p.homeWorld || "",
      almanacBackdrop: p.almanacBackdrop || "",
      tiers: p.tiers || [],
      props,
      extraProps: p.extraProps || null,
      isConsumable: Boolean(p.isConsumable || props.IsConsumable),
      actions,
      resolvedPowers,
      hasShadowProps,
      hasWarmPower,
      sunPower,
      growthPower,
      redStingerPower,
      dmgRadiusPower,
      duplicatorPower,
      hasMoonflowerNeighborProps,
      hasConcealmintProps,
      isGloomVineShadow,
      isTall: props.Height === "tall" || hasExact(fwChain, "PlantTallnut"),
    };
    plantMetaMap.set(String(p.id).toLowerCase(), pMeta);
    if (p.typeName) plantMetaMap.set(String(p.typeName).toLowerCase(), pMeta);
  }

  // Extract PAM command tokens from APK_COMPILED_RIGS.rigs.commandDispatch
  const cmdDispatch = (rigsRoot.rigs && rigsRoot.rigs.commandDispatch) || {};
  const plantActionCmds = [];
  const pgd = cmdDispatch.plantGenericDispatch;
  if (pgd && Array.isArray(pgd.delegateBindings)) {
    for (const db of pgd.delegateBindings) {
      if (db && typeof db.command === "string" && db.command) {
        plantActionCmds.push(db.command);
      }
    }
  }
  if (!plantActionCmds.length) {
    plantActionCmds.push("use_action", "use_special");
  }

  const sunBombMap = sRules.sunBombModules || {};
  const firstSunBombKey = Object.keys(sunBombMap)[0];
  const defaultSunBombMod = firstSunBombKey ? sunBombMap[firstSunBombKey] : null;

  const victoryMap = sRules.victoryOutros || {};
  const firstVictoryKey = Object.keys(victoryMap)[0];
  const defaultVictoryMod = firstVictoryKey ? victoryMap[firstVictoryKey] : null;

  const condEnumByName = new Map();
  const condEnumByVal = new Map();
  if (Object(cat.conditions) === cat.conditions) {
    for (const [ck, cv] of Object.entries(cat.conditions)) {
      const numV = typeof cv === "number" ? cv : (cv && typeof cv.value === "number" ? cv.value : null);
      if (numV !== null) {
        condEnumByName.set(String(ck).toLowerCase(), numV);
        condEnumByVal.set(numV, String(ck).toLowerCase());
      }
    }
  }
  const speedCondGroups = [];
  if (sRules.zombieSpeedConditionsMap && Array.isArray(sRules.zombieSpeedConditionsMap.groups)) {
    for (const grp of sRules.zombieSpeedConditionsMap.groups) {
      if (grp && Array.isArray(grp.conditions)) {
        speedCondGroups.push(grp.conditions.map((ce) => ({
          cond: String(ce.condition || "").toLowerCase(),
          val: Number(ce.value),
        })));
      }
    }
  } else if (Array.isArray(sRules.speedConditions) && sRules.speedConditions[0] && Array.isArray(sRules.speedConditions[0].groups)) {
    for (const grp of sRules.speedConditions[0].groups) {
      if (Array.isArray(grp)) {
        speedCondGroups.push(grp.map((ce) => ({
          cond: String((ce && (ce.Condition || ce.cond)) || "").toLowerCase(),
          val: Number(ce && (ce.Value ?? ce.val ?? ce.scale)),
        })));
      }
    }
  }

  sim._h4Cache = {
    condEnumByName,
    condEnumByVal,
    speedCondGroups,
    catRef: cat,
    rigsRef: rigsRoot,
    levelActionsRef: sim._levelZombieActions,
    zaByAlias,
    classDefaults,
    board: {
      gridOriginX,
      boardCellW,
      gridOriginY,
      boardCellH,
      winPosX,
      mowerParkedBoardX,
      mowerDespawnBoardX,
      mowerBoardSpeed,
      defaultExplodeGridX,
      halfAccelFactor,
      unitScaleToBoard,
      cullMaxBoard,
    },
    projByAlias,
    zaByAlias,
    powerByName,
    pushableGridIds,
    notSquashedByBlockIds,
    collectables,
    dinoByKey,
    gridMetaMap,
    plantFreezeBlockId,
    zombieIceBlockId,
    squidByPopAnim,
    defaultSquidGridId,
    surfboardGridId,
    craterGridId,
    craterTimedGridId,
    gravestoneByWorld,
    defaultGravestoneId,
    zombieMetaMap,
    impByWorld,
    defaultImpId,
    captainParrotId,
    discoJetpackId,
    zcorpRacerPassengerId,
    plantMetaMap,
    plantActionCmds,
    defaultSunBombMod,
    defaultVictoryMod,
  };
  return sim._h4Cache;
}

export function boardToScreenXFromSim(sim, boardX) {
  // Canonical projection lives in core/BoardCoordinates.mjs; keep only the (sim, boardX) call shape used here.
  return boardToScreenXFromCoordinates(boardX, syncSharedViewport().LAWN_X);
}

export function getZombieWinConfig(sim) {
  const { BOARD_TO_PX, LAWN_X } = syncSharedViewport();
  const c = ensureUpdateCaches(sim).board;
  let levelWinBoardX = c.winPosX;
  let zombieDiesInstead = false;
  let foundExplicit = false;

  const stgMod = (sim.catalog && sim.catalog.levelModules && sim.stageId)
    ? sim.catalog.levelModules[sim.stageId]
    : null;
  const stgOd = (stgMod && stgMod.obb && stgMod.obb.objdata) || {};
  if (typeof stgOd.ZombieWinPositionX === "number") {
    levelWinBoardX = stgOd.ZombieWinPositionX;
  }

  const srcObjs = sim.state && sim.state.source && sim.state.source.objects;
  if (Array.isArray(srcObjs)) {
    for (const obj of srcObjs) {
      if (!obj) continue;
      if (obj.objclass === "ZombiesAteYourBrainsProperties" && obj.objdata) {
        if (typeof obj.objdata.ZombieWinPositionX === "number") levelWinBoardX = obj.objdata.ZombieWinPositionX;
        if (obj.objdata.ZombieDiesInsteadOfWinning === true) zombieDiesInstead = true;
        foundExplicit = true;
        break;
      }
    }
    if (!foundExplicit && sim.catalog && sim.catalog.levelModules) {
      for (const obj of srcObjs) {
        if (obj && obj.objclass === "LevelDefinition" && obj.objdata && Array.isArray(obj.objdata.Modules)) {
          for (let mi = 0; mi < obj.objdata.Modules.length; mi++) {
            const modAlias = parseRtidAlias(obj.objdata.Modules[mi]);
            const modRec = modAlias ? sim.catalog.levelModules[modAlias] : null;
            if (modRec && modRec.objclass === "ZombiesAteYourBrainsProperties") {
              const modOd = (modRec.obb && modRec.obb.objdata) || {};
              if (typeof modOd.ZombieWinPositionX === "number") levelWinBoardX = modOd.ZombieWinPositionX;
              if (modOd.ZombieDiesInsteadOfWinning === true) zombieDiesInstead = true;
              break;
            }
          }
          break;
        }
      }
    }
  }
  // ZombiesAteYourBrainsModule 0x1436a70 compares position.x - 200 with ZombieWinPositionX.
  const screenX = LAWN_X + levelWinBoardX * BOARD_TO_PX;
  return { screenX, zombieDiesInstead };
}

export function getZombieWinScreenX(sim) {
  return getZombieWinConfig(sim).screenX;
}

export function getPlantMeta(sim, pOrId) {
  if (!pOrId) return null;
  const id = typeof pOrId === "string" ? pOrId : pOrId.id;
  if (!id) return null;
  return ensureUpdateCaches(sim).plantMetaMap.get(String(id).toLowerCase()) || null;
}

// Every plant asks for this several times a step, so each tier row's merged sheet is built once and frozen.
const mergedTierProps = new WeakMap();

export function getPlantTierProps(sim, p) {
  const meta = getPlantMeta(sim, p);
  if (!meta) return {};
  const tIdx = clamp((Number(p && p.tier) || 1) - 1, 0, Math.max(0, meta.tiers.length - 1));
  const tRow = meta.tiers[tIdx];
  if (tRow && Object(tRow.props) === tRow.props) {
    let kept = mergedTierProps.get(tRow);
    if (!kept || kept.base !== meta.props || kept.tier !== tRow.props) {
      kept = { base: meta.props, tier: tRow.props, merged: Object.freeze({ ...meta.props, ...tRow.props }) };
      mergedTierProps.set(tRow, kept);
    }
    return kept.merged;
  }
  return meta.props;
}

const levelZombieMeta = new WeakMap(); // level zombie record -> its meta

export function getZombieMeta(sim, zOrId) {
  if (!zOrId) return null;
  const id = typeof zOrId === "string" ? zOrId : (zOrId.id || zOrId.typeName);
  if (!id) return null;
  const key = String(id).toLowerCase();
  const cache = ensureUpdateCaches(sim);
  // A type the level declares or overlays (RTID(...@CurrentLevel)) replaces the catalog's: its own props and Actions.
  // Cryosiege's trog1..3 push ice blocks only through their sheet's ZombiePushGridItemAction
  const own = sim.zombieMap && typeof sim.zombieMap.get === "function" ? sim.zombieMap.get(key) : null;
  if (own && sim._baseZombieMap && own !== sim._baseZombieMap.get(key)) {
    let kept = levelZombieMeta.get(own);
    if (!kept || kept.cache !== cache) {
      kept = { cache, meta: buildZombieMeta(own, sim.catalog?.classDefaults || {}, cache.zaByAlias) };
      levelZombieMeta.set(own, kept);
    }
    return kept.meta;
  }
  return cache.zombieMetaMap.get(key) || null;
}

export function getGridMeta(sim, gOrId) {
  if (!gOrId) return null;
  const id = typeof gOrId === "string" ? gOrId : gOrId.id;
  if (!id) return null;
  // the keys are lower case: an id that already is needs no new string
  const map = ensureUpdateCaches(sim).gridMetaMap;
  return map.get(id) || map.get(String(id).toLowerCase()) || null;
}

// GridItem::vfunc_20 (0x806550; the gravestone override 0x1267c24 gives the same rect): x = col * 64 + 200 +
// HitRectOffsetX, w = 64 + HitRectOffsetWidth, board units. Projectiles and plant ranges test that rect (Projectile::
// vfunc_51 0xca2dc8 -> sub_86f340), so the sheep stone (SheepForceProps -550 / 1100) takes every shot in its row.
// Returns [left, right] for a rect wider than two cells, else null.
export function laneWideGridSpan(sim, g) {
  if (!g || !g.destructible || !(g.hp > 0)) return null;
  const gm = getGridMeta(sim, g);
  const props = (g.props && Object.keys(g.props).length) ? g.props : ((gm && gm.props) || {});
  const offW = Number(props.HitRectOffsetWidth) || 0;
  if (offW <= 64) return null;
  const left = g.col * 64 + 200 + (Number(props.HitRectOffsetX) || 0);
  return [left, left + 64 + offW];
}

// PopAnim id of a zombie's current rig: a camel that dropped its sign draws with its re-rig type (sub_c3cde0)
// once that PopAnim is loaded
export function zombiePamId(sim, z) {
  if (!z) return "";
  if (z._rigTypeId && sim._getPam("zombie", z._rigTypeId)) return z._rigTypeId;
  return z.id;
}

// Plant Height prop ([ground, low, normal, tall]) read by Plant::vfunc_45 -> PlantFramework::vfunc_80 (props +0x108);
// the sandbox's airborne blockers (Tall-nut framework, blocksFlying) count as tall
export function plantHeightName(sim, p) {
  if (!p) return "";
  if (typeof p.vfunc_45_GetHeight === "function") {
    return p.vfunc_45_GetHeight(sim);
  }
  const pm = getPlantMeta(sim, p);
  const fw = (pm && pm.frameworkChain) || p.frameworkChain || [];
  const props = getPlantTierProps(sim, p) || {};
  if (p.blocksFlying || (pm && pm.isTall) || hasExact(fw, "PlantTallnut")) return "tall";
  return String(props.Height || "normal").toLowerCase();
}

export function getStageDoorwayWorldX(sim) {
  const caches = ensureUpdateCaches(sim);
  const winBoardX = caches.board.winPosX;
  const stgMod = (sim.catalog && sim.catalog.levelModules && sim.catalog.levelModules[sim.stageId]) || null;
  const stgData = (stgMod && stgMod.obb && stgMod.obb.objdata) || {};
  if (typeof stgData.ZombieWinPositionX === "number") {
    return stgData.ZombieWinPositionX;
  }
  return winBoardX;
}
