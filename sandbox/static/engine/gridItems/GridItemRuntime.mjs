/* APK GridItem, GridItemRailcart & PowerTile Subsystem (engine/gridItems/GridItem.mjs) */
let _installGridItemRuntime_done = false;
export function installGridItemRuntime() {
  if (_installGridItemRuntime_done) return;
  _installGridItemRuntime_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, LOSE_LINE_X, DOORWAY_WALK_X, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, SEED_PKT_H, CONV_RECT, HUD_PF_RECT, HUD_COIN_RECT, HUD_SUN_HIT, POWER_TILE_COLORS, clamp,
  } = window.PvZ2ApkShared;

  // PROPERTYSHEETS.json#ComponentWarmingRadiusGlobalProperties.WarmableGridItems (includelist)
  const WARMABLE_GRID_ITEMS = new Set(["planttarget_iceblock", "zombietarget_iceblock", "zomboss_iceage_glacier_block"]);



  // All 62 GridItem subclasses register their vtables directly in engine/gridItems/*.mjs
  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.GridItem, "apk_classes/gridItems/GridItem.js", {
    _h2_gridHasExact(arr, val) {
      if (!Array.isArray(arr)) return false;
      for (let i = 0; i < arr.length; i++) {
        if (arr[i] === val) return true;
      }
      return false;
    },

    _r4_parseGridRtid(raw) {
      if (typeof raw !== "string" || !raw.startsWith("RTID(") || !raw.endsWith(")")) return null;
      const inner = raw.slice(5, -1);
      const atIdx = inner.lastIndexOf("@");
      if (atIdx < 0) return null;
      return {
        alias: inner.slice(0, atIdx),
        domain: inner.slice(atIdx + 1),
      };
    },

    _r4_sampleGridRange(vr, fallback = 0) {
      if (typeof vr === "number" && Number.isFinite(vr)) return vr;
      if (Array.isArray(vr) && vr.length >= 2) {
        const lo = Number(vr[0] ?? fallback);
        const hi = Number(vr[1] ?? lo);
        return hi > lo ? (lo + Math.random() * (hi - lo)) : lo;
      }
      if (vr && Object(vr) === vr) {
        const lo = Number(vr.Min ?? vr.min ?? fallback);
        const hi = Number(vr.Max ?? vr.max ?? lo);
        return hi > lo ? (lo + Math.random() * (hi - lo)) : lo;
      }
      const n = Number(vr);
      return Number.isFinite(n) ? n : fallback;
    },

    _h2_evalGridRestriction(spec, candidateId, candidateChain = null) {
      if (!spec || !Array.isArray(spec.List)) return false;
      const targetLow = String(candidateId || "").toLowerCase();
      const chainLow = Array.isArray(candidateChain)
        ? new Set(candidateChain.map((c) => String(c || "").toLowerCase()))
        : null;
      let found = false;
      for (let i = 0; i < spec.List.length; i++) {
        const entryLow = String(spec.List[i] || "").toLowerCase();
        if (!entryLow) continue;
        if (entryLow === targetLow || (chainLow && chainLow.has(entryLow))) {
          found = true;
          break;
        }
      }
      const listType = String(spec.ListType || "includelist").toLowerCase();
      return listType === "excludelist" ? !found : found;
    },

    _r4_buildGridMetaRecord(g, classDefs, fallbackPopByClass, localObjsByAlias, gridByClassProto, ruleStepDelay) {
      if (!g || !g.id) return null;
      const lowId = String(g.id).toLowerCase();
      const typeOd = (g.obb && g.obb.type && g.obb.type.objdata) || {};
      const rawGridCls = String(g.gridClass || typeOd.GridItemClass || "");
      const peer = gridByClassProto.get(rawGridCls) || null;
      let chain = Array.isArray(g.classChain) && g.classChain.length ? g.classChain : null;
      if (!chain) {
        chain = peer && Array.isArray(peer.classChain) ? peer.classChain : (rawGridCls ? [rawGridCls, "GridItem"] : ["GridItem"]);
      }

      let localPropsObj = null;
      const pRef = this._r4_parseGridRtid(typeOd.Properties || g.properties || "");
      if (pRef && (pRef.domain === "CurrentLevel" || pRef.domain === ".")) {
        localPropsObj = localObjsByAlias.get(pRef.alias) || localObjsByAlias.get(pRef.alias.toLowerCase()) || null;
      }

      const propsCls = String((localPropsObj && localPropsObj.objclass) || g.propsClass || (peer && peer.propsClass) || "GridItemPropertySheet");
      const baseDefs = classDefs[propsCls] || classDefs.GridItemPropertySheet || {};
      const peerRawProps = (!g.obb || !g.obb.props) && peer && peer.obb && peer.obb.props && peer.obb.props.objdata
        ? peer.obb.props.objdata
        : {};
      const catRawProps = (g.obb && g.obb.props && g.obb.props.objdata) || {};
      const locRawProps = (localPropsObj && localPropsObj.objdata) || {};
      const mergedProps = Object.assign({}, baseDefs, peerRawProps, catRawProps, locRawProps);

      const isGravestone = this._h2_gridHasExact(chain, "GridItemGravestone");
      const isBreakableTarget = this._h2_gridHasExact(chain, "GridItemBreakableTarget");
      const isDestroyable = this._h2_gridHasExact(chain, "GridItemDestroyable") || this._h2_gridHasExact(chain, "GridItemSurfboard") || this._h2_gridHasExact(chain, "GridItemBackpack");
      const isSauceTarget = this._h2_gridHasExact(chain, "Sauced_GridItemPlantConditionTarget");
      const isPlantCondTarget = this._h2_gridHasExact(chain, "GridItemPlantConditionTarget") || isSauceTarget;
      const isZombieCondTarget = this._h2_gridHasExact(chain, "GridItemZombieConditionTarget") || this._h2_gridHasExact(chain, "ZombossIceAgeGlacierBlock");
      const isArcadeCabinet = this._h2_gridHasExact(chain, "GridItemEightiesArcadeCabinet");
      const isWisp = this._h2_gridHasExact(chain, "GridItemWisp");
      const phases = mergedProps.DamagePhases && Array.isArray(mergedProps.DamagePhases.Phases)
        ? mergedProps.DamagePhases.Phases
        : [];
      const isFreezeEncase = isPlantCondTarget && phases.length > 0;
      const isOctoTarget = isPlantCondTarget && !isFreezeEncase && !isSauceTarget && !(mergedProps.EvaporateTimeSeconds > 0);
      const isVase = this._h2_gridHasExact(chain, "GridItemVase");
      const isPotion = this._h2_gridHasExact(chain, "GridItemZombiePotion");
      const isPortal = this._h2_gridHasExact(chain, "GridItemZombiePortal") || this._h2_gridHasExact(chain, "GridItemPortal");
      const isTent = this._h2_gridHasExact(chain, "GridItemTent");
      const isCrater = this._h2_gridHasExact(chain, "GridItemCrater") || this._h2_gridHasExact(chain, "GridItemCraterTimed");
      const isPowerTile = this._h2_gridHasExact(chain, "GridItemPowerTile");
      const isGoldTile = this._h2_gridHasExact(chain, "GridItemGoldTile");
      const isBoostTile = this._h2_gridHasExact(chain, "GridItemBoostTile");
      const isScoreTile = this._h2_gridHasExact(chain, "GridItemScoreTile");
      const isSlider = this._h2_gridHasExact(chain, "GridItemSliderTile");
      const isProjectileTrap = this._h2_gridHasExact(chain, "GridItemProjectileTrap");
      const isAoeTrap = this._h2_gridHasExact(chain, "GridItemGridRegionAreaOfEffectTrap");
      const isTriggerTrap = this._h2_gridHasExact(chain, "GridItemTriggerTile") || isProjectileTrap || isAoeTrap;
      const isHealerStaff = this._h2_gridHasExact(chain, "GridItem_HealerStaff");
      const isEntityTargeting = this._h2_gridHasExact(chain, "GridItemEntityTargeting");
      const isRailcart = this._h2_gridHasExact(chain, "GridItemRailcart");
      const isSap = this._h2_gridHasExact(chain, "GridItemSap");
      const isLava = this._h2_gridHasExact(chain, "GridItemLava");
      const isLilyPad = this._h2_gridHasExact(chain, "GridItemLilyPad");
      const isSeeds = this._h2_gridHasExact(chain, "GridItemBombegranateSeeds");
      const isButter = this._h2_gridHasExact(chain, "GridItemButter");
      const isPoisonTile = this._h2_gridHasExact(chain, "PoisonGridItem");
      const isOil = this._h2_gridHasExact(chain, "GridItemOil");
      const isDusklobberFlower = this._h2_gridHasExact(chain, "GridItemDusklobberFlower");
      const isSpeaker = this._h2_gridHasExact(chain, "GridItemSpeaker") || this._h2_gridHasExact(chain, "GridItemSpeakerZomboss");
      const isSacrificeTile = this._h2_gridHasExact(chain, "GridItemSacrificeTile");
      const isGraveZombieOnDestruction = this._h2_gridHasExact(chain, "GridItemGravestoneZombieOnDestruction");
      const isGravePlantOnDestruction = this._h2_gridHasExact(chain, "GridItemGravestonePlantOnDestruction");
      const isGraveSunOnDestruction = this._h2_gridHasExact(chain, "GridItemGravestoneSunOnDestruction");
      const isGravePfOnDestruction = this._h2_gridHasExact(chain, "GridItemGravestonePlantfoodOnDestruction");
      const isGraveTimeSpawner = this._h2_gridHasExact(chain, "GridItemGravestoneZombieTimeSpawner");
      const isGraveShortcut = this._h2_gridHasExact(chain, "GridItemGravestoneShortcut");
      const isWhackPuddle = this._h2_gridHasExact(chain, "GridItemWhackPuddle");
      const isFutureClone = this._h2_gridHasExact(chain, "GridItemFutureClone");
      const isFutureShift = this._h2_gridHasExact(chain, "GridItemFutureShift");
      const isPlantBacked = Boolean(this.plantMap && this.plantMap.has(lowId)) && !isLilyPad;

      let rawHp = localPropsObj && typeof locRawProps.Hitpoints === "number"
        ? locRawProps.Hitpoints
        : (typeof g.hp === "number" ? g.hp : Number(mergedProps.Hitpoints ?? 1000));
      if (isPlantBacked && this.plantMap) {
        const pBacking = this.plantMap.get(lowId);
        if (pBacking && typeof pBacking.hp === "number" && catRawProps.Hitpoints === undefined && locRawProps.Hitpoints === undefined) {
          rawHp = pBacking.hp;
        }
      }
      const isScriptMarker = rawHp >= 5000000;
      const destructible = !isScriptMarker && (
        isPlantBacked ||
        isGravestone ||
        isBreakableTarget ||
        isDestroyable ||
        isArcadeCabinet ||
        isHealerStaff ||
        isEntityTargeting ||
        isTent ||
        isSpeaker ||
        isPlantCondTarget ||
        isZombieCondTarget ||
        isPortal ||
        isPotion ||
        isSeeds
      );

      const popAnim = String(
        locRawProps.PopAnim ||
        locRawProps.PopAnimNormal ||
        g.popAnim ||
        mergedProps.PopAnim ||
        mergedProps.PopAnimNormal ||
        mergedProps.PopAnimPlant ||
        mergedProps.PopAnimGargantuar ||
        fallbackPopByClass.get(rawGridCls) ||
        ""
      );
      const popAnimIdleAnim = String(locRawProps.PopAnimIdleAnim || g.popAnimIdleAnim || mergedProps.PopAnimIdleAnim || "");
      const rawTileClass = locRawProps.TileClass !== undefined
        ? locRawProps.TileClass
        : (g.tileClass !== undefined ? g.tileClass : mergedProps.TileClass);
      const resolvedTileClass = (typeof rawTileClass === "string" && rawTileClass !== "-1") ? rawTileClass : "";
      const resolvedPropDelay = typeof g.linkedTilePropagationDelay === "number"
        ? g.linkedTilePropagationDelay
        : typeof mergedProps.LinkedTilePropagationDelay === "number"
          ? mergedProps.LinkedTilePropagationDelay
          : ruleStepDelay;

      const resolvedObb = localPropsObj
        ? { type: (g.obb && g.obb.type) || null, props: localPropsObj }
        : (g.obb || null);

      return {
        id: g.id,
        lowId,
        name: g.name || g.id,
        gridClass: rawGridCls,
        classChain: chain,
        propsClass: propsCls,
        propsClassChain: Array.isArray(g.propsClassChain) ? g.propsClassChain : [propsCls, "GridItemPropertySheet"],
        obb: resolvedObb,
        props: mergedProps,
        hp: rawHp > 0 ? rawHp : 700,
        popAnim,
        popAnimIdleAnim,
        animRigClass: String(locRawProps.PopAnimRigClass || g.popAnimRigClass || g.animRigClass || mergedProps.PopAnimRigClass || mergedProps.AnimRigClass || (peer && (peer.popAnimRigClass || peer.animRigClass)) || ""),
        damageStateCount: typeof mergedProps.DamageStateCount === "number" ? mergedProps.DamageStateCount : 0,
        damagePhases: phases.length > 0 ? phases : null,
        damageLayerRoot: typeof mergedProps.DamageLayerRoot === "string" ? mergedProps.DamageLayerRoot : null,
        overrideUndamagedLayer: typeof mergedProps.OverrideUndamagedLayer === "string" ? mergedProps.OverrideUndamagedLayer : null,
        portalWorld: String(g.portalWorld || mergedProps.World || ""),
        invisibleOnLawn: isScriptMarker,
        destructible,
        isGravestone,
        isBreakableTarget,
        isDestroyable,
        isPlantCondTarget,
        isZombieCondTarget,
        isArcadeCabinet,
        isFreezeEncase,
        isOctoTarget,
        isSauceTarget,
        isWisp,
        isVase,
        isPotion,
        isPortal,
        isTent,
        isCrater,
        isPowerTile,
        isGoldTile,
        isBoostTile,
        isScoreTile,
        isSlider,
        isProjectileTrap,
        isAoeTrap,
        isTriggerTrap,
        isHealerStaff,
        isEntityTargeting,
        isRailcart,
        isSap,
        isLava,
        isLilyPad,
        isSeeds,
        isButter,
        isPoisonTile,
        isOil,
        isDusklobberFlower,
        isSpeaker,
        isSacrificeTile,
        isGraveZombieOnDestruction,
        isGravePlantOnDestruction,
        isGraveSunOnDestruction,
        isGravePfOnDestruction,
        isGraveTimeSpawner,
        isGraveShortcut,
        isWhackPuddle,
        isFutureClone,
        isFutureShift,
        isPlantBacked,
        tileClass: resolvedTileClass,
        linkedTilePropagationDelay: isPowerTile ? resolvedPropDelay : null,
        tileColor: g.tileColor || mergedProps.TileColor || null,
      };
    },

    _h2_ensureGridIndex() {
      const cat = this.catalog || {};
      const stateSourceRef = this.state && this.state.source ? this.state.source : null;
      if (this._h2GridIdx && this._h2GridIdx.catRef === cat && this._h2GridIdx.sourceRef === stateSourceRef) {
        return this._h2GridIdx;
      }
      const classDefs = cat.classDefaults || {};
      const gList = Array.isArray(cat.gridItems) ? cat.gridItems : [];
      const byId = new Map();
      const localObjsByAlias = new Map();
      const localGridTypes = [];
      if (stateSourceRef && Array.isArray(stateSourceRef.objects)) {
        for (let i = 0; i < stateSourceRef.objects.length; i++) {
          const obj = stateSourceRef.objects[i];
          if (!obj || Object(obj) !== obj) continue;
          if (Array.isArray(obj.aliases)) {
            for (let j = 0; j < obj.aliases.length; j++) {
              const al = obj.aliases[j];
              if (typeof al === "string" && al && !localObjsByAlias.has(al)) {
                localObjsByAlias.set(al, obj);
                localObjsByAlias.set(al.toLowerCase(), obj);
              }
            }
          }
          if (obj.objclass === "GridItemType" && obj.objdata) {
            localGridTypes.push(obj);
          }
        }
      }

      let defaultRailcartId = "";
      let plantIceBlockMeta = null;
      let defaultZombieIceBlockMeta = null;
      let altZombiePresentBlockMeta = null;
      let arcadeCabinetMeta = null;
      let goldTileMeta = null;
      let seedsMeta = null;
      let speakerZombossMeta = null;
      const powerTilesOrdered = [];
      const powerTileByClass = new Map();
      const fallbackPopByClass = new Map();
      const gridByClassProto = new Map();
      const sRules = cat.solsticeRules || {};
      const ruleStepDelay = typeof sRules.powerTileStepDelay === "number" ? sRules.powerTileStepDelay : 1.5;

      for (let i = 0; i < gList.length; i++) {
        const g = gList[i];
        if (!g) continue;
        const gc = String(g.gridClass || "");
        if (gc && (!gridByClassProto.has(gc) || (!gridByClassProto.get(gc).obb?.props && g.obb?.props))) {
          gridByClassProto.set(gc, g);
        }
        if (gc && g.popAnim && !fallbackPopByClass.has(gc)) {
          fallbackPopByClass.set(gc, String(g.popAnim));
        }
      }

      for (let i = 0; i < gList.length; i++) {
        const g = gList[i];
        const meta = this._r4_buildGridMetaRecord(g, classDefs, fallbackPopByClass, localObjsByAlias, gridByClassProto, ruleStepDelay);
        if (!meta) continue;
        byId.set(meta.lowId, meta);
        if (g.obb && g.obb.type && Array.isArray(g.obb.type.aliases)) {
          for (let j = 0; j < g.obb.type.aliases.length; j++) {
            const alLow = String(g.obb.type.aliases[j] || "").toLowerCase();
            if (alLow && !byId.has(alLow)) byId.set(alLow, meta);
          }
        }

        const phases = meta.props.DamagePhases && Array.isArray(meta.props.DamagePhases.Phases)
          ? meta.props.DamagePhases.Phases
          : [];
        if (meta.isRailcart && !defaultRailcartId) defaultRailcartId = meta.id;
        if (meta.isFreezeEncase && !plantIceBlockMeta) plantIceBlockMeta = meta;
        if (meta.isGoldTile && !goldTileMeta) goldTileMeta = meta;
        if (meta.isSeeds && !seedsMeta) seedsMeta = meta;
        if (this._h2_gridHasExact(meta.classChain, "GridItemSpeakerZomboss") && !speakerZombossMeta) {
          speakerZombossMeta = meta;
        }
        if (meta.isPowerTile) {
          powerTilesOrdered.push(meta);
          if (meta.tileClass && !powerTileByClass.has(meta.tileClass.toLowerCase())) {
            powerTileByClass.set(meta.tileClass.toLowerCase(), meta);
          }
        }
        if (meta.isZombieCondTarget) {
          const scaleObj = meta.props.PopAnimRenderScale;
          const isScaledDown = Boolean(scaleObj && typeof scaleObj.x === "number" && scaleObj.x < 0.99);
          if (isScaledDown && !altZombiePresentBlockMeta) {
            altZombiePresentBlockMeta = meta;
          } else if (!isScaledDown && phases.length >= 6 && !defaultZombieIceBlockMeta) {
            defaultZombieIceBlockMeta = meta;
          }
        }
        if (meta.isArcadeCabinet && !arcadeCabinetMeta) {
          arcadeCabinetMeta = meta;
        }
      }

      for (let i = 0; i < localGridTypes.length; i++) {
        const lt = localGridTypes[i];
        const td = lt.objdata || {};
        const primaryId = String(td.TypeName || (Array.isArray(lt.aliases) && lt.aliases[0]) || "");
        if (!primaryId) continue;
        const synth = {
          id: primaryId,
          name: primaryId,
          gridClass: String(td.GridItemClass || ""),
          properties: String(td.Properties || ""),
          obb: { type: lt, props: null },
        };
        const meta = this._r4_buildGridMetaRecord(synth, classDefs, fallbackPopByClass, localObjsByAlias, gridByClassProto, ruleStepDelay);
        if (!meta) continue;
        byId.set(meta.lowId, meta);
        if (Array.isArray(lt.aliases)) {
          for (let j = 0; j < lt.aliases.length; j++) {
            const alLow = String(lt.aliases[j] || "").toLowerCase();
            if (alLow) byId.set(alLow, meta);
          }
        }
      }

      if (this._h4Caches && this._h4Caches.gridMetaMap instanceof Map) {
        for (const [k, meta] of byId.entries()) {
          this._h4Caches.gridMetaMap.set(k, meta);
        }
      }

      const pushableIdSet = new Set();
      let pushBlockingSpec = null;
      let relocationDuration = 0.5;
      const zActions = cat.zombieActions || {};
      const zActKeys = Object.keys(zActions);
      for (let i = 0; i < zActKeys.length; i++) {
        const rec = zActions[zActKeys[i]];
        if (!rec || rec.objclass !== "ZombiePushGridItemActionDefinition") continue;
        const od = (rec.obb && rec.obb.objdata) || {};
        if (od.PushableGridItems && Array.isArray(od.PushableGridItems.List)) {
          for (let j = 0; j < od.PushableGridItems.List.length; j++) {
            const pid = String(od.PushableGridItems.List[j] || "").toLowerCase();
            if (pid) pushableIdSet.add(pid);
          }
        }
        if (!pushBlockingSpec && od.PushBlockingGridItems && Array.isArray(od.PushBlockingGridItems.List)) {
          pushBlockingSpec = od.PushBlockingGridItems;
        }
        if (typeof od.RelocationDuration === "number" && od.RelocationDuration > 0) {
          relocationDuration = od.RelocationDuration;
        }
      }

      let railGlobalProps = null;
      const unrefGrid = cat.unreferencedRecords && cat.unreferencedRecords["GRIDITEMPROPS.json"];
      if (Array.isArray(unrefGrid)) {
        for (let i = 0; i < unrefGrid.length; i++) {
          const rec = unrefGrid[i];
          if (rec && rec.objclass === "GridItemRailcartGlobalProperties") {
            railGlobalProps = (rec.obb && rec.obb.objdata) || null;
            break;
          }
        }
      }

      const idx = {
        catRef: cat,
        sourceRef: stateSourceRef,
        byId,
        localObjsByAlias,
        defaultRailcartId,
        plantIceBlockMeta,
        defaultZombieIceBlockMeta,
        altZombiePresentBlockMeta,
        arcadeCabinetMeta,
        speakerZombossMeta,
        goldTileMeta,
        seedsMeta,
        powerTilesOrdered,
        powerTileByClass,
        pushableIdSet,
        pushBlockingSpec,
        relocationDuration,
        railGlobalProps,
      };
      this._h2GridIdx = idx;
      return idx;
    },

    // GridItemSliderTile (sub_10b2108 -> sub_da0fa8; vfunc_70 skips "iceage_weasel"): the zombie changes lane over
    // SlideDuration (props +0x130, default 1.0 s) and then waits SlideZombieLaneChangeCooldown (+0x134, 0.1 s). A slide
    // that starts while the tile is idle or playing active_end restarts it (time -> +0x148, state 1 = active_start)
    _slideZombieOnSliderTile(z, g, props) {
      if (!z || !g) return false;
      if (String(z.typeName || z.id || "").toLowerCase() === "iceage_weasel") return false;
      const sp = props || {};
      const dir = String(sp.Direction || "").toLowerCase();
      const toRow = dir === "up" ? z.row - 1 : (dir === "down" ? z.row + 1 : z.row);
      if (toRow === z.row || toRow < 0 || toRow >= ROWS) return false;
      const fromVis = typeof z.visualRow === "number" ? z.visualRow : z.row;
      // GridItemSliderTile::vfunc_70 (0x10b2d50) & ZombieLaneChangingSubsystem::sub_da1cfc (0xda1cfc) ease type 4 (cubic in-out), user-confirmed 2026-12-15 brisk 0.45s slide
      const slideDur = Math.max(0.05, Number(sp.SlideDuration ?? 0.45));
      z.row = toRow;
      z._laneShift = { fromRow: fromVis, toRow, elapsed: 0, dur: slideDur, easeInOut: true };
      z.slideCooldown = slideDur + Math.max(0, Number(sp.SlideZombieLaneChangeCooldown ?? 0.1));
      const now = Number(this.time || 0);
      if (typeof g._sliderActiveAt !== "number" || now - g._sliderActiveAt >= 0.9) {
        g._sliderActiveAt = now;
      }
      return true;
    },

    _rebuildRailState(rails, carts, railcartType, preservePositions = false) {
      const idx = this._h2_ensureGridIndex();
      this.rails = rails || [];
      let fallbackRc = idx.defaultRailcartId;
      if (this.stageId && this.catalog && this.catalog.levelModules && this.catalog.levelModules[this.stageId]) {
        const stMod = this.catalog.levelModules[this.stageId];
        const stOd = (stMod.obb && stMod.obb.objdata) || {};
        if (stOd.RailcartDefaultTypeName) fallbackRc = String(stOd.RailcartDefaultTypeName);
      }
      this.railcartType = String(railcartType || fallbackRc || "").toLowerCase();
      this.railMask = Array.from({ length: COLS }, () => Array(ROWS).fill(false));
      for (const rl of this.rails) {
        const col = clamp(Number(rl.col ?? rl.Column ?? 0), 0, COLS - 1);
        const r0 = clamp(Math.min(Number(rl.rowStart ?? rl.RowStart ?? 0), Number(rl.rowEnd ?? rl.RowEnd ?? 0)), 0, ROWS - 1);
        const r1 = clamp(Math.max(Number(rl.rowStart ?? rl.RowStart ?? 0), Number(rl.rowEnd ?? rl.RowEnd ?? 0)), 0, ROWS - 1);
        for (let rr = r0; rr <= r1; rr++) {
          this.railMask[col][rr] = true;
        }
      }
      const prevMap = preservePositions && this.carts
        ? new Map(this.carts.map((ct, cIdx) => [`${ct.col}:${cIdx}`, ct]))
        : null;
      this.carts = (carts || []).map((c, cIdx) => {
        const col = clamp(Number(c.col ?? c.Column ?? 0), 0, COLS - 1);
        const row = clamp(Number(c.row ?? c.Row ?? 0), 0, ROWS - 1);
        const old = prevMap && prevMap.get(`${col}:${cIdx}`);
        const rowPos = old && typeof old.rowPos === "number" ? old.rowPos : row;
        return { col, row: Math.round(rowPos), rowPos, targetRow: Math.round(rowPos) };
      });
    },

    _getRailSegmentBounds(col, row, excludeCart = null) {
      if (!this.railMask || !this.railMask[col] || !this.railMask[col][row]) return null;
      let segStart = row;
      let segEnd = row;
      while (segStart > 0 && this.railMask[col][segStart - 1]) segStart--;
      while (segEnd < ROWS - 1 && this.railMask[col][segEnd + 1]) segEnd++;
      if (this.carts) {
        for (const oc of this.carts) {
          if (oc === excludeCart || oc.col !== col) continue;
          const orow = Math.round(oc.rowPos ?? oc.row);
          if (orow < row && orow >= segStart) segStart = orow + 1;
          else if (orow > row && orow <= segEnd) segEnd = orow - 1;
        }
      }
      return { segStart, segEnd };
    },

    _getCartAt(col, row) {
      if (!this.carts) return null;
      return this.carts.find((ct) => ct.col === col && Math.round(ct.rowPos ?? ct.row) === row) || null;
    },

    _hitMinecartWorld(wx, wy) {
      if (!this.carts || !this.carts.length) return null;
      for (let i = this.carts.length - 1; i >= 0; i--) {
        const ct = this.carts[i];
        const cx = LAWN_X + (ct.col + 0.5) * CELL_W;
        const cy = LAWN_Y + ((ct.rowPos ?? ct.row) + 0.5) * CELL_H;
        if (Math.abs(wx - cx) <= 46 && Math.abs(wy - cy) <= 58) return ct;
      }
      return null;
    },

    _syncCartMountedPlants(ct) {
      if (!ct) return;
      const snapRow = clamp(Math.round(ct.rowPos ?? ct.row), 0, ROWS - 1);
      ct.row = snapRow;
      for (const p of this.plants) {
        if (p.cartRef === ct) p.row = snapRow;
      }
    },

    spawnGridItem(gid, col, row, extra = null) {
      const idx = this._h2_ensureGridIndex();
      const parsed = this._r4_parseGridRtid(gid);
      const rawKey = parsed ? parsed.alias : String(gid || "");
      const lowGid = rawKey.toLowerCase();
      const gm = idx.byId.get(lowGid) || {
        id: rawKey,
        lowId: lowGid,
        name: rawKey,
        gridClass: "",
        classChain: [],
        propsClass: "GridItemPropertySheet",
        propsClassChain: [],
        obb: null,
        props: {},
        hp: 700,
        popAnim: "",
        popAnimIdleAnim: "",
        portalWorld: "",
        invisibleOnLawn: false,
        destructible: false,
        isPowerTile: false,
        tileClass: "",
        linkedTilePropagationDelay: null,
        tileColor: null,
        isPlantBacked: Boolean(this.plantMap && this.plantMap.has(lowGid)),
      };

      this._getImg(`/api/asset/grid/${gm.id}.png`);
      if (gm.isPlantBacked) {
        this._getPam("plant", gm.id);
      } else if (gm.popAnim) {
        this._getPam("popanim", gm.popAnim);
        this._getPam("grid", gm.id);
      }
      if (gm.props) {
        for (const fxKey of ["BreakEffect", "PopAnimEffect", "PopAnimDestroyed"]) {
          if (gm.props[fxKey]) this._getPam("popanim", gm.props[fxKey]);
        }
      }

      let propDelay = gm.linkedTilePropagationDelay;
      if (extra && typeof extra.linkedTilePropagationDelay === "number") {
        propDelay = extra.linkedTilePropagationDelay;
      } else if (extra && typeof extra.propagationDelay === "number") {
        propDelay = extra.propagationDelay;
      } else if (gm.isPowerTile && this.state && Array.isArray(this.state.powerTileLinks)) {
        for (let li = 0; li < this.state.powerTileLinks.length; li++) {
          const link = this.state.powerTileLinks[li];
          if (link && link.col === col && link.row === row && typeof link.delay === "number") {
            propDelay = link.delay;
            break;
          }
        }
      }
      const resolvedTileCls = (extra && typeof extra.tileClass === "string" && extra.tileClass)
        ? extra.tileClass
        : (gm.tileClass || "");

      if (gm.isSap) {
        const hasPadAtCell = Array.isArray(this.plants) && this.plants.some((p) => p && p.col === col && p.row === row && p.isPad);
        if (typeof this.tideCol === "number" && col >= this.tideCol && !hasPadAtCell) {
          return null;
        }
        const stageModSap = this.catalog && this.catalog.levelModules && this.catalog.levelModules[this.stageId];
        const isPirateWater = Boolean(
          stageModSap &&
          Array.isArray(stageModSap.classChain) &&
          stageModSap.classChain.includes("PirateStageProperties") &&
          col >= 5 &&
          !(this.plankRows || []).includes(row)
        );
        if (isPirateWater) return null;
      }

      const existingIdx = this.gridItems.findIndex((g) => {
        if (g.col !== col || g.row !== row) return false;
        if (g.id === gm.id) return true;
        if (gm.isPowerTile && g.isPowerTile) return true;
        if (gm.isSap) {
          const exGm = idx.byId.get(String(g.id || "").toLowerCase());
          if (exGm && exGm.isSap) return true;
        }
        return false;
      });
      let keepSapIntroDone = false;
      if (existingIdx !== -1) {
        if (gm.isSap) {
          const exG = this.gridItems[existingIdx];
          const exGm = idx.byId.get(String((exG && exG.id) || "").toLowerCase());
          const exLife = Number((exGm && exGm.props && exGm.props.Lifetime) || 7.0);
          const exElapsed = Math.max(0, Number((exG && (exG.timer ?? exG.age)) || 0));
          const exRem = Math.max(0, exLife - exElapsed);
          const newLife = Number((gm.props && gm.props.Lifetime) || 7.0);
          if (exRem > newLife) {
            return exG;
          }
          if (exG && (exG._sapIntroDone || exElapsed >= 0.4333)) {
            keepSapIntroDone = true;
          }
        }
        this.gridItems.splice(existingIdx, 1);
      }
      const useHp = (extra && typeof extra.hp === "number" && extra.hp > 0)
        ? extra.hp
        : (gm.hp > 0 ? gm.hp : 700);
      const mergedItemProps = (extra && extra.props && Object(extra.props) === extra.props)
        ? Object.assign({}, gm.props || {}, extra.props)
        : (gm.props || {});

      const item = {
        id: gm.id,
        name: gm.name,
        gridClass: gm.gridClass,
        classChain: gm.classChain,
        propsClass: gm.propsClass,
        propsClassChain: gm.propsClassChain,
        obb: gm.obb,
        props: mergedItemProps,
        popAnim: gm.popAnim || "",
        popAnimIdleAnim: gm.popAnimIdleAnim || "",
        portalWorld: gm.portalWorld || "",
        invisibleOnLawn: !!gm.invisibleOnLawn,
        isPowerTile: !!gm.isPowerTile,
        tileClass: resolvedTileCls,
        tileGroup: resolvedTileCls,
        linkedTilePropagationDelay: gm.isPowerTile ? propDelay : null,
        tileColor: gm.tileColor || null,
        col,
        row,
        hp: useHp,
        maxHp: useHp,
        destructible: !!gm.destructible,
        timer: 0,
        _sapIntroDone: keepSapIntroDone,
        spawnElapsed: (extra && typeof extra.spawnElapsed === "number")
          ? extra.spawnElapsed
          : (this.mode === "battle" ? 0 : 10),
        animOffset: (gm.isInfinutShield || lowGid === "holoshield") ? 0 : ((col * 0.4 + row * 0.7) % 2.0),
        ...(extra && extra.vasePlantId ? { vasePlantId: extra.vasePlantId } : {}),
        ...(extra && extra.vaseZombieId ? { vaseZombieId: extra.vaseZombieId } : {}),
        ...(extra && extra.vaseCollectableId ? { vaseCollectableId: extra.vaseCollectableId } : {}),
        ...(extra && extra.vaseColorKind ? { vaseColorKind: extra.vaseColorKind } : {}),
      };
      if (gm.isVase) {
        const vKind = (extra && extra.vaseColorKind) || "normal";
        const vasePam = vKind === "plant"
          ? String(mergedItemProps.PopAnimPlant || item.popAnim || "")
          : vKind === "garg"
            ? String(mergedItemProps.PopAnimGargantuar || mergedItemProps.PopAnimNormal || item.popAnim || "")
            : String(mergedItemProps.PopAnimNormal || item.popAnim || "");
        if (vasePam) {
          item.popAnim = vasePam;
          this._getPam("popanim", vasePam);
        }
      }
      if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
        window.PvZ2Apk.RtClassRegistry.promoteEntity(item, "GridItem", this);
      }
      if (typeof item.vfunc_49_Init === "function") {
        item.vfunc_49_Init(this, gm, extra);
      }
      this.gridItems.push(item);

      if (gm.isGoldTile && Number(mergedItemProps.SunGrantedOnFirstPlant || 0) > 0) {
        const alreadyHasPlant = this.plants && this.plants.some((p) => p && p.col === col && p.row === row && p.instantFuse <= 0);
        if (alreadyHasPlant && typeof this._spawnSunOrb === "function") {
          item._firstSunGranted = true;
          this._spawnSunOrb(LAWN_X + (col + 0.5) * CELL_W, LAWN_Y + (row + 0.35) * CELL_H, Number(mergedItemProps.SunGrantedOnFirstPlant), null, false);
        }
      }
      return item;
    },

    _r4_pickWeightedGridZombie(entries) {
      if (!Array.isArray(entries) || !entries.length) return "";
      let totW = 0;
      const valid = [];
      for (let i = 0; i < entries.length; i++) {
        const e = entries[i];
        if (!e) continue;
        const zName = String(e.ZombieTypeName || e.TypeName || e.id || "");
        if (!zName) continue;
        const w = Math.max(0.01, Number(e.Weight ?? 1));
        totW += w;
        valid.push({ id: zName, w });
      }
      if (!valid.length) return "";
      let roll = Math.random() * totW;
      for (let i = 0; i < valid.length; i++) {
        roll -= valid[i].w;
        if (roll <= 0) return valid[i].id;
      }
      return valid[valid.length - 1].id;
    },

    _r4_applyGridDestructionSideEffects(g, gm, opts = null) {
      if (!g || g._r4DestructionHandled) return;
      g._r4DestructionHandled = true;
      const gProps = (g && g.props) || (gm && gm.props) || {};
      const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
      const fromStepPickup = Boolean(opts && opts.stepPickup);

      if (gm && gm.isPotion) {
        if (!fromStepPickup) {
          const destPam = gProps.PopAnimDestroyed || "";
          if (destPam) {
            this._getPam("popanim", destPam);
            this.splats.push({ pam: destPam, clip: "animation", x: gx, y: gy, scale: 0.95, elapsed: 0, dur: 0.70 });
          }
          const sfx = (opts && opts.byGarg && gProps.DestroyedSoundGargantuar)
            ? gProps.DestroyedSoundGargantuar
            : (gProps.DestroyedSound || "");
          if (sfx) this._playSfx(sfx);
        }
        return;
      }

      const groundFootY = LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H;
      const gRawPropsOd = (g.obb && g.obb.props && g.obb.props.objdata) || {};
      const gRawTypeOd = (g.obb && g.obb.type && g.obb.type.objdata) || {};
      const gRenderOff = gProps.PopAnimRenderOffset || gRawPropsOd.PopAnimRenderOffset || gProps.ArtCenter || gRawPropsOd.ArtCenter || gRawTypeOd.ArtCenter || null;
      const makeSeamlessGridDeathSplat = (pamName, clipName, durSec, defOff, defScale) => {
        const effOff = (gRenderOff && Number.isFinite(Number(gRenderOff.x)) && Number.isFinite(Number(gRenderOff.y)) && Math.abs(Number(gRenderOff.x)) < 5000)
          ? gRenderOff
          : defOff;
        const gRs = gProps.PopAnimRenderScale || gRawPropsOd.PopAnimRenderScale || null;
        const rsY = (gRs && Number.isFinite(Number(gRs.y)) && Number(gRs.y) > 0) ? Number(gRs.y) : 1.0;
        return {
          pam: pamName,
          clip: clipName,
          x: gx,
          y: effOff ? groundFootY : (LAWN_Y + (g.row + 0.78) * CELL_H),
          scale: (defScale != null ? defScale : ((CELL_H / 152.0) / 0.5)) * rsY,
          pamAnchor: effOff ? [Number(effOff.x) * 2.0, Number(effOff.y) * 2.0] : null,
          pamAnchorInPamUnits: Boolean(effOff),
          elapsed: 0,
          dur: durSec,
          _fixedDuration: true,
        };
      };

      const spawnerPamId = String(g.popAnim || (gm && gm.popAnim) || "");
      const spawnerPamObj = spawnerPamId ? this._getPam("popanim", spawnerPamId) : null;
      if (gm && gm.isGraveTimeSpawner && spawnerPamObj && spawnerPamObj.clips && (spawnerPamObj.clips.open_die || spawnerPamObj.clips.closed_die)) {
        const spDieClip = (g._spawnerOpened && spawnerPamObj.clips.open_die) ? "open_die" : (spawnerPamObj.clips.closed_die ? "closed_die" : "open_die");
        const spDieMeta = spawnerPamObj.clips[spDieClip];
        const spDieDur = (spDieMeta && spDieMeta.frameCount) ? (spDieMeta.frameCount / Math.max(1, Number(spDieMeta.fps || spawnerPamObj.fps || 30))) : (35.0 / 30.0);
        this.splats.push({
          pam: spawnerPamId,
          clip: spDieClip,
          x: gx,
          y: LAWN_Y + (g.row + 0.75) * CELL_H,
          scale: 0.84,
          pamAnchor: [196.0, 254.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: spDieDur,
          _fixedDuration: true,
        });
      }

      if (gProps.BreakEffect) {
        this._getPam("popanim", gProps.BreakEffect);
        this.splats.push({ pam: gProps.BreakEffect, clip: "animation", x: gx, y: gy, scale: 0.95, elapsed: 0, dur: 0.85 });
      } else if (gm && gm.isArcadeCabinet) {
        this._getPam("popanim", "POPANIM_EFFECTS_80S_ARCADE_CABINET");
        this.splats.push(makeSeamlessGridDeathSplat("POPANIM_EFFECTS_80S_ARCADE_CABINET", "death", 55.0 / 30.0, { x: 98, y: 122 }, null));
      } else if (gm && gm.isSpeaker) {
        this._getPam("popanim", "POPANIM_EFFECTS_80S_SPEAKER");
        this.splats.push(makeSeamlessGridDeathSplat("POPANIM_EFFECTS_80S_SPEAKER", "death", 50.0 / 30.0, { x: 98, y: 122 }, null));
      } else if (gm && gm.isOctoTarget) {
        this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE");
        this.splats.push(makeSeamlessGridDeathSplat("POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE", "die", 60.0 / 30.0, { x: 99, y: 115 }, 0.96));
        if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Beach_Octo_Die", g.col);
      } else if (gm && gm.isSauceTarget) {
        this._getPam("popanim", "POPANIM_EFFECTS_SALAD_CONVERSION_EFFECT");
        this.splats.push(makeSeamlessGridDeathSplat("POPANIM_EFFECTS_SALAD_CONVERSION_EFFECT", "animation3", 16.0 / 30.0, { x: 99, y: 115 }, 0.96));
      } else if (g && /^spend_\d+$/i.test(String(g.id || "")) && String(g.popAnim || (gm && gm.popAnim) || "").toUpperCase() === "POPANIM_SUNOBJECTIVE_METER") {
        this._getPam("popanim", "POPANIM_SUNOBJECTIVE_METER");
        this.splats.push(makeSeamlessGridDeathSplat("POPANIM_SUNOBJECTIVE_METER", "completion", 84.0 / 30.0, null, 0.95));
      }
      if (gm && gm.isPortal && Array.isArray(this.activePortals)) {
        for (let pi = this.activePortals.length - 1; pi >= 0; pi--) {
          const ap = this.activePortals[pi];
          if (ap && ap.col === g.col && ap.row === g.row) {
            ap._portalClosing = true;
            ap._closeElapsed = 0;
          }
        }
      }
      if (gProps.BreakEffectSound) {
        this._playSfx(gProps.BreakEffectSound);
      } else if (gm && gm.isSpeaker) {
        this._playSfx("Play_Zomb_Zomboss_Eighties_SpeakerExplosion", g.col);
      }

      if (gm && gm.isGraveZombieOnDestruction) {
        let zid = String(gProps.ZombieTypeName || g.zombieTypeName || "");
        if (!zid && typeof this._h3_pickStageEntityId === "function") {
          zid = this._h3_pickStageEntityId("basic");
        }
        if (zid && this.zombieMap && this.zombieMap.has(zid.toLowerCase())) {
          if (typeof this._spawnRisingZombie === "function") {
            this._spawnRisingZombie(zid, g.col, g.row, null);
          } else {
            this.spawnZombie(zid, g.row, gx, false);
          }
        }
      } else if (gm && gm.isVase) {
        this._w6c_spawnVaseContents(g, gx, gy);
      }
    },

    _w6c_spawnVaseContents(g, gx, gy) {
      if (!g) return null;
      if (g.vasePlantId && this.plantMap && this.plantMap.has(String(g.vasePlantId).toLowerCase())) {
        const pid = String(g.vasePlantId);
        const drop = typeof this._spawnSeedPacketCollectable === "function"
          ? this._spawnSeedPacketCollectable(gx, gy, pid, 1)
          : null;
        let pkt = null;
        if (typeof this._makePacketEntry === "function" && Array.isArray(this.seedPackets)) {
          pkt = {
            ...this._makePacketEntry(pid, 1, true, null, false),
            cost: 0,
            startingCooldown: 0,
            cooldownMax: 0,
            cooldownRem: 0,
            consumableDrop: true,
            fromVase: true,
            vaseDropRef: drop,
          };
          if (drop) {
            drop.vasePacketRef = pkt;
            drop.life = 999999;
          }
          this.seedPackets.push(pkt);
          this.maxSeedSlots = Math.max(this.maxSeedSlots || 7, this.seedPackets.length);
        }
        return { kind: "plant", id: pid, drop, packet: pkt };
      }
      if (g.vaseCollectableId) {
        const cid = String(g.vaseCollectableId).toLowerCase();
        const cIdx = typeof this._h2_ensureCollectableIndex === "function" ? this._h2_ensureCollectableIndex() : null;
        const cRec = cIdx && cIdx.byId ? cIdx.byId.get(cid) : null;
        if (cRec && cRec.objclass === "CollectablePlantfoodType" && typeof this._spawnPfDrop === "function") {
          this._spawnPfDrop(gx, gy - 8);
        } else if (cRec && cRec.objclass === "CollectableCoinType" && typeof this._spawnLawnCoin === "function") {
          this._spawnLawnCoin(gx, gy, cRec.coinValue || 10, 0, cRec.id);
        } else if (typeof this._spawnSunOrb === "function") {
          const sv = (cRec && cRec.sunValue > 0) ? cRec.sunValue : 50;
          this._spawnSunOrb(gx, gy, sv, gy + 16, false);
        }
        return { kind: "collectable", id: g.vaseCollectableId };
      }
      const vz = g.vaseZombieId || (typeof this._h3_pickStageEntityId === "function" ? this._h3_pickStageEntityId("basic") : "");
      if (vz && this.zombieMap && this.zombieMap.has(String(vz).toLowerCase())) {
        const spawned = this.spawnZombie(vz, g.row, gx, false);
        return { kind: "zombie", id: vz, zombie: spawned };
      }
      return null;
    },

    _w6c_smashVaseAt(col, row) {
      if (!Array.isArray(this.gridItems) || !this.gridItems.length) return null;
      const idx = this._h2_ensureGridIndex();
      let foundIdx = -1;
      let gm = null;
      for (let i = 0; i < this.gridItems.length; i++) {
        const cand = this.gridItems[i];
        if (!cand || cand.col !== col || cand.row !== row) continue;
        const candMeta = idx.byId.get(String(cand.id || "").toLowerCase()) || null;
        if ((candMeta && candMeta.isVase) || (Array.isArray(cand.classChain) && cand.classChain.includes("GridItemVase"))) {
          foundIdx = i;
          gm = candMeta;
          break;
        }
      }
      if (foundIdx < 0) return null;
      const g = this.gridItems[foundIdx];
      g._r4DestructionHandled = true;
      const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
      const k = String(g.id || "").toLowerCase();
      this.destroyedGridByType[k] = (this.destroyedGridByType[k] || 0) + 1;
      this.gridItems.splice(foundIdx, 1);
      this._playSfx("Play_UI_MiniGames_VaseBreak");
      this.explosions.push({ x: gx, y: gy, t: 0.30, scale: 0.55 });
      const res = this._w6c_spawnVaseContents(g, gx, gy);
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
      return res;
    },

    _destroyGridItemAt(giIdx, opts = null) {
      const g = this.gridItems[giIdx];
      if (!g) return;
      const idx = this._h2_ensureGridIndex();
      const gm = idx.byId.get(String(g.id || "").toLowerCase()) || null;
      if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) {
        this._shatterIceBlockItem(giIdx, Boolean(opts && opts.fromWarmThaw));
        return;
      }
      const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
      const gProps = (g && g.props) || (gm && gm.props) || {};

      if (gm && gm.isGraveSunOnDestruction && typeof this._spawnSunOrb === "function") {
        let remSun = Math.max(50, Number(gProps.AmountToSpawn || 100));
        let orbK = 0;
        while (remSun > 0 && orbK < 12) {
          const sv = remSun >= 75 && remSun % 50 !== 0 ? 75 : remSun >= 50 ? 50 : remSun;
          remSun -= sv;
          this._spawnSunOrb(gx + ((orbK % 3) - 1) * 18, gy, sv, null, false);
          orbK++;
        }
      } else if (gm && gm.isGravePfOnDestruction && typeof this._spawnPfDrop === "function") {
        this._spawnPfDrop(gx, gy - 8);
      } else if (gm && gm.isGravePlantOnDestruction && gProps.PlantTypeToSpawn) {
        const pType = String(gProps.PlantTypeToSpawn);
        if (this.plantMap && this.plantMap.has(pType.toLowerCase()) && typeof this.spawnPlant === "function") {
          this.spawnPlant(pType, g.col, g.row, 1, false, false, false, false);
        }
      }

      const gPamDestroy = this._getPam("grid", g.id) || (g.popAnim ? this._getPam("popanim", g.popAnim) : null);
      if (gPamDestroy && gPamDestroy.clips && g.popAnim) {
        const deathAnimProp = String(gProps.PopAnimDeathAnim || "").trim();
        let dClip = "";
        if (deathAnimProp && gPamDestroy.clips[deathAnimProp]) {
          dClip = deathAnimProp;
        } else if (String(g.popAnim).toUpperCase() === "POPANIM_GRAVESTONES_DARK_SPAWNER") {
          const wantSpDie = g._spawnerOpened ? "open_die" : "closed_die";
          if (gPamDestroy.clips[wantSpDie]) dClip = wantSpDie;
        }
        if (dClip) {
          const dcMeta = gPamDestroy.clips[dClip];
          const dcDur = (dcMeta && dcMeta.frameCount && dcMeta.fps) ? (dcMeta.frameCount / dcMeta.fps) : 2.0;
          const offG = gProps.PopAnimRenderOffset || null;
          const splatObj = {
            pam: g.popAnim,
            clip: dClip,
            x: gx,
            y: LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H,
            scale: gm && gm.isOctoTarget ? 0.96 : ((CELL_H / 152.0) / 0.5),
            elapsed: 0,
            dur: dcDur,
            _fixedDuration: true,
          };
          if (offG && Number.isFinite(Number(offG.x)) && Number.isFinite(Number(offG.y)) && Math.abs(Number(offG.x)) < 5000) {
            splatObj.pamAnchor = [Number(offG.x) * 2.0, Number(offG.y) * 2.0];
            splatObj.pamAnchorInPamUnits = true;
          }
          if (String(g.popAnim).toUpperCase() === "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE" && typeof this._playSfx === "function") {
            this._playSfx("Play_Zomb_Beach_Octo_Die", g.col);
          }
          this.splats.push(splatObj);
        }
      }
      this._r4_applyGridDestructionSideEffects(g, gm, opts);
      g._r4RecordedDestroy = true;
      const k = String(g.id || "").toLowerCase();
      this.destroyedGridByType[k] = (this.destroyedGridByType[k] || 0) + 1;
      this.gridItems.splice(giIdx, 1);
    },

    _recordDestroyedGridItem(gid) {
      const k = String(gid || "").toLowerCase();
      this.destroyedGridByType[k] = (this.destroyedGridByType[k] || 0) + 1;
      if (Array.isArray(this.gridItems)) {
        const idx = this._h2_ensureGridIndex();
        const dyingGi = this.gridItems.find((g) => g && !g._r4DestructionHandled && String(g.id || "").toLowerCase() === k && (g.hp <= 0 || idx.byId.get(k)?.isGraveZombieOnDestruction || idx.byId.get(k)?.isVase || idx.byId.get(k)?.isPotion));
        if (dyingGi) {
          this._r4_applyGridDestructionSideEffects(dyingGi, idx.byId.get(k) || null, null);
        }
      }
    },

    _r4_fireGridTrapProjectile(g, gm, gProps) {
      const projRaw = gProps.ProjectileTypeToSpawn || gProps.BombProjectile || "";
      if (!projRaw || typeof this._h3_resolveProjectileDef !== "function") return false;
      const projDef = this._h3_resolveProjectileDef(projRaw);
      if (!projDef) return false;
      const off = gProps.ProjectileFireOriginOffset || { x: 0, y: 0, z: 32 };
      const posFlags = Array.isArray(gProps.PositioningFlags)
        ? new Set(gProps.PositioningFlags.map((f) => String(f || "").toLowerCase()))
        : new Set();
      const bpxY = CELL_H / 76.0;
      const baseCellX = LAWN_X + (g.col + 0.5) * CELL_W;
      const baseCellY = LAWN_Y + (g.row + PLANT_CELL_Y) * CELL_H;
      const sx = posFlags.has("lockx") ? baseCellX : (baseCellX + Number(off.x || 0) * BOARD_TO_PX);
      const groundSy = posFlags.has("locky") ? baseCellY : (baseCellY + Number(off.y || 0) * bpxY);
      const zPx = Math.max(0, Number(off.z ?? 24) * bpxY);
      const sy = groundSy - zPx;

      const initVel = projDef.getField("InitialVelocity") || [];
      const initAcc = projDef.getField("InitialAcceleration") || [];
      const vxBoard = this._r4_sampleGridRange(initVel[0], 0);
      const vyBoard = this._r4_sampleGridRange(initVel[1], 0);
      const vzBoard = this._r4_sampleGridRange(initVel[2], 0);
      const azBoard = this._r4_sampleGridRange(initAcc[2], 0);
      const baseDmg = Number(projDef.getField("BaseDamage") ?? 0);
      const splashDmg = Number(projDef.getField("SplashDamage") ?? 0);
      const splashRad = Number(projDef.getField("SplashRadius") ?? 0);
      const dmgFlags = (projDef.getField("DamageFlags") || []).map((f) => String(f).toLowerCase());
      const colFlags = (projDef.getField("CollisionFlags") || []).map((f) => String(f).toLowerCase());
      const colFlagSet = new Set(colFlags);
      const attPam = String(projDef.getField("AttachedPAM") || "");
      const renderImg = String(projDef.getField("RenderImage") || "");
      const impactPam = String(projDef.getField("ImpactPAM") || "");
      const impactClipsRaw = projDef.getField("ImpactPAMAnimationToPlay");
      const impactClips = Array.isArray(impactClipsRaw) ? [...impactClipsRaw] : [];
      const impactClip = impactClips.length > 0
        ? (impactClips[Math.floor(Math.random() * impactClips.length)] || "animation")
        : "animation";
      if (attPam) this._getPam("popanim", attPam);
      if (renderImg) this._getImg(`/api/asset/sprite/${renderImg}.png`);
      if (impactPam) this._getPam("popanim", impactPam);

      const rawConds = Array.isArray(projDef.getField("Conditions")) ? projDef.getField("Conditions") : [];
      const condSpecs = [];
      const condNames = [];
      for (let ci = 0; ci < rawConds.length; ci++) {
        const rc = rawConds[ci];
        const cn = rc && (rc.Condition || rc.condition);
        if (!cn || String(cn).toLowerCase() === "none") continue;
        const durVal = this._r4_sampleGridRange(rc.Duration ?? rc.duration, 3.0);
        condSpecs.push({ cond: String(cn), min: durVal, max: durVal, minDur: durVal, maxDur: durVal, dur: durVal });
        condNames.push(String(cn));
      }

      const targetsPlants = colFlagSet.has("everything") || colFlagSet.has("plants") || colFlagSet.has("normal_plants") || colFlagSet.has("tall_plants");
      const targetsZombies = colFlagSet.has("everything") || colFlagSet.has("all_zombies") || colFlagSet.has("ground_zombies") || colFlagSet.has("off_ground_zombies");
      const rawColRect = projDef.getField("CollisionRect") || null;
      const isStationaryZoneProj = Boolean(
        vxBoard === 0 &&
        vyBoard === 0 &&
        (projDef.getField("LootAwardOnHits") || (rawColRect && Number(rawColRect.mWidth || 0) >= 60) || String(projDef.alias || "").toLowerCase().startsWith("iz"))
      );
      const hasVerticalDrop = zPx > 0 && (vzBoard < 0 || azBoard < 0);
      const effVx = (vxBoard === 0 && vyBoard === 0 && !hasVerticalDrop && !isStationaryZoneProj && !projDef.getField("RollingVelocity"))
        ? (300 * BOARD_TO_PX)
        : (vxBoard * BOARD_TO_PX);

      if (vxBoard === 0 && vyBoard > 0) {
        for (let r = g.row; r < ROWS; r++) {
          for (let pi = this.plants.length - 1; pi >= 0; pi--) {
            const p = this.plants[pi];
            if (p && p.col === g.col && p.row === r && typeof this._damagePlantFromEat === "function") {
              this._damagePlantFromEat(null, p, baseDmg || 1800);
            }
          }
          for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
            const z = this.zombies[zi];
            if (z && z.row === r && Math.abs(z.x - baseCellX) < CELL_W * 0.55 && typeof this._damageZombie === "function") {
              this._damageZombie(z, baseDmg || 1800, true, [], false, { damageFlags: dmgFlags.length ? dmgFlags : ["crushing"] });
            }
          }
        }
      }

      const parsedAlias = typeof this._h4_parseRtidAlias === "function"
        ? this._h4_parseRtidAlias(String(projRaw))
        : String(projRaw);

      this.projectiles.push({
        projAlias: projDef.alias || parsedAlias,
        projClassName: String(projDef.getField("ClassName") || ""),
        projObjClass: String(projDef.objclass || ""),
        x: sx,
        startX: sx,
        y: sy,
        startY: sy,
        groundY: groundSy,
        zHeight: zPx,
        zHeightPx: zPx,
        vz: vzBoard * bpxY,
        az: azBoard * bpxY,
        dzDt: 0,
        lobEndX: sx,
        lobEndY: groundSy,
        flightTime: 0,
        peakH: 0,
        row: g.row,
        visualRow: g.row,
        multiRowDiag: Math.abs(vyBoard) > 1,
        vx: effVx,
        vy: vyBoard * bpxY,
        dmg: baseDmg,
        splash: splashDmg,
        splashRadius: splashRad,
        rawSplashR: splashRad,
        bounces: 0,
        pierce: projDef.getField("Pierces") === true || projDef.getField("DiesOnImpact") === false,
        lob: false,
        enemyShot: targetsPlants && !targetsZombies,
        dualTeamShot: targetsPlants && targetsZombies,
        trapShot: true,
        _hasExplicitCFlags: true,
        collisionRectBoard: rawColRect,
        lootAwardOnHits: String(projDef.getField("LootAwardOnHits") || ""),
        hitsUntilFirstAward: Number(projDef.getField("HitsUntilFirstAward") ?? -1),
        damageFlags: dmgFlags,
        collisionFlags: colFlags,
        entitiesToSpawn: Array.isArray(projDef.getField("EntitiesToSpawn")) ? projDef.getField("EntitiesToSpawn") : null,
        ignoreList: Array.isArray(projDef.getField("IgnoreList")) ? projDef.getField("IgnoreList") : null,
        noPeaFallback: true,
        conds: condNames,
        condSpecs,
        pamId: attPam,
        clipName: "animation",
        renderImg,
        impactPam,
        impactClip,
        impactClips,
        scale: 1.0,
        age: 0,
        rot: 0,
        spin: 0,
        hitSet: new Set(),
      });
      return true;
    },

    _r4_hasTriggeringEntityOnTile(g, gProps) {
      const types = Array.isArray(gProps.TriggeringEntityTypes)
        ? new Set(gProps.TriggeringEntityTypes.map((t) => String(t || "").toLowerCase()))
        : new Set(["plant", "zombie"]);
      const rect = gProps.TriggerRect;
      const halfW = rect && Number(rect.mWidth) > 0
        ? Math.max(16, Number(rect.mWidth) * 0.5 * BOARD_TO_PX)
        : 24;
      const cx = LAWN_X + (g.col + 0.5) * CELL_W;

      if (types.has("plant") && Array.isArray(this.plants)) {
        for (let i = 0; i < this.plants.length; i++) {
          const p = this.plants[i];
          if (p && p.col === g.col && p.row === g.row && p.hp > 0 && !p.isPad) return true;
        }
      }
      if (types.has("zombie") && Array.isArray(this.zombies)) {
        for (let i = 0; i < this.zombies.length; i++) {
          const z = this.zombies[i];
          if (z && z.hp > 0 && !z.flying && z.row === g.row && Math.abs(z.x - cx) <= halfW) return true;
        }
      }
      if (types.has("griditem") && Array.isArray(this.gridItems)) {
        for (let i = 0; i < this.gridItems.length; i++) {
          const og = this.gridItems[i];
          if (og && og !== g && og.col === g.col && og.row === g.row && this._isPushableBlock(og)) return true;
        }
      }
      return false;
    },

    _updateGridItems(dt) {
      if (!(dt > 0) || !Array.isArray(this.gridItems) || !this.gridItems.length) return;
      const idx = this._h2_ensureGridIndex();
      const simStandalone = !(typeof this.time === "number" && this._r4AutoFrameTime === this.time);

      for (let i = this.gridItems.length - 1; i >= 0; i--) {
        const g = this.gridItems[i];
        if (!g) continue;
        const gm = idx.byId.get(String(g.id || "").toLowerCase()) || null;
        const gProps = (g && g.props && Object.keys(g.props).length ? g.props : (gm && gm.props)) || {};
        const cx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
        const cy = LAWN_Y + (g.row + 0.5) * CELL_H;

        if (simStandalone) {
          g.timer = (g.timer || 0) + dt;
          g.spawnElapsed = (g.spawnElapsed || 0) + dt;
          if ((g.goldPulseTimer || 0) > 0) {
            g.goldPulseTimer = Math.max(0, g.goldPulseTimer - dt);
          }
          if ((g._speakerBlastTimer || 0) > 0) {
            g._speakerBlastTimer = Math.max(0, g._speakerBlastTimer - dt);
          }
        }
        // GridItemSpeakerZomboss::vfunc_72 (0xd9c228) & vfunc_71 (0xd9cb10): 101f (3.367s) "flash" telegraph -> "blast" (7f) + sonic ray
        if ((g._speakerFlashTimer || 0) > 0) {
          g._speakerFlashElapsed = (g._speakerFlashElapsed || 0) + dt;
          g._speakerFlashTimer = Math.max(0, g._speakerFlashTimer - dt);
          if (g._speakerFlashTimer <= 0 && g.hp > 0) {
            g._speakerBlastTimer = 7.0 / 30.0;
            const sonicDmg = Math.max(400, Number(gProps.SonicDamageAmount || 25) * 40);
            const sxSpk = LAWN_X + (g.col + 0.25) * CELL_W;
            const sySpk = LAWN_Y + (g.row + 0.65) * CELL_H;
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE");
            this._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
            this.projectiles.push({
              x: sxSpk, startX: sxSpk, y: sySpk, startY: sySpk, zHeight: 0, dzDt: 0,
              row: g.row,
              vx: -450.0 * BOARD_TO_PX,
              vy: 0,
              dmg: sonicDmg,
              splash: 0,
              bounces: 0,
              pierce: true,
              lob: false,
              enemyShot: true,
              eightiesSonicWave: true,
              speakerRay: true,
              authoredLeft: true,
              pamAnchor: [100.5, 97.0],
              pamAnchorInPamUnits: false,
              ownerZombie: g._speakerOwnerZombie || null,
              noPeaFallback: true,
              conds: [],
              pamId: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE",
              clipName: "animation",
              renderImg: "",
              impactPam: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
              impactClip: "animation",
              scale: 1.0,
              age: 0,
              rot: 0,
              spin: 0,
              hitSet: new Set(),
            });
          }
        }
        if (g._noPushTimer > 0) {
          g._noPushTimer = Math.max(0, g._noPushTimer - dt);
        }
        if (g._spawnLockTimer > 0) {
          g._spawnLockTimer = Math.max(0, g._spawnLockTimer - dt);
        }

        // 1. GridItemZombiePotion step-on pickup with EffectStacks, PopAnimEffect & EffectSound
        if (gm && gm.isPotion && Array.isArray(this.zombies)) {
          let pickedBy = null;
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.flying || z.hypnotized) continue;
            if (z.row === g.row && Math.abs(z.x - cx) < 22) {
              pickedBy = z;
              break;
            }
          }
          if (pickedBy) {
            const stacks = Array.isArray(gProps.EffectStacks) ? gProps.EffectStacks : [];
            if (stacks.length > 0) {
              if (!pickedBy._r4PotionStageByKey) pickedBy._r4PotionStageByKey = {};
              const famKey = String(stacks[0] || g.id || "").toLowerCase();
              const prevStage = typeof pickedBy._r4PotionStageByKey[famKey] === "number"
                ? pickedBy._r4PotionStageByKey[famKey]
                : -1;
              const candStage = prevStage + 1;
              const maxStage = stacks.length - 1;
              const nextStage = candStage < maxStage ? candStage : maxStage;
              pickedBy._r4PotionStageByKey[famKey] = nextStage;
              pickedBy._potionStackIdx = nextStage;
              const condStr = String(stacks[nextStage] || "");
              if (condStr && condStr !== "none") {
                if (!pickedBy.speedCondTimers) pickedBy.speedCondTimers = {};
                pickedBy.speedCondTimers[condStr] = 999999;
                if (typeof this._applyZombieCondition === "function") {
                  this._applyZombieCondition(pickedBy, condStr, 999999);
                }
              }
            }
            if (gProps.PopAnimEffect) {
              this._getPam("popanim", gProps.PopAnimEffect);
              this.splats.push({ pam: gProps.PopAnimEffect, clip: "animation", x: cx, y: cy - 18, scale: 0.95, elapsed: 0, dur: 0.75 });
            }
            if (gProps.EffectSound) {
              this._playSfx(gProps.EffectSound);
            }
            this._r4_applyGridDestructionSideEffects(g, gm, { stepPickup: true });
            this._recordDestroyedGridItem(g.id);
            this.gridItems.splice(i, 1);
            continue;
          }
        }

        // 1b. GridItemGoldTile periodic sun production while occupied by a non-instant plant (0x9fa198)
        // GridItemGoldTile::vfunc_61 (0x9f9984) & vfunc_49 (0x9fa1f4): single authoritative GoldTile sun timer
        if (gm && gm.isGoldTile) {
          const heldPlant = Array.isArray(this.plants) && this.plants.some(
            (p) => p && p.hp > 0 && p.col === g.col && p.row === g.row && !p.isPad && (p.instantFuse || 0) <= 0
          );
          if (heldPlant) {
            const repeatDelay = Math.max(1.0, Number(gProps.TimeBetweenPlantSpawnedSunDrops ?? gProps.TimeBetweenSun ?? 24.0));
            const firstDelay = Number(gProps.TimeBeforeFirstSun ?? repeatDelay);
            const sunAmt = Number(gProps.SunGrantedPerPlant ?? gProps.SunProduced ?? 50);
            if (!g._goldHoldingPlant) {
              g._goldHoldingPlant = true;
              g._goldSunRem = g._firstSunGranted ? repeatDelay : Math.max(0.25, firstDelay);
              if (!g._firstSunGranted && Number(gProps.SunGrantedOnFirstPlant || 0) > 0 && typeof this._spawnSunOrb === "function") {
                g._firstSunGranted = true;
                g.goldPulseTimer = 49.0 / 30.0;
                this._spawnSunOrb(LAWN_X + (g.col + 0.5) * CELL_W, LAWN_Y + (g.row + 0.35) * CELL_H, Number(gProps.SunGrantedOnFirstPlant), null, false);
                g._goldSunRem = repeatDelay;
              }
            } else if (sunAmt > 0) {
              g._goldSunRem = (typeof g._goldSunRem === "number" ? g._goldSunRem : repeatDelay) - dt;
              if (g._goldSunRem <= 0) {
                g._goldSunRem = repeatDelay;
                g.goldPulseTimer = 49.0 / 30.0;
                if (typeof this._spawnSunOrb === "function") {
                  this._spawnSunOrb(LAWN_X + (g.col + 0.5) * CELL_W, LAWN_Y + (g.row + 0.35) * CELL_H, sunAmt, null, false);
                }
              }
            }
          } else {
            g._goldHoldingPlant = false;
          }
        }

        // 2. GridItemSliderTile standalone support (when _updateGridItems is invoked directly; ignores flying & ZombieWeasel @ 0x10b2048)
        if (simStandalone && gm && gm.isSlider && Array.isArray(this.zombies)) {
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (!z || z.hp <= 0 || z.flying || (z.slideCooldown || 0) > 0) continue;
            if (z.row === g.row && Math.abs(z.x - cx) < 20) {
              this._slideZombieOnSliderTile(z, g, gProps);
            }
          }
        }

        // 3. GridItemEightiesArcadeCabinet zombie spawning + post-spawn push lock
        if (gm && gm.isArcadeCabinet && !g.sliding) {
          // GridItemEightiesArcadeCabinet::vfunc_61 (0x9ced3c): cabinet spawns only while matching jam is active or an Arcade pusher is alive
          const reqJam = String(gProps.JamStyle || "");
          const curJam = String(this.activeJam || "");
          const hasActiveJam = Boolean(curJam && curJam !== "none" && curJam !== "jam_none");
          const jamAllows = (!reqJam && hasActiveJam) || (hasActiveJam && curJam === reqJam) ||
            (Array.isArray(this.zombies) && this.zombies.some((z) => z && z.hp > 0 && z.isArcade));
          g._arcadeActive = Boolean(jamAllows);
          // GridItemEightiesArcadeCabinet::vfunc_78 (0x9cffc0): returns 0 while the GridItem column (+0x120, x = col*64 + 200)
          // is > 8, so a cabinet still off the right lawn edge (vfunc_49 spawn cols 10+) does not spawn zombies yet
          const cabinetOnLawn = Number(g.col) <= 8;
          if (jamAllows && cabinetOnLawn) {
            if (typeof g._cabinetSpawnRem !== "number") {
              g._cabinetSpawnRem = this._r4_sampleGridRange(gProps.InitialPause, 3.5);
            }
            g._cabinetSpawnRem -= dt;
            if (g._cabinetSpawnRem <= 0) {
              g._cabinetSpawnRem = Math.max(1.5, this._r4_sampleGridRange(gProps.TimeBetweenSpawns, 5.5));
              const zName = this._r4_pickWeightedGridZombie(gProps.ZombieTypesToSpawn);
              if (zName && this.zombieMap && this.zombieMap.has(zName.toLowerCase())) {
                const offPx = Number(gProps.ZombieSpawnPointOffset ?? -50) * BOARD_TO_PX;
                const sx = clamp(cx + offPx, LAWN_X + 18, LAWN_X + COLS * CELL_W + 24);
                const sz = this.spawnZombie(zName, g.row, sx, false);
                if (sz) sz.riseTimer = 0.35;
                g._noPushTimer = Math.max(0, Number(gProps.TimeAfterZombieCreationWhereCabinetDoesNotMove ?? 2.0));
                // GRIDITEMPROPS.json GridItemEightiesArcadeCabinet TimeAfterZombieCreationWhereCabinetDoesNotMove: the cabinet
                // stays where it is; its pusher waits behind it instead of walking through
                g._spawnLockTimer = g._noPushTimer;
              }
            }
          }
        }

        // 4. GridItemTent / GridItemImpPorterTentProps periodic tent zombie spawns & spawner protection
        if (gm && (gm.isTent || this._h2_gridHasExact(gm.classChain || [], "GridItemTent") || gm.propsClass === "GridItemImpPorterTentProps")) {
          if (typeof g._tentSpawnRem !== "number") {
            g._tentSpawnRem = this._r4_sampleGridRange(gProps.TimeBetweenSpawns, 9.5);
          }
          g._tentSpawnRem -= dt;
          const maxTentSpawns = Number(gProps.ZombiesToSpawn || gProps.MaxSpawnedZombies || 0);
          if (g._tentSpawnRem <= 0 && (maxTentSpawns <= 0 || (g._tentSpawnedCount || 0) < maxTentSpawns)) {
            g._tentSpawnRem = Math.max(3.0, this._r4_sampleGridRange(gProps.TimeBetweenSpawns, 9.5));
            let zName = this._r4_pickWeightedGridZombie(gProps.ZombieTypesToSpawn);
            if (!zName && typeof this._h3_pickZombieByCppClass === "function") {
              zName = this._h3_pickZombieByCppClass("ZombieLostCityBasic");
            }
            if (zName && this.zombieMap && this.zombieMap.has(zName.toLowerCase())) {
              const offPx = Number(gProps.ZombieSpawnPointOffset ?? -80) * BOARD_TO_PX;
              const sz = this.spawnZombie(zName, g.row, clamp(cx + offPx, LAWN_X + 18, LAWN_X + COLS * CELL_W - 10), false);
              if (sz) {
                const szPam = this._getPam("zombie", sz.id);
                if (szPam && szPam.clips && szPam.clips.tent) {
                  sz._tentExitTimer = 37.0 / 30.0;
                  sz._tentExitElapsed = 0;
                } else {
                  sz.riseTimer = 0.25;
                }
                g._tentSpawnedCount = (g._tentSpawnedCount || 0) + 1;
              }
            }
          }
        }

        // 5. GridItemProjectileTrap::vfunc_29/72 (0x12a3268 / 0x12a3424): "*_down" while on cooldown, reset to "*_up" with plate click
        if (gm && gm.isProjectileTrap) {
          const prevCd = g._trapCooldown || 0;
          g._trapCooldown = Math.max(0, prevCd - dt);
          if (prevCd > 0 && g._trapCooldown <= 0 && !this._r4_hasTriggeringEntityOnTile(g, gProps)) {
            this._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
          }
          if (g._trapCooldown <= 0 && this._r4_hasTriggeringEntityOnTile(g, gProps)) {
            g._trapCooldown = Math.max(0.1, Number(gProps.TimeBetweenTriggersInSeconds ?? 7.5));
            this._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
            this._r4_fireGridTrapProjectile(g, gm, gProps);
          }
        }

        // 6. GridItemGridRegionAreaOfEffectTrap (Lost City fire spreader tile): "*_down" while on cooldown, reset to "*_up"
        if (gm && gm.isAoeTrap) {
          const prevAoeCd = g._trapCooldown || 0;
          g._trapCooldown = Math.max(0, prevAoeCd - dt);
          if (prevAoeCd > 0 && g._trapCooldown <= 0 && !this._r4_hasTriggeringEntityOnTile(g, gProps)) {
            this._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
          }
          if (g._trapCooldown <= 0 && this._r4_hasTriggeringEntityOnTile(g, gProps)) {
            g._trapCooldown = Math.max(0.5, Number(gProps.TimeBetweenTriggersInSeconds ?? 6.0));
            this._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
            const rampUpSfx = gProps.RampUpAudioEvent || "Play_LostCity_Trap_Flame_Start";
            const rampDownSfx = gProps.RampDownAudioEvent || "Play_LostCity_Trap_Flame_Stop";
            this._playSfx(rampUpSfx, g.col);
            const colRad = Math.max(0, Number(gProps.ColumnRadius ?? 9));
            const rowRad = Math.max(0, Number(gProps.RowRadius ?? 0));
            const stepDelay = Math.max(0, Number(gProps.TimeBetweenDamageEffectSpawnsInSeconds ?? 0.16));
            if (rampDownSfx && Array.isArray(this.pendingAmbushActions)) {
              const maxSpan = Math.max(1, colRad + rowRad);
              this.pendingAmbushActions.push({
                rem: Math.max(0.45, maxSpan * stepDelay + 0.35),
                fn: () => { this._playSfx(rampDownSfx, g.col); },
              });
            }
            const maxColTarget = g.col + colRad;
            const maxRowTarget = g.row + rowRad;
            for (let c = Math.max(0, g.col - colRad); c <= Math.min(COLS - 1, maxColTarget); c++) {
              for (let r = Math.max(0, g.row - rowRad); r <= Math.min(ROWS - 1, maxRowTarget); r++) {
                const distSteps = Math.abs(c - g.col) + Math.abs(r - g.row);
                const applyCellFire = () => {
                  const tx = LAWN_X + (c + 0.5) * CELL_W;
                  const ty = LAWN_Y + (r + 0.5) * CELL_H;
                  this.explosions.push({ x: tx, y: ty, t: 0.42, scale: 0.72 });
                  for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
                    const z = this.zombies[zi];
                    if (z && z.hp > 0 && !z.flying && z.row === r && Math.abs(z.x - tx) < CELL_W * 0.55) {
                      this._damageZombie(z, 1800, true, [], true, { damageFlags: ["fire", "ash_death"] });
                    }
                  }
                  for (let pi = this.plants.length - 1; pi >= 0; pi--) {
                    const p = this.plants[pi];
                    if (p && p.col === c && p.row === r && !p.isPad && typeof this._damagePlantFromEat === "function") {
                      this._damagePlantFromEat(null, p, 1800);
                    }
                  }
                };
                if (distSteps === 0 || stepDelay <= 0 || !Array.isArray(this.pendingAmbushActions)) {
                  applyCellFire();
                } else {
                  this.pendingAmbushActions.push({ rem: distSteps * stepDelay, fn: applyCellFire });
                }
              }
            }
          }
        }

        // 7. GridItem_HealerStaff & GridItemEntityTargeting periodic area healing / damage / conditions
        if (gm && (gm.isHealerStaff || gm.isEntityTargeting)) {
          if (gProps.Regenerates && g.hp > 0 && g.hp < g.maxHp) {
            const regenRate = Math.max(10, Number(gProps.HealthRegenRate || 50));
            const nextHpVal = g.hp + regenRate * dt;
            g.hp = Math.min(g.maxHp, nextHpVal);
          }
          if (g._staffHealTimer > 0) g._staffHealTimer = Math.max(0, g._staffHealTimer - dt);
          const actList = Array.isArray(gProps.Actions) ? gProps.Actions : [];
          // GRIDITEMPROPS.json ProtectionRuneProps SecondsBetweenEffects (0): preserve explicit 0s continuous frame tick via ??
          if (!Array.isArray(g._entityActionTimers)) {
            g._entityActionTimers = actList.map((a) => Math.max(0, Number((a && a.SecondsBetweenEffects) ?? 2.0)));
          }
          for (let ai = 0; ai < actList.length; ai++) {
            const act = actList[ai];
            if (!act) continue;
            g._entityActionTimers[ai] = (g._entityActionTimers[ai] ?? 0) - dt;
            if (g._entityActionTimers[ai] > 0) continue;
            g._entityActionTimers[ai] = Math.max(0, Number(act.SecondsBetweenEffects ?? 2.0));

            const actType = String(act.Type || "damage").toLowerCase();
            const areaType = String(act.TargetArea || "rect").toLowerCase();
            const rangeSq = Math.max(0.5, Number(act.RangeInGridSquares ?? 1.5));
            const amt = Math.max(0, Number(act.Damage ?? 100));
            const entitiesSet = new Set((act.EntitiesToAffect || ["zombie"]).map((e) => String(e).toLowerCase()));
            const teamsSet = new Set((act.TeamsToAffect || gProps.Teams || ["everything"]).map((t) => String(t).toLowerCase()));
            const hitPam = act.HitPopAnim || "";
            if (hitPam) this._getPam("popanim", hitPam);

            const inRange = (wx, row) => {
              const dCol = Math.abs((wx - cx) / CELL_W);
              const dRow = Math.abs(row - g.row);
              if (areaType === "board") return true;
              if (areaType === "lane") return dRow === 0 && dCol <= rangeSq;
              if (areaType === "circle") return Math.hypot(dCol, dRow) <= rangeSq;
              return dCol <= rangeSq && dRow <= Math.ceil(rangeSq);
            };

            if (entitiesSet.has("zombie") && (teamsSet.has("zombies") || teamsSet.has("everything")) && Array.isArray(this.zombies)) {
              for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
                const z = this.zombies[zi];
                if (!z || z.hp <= 0 || z.bleedingOut) continue;
                if (!teamsSet.has("everything") && z.hypnotized) continue;
                if (!inRange(z.x, z.row)) continue;
                if (actType === "healing") {
                  if (gProps.UnhealableZombies && !this._h2_evalGridRestriction(gProps.UnhealableZombies, z.id, z.classChain)) continue;
                  if (z.hp < z.maxHp) {
                    const healedVal = z.hp + amt;
                    z.hp = Math.min(z.maxHp, healedVal);
                    g._staffHealTimer = 45.0 / 30.0;
                    if (hitPam) {
                      this.splats.push({ pam: hitPam, clip: act.HitAnimStartName || "animation", x: z.x, y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - 28, scale: 0.9, elapsed: 0, dur: 0.75 });
                    }
                  }
                } else if (amt > 0) {
                  this._damageZombie(z, amt, false, []);
                }
                if (Array.isArray(act.ZConditions) && typeof this._applyZombieCondition === "function") {
                  for (let ci = 0; ci < act.ZConditions.length; ci++) {
                    const zc = act.ZConditions[ci];
                    if (zc && zc.Condition && zc.Condition !== "none") {
                      this._applyZombieCondition(z, zc.Condition, this._r4_sampleGridRange(zc.Duration, 3.0));
                    }
                  }
                }
              }
            }
            if (entitiesSet.has("plant") && (teamsSet.has("plants") || teamsSet.has("everything")) && Array.isArray(this.plants)) {
              for (let pi = this.plants.length - 1; pi >= 0; pi--) {
                const p = this.plants[pi];
                if (!p || p.hp <= 0) continue;
                const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
                if (!inRange(px, p.row)) continue;
                if (actType === "healing") {
                  const healedPlantHp = p.hp + amt;
                  p.hp = Math.min(p.maxHp || p.hp, healedPlantHp);
                } else if (typeof this._damagePlantFromEat === "function") {
                  this._damagePlantFromEat(null, p, amt);
                }
              }
            }
          }
        }

        // 8. GridItemBoostTile: auto-activates PlantFood on newly placed plant on tile
        if (gm && gm.isBoostTile && Array.isArray(this.plants)) {
          const targetPlant = this.plants.find((p) => p && p.col === g.col && p.row === g.row && !p.isPad && !(p.instantFuse > 0) && !p._boostTileUsed);
          if (targetPlant) {
            targetPlant._boostTileUsed = true;
            g._boostCount = (g._boostCount || 0) + 1;
            if (typeof this._activateSinglePlantPF === "function") {
              this._activateSinglePlantPF(targetPlant);
            } else {
              targetPlant.pfActive = true;
              targetPlant.pfTimer = Math.max(targetPlant.pfTimer || 0, Number(gProps.BoostAnimDurationSeconds || 1.8));
            }
            const boostLimit = Number(gProps.BoostLimit || 0);
            if (boostLimit > 0 && g._boostCount >= boostLimit) {
              this.gridItems.splice(i, 1);
              continue;
            }
          }
        }

        // 9. GridItemButter, PoisonGridItem & GridItemOil zombie contact hazards
        if (gm && gm.isButter && Array.isArray(this.zombies)) {
          const hitZ = this.zombies.find((z) => {
            if (!z || z.hp <= 0 || z.flying || z.hypnotized || z.row !== g.row || Math.abs(z.x - cx) > 22) return false;
            if (gProps.ZombiesExcludeList) {
              return this._h2_evalGridRestriction(gProps.ZombiesExcludeList, z.id, z.classChain);
            }
            return true;
          });
          if (hitZ && typeof this._applyZombieCondition === "function") {
            const zConds = Array.isArray(gProps.ZConditions) && gProps.ZConditions.length
              ? gProps.ZConditions
              : [{ Condition: (this._h3_zIndex && this._h3_zIndex.condValueToName && this._h3_zIndex.condValueToName.get(3)) || "", Duration: 4.0 }];
            for (let ci = 0; ci < zConds.length; ci++) {
              const cSpec = zConds[ci];
              const cId = cSpec && cSpec.Condition ? cSpec.Condition : "";
              if (cId && cId !== "none") {
                this._applyZombieCondition(hitZ, cId, this._r4_sampleGridRange(cSpec.Duration, 4.0));
              }
            }
            this.gridItems.splice(i, 1);
            continue;
          }
        } else if (gm && gm.isPoisonTile && Array.isArray(this.zombies)) {
          const poisonCondName = (this._h3_zIndex && this._h3_zIndex.condValueToName && this._h3_zIndex.condValueToName.get(45)) || "poisoned";
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (z && z.hp > 0 && !z.flying && !z.hypnotized && z.row === g.row && Math.abs(z.x - cx) < CELL_W * 0.48) {
              if (typeof this._applyZombieCondition === "function") {
                this._applyZombieCondition(z, poisonCondName, 4.0);
              }
            }
          }
        } else if (gm && gm.isOil && Array.isArray(this.zombies)) {
          const sapCondName = (this._h3_zIndex && this._h3_zIndex.condValueToName && this._h3_zIndex.condValueToName.get(32)) || "sapped";
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (z && z.hp > 0 && !z.flying && !z.hypnotized && z.row === g.row && Math.abs(z.x - cx) < CELL_W * 0.48) {
              if (typeof this._applyZombieCondition === "function") {
                this._applyZombieCondition(z, sapCondName, Math.max(0.35, Number(gProps.OilTime || 0.5)));
              }
            }
          }
        }

        // 10. GridItemDusklobberFlower timed detonation before expiry
        if (gm && gm.isDusklobberFlower && !g._detonated) {
          const lifeLim = Number(gProps.Lifetime || 5.0);
          if (lifeLim > 0 && (g.timer || 0) + dt >= lifeLim) {
            g._detonated = true;
            this.explosions.push({ x: cx, y: cy, t: 0.45, scale: 0.85 });
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const z = this.zombies[zi];
              if (z && z.hp > 0 && !z.hypnotized && Math.abs(z.row - g.row) <= 1 && Math.abs(z.x - cx) <= CELL_W * 1.35) {
                this._damageZombie(z, 350, true, []);
              }
            }
          }
        }

        // 10b. Sauced_GridItemPlantConditionTarget (planttarget_sauce): EvaporateTimeSeconds (8s) timed expiry -> animation3 splat
        if (gm && gm.isSauceTarget) {
          const evapSec = Math.max(1.0, Number(gProps.EvaporateTimeSeconds ?? gProps.Lifetime ?? 8.0));
          if ((g.timer || 0) >= evapSec) {
            this._destroyGridItemAt(i, null);
            continue;
          }
        }

        // 10c. GridItemWisp (POPANIM_EFFECTS_JACKOLANTERN_WISP): periodic fire tick + fade on Lifetime expiry
        if (gm && gm.isWisp) {
          const wispLife = Math.max(2.0, Number(gProps.Lifetime ?? 8.0));
          g._wispTickRem = (typeof g._wispTickRem === "number" ? g._wispTickRem : 0.5) - dt;
          if (g._wispTickRem <= 0 && Array.isArray(this.zombies)) {
            g._wispTickRem = Math.max(0.25, Number(gProps.DamageInterval ?? 0.5));
            const wispDmg = Math.max(15, Number(gProps.Damage ?? 40));
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const z = this.zombies[zi];
              if (z && z.hp > 0 && !z.hypnotized && z.row === g.row && Math.abs(z.x - cx) <= CELL_W * 0.65) {
                this._damageZombie(z, wispDmg, false, [], true, { damageFlags: ["fire"] });
              }
            }
          }
          if ((g.timer || 0) >= wispLife) {
            this._getPam("popanim", "POPANIM_EFFECTS_JACKOLANTERN_WISP");
            this.splats.push({ pam: "POPANIM_EFFECTS_JACKOLANTERN_WISP", clip: "fade", x: cx, y: cy, scale: 0.95, elapsed: 0, dur: 30.0 / 30.0 });
            this.gridItems.splice(i, 1);
            continue;
          }
        }

        // 11. GridItemSacrificeTile: tracks sacrificial plant sun accumulation on tile
        if (gm && gm.isSacrificeTile && Array.isArray(this.plants)) {
          const onPlant = this.plants.find((p) => p && p.col === g.col && p.row === g.row && !p.isPad && p.hp > 0 && p.cost > 0);
          if (onPlant && !onPlant._sacrificedOnTile) {
            onPlant._sacrificedOnTile = true;
            g.sacrificedSun = (g.sacrificedSun || 0) + Number(onPlant.cost || 50);
          }
        }

        // Polymorphic C++ GridItem::vfunc_61_Update dispatch for subclass GridItems (TimeSpawner, Shortcut, WhackPuddle, FutureClone, FutureShift)
        if (typeof g.vfunc_61_Update !== "function" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
          window.PvZ2Apk.RtClassRegistry.promoteEntity(g, "GridItem", this);
        }
        if (typeof g.vfunc_61_Update === "function" && g.vfunc_61_Update(this, dt, idx, gm, gProps, i)) {
          continue;
        }
      }
    },

    _isPushableBlock(g) {
      if (!g || !g.id) return false;
      if (g._noPushTimer > 0) return false;
      const idx = this._h2_ensureGridIndex();
      const lowId = String(g.id).toLowerCase();
      if (idx.pushableIdSet.size > 0 && idx.pushableIdSet.has(lowId)) {
        return true;
      }
      const gm = idx.byId.get(lowId);
      if (!gm) return false;
      return gm.isFreezeEncase || gm.isZombieCondTarget || gm.isArcadeCabinet;
    },

    _spawnTroglobiteBlockAt(z, col, exactCol = false) {
      const idx = this._h2_ensureGridIndex();
      const zChain = (z && Array.isArray(z.classChain)) ? z.classChain : [];
      const zProps = (z && z.obb && z.obb.props && z.obb.props.objdata) || {};
      // ZOMBIEPROPERTIES.json ZombieEightiesArcadeProps ArcadeType: check explicit z.iceBlockType (@CurrentLevel arcadecabinet_1..5) first
      let targetMeta = idx.defaultZombieIceBlockMeta;
      const explicitBlockMeta = (z && z.iceBlockType) ? idx.byId.get(String(z.iceBlockType).toLowerCase()) : null;
      if (explicitBlockMeta) {
        targetMeta = explicitBlockMeta;
      } else if (this._h2_gridHasExact(zChain, "ZombieEightiesArcade") && idx.arcadeCabinetMeta) {
        targetMeta = idx.arcadeCabinetMeta;
      } else if (this._h2_gridHasExact(zChain, "ZombieRomanMedusa")) {
        const directStoneMeta = idx.byId.get("zombietarget_stoneblock");
        if (directStoneMeta) {
          targetMeta = directStoneMeta;
        } else {
          for (const cand of idx.byId.values()) {
            if (cand && cand.isZombieCondTarget && cand !== idx.defaultZombieIceBlockMeta && cand !== idx.altZombiePresentBlockMeta) {
              targetMeta = cand;
              break;
            }
          }
        }
      } else if (zProps.ConditionToApply && idx.altZombiePresentBlockMeta) {
        targetMeta = idx.altZombiePresentBlockMeta;
      }
      if (!targetMeta) return null;

      const impType = String((z && z.impType) || zProps.ImpType || "");
      const maxFrontCol = z ? Math.floor((z.x - LAWN_X) / CELL_W) : col;
      // exactCol: ZombieWithPushingAction::vfunc_49 (0xce9da8) spawn columns i + 10 lie off the right lawn edge
      const clampedCol = exactCol ? Math.max(0, Math.floor(col)) : clamp(Math.min(col, maxFrontCol), 0, COLS - 1);
      const bx = LAWN_X + (clampedCol + 0.5) * CELL_W;
      const useHp = targetMeta.hp > 0 ? targetMeta.hp : 900;
      if (targetMeta.popAnim) this._getPam("popanim", targetMeta.popAnim);
      this._getImg(`/api/asset/grid/${targetMeta.id}.png`);

      const blk = {
        id: targetMeta.id,
        name: targetMeta.name,
        gridClass: targetMeta.gridClass,
        classChain: targetMeta.classChain,
        propsClass: targetMeta.propsClass,
        propsClassChain: targetMeta.propsClassChain,
        obb: targetMeta.obb,
        props: targetMeta.props || {},
        popAnim: targetMeta.popAnim || "",
        popAnimIdleAnim: targetMeta.popAnimIdleAnim || "",
        col: clampedCol,
        row: z ? z.row : 0,
        worldX: bx,
        impType,
        hp: useHp,
        maxHp: useHp,
        destructible: true,
        sliding: false,
        slideElapsed: 0,
        slideDur: idx.relocationDuration,
        timer: 0,
        animOffset: Math.random() * 1.5,
      };
      this.gridItems.push(blk);
      return blk;
    },

    _triggerTroglobiteChainSlide(z, firstCol) {
      const idx = this._h2_ensureGridIndex();
      const chain = [];
      let curCol = firstCol;
      while (curCol >= 0) {
        const blk = this.gridItems.find((g) => g.row === z.row && !g.sliding && g.col === curCol && this._isPushableBlock(g));
        if (!blk) break;
        chain.push(blk);
        curCol--;
      }
      if (!chain.length) return;

      for (let k = chain.length - 1; k >= 0; k--) {
        const blk = chain[k];
        const destCol = blk.col - 1;
        const bIdx = this.gridItems.indexOf(blk);
        if (bIdx === -1) continue;

        const solidObstacle = destCol >= 0 && this.gridItems.some((og) => {
          if (og === blk || og.row !== blk.row || og.col !== destCol) return false;
          if (this._isPushableBlock(og)) return !og.sliding;
          const ogMeta = idx.byId.get(String(og.id || "").toLowerCase());
          if (ogMeta && ogMeta.isArcadeCabinet) return !og.sliding;
          if (idx.pushBlockingSpec) {
            return this._h2_evalGridRestriction(idx.pushBlockingSpec, og.id, og.classChain);
          }
          return Boolean(ogMeta && (ogMeta.isGravestone || ogMeta.isCrater));
        });

        // sub_cecc30 (0xcecc30): pushed blocks stop intact at col 0 or in front of PushBlockingGridItems while pusher terminates push and walks past
        if (destCol < 0 || solidObstacle) {
          blk._noPushTimer = Math.max(blk._noPushTimer || 0, 1.5);
          if (z) z.trogPushState = null;
          continue;
        }

        const prevCol = blk.col;
        blk.sliding = true;
        blk.slideElapsed = 0;
        blk.slideDur = idx.relocationDuration;
        blk.slideStartX = blk.worldX != null ? blk.worldX : (LAWN_X + (prevCol + 0.5) * CELL_W);
        blk.prevCol = prevCol;
        blk.col = destCol;
        blk.slideEndX = LAWN_X + (destCol + 0.5) * CELL_W;
        blk.pusherRef = z;

        const blkMeta = idx.byId.get(String(blk.id || "").toLowerCase());
        if (blkMeta && blkMeta.isFreezeEncase) {
          for (const fp of this.plants) {
            if (fp.row === blk.row && (fp.encasedIceRef === blk || (!fp.encasedIceRef && fp.col === prevCol && this._isPlantFrozenSolid(fp)))) {
              fp.encasedIceRef = blk;
              fp.col = destCol;
            }
          }
        }
      }
    },

    _shatterIceBlockItem(giIdx, fromWarmThaw = false, meltedToPuddle = false) {
      const g = this.gridItems[giIdx];
      if (!g) return;
      const idx = this._h2_ensureGridIndex();
      const gm = idx.byId.get(String(g.id || "").toLowerCase());
      const gProps = (g && g.props) || (gm && gm.props) || {};
      const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
      if (!meltedToPuddle) {
        if (gProps.BreakEffect) {
          this._getPam("popanim", gProps.BreakEffect);
          this.splats.push({ pam: gProps.BreakEffect, clip: "animation", x: gx, y: gy, scale: 0.95, elapsed: 0, dur: 0.85 });
        }
        if (gProps.BreakEffectSound) {
          this._playSfx(gProps.BreakEffectSound);
        }
      }
      this._recordDestroyedGridItem(g.id);
      const trappedZombieId = g.impType || g.zombieType || null;
      if (gm && gm.isZombieCondTarget && trappedZombieId) {
        this.spawnZombie(trappedZombieId, g.row, gx, false);
      } else if (gm && gm.isFreezeEncase) {
        for (const tp of this.plants) {
          if (tp.encasedIceRef === g || (tp.col === g.col && tp.row === g.row)) {
            tp.encasedIceRef = null;
            tp.frostStage = fromWarmThaw ? 2 : 0;
            tp.thawProgress = 0;
          }
        }
      }
      this.gridItems.splice(giIdx, 1);
    },

    _h4_pickWeightedZombieFromPortal(portalMeta, portalState) {
      const statePool = portalState && Array.isArray(portalState.zombieTypesToSpawn) ? portalState.zombieTypesToSpawn : [];
      const list = statePool.length
        ? statePool
        : ((portalMeta && portalMeta.props && Array.isArray(portalMeta.props.ZombieTypesToSpawn)) ? portalMeta.props.ZombieTypesToSpawn : []);
      if (!list.length) {
        const firstZ = this.catalog && Array.isArray(this.catalog.zombies) && this.catalog.zombies[0];
        return firstZ ? firstZ.id : "";
      }
      // GRIDITEMPROPS.json GridItemZombiePortalProps ZombieSpawnMethod: support NonRandomInOrder, NonRandomShuffled, NonRandom
      const rawMethod = (portalState && portalState.spawnMethod) || (portalMeta && portalMeta.props && portalMeta.props.ZombieSpawnMethod) || "";
      const method = String(rawMethod).toLowerCase();
      if (method === "nonrandominorder") {
        const idx = Math.min(list.length - 1, Math.max(0, (portalState.spawned || 1) - 1));
        const item = list[idx];
        return (item && (item.ZombieTypeName || item.TypeName || item.id)) || "";
      }
      if (method === "nonrandomshuffled") {
        if (portalState) {
          if (!Array.isArray(portalState._shuffledBag) || portalState._shuffledBag.length === 0) {
            const bag = list.map((it) => (it && (it.ZombieTypeName || it.TypeName || it.id)) || "").filter(Boolean);
            for (let bi = bag.length - 1; bi > 0; bi--) {
              const bj = Math.floor(Math.random() * (bi + 1));
              const tmpB = bag[bi];
              bag[bi] = bag[bj];
              bag[bj] = tmpB;
            }
            portalState._shuffledBag = bag;
          }
          if (portalState._shuffledBag.length > 0) {
            return portalState._shuffledBag.shift() || "";
          }
        }
      }
      if (method === "nonrandom" || method === "nonrandomloop") {
        const idx = Math.max(0, (portalState.spawned || 1) - 1) % list.length;
        const item = list[idx];
        return (item && (item.ZombieTypeName || item.TypeName || item.id)) || "";
      }
      let totalW = 0;
      for (const item of list) {
        totalW += Math.max(1, Number(item && (item.Weight ?? item.weight)) || 1);
      }
      let roll = Math.random() * totalW;
      for (const item of list) {
        roll -= Math.max(1, Number(item && (item.Weight ?? item.weight)) || 1);
        if (roll <= 0) return (item && (item.ZombieTypeName || item.TypeName || item.id)) || "";
      }
      const last = list[list.length - 1];
      return (last && (last.ZombieTypeName || last.TypeName || last.id)) || "";
    },

    _h4_stepPortals(dt, caches) {
      for (let i = this.activePortals.length - 1; i >= 0; i--) {
        const pt = this.activePortals[i];
        pt.elapsed = (pt.elapsed || 0) + dt;
        pt.spawnTimer = (typeof pt.spawnTimer === "number" ? pt.spawnTimer : 1.25) - dt;
        pt.spawned = pt.spawned || pt.spawnedCount || 0;
        const pKey = String(pt.portalGridId || pt.portalType || "").toLowerCase();
        const pMeta = caches.gridMetaMap.get(pKey) ||
          caches.portalsByWorld.get(String(pt.portalType || "").toLowerCase()) ||
          Array.from(caches.portalsByWorld.values())[0] ||
          null;
        // Link activePortal to a damageable 600-HP GridItemZombiePortal (GRIDITEMPROPS.json ZombiePortalHitpoints) unless already closed
        if (!pt._gridPortalChecked && !pt._portalClosing && pMeta && pMeta.id && typeof this.spawnGridItem === "function") {
          pt._gridPortalChecked = true;
          let existingGi = this.gridItems.find((g) => g && g.col === pt.col && g.row === pt.row && String(g.id || "").toLowerCase() === String(pMeta.id).toLowerCase());
          if (!existingGi) {
            existingGi = this.spawnGridItem(pMeta.id, pt.col, pt.row);
          }
          pt._gridRef = existingGi || null;
        }
        if (pt._gridRef && !pt._portalClosing && (pt._gridRef.hp <= 0 || !this.gridItems.includes(pt._gridRef))) {
          pt._portalClosing = true;
          pt._closeElapsed = 0;
        }
        const maxSpawns = Math.max(1, Number(pt.maxSpawns ?? (pMeta && pMeta.props && pMeta.props.ZombiesToSpawn) ?? 3));
        if (!pt._portalClosing && pt.spawnTimer <= 0 && pt.spawned < maxSpawns) {
          // GRIDITEMPROPS.json GridItemZombiePortalProps TimeBetweenSpawns: preserve exact OBB spawn cadence (e.g. Pirate 10..12s, Amber 2s)
          const intervalSec = typeof pt.timeBetweenSpawns === "number"
            ? pt.timeBetweenSpawns
            : (pMeta && pMeta.props && pMeta.props.TimeBetweenSpawns !== undefined
              ? this._h4_sampleRangeVal(pMeta.props.TimeBetweenSpawns, 3.2)
              : 3.2);
          pt.spawnTimer = Math.max(0.25, intervalSec);
          pt.spawned++;
          const zid = this._h4_pickWeightedZombieFromPortal(pMeta, pt);
          if (zid) {
            const offPx = Number((pMeta && pMeta.props && pMeta.props.ZombieSpawnPointOffset) || 0) * BOARD_TO_PX;
            const z = this.spawnZombie(zid, pt.row, LAWN_X + (pt.col + 0.5) * CELL_W + clamp(offPx * 0.25, -24, 24));
            if (z) z.riseTimer = 0.45;
          }
        }
        const totalDur = pt.dur || pt.life || 12.5;
        if (pt._portalClosing) {
          pt._closeElapsed = (pt._closeElapsed || 0) + dt;
          if (pt._closeElapsed >= (60.0 / 30.0)) {
            if (pt._gridRef) {
              const giIdx = this.gridItems.indexOf(pt._gridRef);
              if (giIdx !== -1) this.gridItems.splice(giIdx, 1);
            }
            this.activePortals.splice(i, 1);
          }
        } else if (pt.elapsed >= totalDur) {
          pt._portalClosing = true;
          pt._closeElapsed = 0;
          if (typeof this._playSfx === "function") {
            this._playSfx("Play_UI_Modern_Portal_End", pt.col);
          }
        }
      }
    },

    _h4_stepMinecartsAndGridItems(dt, caches) {
      if (this.carts && this.carts.length) {
        const draggingCart = this.dragInteraction && this.dragInteraction.kind === "cart_slide" ? this.dragInteraction.cart : null;
        for (const ct of this.carts) {
          if (ct !== draggingCart && typeof ct.targetRow === "number") {
            const cur = ct.rowPos ?? ct.row;
            const diff = ct.targetRow - cur;
            if (Math.abs(diff) > 0.005) {
              const stepR = Math.sign(diff) * Math.min(Math.abs(diff), 11.5 * dt);
              ct.rowPos = cur + stepR;
            } else {
              ct.rowPos = ct.targetRow;
            }
          }
          this._syncCartMountedPlants(ct);
        }
      }

      for (let i = this.gridItems.length - 1; i >= 0; i--) {
        const g = this.gridItems[i];
        if (!g) continue;
        g.timer = (g.timer || 0) + dt;
        g.spawnElapsed = (g.spawnElapsed || 0) + dt;
        if (g._speakerBlastTimer && g._speakerBlastTimer > 0) {
          g._speakerBlastTimer = Math.max(0, g._speakerBlastTimer - dt);
        }
        const gm = this._h4_getGridMeta(g);
        const gProps = (gm && gm.props) || {};
        const isPushBlock = (typeof this._isPushableBlock === "function" && this._isPushableBlock(g)) || Boolean(gm && gm.isPushable);

        if (isPushBlock) {
          if (g.sliding) {
            g.slideElapsed = (g.slideElapsed || 0) + dt;
            const u = clamp(g.slideElapsed / Math.max(0.05, g.slideDur || 0.50), 0, 1);
            const easeU = 1 - Math.pow(1 - u, 2.2);
            g.worldX = g.slideStartX + (g.slideEndX - g.slideStartX) * easeU;

            if (gm && gm.isFreezeEncase) {
              for (const fp of this.plants) {
                if (fp.encasedIceRef === g) {
                  fp.worldX = g.worldX;
                  fp.col = g.col;
                }
              }
            }

            let blockDestroyedByMine = false;
            for (let pi = this.plants.length - 1; pi >= 0; pi--) {
              const cp = this.plants[pi];
              if (!cp || cp.encasedIceRef === g || (typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(cp))) continue;
              if (cp.row !== g.row || cp.instantFuse > 0) continue;
              const cpX = cp.worldX ?? (LAWN_X + (cp.col + 0.5) * CELL_W);
              if (Math.abs(cpX - g.worldX) < 32) {
                const cpLow = String(cp.id || "").toLowerCase();
                const cpm = this._h4_getPlantMeta(cp);
                const cpFw = (cpm && cpm.frameworkChain) || [];
                const isMinePlant = this._h4_hasExact(cpFw, "PlantPotatomine") || this._h4_hasExact(cpFw, "PlantTeleportatoMine");
                if (isMinePlant && cp.armed) {
                  this._detonatePotatoMine(cp);
                  this._shatterIceBlockItem(i, false);
                  blockDestroyedByMine = true;
                  break;
                }
                if (caches.notSquashedByBlockIds.has(cpLow)) continue;
                if (gProps.PlantingRestrictions && gProps.PlantingRestrictions.ListType === "includelist" && this._h4_evalRestrictionSet(gProps.PlantingRestrictions, [cpLow])) continue;
                if (cpm && cpm.multiPlantLayer === "power") continue;
                // GridItemEightiesArcadeCabinet / ZombieWithPushingAction: fatal crush (999999; Primal Wall-nut / Spikerock caps applied inside _squishPlant)
                this._squishPlant(cp, g.pusherRef || null, 999999);
              }
            }
            if (blockDestroyedByMine) continue;

            if (u >= 1) {
              g.sliding = false;
              g.worldX = g.slideEndX;
              if (gm && gm.isFreezeEncase) {
                for (const fp of this.plants) {
                  if (fp.encasedIceRef === g) {
                    fp.worldX = g.worldX;
                    fp.col = g.col;
                  }
                }
              }
            }
          } else if (g.worldX == null) {
            g.worldX = LAWN_X + (g.col + 0.5) * CELL_W;
          }
          continue;
        }

        if ((g.goldPulseTimer || 0) > 0) {
          g.goldPulseTimer = Math.max(0, g.goldPulseTimer - dt);
        }
        if (gm && gm.isGoldTile) {
          // GridItemGoldTile::vfunc_61 (0x9f9984): periodic & first-plant sun drops are ticked once per frame in GridItem._updateGridItems
        } else if (gm && gm.isPortal) {
          if (g._nextPortalSpawn == null) {
            g._nextPortalSpawn = this._h4_sampleRangeVal(gProps.TimeBetweenSpawns, 10.0);
          }
          if (g.timer >= g._nextPortalSpawn) {
            g.timer = 0;
            g._nextPortalSpawn = this._h4_sampleRangeVal(gProps.TimeBetweenSpawns, 10.0);
            g.spawned = (g.spawned || 0) + 1;
            const zid = this._h4_pickWeightedZombieFromPortal(gm, g);
            if (zid) {
              this.spawnZombie(zid, g.row, LAWN_X + (g.col + 0.5) * CELL_W);
            }
          }
        } else if (gm && this._h4_hasExact(gm.classChain, "GridItemGravestoneZombieTimeSpawner")) {
          // GridItemGravestoneZombieTimeSpawner::vfunc_29 (0x143d74c -> 0x143f278) is stepped authoritatively by g.vfunc_29_Update in GridItem.js
          if (typeof g.vfunc_29_Update !== "function") {
            if (g._nextTimeSpawn == null) {
              g._nextTimeSpawn = this._h4_sampleRangeVal({ Min: gProps.MinInitialSpawnWaitSeconds ?? 10, Max: gProps.MaxInitialSpawnWaitSeconds ?? 12 }, 10);
            }
            if (g.timer >= g._nextTimeSpawn) {
              g.timer = 0;
              g._nextTimeSpawn = this._h4_sampleRangeVal({ Min: gProps.MinSpawnWaitSeconds ?? 5, Max: gProps.MaxSpawnWaitSeconds ?? 7 }, 6);
              if (gProps.ZombieTypeName && this.zombieMap.has(String(gProps.ZombieTypeName).toLowerCase())) {
                this.spawnZombie(gProps.ZombieTypeName, g.row, LAWN_X + (g.col + 0.5) * CELL_W);
              }
            }
            const maxLife = Number(gProps.MaxSelfDestructWaitSeconds || 0);
            if (maxLife > 0 && g.spawnElapsed >= maxLife) {
              this._recordDestroyedGridItem(g.id);
              this.gridItems.splice(i, 1);
              continue;
            }
          }
        } else if (gm && gm.isLava) {
          const lavaDps = Number(gProps.DamagePerSecond || 200);
          const lx = LAWN_X + (g.col + 0.5) * CELL_W;
          for (const z of this.zombies) {
            if (!z.hypnotized && !this._isZombieOffGround(z) && z.row === g.row && Math.abs(z.x - lx) < CELL_W * 0.5) {
              this._damageZombie(z, lavaDps * dt, true, [], true, { damageFlags: ["fire"] });
            }
          }
        } else if (gm && gm.isSeeds) {
          const sxSeed = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          const trigRectS = gProps.TriggerRect || { mX: -15, mY: -40, mWidth: 30, mHeight: 60 };
          const sBoardX = 232.0 + g.col * 64.0;
          const sBoardRect = {
            mX: Math.trunc(sBoardX + Number(trigRectS.mX ?? -15)),
            mY: Math.trunc(222.0 + g.row * 76.0 + Number(trigRectS.mY ?? -40)),
            mWidth: Math.trunc(Number(trigRectS.mWidth ?? 30)),
            mHeight: Math.trunc(Number(trigRectS.mHeight ?? 60)),
          };
          if (g._seedAttacking) {
            g._seedAttackElapsed = (g._seedAttackElapsed || 0) + dt;
            g._seedFuseRem = (g._seedFuseRem || 0) - dt;
            g._seedAnimRem = (g._seedAnimRem || 0) - dt;
            if (!g._seedBurstDone && g._seedFuseRem <= 0) {
              g._seedBurstDone = true;
              if (typeof this._playSfx === "function") {
                this._playSfx("Play_Plant_Bombegranate_Seed_Attack");
              }
              const sDmg = Number(g.seedDamage ?? gProps.SeedDamage ?? 200);
              for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
                const z = this.zombies[zi];
                if (!z || z.hp <= 0 || z.hypnotized || this._isZombieOffGround(z) || z.bleedingOut || z.mowedDown || z.row !== g.row) continue;
                const zHitB = this._getZombieCollisionRectBoard(z);
                if (this._rectsOverlapStrictBoard(sBoardRect, zHitB) || Math.abs(z.x - sxSeed) <= 28 * BOARD_TO_PX) {
                  this._damageZombie(z, sDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
                }
              }
            }
            if (g._seedAnimRem <= 0) {
              this.gridItems.splice(i, 1);
            }
            continue;
          } else if ((g.spawnElapsed || 0) >= 6.0 / 30.0) {
            const hitSeedZ = this.zombies.some((z) => {
              if (!z || z.hp <= 0 || z.hypnotized || this._isZombieOffGround(z) || z.bleedingOut || z.mowedDown || z.row !== g.row) return false;
              const zHitB = this._getZombieCollisionRectBoard(z);
              return this._rectsOverlapStrictBoard(sBoardRect, zHitB);
            });
            if (hitSeedZ) {
              g._seedAttacking = true;
              g._seedAttackElapsed = 0;
              g._seedBurstDone = false;
              g._seedFuseRem = 2.0 / 30.0;
              g._seedAnimRem = 49.0 / 30.0;
              continue;
            }
          }
        }

        const lifeLimit = Number(gProps.Lifetime || gProps.EvaporateTimeSeconds || 0);
        if (lifeLimit > 0 && g.timer >= lifeLimit) {
          this.gridItems.splice(i, 1);
        }
      }
    },

    _h4_isBiteableObstacleGridItem(g) {
      if (!g || !g.destructible || !(g.hp > 0)) return false;
      const gm = typeof this._h4_getGridMeta === "function" ? this._h4_getGridMeta(g) : null;
      if (gm) {
        if (gm.isPlantBacked || gm.isLilyPad || gm.isSeeds || gm.isPotion) return false;
        const ch = gm.classChain || [];
        if (
          this._h4_hasExact(ch, "GridItemInfinutShieldSegment") ||
          this._h4_hasExact(ch, "GridItemProtectorShield") ||
          this._h4_hasExact(ch, "GridItemProtectorShieldSegment") ||
          this._h4_hasExact(ch, "GridItemPlantShield")
        ) {
          return false;
        }
      }
      const lowId = String(g.id || "").toLowerCase();
      if (lowId === "lilypad" || lowId === "bombegranateseeds" || lowId === "holoshield" || lowId === "moonflowershield") {
        return false;
      }
      return true;
    },

    _h4_destroyGridItemWithEffects(giIdx, fromWarmThaw = false) {
      const g = this.gridItems[giIdx];
      if (!g) return;
      const caches = this._h4_ensureCaches();
      const gm = this._h4_getGridMeta(g);
      if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) {
        this._shatterIceBlockItem(giIdx, fromWarmThaw);
        return;
      }
      const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
      const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
      if (gm) {
        const gProps = gm.props || {};
        if (this._h4_hasExact(gm.classChain, "GridItemGravestoneSunOnDestruction")) {
          let remSun = Math.max(50, Number(gProps.AmountToSpawn || 100));
          let orbK = 0;
          while (remSun > 0 && orbK < 12) {
            const sv = remSun >= 75 && remSun % 50 !== 0 ? 75 : remSun >= 50 ? 50 : remSun;
            remSun -= sv;
            this._spawnSunOrb(gx + ((orbK % 3) - 1) * 18, gy, sv, null, false);
            orbK++;
          }
        } else if (this._h4_hasExact(gm.classChain, "GridItemGravestonePlantfoodOnDestruction")) {
          this._spawnPfDrop(gx, gy - 8);
        } else if (this._h4_hasExact(gm.classChain, "GridItemGravestonePlantOnDestruction") && gProps.PlantTypeToSpawn) {
          const pType = String(gProps.PlantTypeToSpawn);
          if (this.plantMap.has(pType.toLowerCase())) {
            this.spawnPlant(pType, g.col, g.row, 1, false, false, false, false);
          }
        }
      } else if (this.plantMap.has(String(g.id || "").toLowerCase())) {
        this._spawnPfDrop(gx, gy - 8);
      }
      const gPam = this._getPam("grid", g.id) || (g.popAnim ? this._getPam("popanim", g.popAnim) : null);
      if (gPam && gPam.clips) {
        const gCh = (gm && gm.classChain) || g.classChain || [];
        let destroyClip = "";
        if (gPam.clips.end && (Boolean(gm && gm.isTent) || gCh.includes("GridItemTent"))) {
          destroyClip = "end";
          if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_LostCity_Pack_Explode");
        } else if (gPam.clips.animation3 && (String(g.id || "").toLowerCase() === "backpack" || gCh.includes("GridItemBackpack"))) {
          destroyClip = "animation3";
          if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_LostCity_Pack_Explode");
        } else if (gPam.clips.death && (Boolean(gm && gm.isArcadeCabinet) || gCh.includes("GridItemEightiesArcadeCabinet"))) {
          destroyClip = "death";
          if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Eighties_Arcade_BreakCabinet_03");
        } else if (gPam.clips.die && String(g.popAnim || "").toUpperCase() === "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE") {
          destroyClip = "die";
          if (typeof this._playSfx === "function") this._playSfx("Play_Zomb_Beach_Octo_Die", g.col);
        } else if (String(g.popAnim || "").toUpperCase() === "POPANIM_GRAVESTONES_DARK_SPAWNER") {
          const wantSpDie = (g._spawnerAnimPhase === "open" || g._spawnerAnimPhase === "opening") ? "open_die" : "closed_die";
          if (gPam.clips[wantSpDie]) destroyClip = wantSpDie;
        }
        if (destroyClip && g.popAnim) {
          const gPropsD = (gm && gm.props) || g.props || {};
          const offGD = gPropsD.PopAnimRenderOffset || null;
          if (destroyClip === "die" && String(g.popAnim).toUpperCase() === "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE") {
            const dcMetaSq = gPam.clips[destroyClip];
            const dcDurSq = (dcMetaSq && dcMetaSq.frameCount && dcMetaSq.fps) ? (dcMetaSq.frameCount / dcMetaSq.fps) : 2.0;
            this.splats.push({
              pam: g.popAnim,
              clip: destroyClip,
              x: gx,
              y: LAWN_Y + (g.row + 62.0 / 76.0) * CELL_H,
              pamAnchor: (offGD && Number.isFinite(Number(offGD.x)) && Number.isFinite(Number(offGD.y))) ? [Number(offGD.x) * 2.0, Number(offGD.y) * 2.0] : [198.0, 230.0],
              pamAnchorInPamUnits: true,
              scale: 1.0,
              elapsed: 0,
              dur: dcDurSq,
            });
            destroyClip = "";
          }
        }
        if (destroyClip && g.popAnim) {
          const dcMeta = gPam.clips[destroyClip];
          const dcDur = (dcMeta && dcMeta.frameCount && dcMeta.fps) ? (dcMeta.frameCount / dcMeta.fps) : 1.27;
          this.splats.push({
            pam: g.popAnim,
            clip: destroyClip,
            x: gx,
            y: LAWN_Y + (g.row + 0.78) * CELL_H,
            scale: 0.92,
            elapsed: 0,
            dur: dcDur,
          });
        }
      }
      this._recordDestroyedGridItem(g.id);
      this.gridItems.splice(giIdx, 1);
    },
  });
}
export default installGridItemRuntime;
