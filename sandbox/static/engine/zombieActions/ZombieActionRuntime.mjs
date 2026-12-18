/* APK ZombieAction & Hero/Boss Action State Machine (engine/zombieActions/ZombieAction.mjs) */
let _installZombieActionRuntime_done = false;
export function installZombieActionRuntime() {
  if (_installZombieActionRuntime_done) return;
  _installZombieActionRuntime_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp,
  } = window.PvZ2ApkShared;


  // ZombieActionDefinition & ZombieActionHandler classes are registered directly by zombieActions/*.mjs
  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.ZombieAction, "apk_classes/zombieActions/ZombieAction.js", {
    _r4_populateHeroTypesFromJson(data, dstMap) {
      if (!data || !Array.isArray(data.objects)) return;
      for (let i = 0; i < data.objects.length; i++) {
        const obj = data.objects[i];
        if (!obj || obj.objclass !== "ZombieHeroSpawnerProps" || !obj.objdata) continue;
        const aliases = Array.isArray(obj.aliases) ? obj.aliases : [];
        for (let j = 0; j < aliases.length; j++) {
          const al = String(aliases[j] || "");
          if (al) {
            dstMap.set(al, obj.objdata);
            dstMap.set(al.toLowerCase(), obj.objdata);
          }
        }
      }
    },

    _r4_ensureSharedHeroTypesLoaded() {
      if (!window.__SOLSTICE_HEROTYPES_MAP__) {
        window.__SOLSTICE_HEROTYPES_MAP__ = new Map();
      }
      const dstMap = window.__SOLSTICE_HEROTYPES_MAP__;
      if (window.__SOLSTICE_HEROTYPES_JSON__ && dstMap.size === 0) {
        this._r4_populateHeroTypesFromJson(window.__SOLSTICE_HEROTYPES_JSON__, dstMap);
      }
      if (window.__SOLSTICE_HEROTYPES_FETCHED__) {
        return dstMap;
      }
      window.__SOLSTICE_HEROTYPES_FETCHED__ = true;
      if (dstMap.size === 0 && typeof window.__SOLSTICE_LOAD_PACKAGE_JSON__ === "function") {
        try {
          const pkgJson = window.__SOLSTICE_LOAD_PACKAGE_JSON__("HEROTYPES.json");
          if (pkgJson) this._r4_populateHeroTypesFromJson(pkgJson, dstMap);
        } catch (_) { /* optional loader */ }
      }
      if (dstMap.size === 0 && typeof fetch === "function") {
        try {
          fetch("/api/decompiled/read?rel=obb/compiled/rton_json/PACKAGES/HEROTYPES.json&full=1")
            .then((res) => (res && res.ok ? res.json() : null))
            .then((payload) => {
              if (!payload) return;
              const rawText = typeof payload.content === "string"
                ? payload.content
                : (typeof payload.text === "string" ? payload.text : "");
              const jsonObj = rawText ? JSON.parse(rawText) : (payload.objects ? payload : null);
              if (jsonObj) this._r4_populateHeroTypesFromJson(jsonObj, dstMap);
            })
            .catch(() => {});
        } catch (_) { /* offline sandbox */ }
      }
      return dstMap;
    },

    _r4_resolveHeroSpawnerProps(rawRefOrAlias) {
      if (!rawRefOrAlias) return null;
      const idx = this._h3_ensureZombieEngineIndex();
      const parsed = this._h3_parseRtid(rawRefOrAlias);
      const alias = parsed ? parsed.alias : String(rawRefOrAlias || "");
      if (!alias) return null;

      const loc = idx.localObjectsByAlias.get(alias) || idx.localObjectsByAlias.get(alias.toLowerCase());
      if (loc && loc.objdata) return loc.objdata;

      if (this.catalog && this._h3_isPlainRecord(this.catalog.heroTypes)) {
        const ht = this.catalog.heroTypes[alias] || this.catalog.heroTypes[alias.toLowerCase()];
        if (ht) return (ht.obb && ht.obb.objdata) || ht.objdata || ht;
      }
      if (this.catalog && Array.isArray(this.catalog.heroTypes)) {
        for (let i = 0; i < this.catalog.heroTypes.length; i++) {
          const h = this.catalog.heroTypes[i];
          if (!h) continue;
          const alArr = Array.isArray(h.aliases) ? h.aliases : [];
          if (h.id === alias || alArr.some((a) => String(a || "").toLowerCase() === alias.toLowerCase())) {
            return (h.obb && h.obb.objdata) || h.objdata || h;
          }
        }
      }

      const heroMap = this._r4_ensureSharedHeroTypesLoaded();
      const hit = heroMap.get(alias) || heroMap.get(alias.toLowerCase()) || null;
      if (hit) return hit;
      return null;
    },

    _r4_executeHeroPatternSpawn(z, rawSpawnType, rawPattern) {
      if (!z) return 0;
      const idx = this._h3_ensureZombieEngineIndex();
      const parsedT = this._h3_parseRtid(rawSpawnType);
      let spawnAlias = parsedT ? parsedT.alias : String(rawSpawnType || "");
      if (!spawnAlias || (!this.zombieMap.has(spawnAlias.toLowerCase()) && !idx.localObjectsByAlias.has(spawnAlias.toLowerCase()))) {
        if (typeof this._h3_pickStageEntityId === "function") {
          spawnAlias = this._h3_pickStageEntityId("basic");
        }
      }
      if (!spawnAlias) return 0;

      const pat = String(rawPattern || "diamond").toLowerCase();
      const jitterBoard = 5.0 + Math.random() * 5.0;
      const cW = idx.cellWBoard || 64.0;
      const cH = idx.cellHBoard || 76.0;
      let offsets = [];
      if (pat === "blocker" || pat === "0") {
        offsets = [[-cW, 0]];
      } else if (pat === "vertical" || pat === "1") {
        offsets = [
          [-cW + jitterBoard, -cH],
          [-cW + jitterBoard, 0],
          [-cW + jitterBoard, cH],
        ];
      } else if (pat === "horizontal" || pat === "2") {
        offsets = [
          [-cW + jitterBoard, 0],
          [cW + jitterBoard, 0],
        ];
      } else if (pat === "square" || pat === "3") {
        offsets = [
          [-cW + jitterBoard, -cH],
          [cW + jitterBoard, -cH],
          [-cW + jitterBoard, cH],
          [cW + jitterBoard, cH],
        ];
      } else {
        offsets = [
          [-cW + jitterBoard, 0],
          [cW + jitterBoard, 0],
          [0, -cH],
          [0, cH],
        ];
      }

      const beamPam = "POPANIM_EFFECTS_ZOMBIE_HERO_BEAM_IN_OUT";
      this._getPam("popanim", beamPam);
      const heroRow = clamp(Math.round(z.visualRow ?? z.row ?? 2), 0, ROWS - 1);
      const heroY = LAWN_Y + (heroRow + ZOMBIE_CELL_Y) * CELL_H;
      this.splats.push({ pam: beamPam, clip: "animation", x: z.x, y: heroY - 24, scale: 1.0, elapsed: 0, dur: 0.95 });

      const zpam = this._getPam("zombie", z.assetId || z.id);
      const rigApi = window.SolsticeAnimRig;
      if (typeof z.smashTimer === "number") {
        // ZombieHero spawn behavior clip is "taunt" (ZombieAnimRig_Hero); prevents hero freezing in walk pose during summon
        const heroClip = (rigApi && zpam && rigApi.firstExistingClip && rigApi.firstExistingClip(zpam, ["taunt", "summon", "special", "cast", "action"])) || "taunt";
        z.smashClip = heroClip;
        z.smashTimer = rigApi && zpam && rigApi.getClipDuration ? Math.min(1.6, rigApi.getClipDuration(zpam, heroClip, 1.15)) : 1.15;
        z.smashElapsed = 0;
      }

      let spawnedCount = 0;
      for (let i = 0; i < offsets.length; i++) {
        const dxBoard = offsets[i][0];
        const dyBoard = offsets[i][1];
        const rowDelta = Math.round(dyBoard / cH);
        const dstRow = heroRow + rowDelta;
        if (dstRow < 0 || dstRow >= ROWS) continue;
        const dstX = clamp(z.x + dxBoard * BOARD_TO_PX, LAWN_X + 20, LAWN_X + COLS * CELL_W - 10);
        const sz = this.spawnZombie(spawnAlias, dstRow, dstX, false);
        if (sz) {
          sz.riseTimer = 0.45;
          spawnedCount++;
          this.splats.push({
            pam: beamPam,
            clip: "animation",
            x: dstX,
            y: LAWN_Y + (dstRow + ZOMBIE_CELL_Y) * CELL_H - 20,
            scale: 0.95,
            elapsed: 0,
            dur: 0.85,
          });
        }
      }
      return spawnedCount;
    },

    _h3_resolveActionDef(actIdOrRtid) {
      const idx = this._h3_ensureZombieEngineIndex();
      const parsed = this._h3_parseRtid(actIdOrRtid);
      const alias = parsed ? parsed.alias : String(actIdOrRtid || "");
      if (!alias) return null;

      if (parsed && (parsed.domain === "CurrentLevel" || parsed.domain === ".")) {
        const locObj = idx.localObjectsByAlias.get(alias) || idx.localObjectsByAlias.get(alias.toLowerCase());
        if (locObj) {
          const oc = locObj.objclass || "ZombieActionDefinition";
          const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
          const rawOd = locObj.objdata || {};
          return {
            id: alias,
            objclass: oc,
            classChain: [oc, "ZombieActionDefinition"],
            getField: (k) => (rawOd[k] !== undefined ? rawOd[k] : cDefs[k]),
            rawFields: rawOd,
            classConstants: idx.actionClassConstants[oc] || [],
          };
        }
      }

      const comp = idx.compiledActionsByAlias.get(alias) || idx.compiledActionsByAlias.get(alias.toLowerCase());
      if (comp) {
        const fieldsObj = comp.fields || {};
        const extraObj = comp.fieldsNotInSchema || {};
        return {
          id: alias,
          objclass: comp.objclass || "ZombieActionDefinition",
          classChain: Array.isArray(comp.classChain) ? comp.classChain : [comp.objclass],
          getField: (k) => {
            if (fieldsObj[k] !== undefined) return fieldsObj[k].value;
            // fieldsNotInSchema holds the same { value, src } records as fields
            const ex = extraObj[k];
            return ex && typeof ex === "object" && "value" in ex && "src" in ex ? ex.value : ex;
          },
          rawFields: fieldsObj,
          classConstants: idx.actionClassConstants[comp.objclass] || [],
        };
      }

      if (!this._h3CatZaMap || this._h3CatZaMapSrc !== this.catalog) {
        this._h3CatZaMap = new Map();
        this._h3CatZaMapSrc = this.catalog;
        const rawZa = this.catalog && this.catalog.zombieActions;
        if (Array.isArray(rawZa)) {
          for (let zi = 0; zi < rawZa.length; zi++) {
            const rec = rawZa[zi];
            if (!rec) continue;
            if (rec.id) {
              this._h3CatZaMap.set(String(rec.id), rec);
              this._h3CatZaMap.set(String(rec.id).toLowerCase(), rec);
            }
            if (Array.isArray(rec.aliases)) {
              for (let ai = 0; ai < rec.aliases.length; ai++) {
                const al = String(rec.aliases[ai] || "");
                if (al) {
                  this._h3CatZaMap.set(al, rec);
                  this._h3CatZaMap.set(al.toLowerCase(), rec);
                }
              }
            }
          }
        } else if (rawZa && typeof rawZa === "object") {
          for (const [zk, zv] of Object.entries(rawZa)) {
            this._h3CatZaMap.set(zk, zv);
            this._h3CatZaMap.set(zk.toLowerCase(), zv);
          }
        }
      }
      const catZa = this._h3CatZaMap.get(alias) || this._h3CatZaMap.get(alias.toLowerCase()) || null;
      if (catZa) {
        const oc = catZa.objclass || "ZombieActionDefinition";
        const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
        const rawOd = (catZa.obb && catZa.obb.objdata) || {};
        return {
          id: alias,
          objclass: oc,
          classChain: Array.isArray(catZa.classChain) ? catZa.classChain : [oc],
          getField: (k) => (rawOd[k] !== undefined ? rawOd[k] : cDefs[k]),
          rawFields: rawOd,
          classConstants: idx.actionClassConstants[oc] || [],
        };
      }

      const locFallback = idx.localObjectsByAlias.get(alias) || idx.localObjectsByAlias.get(alias.toLowerCase());
      if (locFallback && locFallback.objdata) {
        const oc = locFallback.objclass || "ZombieDropProps";
        const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
        const rawOd = locFallback.objdata || {};
        return {
          id: alias,
          objclass: oc,
          classChain: [oc, "ZombieActionDefinition"],
          getField: (k) => (rawOd[k] !== undefined ? rawOd[k] : cDefs[k]),
          rawFields: rawOd,
          classConstants: idx.actionClassConstants[oc] || [],
        };
      }

      const awardMap = this._r4_ensureSharedAwardConfigLoaded();
      const awardObj = awardMap.get(alias) || awardMap.get(alias.toLowerCase()) ||
        (this.catalog && this._h3_isPlainRecord(this.catalog.awardConfig) && (this.catalog.awardConfig[alias] || this.catalog.awardConfig[alias.toLowerCase()]));
      if (awardObj) {
        const oc = awardObj.objclass || "ZombieDropProps";
        const rawOd = (awardObj.obb && awardObj.obb.objdata) || awardObj.objdata || {};
        return {
          id: alias,
          objclass: oc,
          classChain: [oc, "ZombieActionDefinition"],
          getField: (k) => rawOd[k],
          rawFields: rawOd,
          classConstants: [],
        };
      }
      return null;
    },

    _h3_resolveProjectileDef(projRtidOrAlias) {
      if (!projRtidOrAlias) return null;
      const idx = this._h3_ensureZombieEngineIndex();
      const parsed = this._h3_parseRtid(projRtidOrAlias);
      const alias = parsed ? parsed.alias : String(projRtidOrAlias);
      if (!alias) return null;

      if (parsed && (parsed.domain === "CurrentLevel" || parsed.domain === ".")) {
        const loc = idx.localObjectsByAlias.get(alias) || idx.localObjectsByAlias.get(alias.toLowerCase());
        if (loc && loc.objdata) {
          const oc = loc.objclass || "ProjectilePropertySheet";
          const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
          return {
            id: alias,
            objclass: oc,
            classChain: [oc, "ProjectilePropertySheet"],
            getField: (k) => (loc.objdata[k] !== undefined ? loc.objdata[k] : cDefs[k]),
          };
        }
      }

      const comp = idx.compiledProjectilesByAlias.get(alias) || idx.compiledProjectilesByAlias.get(alias.toLowerCase());
      if (comp) {
        const fieldsObj = comp.fields || {};
        const extraObj = comp.fieldsNotInSchema || {};
        return {
          id: alias,
          objclass: comp.objclass || "ProjectilePropertySheet",
          classChain: Array.isArray(comp.classChain) ? comp.classChain : [comp.objclass],
          getField: (k) => {
            if (fieldsObj[k] !== undefined) return fieldsObj[k].value;
            const ex = extraObj[k];
            return ex && typeof ex === "object" && "value" in ex && "src" in ex ? ex.value : ex;
          },
        };
      }

      const catProj = this.projectileCatalog && (this.projectileCatalog[alias] || this.projectileCatalog[alias.toLowerCase()]);
      if (catProj) {
        const oc = catProj.objclass || "ProjectilePropertySheet";
        const cDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults[oc]) || {};
        const rawOd = (catProj.obb && catProj.obb.objdata) || {};
        return {
          id: alias,
          objclass: oc,
          classChain: Array.isArray(catProj.classChain) ? catProj.classChain : [oc],
          getField: (k) => (rawOd[k] !== undefined ? rawOd[k] : cDefs[k]),
        };
      }
      return null;
    },

    _h3_initZombieActions(z, zSpec, fromStreet) {
      const compiledList = [];
      for (const aRef of zSpec.actionsSrc || []) {
        const def = this._h3_resolveActionDef(aRef && (aRef.id || aRef));
        if (!def) continue;
        const defCls = def && def.objclass ? (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && window.PvZ2Apk.RtClassRegistry.construct(def.objclass)) : null;
        const handlerInst = (defCls && typeof defCls.createActionHandler === "function") ? defCls.createActionHandler() : null;
        if (handlerInst) { handlerInst.m_zombie = z; handlerInst.m_definition = def; }

        const projField = def.getField("Projectile") || def.getField("ProjectileTypeToSpawn");
        const projDef = projField ? this._h3_resolveProjectileDef(projField) : null;
        if (projDef) {
          const attPam = projDef.getField("AttachedPAM");
          const impPam = projDef.getField("ImpactPAM");
          const rImg = projDef.getField("RenderImage");
          if (attPam) this._getPam("popanim", attPam);
          if (impPam) this._getPam("popanim", impPam);
          if (rImg) this._getImg(`/api/asset/sprite/${rImg}.png`);
        }

        for (const pamKey of ["EffectPam", "ProjectilePopAnim", "SheepPopAnim", "HealingAuraPopAnim"]) {
          const pv = def.getField(pamKey);
          if (pv) this._getPam("popanim", pv);
        }
        const spZ = def.getField("SpawnZombieType") || def.getField("ImpType");
        if (typeof spZ === "string" && spZ) {
          const p = this._h3_parseRtid(spZ);
          this._getPam("zombie", p ? p.alias : spZ);
        }
        const zNames = def.getField("ZombieNames") || def.getField("SpawnZombieTypes");
        if (Array.isArray(zNames)) {
          for (const zn of zNames) {
            if (typeof zn === "string" && zn) {
              const p = this._h3_parseRtid(zn);
              this._getPam("zombie", p ? p.alias : zn);
            }
          }
        }

        const rawFirst = def.getField("TimeBeforeFirst") ??
          def.getField("TimeBeforeFirstHeal") ??
          def.getField("TimeBeforeWarpStart") ??
          def.getField("TimeBeforeSpawn") ??
          def.getField("SpawnStartTime") ??
          def.getField("InitialCooldown") ??
          def.getField("Cooldown");
        const isGen = Boolean(z.isGeneralActor);
        const defaultFirst = isGen ? 0.08 : (fromStreet ? 5.5 : 2.0);
        const tFirst = this._h3_rollValueRange(rawFirst, defaultFirst);
        const rawPhase = def.getField("Phase");
        if (typeof rawPhase === "string" && rawPhase === "Dying") {
          z._hasDyingPhaseActions = true;
        }
        const chainSet = new Set(def.classChain || []);
        compiledList.push({
          def,
          projDef,
          handler: handlerInst,
          cooldown: Math.max(isGen ? 0.02 : 0.2, tFirst),
          shotsInBarrage: 0,
          repeatsDone: 0,
        });

        if (chainSet.has("ZombieProjectileLaunchActionDefinition")) {
          z._h3LaunchAction = compiledList[compiledList.length - 1];
        } else if (chainSet.has("ZombieProjectileActionDefinition")) {
          z._h3ProjectileAction = compiledList[compiledList.length - 1];
        } else if (chainSet.has("ZombieDarkWizardZapActionDefinition")) {
          z._h3ZapAction = compiledList[compiledList.length - 1];
        } else if (chainSet.has("ZombiePushGridItemActionDefinition")) {
          z._h3PushAction = compiledList[compiledList.length - 1];
        }
      }
      z._h3Actions = compiledList;
    },

    _h3_initZombossStage(z, stageIdx) {
      if (!z || !Array.isArray(z.zombossStages) || !z.zombossStages.length) return;
      const clampedIdx = clamp(stageIdx, 0, z.zombossStages.length - 1);
      z.zombossStageIdx = clampedIdx;
      const stg = z.zombossStages[clampedIdx] || {};
      const stgHp = Math.max(500, Number(stg.HitPoints || stg.Hitpoints || z.maxHp || 5500));
      z.hp = stgHp;
      z.maxHp = stgHp;
      z.zombossIdleTime = Math.max(0.6, this._h3_rollValueRange(stg.IdleTime, 1.5));
      z.zombossStunTime = Math.max(1.5, Number(stg.StunTime || 4.0));
      z.zombossStunDamageScale = Math.max(1.0, Number(stg.StunDamageScale || 1.25));

      const stageActions = [];
      const rawActs = Array.isArray(stg.Actions) ? stg.Actions : [];
      for (let i = 0; i < rawActs.length; i++) {
        const def = this._h3_resolveActionDef(rawActs[i]);
        if (!def) continue;
        const projField = def.getField("Projectile") || def.getField("ProjectileTypeToSpawn");
        const projDef = projField ? this._h3_resolveProjectileDef(projField) : null;
        if (projDef) {
          const attPam = projDef.getField("AttachedPAM");
          const impPam = projDef.getField("ImpactPAM");
          const rImg = projDef.getField("RenderImage");
          if (attPam) this._getPam("popanim", attPam);
          if (impPam) this._getPam("popanim", impPam);
          if (rImg) this._getImg(`/api/asset/sprite/${rImg}.png`);
        }
        stageActions.push({
          def,
          projDef,
          cooldown: Math.max(0.6, z.zombossIdleTime + (i % 3) * 0.45),
          shotsInBarrage: 0,
          repeatsDone: 0,
        });
      }
      z._h3Actions = stageActions;

      const jamOrder = z.zombossStageJamOrder;
      if (Array.isArray(jamOrder) && jamOrder[clampedIdx] && typeof this._r4_applyMusicalJam === "function") {
        this._r4_applyMusicalJam(jamOrder[clampedIdx]);
      }
    },

    _h3_fireCompiledZombieProjectile(z, actState, targetEntity = null) {
      if (!z || !actState || !actState.projDef) return false;
      const def = actState.def;
      const projDef = actState.projDef;
      const so = def.getField("SpawnOffset") || { x: 0, y: 0, z: 0 };
      const soX = Array.isArray(so) ? Number(so[0] || 0) : Number(so.x ?? -20);
      const soZ = Array.isArray(so) ? Number(so[2] || 0) : Number(so.z ?? so.y ?? 40);
      const sx = z.x + soX * BOARD_TO_PX * ((z.hypnotized || z.walkingRight) ? -1 : 1);
      const sy = LAWN_Y + (z.row + ZOMBIE_CELL_Y) * CELL_H - soZ * (CELL_H / 76.0);

      const dmgFlags = (projDef.getField("DamageFlags") || []).map((f) => String(f).toLowerCase());
      const dmgFlagSet = new Set(dmgFlags);
      const colFlags = (projDef.getField("CollisionFlags") || []).map((f) => String(f).toLowerCase());
      const defChain = new Set(def.classChain || []);
      const projChain = new Set(projDef.classChain || []);
      const isLob = defChain.has("ZombieProjectileLaunchActionDefinition")
        || projChain.has("LobbedProjectileProps")
        || dmgFlagSet.has("lobbed")
        || dmgFlagSet.has("catapult");

      const initVel = projDef.getField("InitialVelocity") || [];
      const vxBoard = this._h3_rollValueRange(initVel[0], -400);
      const baseDmg = Number(projDef.getField("BaseDamage") || 0);
      const splashDmg = Number(projDef.getField("SplashDamage") || 0);
      const healAmt = Number(projDef.getField("HealAmount") || 0);
      const attPam = String(projDef.getField("AttachedPAM") || "");
      const attOff = projDef.getField("AttachedPAMOffset") || null;
      if (attPam && typeof this._getPam === "function") this._getPam("popanim", attPam);
      const attClips = projDef.getField("AttachedPAMAnimationToPlay");
      const clipName = (Array.isArray(attClips) && attClips[0]) ? attClips[0] : "animation";
      const renderImg = String(projDef.getField("RenderImage") || "");
      if (renderImg && typeof this._getImg === "function") this._getImg(`/api/asset/sprite/${renderImg}.png`);
      const impactPam = String(projDef.getField("ImpactPAM") || "");
      if (impactPam && typeof this._getPam === "function") this._getPam("popanim", impactPam);
      const impClips = projDef.getField("ImpactPAMAnimationToPlay");
      const impactClips = Array.isArray(impClips) ? [...impClips] : [];
      const impactClip = impactClips.length > 0
        ? (impactClips[Math.floor(Math.random() * impactClips.length)] || "animation")
        : "animation";
      const scaleVal = Math.max(0.25, this._h3_rollValueRange(projDef.getField("InitialScale"), 1.0));
      const spinVal = this._h3_rollValueRange(projDef.getField("InitialAngularVelocity"), 0);

      const condSpecs = [];
      for (const cItem of projDef.getField("Conditions") || []) {
        if (cItem && cItem.Condition && cItem.Condition !== "none") {
          condSpecs.push({
            cond: cItem.Condition,
            dur: this._h3_rollValueRange(cItem.Duration, 3.0),
          });
        }
      }
      const condApply = projDef.getField("ConditionToApply");
      if (condApply && condApply !== "none") {
        condSpecs.push({ cond: condApply, dur: 10.0 });
      }

      const targetType = String(def.getField("TargetType") || "").toLowerCase();
      if (targetType === "friendlyzombies" && targetEntity && typeof targetEntity.hp === "number" && Array.isArray(targetEntity.classChain)) {
        if (healAmt > 0 && targetEntity.hp < targetEntity.maxHp) {
          const nextFriendHp = targetEntity.hp + healAmt;
          targetEntity.hp = Math.min(targetEntity.maxHp, nextFriendHp);
        }
        for (let ci = 0; ci < condSpecs.length; ci++) {
          this._applyZombieCondition(targetEntity, condSpecs[ci].cond, condSpecs[ci].dur);
        }
        if (impactPam) {
          this.splats.push({ pam: impactPam, clip: impactClip, x: targetEntity.x, y: LAWN_Y + (targetEntity.row + ZOMBIE_CELL_Y) * CELL_H - 28, scale: scaleVal, elapsed: 0, dur: 0.75 });
        }
        return true;
      }

      let ex = sx + vxBoard * BOARD_TO_PX;
      let ey = sy;
      let dstRow = z.row;
      let dstCol = null;
      if (targetEntity) {
        if (typeof targetEntity.col === "number") {
          dstCol = targetEntity.col;
          ex = LAWN_X + (targetEntity.col + 0.5) * CELL_W;
          ey = LAWN_Y + (targetEntity.row + PLANT_CELL_Y) * CELL_H - 12;
          dstRow = targetEntity.row;
        } else if (typeof targetEntity.x === "number") {
          ex = targetEntity.x;
          ey = LAWN_Y + ((targetEntity.row ?? z.row) + ZOMBIE_CELL_Y) * CELL_H - 24;
          dstRow = targetEntity.row ?? z.row;
        }
      }
      const colFlagSet = new Set(colFlags);
      const targetsOnlyPlantsZeroVx = !isLob && vxBoard === 0 && (colFlagSet.has("normal_plants") || colFlagSet.has("plants")) && baseDmg > 0;
      if (targetsOnlyPlantsZeroVx && Array.isArray(this.plants)) {
        const cellCol = clamp(Math.floor((sx - LAWN_X) / CELL_W), 0, COLS - 1);
        for (let pi = this.plants.length - 1; pi >= 0; pi--) {
          const tp = this.plants[pi];
          if (tp && tp.col === cellCol && tp.row === dstRow && !tp.isPad) {
            this._damagePlantFromEat(z, tp, baseDmg);
          }
        }
        return true;
      }

      const targetsGroundZombiesOnly = colFlagSet.has("ground_zombies") && !colFlagSet.has("plants") && !colFlagSet.has("normal_plants");
      if (targetsGroundZombiesOnly && vxBoard === 0 && Array.isArray(this.zombies)) {
        const hitRadPx = Math.max(40, CELL_W * 0.85);
        for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
          const oz = this.zombies[zi];
          if (!oz || oz === z || oz.hp <= 0) continue;
          if (oz.row === dstRow && Math.abs(oz.x - sx) <= hitRadPx) {
            for (let ci = 0; ci < condSpecs.length; ci++) {
              this._applyZombieCondition(oz, condSpecs[ci].cond, condSpecs[ci].dur);
            }
            if (oz.hp > 0 && baseDmg > 0) {
              const prevInv = oz.invincible;
              if (dmgFlagSet.has("removed_from_board")) oz.invincible = false;
              this._damageZombie(oz, baseDmg, true, [], false, { damageFlags: dmgFlags, condSpecs });
              if (oz.hp > 0) oz.invincible = prevInv;
            }
          }
        }
        return true;
      }

      const projSfx = String(def.getField("ProjectileSound") || "");
      if (projSfx && typeof this._playSfx === "function") {
        this._playSfx(projSfx, (z.x - LAWN_X) / CELL_W);
      }
      const flightTime = Math.max(0.35, this._h3_rollValueRange(def.getField("TimeUntilHit"), 1.35));
      // sub_1488b28 (0x1488b28) -> sub_ca2d50 (0xca2d50): ApexHeight (e.g. 250 BU with TimeUntilHit=1.5s, z0=50 BU)
      // solves az = -s0 / (0.5*T - 0.125*T^2), producing chord-relative peak 0.125*|az|*T^2 (~150 BU) scaled vertically by CELL_H / 76.0
      const rawApexBu = this._h3_rollValueRange(def.getField("ApexHeight"), 90);
      const lobDenomT = 0.5 * flightTime - 0.125 * flightTime * flightTime;
      const chordPeakBu = lobDenomT > 0.08
        ? Math.min(rawApexBu, Math.max(42, 0.125 * (Math.max(40, rawApexBu - soZ * 0.2) / lobDenomT) * flightTime * flightTime))
        : Math.max(42, rawApexBu * 0.6);
      const apexPx = Math.max(48, chordPeakBu * (CELL_H / 76.0));
      const lifeSec = Number(projDef.getField("Lifetime") || 0);
      const isLeftAuthoredEnemyPam = attPam === "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE" || attPam === "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE";
      const parsedPamAnchor = (attOff && Number.isFinite(Number(attOff.x)) && Number.isFinite(Number(attOff.y)))
        ? [-Number(attOff.x), -Number(attOff.y)]
        : null;
      const startRowVal = typeof z.visualRow === "number" ? z.visualRow : z.row;

      const isOctoSquidLob = Boolean(isLob && (dmgFlagSet.has("squidify") || String(projDef.getField("ClassName") || "") === "SquidProjectile"));
      const bpxYSq = CELL_H / 76.0;
      const startBoardXSq = 200.0 + ((sx - LAWN_X) / BOARD_TO_PX);
      const endBoardXSq = 200.0 + ((ex - LAWN_X) / BOARD_TO_PX);
      const startBoardYSq = 160.0 + (startRowVal + ZOMBIE_CELL_Y) * 76.0;
      const endBoardYSq = 160.0 + (dstRow + PLANT_CELL_Y) * 76.0;
      // sub_ca2d50 (0xca2d50): exact 3D board-space parabola with startZ = soZ (~50 BU), ApexHeight (250 BU -> chord peak ~125 BU), TimeUntilHit (1.5s)
      const startZBuSq = Math.max(0.0, soZ);
      const s0BuSq = Math.min(rawApexBu, Math.max(60.0, rawApexBu - startZBuSq));
      const denomTSq = Math.max(0.08, flightTime * 0.5 - flightTime * flightTime * 0.125);
      const azBuSq = (-s0BuSq) / denomTSq;
      const vz0BuSq = ((0.0 - startZBuSq) / flightTime) - 0.5 * azBuSq * flightTime;
      const spawnedEnemyProj = {
        impactSound: String(projDef.getField("ImpactSoundEvent") || ""),
        projAlias: projDef.alias || "",
        projClassName: String(projDef.getField("ClassName") || ""),
        projObjClass: String(projDef.objclass || ""),
        impactClips,
        _hasExplicitCFlags: true,
        _true3DLob: isOctoSquidLob,
        boardX: startBoardXSq,
        boardY: startBoardYSq,
        boardZ: startZBuSq,
        vxBoard: isOctoSquidLob ? ((endBoardXSq - startBoardXSq) / flightTime) : 0,
        vyBoard: isOctoSquidLob ? ((endBoardYSq - startBoardYSq) / flightTime) : 0,
        vzBoard: isOctoSquidLob ? vz0BuSq : 0,
        azBoard: isOctoSquidLob ? azBuSq : 0,
        x: sx,
        startX: sx,
        y: isOctoSquidLob ? (LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H) : sy,
        startY: isOctoSquidLob ? (LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H) : sy,
        startRow: startRowVal,
        visualRow: startRowVal,
        targetRow: dstRow,
        targetCol: dstCol,
        groundY: LAWN_Y + (startRowVal + ZOMBIE_CELL_Y) * CELL_H,
        zHeight: isOctoSquidLob ? (startZBuSq * bpxYSq) : 0,
        zHeightPx: isOctoSquidLob ? (startZBuSq * bpxYSq) : 0,
        dzDt: isOctoSquidLob ? (vz0BuSq * bpxYSq) : 0,
        lobEndX: ex,
        lobEndY: ey,
        flightTime: isLob ? flightTime : 0,
        peakH: isLob ? apexPx : 0,
        row: dstRow,
        vx: isLob ? ((ex - sx) / flightTime) : (vxBoard * BOARD_TO_PX * ((z.hypnotized || z.walkingRight) ? -1 : 1)),
        vy: isLob ? ((ey - sy) / flightTime) : 0,
        authoredLeft: isLeftAuthoredEnemyPam,
        pamAnchor: parsedPamAnchor,
        pamAnchorInPamUnits: false,
        dmg: baseDmg,
        splash: splashDmg,
        bounces: 0,
        pierce: !projDef.getField("DiesOnImpact"),
        lob: isLob,
        enemyShot: targetsGroundZombiesOnly ? false : !z.hypnotized,
        friendlyFireZombies: targetsGroundZombiesOnly,
        maxLifetime: lifeSec > 0 ? lifeSec : 0,
        octoSquid: dmgFlagSet.has("squidify"),
        snowball: dmgFlagSet.has("frost_whole_stage") || dmgFlagSet.has("heals_iceblocks"),
        healAmount: healAmt,
        damageFlags: dmgFlags,
        collisionFlags: colFlags,
        noPeaFallback: true,
        conds: condSpecs.map((cs) => cs.cond),
        condSpecs,
        pamId: attPam,
        clipName,
        renderImg,
        impactPam,
        impactClip,
        scale: scaleVal,
        age: 0,
        rot: 0,
        spin: spinVal,
        hitSet: new Set(),
      };
      if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
        window.PvZ2Apk.RtClassRegistry.promoteEntity(spawnedEnemyProj, "Projectile", this);
      }
      this.projectiles.push(spawnedEnemyProj);
      return true;
    },

    _r4_executeDropProps(z, dropDef) {
      if (!z || !dropDef) return false;
      const collectables = dropDef.getField("Collectables") || [];
      const zSpawns = dropDef.getField("Zombies") || [];
      const baseRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      const baseY = LAWN_Y + (baseRow + 0.5) * CELL_H;
      let spawnedAny = false;

      if (Array.isArray(collectables)) {
        for (let i = 0; i < collectables.length; i++) {
          const entry = collectables[i];
          const cType = typeof entry === "string"
            ? entry
            : (entry && (entry.Type || entry.CollectableType || entry.TypeName || ""));
          const cnt = Math.max(1, Number((entry && (entry.Count ?? entry.Amount)) || 1));
          if (cType && typeof this._spawnLawnCoin === "function") {
            for (let k = 0; k < cnt; k++) {
              this._spawnLawnCoin(z.x + (k - (cnt - 1) * 0.5) * 18, baseY, 10, k * 0.06, cType);
              spawnedAny = true;
            }
          }
        }
      }

      if (Array.isArray(zSpawns)) {
        for (let i = 0; i < zSpawns.length; i++) {
          const entry = zSpawns[i];
          const isObjEntry = this._h3_isPlainRecord(entry);
          const rawZ = typeof entry === "string"
            ? entry
            : (isObjEntry ? (entry.Type || entry.ZombieTypeName || entry.TypeName || entry.id || "") : "");
          const parsed = this._h3_parseRtid(rawZ);
          const alias = parsed ? parsed.alias : String(rawZ || "");
          const cnt = Math.max(1, Number((isObjEntry && (entry.Count ?? entry.count)) || 1));
          if (!alias) continue;
          const idx = this._h3_ensureZombieEngineIndex();
          const canResolve = this.zombieMap.has(alias.toLowerCase()) ||
            idx.localObjectsByAlias.has(alias.toLowerCase()) ||
            idx.localZombiesByType.has(alias.toLowerCase());
          if (!canResolve) continue;
          const spawnDx = isObjEntry && typeof entry.SpawnGridXDelta === "number" ? entry.SpawnGridXDelta : 0;
          const spawnDy = isObjEntry && typeof entry.SpawnGridYDelta === "number" ? entry.SpawnGridYDelta : 0;
          const tossDx = isObjEntry && typeof entry.TossGridXDelta === "number" ? entry.TossGridXDelta : 0;
          const tossDy = isObjEntry && typeof entry.TossGridYDelta === "number" ? entry.TossGridYDelta : 0;
          const tossDur = isObjEntry && typeof entry.TossDuration === "number" ? entry.TossDuration : 0;
          const tossApex = isObjEntry && typeof entry.TossApexHeight === "number" ? entry.TossApexHeight : 0;
          const wantHypno = Boolean((isObjEntry && entry.Hypnotized === true) || z.hypnotized);

          for (let k = 0; k < cnt; k++) {
            const dstRow = clamp(baseRow + Math.round(spawnDy + tossDy), 0, ROWS - 1);
            const rawStartX = z.x + spawnDx * CELL_W - (spawnDx === 0 && cnt > 1 ? k * 14 : 0);
            const sx = clamp(rawStartX, LAWN_X + 12, LAWN_X + COLS * CELL_W + 32);
            let overrides = null;
            if (tossDur > 0 && (tossDx !== 0 || tossApex > 0)) {
              const ex = clamp(sx + tossDx * CELL_W, LAWN_X + 16, LAWN_X + (COLS - 0.35) * CELL_W);
              overrides = {
                launchArc: {
                  startX: sx,
                  endX: ex,
                  apexPx: Math.max(16, tossApex * BOARD_TO_PX),
                  elapsed: 0,
                  dur: Math.max(0.1, tossDur),
                },
              };
            }
            const sz = this.spawnZombie(alias, dstRow, sx, false, overrides);
            if (sz) {
              if (z.isBoss && sz.isBoss && z.bossDisplayName && String(sz.bossDisplayName || "").toLowerCase() === String(sz.id || "").toLowerCase()) {
                sz.bossDisplayName = z.bossDisplayName;
              }
              if (wantHypno) {
                sz.hypnotized = true;
                sz.walkingRight = true;
                sz.canTriggerWin = false;
              }
              spawnedAny = true;
            }
          }
        }
      }
      return spawnedAny;
    },

    _r4_executeSingleActionState(z, actState) {
      if (!z || !actState || !actState.def) return false;
      // ZombieActionHandler::vfunc_16 @ 0x1493a40 (startAction)
      if (actState.handler && typeof actState.handler.startAction === "function") {
        actState.handler.startAction(this, z, actState);
      }
      const def = actState.def;
      const oc = def.objclass;
      const idx = this._h3_ensureZombieEngineIndex();
      const sfxStart = def.getField("SoundOnStart") || def.getField("SoundOnActivate") || def.getField("ProjectileSound") || def.getField("DropAudioEvent");
      if (sfxStart) this._playSfx(sfxStart);

      const invField = def.getField("Invulnerable");
      const actInvuln = invField === true || invField === "true";
      if (actInvuln) {
        z.invincible = true;
      } else if (!z._baseZeroHpEntity && !z.isUnderDancerPiano) {
        z.invincible = false;
      }

      const advancePhase = () => {
        // ZombieActionHandler::vfunc_18 @ 0xa72710 (finishAction)
        if (actState.handler && typeof actState.handler.finishAction === "function") {
          actState.handler.finishAction(this, z, actState);
        }
        const nextPhase = def.getField("PhaseAfter");
        if (typeof nextPhase === "number" && Number.isFinite(nextPhase)) {
          z.generalPhase = nextPhase;
          z.actionPhase = String(nextPhase);
        } else if (typeof nextPhase === "string" && nextPhase !== "" && nextPhase.toLowerCase() !== "none") {
          z.actionPhase = nextPhase;
          const pNum = Number(nextPhase);
          if (Number.isFinite(pNum)) z.generalPhase = pNum;
          if (nextPhase === "Destroy") {
            z.invincible = false;
            z.hp = 0;
            z._vaporizeImmediate = true;
            z._destroyedByActionPhase = true;
            const selfIdx = this.zombies.indexOf(z);
            if (selfIdx !== -1) this.zombies.splice(selfIdx, 1);
          }
        }
      };

      const startSfx = String(def.getField("SoundOnStart") || def.getField("SoundOnActivate") || "");
      if (startSfx && typeof this._playSfx === "function") {
        this._playSfx(startSfx, (z.x - LAWN_X) / CELL_W);
      }

      const handler = actState.handler || (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && window.PvZ2Apk.RtClassRegistry.construct('ZombieActionHandler'));
      return handler.executeAction(this, z, actState, { def, oc, idx, actInvuln, advancePhase });
    },

    _h3_stepZombieActions(z, dt, spdFactor = 1.0) {
      if (!z || z.hypnotized || !Array.isArray(z._h3Actions) || !z._h3Actions.length) return false;
      if (z.zombossChargeState) return false;

      const phaseMatches = (reqPhase) => {
        if (reqPhase === undefined || reqPhase === null || reqPhase === "") return true;
        // On ZombieGeneral / ZombieCakeTank, Phase == "None" is reserved for CustomDamageSteps ActionOnStart callbacks;
        // on non-General ZombieWithActions actors, omitted Phase defaults to schema "None" and runs in Attacking.
        if (String(reqPhase) === "None") return !z.isGeneralActor || String(z.actionPhase || "") === "None";
        if (typeof reqPhase === "number" && Number.isFinite(reqPhase)) {
          return typeof z.generalPhase === "number" ? reqPhase === z.generalPhase : String(reqPhase) === String(z.actionPhase || "");
        }
        const reqStr = String(reqPhase);
        const curStr = String(z.actionPhase || "Entering");
        if (reqStr.toLowerCase() === curStr.toLowerCase()) return true;
        const pNum = Number(reqStr);
        if (Number.isFinite(pNum) && typeof z.generalPhase === "number") return pNum === z.generalPhase;
        return false;
      };

      if (z.isGeneralActor) {
        z._generalActionWait = Math.max(0, (z._generalActionWait || 0) - dt * spdFactor);
        if (z._generalActionWait > 0) return false;
        if (typeof z._deferredPhaseAdvance === "function") {
          const applyAdvance = z._deferredPhaseAdvance;
          z._deferredPhaseAdvance = null;
          const phaseBefore = z.actionPhase;
          applyAdvance();
          if (z._destroyedByActionPhase) return true;
          if (z.actionPhase !== phaseBefore) {
            for (let i = 0; i < z._h3Actions.length; i++) {
              const st = z._h3Actions[i];
              if (st && st.def && phaseMatches(st.def.getField("Phase"))) {
                st.cooldown = Math.max(0.02, this._h3_rollValueRange(
                  st.def.getField("TimeBeforeFirst") ?? st.def.getField("TimeBeforeSpawn") ?? st.def.getField("InitialCooldown"),
                  0.05
                ));
              }
            }
          }
          z._generalActionWait = 0.05;
          return false;
        }
        const eligible = [];
        for (let i = 0; i < z._h3Actions.length; i++) {
          const actState = z._h3Actions[i];
          const def = actState && actState.def;
          if (!def) continue;
          if (!phaseMatches(def.getField("Phase"))) continue;
          actState.cooldown = Math.max(0, (actState.cooldown || 0) - dt * spdFactor);
          if (actState.cooldown <= 0) {
            eligible.push(actState);
          }
        }
        if (!eligible.length) return false;
        let chosen = eligible[0];
        if (eligible.length > 1) {
          let totalWeight = 0;
          for (let i = 0; i < eligible.length; i++) {
            totalWeight += Math.max(0.1, Number(eligible[i].def.getField("Weight") ?? 1));
          }
          let roll = Math.random() * totalWeight;
          for (let i = 0; i < eligible.length; i++) {
            roll -= Math.max(0.1, Number(eligible[i].def.getField("Weight") ?? 1));
            if (roll <= 0) {
              chosen = eligible[i];
              break;
            }
          }
        }
        const prevPhase = z.actionPhase;
        const ok = this._r4_executeSingleActionState(z, chosen);
        if (z._destroyedByActionPhase) return true;
        if (typeof z._deferredPhaseAdvance === "function") return ok;
        if (z.actionPhase !== prevPhase) {
          for (let i = 0; i < z._h3Actions.length; i++) {
            const st = z._h3Actions[i];
            if (st && st.def && phaseMatches(st.def.getField("Phase"))) {
              const tInit = this._h3_rollValueRange(
                st.def.getField("TimeBeforeFirst") ?? st.def.getField("TimeBeforeSpawn") ?? st.def.getField("InitialCooldown"),
                0.05
              );
              st.cooldown = Math.max(0.02, tInit);
            }
          }
          z._generalActionWait = 0.05;
        } else {
          z._generalActionWait = Math.max(0.25, Number(chosen.def.getField("MinDuration") || 0.6));
        }
        return ok;
      }

      for (const actState of z._h3Actions) {
        const def = actState.def;
        if (!def) continue;
        // ZombieActionHandler::vfunc_17 @ 0xa7270c (updateAction)
        if (actState.handler && typeof actState.handler.updateAction === "function") {
          actState.handler.updateAction(this, z, dt * spdFactor, actState);
        }
        if (actState === z._h3ZapAction && z._pendingWindupAction && !actState.started && actState.handler && typeof actState.handler.startAction === "function") {
          actState.handler.startAction(this, z, actState);
        }
        const oc = def.objclass;
        if (
          (oc === "ZombieProjectileActionDefinition" && z.isHunter) ||
          (oc === "ZombieProjectileLaunchActionDefinition" && z.isOcto && String(def.getField("TargetType") || "").toLowerCase() !== "friendlyzombies") ||
          oc === "ZombieDarkWizardZapActionDefinition" ||
          oc === "ZombiePushGridItemActionDefinition"
        ) {
          continue;
        }
        if (!phaseMatches(def.getField("Phase"))) {
          continue;
        }
        actState.cooldown -= dt * spdFactor;
        if (actState.cooldown > 0) continue;
        if (this._r4_executeSingleActionState(z, actState)) {
          // Identical ZombieSpawnActionDefinition entries share one schedule: the mod's ra lists ZombieRaRefund three
          // times, and each staff raise spawns one ra_projectile, kills the lane's plants and refunds 100 sun once
          // (user-confirmed 2026-12-12). UNVERIFIED: the engine interval; the user remembers about 1.5 tiles of walk
          if (oc === "ZombieSpawnActionDefinition") {
            const spawnKey = String(def.getField("SpawnZombieType") || "");
            for (const other of z._h3Actions) {
              if (other !== actState && other.def && other.def.objclass === oc && String(other.def.getField("SpawnZombieType") || "") === spawnKey) {
                other.cooldown = Math.max(other.cooldown, actState.cooldown);
              }
            }
          }
          return true;
        }
      }
      return false;
    },

    // Zombie PopAnim frame events. The mod drives zombies from their PAM too: POPANIM_ZOMBIE_ZOMBIE_EGYPT_PHARAOH_IDLE
    // idle / walk spawn nine pharaoh_dot / pharaoh_dot_back fire zones at frame 0 (spawn_zombie, OffsetByGrid mX/mY, rows
    // limited by PastYLocation / BeforeYLocation) and transform into pharaoh_basic (KeepHP, KeepConditions) at frame 124.
    // Fires the spawn_zombie / transform events of the clip the renderer draws as its time passes them; returns true when
    // the zombie was replaced.
    _w5c_runZombieAnimEvents(z) {
      const rigApi = window.SolsticeAnimRig;
      if (!z || !rigApi || typeof rigApi.selectZombieClipAndTime !== "function") return false;
      const pam = this._getPam("zombie", z.assetId || z.id);
      if (!pam || !pam.clips) return false;
      if (pam._zActionEvents === undefined) {
        const supportedCmds = new Set([
          "spawn_zombie", "transform", "play_anim", "spawn_projectile",
          "spawn_collectable", "spawn_grid", "spawn_griditem", "add_state",
          "set_invisible", "set_visible", "set_render_layer", "destroy",
        ]);
        let map = null;
        for (const ck of Object.keys(pam.clips)) {
          const evs = (pam.clips[ck].events || []).filter((e) => Array.isArray(e) && supportedCmds.has(String(e[2] || "").toLowerCase()));
          if (evs.length) {
            if (!map) map = {};
            map[ck] = evs;
          }
        }
        pam._zActionEvents = map;
      }
      if (!pam._zActionEvents) return false;
      let sel = null;
      try {
        sel = rigApi.selectZombieClipAndTime(this, z, pam);
      } catch (e) {
        sel = null;
      }
      if (!sel || !sel.clip) return false;
      const t = Number(sel.t || 0);
      const prevT = z._animEvtClip === sel.clip ? Number(z._animEvtT) : -1;
      z._animEvtClip = sel.clip;
      z._animEvtT = t;
      const evs = pam._zActionEvents[sel.clip];
      if (!evs) return false;
      const wrapped = prevT >= 0 && t < prevT;
      const baseRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      for (let i = 0; i < evs.length; i++) {
        const et = Number(evs[i][1] || 0);
        const due = prevT < 0 ? et <= t : (wrapped ? (et > prevT || et <= t) : (et > prevT && et <= t));
        if (!due) continue;
        const name = evs[i][2];
        const args = String(evs[i][3] || "");
        if (String(name).toLowerCase() === "set_render_layer") {
          // libSnowie sub_40c18 (0x40c18) "set_render_layer": writes Value into the entity render layer (+0x1dc) only when
          // OnYLocation matches the entity row (pharaoh_dot: 100000+row foreground, pharaoh_dot_back: -10000+row background)
          const onY = /OnYLocation:\s*(-?\d+)/.exec(args);
          const lv = /Value:\s*(-?\d+)/.exec(args);
          if (lv && (!onY || Number(onY[1]) === baseRow)) z._pamRenderLayer = Number(lv[1]);
          continue;
        }
        if (name === "spawn_zombie") {
          const past = /PastYLocation:\s*(-?\d+)/.exec(args);
          const before = /BeforeYLocation:\s*(-?\d+)/.exec(args);
          if (past && !(baseRow > Number(past[1]))) continue;
          if (before && !(baseRow < Number(before[1]))) continue;
        }
        this._w5c_execEntityArmorActions(z, { entitiesToSpawn: [{ ActionType: name, ActionArgs: args, ActivateOn: "AnimEvent" }] }, "AnimEvent");
        if (!this.zombies.includes(z)) return true;
      }
      return false;
    },

    _w5c_execEntityArmorActions(z, ar, triggerKind, curHpPct = 0) {
      if (!z || !ar || !Array.isArray(ar.entitiesToSpawn) || !ar.entitiesToSpawn.length) return;
      const wantLow = String(triggerKind || "").toLowerCase();
      const baseCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
      const baseRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      for (let i = 0; i < ar.entitiesToSpawn.length; i++) {
        const act = ar.entitiesToSpawn[i];
        if (!act) continue;
        const trigLow = String(act.ActivateOn || "Destroy").toLowerCase();
        if (wantLow === "healthpercentage") {
          if (trigLow !== "healthpercentage") continue;
          if (ar._firedHpIdx && ar._firedHpIdx.has(i)) continue;
          const th = Number(act.HealthPercentage ?? 0);
          if (!(curHpPct <= th)) continue;
          if (ar._firedHpIdx) ar._firedHpIdx.add(i);
        } else if (trigLow !== wantLow) {
          continue;
        }
        const aType = String(act.ActionType || "").toLowerCase();
        const rawArgs = String(act.ActionArgs || "");
        const incMatch = /Include\[([^\]]+)\]/i.exec(rawArgs);
        if (incMatch) {
          const incSet = new Set(incMatch[1].split(",").map((s) => s.trim().toLowerCase()).filter(Boolean));
          const curIdLow = String(z.id || "").toLowerCase();
          const curTnLow = String(z.typeName || "").toLowerCase();
          if (incSet.size > 0 && !incSet.has(curIdLow) && !incSet.has(curTnLow)) continue;
        }
        const skyMatch = /SkyCollectable:\s*([A-Za-z0-9_]+)/i.exec(rawArgs);
        if (skyMatch) {
          const wantSky = skyMatch[1].toLowerCase();
          const hasSky = Array.isArray(this.collectables) && this.collectables.some(
            (c) => c && String(c.type || c.collectableType || c.id || "").toLowerCase() === wantSky
          );
          if (!hasSky) continue;
        }
        const taMatch = /TimeAlive:\s*([0-9.]+)/i.exec(rawArgs);
        if (taMatch) {
          const minAlive = Number(taMatch[1] || 0);
          if (!((z._aliveSec || 0) >= minAlive)) continue;
        }
        let parsedType = "";
        let parsedTeam = "";
        let mx = 0;
        let my = 0;
        const offsetByGrid = rawArgs.indexOf("OffsetByGrid") !== -1;
        const parts = rawArgs.split(",");
        for (let pi = 0; pi < parts.length; pi++) {
          const kv = parts[pi].split(":");
          if (kv.length >= 2) {
            const kName = kv[0].trim();
            const vStr = kv[1].trim();
            if (kName === "Type") parsedType = vStr;
            else if (kName === "Team") parsedTeam = vStr.toLowerCase();
            else if (kName === "mX") mx = Number(vStr || 0);
            else if (kName === "mY") my = Number(vStr || 0);
          }
        }
        if (aType === "transform") {
          const tOpen = rawArgs.indexOf("TransformArgs[");
          if (tOpen !== -1) {
            const tBody = (rawArgs.split("TransformArgs[")[1] || "").split("]")[0] || "";
            const tArgs = tBody.split(",").map((x) => x.trim());
            const destId = tArgs[1] || "";
            const keepConds = tArgs.some((x) => x.toLowerCase() === "keepconditions");
            const keepHp = tArgs.some((x) => x.toLowerCase() === "keephp");
            if (destId && this.zombieMap && this.zombieMap.has(destId.toLowerCase())) {
              const nz = this.spawnZombie(destId, baseRow, z.x, false);
              if (nz) {
                nz.animClock = 0;
                nz.animOffset = -(this.animTime || 0);
                nz.hypnotized = Boolean(z.hypnotized);
                nz.walkingRight = Boolean(z.walkingRight);
                if (keepHp && Number(z.hp) > 0) nz.hp = Number(z.hp);
                if (keepConds) {
                  nz.chillTimer = z.chillTimer || 0;
                  nz.freezeTimer = z.freezeTimer || 0;
                  nz.butterTimer = z.butterTimer || 0;
                  nz.poisonTimer = z.poisonTimer || 0;
                  nz.poisonDps = z.poisonDps || 0;
                  nz.shrunk = Boolean(z.shrunk);
                }
                const zIdx = this.zombies.indexOf(z);
                if (zIdx !== -1) this.zombies.splice(zIdx, 1);
                z.hp = 0;
                z.lootDropped = true;
              }
            }
          }
        } else if (aType === "spawn_zombie" && parsedType && this.zombieMap && this.zombieMap.has(parsedType.toLowerCase())) {
          const sr = offsetByGrid ? clamp(baseRow + Math.round(my), 0, ROWS - 1) : baseRow;
          const sx = offsetByGrid
            ? clamp(LAWN_X + (baseCol + mx + 0.5) * CELL_W, LAWN_X + 12, LAWN_X + COLS * CELL_W + 24)
            : (z.x + mx * BOARD_TO_PX);
          const szEvt = this.spawnZombie(parsedType, sr, sx, false);
          if (szEvt) {
            szEvt.animClock = 0;
            szEvt.animOffset = -(this.animTime || 0);
          }
        } else if ((aType === "spawn_grid" || aType === "spawn_griditem") && parsedType && typeof this.spawnGridItem === "function") {
          const gc = clamp(baseCol + Math.round(mx), 0, COLS - 1);
          const gr = clamp(baseRow + Math.round(my), 0, ROWS - 1);
          this.spawnGridItem(parsedType, gc, gr);
        } else if (aType === "spawn_projectile" && parsedType && typeof this._h2_buildProjectileSpec === "function") {
          const pSpec = this._h2_buildProjectileSpec(parsedType);
          if (pSpec && typeof this._makeProjectileFromPlant === "function") {
            const sy = LAWN_Y + (baseRow + ZOMBIE_CELL_Y) * CELL_H - 28;
            const isPlantTeam = parsedTeam === "plant";
            const dirSign = isPlantTeam ? 1 : ((z.hypnotized || z.walkingRight) ? 1 : -1);
            // PROJECTILETYPES.json SeagullRushProjectile: use Math.abs(pSpec.speed) so pre-signed enemy speeds (-500) fly leftward
            const vxPx = Math.abs(pSpec.speed || 0) * BOARD_TO_PX * dirSign;
            const npr = this._makeProjectileFromPlant(null, z.x + mx * BOARD_TO_PX, sy, baseRow, vxPx, 0, 1.0, pSpec);
            npr.enemyShot = !isPlantTeam && !z.hypnotized;
            // PROJECTILETYPES.json PharaohDOTProjectile: SnowieProjectile with no RenderImage / AttachedPAM is invisible (no pea sprite)
            if (!npr.pamId && !npr.renderImg) npr.noPeaFallback = true;
            this.projectiles.push(npr);
          }
        } else if (aType === "spawn_collectable") {
          const sy = LAWN_Y + (baseRow + 0.48) * CELL_H;
          if (parsedType && typeof this._spawnLawnCoin === "function") {
            this._spawnLawnCoin(z.x + mx * BOARD_TO_PX, sy, 10, 0, parsedType);
          } else if (typeof this._spawnSunOrb === "function") {
            this._spawnSunOrb(z.x + mx * BOARD_TO_PX, sy, 50, null, false);
          }
        } else if (aType === "add_state" && parsedType && typeof this._applyZombieCondition === "function") {
          this._applyZombieCondition(z, parsedType, 5.0);
        } else if (aType === "play_anim" && parsedType) {
          const rigP = window.SolsticeAnimRig;
          const zpamP = this._getPam("zombie", z.assetId || z.id);
          const fullClipDur = (rigP && zpamP && rigP.getClipDuration)
            ? rigP.getClipDuration(zpamP, parsedType, 0.85)
            : 0.85;
          z.eating = false;
          z._gsActive = false;
          z.smashClip = parsedType;
          // Add 1.5-frame tail margin so end-of-clip PAM frame events (e.g. transform on final frame) fire cleanly
          z.smashTimer = Math.max(0.45, fullClipDur + 0.05);
          z.smashElapsed = 0;
        } else if (aType === "set_invisible") {
          // libSnowie sub_40c18 (0x40c18) "set_invisible" -> sub_c4c80c (0xc4c80c)(zombie, 0): sets flag 0x40000 at +0x170,
          // the entity stops being a plant target; its PopAnim keeps drawing (1-0-1_changelog.txt: Pharaoh tornadoes are no
          // longer affected by Split Pea, Solar Tomato, Electric Blueberry)
          z._untargetableByPlants = true;
        } else if (aType === "set_visible") {
          // libSnowie sub_40c18 (0x40c18) "set_visible" -> sub_c4c80c (0xc4c80c)(zombie, 1): clears flag 0x40000
          z._untargetableByPlants = false;
        } else if (aType === "destroy") {
          const zIdx = this.zombies.indexOf(z);
          if (zIdx !== -1) this.zombies.splice(zIdx, 1);
          z.hp = 0;
          z.lootDropped = true;
        }
      }
    },

    _updateZombieSpecialActions(z, dt, spdFactor = 1.0) {
      if (!z || !(dt > 0) || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
      z._aliveSec = (z._aliveSec || 0) + dt;
      const idx = this._h3_ensureZombieEngineIndex();
      const chainSet = new Set(z.classChain || []);
      const zProps = (z.obb && z.obb.props && z.obb.props.objdata) || {};

      // 1. ZombieConditionTracker DOTs (sub_679190 @ 0x679190: bleeding enum 4 = 7% maxHp/s; poison enums 45..47)
      // UNVERIFIED: ZombieLNYDragonWall (0xb18ffc) libSnowie 5-lane spawner payload is not present in OBB JSON or libPVZ2.so; left uninvented per Zero-Guess Governance.
      if (this._r4_hasZombieConditionEnum(z, 4)) {
        const bleedDot = 0.07 * Math.max(1, z.maxHp || 270) * dt;
        this._damageZombie(z, bleedDot, true, [], false, { noFlash: true });
        if (z.hp <= 0) return true;
      }
      if ((z.poisonTimer || 0) > 0 || this._r4_hasZombieConditionEnum(z, 45) || this._r4_hasZombieConditionEnum(z, 46) || this._r4_hasZombieConditionEnum(z, 47)) {
        const pDps = Number(z.poisonDps || 30);
        this._damageZombie(z, pDps * dt, true, [], false, { noFlash: true });
        if (this._r4_hasZombieConditionEnum(z, 46) && Array.isArray(this.zombies)) {
          const contName = idx.condValueToName.get(46) || "contagiouspoison";
          for (let oi = 0; oi < this.zombies.length; oi++) {
            const oz = this.zombies[oi];
            if (oz && oz !== z && !oz.hypnotized && oz.hp > 0 && oz.row === z.row && Math.abs(oz.x - z.x) < 44) {
              if (!this._r4_hasZombieConditionEnum(oz, 46)) {
                this._applyZombieCondition(oz, contName, 5.0);
              }
            }
          }
        }
        if (z.hp <= 0) return true;
      }

      // 2. LifetimeSeconds countdown for ZombieGeneralBase / scripted actors
      if (typeof z.lifetimeRem === "number" && z.lifetimeRem > 0 && z.lifetimeRem < 900000) {
        z.lifetimeRem -= dt;
        if (z.lifetimeRem <= 0) {
          const zIdx = this.zombies.indexOf(z);
          if (zIdx !== -1) this.zombies.splice(zIdx, 1);
          return true;
        }
      }

      if (typeof z.vfunc_29_UpdateSpecial === 'function') {
        return z.vfunc_29_UpdateSpecial(this, dt, spdFactor, zProps);
      }
      if (spdFactor <= 0 || z.hypnotized) return false;
      return this._h3_stepZombieActions(z, dt, spdFactor);
    },

    _h3_tryGargImpThrow(z) {
      if (z && typeof z.tryGargImpThrow === 'function') return z.tryGargImpThrow(this);
      return false;
    },

    _fireOctoProjectileNow(z, cand) {
      if (z && typeof z.fireOctoProjectileNow === 'function') return z.fireOctoProjectileNow(this, cand);
    },

    _octoLaunchAtPlant(z, cand) {
      if (z && typeof z.launchOctoAtPlant === 'function') return z.launchOctoAtPlant(this, cand);
    },
  });
}
export default installZombieActionRuntime;
