/* APK WaveManagerModule & WaveAction Dispatcher (engine/levelModules/WaveManagerModule.mjs) */
let _installWaveManagerModule_done = false;
export function installWaveManagerModule() {
  if (_installWaveManagerModule_done) return;
  _installWaveManagerModule_done = true;

  const { COLS, ROWS, ZOMBIE_CELL_Y, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; }); }


  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.WaveManagerModule, "apk_classes/levelModules/WaveManagerModule.js", {
    _h3_waveActionChain(objclass, alias = "", domain = "") {
      if (domain && domain.toLowerCase() === "levelmodules" && this.catalog && this.catalog.levelModules && alias) {
        const mod = this.catalog.levelModules[alias];
        if (mod && Array.isArray(mod.classChain)) return mod.classChain;
      }
      const cls = String(objclass || "");
      if (!cls) return ["WaveActionProperties"];
      const parentMap = {
        SpawnWhackAZombiesProperties: ["SpawnWhackAZombiesProperties", "SpawnZombiesFromGridItemSpawnerProps", "SpawnZombiesJitteredWaveActionProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        SpawnWhackAZombiesProps: ["SpawnWhackAZombiesProps", "SpawnZombiesDelayedFromGridItemsProps", "SpawnZombiesFromGridItemSpawnerProps", "SpawnZombiesJitteredWaveActionProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        SpawnZombiesDelayedFromGridItemsProps: ["SpawnZombiesDelayedFromGridItemsProps", "SpawnZombiesFromGridItemSpawnerProps", "SpawnZombiesJitteredWaveActionProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        SpawnZombiesFromGridItemSpawnerProps: ["SpawnZombiesFromGridItemSpawnerProps", "SpawnZombiesJitteredWaveActionProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        SpawnZombiesFromGroundSpawnerProps: ["SpawnZombiesFromGroundSpawnerProps", "SpawnZombiesJitteredWaveActionProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        SpawnZombiesJitteredWaveActionProps: ["SpawnZombiesJitteredWaveActionProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        StormZombieSpawnerProps: ["StormZombieSpawnerProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        HamsterZombieSpawnerProps: ["HamsterZombieSpawnerProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        RaidingPartyZombieSpawnerProps: ["RaidingPartyZombieSpawnerProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        ParachuteRainZombieSpawnerProps: ["ParachuteRainZombieSpawnerProps", "ZombieRainSpawnerProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        SpiderRainZombieSpawnerProps: ["SpiderRainZombieSpawnerProps", "ZombieRainSpawnerProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        BassRainZombieSpawnerProps: ["BassRainZombieSpawnerProps", "ZombieRainSpawnerProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        ZombieRainSpawnerProps: ["ZombieRainSpawnerProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        BeachStageEventZombieSpawnerProps: ["BeachStageEventZombieSpawnerProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        ZombieHeroSpawnerProps: ["ZombieHeroSpawnerProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
        SpawnGravestonesWaveActionProps: ["SpawnGravestonesWaveActionProps", "SpawnGridItemsWaveActionProps", "WaveActionProperties"],
        SpawnModernPortalsWaveActionProps: ["SpawnModernPortalsWaveActionProps", "SpawnGridItemsWaveActionProps", "WaveActionProperties"],
        SpawnGridItemsWaveActionProps: ["SpawnGridItemsWaveActionProps", "WaveActionProperties"],
        FrostWindWaveActionProps: ["FrostWindWaveActionProps", "WaveActionProperties"],
        TidalChangeWaveActionProps: ["TidalChangeWaveActionProps", "WaveActionProperties"],
        DinoWaveActionProps: ["DinoWaveActionProps", "WaveActionProperties"],
        SunDropperWaveActionProps: ["SunDropperWaveActionProps", "WaveActionProperties"],
        ModifyConveyorWaveActionProps: ["ModifyConveyorWaveActionProps", "WaveActionProperties"],
        SproutPlantingWaveActionProps: ["SproutPlantingWaveActionProps", "WaveActionProperties"],
        SeedBankWaveActionProps: ["SeedBankWaveActionProps", "WaveActionProperties"],
        PlankWaveActionProps: ["PlankWaveActionProps", "WaveActionProperties"],
        LawnSwapWaveActionProps: ["LawnSwapWaveActionProps", "WaveActionProperties"],
      };
      return parentMap[cls] || [cls, "WaveActionProperties"];
    },

    _r4_getNimbleSpeedMultiplier() {
      const srcObjs = this.state && this.state.source && Array.isArray(this.state.source.objects)
        ? this.state.source.objects
        : [];
      for (let i = 0; i < srcObjs.length; i++) {
        const obj = srcObjs[i];
        if (obj && (obj.objclass === "ZombieNimbleZombieQuickProperties" || obj.objclass === "ZombieNimbleZombieQuickModule")) {
          const mult = Number(obj.objdata && obj.objdata.SpeedMultiplier);
          if (Number.isFinite(mult) && mult > 0) return mult;
        }
      }
      return 1.0;
    },

    _h3_resolveBannerMessage(rawMsg, fallbackText = "") {
      if (typeof rawMsg === "string" && rawMsg.trim() === "") return "";
      if (typeof rawMsg !== "string" || !rawMsg) return fallbackText;
      if (rawMsg.startsWith("[") && rawMsg.endsWith("]")) {
        const key = rawMsg.slice(1, -1);
        const dict = (this.catalog && this.catalog.strings) || {};
        if (dict[key]) return dict[key];
        if (dict[rawMsg]) return dict[rawMsg];
        return fallbackText;
      }
      return rawMsg;
    },

    _h3_resolveStatefulRow(rawRow, rowTracker) {
      if (typeof rawRow === "string" && rawRow.trim().toLowerCase() === "prev") {
        if (rowTracker && typeof rowTracker.prev === "number" && rowTracker.prev >= 0 && rowTracker.prev < ROWS) {
          return rowTracker.prev;
        }
        const picked = Math.floor(Math.random() * ROWS);
        if (rowTracker) rowTracker.prev = picked;
        return picked;
      }
      if (rawRow !== null && rawRow !== undefined && rawRow !== "") {
        const num = Number(rawRow);
        if (Number.isFinite(num)) {
          const rounded = Math.round(num);
          if (rounded >= 1 && rounded <= ROWS) {
            const lane = rounded - 1;
            if (rowTracker) rowTracker.prev = lane;
            return lane;
          }
          if (rounded > ROWS) {
            return rounded - 1;
          }
        }
      }
      const randLane = Math.floor(Math.random() * ROWS);
      if (rowTracker) rowTracker.prev = randLane;
      return randLane;
    },

    _h3_resolveSpawnPattern(action, fields) {
      if (
        action &&
        action._info &&
        action._info.spawnPattern &&
        Array.isArray(action._info.spawnPattern.RowStartOffset) &&
        Array.isArray(action._info.spawnPattern.RowBetweenOffset)
      ) {
        return {
          RowStartOffset: action._info.spawnPattern.RowStartOffset,
          RowBetweenOffset: action._info.spawnPattern.RowBetweenOffset,
        };
      }
      const patName = fields && fields.ZombieSpawnPattern ? String(fields.ZombieSpawnPattern) : "";
      if (!patName) return null;
      const idx = this._h3_ensureZombieEngineIndex();
      const parsed = this._h3_parseRtid(patName);
      const key = parsed ? parsed.alias : patName;
      const loc = idx.localObjectsByAlias.get(key) || idx.localObjectsByAlias.get(key.toLowerCase());
      if (loc && loc.objdata && Array.isArray(loc.objdata.RowStartOffset)) {
        return {
          RowStartOffset: loc.objdata.RowStartOffset,
          RowBetweenOffset: loc.objdata.RowBetweenOffset || [0, 0, 0, 0, 0],
        };
      }
      for (const ps of (this.catalog && this.catalog.propertySheets) || []) {
        if (!ps) continue;
        if (ps.id === key || (Array.isArray(ps.aliases) && ps.aliases.includes(key))) {
          const od = (ps.obb && ps.obb.objdata) || {};
          if (Array.isArray(od.RowStartOffset)) {
            return {
              RowStartOffset: od.RowStartOffset,
              RowBetweenOffset: od.RowBetweenOffset || [0, 0, 0, 0, 0],
            };
          }
        }
      }
      return null;
    },

    _h3_resolveActionPlantfoodCount(fields) {
      if (!fields) return 0;
      const addPf = Number(fields.AdditionalPlantfood ?? 0);
      if (Number.isFinite(addPf) && addPf > 0) return Math.round(addPf);
      if (Array.isArray(fields.DynamicPlantfood) && fields.DynamicPlantfood.length > 0) {
        for (const v of fields.DynamicPlantfood) {
          const nv = Number(v);
          if (Number.isFinite(nv) && nv > 0) return Math.round(nv);
        }
      }
      return 0;
    },

    _h3_expandActionZombieList(action, fields) {
      const out = [];
      const srcList = Array.isArray(action && action.zombies)
        ? action.zombies
        : (fields && Array.isArray(fields.Zombies) ? fields.Zombies : []);
      for (const item of srcList) {
        if (!item) continue;
        if (typeof item === "string") {
          const parsed = this._h3_parseRtid(item);
          out.push({ id: parsed ? parsed.alias : item, row: null });
          continue;
        }
        const rawType = item.id || item.Type || "";
        const parsed = this._h3_parseRtid(rawType);
        const zAlias = parsed ? parsed.alias : String(rawType || "");
        if (!zAlias) continue;
        const cnt = Math.max(1, Number(item.count || 1));
        const rawRow = item.row !== undefined ? item.row : (item.Row !== undefined ? item.Row : null);
        for (let k = 0; k < cnt; k++) {
          out.push({ id: zAlias, row: rawRow });
        }
      }
      return out;
    },

    _h3_resolveDinoSpec(rawDinoType, rawDuration) {
      const cat = this.catalog || {};
      const dinos = Array.isArray(cat.dinos) ? cat.dinos : [];
      const creatures = Array.isArray(cat.creatureTypes) ? cat.creatureTypes : [];
      const sheets = (cat.solsticeRules && Array.isArray(cat.solsticeRules.dinoPropertySheets))
        ? cat.solsticeRules.dinoPropertySheets
        : (Array.isArray(cat.propertySheets) ? cat.propertySheets : []);

      let enumEntry = null;
      if (typeof rawDinoType === "number" || (typeof rawDinoType === "string" && /^-?\d+$/.test(rawDinoType.trim()))) {
        const numVal = Number(rawDinoType);
        enumEntry = dinos.find((d) => d.value === numVal) || dinos[0] || null;
      } else if (typeof rawDinoType === "string" && rawDinoType) {
        const low = rawDinoType.trim().toLowerCase().replace(/^dino_?/, "");
        enumEntry = dinos.find((d) => String(d.id || "").toLowerCase() === low)
          || dinos.find((d) => low.startsWith(String(d.id || "").toLowerCase()) || low.endsWith(String(d.id || "").toLowerCase()))
          || dinos[0]
          || null;
      } else {
        enumEntry = dinos[0] || null;
      }

      const enumIdx = enumEntry ? Math.max(0, dinos.indexOf(enumEntry)) : 0;
      const dinoId = enumEntry ? String(enumEntry.id) : "raptor";
      let creature = creatures[enumIdx] || creatures[0] || null;
      for (const cr of creatures) {
        const od = (cr && cr.obb && cr.obb.objdata) || {};
        const tn = String(od.TypeName || cr.id || "").toLowerCase();
        if (dinoId && (tn === `dino${dinoId.toLowerCase()}` || tn.endsWith(dinoId.toLowerCase()))) {
          creature = cr;
          break;
        }
      }

      const crOd = (creature && creature.obb && creature.obb.objdata) || {};
      const popAnim = crOd.PopAnim || "";
      const propsParsed = this._h3_parseRtid(crOd.Properties);
      const sheet = (propsParsed && sheets.find((s) => s.id === propsParsed.alias)) || sheets[enumIdx] || null;
      const sheetClass = (sheet && sheet.objclass) || "";
      const cDefs = (cat.classDefaults && sheetClass && cat.classDefaults[sheetClass]) || {};
      const sheetOd = { ...cDefs, ...((sheet && sheet.obb && sheet.obb.objdata) || {}) };
      delete sheetOd._src;
      const waveSpan = Math.max(0, Math.round(Number(rawDuration) || 0));
      const baseTimeout = Math.max(8.0, Number(sheetOd.Timeout || 30.0));
      const dur = waveSpan > 0 ? Math.max(baseTimeout, waveSpan * 25.0) : baseTimeout;

      return {
        id: (creature && creature.id) || `dino${dinoId}`,
        creatureClass: crOd.CreatureClass || (enumEntry && enumEntry.creatureClass) || "",
        animRigClass: crOd.AnimRigClass || (enumEntry && enumEntry.animRigClass) || "",
        waveDuration: waveSpan,
        dinoType: dinoId,
        sheetClass,
        enumValue: enumEntry ? enumEntry.value : 0,
        popAnim: popAnim || (enumEntry && enumEntry.popAnim) || "",
        dur,
        sheet: Object.keys(sheetOd).length ? sheetOd : ((enumEntry && enumEntry.sheet) || {}),
      };
    },

    _h3_resolvePortalSpec(rawPortalType) {
      const idx = this._h3_ensureZombieEngineIndex();
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const portals = idx.gridByClass.get("GridItemZombiePortal") || [];
      const pKey = String(rawPortalType || "").toLowerCase();

      if (gridIdx && gridIdx.byId.has(pKey)) {
        const gm = gridIdx.byId.get(pKey);
        if (gm && gm.isPortal) {
          const od = gm.props || {};
          const rawPool = Array.isArray(od.ZombieTypesToSpawn) ? od.ZombieTypesToSpawn : [];
          return {
            portalType: gm.portalWorld || pKey,
            portalGridId: gm.id,
            popAnim: gm.popAnim || od.PopAnim || "POPANIM_EFFECTS_MODERN_PORTAL",
            zombieTypesToSpawn: rawPool
              .filter((e) => e && typeof e.ZombieTypeName === "string" && e.ZombieTypeName)
              .map((e) => ({ id: e.ZombieTypeName, weight: Math.max(1, Number(e.Weight ?? 10)) })),
            spawnMethod: od.ZombieSpawnMethod || "Random",
            timeBetweenSpawns: this._h3_rollValueRange(od.TimeBetweenSpawns, 3.2),
          };
        }
      }

      let matched = portals.find((g) => g.id.toLowerCase() === pKey)
        || portals.find((g) => g.id.toLowerCase().endsWith("_" + pKey))
        || portals.find((g) => String(g.portalWorld || "").toLowerCase() === pKey)
        || portals[0]
        || null;

      const od = (matched && matched.obb && matched.obb.props && matched.obb.props.objdata) || {};
      const rawPool = Array.isArray(od.ZombieTypesToSpawn) ? od.ZombieTypesToSpawn : [];
      const zombiePool = [];
      for (const entry of rawPool) {
        if (entry && typeof entry.ZombieTypeName === "string" && entry.ZombieTypeName) {
          zombiePool.push({
            id: entry.ZombieTypeName,
            weight: Math.max(1, Number(entry.Weight ?? 10)),
          });
        }
      }
      return {
        portalType: matched ? (matched.portalWorld || pKey) : pKey,
        portalGridId: matched ? matched.id : "",
        popAnim: (matched && matched.popAnim) || od.PopAnim || "POPANIM_EFFECTS_MODERN_PORTAL",
        zombieTypesToSpawn: zombiePool,
        spawnMethod: od.ZombieSpawnMethod || "Random",
        timeBetweenSpawns: this._h3_rollValueRange(od.TimeBetweenSpawns, 3.2),
      };
    },

    _rollNextWaveHpThreshold() {
      const wc = (this.state && this.state.waveConfig) || {};
      const lo = clamp(Number(wc.minNextWaveHp ?? 0.24), 0.05, 0.98);
      const hi = clamp(Number(wc.maxNextWaveHp ?? 0.32), lo, 0.99);
      return Math.round((lo + Math.random() * (hi - lo)) * 100) / 100;
    },

    _buildRuntimeWaves() {
      if (!this.state) {
        this.runtimeWaves = [];
        return;
      }
      const wc = this.state.waveConfig || {};
      const esc = wc.escalation || {};
      const manual = Array.isArray(this.state.waves) ? this.state.waves : [];
      const waveCountCfg = Number(wc.waveCount || 0);

      const firstHasContent = manual.length > 0 && (
        (Array.isArray(manual[0].actions) && manual[0].actions.length > 0) ||
        (Array.isArray(manual[0].zombies) && manual[0].zombies.length > 0) ||
        (Array.isArray(manual[0].ambushes) && manual[0].ambushes.length > 0)
      );
      const explicitZeroWaves = !esc.enabled && manual.length === 0 && wc.waveCount === 0;
      const total = explicitZeroWaves
        ? 0
        : (esc.enabled && (!manual.length || (manual.length === 1 && !firstHasContent))
          ? Math.max(1, Number(esc.flagCount || 2) * Number(esc.wavesPerFlag || 8))
          : Math.max(1, manual.length || waveCountCfg || 1));

      this.runtimeWaves = [];
      for (let i = 0; i < total; i++) {
        const mw = manual[i]
          ? JSON.parse(JSON.stringify(manual[i]))
          : { actions: [], zombies: [], ambushes: [] };

        if (!Array.isArray(mw.zombies)) {
          mw.zombies = [];
          if (Array.isArray(mw.actions)) {
            const previewRowTracker = { prev: -1 };
            for (const act of mw.actions) {
              if (!act) continue;
              const chain = new Set(this._h3_waveActionChain(act.objclass, act.alias, act.domain));
              if (!chain.has("SpawnZombiesJitteredWaveActionProps") && !chain.has("StormZombieSpawnerProps")) continue;
              const zList = this._h3_expandActionZombieList(act, act.fields || {});
              for (const zItem of zList) {
                const lane = this._h3_resolveStatefulRow(zItem.row, previewRowTracker);
                mw.zombies.push({
                  id: zItem.id,
                  row: lane + 1,
                  count: 1,
                  plantfood: 0,
                  delay: 0,
                });
              }
            }
          }
        }

        const startPts = esc.startingPoints != null ? Number(esc.startingPoints) : 0;
        const incPts = esc.pointIncrement != null ? Number(esc.pointIncrement) : 0;
        if (esc.enabled && (Number.isFinite(startPts) || Number.isFinite(incPts)) && Array.isArray(esc.zombiePool) && esc.zombiePool.length > 0) {
          let budget = (Number.isFinite(startPts) ? startPts : 150) + i * (Number.isFinite(incPts) ? incPts : 100);
          const cands = esc.zombiePool
            .map((id) => this._h3_resolveZombieSpec(id))
            .filter(Boolean);
          const escalationEntries = [];
          let guard = 0;
          while (budget > 0 && cands.length > 0 && guard++ < 80) {
            const fit = cands.filter((z) => Math.max(50, Number(z.getProp("WavePointCost") || 100)) <= budget);
            if (!fit.length) break;
            const pick = fit[Math.floor(Math.random() * fit.length)];
            escalationEntries.push({ id: pick.id, row: null, count: 1 });
            mw.zombies.push({ id: pick.id, row: 0, count: 1, plantfood: 0, delay: 0 });
            budget -= Math.max(50, Number(pick.getProp("WavePointCost") || 100));
          }
          if (escalationEntries.length > 0) {
            if (!Array.isArray(mw.actions)) mw.actions = [];
            mw.actions.push({
              objclass: "SpawnZombiesJitteredWaveActionProps",
              fields: {
                AdditionalPlantfood: Number(esc.plantfoodCount || 0) > 0 && (i % 3 === 1) ? 1 : 0,
              },
              zombies: escalationEntries,
            });
          }
        }
        this.runtimeWaves.push(mw);
      }
    },

    _rollPfIndices(totalCount, pfCount) {
      const set = new Set();
      const n = Math.max(1, totalCount);
      const want = clamp(Math.round(pfCount || 0), 0, n);
      if (want <= 0) return set;
      const arr = Array.from({ length: n }, (_, idx) => idx);
      for (let i = n - 1; i > 0; i--) {
        const j = Math.floor(Math.random() * (i + 1));
        const tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
      }
      for (let k = 0; k < want; k++) set.add(arr[k]);
      return set;
    },

    _h3_estimateZombieTotalHp(zid) {
      const zSpec = this._h3_resolveZombieSpec(zid);
      if (!zSpec) return 270;
      const stages = zSpec.getProp("Stages");
      let stagesHp = 0;
      if (Array.isArray(stages) && stages.length > 0) {
        for (let i = 0; i < stages.length; i++) {
          stagesHp += Math.max(0, Number((stages[i] && (stages[i].HitPoints ?? stages[i].Hitpoints)) || 0));
        }
      }
      const baseHp = stagesHp > 0 ? stagesHp : Number(zSpec.getProp("Hitpoints") ?? 270);
      let armorHp = 0;
      for (const ar of zSpec.armorsSrc || []) {
        const flags = new Set((ar.flags || []).map((f) => String(f).toLowerCase()));
        if (!flags.has("invincible") && !flags.has("passdamage")) {
          armorHp += Math.max(0, Number(ar.hp || 0));
        }
      }
      return baseHp + armorHp;
    },

    _executeWaveEvent(action, waveCtx = null) {
      const ctx = waveCtx || { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } };
      this._h3_executeRawWaveAction(action, ctx);
      return ctx;
    },

    _h3_executeRawWaveAction(action, waveCtx) {
      if (!action) return;
      const idx = this._h3_ensureZombieEngineIndex();
      let objclass = action.objclass || "";
      let fields = action.fields ? { ...action.fields } : (action.objdata ? { ...action.objdata } : {});
      let actionRef = action;

      if (!objclass && action.domain && action.alias) {
        const domLow = String(action.domain).toLowerCase();
        if (domLow === "levelmodules" && this.catalog && this.catalog.levelModules && this.catalog.levelModules[action.alias]) {
          const extMod = this.catalog.levelModules[action.alias];
          objclass = extMod.objclass || "";
          fields = { ...((extMod.obb && extMod.obb.objdata) || {}), ...fields };
          actionRef = { ...action, objclass, fields };
        } else if (domLow === "currentlevel" || action.domain === ".") {
          const loc = idx.localObjectsByAlias.get(action.alias) || idx.localObjectsByAlias.get(action.alias.toLowerCase());
          if (loc) {
            objclass = loc.objclass || "";
            fields = { ...(loc.objdata || {}), ...fields };
            actionRef = { ...action, objclass, fields };
          }
        } else if (domLow === "herotypes" && typeof this._r4_resolveHeroSpawnerProps === "function") {
          const heroSpec = this._r4_resolveHeroSpawnerProps(action.alias);
          if (heroSpec) {
            objclass = "ZombieHeroSpawnerProps";
            fields = { ...heroSpec, ...fields };
            actionRef = { ...action, objclass, fields };
          }
        }
      }

      const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[objclass]) || {};
      const getField = (k) => (fields[k] !== undefined ? fields[k] : cDefs[k]);
      const nimbleMult = this._r4_getNimbleSpeedMultiplier();

      const notifEvents = getField("NotificationEvents");
      if (Array.isArray(notifEvents) && notifEvents.length > 0) {
        for (const ev of notifEvents) {
          if (typeof ev === "string" && ev) {
            this._r4_applyMusicalJam(ev);
          }
        }
      }

      const chain = new Set(this._h3_waveActionChain(objclass, action.alias, action.domain));
      const rowTracker = waveCtx.rowTracker;

      if (chain.has("ZombieHeroSpawnerProps")) {
        const spawnType = String(getField("ZombieSpawnType") || "") || this._h3_pickStageEntityId("basic");
        const pat = String(getField("SpawnPattern") || "diamond").toLowerCase();
        const trigTime = Math.max(0, Number(getField("TriggerAtTime") ?? 0));
        const trigIv = Math.max(0, Number(getField("TriggerInterval") ?? 0));
        const trigMax = Math.max(1, Number(getField("TriggerMax") ?? 1));
        const activeHero = this.zombies.find((z) => z && z.hp > 0 && Array.isArray(z.classChain) && z.classChain.includes("ZombieHero"));
        for (let k = 0; k < trigMax; k++) {
          const d = trigTime + k * trigIv;
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, d);
          waveCtx.plannedHp += this._h3_estimateZombieTotalHp(spawnType);
          const fireHeroWave = () => {
            const anchorZ = (activeHero && activeHero.hp > 0)
              ? activeHero
              : { x: LAWN_X + 6.5 * CELL_W, row: Math.floor(ROWS / 2) };
            if (typeof this._r4_executeHeroPatternSpawn === "function") {
              this._r4_executeHeroPatternSpawn(anchorZ, spawnType, pat);
            } else {
              this.spawnZombie(spawnType, anchorZ.row, anchorZ.x - CELL_W, false);
            }
          };
          if (d <= 0.02) fireHeroWave();
          else this.pendingAmbushActions.push({ rem: d, fn: fireHeroWave });
        }
        return;
      }

      if (chain.has("SpawnZombiesFromGridItemSpawnerProps")) {
        const isWhackSpawner = chain.has("SpawnWhackAZombiesProperties") || chain.has("SpawnWhackAZombiesProps");
        const rawGridTypes = getField("GridTypes") || [];
        const wantedGrids = [];
        for (const gt of rawGridTypes) {
          const parsed = this._h3_parseRtid(gt);
          const gId = parsed ? parsed.alias : String(gt || "");
          if (gId) wantedGrids.push(gId.toLowerCase());
        }
        const wantedSet = new Set(wantedGrids);

        const matchingOnLawn = this.gridItems.filter((g) => {
          const gl = String(g.id || "").toLowerCase();
          if (wantedSet.size > 0) return wantedSet.has(gl);
          const gCat = this.gridMap.get(gl);
          if (!gCat || !Array.isArray(gCat.classChain)) return false;
          if (isWhackSpawner && gCat.classChain.includes("GridItemWhackPuddle")) return true;
          return gCat.classChain.includes("GridItemGravestone");
        });
        const matchingOffLawn = (this.offLawnSimGrids || [])
          .filter((og) => {
            const gl = String(og.TypeName || og.id || "").toLowerCase();
            return wantedSet.size > 0 && wantedSet.has(gl);
          })
          .map((og) => ({ col: Number(og.GridX ?? og.col ?? 8), row: Number(og.GridY ?? og.row ?? 6), offLawn: true }));

        const matchingGrids = [...matchingOnLawn, ...matchingOffLawn];
        if (isWhackSpawner && matchingGrids.length > 1 && typeof this._w6c_shuffleInPlace === "function") {
          this._w6c_shuffleInPlace(matchingGrids);
        }
        const suppress = getField("SuppressActionIfNoGridItemsFound") !== false;
        if (!matchingGrids.length && suppress) return;

        const rawMsg = getField("WaveStartMessage");
        const cleanMsg = this._h3_resolveBannerMessage(rawMsg, "");
        if (cleanMsg) this._showBanner(cleanMsg, "warning", 7.5);
        if (!isWhackSpawner && matchingGrids.length > 0) {
          this._playSfx(String(getField("SpawnSoundID") || "Play_UI_Necromancy"));
        }

        const zEntries = this._h3_expandActionZombieList(actionRef, fields);
        if (!zEntries.length) return;

        const pfCount = this._h3_resolveActionPlantfoodCount(fields);
        const pfSet = this._rollPfIndices(zEntries.length, pfCount);
        const sunCarriers = Math.max(0, Number(getField("SunCarrierCount") || 0));
        const sunSet = this._rollPfIndices(zEntries.length, sunCarriers);
        const sunUnit = idx.defaultSunValue || 50;
        const sunDropAmt = isWhackSpawner ? sunUnit : sunUnit * 2;
        const speedMult = Number(getField("ZombieSpeedMultiplier") || 1.0) * nimbleMult;
        const fullSpawnLead = Math.max(0, Number(getField("TimeBeforeFullSpawn") || 0));
        const waitSec = Math.max(0, Number(getField("ZombieSpawnWaitTime") || 0)) + fullSpawnLead;
        const groupSize = Math.max(1, Number(getField("GroupSize") || zEntries.length));
        const groupGap = Math.max(0, Number(getField("TimeBetweenGroups") || 0));
        const forcedCond = getField("ForcedCondition");
        const extraCond = getField("ZombieCondition");
        const targets = matchingGrids.length ? matchingGrids : [{ col: 6, row: 2, offLawn: false }];

        zEntries.forEach((ze, zIdx) => {
          const gCell = targets[zIdx % targets.length];
          const delay = waitSec + Math.floor(zIdx / groupSize) * groupGap + (zIdx % groupSize) * 0.16;
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delay);
          waveCtx.plannedHp += this._h3_estimateZombieTotalHp(ze.id);
          const overrides = {
            ...(sunSet.has(zIdx) ? { dropSun: sunDropAmt } : {}),
            ...(speedMult > 0 && speedMult !== 1.0 ? { speedMultiplier: speedMult } : {}),
            ...(forcedCond && forcedCond.Condition && forcedCond.Condition !== "none" ? { forcedCondition: forcedCond } : {}),
            ...(typeof extraCond === "string" && extraCond && extraCond !== "none" ? { forcedCondition: { Condition: extraCond, Duration: 10.0 } } : {}),
            ...(gCell.offLawn ? { allowOffLawnRow: true } : {}),
          };
          const spawnFn = () => {
            if (gCell.offLawn || gCell.row >= ROWS) {
              this.spawnZombie(ze.id, gCell.row, LAWN_X + (clamp(gCell.col, 0, COLS - 1) + 0.5) * CELL_W, pfSet.has(zIdx), overrides);
            } else {
              this._spawnRisingZombie(ze.id, gCell.col, gCell.row, { ...overrides, hasPf: pfSet.has(zIdx) });
            }
          };
          if (delay <= 0.02) spawnFn();
          else this.pendingAmbushActions.push({ rem: delay, fn: spawnFn });
        });
        return;
      }

      if (chain.has("SpawnZombiesFromGroundSpawnerProps")) {
        const cLo = clamp(Number(getField("ColumnStart") ?? 2) - 1, 0, COLS - 1);
        const cHi = clamp(Number(getField("ColumnEnd") ?? 9) - 1, cLo, COLS - 1);
        const zEntries = this._h3_expandActionZombieList(actionRef, fields);
        const pfCount = this._h3_resolveActionPlantfoodCount(fields);
        const pfSet = this._rollPfIndices(zEntries.length, pfCount);
        const forcedCond = getField("ForcedCondition");
        const rawMsg = getField("WaveStartMessage");
        const cleanMsg = this._h3_resolveBannerMessage(rawMsg, "");
        if (cleanMsg) this._showBanner(cleanMsg, "warning", 7.5);

        zEntries.forEach((ze, zIdx) => {
          const lane = this._h3_resolveStatefulRow(ze.row, rowTracker);
          const col = cLo + Math.floor(Math.random() * (cHi - cLo + 1));
          const delay = zIdx * 0.16;
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delay);
          waveCtx.plannedHp += this._h3_estimateZombieTotalHp(ze.id);
          const overrides = {
            hasPf: pfSet.has(zIdx),
            ...(nimbleMult !== 1.0 ? { speedMultiplier: nimbleMult } : {}),
            ...(forcedCond && forcedCond.Condition && forcedCond.Condition !== "none" ? { forcedCondition: forcedCond } : {}),
          };
          if (delay <= 0.02) this._spawnRisingZombie(ze.id, col, lane, overrides);
          else this.pendingAmbushActions.push({ rem: delay, fn: () => this._spawnRisingZombie(ze.id, col, lane, overrides) });
        });
        return;
      }

      if (chain.has("StormZombieSpawnerProps") || chain.has("HamsterZombieSpawnerProps")) {
        const stormType = String(getField("Type") || "sandstorm").toLowerCase();
        const isHamsterSpawner = chain.has("HamsterZombieSpawnerProps");
        if (isHamsterSpawner) {
          this._playSfx("Play_UI_Game_Hamsterstorm");
        } else {
          const msgKey = stormType === "snowstorm" ? "[WARNING_SNOWSTORM]" : "[WARNING_SANDSTORM]";
          const bannerTxt = this._h3_resolveBannerMessage(msgKey, stormType === "snowstorm" ? "Snowstorm!" : "Sandstorm!");
          if (bannerTxt) this._showBanner(bannerTxt, "warning", 7.5);
          this._playSfx(stormType === "snowstorm" ? "Play_UI_Game_Icestorm" : "Play_UI_Game_Sandstorm");
          const rearPam = stormType === "snowstorm" ? "POPANIM_EFFECTS_SNOWSTORM_REAR" : "POPANIM_EFFECTS_SANDSTORM_REAR";
          const topPam = stormType === "snowstorm" ? "POPANIM_EFFECTS_SNOWSTORM_TOP" : "POPANIM_EFFECTS_SANDSTORM_TOP";
          this._getPam("popanim", rearPam);
          this._getPam("popanim", topPam);
        }

        // StormZombieSpawnerProps ColumnStart/ColumnEnd are 0-based grid columns (0..8, C++ default 5..8)
        const cLo = clamp(Math.round(Number(getField("ColumnStart") ?? 5)), 0, COLS - 1);
        const cHi = clamp(Math.round(Number(getField("ColumnEnd") ?? 8)), cLo, COLS - 1);
        const gSize = Math.max(1, Number(getField("GroupSize") || 1));
        const gGap = Math.max(0.2, Number(getField("TimeBetweenGroups") ?? 1.0));
        const zEntries = this._h3_expandActionZombieList(actionRef, fields);
        const pfCount = this._h3_resolveActionPlantfoodCount(fields);
        const pfSet = this._rollPfIndices(zEntries.length, pfCount);
        const simRowsStorm = Array.isArray(actionRef.simRows)
          ? actionRef.simRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS)
          : [];

        zEntries.forEach((ze, zIdx) => {
          const hasExplicitZeRow = ze && ze.row !== null && ze.row !== undefined && ze.row !== "";
          const lane = (!hasExplicitZeRow && simRowsStorm.length > 0)
            ? simRowsStorm[zIdx % simRowsStorm.length]
            : this._h3_resolveStatefulRow(ze.row, rowTracker);
          const delay = Math.floor(zIdx / gSize) * gGap + (zIdx % gSize) * 0.18;
          const targetCol = cLo + Math.floor(Math.random() * (cHi - cLo + 1));
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delay);
          waveCtx.plannedHp += this._h3_estimateZombieTotalHp(ze.id);
          this._getPam("zombie", ze.id);
          const spawnFn = () => {
            if (isHamsterSpawner) {
              this.spawnZombie(ze.id, lane, LAWN_X + COLS * CELL_W + 48, pfSet.has(zIdx), nimbleMult !== 1.0 ? { speedMultiplier: nimbleMult } : null);
            } else {
              this._spawnStormZombie(ze.id, stormType, targetCol, {
                row: lane,
                hasPf: pfSet.has(zIdx),
                ...(nimbleMult !== 1.0 ? { speedMultiplier: nimbleMult } : {}),
              });
            }
          };
          if (delay <= 0.02) spawnFn();
          else this.pendingAmbushActions.push({ rem: delay, fn: spawnFn });
        });
        return;
      }

      if (chain.has("RaidingPartyZombieSpawnerProps")) {
        const bannerTxt = this._h3_resolveBannerMessage("[WARNING_RAIDINGPARTY]", "Raiding Party!");
        if (bannerTxt) this._showBanner(bannerTxt, "warning", 7.5);
        const swashId = this._h3_pickZombieByCppClass("ZombieSwashbuckler");
        if (!swashId) return;
        this._getPam("zombie", swashId);
        const swashSpec = this._h3_resolveZombieSpec(swashId);
        const minLand = swashSpec ? Number(swashSpec.getProp("MinLandingColumn") ?? 5) : 5;
        const maxLand = swashSpec ? Math.max(minLand, Number(swashSpec.getProp("MaxLandingColumn") ?? 5)) : 5;

        const cnt = Math.max(1, Number(getField("SwashbucklerCount") || 4));
        const gSize = Math.max(1, Number(getField("GroupSize") || 2));
        const gGap = Math.max(0.25, Number(getField("TimeBetweenGroups") ?? 1.0));
        const hasSimCols = typeof actionRef.simColStart === "number" || typeof actionRef.simColEnd === "number";
        const raidColLo = hasSimCols
          ? clamp(Math.round(Number(actionRef.simColStart ?? 4)), 0, COLS - 1)
          : clamp(Math.round(minLand >= 5 ? 4 : minLand), 0, COLS - 1);
        const raidColHi = hasSimCols
          ? clamp(Math.round(Number(actionRef.simColEnd ?? raidColLo)), raidColLo, COLS - 1)
          : clamp(Math.round(maxLand), raidColLo, COLS - 1);
        const simRowsRaid = Array.isArray(actionRef.simRows)
          ? actionRef.simRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS)
          : [];
        for (let i = 0; i < cnt; i++) {
          const delay = Math.floor(i / gSize) * gGap + (i % gSize) * 0.24;
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delay);
          waveCtx.plannedHp += this._h3_estimateZombieTotalHp(swashId);
          const pickRow = simRowsRaid.length > 0 ? simRowsRaid[i % simRowsRaid.length] : -1;
          const pickCol = raidColLo + Math.floor(Math.random() * (raidColHi - raidColLo + 1));
          const spawnFn = () => {
            const jitter = hasSimCols ? 0.48 : (0.35 + Math.random() * 0.25);
            const landX = LAWN_X + (clamp(pickCol, 0, COLS - 1) + jitter) * CELL_W;
            const z = this.spawnZombie(swashId, pickRow, landX);
            if (z && typeof this._initSwashbucklerSwingState === "function") {
              this._initSwashbucklerSwingState(z, landX, 1 + (i % 2));
            }
          };
          if (delay <= 0.02) spawnFn();
          else this.pendingAmbushActions.push({ rem: delay, fn: spawnFn });
        }
        return;
      }

      if (chain.has("ZombieRainSpawnerProps")) {
        const isParachute = chain.has("ParachuteRainZombieSpawnerProps");
        const isBass = chain.has("BassRainZombieSpawnerProps");
        const defaultFallbackMsg = isParachute ? "Parachute Rain!" : "Ambush!";
        const cleanMsg = this._h3_resolveBannerMessage(getField("WaveStartMessage"), defaultFallbackMsg);
        if (cleanMsg) this._showBanner(cleanMsg, "warning", 7.5);

        // ParachuteRain / SpiderRain / ZombieRain ColumnStart/ColumnEnd are 0-based grid columns (0..8, C++ default 5..8)
        const cLo = clamp(Math.round(Number(getField("ColumnStart") ?? 5)), 0, COLS - 1);
        const cHi = clamp(Math.round(Number(getField("ColumnEnd") ?? 8)), cLo, COLS - 1);
        const rawRainCnt = getField("SpiderCount") ?? getField("ZombieCount");
        const cnt = (rawRainCnt !== undefined && rawRainCnt !== null) ? Math.max(0, Math.round(Number(rawRainCnt) || 0)) : 4;
        if (cnt <= 0) return;
        const gSize = Math.max(1, Number(getField("GroupSize") || 1));
        const gGap = Math.max(0.2, Number(getField("TimeBetweenGroups") ?? 1.0));
        const fallDur = Math.max(0.6, Number(getField("ZombieFallTime") ?? 1.5));
        const simRowsRain = Array.isArray(actionRef.simRows)
          ? actionRef.simRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS)
          : [];

        let zid = String(getField("SpiderZombieName") || getField("ZombieName") || "");
        if (!zid) {
          zid = isParachute
            ? this._h3_pickZombieByCppClass("ZombieLostCityLostPilot")
            : (isBass ? this._h3_pickZombieByCppClass("ZombieEighties8BitBasic") : this._h3_pickZombieByCppClass("ZombieFutureImp"));
        }
        if (!zid) return;
        this._getPam("zombie", zid);

        for (let i = 0; i < cnt; i++) {
          const delay = Math.floor(i / gSize) * gGap + (i % gSize) * 0.24;
          const col = cLo + Math.floor(Math.random() * (cHi - cLo + 1));
          const pickRow = simRowsRain.length > 0 ? simRowsRain[i % simRowsRain.length] : -1;
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delay);
          waveCtx.plannedHp += this._h3_estimateZombieTotalHp(zid);
          const spawnFn = () => {
            const z = this.spawnZombie(zid, pickRow, LAWN_X + (col + 0.5) * CELL_W);
            if (!z) return;
            if (isParachute && z.isLostPilot) {
              const zmLp = typeof this._h4_getZombieMeta === "function" ? this._h4_getZombieMeta(z) : null;
              const lpProps = (zmLp && zmLp.props) || (z.obb && z.obb.props && z.obb.props.objdata) || {};
              z.parachutePhase = "drop";
              z.parachuteTimer = 47.0 / 30.0;
              z.parachuteElapsed = 0;
              z.parachuteHangNoEatTimer = Math.max(1.5, Number(lpProps.HangingNoEatTimeUntilDrop ?? 6.0));
              z.hangingAttackRectOffsetY = Number(lpProps.HangingAttackRectOffsetY ?? -30);
              z._parachuteLanded = false;
              // ZombieLostCityLostPilot (Regime A PAM-authored hang_drop/hang_idle): m_position.z = 0 in libPVZ2.so
              z.zHeightBoard = 0;
            } else {
              z.airDropDur = fallDur;
              z.airDropTimer = fallDur;
              z.isParachuteDrop = isParachute;
            }
          };
          if (delay <= 0.02) spawnFn();
          else this.pendingAmbushActions.push({ rem: delay, fn: spawnFn });
        }
        return;
      }

      if (chain.has("BeachStageEventZombieSpawnerProps")) {
        const rawMsg = getField("WaveStartMessage");
        const cleanMsg = rawMsg !== undefined
          ? this._h3_resolveBannerMessage(rawMsg, "")
          : this._h3_resolveBannerMessage("[WARNING_LOW_TIDE]", "Low Tide!");
        if (cleanMsg) this._showBanner(cleanMsg, "warning", 7.5);
        const rawBeachCnt = getField("ZombieCount");
        const cnt = (rawBeachCnt !== undefined && rawBeachCnt !== null) ? Math.max(0, Math.round(Number(rawBeachCnt) || 0)) : 4;
        if (cnt <= 0) return;

        // BeachStageEventZombieSpawnerProps ColumnStart/ColumnEnd are 0-based grid columns (0..8, C++ default 5..8)
        const nextTideBase = typeof this.tideCol === "number" && this.tideCol < COLS ? this.tideCol : 5;
        const cLo = clamp(Math.round(Number(getField("ColumnStart") ?? nextTideBase)), 0, COLS - 1);
        const cHi = clamp(Math.round(Number(getField("ColumnEnd") ?? 8)), cLo, COLS - 1);
        const gSize = Math.max(1, Number(getField("GroupSize") || 1));
        const gGap = Math.max(0.2, Number(getField("TimeBetweenGroups") ?? 0.5));
        const zid = String(getField("ZombieName") || "") || this._h3_pickStageEntityId("basic");
        if (!zid) return;
        const pfCount = this._h3_resolveActionPlantfoodCount(fields);
        const pfSet = this._rollPfIndices(cnt, pfCount);
        const simRowsBeach = Array.isArray(actionRef.simRows)
          ? actionRef.simRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS)
          : [];

        // BeachStageEventZombieSpawner::sub_12b44b8 (0x12b44b8): spawn centered POPANIM_BACKGROUNDS_WAVE_BIG "wave_crash"
        // at (waterRegionLeftX + 300.0f, waterRegionTopY + 260.0f) BU and emerge seaweed-draped zombies from the surf!
        this._getPam("popanim", "POPANIM_BACKGROUNDS_WAVE_BIG");
        this.activeTideWave = {
          elapsed: 0,
          dur: 41.0 / 30.0,
          targetCol: nextTideBase,
          mode: "wave_crash",
        };
        for (let i = 0; i < cnt; i++) {
          const col = cLo + Math.floor(Math.random() * (cHi - cLo + 1));
          const pickRow = simRowsBeach.length > 0 ? simRowsBeach[i % simRowsBeach.length] : -1;
          const delay = 0.35 + Math.floor(i / gSize) * gGap + (i % gSize) * 0.20;
          const overrides = { ...(pfSet.has(i) ? { hasPf: true } : {}), lowTideSpawn: true };
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delay);
          waveCtx.plannedHp += this._h3_estimateZombieTotalHp(zid);
          if (delay <= 0.02) this._spawnRisingZombie(zid, col, pickRow, overrides);
          else this.pendingAmbushActions.push({ rem: delay, fn: () => this._spawnRisingZombie(zid, col, pickRow, overrides) });
        }
        return;
      }

      if (chain.has("SpawnZombiesJitteredWaveActionProps")) {
        const zEntries = this._h3_expandActionZombieList(actionRef, fields);
        if (!zEntries.length) return;
        const pfCount = this._h3_resolveActionPlantfoodCount(fields);
        const pfSet = this._rollPfIndices(zEntries.length, pfCount);
        const pattern = this._h3_resolveSpawnPattern(actionRef, fields);
        const forcedCond = getField("ForcedCondition");
        const laneCounts = Array.from({ length: ROWS }, () => 0);

        zEntries.forEach((ze, zIdx) => {
          const lane = this._h3_resolveStatefulRow(ze.row, rowTracker);
          const zSpec = this._h3_resolveZombieSpec(ze.id);
          const zBoardSpeed = Math.max(0.05, Number(zSpec ? zSpec.getProp("Speed") : 0.16) * nimbleMult);
          const boardUnitsPerSec = zBoardSpeed * idx.cellWBoard;

          let delaySec = 0;
          let extraScreenPx = zIdx * 28;
          if (pattern && lane >= 0 && lane < ROWS) {
            const startOff = Number(pattern.RowStartOffset[lane] ?? 0);
            const betweenOff = Number(pattern.RowBetweenOffset[lane] ?? 0);
            const kInLane = laneCounts[lane];
            laneCounts[lane] = kInLane + 1;
            const totalBoardOffset = startOff + kInLane * betweenOff;
            if (totalBoardOffset > 0) {
              delaySec = totalBoardOffset / boardUnitsPerSec;
              extraScreenPx = 0;
            } else {
              delaySec = 0;
              extraScreenPx = totalBoardOffset * BOARD_TO_PX;
            }
          }

          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delaySec);
          waveCtx.plannedHp += this._h3_estimateZombieTotalHp(ze.id);

          const hasPf = pfSet.has(zIdx);
          const spawnX = LAWN_X + COLS * CELL_W + 30 + extraScreenPx;
          const hasForced = Boolean(forcedCond && forcedCond.Condition && forcedCond.Condition !== "none");
          const overrides = (hasForced || nimbleMult !== 1.0)
            ? {
              ...(hasForced ? { forcedCondition: forcedCond } : {}),
              ...(nimbleMult !== 1.0 ? { speedMultiplier: nimbleMult } : {}),
            }
            : null;

          if (delaySec > 0.05) {
            this._getPam("zombie", ze.id);
            if (!overrides) {
              this.pendingWaveSpawns.push({
                rem: delaySec,
                ze: {
                  id: ze.id,
                  row: lane + 1,
                  count: 1,
                  plantfood: hasPf ? 1 : 0,
                },
              });
            } else {
              this.pendingAmbushActions.push({
                rem: delaySec,
                fn: () => this.spawnZombie(ze.id, lane, spawnX, hasPf, overrides),
              });
            }
          } else {
            this.spawnZombie(ze.id, lane, spawnX, hasPf, overrides);
          }
        });
        return;
      }

      if (chain.has("SpawnModernPortalsWaveActionProps")) {
        const portalSpec = this._h3_resolvePortalSpec(getField("PortalType"));
        const pCol = clamp(Number(getField("PortalColumn") ?? 6), 0, COLS - 1);
        const pRow = clamp(Number(getField("PortalRow") ?? 2), 0, ROWS - 1);
        this._getPam("popanim", portalSpec.popAnim);
        const sfx = getField("SpawnSoundID") || "Play_UI_Modern_Portal_Start";
        if (sfx) this._playSfx(sfx, pCol);
        this.activePortals.push({
          ...portalSpec,
          col: pCol,
          row: pRow,
          elapsed: 0,
          dur: 12.5,
          spawnTimer: 1.25,
          spawned: 0,
        });
        return;
      }

      if (chain.has("SpawnGravestonesWaveActionProps") || chain.has("SpawnGridItemsWaveActionProps")) {
        const destroyClasses = getField("GridClassesToDestroy") || [];
        if (Array.isArray(destroyClasses) && destroyClasses.length > 0) {
          const destroySet = new Set(destroyClasses.map((c) => String(c)));
          for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
            const g = this.gridItems[gi];
            const gCat = this.gridMap.get(String(g.id || "").toLowerCase());
            if (gCat && (destroySet.has(gCat.gridClass) || (Array.isArray(gCat.classChain) && gCat.classChain.some((c) => destroySet.has(c))))) {
              this.gridItems.splice(gi, 1);
            }
          }
        }

        const rawPool = getField("GravestonePool") || [];
        const rawPos = getField("SpawnPositionsPool") || [];
        const rect = getField("SpawnPositionsRect");
        const candidates = [];
        if (Array.isArray(rawPos) && rawPos.length > 0) {
          for (const pt of rawPos) {
            if (!pt) continue;
            const cx = Number(pt.mX ?? pt.col ?? -1);
            const cy = Number(pt.mY ?? pt.row ?? -1);
            if (cx >= 0 && cx < COLS && cy >= 0 && cy < ROWS) {
              candidates.push({ col: cx, row: cy });
            }
          }
        } else if (rect && Number(rect.mWidth) > 0 && Number(rect.mHeight) > 0) {
          const endX = Number(rect.mX || 0) + Number(rect.mWidth);
          const endY = Number(rect.mY || 0) + Number(rect.mHeight);
          for (let cx = Number(rect.mX || 0); cx < endX; cx++) {
            for (let cy = Number(rect.mY || 0); cy < endY; cy++) {
              if (cx >= 0 && cx < COLS && cy >= 0 && cy < ROWS) candidates.push({ col: cx, row: cy });
            }
          }
        }

        const useRandom = getField("RandomPlacement") !== false;
        const displacePlants = getField("DisplacePlants") !== false;
        const fxPam = String(getField("SpawnEffectAnimID") || "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
        const isDarkTombFx = fxPam === "POPANIM_EFFECTS_TOMBSTONE_DARK_SPAWN_EFFECT";
        const fxClip = String(getField("SpawnEffectAnimPlay") || (isDarkTombFx ? "animation" : (fxPam.includes("DIRT_SPAWN") ? "tomb_dirt_anim" : "gravebuster_dirt_anim")));
        const fxAnc = isDarkTombFx ? [200.0, 230.0] : [80.0, 136.0];
        const fxDur = isDarkTombFx ? (40.0 / 30.0) : (fxPam.includes("DIRT_SPAWN") ? (20.0 / 30.0) : 0.95);
        if (fxPam) this._getPam("popanim", fxPam);
        const sfx = getField("SpawnSoundID") || (chain.has("SpawnGravestonesWaveActionProps") ? "Play_UI_Grave_Spawn" : "");
        if (sfx) this._playSfx(sfx);

        for (const gp of rawPool) {
          if (!gp) continue;
          const parsed = this._h3_parseRtid(gp.Type || gp.id);
          const gid = parsed ? parsed.alias : String(gp.Type || gp.id || "");
          if (!gid) continue;
          const count = Math.max(1, Number(gp.Count ?? gp.count ?? 1));
          for (let k = 0; k < count; k++) {
            if (!candidates.length) break;
            const pickIdx = useRandom ? Math.floor(Math.random() * candidates.length) : 0;
            const cell = candidates.splice(pickIdx, 1)[0];
            if (!displacePlants && this.plants.some((p) => p.col === cell.col && p.row === cell.row)) {
              continue;
            }
            this.spawnGridItem(gid, cell.col, cell.row);
            if (fxPam) {
              this.splats.push({
                pam: fxPam,
                clip: fxClip,
                pamAnchor: fxAnc,
                pamAnchorInPamUnits: true,
                x: LAWN_X + (cell.col + 0.5) * CELL_W,
                y: LAWN_Y + (cell.row + ZOMBIE_CELL_Y) * CELL_H,
                scale: (CELL_H / 152.0) / 0.78,
                elapsed: 0,
                dur: fxDur,
              });
            }
          }
        }
        return;
      }

      if (chain.has("FrostWindWaveActionProps")) {
        this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_CHILL_WIND");
        for (const w of getField("Winds") || []) {
          if (!w) continue;
          const r = clamp(Number(w.Row ?? w.row ?? 0), 0, ROWS - 1);
          const dir = String(w.Direction || w.dir || "right").toLowerCase();
          const sameRowActive = this.activeFrostWinds.filter((fw) => fw.row === r).length;
          if (!this.frostWinds) this.frostWinds = this.activeFrostWinds;
          else if (this.frostWinds !== this.activeFrostWinds) this.frostWinds = this.activeFrostWinds;
          // FrostWindWaveAction::sub_134a2c8 (0x134a2c8): 0.4f stagger between winds, 0.8f PAM playback speed (77f / 24fps = 3.21s)
          const totalQueuedWinds = this.activeFrostWinds.length;
          this.activeFrostWinds.push({
            row: r,
            dir,
            delay: totalQueuedWinds * 0.40 + sameRowActive * 0.35,
            elapsed: 0,
            dur: 3.21,
            applied: false,
          });
        }
        return;
      }

      if (chain.has("TidalChangeWaveActionProps")) {
        const tc = getField("TidalChange") || {};
        const changeType = String(tc.ChangeType || "absolute").toLowerCase();
        const changeAmt = Number(tc.ChangeAmount ?? 0);
        const prevTideCol = (typeof this.tideCol === "number" && this.tideCol <= COLS) ? this.tideCol : COLS;
        if (changeType === "relative") {
          this.tideCol = clamp(prevTideCol - changeAmt, 0, COLS);
        } else {
          this.tideCol = clamp(COLS - changeAmt, 0, COLS);
        }
        this._getPam("popanim", "POPANIM_BACKGROUNDS_WAVE_BIG");
        this._getPam("popanim", "POPANIM_BACKGROUNDS_WATER_TIDE_LINE");
        this._tideTransition = {
          startN: COLS - prevTideCol,
          endN: COLS - this.tideCol,
          elapsed: 0,
          dur: 4.0,
        };
        this.activeTideWave = { elapsed: 0, dur: 1.80, targetCol: this.tideCol, mode: "tidal_change" };
        return;
      }

      if (chain.has("DinoWaveActionProps")) {
        const r = clamp(Number(getField("DinoRow") ?? 0), 0, ROWS - 1);
        this.spawnDino(getField("DinoType"), r, { waveDuration: getField("DinoWaveDuration") });
        return;
      }

      if (chain.has("SunDropperWaveActionProps")) {
        let remSun = Math.max(0, Number(getField("SunAmountToDrop") || 0));
        const unit = idx.defaultSunValue || 50;
        const denoms = idx.sunDenominations.length ? idx.sunDenominations : [unit];
        let dropIdx = 0;
        while (remSun > 0) {
          let sv = remSun;
          for (const dVal of denoms) {
            if (dVal <= unit && remSun >= dVal) {
              sv = dVal;
              break;
            }
          }
          remSun -= sv;
          const x = LAWN_X + (0.8 + ((dropIdx * 1.7 + Math.random()) % 7.4)) * CELL_W;
          const targetY = LAWN_Y + (0.7 + Math.random() * 3.6) * CELL_H;
          this._spawnSunOrb(x, LAWN_Y - 36, sv, targetY, false);
          dropIdx++;
        }
        return;
      }

      if (chain.has("ModifyConveyorWaveActionProps")) {
        if (this.conveyorPool) {
          const remSet = new Set();
          for (const rm of getField("Remove") || []) {
            const rawT = typeof rm === "string" ? rm : (rm && (rm.Type || rm.id));
            const parsed = this._h3_parseRtid(rawT);
            const pid = parsed ? parsed.alias : String(rawT || "");
            if (pid) remSet.add(pid.toLowerCase());
          }
          if (remSet.size > 0) {
            this.conveyorPool = this.conveyorPool.filter((cp) => !remSet.has(String(cp.id || "").toLowerCase()));
          }
          for (const ad of getField("Add") || []) {
            if (!ad) continue;
            const rawT = ad.Type || ad.PlantType || ad.id || "";
            const parsed = this._h3_parseRtid(rawT);
            const pid = parsed ? parsed.alias : String(rawT || "");
            if (!pid) continue;
            const weight = Number(ad.Weight ?? ad.weight ?? 100);
            const maxCount = ad.MaxCount ?? ad.maxCount;
            const levelVal = ad.Level ?? ad.level ?? ad.tier ?? 1;
            const ex = this.conveyorPool.find((cp) => String(cp.id || "").toLowerCase() === pid.toLowerCase());
            if (ex) {
              if (Number.isFinite(weight) && weight > 0) ex.weight = weight;
              if (maxCount != null) ex.maxCount = Number(maxCount);
              if (levelVal != null) ex.tier = Math.max(1, Number(levelVal));
            } else {
              this.conveyorPool.push({
                id: pid,
                weight: Number.isFinite(weight) && weight > 0 ? weight : 100,
                tier: Math.max(1, Number(levelVal || 1)),
                ...(maxCount != null ? { maxCount: Number(maxCount) } : {}),
              });
            }
          }
        }
        return;
      }

      if (chain.has("SeedBankWaveActionProps")) {
        if (this.seedPackets) {
          const packets = getField("PacketsToReplace") || [];
          for (const info of packets) {
            if (!info) continue;
            const newRaw = info.NewType || info.Type || "";
            const parsedNew = this._h3_parseRtid(newRaw);
            const newId = parsedNew ? parsedNew.alias : String(newRaw || "");
            if (!newId) continue;

            const oldRaw = info.TypeToReplace || "";
            const parsedOld = this._h3_parseRtid(oldRaw);
            const oldId = (parsedOld ? parsedOld.alias : String(oldRaw || "")).toLowerCase();

            let slotIdx = -1;
            if (oldId) {
              slotIdx = this.seedPackets.findIndex((sp) => String(sp.id || "").toLowerCase() === oldId);
            }
            if (slotIdx < 0) {
              const rawIdx = Number(info.ReplaceIndex ?? 0);
              slotIdx = clamp(rawIdx >= 1 ? rawIdx - 1 : rawIdx, 0, Math.max(0, (this.maxSeedSlots || this.seedPackets.length || 1) - 1));
            }
            const newPkt = this._makePacketEntry(newId, 1, false, null);
            newPkt._readyFlash = 0.45;
            if (slotIdx >= 0 && slotIdx < this.seedPackets.length) {
              this.seedPackets[slotIdx] = newPkt;
            } else {
              this.seedPackets.push(newPkt);
            }
          }
        }
        return;
      }

      if (chain.has("PlankWaveActionProps")) {
        const explicitRows = getField("PlankRows") || getField("Rows");
        if (Array.isArray(explicitRows)) {
          this.plankRows = explicitRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS);
        } else if (Array.isArray(this.plankRows) && !this.plankRows.includes(2)) {
          this.plankRows.push(2);
        }
        for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
          if (this._checkZombieWaterDropDrown(this.zombies[zi])) {
            this.zombies.splice(zi, 1);
          }
        }
        return;
      }

      if (chain.has("LawnSwapWaveActionProps")) {
        const directTarget = String(getField("StageModule") || getField("TargetStage") || "");
        const parsedDirect = this._h3_parseRtid(directTarget);
        let nextStageId = parsedDirect ? parsedDirect.alias : directTarget;

        if (!nextStageId) {
          const rGroups = getField("ResourceGroupNames");
          if (Array.isArray(rGroups) && rGroups.length > 0 && this.catalog && Array.isArray(this.catalog.stages)) {
            const gSet = new Set(rGroups.map((g) => String(g)));
            const matchedStage = this.catalog.stages.find((st) => st && gSet.has(String(st.backgroundResourceGroup || "")));
            if (matchedStage) nextStageId = matchedStage.id;
          }
        }
        if (nextStageId && this.stageMap.has(nextStageId)) {
          if (this.m_stageModule && typeof this.m_stageModule.onRemovingFromBoard === "function") {
            this.m_stageModule.onRemovingFromBoard(this);
          }
          this.stageId = nextStageId;
          this.stageInfo = this.stageMap.get(this.stageId) || this.stageInfo;
          this._promoteStageModuleToLevelStage();
          if (this.m_stageModule) {
            if (typeof this.m_stageModule.initObject === "function") this.m_stageModule.initObject(this);
            if (typeof this.m_stageModule.resetModuleRuntimeState === "function") this.m_stageModule.resetModuleRuntimeState(this);
            if (typeof this.m_stageModule.ensureStageBackgroundTextures === "function") this.m_stageModule.ensureStageBackgroundTextures(this);
          }
          this._stageMusicResolvedStageId = "";
          this._getImg(`/api/asset/stage/${this.stageId}.jpg`);
        }
        return;
      }

      if (chain.has("SproutPlantingWaveActionProps")) {
        const sproutCnt = Math.max(0, Number(getField("WaveSproutCount") || 0));
        const weights = getField("PlantWeights") || [];
        if (sproutCnt > 0 && Array.isArray(weights) && weights.length > 0) {
          const emptyCells = [];
          for (let c = 0; c < COLS - 2; c++) {
            for (let r = 0; r < ROWS; r++) {
              if (!this.plants.some((p) => p.col === c && p.row === r)) {
                emptyCells.push({ col: c, row: r });
              }
            }
          }
          for (let k = 0; k < sproutCnt && emptyCells.length > 0; k++) {
            const cellIdx = Math.floor(Math.random() * emptyCells.length);
            const cell = emptyCells.splice(cellIdx, 1)[0];
            const entry = weights[Math.floor(Math.random() * weights.length)];
            const rawP = typeof entry === "string" ? entry : (entry && (entry.PlantType || entry.Type || entry.id));
            const parsedP = this._h3_parseRtid(rawP);
            const pid = parsedP ? parsedP.alias : String(rawP || "");
            if (pid && this.plantMap.has(pid.toLowerCase())) {
              this.spawnPlant(pid, cell.col, cell.row, 1, false, false, false, false);
            }
          }
        }
      }
    },

    triggerNextWave(skipHugeBanner = false) {
      if (!this.runtimeWaves || this.currentWaveIdx + 1 >= this.runtimeWaves.length) return;
      this.currentWaveIdx++;
      if (Array.isArray(this.activeDinos)) {
        for (let di = 0; di < this.activeDinos.length; di++) {
          const dn = this.activeDinos[di];
          if (dn && typeof dn.wavesLeft === "number" && dn.wavesLeft > 0) {
            dn.wavesLeft--;
            if (dn.wavesLeft <= 0) dn._forceExit = true;
          }
        }
      }
      const wNum = this.currentWaveIdx + 1;
      const totWaves = this.runtimeWaves.length;
      const wc = (this.state && this.state.waveConfig) || {};
      const wcFields = (wc && wc.fields) || {};
      const schemaDefaultFlagIv = Number(
        (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults.WaveManagerProperties &&
          this.catalog.classDefaults.WaveManagerProperties.FlagWaveInterval) ?? 10
      );
      const rawFlagIv = wc.flagWaveInterval ?? wc.flagInterval ?? wcFields.FlagWaveInterval;
      const flagIv = (rawFlagIv !== undefined && rawFlagIv !== null && rawFlagIv !== "")
        ? Number(rawFlagIv)
        : schemaDefaultFlagIv;
      const flagCount = (Number.isFinite(flagIv) && flagIv > 0 && flagIv <= totWaves)
        ? Math.floor(totWaves / flagIv)
        : 0;
      const isLastWave = totWaves >= 1 && wNum === totWaves;
      const isFinal = flagCount > 0 && isLastWave;
      const isFlag = flagCount > 0 && (isFinal || (wNum % flagIv === 0 && Math.floor(wNum / flagIv) < flagCount));

      if (isLastWave) {
        const ch = (this.state && this.state.challenges) || {};
        if (ch.destroyGridType && ch.destroyGridCount > 0) {
          const parsedTarget = this._h3_parseRtid(ch.destroyGridType);
          const targetKey = (parsedTarget ? parsedTarget.alias : String(ch.destroyGridType)).toLowerCase();
          if (this.plantMap.has(targetKey)) {
            const aliveCnt = this.plants.filter((p) => String(p.id || "").toLowerCase() === targetKey).length;
            if (aliveCnt < ch.destroyGridCount) {
              this._triggerObjectiveFail("OBJECTIVE\nFAILED!", ch.destroyGridDesc || "Objective failed!");
              return;
            }
          }
        }
      }

      // Start-wave event (WaveManager sub_8d5820 -> handler sub_a9e25c @ 0xa9e25c): the first wave plays "Play_Awooga",
      // a flag wave (WaveType 2) "Play_Siren"; an announced flag wave (skipHugeBanner) already played it with the banner
      if (wNum === 1) {
        this._musicWavePhase = "gamestart";
        this._playSfx("Play_Awooga");
      }
      if (isFinal) {
        this._musicWavePhase = "finalwave";
        this._showBanner("FINAL WAVE", "final", 1.8);
        if (!skipHugeBanner) this._playSfx("Play_Siren");
      } else if (isFlag) {
        const flagIdxMusic = Math.max(1, Math.floor(wNum / Math.max(1, flagIv || 4)));
        this._musicWavePhase = flagIdxMusic >= 2 ? "hugewave2" : "hugewave";
        if (!skipHugeBanner) {
          this._showBanner("A HUGE WAVE OF ZOMBIES IS APPROACHING!", "huge", 7.5);
          this._playSfx("Play_Siren");
        }
      }

      if (isFlag && typeof window !== "undefined" && window.PvZ2Es6Classes && window.PvZ2Es6Classes.levelModules && window.PvZ2Es6Classes.levelModules.SpawnGravestoneZombiesOnFlagWavesModule) {
        window.PvZ2Es6Classes.levelModules.SpawnGravestoneZombiesOnFlagWavesModule.triggerOnFlagWave(this);
      }
      if (isFlag && !wc.suppressFlagZombie) {
        const flagIndex = Math.floor(wNum / flagIv);
        const vetOverrides = wc.fields && Array.isArray(wc.fields.FlagWaveVeteranOverrideTypes)
          ? wc.fields.FlagWaveVeteranOverrideTypes
          : [];
        let flagId = "";
        if (flagIndex >= 1 && vetOverrides[flagIndex - 1]) {
          const parsedVet = this._h3_parseRtid(vetOverrides[flagIndex - 1]);
          flagId = parsedVet ? parsedVet.alias : String(vetOverrides[flagIndex - 1]);
        }
        if (!flagId || !this.zombieMap.has(flagId.toLowerCase())) {
          flagId = this._h3_pickStageEntityId(flagIndex >= 2 ? "veteran_flag" : "flag");
        }
        if (flagId) {
          this.spawnZombie(flagId, Math.floor(Math.random() * ROWS));
        }
      }

      const w = this.runtimeWaves[this.currentWaveIdx];
      const waveCtx = {
        plannedHp: 0,
        maxDelay: 0,
        rowTracker: { prev: -1 },
      };

      if (Array.isArray(w.actions) && w.actions.length > 0) {
        for (const act of w.actions) {
          this._h3_executeRawWaveAction(act, waveCtx);
        }
      } else {
        const nimbleMult = this._r4_getNimbleSpeedMultiplier();
        for (const ze of w.zombies || []) {
          const dSec = Number(ze.delay || 0);
          const cnt = Math.max(1, Number(ze.count || 1));
          waveCtx.plannedHp += this._h3_estimateZombieTotalHp(ze.id) * cnt;
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, dSec);

          const pfSet = this._rollPfIndices(cnt, Number(ze.plantfood || 0));
          for (let k = 0; k < cnt; k++) {
            const lane = this._h3_resolveStatefulRow(ze.row, waveCtx.rowTracker);
            if (dSec > 0.05) {
              this._getPam("zombie", ze.id);
              this.pendingWaveSpawns.push({
                rem: dSec,
                ze: {
                  id: ze.id,
                  row: lane + 1,
                  count: 1,
                  plantfood: pfSet.has(k) ? 1 : 0,
                  ...(nimbleMult !== 1.0 ? { spec: { speedMultiplier: nimbleMult } } : {}),
                },
              });
            } else {
              this.spawnZombie(ze.id, lane, LAWN_X + COLS * CELL_W + 30 + k * 34, pfSet.has(k), nimbleMult !== 1.0 ? { speedMultiplier: nimbleMult } : null);
            }
          }
        }

        (w.simExtraZombies || []).forEach((sz, idxExtra) => {
          const lane = this._h3_resolveStatefulRow(sz.row, waveCtx.rowTracker);
          const z = this.spawnZombie(sz.id, lane, LAWN_X + COLS * CELL_W + 35 + (idxExtra % 6) * 32, false, sz);
          if (z && !z.invincible && !z.canSurrender) {
            waveCtx.plannedHp += z.hp + z.armorHp;
          }
        });

        for (const amb of [...(w.ambushes || []), ...(w.simAmbushes || [])]) {
          this._executeAmbush(amb);
        }
      }

      this.currentWaveMaxHp = Math.max(1, waveCtx.plannedHp);
      this.waveElapsed = 0;
      this.hugeWavePendingTimer = 0;
      this.waveTriggerHpPct = this._rollNextWaveHpThreshold();
      this.currentWaveDuration = (isFlag ? 30 : 25) + waveCtx.maxDelay;
      this.waveCountdown = this.currentWaveDuration;
      if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
    },

    _spawnStormZombie(zid, stormKind, targetCol, specOverrides = null) {
      const rowArg = (specOverrides && typeof specOverrides.row === "number") ? specOverrides.row : -1;
      const hasPf = !!(specOverrides && specOverrides.hasPf);
      // StormZombieSpawner (sub_c4cbe0 @ 0xc4cbe0): starts at targetBoardX + 600.0f BU and glides to (col*64 + 232, row*76 + 222)
      const tgtX = LAWN_X + (clamp(targetCol, 0, COLS - 1) + 0.5) * CELL_W;
      const startX = Math.max(LAWN_X + COLS * CELL_W + 48, tgtX + 600.0 * BOARD_TO_PX);
      const z = this.spawnZombie(zid, rowArg, startX, hasPf, specOverrides);
      if (z) {
        z.stormKind = stormKind;
        z.stormWaitTimer = 0.65;
        z.stormElapsed = 0;
        z.stormSlideDur = 7.0;
        z.stormEmergeTimer = stormKind === "snowstorm" ? (20.0 / 30.0) : (20.0 / 60.0);
        z.targetX = tgtX;
        z.stormStartX = startX;
      }
    },

    _spawnRisingZombie(zid, col, row = -1, specOverrides = null) {
      const hasPf = !!(specOverrides && specOverrides.hasPf);
      if (specOverrides && (specOverrides.isUnderDancerPiano || row >= ROWS)) {
        this.spawnZombie(zid, row >= 0 ? row : ROWS + 1, LAWN_X + (clamp(col, 0, COLS - 1) + 0.5) * CELL_W, hasPf, {
          ...specOverrides,
          allowOffLawnRow: true,
          isUnderDancerPiano: true,
        });
        return;
      }
      const useCol = clamp(col, 0, COLS - 1);
      const z = this.spawnZombie(zid, row, LAWN_X + (useCol + 0.5) * CELL_W, hasPf, specOverrides);
      if (z) {
        const isLowTideWater = Boolean(specOverrides && specOverrides.lowTideSpawn && typeof this.tideCol === "number" && useCol >= this.tideCol);
        if (specOverrides && specOverrides.lowTideSpawn) {
          z._hasLowTideSeaweed = true;
        }
        z.riseDirtDelay = isLowTideWater ? 0.12 : 0.30;
        z.riseDur = 0.60;
        z.riseTimer = z.riseDirtDelay + z.riseDur;
        if (isLowTideWater) {
          this._getPam("popanim", "POPANIM_EFFECTS_WATER_SPLASH");
          this.splats.push({
            pam: "POPANIM_EFFECTS_WATER_SPLASH",
            clip: "water_splash_01",
            pamAnchor: [195.0, 195.0],
            pamAnchorInPamUnits: true,
            x: z.x,
            y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
            scale: (CELL_H / 152.0) / 0.78,
            elapsed: 0,
            dur: 39.0 / 30.0,
          });
        } else {
          const stgLowDirt = String(this.stageId || "").toLowerCase();
          const stgObbDirt = (this.stageInfo && this.stageInfo.moduleObb && this.stageInfo.moduleObb.DirtSpawnEffectName) ||
            (this.m_stageModule && this.m_stageModule.m_dirtSpawnEffectName) || "";
          const resolvedDirtPam = stgObbDirt ||
            (/pirate/.test(stgLowDirt) ? "POPANIM_EFFECTS_DIRT_SPAWN_PIRATE" :
             /future/.test(stgLowDirt) ? "POPANIM_EFFECTS_DIRT_SPAWN_FUTURE" :
             /(egypt|west|cowboy|dino|beach|iceage)/.test(stgLowDirt) ? "POPANIM_EFFECTS_DIRT_SPAWN_DIRT" :
             "POPANIM_EFFECTS_DIRT_SPAWN_GRASS");
          this._getPam("popanim", resolvedDirtPam);
          // EntityComponent_GroundEffect::sub_9070cc @ 0x9070cc: {-40.0f, -58.0f} BU -> pamAnchor [80.0, 136.0]
          this.splats.push({
            pam: resolvedDirtPam,
            clip: "tomb_dirt_anim",
            pamAnchor: [80.0, 136.0],
            pamAnchorInPamUnits: true,
            x: z.x,
            y: LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H,
            scale: (CELL_H / 152.0) / 0.78,
            elapsed: 0,
            dur: 20.0 / 30.0,
          });
        }
      }
    },

    _resolveDinoHomeScreenX(creatureClass, isSetupPreview = false, wantCharm = false) {
      const cCls = String(creatureClass || "");
      if (cCls === "DinosaurPterodactyl") {
        return (!isSetupPreview && wantCharm) ? (LAWN_X - 1.8 * CELL_W) : (LAWN_X + 9.0 * CELL_W);
      }
      if (cCls === "DinosaurAnkylosaurus") {
        return LAWN_X + 8.5 * CELL_W;
      }
      if (cCls === "DinosaurStegosaurus" || cCls === "DinosaurTyrannosaurus") {
        return LAWN_X + 7.5 * CELL_W;
      }
      // DinosaurRaptor::vfunc_96: battle entry at 820.0 BU ((820 - 200)/64 = 9.6875 cols), setup preview at 744.0 BU (col 8.5)
      return isSetupPreview ? (LAWN_X + 8.5 * CELL_W) : (LAWN_X + ((820.0 - 200.0) / 64.0) * CELL_W);
    },

    describeWaveActionDetailed(act, waveNum = 1, actIdx = 0, stateOverride = null) {
      if (!act || typeof act !== "object") return null;
      const st = stateOverride || this.state || {};
      const cls = String(act.objclass || "");
      const f = act.fields || act.objdata || {};
      const alias = String(act.alias || ((Array.isArray(act.aliases) && act.aliases[0]) || `W${waveNum}_Act${actIdx + 1}`));
      const cleanRtidAlias = (rawVal) => {
        if (!rawVal) return "";
        const s = String(rawVal).trim();
        if (s.startsWith("RTID(") && s.endsWith(")")) {
          const inner = s.slice(5, -1);
          const atPos = inner.lastIndexOf("@");
          if (atPos >= 0) {
            const al = inner.slice(0, atPos);
            const dom = inner.slice(atPos + 1);
            return (dom === "CurrentLevel" || dom === ".") ? `${al}@` : al;
          }
          return inner;
        }
        return s;
      };
      const resolveZombieTitle = (rawId) => {
        const clean = cleanRtidAlias(rawId);
        const baseKey = clean.endsWith("@") ? clean.slice(0, -1) : clean;
        const zc = this.zombieMap && this.zombieMap.get(baseKey.toLowerCase());
        const nice = zc && zc.displayName && String(zc.displayName).toLowerCase() !== baseKey.toLowerCase()
          ? `${zc.displayName} (${clean})`
          : clean;
        return nice || clean;
      };
      const fmtColSpan = (c1BasedLo, c1BasedHi) => (
        c1BasedLo === c1BasedHi ? `C${c1BasedLo}` : `C${c1BasedLo}..C${c1BasedHi}`
      );
      const parseRow1 = (rv) => {
        const n = Number(rv);
        return (Number.isFinite(n) && n >= 1 && n <= ROWS) ? `R${Math.round(n)}` : "R?";
      };

      let typeLabel = cls.replace(/WaveActionProps$|ZombieSpawnerProps$|SpawnerProps$/g, "") || "Event";
      let regionLabel = "";
      const extraNotes = [];
      let defaultColLabel = "C9+";

      if (cls === "SpawnZombiesJitteredWaveActionProps") {
        typeLabel = "Wave Spawn";
        defaultColLabel = "C10";
      } else if (cls === "SpawnZombiesFromGroundSpawnerProps") {
        typeLabel = "Ground Ambush";
        const cLo = clamp(Math.round(Number(f.ColumnStart ?? 2)), 1, COLS);
        const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 9)), cLo, COLS);
        defaultColLabel = fmtColSpan(cLo, cHi);
        regionLabel = defaultColLabel;
      } else if (cls === "StormZombieSpawnerProps" || cls === "HamsterZombieSpawnerProps") {
        const sKind = String(f.Type || "").toLowerCase();
        typeLabel = cls === "HamsterZombieSpawnerProps" ? "Hamsterball" : (sKind.includes("snow") ? "Snowstorm" : "Sandstorm");
        const cLo = clamp(Math.round(Number(f.ColumnStart ?? 5)) + 1, 1, COLS);
        const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 8)) + 1, cLo, COLS);
        defaultColLabel = fmtColSpan(cLo, cHi);
        regionLabel = defaultColLabel;
      } else if (cls === "SpawnZombiesFromGridItemSpawnerProps") {
        typeLabel = "Necromancy";
        const gTypes = (Array.isArray(f.GridTypes) ? f.GridTypes : []).map(cleanRtidAlias).filter(Boolean);
        const gSet = new Set(gTypes.map((g) => g.replace(/@$/, "").toLowerCase()));
        const liveGrid = (Array.isArray(this.gridItems) && this.gridItems.length)
          ? this.gridItems
          : ((st.lawn && st.lawn.gridItems) || []);
        const matchedCoords = [];
        for (let gi = 0; gi < liveGrid.length; gi++) {
          const g = liveGrid[gi];
          if (!g) continue;
          const gidLow = String(g.id || "").toLowerCase();
          if (!gSet.size || gSet.has(gidLow)) {
            matchedCoords.push(`R${Number(g.row || 0) + 1}C${Number(g.col || 0) + 1}`);
          }
        }
        defaultColLabel = matchedCoords.length ? matchedCoords.join("/") : (gTypes.join("+") || "Grid");
        regionLabel = gTypes.length
          ? `${gTypes.join("+")}${matchedCoords.length ? ` @ ${matchedCoords.join(", ")}` : ""}`
          : (matchedCoords.join(", ") || "GridItems");
        if (Number(f.ZombieSpawnWaitTime || 0) > 0) extraNotes.push(`wait ${f.ZombieSpawnWaitTime}s`);
      } else if (/RainZombieSpawnerProps|ZombieRainSpawnerProps/.test(cls)) {
        typeLabel = /Parachute/i.test(cls) ? "Parachute Rain" : (/Spider/i.test(cls) ? "Bug Bot Rain" : (/Bass/i.test(cls) ? "Speaker Rain" : "Rain Ambush"));
        const cLo = clamp(Math.round(Number(f.ColumnStart ?? 5)) + 1, 1, COLS);
        const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 8)) + 1, cLo, COLS);
        defaultColLabel = fmtColSpan(cLo, cHi);
        regionLabel = defaultColLabel;
      } else if (cls === "RaidingPartyZombieSpawnerProps") {
        typeLabel = "Raiding Party";
        const cLo = clamp(Math.round(Number(act.simColStart ?? 4)) + 1, 1, COLS);
        const cHi = clamp(Math.round(Number(act.simColEnd ?? 5)) + 1, cLo, COLS);
        defaultColLabel = fmtColSpan(cLo, cHi);
        regionLabel = defaultColLabel;
      } else if (cls === "BeachStageEventZombieSpawnerProps") {
        typeLabel = "Low Tide";
        const cLo = clamp(Math.round(Number(f.ColumnStart ?? 5)) + 1, 1, COLS);
        const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 8)) + 1, cLo, COLS);
        defaultColLabel = fmtColSpan(cLo, cHi);
        regionLabel = defaultColLabel;
      } else if (cls === "TidalChangeWaveActionProps") {
        typeLabel = "Tidal Change";
        const tc = f.TidalChange || {};
        const amt = Number(tc.ChangeAmount ?? 0);
        const targetCol1 = clamp(COLS - amt + 1, 1, COLS + 1);
        regionLabel = `${tc.ChangeType || "absolute"} ${amt} -> C${targetCol1}`;
      } else if (cls === "DinoWaveActionProps") {
        typeLabel = "Dino";
        const r1 = clamp(Math.round(Number(f.DinoRow ?? 0)) + 1, 1, ROWS);
        const dType = String(f.DinoType || "");
        const durW = Number(f.DinoWaveDuration ?? 0);
        regionLabel = `${dType} @ R${r1}${durW > 0 ? ` (${durW}w)` : ""}`;
      } else if (cls === "SpawnModernPortalsWaveActionProps") {
        typeLabel = "Portal";
        const r1 = clamp(Math.round(Number(f.PortalRow ?? 2)) + 1, 1, ROWS);
        const c1 = clamp(Math.round(Number(f.PortalColumn ?? 6)) + 1, 1, COLS);
        regionLabel = `${f.PortalType || "portal"} @ R${r1}C${c1}`;
      } else if (cls === "FrostWindWaveActionProps") {
        typeLabel = "Frost Wind";
        const winds = Array.isArray(f.Winds) ? f.Winds : [];
        regionLabel = winds.map((w) => {
          const r1 = clamp(Math.round(Number((w && (w.Row ?? w.row)) ?? 0)) + 1, 1, ROWS);
          const dir = String((w && (w.Direction || w.dir)) || "left").toLowerCase();
          return `R${r1}${dir === "right" ? "→" : "←"}`;
        }).join(", ");
      } else if (cls === "SpawnGravestonesWaveActionProps" || cls === "SpawnGridItemsWaveActionProps") {
        typeLabel = cls === "SpawnGravestonesWaveActionProps" ? "Spawn Graves" : "Spawn GridItems";
        const pool = (Array.isArray(f.GravestonePool) ? f.GravestonePool : []).map((gp) => (
          `${cleanRtidAlias(gp && (gp.Type || gp.id))}x${Number((gp && (gp.Count ?? gp.count)) ?? 1)}`
        ));
        const pos = (Array.isArray(f.SpawnPositionsPool) ? f.SpawnPositionsPool : []).map((pt) => (
          `R${Number((pt && (pt.mY ?? pt.row)) ?? 0) + 1}C${Number((pt && (pt.mX ?? pt.col)) ?? 0) + 1}`
        ));
        regionLabel = `${pool.join("+")}${pos.length ? ` @ ${pos.join(",")}` : ""}`;
      } else if (cls === "ModifyConveyorWaveActionProps") {
        typeLabel = "Conveyor";
        const adds = (Array.isArray(f.Add) ? f.Add : []).map((a) => `+${cleanRtidAlias(a && (a.Type || a.PlantType || a.id))}`);
        const rems = (Array.isArray(f.Remove) ? f.Remove : []).map((r) => `-${cleanRtidAlias(typeof r === "string" ? r : (r && (r.Type || r.id)))}`);
        regionLabel = adds.concat(rems).join(", ");
      } else if (cls === "SunDropperWaveActionProps") {
        typeLabel = "Sun Drop";
        regionLabel = `+${Number(f.SunAmountToDrop || 0)} Sun`;
      }

      if (f.WaveStartMessage) {
        extraNotes.push(`"${String(f.WaveStartMessage)}"`);
      }
      const addPf = Math.max(0, Number(f.AdditionalPlantfood || 0));
      if (addPf > 0) extraNotes.push(`+${addPf}PF`);

      const zombieItems = [];
      const rawZList = Array.isArray(act.zombies) && act.zombies.length
        ? act.zombies
        : (Array.isArray(f.Zombies) ? f.Zombies.map((zr) => ({
          id: cleanRtidAlias(zr && zr.Type),
          row: zr && zr.Row,
          count: 1,
        })) : []);

      let pfRem = addPf;
      for (let zi = 0; zi < rawZList.length; zi++) {
        const ze = rawZList[zi];
        if (!ze || !ze.id) continue;
        const cnt = Math.max(1, Number(ze.count || 1));
        const rLbl = parseRow1(ze.row);
        const hasPf = Boolean(ze.plantfood) || pfRem > 0;
        if (pfRem > 0 && !ze.plantfood) pfRem = Math.max(0, pfRem - cnt);
        const cId = cleanRtidAlias(ze.id);
        // Merge identical consecutive (cId, rLbl, defaultColLabel, hasPf) entries for compact clarity while keeping exact coords
        const prev = zombieItems.length ? zombieItems[zombieItems.length - 1] : null;
        if (prev && prev.id === cId && prev.rowLabel === rLbl && prev.colLabel === defaultColLabel && prev.pf === hasPf) {
          prev.count += cnt;
        } else {
          zombieItems.push({
            id: cId,
            displayName: resolveZombieTitle(cId),
            rowLabel: rLbl,
            colLabel: defaultColLabel,
            count: cnt,
            pf: hasPf,
          });
        }
      }

      if (!zombieItems.length) {
        if (/RainZombieSpawnerProps|ZombieRainSpawnerProps/.test(cls)) {
          const rId = cleanRtidAlias(f.SpiderZombieName || f.ZombieName) || (/Parachute/i.test(cls) ? this._h3_pickZombieByCppClass("ZombieLostCityLostPilot") : this._h3_pickZombieByCppClass("ZombieFutureImp"));
          const rCnt = Math.max(0, Number(f.SpiderCount ?? f.ZombieCount ?? 4));
          if (rId && rCnt > 0) {
            zombieItems.push({ id: rId, displayName: resolveZombieTitle(rId), rowLabel: "R?", colLabel: defaultColLabel, count: rCnt, pf: addPf > 0 });
          }
        } else if (cls === "RaidingPartyZombieSpawnerProps") {
          const swId = this._h3_pickZombieByCppClass("ZombieSwashbuckler") || "";
          const swCnt = Math.max(1, Number(f.SwashbucklerCount ?? 4));
          zombieItems.push({ id: swId, displayName: resolveZombieTitle(swId), rowLabel: "R?", colLabel: defaultColLabel, count: swCnt, pf: false });
        } else if (cls === "BeachStageEventZombieSpawnerProps") {
          const bId = cleanRtidAlias(f.ZombieName) || this._h3_pickStageEntityId("basic");
          const bCnt = Math.max(0, Number(f.ZombieCount ?? 4));
          if (bId && bCnt > 0) {
            zombieItems.push({ id: bId, displayName: resolveZombieTitle(bId), rowLabel: "R?", colLabel: defaultColLabel, count: bCnt, pf: addPf > 0 });
          }
        }
      }

      const zSummary = zombieItems.map((zi) => (
        `${zi.displayName} [${zi.rowLabel} ${zi.colLabel}]${zi.count > 1 ? ` x${zi.count}` : ""}${zi.pf ? " +PF" : ""}`
      )).join("; ");

      const headPart = `[W${waveNum} · ${alias}] ${typeLabel}${regionLabel ? ` (${regionLabel})` : ""}`;
      const notePart = extraNotes.length ? ` {${extraNotes.join(", ")}}` : "";
      const label = zSummary ? `${headPart}${notePart}: ${zSummary}` : `${headPart}${notePart}`;

      return {
        key: `lvl:${waveNum - 1}:${actIdx}`,
        waveIdx: waveNum - 1,
        waveNum,
        actIdx,
        alias,
        objclass: cls,
        typeLabel,
        regionLabel,
        notes: extraNotes,
        zombies: zombieItems,
        zombieSummary: zSummary,
        label,
      };
    },

    listTriggerableWaveEvents(stateOverride = null) {
      const st = stateOverride || this.state || {};
      const waves = Array.isArray(st.waves) ? st.waves : [];
      const out = [];
      for (let wi = 0; wi < waves.length; wi++) {
        const w = waves[wi];
        const acts = (w && Array.isArray(w.actions)) ? w.actions : [];
        let primaryJitterIdx = -1;
        for (let ai = 0; ai < acts.length; ai++) {
          if (acts[ai] && acts[ai].objclass === "SpawnZombiesJitteredWaveActionProps") {
            primaryJitterIdx = ai;
            break;
          }
        }
        for (let ai = 0; ai < acts.length; ai++) {
          const act = acts[ai];
          if (!act || !act.objclass) continue;
          const isPrimary = (ai === primaryJitterIdx);
          // Include all non-primary Wave Events, PLUS any primary wave action if the user explicitly gave it a non-default alias or if a wave has special modifiers
          if (isPrimary) continue;
          const desc = this.describeWaveActionDetailed(act, wi + 1, ai, st);
          if (desc) out.push(desc);
        }
      }
      return out;
    },

    triggerLevelWaveEvent(waveIdx, actIdx) {
      const st = this.state || {};
      const waves = Array.isArray(st.waves) ? st.waves : [];
      const w = waves[waveIdx];
      if (!w || !Array.isArray(w.actions) || !w.actions[actIdx]) return null;
      const act = w.actions[actIdx];
      const desc = this.describeWaveActionDetailed(act, waveIdx + 1, actIdx, st);
      this._h3_executeRawWaveAction(act, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
      this._lastTriggeredEventDesc = desc;
      return desc;
    },

    triggerTestAmbush(kind) {
      if (typeof kind === "string" && kind.startsWith("lvl:")) {
        const parts = kind.split(":");
        if (parts.length >= 3) {
          const wi = Number(parts[1]);
          const ai = Number(parts[2]);
          if (Number.isFinite(wi) && Number.isFinite(ai)) {
            return this.triggerLevelWaveEvent(wi, ai);
          }
        }
      }
      const basicZ = this._h3_pickStageEntityId("basic");
      const armor1Z = this._h3_pickStageEntityId("armor1") || basicZ;
      const graveId = this._h3_pickStageEntityId("gravestone");

      if (kind === "sandstorm" || kind === "snowstorm") {
        this._executeAmbush({
          kind,
          colStart: 3,
          colEnd: 6,
          groupSize: 1,
          timeBetweenGroups: 0.7,
          zombies: [armor1Z, basicZ, basicZ].filter(Boolean),
        });
      } else if (kind === "frost_wind") {
        this._executeAmbush({
          kind: "frost_wind",
          winds: [{ row: 0, dir: "right" }, { row: 2, dir: "right" }, { row: 4, dir: "right" }],
        });
      } else if (kind === "parachute_rain") {
        const pilotId = this._h3_pickZombieByCppClass("ZombieLostCityLostPilot");
        this._executeAmbush({ kind: "parachute_rain", zombieId: pilotId, count: 4, colStart: 3, colEnd: 7, fallTime: 1.5 });
      } else if (kind === "raiding_party") {
        this._executeAmbush({ kind: "raiding_party", count: 4, groupSize: 2, timeBetweenGroups: 0.8 });
      } else if (kind === "spider_rain") {
        const impId = this._h3_pickZombieByCppClass("ZombieFutureImp");
        this._executeAmbush({ kind: "spider_rain", zombieId: impId, count: 5, colStart: 3, colEnd: 7, fallTime: 1.2 });
      } else if (kind === "ground_spawn") {
        this._executeAmbush({
          kind: "ground_spawn",
          colStart: 4,
          colEnd: 7,
          zombies: [basicZ, armor1Z, basicZ].filter(Boolean),
        });
      } else if (kind === "necromancy") {
        const idx = this._h3_ensureZombieEngineIndex();
        const stageGraveId = (this.m_stageModule && typeof this.m_stageModule.getDefaultStageEntityTypeName === "function")
          ? this.m_stageModule.getDefaultStageEntityTypeName("gravestone", this)
          : "";
        const resolvedGraveId = (typeof stageGraveId === "string" && stageGraveId && (!this.gridMap || this.gridMap.has(stageGraveId.toLowerCase())))
          ? stageGraveId
          : graveId;
        const graveSet = new Set((idx.gridByClass.get("GridItemGravestone") || []).map((g) => g.id.toLowerCase()));
        if (resolvedGraveId && !this.gridItems.some((g) => graveSet.has(String(g.id || "").toLowerCase()))) {
          this.spawnGridItem(resolvedGraveId, 5, 1);
          this.spawnGridItem(resolvedGraveId, 6, 3);
        }
        this._executeAmbush({
          kind: "necromancy",
          gridTypes: resolvedGraveId ? [resolvedGraveId] : [],
          suppressIfNoGrid: false,
          message: "Necromancy!",
          zombies: [armor1Z, basicZ].filter(Boolean),
        });
      } else if (kind && kind.startsWith("din")) {
        const sub = kind.replace(/^dino_?/, "");
        const chosenType = (sub && sub !== "inosaur") ? sub : "raptor";
        let pickRow = 2;
        if (Array.isArray(this.activeDinos) && this.activeDinos.some((d) => d && d.row === pickRow && !d._exiting)) {
          for (let rr = 0; rr < ROWS; rr++) {
            if (!this.activeDinos.some((d) => d && d.row === rr && !d._exiting)) {
              pickRow = rr;
              break;
            }
          }
        }
        this.spawnDino(chosenType, pickRow);
      } else if (kind === "tidal_change" || kind === "low_tide") {
        this._executeAmbush({ kind: "tidal_change", amount: 5 });
        this._executeAmbush({ kind: "low_tide", zombieId: basicZ, count: 3, colStart: 4, colEnd: 7, message: "Low Tide!" });
      } else if (kind === "modern_portal") {
        const portalSpec = this._h3_resolvePortalSpec((this.stageInfo && this.stageInfo.prefix) || "");
        this._executeAmbush({ kind: "modern_portal", portalType: portalSpec.portalGridId || portalSpec.portalType, col: 6, row: 2 });
      } else if (kind && kind.startsWith("jam_")) {
        if (typeof this._r4_applyMusicalJam === "function") {
          this._r4_applyMusicalJam(kind);
        } else {
          this.activeJam = kind;
          for (const zz of (this.zombies || [])) {
            if (zz && zz.jamStyle) zz.jamActive = String(zz.jamStyle).toLowerCase() === kind;
          }
        }
      }
    },

    spawnDino(rawDinoType, row = 2, opts = null) {
      const r = clamp(Number(row ?? 2), 0, ROWS - 1);
      const wantCharm = Boolean(opts && opts.charmed);
      const dinoSpec = this._h3_resolveDinoSpec(rawDinoType, opts && opts.waveDuration);
      if (!Array.isArray(this.activeDinos)) this.activeDinos = [];

      // If dropping with Charmed onto a lane that already has an active uncharmed dinosaur of the same type, charm it in place
      if (wantCharm) {
        const existing = this.activeDinos.find((d) => d && d.row === r && !d.charmed && !d._exiting && d.dinoType === dinoSpec.dinoType);
        if (existing) {
          existing.charmed = true;
          existing._justCharmed = true;
          return existing;
        }
      }

      // Replace any existing active dinosaur occupying this exact lane so two dinosaurs do not stack on top of each other
      for (let di = this.activeDinos.length - 1; di >= 0; di--) {
        if (this.activeDinos[di] && this.activeDinos[di].row === r) {
          const oldDn = this.activeDinos[di];
          if (oldDn._carriedZombie) {
            oldDn._carriedZombie._pteroGrabbedBy = null;
            oldDn._carriedZombie.zHeightBoard = 0;
          }
          if (typeof this._h4_releaseStegoTailGrabbed === "function") {
            this._h4_releaseStegoTailGrabbed(oldDn);
          }
          this.activeDinos.splice(di, 1);
        }
      }

      if (dinoSpec.popAnim) this._getPam("popanim", dinoSpec.popAnim);
      const cCls = dinoSpec.creatureClass || "";
      const sheet = dinoSpec.sheet || {};
      const startX = this._resolveDinoHomeScreenX(cCls, false, wantCharm);
      // Start T. Rex at frame 0 so PAM_v44 use_action footstep tremors (f0,4,8,12,16,20,24,28) shake the lawn before f29 burst!
      const initPhaseElapsed = 0;
      const initStegoPhase = cCls === "DinosaurStegosaurus"
        ? (wantCharm ? "tail_enter" : "head_enter")
        : "enter";

      const dn = {
        id: dinoSpec.id,
        dinoType: dinoSpec.dinoType,
        creatureClass: cCls,
        animRigClass: dinoSpec.animRigClass,
        enumValue: dinoSpec.enumValue,
        popAnim: dinoSpec.popAnim,
        sheet,
        row: r,
        m_isHead: cCls === "DinosaurStegosaurus" ? !wantCharm : false,
        x: startX,
        homeX: startX,
        elapsed: 0,
        phase: initStegoPhase,
        phaseElapsed: initPhaseElapsed,
        clip: cCls === "DinosaurStegosaurus" ? (wantCharm ? "tail_charmed_enter" : "head_enter") : "",
        facingRight: false,
        charmed: wantCharm,
        _justCharmed: false,
        wavesLeft: dinoSpec.waveDuration > 0 ? dinoSpec.waveDuration : 0,
        dur: dinoSpec.dur,
        acted: false,
        _actionsUsed: 0,
        _actionCd: 0,
      };
      this.activeDinos.push(dn);
      return dn;
    },

    _executeAmbush(amb) {
      if (!amb) return;
      const kind = String(amb.kind || "");

      if (kind === "snowstorm" || kind === "sandstorm") {
        this._h3_executeRawWaveAction({
          objclass: "StormZombieSpawnerProps",
          fields: {
            Type: kind,
            ColumnStart: amb.colStart ?? 4,
            ColumnEnd: amb.colEnd ?? 7,
            GroupSize: amb.groupSize ?? 1,
            TimeBetweenGroups: amb.timeBetweenGroups ?? 0.85,
          },
          zombies: amb.zombieSpecs && amb.zombieSpecs.length
            ? amb.zombieSpecs
            : (amb.zombies || []).map((zid) => ({ id: zid })),
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "raiding_party") {
        this._h3_executeRawWaveAction({
          objclass: "RaidingPartyZombieSpawnerProps",
          fields: {
            SwashbucklerCount: amb.count ?? 4,
            GroupSize: amb.groupSize ?? 2,
            TimeBetweenGroups: amb.timeBetweenGroups ?? 0.9,
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "parachute_rain" || kind === "spider_rain") {
        this._h3_executeRawWaveAction({
          objclass: kind === "spider_rain" ? "SpiderRainZombieSpawnerProps" : "ParachuteRainZombieSpawnerProps",
          fields: {
            SpiderZombieName: amb.zombieId || "",
            SpiderCount: amb.count ?? 4,
            ColumnStart: amb.colStart ?? 3,
            ColumnEnd: amb.colEnd ?? 7,
            ZombieFallTime: amb.fallTime ?? 1.45,
            WaveStartMessage: amb.message || "",
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "ground_spawn") {
        this._h3_executeRawWaveAction({
          objclass: "SpawnZombiesFromGroundSpawnerProps",
          fields: {
            ColumnStart: amb.colStart ?? 5,
            ColumnEnd: amb.colEnd ?? 8,
          },
          zombies: amb.zombieSpecs && amb.zombieSpecs.length
            ? amb.zombieSpecs
            : (amb.zombies || []).map((zid) => ({ id: zid })),
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "necromancy") {
        this._h3_executeRawWaveAction({
          objclass: "SpawnZombiesFromGridItemSpawnerProps",
          fields: {
            GridTypes: amb.gridTypes || [],
            SuppressActionIfNoGridItemsFound: !!amb.suppressIfNoGrid,
            WaveStartMessage: amb.message !== undefined ? amb.message : "Necromancy!",
          },
          zombies: amb.zombieSpecs && amb.zombieSpecs.length
            ? amb.zombieSpecs
            : (amb.zombies || []).map((zid) => ({ id: zid })),
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "gravestone_spawn") {
        this._h3_executeRawWaveAction({
          objclass: "SpawnGravestonesWaveActionProps",
          fields: {
            GravestonePool: (amb.pool || []).map((gp) => ({ Type: gp.id, Count: gp.count || 1 })),
            SpawnPositionsPool: (amb.positions || []).map((p) => ({ mX: p.col, mY: p.row })),
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "frost_wind") {
        this._h3_executeRawWaveAction({
          objclass: "FrostWindWaveActionProps",
          fields: {
            Winds: (amb.winds || []).map((w) => ({ Row: w.row, Direction: w.dir || "right" })),
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "tidal_change") {
        this._h3_executeRawWaveAction({
          objclass: "TidalChangeWaveActionProps",
          fields: {
            TidalChange: {
              ChangeType: amb.changeType || "absolute",
              ChangeAmount: amb.amount ?? 4,
            },
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "low_tide") {
        this._h3_executeRawWaveAction({
          objclass: "BeachStageEventZombieSpawnerProps",
          fields: {
            ZombieName: amb.zombieId || "",
            ZombieCount: amb.count ?? 4,
            ColumnStart: amb.colStart ?? 4,
            ColumnEnd: amb.colEnd ?? 8,
            WaveStartMessage: amb.message || "Low Tide!",
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind.startsWith("din")) {
        this._h3_executeRawWaveAction({
          objclass: "DinoWaveActionProps",
          fields: {
            DinoRow: amb.row ?? 2,
            DinoType: amb.dinoType,
            DinoWaveDuration: amb.duration ?? 0,
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "modern_portal") {
        this._h3_executeRawWaveAction({
          objclass: "SpawnModernPortalsWaveActionProps",
          fields: {
            PortalType: amb.portalType || "",
            PortalColumn: amb.col ?? 6,
            PortalRow: amb.row ?? 2,
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "modify_conveyor") {
        this._h3_executeRawWaveAction({
          objclass: "ModifyConveyorWaveActionProps",
          fields: {
            Add: amb.add || [],
            Remove: amb.remove || [],
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "seedbank_replace") {
        this._h3_executeRawWaveAction({
          objclass: "SeedBankWaveActionProps",
          fields: {
            PacketsToReplace: [{
              NewType: amb.replaceType || "",
              ReplaceIndex: amb.replaceIndex ?? 1,
            }],
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "plank_rows") {
        this._h3_executeRawWaveAction({
          objclass: "PlankWaveActionProps",
          fields: {
            PlankRows: amb.rows,
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "lawn_swap") {
        this._h3_executeRawWaveAction({
          objclass: "LawnSwapWaveActionProps",
          fields: {
            TargetStage: amb.targetStage || "",
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: -1 } });
        return;
      }

      if (kind === "jam") {
        if (amb.jamName) this._r4_applyMusicalJam(amb.jamName);
      }
    },
  });
}
export default installWaveManagerModule;
