/* APK Board::Update 60FPS Core Orchestration, Caches, Stage/Wave/Audio & Challenge Tick (engine/board/BoardUpdate.mjs) */
let _installBoardUpdate_done = false;
export function installBoardUpdate() {
  if (_installBoardUpdate_done) return;
  _installBoardUpdate_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, LOSE_LINE_X, DOORWAY_WALK_X, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, SEED_PKT_H, CONV_RECT, HUD_PF_RECT, HUD_COIN_RECT, HUD_SUN_HIT, POWER_TILE_COLORS, clamp,
  } = window.PvZ2ApkShared;

  // PROPERTYSHEETS.json#ComponentWarmingRadiusGlobalProperties.WarmableGridItems (includelist)
  const WARMABLE_GRID_ITEMS = new Set(["planttarget_iceblock", "zombietarget_iceblock", "zomboss_iceage_glacier_block"]);

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.Board, "engine/board/BoardUpdate.mjs", {
    _h4_hasExact(arr, target) {
      if (!Array.isArray(arr) || !target) return false;
      for (let i = 0; i < arr.length; i++) {
        if (arr[i] === target) return true;
      }
      return false;
    },

    _h4_hasCI(arr, target) {
      if (!Array.isArray(arr) || !target) return false;
      const low = String(target).toLowerCase();
      for (let i = 0; i < arr.length; i++) {
        if (String(arr[i] || "").toLowerCase() === low) return true;
      }
      return false;
    },

    _h4_parseRtidAlias(rtidStr) {
      if (typeof rtidStr !== "string") return "";
      const openIdx = rtidStr.indexOf("(");
      const atIdx = rtidStr.indexOf("@");
      if (openIdx >= 0 && atIdx > openIdx) {
        return rtidStr.slice(openIdx + 1, atIdx);
      }
      return rtidStr;
    },

    _h4_sampleRangeVal(v, fallback = 0) {
      if (typeof v === "number" && Number.isFinite(v)) return v;
      if (Object(v) === v) {
        const lo = Number(v.Min ?? v.min ?? v.mX ?? v.x ?? fallback);
        const hi = Number(v.Max ?? v.max ?? lo);
        if (Number.isFinite(lo) && Number.isFinite(hi)) {
          return hi > lo ? lo + Math.random() * (hi - lo) : lo;
        }
      }
      return fallback;
    },

    _h4_evalRestrictionSet(spec, candidateIds, candidateClasses = null) {
      if (!spec) return false;
      const list = Array.isArray(spec) ? spec : (Array.isArray(spec.List) ? spec.List : []);
      const listType = (spec && typeof spec.ListType === "string") ? spec.ListType.toLowerCase() : "includelist";
      let matched = false;
      for (let i = 0; i < list.length; i++) {
        const entry = String(list[i] || "");
        if (!entry) continue;
        const entryLow = entry.toLowerCase();
        if (Array.isArray(candidateIds)) {
          for (let j = 0; j < candidateIds.length; j++) {
            if (candidateIds[j] && String(candidateIds[j]).toLowerCase() === entryLow) {
              matched = true;
              break;
            }
          }
        }
        if (!matched && Array.isArray(candidateClasses) && this._h4_hasExact(candidateClasses, entry)) {
          matched = true;
        }
        if (matched) break;
      }
      return listType === "excludelist" ? !matched : matched;
    },

    _h4_ensureCaches() {
      const cat = this.catalog || {};
      const rigsRoot = window.APK_COMPILED_RIGS || {};
      if (this._h4Cache && this._h4Cache.catRef === cat && this._h4Cache.rigsRef === rigsRoot) {
        return this._h4Cache;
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
        const slot29Pos = mowerBoard.floatLiterals.find((lit) => Array.isArray(lit.slots) && this._h4_hasExact(lit.slots, 29) && lit.value > 100 && lit.value < 500);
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
        const propAlias = this._h4_parseRtidAlias(od.Properties || "");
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
      const portalsByWorld = new Map();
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
        const isPortal = this._h4_hasExact(chain, "GridItemZombiePortal");
        const isGravestone = this._h4_hasExact(chain, "GridItemGravestone");
        const isSauceTarget = this._h4_hasExact(chain, "Sauced_GridItemPlantConditionTarget");
        const isPlantCondTarget = this._h4_hasExact(chain, "GridItemPlantConditionTarget") || isSauceTarget;
        const isZombieCondTarget = this._h4_hasExact(chain, "GridItemZombieConditionTarget") || this._h4_hasExact(chain, "ZombossIceAgeGlacierBlock");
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
          isGoldTile: this._h4_hasExact(chain, "GridItemGoldTile"),
          isSap: this._h4_hasExact(chain, "GridItemSap"),
          isSlider: this._h4_hasExact(chain, "GridItemSliderTile"),
          isPotion: this._h4_hasExact(chain, "GridItemZombiePotion"),
          isLava: this._h4_hasExact(chain, "GridItemLava"),
          isSeeds: this._h4_hasExact(chain, "GridItemBombegranateSeeds"),
          isInfinutShield: this._h4_hasExact(chain, "GridItemInfinutShieldSegment"),
          isPushable: pushableGridIds.has(String(g.id).toLowerCase()),
        };
        gridMetaMap.set(String(g.id).toLowerCase(), meta);

        if (isFreezeEncase && !plantFreezeBlockId) plantFreezeBlockId = g.id;
        if (this._h4_hasExact(chain, "GridItemZombieConditionTarget") && props.DamagePhases && !zombieIceBlockId) zombieIceBlockId = g.id;
        if (isOctoTarget) {
          if (!defaultSquidGridId) defaultSquidGridId = g.id;
          if (meta.popAnim) squidByPopAnim.set(String(meta.popAnim).toUpperCase(), g.id);
        }
        if (this._h4_hasExact(chain, "GridItemSurfboard") && !surfboardGridId) surfboardGridId = g.id;
        if (g.gridClass === "GridItemCrater" && props && Object.keys(od).length > 0 && !craterGridId) craterGridId = g.id;
        if (g.gridClass === "GridItemCraterTimed" && !craterTimedGridId) craterTimedGridId = g.id;
        if (g.gridClass === "GridItemGravestone" && Object.keys(od).length > 0) {
          if (!defaultGravestoneId) defaultGravestoneId = g.id;
          const tData = (g.obb && g.obb.type && g.obb.type.objdata) || {};
          if (tData.HomeWorld && !gravestoneByWorld.has(String(tData.HomeWorld).toLowerCase())) {
            gravestoneByWorld.set(String(tData.HomeWorld).toLowerCase(), g.id);
          }
        }
        if (isPortal && Array.isArray(props.ZombieTypesToSpawn) && props.ZombieTypesToSpawn.length > 0) {
          const wKey = String(meta.portalWorld || "").toLowerCase();
          if (wKey && !portalsByWorld.has(wKey)) {
            portalsByWorld.set(wKey, meta);
          }
          const usIdx = g.id.indexOf("_");
          if (usIdx > 0) {
            const suf = g.id.slice(usIdx + 1).toLowerCase();
            if (suf && !portalsByWorld.has(suf)) portalsByWorld.set(suf, meta);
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
        const zMeta = {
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
            this._h4_hasExact(chain, "ZombieGargantuar") ||
            this._h4_hasExact(chain, "ZombieGargantuarMech") ||
            this._h4_hasExact(chain, "ZombieEightiesGargantuar") ||
            this._h4_hasExact(chain, "ZombieLostCityGargantuar") ||
            this._h4_hasExact(chain, "ZombieZCorpGargantuar") ||
            this._h4_hasExact(chain, "ZombieBigHeadGargantuar") ||
            this._h4_hasExact(chain, "ZombieZoybeanPodGargantuar")
          ),
          isImp: Boolean(
            z.isImp ||
            this._h4_hasExact(chain, "ZombieImp") ||
            this._h4_hasExact(chain, "ZombieFutureImp") ||
            this._h4_hasExact(chain, "ZombieRomanImp") ||
            this._h4_hasExact(chain, "ZombieZCorpImp") ||
            this._h4_hasExact(chain, "ZombieBigHeadImp") ||
            this._h4_hasExact(chain, "ZombieBigHeadSuperfan")
          ),
        };
        zombieMetaMap.set(String(z.id).toLowerCase(), zMeta);
        if (z.typeName) zombieMetaMap.set(String(z.typeName).toLowerCase(), zMeta);

        if (zMeta.isImp && Object.keys(od).length > 0 && !this._h4_hasExact(chain, "ZombieZcorpRacerZombie") && !this._h4_hasExact(chain, "ZombieModernSuperfanImp") && !this._h4_hasExact(chain, "ZombieImpPorter")) {
          const hw = String(z.homeWorld || "").toLowerCase();
          if (hw && !impByWorld.has(hw)) impByWorld.set(hw, z.id);
          if (!defaultImpId) defaultImpId = z.id;
        }
        if (this._h4_hasExact(chain, "ZombiePirateParrot") && Object.keys(od).length > 0 && !captainParrotId) {
          captainParrotId = z.id;
        }
        if (this._h4_hasExact(chain, "ZombieFutureJetpack") && props.DiscoMode === true && !discoJetpackId) {
          discoJetpackId = z.id;
        }
        if (this._h4_hasExact(chain, "ZombieZcorpRacerZombie") && Object.keys(od).length > 0 && !zcorpRacerPassengerId) {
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
          this._h4_hasExact(fwChain, "PlantNightshade") ||
          this._h4_hasExact(fwChain, "PlantDusklobber") ||
          this._h4_hasExact(fwChain, "PlantGrimrose") ||
          this._h4_hasExact(fwChain, "PlantShadowshroom") ||
          this._h4_hasExact(fwChain, "PlantShadowPeashooter") ||
          this._h4_hasExact(fwChain, "PlantMurkadamiaNut") ||
          this._h4_hasExact(fwChain, "PlantNoctarine")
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
            if (condObj && condObj.Condition === "shadowboosted" && this._h4_hasExact(fwChain, "PlantExplodeONut")) {
              hasConcealmintProps = true;
            }
          }
        }
        let isGloomVineShadow = false;
        for (let ai = 0; ai < actions.length; ai++) {
          const pal = this._h4_parseRtidAlias(actions[ai] && actions[ai].Projectile);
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
          isTall: props.Height === "tall" || this._h4_hasExact(fwChain, "PlantTallnut"),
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

      this._h4Cache = {
        condEnumByName,
        condEnumByVal,
        speedCondGroups,
        catRef: cat,
        rigsRef: rigsRoot,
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
        portalsByWorld,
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
      return this._h4Cache;
    },

    _h4_boardToScreenX(boardX) {
      const c = this._h4_ensureCaches().board;
      return LAWN_X + ((boardX - c.gridOriginX) / c.boardCellW) * CELL_W;
    },

    _h4_getZombieWinConfig() {
      const c = this._h4_ensureCaches().board;
      let levelWinBoardX = c.winPosX;
      let zombieDiesInstead = false;
      let foundExplicit = false;

      const stgMod = (this.catalog && this.catalog.levelModules && this.stageId)
        ? this.catalog.levelModules[this.stageId]
        : null;
      const stgOd = (stgMod && stgMod.obb && stgMod.obb.objdata) || {};
      if (typeof stgOd.ZombieWinPositionX === "number") {
        levelWinBoardX = stgOd.ZombieWinPositionX;
      }

      const srcObjs = this.state && this.state.source && this.state.source.objects;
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
        if (!foundExplicit && this.catalog && this.catalog.levelModules) {
          for (const obj of srcObjs) {
            if (obj && obj.objclass === "LevelDefinition" && obj.objdata && Array.isArray(obj.objdata.Modules)) {
              for (let mi = 0; mi < obj.objdata.Modules.length; mi++) {
                const modAlias = this._h4_parseRtidAlias(obj.objdata.Modules[mi]);
                const modRec = modAlias ? this.catalog.levelModules[modAlias] : null;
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
      const screenX = LOSE_LINE_X + (levelWinBoardX - c.winPosX) * BOARD_TO_PX;
      return { screenX, zombieDiesInstead };
    },

    _h4_getZombieWinScreenX() {
      return this._h4_getZombieWinConfig().screenX;
    },

    _h4_getPlantMeta(pOrId) {
      if (!pOrId) return null;
      const id = typeof pOrId === "string" ? pOrId : pOrId.id;
      if (!id) return null;
      return this._h4_ensureCaches().plantMetaMap.get(String(id).toLowerCase()) || null;
    },

    _h4_getPlantTierProps(p) {
      const meta = this._h4_getPlantMeta(p);
      if (!meta) return {};
      const tIdx = clamp((Number(p && p.tier) || 1) - 1, 0, Math.max(0, meta.tiers.length - 1));
      const tRow = meta.tiers[tIdx];
      if (tRow && Object(tRow.props) === tRow.props) {
        return { ...meta.props, ...tRow.props };
      }
      return meta.props;
    },

    _h4_getZombieMeta(zOrId) {
      if (!zOrId) return null;
      const id = typeof zOrId === "string" ? zOrId : (zOrId.id || zOrId.typeName);
      if (!id) return null;
      return this._h4_ensureCaches().zombieMetaMap.get(String(id).toLowerCase()) || null;
    },

    _h4_getGridMeta(gOrId) {
      if (!gOrId) return null;
      const id = typeof gOrId === "string" ? gOrId : gOrId.id;
      if (!id) return null;
      return this._h4_ensureCaches().gridMetaMap.get(String(id).toLowerCase()) || null;
    },

    _h4_countDefeatedForFilter(typesFilter) {
      if (!typesFilter) return 0;
      if (typeof typesFilter === "string") {
        return Number((this.defeatedByType && this.defeatedByType[typesFilter.toLowerCase()]) || 0);
      }
      const list = Array.isArray(typesFilter)
        ? typesFilter
        : (Array.isArray(typesFilter.List) ? typesFilter.List : []);
      const listType = (typesFilter && typeof typesFilter.ListType === "string")
        ? typesFilter.ListType.toLowerCase()
        : "includelist";
      if (listType === "includelist") {
        let sum = 0;
        const seen = new Set();
        for (const rawName of list) {
          const k = String(rawName || "").toLowerCase();
          if (!k || seen.has(k)) continue;
          seen.add(k);
          sum += Number((this.defeatedByType && this.defeatedByType[k]) || 0);
        }
        return sum;
      }
      let total = 0;
      const excl = new Set(list.map((x) => String(x || "").toLowerCase()));
      for (const [k, v] of Object.entries(this.defeatedByType || {})) {
        if (!excl.has(k.toLowerCase())) total += Number(v || 0);
      }
      return total;
    },

    _h4_resolveDestroyGridCount(targetGridType) {
      const key = String(targetGridType || "").toLowerCase();
      if (!key) return 0;
      const direct = Number((this.destroyedGridByType && this.destroyedGridByType[key]) || 0);
      if (direct > 0) return direct;

      // Check OBB source objects for trap-coupled plant-count objectives (GridItemProjectileTrapProps -> SnapPeaMedusaProjectileProps)
      const srcObjs = this.state && this.state.source && this.state.source.objects;
      if (Array.isArray(srcObjs)) {
        let hasPlantTriggeredTrap = false;
        let hasTargetGridPlaced = (this.gridItems || []).some((g) => String(g.id || "").toLowerCase() === key);
        if (!hasTargetGridPlaced && this.state && this.state.lawn && Array.isArray(this.state.lawn.gridItems)) {
          hasTargetGridPlaced = this.state.lawn.gridItems.some((g) => String(g.id || "").toLowerCase() === key);
        }
        for (const obj of srcObjs) {
          if (!obj || !obj.objdata) continue;
          if (obj.objclass === "GridItemProjectileTrapProps" && this._h4_hasCI(obj.objdata.TriggeringEntityTypes, "plant")) {
            hasPlantTriggeredTrap = true;
          }
        }
        if (hasPlantTriggeredTrap && !hasTargetGridPlaced) {
          return (this.plants || []).filter((p) => p && p.instantFuse <= 0).length;
        }
      }
      return direct;
    },

    _h4_resolveCondEnum(rawKey) {
      if (typeof rawKey === "number" && Number.isFinite(rawKey)) return rawKey;
      const low = String(rawKey || "").toLowerCase();
      if (!low) return -1;
      const caches = this._h4_ensureCaches();
      if (caches.condEnumByName.has(low)) return caches.condEnumByName.get(low);
      if (low === "chilled") return 0;
      if (low === "frozen") return 1;
      if (low === "stunned") return 2;
      if (low === "stalled") return 35;
      return -1;
    },

    _h4_isImmobilizingEnum(enumVal) {
      return enumVal === 1 || enumVal === 2 || enumVal === 3 ||
        enumVal === 29 || enumVal === 31 || enumVal === 56 ||
        enumVal === 57 || enumVal === 58 || enumVal === 67 || enumVal === 68;
    },

    _stepSplats(dt) {
      if ((this.boardShakeTimer || 0) > 0) {
        this.boardShakeTimer = Math.max(0, this.boardShakeTimer - dt);
      }
      const rigApi = window.SolsticeAnimRig;
      for (let i = this.splats.length - 1; i >= 0; i--) {
        const sp = this.splats[i];
        if (!sp) continue;
        if (sp.pam) {
          const loadedPam = this._getPam("popanim", sp.pam);
          if (loadedPam && !sp._durSyncedFromPam) {
            sp._durSyncedFromPam = true;
            if (!sp._fixedDuration && !Array.isArray(sp.clipSeq) && rigApi && typeof rigApi.getClipDuration === "function") {
              const cName = rigApi.firstExistingClip
                ? (rigApi.firstExistingClip(loadedPam, [sp.clip || "animation", "animation", "idle"]) || sp.clip || "animation")
                : (sp.clip || "animation");
              const realDur = rigApi.getClipDuration(loadedPam, cName, sp.dur || 0.5);
              if (Number.isFinite(realDur) && realDur > 0) {
                sp.dur = Math.max(sp.dur || 0, realDur);
              }
            }
          }
          if (sp.waitAtlasReady && !sp._drewFrameOnce && !sp.onComplete && !sp.spudow) {
            const pamKey = `popanim:${String(sp.pam).toUpperCase()}`;
            const pamEntry = this._pamCache ? this._pamCache.get(pamKey) : null;
            const pamStillLoading = Boolean(pamEntry && pamEntry.loading);
            const atlasPending = Boolean(
              loadedPam &&
              Number(loadedPam.frameCount) > 0 &&
              typeof this._isPamAtlasReady === "function" &&
              !this._isPamAtlasReady(loadedPam)
            );
            if ((pamStillLoading || atlasPending) && (sp._asyncWaitElapsed || 0) < 1.2) {
              sp._asyncWaitElapsed = (sp._asyncWaitElapsed || 0) + dt;
              continue;
            }
          }
        }
        if ((sp.delay || 0) > 0) {
          sp.delay -= dt;
          if (sp.delay > 0) continue;
          const remDt = -sp.delay;
          sp.delay = 0;
          sp.elapsed += remDt;
          if (sp.vx) sp.x += sp.vx * remDt;
          if (sp.vy) sp.y += sp.vy * remDt;
        } else {
          sp.elapsed += dt;
          if (sp.vx) sp.x += sp.vx * dt;
          if (sp.vy) sp.y += sp.vy * dt;
        }
        if (typeof sp.maxRightX === "number" && sp.x > sp.maxRightX) {
          this.splats.splice(i, 1);
          continue;
        }
        if (sp.elapsed >= sp.dur) {
          const overflow = Math.max(0, sp.elapsed - sp.dur);
          if (typeof sp.onComplete === "function") {
            const cb = sp.onComplete;
            sp.onComplete = null;
            this.splats.splice(i, 1);
            cb(sp, this);
          } else if (sp.chainSplat && Object(sp.chainSplat) === sp.chainSplat) {
            const cs = sp.chainSplat;
            sp.chainSplat = null;
            const nextPamObj = cs.pam ? this._getPam("popanim", cs.pam) : null;
            const rigApi = window.SolsticeAnimRig;
            const nextClip = cs.clip || "animation";
            const nextDur = typeof cs.dur === "number"
              ? cs.dur
              : ((rigApi && nextPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(nextPamObj, nextClip, 3.50) : 3.50);
            this.splats[i] = {
              ...cs,
              clip: nextClip,
              x: cs.x ?? sp.x,
              y: cs.y ?? sp.y,
              scale: cs.scale ?? sp.scale,
              flipX: cs.flipX ?? sp.flipX,
              pamAnchor: cs.pamAnchor ?? sp.pamAnchor ?? null,
              pamAnchorInPamUnits: cs.pamAnchorInPamUnits ?? sp.pamAnchorInPamUnits ?? false,
              elapsed: (typeof cs.elapsed === "number" ? cs.elapsed : 0) + overflow,
              dur: nextDur,
            };
          } else if (sp.nextAshPam) {
            const nextPamObj = this._getPam("popanim", sp.nextAshPam);
            const rigApi = window.SolsticeAnimRig;
            const nextClip = (rigApi && nextPamObj && rigApi.firstExistingClip && rigApi.firstExistingClip(nextPamObj, ["animation", "idle", "ash"])) || "animation";
            const startElapsed = typeof sp.nextAshStartElapsed === "number" ? sp.nextAshStartElapsed : 0.90;
            sp.pam = sp.nextAshPam;
            sp.clip = nextClip;
            sp.elapsed = startElapsed + overflow;
            sp.dur = (rigApi && nextPamObj && rigApi.getClipDuration) ? rigApi.getClipDuration(nextPamObj, nextClip, 3.50) : 3.50;
            sp.nextAshPam = null;
          } else {
            this.splats.splice(i, 1);
          }
        }
      }
    },

    _stepVictoryOutro(dt) {
      const caches = this._h4_ensureCaches();
      const bag = this.endLevelBag;
      if (bag && bag.collected) {
        bag.collectElapsed = (bag.collectElapsed || 0) + dt;
        const vo = (this.victoryOutroProps && typeof this.victoryOutroProps.coinShowerStartTime === "number")
          ? this.victoryOutroProps
          : (caches.defaultVictoryMod || {});
        const showerStart = typeof vo.coinShowerStartTime === "number" ? vo.coinShowerStartTime : 1.0;
        const showerGap = typeof vo.coinShowerDelayBetweenMowers === "number" ? Math.max(0.05, vo.coinShowerDelayBetweenMowers) : 0.30;
        const riseH = typeof vo.coinRiseHeight === "number" ? vo.coinRiseHeight : 100;
        // Valuable Mowers (valuable_mowers, S-0): "Lawnmowers drop two coins instead of just one"
        const coinsPerMower = Math.max(1, Number(vo.coinsPerMower || 1)) * (this._hasAccountUpgrade("valuable_mowers") ? 2 : 1);
        const endDelay = typeof vo.additionalEndingDelay === "number" ? vo.additionalEndingDelay : 2.0;

        const tgtCoin = {
          x: HUD_COIN_RECT ? HUD_COIN_RECT.x + HUD_COIN_RECT.w * 0.53 : 1118,
          y: HUD_COIN_RECT ? HUD_COIN_RECT.y + HUD_COIN_RECT.h * 0.54 : 41,
        };
        for (const cn of bag.coins || []) {
          if (cn.delay > 0) {
            cn.delay = Math.max(0, cn.delay - dt);
            continue;
          }
          cn.t = (cn.t || 0) + dt;
          if (!cn.banked) {
            if (cn.t < 0.35) {
              const uFan = clamp(cn.t / 0.35, 0, 1);
              const eFan = 1 - (1 - uFan) * (1 - uFan);
              cn.x = cn.sx + (cn.fanX - cn.sx) * eFan;
              cn.y = cn.sy + (cn.fanY - cn.sy) * eFan;
            } else if (cn.t < 0.95) {
              const drift = (cn.t - 0.35) / 0.60;
              cn.x = cn.fanX;
              cn.y = cn.fanY - 34 * drift;
            } else {
              const uFly = clamp((cn.t - 0.95) / 0.60, 0, 1);
              const eFly = 1 - Math.pow(1 - uFly, 2);
              const flyStartY = cn.fanY - 34;
              cn.x = cn.fanX + (tgtCoin.x - cn.fanX) * eFly;
              cn.y = flyStartY + (tgtCoin.y - flyStartY) * eFly;
              if (uFly >= 1) {
                cn.banked = true;
                this.coins = (this.coins || 0) + (cn.val || caches.collectables.bagCoinVal);
                this.coinPulseTimer = 0.24;
              }
            }
          }
        }

        if (!bag.mowerShowerDone) bag.mowerShowerDone = new Set();
        for (const m of this.mowers) {
          if (m.used || m.active || m._convertedToCoin || bag.mowerShowerDone.has(m.row)) continue;
          const trigT = showerStart + m.row * showerGap;
          if (bag.collectElapsed >= trigT) {
            bag.mowerShowerDone.add(m.row);
            m._convertedToCoin = true;
            m.used = true;
            const mx = m.x;
            const my = LAWN_Y + (m.row + 0.65) * CELL_H;
            this._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
            this.splats.push({
              pam: "POPANIM_EFFECTS_MOWER_SPAWN",
              clip: "animation",
              pamAnchor: [0, 0],
              pamAnchorInPamUnits: true,
              x: mx - 98.0 * BOARD_TO_PX,
              y: my - 98.0 * (CELL_H / 76.0),
              scale: 1.0,
              elapsed: 0,
              dur: 1.25,
            });
            const camX = this.cameraX || 0;
            for (let ci = 0; ci < coinsPerMower; ci++) {
              this.flyingCoins.push({
                sx: mx - camX + ci * 12,
                sy: my - 22,
                x: mx - camX + ci * 12,
                y: my - 22,
                tx: tgtCoin.x,
                ty: tgtCoin.y,
                t: 0,
                delay: ci * 0.08,
                riseH,
                val: caches.collectables.silverCoinVal,
                kind: "silver",
              });
            }
          }
        }

        const whiteoutStart = showerStart + ROWS * showerGap + endDelay;
        if (bag.collectElapsed >= whiteoutStart && !this.winObjectivesResult) {
          this.winWhiteElapsed = bag.collectElapsed - whiteoutStart;
          if (this.winWhiteElapsed >= 1.0) {
            if (typeof this._hasSpecialLevelObjectives === "function" && this._hasSpecialLevelObjectives()) {
              this.winObjectivesResult = true;
            } else if (this.hooks && this.hooks.onExitToSetup) {
              this.hooks.onExitToSetup();
            } else {
              this.setMode("setup", this.editorRef);
            }
          }
        }
      }
      this._stepFlyingCoins(dt);
      this._stepSplats(dt);
    },

    _getStageDoorwayWorldX() {
      const caches = this._h4_ensureCaches();
      const winBoardX = caches.board.winPosX;
      const stgMod = (this.catalog && this.catalog.levelModules && this.catalog.levelModules[this.stageId]) || null;
      const stgData = (stgMod && stgMod.obb && stgMod.obb.objdata) || {};
      if (typeof stgData.ZombieWinPositionX === "number") {
        return stgData.ZombieWinPositionX;
      }
      return winBoardX;
    },

    _triggerObjectiveFail(headline, detailReason, focusPoint = null) {
      if (this.outcome) return;
      this.challengeFailedReason = detailReason || headline || "Objective failed!";
      this.loseZombie = null;
      this.loseElapsed = 0;
      this.failFocusPoint = focusPoint || null;
      this._playSfx("Play_UI_Game_Objective_Fail");
      this.outcome = "lose";
      this._showBanner(this.challengeFailedReason, "lose", 999.0);
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
    },

    step(dt) {
      const caches = this._h4_ensureCaches();
      this.time += dt;
      if (Array.isArray(this.projectiles)) {
        for (let pi = 0; pi < this.projectiles.length; pi++) {
          const pr0 = this.projectiles[pi];
          if (pr0 && typeof pr0.groundY === "number") {
            pr0._stepStartGroundY = pr0.groundY;
          }
        }
      }
      this.sunHoldoutTimer += dt;
      const ch = (this.state && this.state.challenges) || {};
      if (ch.sunHoldoutSeconds > 0 && this.sunHoldoutTimer >= ch.sunHoldoutSeconds) {
        this.sunHoldoutAchieved = true;
      }
      if (this.enlightenTimer > 0) this.enlightenTimer = Math.max(0, this.enlightenTimer - dt);
      if (this.iceFlashTimer > 0) this.iceFlashTimer = Math.max(0, this.iceFlashTimer - dt);
      if (this.bannerTimer > 0) this.bannerTimer -= dt;
      this._stepFlyingCoins(dt);

      // Level Timer challenge check
      if (ch.levelTimer > 0 && this.time > ch.levelTimer && !this.outcome) {
        this._triggerObjectiveFail("TIME'S UP!", `Complete the level within ${ch.levelTimer}s!`);
        return;
      }

      // 1. Pending delayed zombie spawns & ambush callbacks
      for (let i = this.pendingWaveSpawns.length - 1; i >= 0; i--) {
        const pw = this.pendingWaveSpawns[i];
        pw.rem -= dt;
        if (pw.rem <= 0) {
          const ze = pw.ze;
          const cnt = Math.max(1, Number(ze.count || 1));
          const pfSet = this._rollPfIndices(cnt, Number(ze.plantfood || 0));
          for (let k = 0; k < cnt; k++) {
            const rawRow = Number(ze.row);
            const r = Number.isFinite(rawRow) && rawRow >= 1 && rawRow <= ROWS ? rawRow - 1 : -1;
            this.spawnZombie(ze.id, r, LAWN_X + COLS * CELL_W + 30 + k * 34, pfSet.has(k), ze.spec || null);
          }
          this.pendingWaveSpawns.splice(i, 1);
        }
      }

      for (let i = this.pendingAmbushActions.length - 1; i >= 0; i--) {
        const pa = this.pendingAmbushActions[i];
        pa.rem -= dt;
        pa.elapsed = (pa.elapsed || 0) + dt;
        if (pa.rem <= 0) {
          this.pendingAmbushActions.splice(i, 1);
          if (pa.fn) pa.fn();
        }
      }

      if (typeof this._h2_ensureTickSubsystems === "function") {
        this._h2_ensureTickSubsystems();
      }

      // 1b. Active Frost Winds, Dinosaurs (CreatureTypes + Dinosaur*PropertySheet), Portals (GridItemZombiePortal), Tide Wave
      this._h4_stepFrostWinds(dt);
      this._h4_stepHurrikaleWaves(dt);
      this._h4_stepDinos(dt, caches);
      this._h4_stepPortals(dt, caches);
      this._h4_stepAudioSubsystems(dt);

      if (this.activeTideWave) {
        this.activeTideWave.elapsed += dt;
        if (this.activeTideWave.elapsed >= this.activeTideWave.dur) {
          this.activeTideWave = null;
        }
      }

      // 2. Conveyor Belt OR SeedBank packet cooldowns
      this._h4_stepSeedBankOrConveyor(dt);

      // 3. Sky SunDropper, SunBombChallenge physics, Ra sun pull, Ground Coins, PlantFood Drops
      this._h4_stepSunAndCollectables(dt, ch, caches);

      // 4. Wave progression & end-of-level victory bag
      if (this._h4_stepWaveProgression(dt, caches)) {
        return;
      }

      // 5. Minecarts & GridItems (pushable blocks, GoldTile, GridItemZombiePortal, timed GridItemLava/GridItemCrater, gravestone spawners)
      this._h4_stepMinecartsAndGridItems(dt, caches);

      // 6. Plants update (C++ frameworkChain, Powers, Actions, PAM event fire sync)
      this._h4_stepPlants(dt, caches);

      // 7. Splats & Projectiles (APK_COMPILED_RIGS.board.projectileKinematics Verlet step + ProjectileTypes)
      this._stepSplats(dt);
      this._h4_stepProjectiles(dt, caches);

      // 8. LawnMowers (APK_COMPILED_RIGS.board.lawnMower + LawnMowerProperties + StarChallengeSaveMowersProps)
      this._h4_stepMowers(dt, ch, caches);

      // 9. Dying Zombies (full die clip + 0.50s linear alpha fade) & Squished Plants decay
      this.squishedPlants = this.squishedPlants || [];
      for (let i = this.dyingZombies.length - 1; i >= 0; i--) {
        const dz = this.dyingZombies[i];
        dz.elapsed += dt;
        dz.animClock = (typeof dz.animClock === "number" && Number.isFinite(dz.animClock))
          ? (dz.animClock + dt)
          : ((this.animTime || 0) + dt);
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
            this._h4_completeSporeshroomZombieConversion(dz);
            this.dyingZombies.splice(i, 1);
          }
          continue;
        }
        if (dz._impPackDropPending && dz.elapsed >= (dz.packEvtSec || (16.0 / 30.0))) {
          dz._impPackDropPending = false;
          const bCol = clamp(Number(dz.packDropCol ?? Math.floor((dz.x - LAWN_X) / CELL_W)), 0, COLS - 1);
          const bRow = clamp(Math.round(dz.row ?? 0), 0, ROWS - 1);
          const packMeta = (caches.gridByClass && caches.gridByClass.get("GridItemBackpack") && caches.gridByClass.get("GridItemBackpack")[0]) || null;
          const packId = (packMeta && packMeta.id) || (this.gridMap && this.gridMap.has("backpack") ? "backpack" : "");
          if (packId && !this.gridItems.some((g) => g && g.col === bCol && g.row === bRow && (String(g.id || "").toLowerCase() === packId.toLowerCase() || Boolean(this._h4_getGridMeta(g)?.isTent) || Boolean(this._h4_getGridMeta(g)?.isGravestone)))) {
            this.spawnGridItem(packId, bCol, bRow);
          }
        }
        if (dz._surferBoardDropPending && dz.elapsed >= (dz.boardDropSec || 0.45)) {
          dz._surferBoardDropPending = false;
          dz.droppedSurfboard = true;
          const sCol = clamp(Number(dz.boardDropCol ?? Math.floor((dz.x - LAWN_X) / CELL_W)), 0, COLS - 1);
          const sRow = clamp(Math.round(dz.row ?? 0), 0, ROWS - 1);
          const inWaterDrop = typeof this.tideCol === "number" && this.tideCol < COLS && sCol >= this.tideCol;
          const onLilyPadDrop = this._cellHasLilyPad(sCol, sRow);
          if (inWaterDrop || onLilyPadDrop) {
            this._shatterSurfboardAt(sCol, sRow);
          } else {
            const sbId = caches.surfboardGridId || (this.gridMap && this.gridMap.has("surfboard") ? "surfboard" : "");
            if (sbId && !this.gridItems.some((g) => g && g.col === sCol && g.row === sRow && String(g.id || "").toLowerCase() === sbId.toLowerCase())) {
              const sbGi = this.spawnGridItem(sbId, sCol, sRow);
              if (sbGi) {
                sbGi._slammedIntro = true;
                sbGi.spawnElapsed = 0;
              }
            }
          }
        }
        // ZombieLostCityBug::vfunc_170 (0xb9abf4) -> sub_b9a998 (0xb9a998):
        // on "spawn_basic" (f28), spawn dropped basic rider at exact rodata 0x1bcfb20 = {-11.0f, -4.0f} BU,
        // propagate Condition 44 shrink (0xb9ab38), and immediately destroy parent Bug rig (sub_8aeb28 @ 0xb9ac94)
        if (dz._bugSpawnPending && dz.elapsed >= (dz.bugSpawnSec || (28.0 / 30.0))) {
          dz._bugSpawnPending = false;
          const rId = dz.bugRiderId;
          if (rId && this.zombieMap && this.zombieMap.has(String(rId).toLowerCase())) {
            const baseRowBug = clamp(Math.round(dz.row ?? 0), 0, ROWS - 1);
            const bugWalkRight = Boolean(dz.hypnotized || dz.walkingRight);
            const riderSpawnX = dz.x + (bugWalkRight ? 11.0 : -11.0) * BOARD_TO_PX;
            const riderZ = this.spawnZombie(rId, baseRowBug, riderSpawnX, false, {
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
              if (dz.shrunk || dz.shrunken) {
                if (typeof this._applyZombieShrink === "function") {
                  this._applyZombieShrink(riderZ);
                } else {
                  riderZ.shrunk = true;
                  riderZ.shrunken = true;
                  riderZ.shrunkenScale = dz.shrunkenScale || 0.5;
                }
              }
              if (this._checkZombieWaterDropDrown(riderZ)) {
                this._dropZombieLootAndScoreOnce(riderZ);
                const rIdx = this.zombies.indexOf(riderZ);
                if (rIdx !== -1) this.zombies.splice(rIdx, 1);
              }
            }
          }
          this.dyingZombies.splice(i, 1);
          continue;
        }
        // ZombiePirateCannon::vfunc_170 @ 0xbc74d4 -> sub_bc7544: multi-lane Imp explosion on final_die "use_action"
        if (dz._cannonBurstPending && dz.elapsed >= (dz.cannonBurstSec || 0.80)) {
          dz._cannonBurstPending = false;
          const CannonCtor = window.PvZ2Apk && window.PvZ2Apk.ZombiePirateCannon;
          if (CannonCtor && typeof CannonCtor.prototype.vfunc_170 === "function") {
            CannonCtor.prototype.vfunc_170.call(dz, this, "use_action", dz);
          }
        }
        if (dz._healerStaffPending && dz.elapsed >= (dz.healerStaffSec || (9.0 / 30.0))) {
          dz._healerStaffPending = false;
          if (dz.healerStaffGid && typeof this._h4_dropRomanHealerStaffAt === "function") {
            this._h4_dropRomanHealerStaffAt(dz, dz.healerStaffGid, dz.healerStaffCol, dz.healerStaffRow);
          }
        }
        const fadeLen = typeof dz.fadeDur === "number" ? dz.fadeDur : 0.50;
        dz.alpha = fadeLen <= 0
          ? (dz.dur >= 7.5 && dz.elapsed > dz.dur - 0.50 ? clamp((dz.dur - dz.elapsed) / 0.50, 0, 1) : 1.0)
          : (dz.elapsed <= dz.dur ? 1.0 : clamp(1.0 - (dz.elapsed - dz.dur) / Math.max(0.001, fadeLen), 0, 1));
        if (dz.elapsed >= dz.dur + fadeLen) {
          this.dyingZombies.splice(i, 1);
        }
      }
      for (let i = this.squishedPlants.length - 1; i >= 0; i--) {
        const sp = this.squishedPlants[i];
        sp.elapsed = (sp.elapsed || 0) + dt;
        const spDur = typeof sp.dur === "number" ? sp.dur : 0.95;
        sp.life = Math.max(0, spDur - sp.elapsed);
        if (sp.elapsed >= spDur) {
          this.squishedPlants.splice(i, 1);
        }
      }
      if (this.crushedPlants && this.crushedPlants !== this.squishedPlants && this.crushedPlants.length) {
        for (let i = this.crushedPlants.length - 1; i >= 0; i--) {
          const cp = this.crushedPlants[i];
          cp.elapsed = (cp.elapsed || 0) + dt;
          cp.life = (typeof cp.life === "number" ? cp.life : 0.95) - dt;
          if (cp.life <= 0) this.crushedPlants.splice(i, 1);
        }
      }

      // 10. Live Zombies update (C++ classChain + ZombiePropertySheet + ZombieActions + win/mower threshold)
      const bgCellsBeforeZ = this.isBeghouled ? this._w6c_snapshotBeghouledPlantCells() : null;
      this._h4_stepZombies(dt, ch, caches);
      this._w6c_stepMinigamesAndZomboss(dt, bgCellsBeforeZ);

      // 11. Detached part drops & transient FX
      // ZombieParticle sub_89998c: every ground contact keeps 0.381966 of vx / vz / spin until the bounce is slower than
      // 5 BU/s; vtable[29] then lets it rest 2.0s and fades it out over 0.5s
      const zpSettleSpeed = 5.0 * (CELL_H / 76.0);
      for (let i = this.partDrops.length - 1; i >= 0; i--) {
        const pd = this.partDrops[i];
        pd.age = (pd.age || 0) + dt;
        if (pd._magnetPull) {
          const mp = pd._magnetPull;
          mp.elapsed += dt;
          const mPlant = mp.plant;
          const plantAlive = Boolean(mPlant && mPlant.hp > 0 && this.plants.includes(mPlant));
          if (!plantAlive) {
            this.partDrops.splice(i, 1);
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
              this.partDrops.splice(i, 1);
            }
          }
          continue;
        }
        if (pd.settled) {
          pd.restTime = (pd.restTime || 0) + dt;
          if (pd.restTime >= 2.5) this.partDrops.splice(i, 1);
          continue;
        }
        if (pd.age > 12.0) {
          this.partDrops.splice(i, 1);
          continue;
        }
        pd.x += pd.vx * dt;
        pd.vy += (pd.gravity || 1520) * dt;
        pd.y += pd.vy * dt;
        pd.rot += pd.vr * dt;
        if (pd.y >= pd.groundY && pd.vy > 0) {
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

      for (let i = this.explosions.length - 1; i >= 0; i--) {
        this.explosions[i].t -= dt;
        if (this.explosions[i].t <= 0) this.explosions.splice(i, 1);
      }
      for (let i = this.fx.length - 1; i >= 0; i--) {
        this.fx[i].t -= dt;
        this.fx[i].y -= 22 * dt;
        if (this.fx[i].t <= 0) this.fx.splice(i, 1);
      }
    },

    _cellHasLilyPad(col, row) {
      const hasPlantPad = Array.isArray(this.plants) && this.plants.some((p) => {
        if (!p || p.hp <= 0 || p.col !== col || p.row !== row) return false;
        if (p.isPad) return true;
        const pm = this._h4_getPlantMeta(p);
        return Boolean(pm && this._h4_hasExact(pm.frameworkChain, "PlantLilyPad"));
      });
      if (hasPlantPad) return true;
      return Array.isArray(this.gridItems) && this.gridItems.some((g) => {
        if (!g || g.hp <= 0 || g.col !== col || g.row !== row) return false;
        if (String(g.id || "").toLowerCase() === "lilypad") return true;
        const gm = this._h4_getGridMeta(g);
        return Boolean(gm && gm.gridClass === "GridItemLilyPad");
      });
    },

    _w6c_snapshotBeghouledPlantCells() {
      const snap = [];
      for (let r = 0; r < ROWS; r++) {
        for (let c = 0; c < 8; c++) {
          if (this._w6c_getBeghouledBoardPlantAt && this._w6c_getBeghouledBoardPlantAt(c, r)) {
            snap.push({ col: c, row: r });
          }
        }
      }
      return snap;
    },

    _w6c_countLiveHostileZombies() {
      let count = 0;
      for (let i = 0; i < (this.zombies || []).length; i++) {
        const z = this.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (z.canSurrender || z.isAlliedZomboid || z.isGumObstacle || z.isStatueObstacle) continue;
        const zm = this._h4_getZombieMeta(z);
        if (zm && zm.props && zm.props.CanSurrender) continue;
        count++;
      }
      return count;
    },

    _w6c_stepMinigamesAndZomboss(dt, bgCellsBeforeZ) {
      if (this.whackCooldownRem > 0) {
        this.whackCooldownRem = Math.max(0, this.whackCooldownRem - dt);
      }
      if (this.whackSwingAnim) {
        this.whackSwingAnim.elapsed += dt;
        if (this.whackSwingAnim.elapsed >= this.whackSwingAnim.dur) {
          this.whackSwingAnim = null;
        }
      }

      for (let i = 0; i < (this.plants || []).length; i++) {
        const p = this.plants[i];
        if (p && typeof p._w6cDropOffsetY === "number" && p._w6cDropOffsetY !== 0) {
          const stepPx = 560 * dt;
          p._w6cDropOffsetY = Math.abs(p._w6cDropOffsetY) <= stepPx ? 0 : (p._w6cDropOffsetY + Math.sign(-p._w6cDropOffsetY) * stepPx);
        }
      }

      if (this.outcome) {
        this.playState = this.outcome === "win" ? "won" : "lost";
        return;
      }

      // SimpleZombieSpawner / BeghouledZombieSpawner periodic stream (0x128cb34)
      if (this.simpleZombieSpawner && Array.isArray(this.simpleZombieSpawner.stages) && this.simpleZombieSpawner.stages.length > 0) {
        const sp = this.simpleZombieSpawner;
        const stgIdx = clamp(sp.activeStage || 0, 0, sp.stages.length - 1);
        const stg = sp.stages[stgIdx] || {};
        const types = Array.isArray(stg.Types) ? stg.Types : [];
        if (types.length > 0) {
          sp.timer -= dt;
          if (sp.timer <= 0) {
            const baseDelay = Math.max(0.5, Number(stg.SpawnDelay ?? 2.5));
            sp.timer = baseDelay + this._w6c_nextRand() * 0.75;
            const liveHostiles = this._w6c_countLiveHostileZombies();
            if (liveHostiles < 14) {
              const pick = types[this._w6c_randInt(types.length)];
              const zName = String((pick && (pick.ZombieType || pick.TypeName || pick.id)) || "");
              if (zName && this.zombieMap && this.zombieMap.has(zName.toLowerCase())) {
                const rowPick = this._w6c_randInt(ROWS);
                this.spawnZombie(zName, rowPick, LAWN_X + (COLS + 0.25) * CELL_W, false);
              }
            }
          }
        }
      }

      // Match-3 board module: spawn GridItemCrater where zombie ate/crushed a board plant (0x12867c4), idle hint, and match goal check
      if (this.isBeghouled) {
        if (this.beghouledInvalidAnim) {
          this.beghouledInvalidAnim.elapsed += dt;
          if (this.beghouledInvalidAnim.elapsed >= this.beghouledInvalidAnim.dur) {
            this.beghouledInvalidAnim = null;
          }
        }
        if (Array.isArray(bgCellsBeforeZ) && bgCellsBeforeZ.length > 0) {
          const craterGid = this._w6c_findCatalogGridIdByClass ? this._w6c_findCatalogGridIdByClass("GridItemCrater") : "";
          if (craterGid) {
            for (let i = 0; i < bgCellsBeforeZ.length; i++) {
              const cell = bgCellsBeforeZ[i];
              if (!this._w6c_getBeghouledBoardPlantAt(cell.col, cell.row) && !this._w6c_isBeghouledCellBlocked(cell.col, cell.row)) {
                this.spawnGridItem(craterGid, cell.col, cell.row);
              }
            }
          }
        }
        this.beghouledHintTimer = (this.beghouledHintTimer || 0) + dt;
        if (this.beghouledHintTimer >= 7.0 && !this.beghouledHintCells) {
          this.beghouledHintCells = this._w6c_findBeghouledValidMove();
        }
        if (this.beghouledMatches >= this.beghouledTargetMatches) {
          this._w6c_triggerLevelVictory();
          return;
        }
      }

      // I, Zombie (Solstice iz_wincon / iz_wincon_zom): consume lane brain when zombie reaches col 0; win when all 5 brains are eaten
      if (this.isIZombie && Array.isArray(this.izBrains)) {
        for (let zi = (this.zombies || []).length - 1; zi >= 0; zi--) {
          const izZ = this.zombies[zi];
          if (!izZ || izZ.hp <= 0 || izZ.hypnotized || izZ.bleedingOut) continue;
          const rIz = clamp(Math.round(izZ.visualRow ?? izZ.row), 0, ROWS - 1);
          if (this.izBrains[rIz] && izZ.x <= LAWN_X + 0.18 * CELL_W) {
            this.izBrains[rIz] = false;
            this.zombies.splice(zi, 1);
          }
        }
        if (this.izBrains.every((b) => !b)) {
          this._w6c_triggerLevelVictory();
          return;
        }
      }

      // VaseBreaker: strict 0 unbroken vases AND 0 hostile zombies win condition (never auto-win at tick 0)
      if (this.isVaseBreaker && (this.vaseBreakerTotal || 0) > 0) {
        const remVases = this._w6c_countRemainingVases();
        const liveHostiles = this._w6c_countLiveHostileZombies();
        const hasPending = this.pendingWaveSpawns.length > 0 || this.pendingAmbushActions.length > 0;
        if (remVases === 0 && liveHostiles === 0 && !hasPending) {
          this._w6c_triggerLevelVictory();
          return;
        }
      }

      // ZombossBattleModule: phase transition full stun + jam sync, and final-phase death win condition
      if (this.isZombossBattle && this._w6cZombossSpawned) {
        const boss = (this.zombies || []).find((z) => z && z.isZombossMech && z.hp > 0 && !z.bleedingOut);
        if (boss) {
          this._w6cZombossDefeatElapsed = 0;
          const curStg = boss.zombossStageIdx || 0;
          if (curStg > (boss._w6cObservedStageIdx || 0)) {
            boss._w6cObservedStageIdx = curStg;
            boss.stunTimer = Math.max(boss.stunTimer || 0, Number(boss.zombossStunTime || 4.0));
            this.explosions.push({
              x: boss.x,
              y: LAWN_Y + ((boss.visualRow ?? boss.row) + 1.0) * CELL_H,
              t: 0.65,
              scale: 1.45,
            });
            if (Array.isArray(boss.zombossStageJamOrder) && boss.zombossStageJamOrder[curStg]) {
              this.activeJam = String(boss.zombossStageJamOrder[curStg]).toLowerCase();
            }
          }
        } else {
          for (let zi = (this.zombies || []).length - 1; zi >= 0; zi--) {
            const oz = this.zombies[zi];
            if (oz && !oz.hypnotized && oz.hp > 0) {
              this._damageZombie(oz, oz.hp + (oz.armorHp || 0) + 99999, true, ["bypass_shield"]);
            }
          }
          this._w6cZombossDefeatElapsed = (this._w6cZombossDefeatElapsed || 0) + dt;
          if (this._w6c_countLiveHostileZombies() === 0 && this._w6cZombossDefeatElapsed >= 0.5) {
            this._w6c_triggerLevelVictory();
            return;
          }
        }
      }
    },

    _evaluateEndOfLevelChallenges() {
      const ch = (this.state && this.state.challenges) || {};
      const defeatFilter = ch.defeatTypesToKill || ch.defeatZombieType || null;
      const mustProtectCount = Number(ch.protectPlantCount || 0);
      const protectedSpecs = Array.isArray(ch.protectPlants) ? ch.protectPlants : [];

      if (ch.saveMowersChallenge && (this.mowersLostCount || 0) > 0) {
        this.challengeFailedReason = "Don't lose any lawn mowers!";
      } else if (ch.noPlantfood && (this.pfUsedCount || 0) > 0) {
        this.challengeFailedReason = "Don't use any Plant Food!";
      } else if (ch.sunProduced > 0 && this.sunProducedTotal < ch.sunProduced) {
        this.challengeFailedReason = `Produce at least ${ch.sunProduced} sun!`;
      } else if (ch.maxSunUsed > 0 && this.sunUsedTotal > ch.maxSunUsed) {
        this.challengeFailedReason = `Spend no more than ${ch.maxSunUsed} sun!`;
      } else if (ch.sunHoldoutSeconds > 0 && !this.sunHoldoutAchieved && this.sunHoldoutTimer < ch.sunHoldoutSeconds) {
        this.challengeFailedReason = `Don't spend sun for ${ch.sunHoldoutSeconds} seconds!`;
      } else if (ch.maxPlantsLost > 0 && this.plantsLostCount > ch.maxPlantsLost) {
        this.challengeFailedReason = `Lose no more than ${ch.maxPlantsLost} plants!`;
      } else if ((mustProtectCount > 0 || protectedSpecs.length > 0) && mustProtectCount > 0) {
        let aliveProtected = this.plants.filter((p) => p && p.endangered && p.hp > 0).length;
        if (aliveProtected === 0 && protectedSpecs.length > 0) {
          for (const spec of protectedSpecs) {
            if (spec.col >= 0 && spec.col < COLS && spec.row >= 0 && spec.row < ROWS) {
              const found = this.plants.some(
                (p) => p && p.hp > 0 && p.col === spec.col && p.row === spec.row && String(p.id || "").toLowerCase() === String(spec.id || "").toLowerCase()
              );
              if (found) aliveProtected++;
            } else {
              aliveProtected++;
            }
          }
        }
        if (aliveProtected < mustProtectCount && (this._initialEndangeredCount || 0) > 0) {
          this.challengeFailedReason = "Protect the endangered plants!";
        }
      } else if (ch.killCount > 0 && !this.killInTimeAchieved) {
        this.challengeFailedReason = `Defeat ${ch.killCount} zombies in ${ch.killTime} seconds!`;
      } else if (ch.targetScore > 0 && this.scoreTotal < ch.targetScore) {
        this.challengeFailedReason = `Score at least ${ch.targetScore.toLocaleString("en-US")} points!`;
      } else if (ch.zombieConditionsCount > 0 && this.zombieConditionsApplied < ch.zombieConditionsCount) {
        this.challengeFailedReason = `Affect ${ch.zombieConditionsCount} zombies with conditions!`;
      } else if (defeatFilter && ch.defeatZombieCount > 0) {
        const got = this._h4_countDefeatedForFilter(defeatFilter);
        if (got < ch.defeatZombieCount) {
          this.challengeFailedReason = ch.defeatZombieDesc || `Defeat ${ch.defeatZombieCount} target zombies!`;
        }
      } else if (ch.destroyGridType && ch.destroyGridCount > 0) {
        const got = this._h4_resolveDestroyGridCount(ch.destroyGridType);
        if (got < ch.destroyGridCount) {
          this.challengeFailedReason = ch.destroyGridDesc || `Destroy ${ch.destroyGridCount} ${ch.destroyGridType}!`;
        }
      }
    },
  });
}
export default installBoardUpdate;
