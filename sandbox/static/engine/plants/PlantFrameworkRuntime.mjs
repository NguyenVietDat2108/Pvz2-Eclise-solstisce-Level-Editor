/* APK Plant & PlantFramework Hierarchy (engine/plants/PlantFramework.mjs) */
let _installPlantFrameworkRuntime_done = false;
export function installPlantFrameworkRuntime() {
  if (_installPlantFrameworkRuntime_done) return;
  _installPlantFrameworkRuntime_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp,
  } = window.PvZ2ApkShared;



  // ==========================================================================
  // All 187 PlantFramework subclasses register their vtables directly in engine/plants/*.mjs
  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.PlantFramework, "apk_classes/plants/PlantFramework.js", {
    _h2_hasItem(arr, val) {
      if (!Array.isArray(arr)) return false;
      for (let i = 0; i < arr.length; i++) {
        if (arr[i] === val) return true;
      }
      return false;
    },

    _h2_hasItemCI(arr, val) {
      if (!Array.isArray(arr)) return false;
      const tLow = String(val || "").toLowerCase();
      for (let i = 0; i < arr.length; i++) {
        if (String(arr[i] || "").toLowerCase() === tLow) return true;
      }
      return false;
    },

    _h2_evalListSpec(spec, candidateIds, candidateChain) {
      if (!spec) return false;
      const rawList = Array.isArray(spec) ? spec : (Array.isArray(spec.List) ? spec.List : null);
      if (!rawList) return false;
      const cands = Array.isArray(candidateIds) ? candidateIds : [candidateIds];
      const chain = Array.isArray(candidateChain) ? candidateChain : [];
      let found = false;
      for (let i = 0; i < rawList.length && !found; i++) {
        const entry = String(rawList[i] || "");
        if (!entry) continue;
        const entryLow = entry.toLowerCase();
        for (let j = 0; j < cands.length; j++) {
          if (cands[j] && String(cands[j]).toLowerCase() === entryLow) {
            found = true;
            break;
          }
        }
        if (!found && chain.length > 0 && this._h2_hasItem(chain, entry)) {
          found = true;
        }
      }
      const listType = Array.isArray(spec) ? "includelist" : String(spec.ListType || "includelist").toLowerCase();
      return listType === "excludelist" ? !found : found;
    },

    _h2_isZombieAllowedForPlant(z, p) {
      if (!z) return false;
      // sub_c4c80c (0xc4c80c): flag 0x40000 (PAM set_invisible) removes the zombie from plant targeting
      if (z._untargetableByPlants) return false;
      const zm = typeof this._h4_getZombieMeta === "function" ? this._h4_getZombieMeta(z) : null;
      const zOd = (z.obb && z.obb.props && z.obb.props.objdata) || (zm && zm.props) || null;
      const pid = p && p.id ? String(p.id).toLowerCase() : "";
      const fw = (p && p.frameworkChain) || [];
      // ZombieBeachSnorkel::vfunc_93 (0xace7b0) & sub_ace620 (0xace620): submerged Snorkel is ONLY targetable by plants in TargetByIncludelist
      if (
        (z.isSnorkel || (Array.isArray(z.classChain) && z.classChain.includes("ZombieBeachSnorkel"))) &&
        !z.eating &&
        typeof this.tideCol === "number" &&
        this.tideCol < COLS &&
        z.x >= LAWN_X + this.tideCol * CELL_W + 14
      ) {
        const incSpec = zOd && zOd.TargetByIncludelist;
        if (incSpec) {
          if (!pid || !this._h2_evalListSpec(incSpec, [pid], fw)) return false;
        }
      }
      const immuneSpec = zOd && zOd.ImmuneToPlantRestrictionSet;
      if (!immuneSpec) return true;
      return this._h2_evalListSpec(immuneSpec, [pid], fw);
    },

    _sampleProjKinematics(spec) {
      const vSpec = spec && Array.isArray(spec.initVelSpec) ? spec.initVelSpec : null;
      const aSpec = spec && Array.isArray(spec.initAccSpec) ? spec.initAccSpec : null;
      return {
        vx: vSpec && vSpec[0] ? this._h2_sampleRange(vSpec[0], spec.speed || 320) : Number((spec && spec.speed) || 320),
        vy: vSpec && vSpec[1] ? this._h2_sampleRange(vSpec[1], spec.velY || 0) : Number((spec && spec.velY) || 0),
        vz: vSpec && vSpec[2] ? this._h2_sampleRange(vSpec[2], spec.velZ || 0) : Number((spec && spec.velZ) || 0),
        ax: aSpec && aSpec[0] ? this._h2_sampleRange(aSpec[0], spec.accX || 0) : Number((spec && spec.accX) || 0),
        ay: aSpec && aSpec[1] ? this._h2_sampleRange(aSpec[1], spec.accY || 0) : Number((spec && spec.accY) || 0),
        az: aSpec && aSpec[2] ? this._h2_sampleRange(aSpec[2], spec.accZ || 0) : Number((spec && spec.accZ) || 0),
      };
    },

    _h2_avgRange(v, fallback) {
      if (typeof v === "number") return v;
      if (v && (typeof v.Min === "number" || typeof v.Max === "number")) {
        const lo = Number(v.Min ?? v.Max ?? fallback);
        const hi = Number(v.Max ?? v.Min ?? fallback);
        return (lo + hi) * 0.5;
      }
      return fallback;
    },

    _h2_sampleRange(v, fallback) {
      if (typeof v === "number") return v;
      if (v && (typeof v.Min === "number" || typeof v.Max === "number")) {
        const lo = Number(v.Min ?? v.Max ?? fallback);
        const hi = Number(v.Max ?? v.Min ?? fallback);
        return hi > lo ? lo + Math.random() * (hi - lo) : lo;
      }
      return fallback;
    },

    _h2_parseRtidAlias(rtidStr) {
      if (typeof rtidStr !== "string" || !rtidStr) return "";
      const openParts = rtidStr.split("(");
      if (openParts.length < 2) return rtidStr;
      const body = openParts[1].split(")")[0] || "";
      const atParts = body.split("@");
      const alias = atParts[0] || "";
      return alias === "0" ? "" : alias;
    },

    _h2_ensurePlantEngineIndex() {
      const cat = this.catalog || {};
      const rigsRoot = window.APK_COMPILED_RIGS || {};
      if (this._h2PlantIdx && this._h2PlantIdx.catRef === cat && this._h2PlantIdx.rigsRef === rigsRoot) {
        return this._h2PlantIdx;
      }

      const condByValue = new Map();
      const conds = Array.isArray(cat.conditions) ? cat.conditions : [];
      for (let i = 0; i < conds.length; i++) {
        const c = conds[i];
        if (c && typeof c.value === "number" && c.id) {
          condByValue.set(c.value, String(c.id));
        }
      }

      const projByLowAlias = new Map();
      const projDict = cat.projectiles || {};
      const projKeys = Object.keys(projDict);
      for (let i = 0; i < projKeys.length; i++) {
        const k = projKeys[i];
        const rec = projDict[k];
        if (rec) {
          projByLowAlias.set(k.toLowerCase(), { alias: k, rec });
        }
      }

      const compiledProjByAlias = new Map();
      const compiledProjs = Array.isArray(rigsRoot.projectileTypes)
        ? rigsRoot.projectileTypes
        : ((rigsRoot.projectileTypes && Array.isArray(rigsRoot.projectileTypes.objects)) ? rigsRoot.projectileTypes.objects : []);
      for (let i = 0; i < compiledProjs.length; i++) {
        const cp = compiledProjs[i];
        if (cp && Array.isArray(cp.aliases)) {
          for (let j = 0; j < cp.aliases.length; j++) {
            const al = String(cp.aliases[j] || "");
            if (al) compiledProjByAlias.set(al.toLowerCase(), cp);
          }
        }
      }

      let lilyPadRestrictSpec = null;
      const gItems = Array.isArray(cat.gridItems) ? cat.gridItems : [];
      for (let i = 0; i < gItems.length; i++) {
        const g = gItems[i];
        if (g && Array.isArray(g.classChain) && this._h2_hasItem(g.classChain, "GridItemLilyPad")) {
          const god = (g.obb && g.obb.props && g.obb.props.objdata) || {};
          if (god.PlantsWhichCannotBePlantedOnLilypads) {
            lilyPadRestrictSpec = god.PlantsWhichCannotBePlantedOnLilypads;
          }
          break;
        }
      }

      const frostSet = new Set();
      const sRules = cat.solsticeRules || {};
      if (Array.isArray(sRules.frostExcludePlants)) {
        for (let i = 0; i < sRules.frostExcludePlants.length; i++) {
          frostSet.add(String(sRules.frostExcludePlants[i] || "").toLowerCase());
        }
      }

      const familyTypesSet = new Set();
      const famArr = Array.isArray(cat.plantFamilyTypes) ? cat.plantFamilyTypes : [];
      for (let i = 0; i < famArr.length; i++) {
        const ft = famArr[i];
        if (ft && ft.id) familyTypesSet.add(String(ft.id));
      }

      const idx = {
        catRef: cat,
        rigsRef: rigsRoot,
        condByValue,
        projByLowAlias,
        compiledProjByAlias,
        lilyPadRestrictSpec,
        frostSet,
        familyTypesSet,
        projSpecCache: new Map(),
        tierProfileCache: new Map(),
        h4MetaPatched: false,
      };
      this._h2PlantIdx = idx;
      this._h2_syncH4PlantMeta(idx);
      return idx;
    },

    _h2_pickPamClipVariant(clips, plantTier = 1, fallback = "animation") {
      if (!Array.isArray(clips) || clips.length === 0) return fallback;
      const idx = clamp((Number(plantTier) || 1) - 1, 0, clips.length - 1);
      return clips[idx] || clips[0] || fallback;
    },

    _h2_syncH4PlantMeta(idxOpt = null) {
      const idx = idxOpt || this._h2PlantIdx;
      if (!idx || idx.h4MetaPatched) return;
      if (typeof this._h4_ensureCaches !== "function") return;
      const h4c = this._h4_ensureCaches();
      if (!h4c || !h4c.plantMetaMap || !this.plantMap) return;
      idx.h4MetaPatched = true;
      this.plantMap.forEach((pcat, lowKey) => {
        const prof = this._h2_resolvePlantTierProfile(pcat, 1);
        if (!prof) return;
        const pm = h4c.plantMetaMap.get(lowKey);
        if (!pm) return;
        if (prof.isTallBarrier) pm.isTall = true;
        if (prof.canBeShadowPowered) pm.hasShadowProps = true;
        if (prof.isPumpkinArmor) pm.multiPlantLayer = "armor";
      });
    },

    _h2_condName(enumVal) {
      const idx = this._h2_ensurePlantEngineIndex();
      return idx.condByValue.get(enumVal) || "";
    },

    _h2_resolvePlantTierProfile(pcat, tierNum = 1) {
      if (!pcat) return null;
      const idx = this._h2_ensurePlantEngineIndex();
      const cat = this.catalog || {};
      const classDefs = cat.classDefaults || {};
      const powersCatalog = cat.powers || {};

      const tiersArr = Array.isArray(pcat.tiers) ? pcat.tiers : [];
      const rawTierArg = tierNum === undefined || tierNum === null ? 1 : Number(tierNum);
      const isBaseUnleveled = !Number.isNaN(rawTierArg) && rawTierArg <= 0;
      const reqTier = isBaseUnleveled ? 0 : Math.max(1, rawTierArg || 1);
      let tierRow = null;
      if (!isBaseUnleveled) {
        for (let i = 0; i < tiersArr.length; i++) {
          if (tiersArr[i] && Number(tiersArr[i].tier) === reqTier) {
            tierRow = tiersArr[i];
            break;
          }
        }
        if (!tierRow && tiersArr.length > 0) {
          const clampIdx = clamp(reqTier - 1, 0, tiersArr.length - 1);
          tierRow = tiersArr[clampIdx];
        }
      }
      const resolvedTier = isBaseUnleveled ? 0 : (tierRow ? Number(tierRow.tier || reqTier) : reqTier);
      const cacheKey = `${String(pcat.id).toLowerCase()}:${resolvedTier}`;
      if (idx.tierProfileCache.has(cacheKey)) {
        return idx.tierProfileCache.get(cacheKey);
      }

      const propsCls = String(pcat.propsClass || "PlantPropertySheet");
      const baseDefs = classDefs[propsCls] || classDefs.PlantPropertySheet || {};
      const rawProps = (pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const tierProps = Object.assign({}, baseDefs, rawProps);
      if (tierRow && tierRow.props) {
        const tpKeys = Object.keys(tierRow.props);
        for (let i = 0; i < tpKeys.length; i++) {
          const k = tpKeys[i];
          if (k !== "_src") tierProps[k] = tierRow.props[k];
        }
      }

      const rawActions = Array.isArray(pcat.actions)
        ? pcat.actions
        : (Array.isArray(tierProps.Actions) ? tierProps.Actions : []);
      const actions = rawActions.map((a) => (a ? Object.assign({}, a) : {}));

      const rawPowersList = (pcat.powers && Array.isArray(pcat.powers.List))
        ? pcat.powers.List
        : (tierProps.Powers && Array.isArray(tierProps.Powers.List) ? tierProps.Powers.List : []);
      const powersList = rawPowersList.map((pw) => (pw ? Object.assign({}, pw) : {}));

      const refs = Array.isArray(pcat.refs) ? pcat.refs : [];
      for (let k = 0; k < actions.length; k++) {
        let pAlias = "";
        const wantPath = `props/objdata/Actions/${k}/Projectile`;
        for (let r = 0; r < refs.length; r++) {
          if (refs[r] && refs[r].path === wantPath && refs[r].alias) {
            pAlias = String(refs[r].alias);
            break;
          }
        }
        if (!pAlias && actions[k].Projectile) {
          pAlias = this._h2_parseRtidAlias(actions[k].Projectile);
        }
        actions[k]._projAlias = pAlias;
      }

      const floatStats = {};
      const suffixStats = {};
      const stringStats = {};
      const stringSuffixStats = {};
      const tierStr = String(resolvedTier);
      const lv = isBaseUnleveled ? null : (pcat.levels || null);

      if (!lv && tierRow) {
        if (tierRow.floatStats) {
          const fk = Object.keys(tierRow.floatStats);
          for (let i = 0; i < fk.length; i++) {
            const sName = fk[i];
            if (sName === "_src") continue;
            const val = tierRow.floatStats[sName];
            if (typeof val !== "number") continue;
            floatStats[sName] = val;
            const uPos = sName.indexOf("_");
            if (uPos > 0) {
              const suf = sName.slice(uPos + 1);
              suffixStats[suf] = val;
              if (tierProps[suf] !== undefined) tierProps[suf] = val;
            }
          }
        }
        const fwChainForSub = Array.isArray(pcat.frameworkChain)
          ? pcat.frameworkChain
          : (pcat.plantFramework ? [pcat.plantFramework] : []);
        const isPokraSubSwap = Boolean(
          this._h2_hasItem(fwChainForSub, "PlantPokra") &&
          actions.length >= 3 &&
          actions[1] &&
          String(actions[1]._projAlias || actions[1].Projectile || actions[1].TriggerType || "").toLowerCase().includes("plantfood")
        );
        const resolveSubActIdx = (rawSub) => {
          const idxNum = Number(rawSub);
          if (Number.isNaN(idxNum)) return -1;
          if (isPokraSubSwap) {
            if (idxNum === 1) return 2;
            if (idxNum === 2) return 1;
          }
          return idxNum;
        };
        if (Array.isArray(tierRow.subStats)) {
          for (let i = 0; i < tierRow.subStats.length; i++) {
            const sub = tierRow.subStats[i];
            if (!sub || sub.subType === undefined || sub.subType === null || sub.subType === "") continue;
            if (sub.kind === "FloatStats" && typeof sub.value === "number") {
              const actIdx = resolveSubActIdx(sub.subType);
              if (actIdx >= 0 && actIdx < actions.length) {
                const act = actions[actIdx];
                const nm = String(sub.name || "");
                if (nm === "ActionDamagePF" || nm === "ActionDamagePlantfood") {
                  act.DamagePF = sub.value;
                  if (actIdx > 0 || act.Damage === undefined) act.Damage = sub.value;
                } else if (nm.indexOf("SplashDamage") !== -1) {
                  act.SplashDamage = sub.value;
                } else if (nm.indexOf("CooldownMin") !== -1) {
                  act.CooldownTimeMin = sub.value;
                } else if (nm.indexOf("CooldownMax") !== -1) {
                  act.CooldownTimeMax = sub.value;
                } else if (nm.indexOf("Velocity") !== -1) {
                  act.XVelocity = sub.value;
                } else if (nm.indexOf("StunDuration") !== -1) {
                  act.StunDuration = sub.value;
                } else if (nm.indexOf("ChillDuration") !== -1) {
                  act.ChillDuration = sub.value;
                } else if (nm.indexOf("FreezeDuration") !== -1) {
                  act.FreezeDuration = sub.value;
                } else if (nm.indexOf("ExplodeRadius") !== -1) {
                  act.ExplodeRadius = sub.value;
                } else if (nm.indexOf("Damage") !== -1) {
                  act.Damage = sub.value;
                }
              }
            } else if (sub.kind === "StringStats" && typeof sub.value === "string" && sub.value) {
              const wantPType = String(sub.subType);
              let wantCtx = sub.context ? String(sub.context) : "";
              if (!wantCtx && sub.name && pcat.obb && pcat.obb.levels && pcat.obb.levels.objdata && Array.isArray(pcat.obb.levels.objdata.StringStats)) {
                const rawStEntry = pcat.obb.levels.objdata.StringStats.find((rs) => rs && rs.Name === sub.name);
                if (rawStEntry && rawStEntry.Context) wantCtx = String(rawStEntry.Context);
              }
              let matchedPw = false;
              for (let pIdx = 0; pIdx < powersList.length; pIdx++) {
                const pw = powersList[pIdx];
                if (pw && pw.Type === wantPType && (!wantCtx || String(pw.Context || "") === wantCtx)) {
                  pw.Props = sub.value;
                  matchedPw = true;
                  break;
                }
              }
              if (!matchedPw && wantPType !== "0") {
                powersList.push({ Type: wantPType, Context: wantCtx || undefined, Props: sub.value });
              }
            }
          }
        }
      }

      if (lv && Array.isArray(lv.float)) {
        for (let i = 0; i < lv.float.length; i++) {
          const entry = lv.float[i];
          if (!entry || !entry.stat || !entry.byTier) continue;
          const val = entry.byTier[tierStr];
          if (typeof val !== "number") continue;
          const sName = String(entry.stat.Name || "");
          const sType = String(entry.stat.Type || "");
          const subRaw = entry.stat.SubType;

          if (sName) {
            floatStats[sName] = val;
            const uPos = sName.indexOf("_");
            if (uPos > 0) {
              const suf = sName.slice(uPos + 1);
              suffixStats[suf] = val;
              if (tierProps[suf] !== undefined) tierProps[suf] = val;
            }
          }
          if (entry.propsField) {
            tierProps[entry.propsField] = val;
          }

          const fwChainForLv = Array.isArray(pcat.frameworkChain)
            ? pcat.frameworkChain
            : (pcat.plantFramework ? [pcat.plantFramework] : []);
          const isPokraLvSwap = Boolean(
            this._h2_hasItem(fwChainForLv, "PlantPokra") &&
            actions.length >= 3 &&
            actions[1] &&
            String(actions[1]._projAlias || actions[1].Projectile || actions[1].TriggerType || "").toLowerCase().includes("plantfood")
          );
          if (subRaw !== undefined && subRaw !== null && subRaw !== "") {
            let actIdx = Number(subRaw);
            if (isPokraLvSwap) {
              if (actIdx === 1) actIdx = 2;
              else if (actIdx === 2) actIdx = 1;
            }
            if (!Number.isNaN(actIdx) && actIdx >= 0 && actIdx < actions.length) {
              const act = actions[actIdx];
              const kind = sType || sName;
              if (sName === "ActionDamageEaten") {
                act.DamageEaten = val;
                act.Damage = val;
              } else if (sName === "ActionDamageExplosion" || sName === "ActionDamageExplode") {
                act.DamageExplosion = val;
                act.Damage = val;
              } else if (sName === "ActionDamagePF" || sName === "ActionDamagePlantfood" || kind === "ActionDamagePF") {
                act.DamagePF = val;
                if (actIdx > 0 || act.Damage === undefined) act.Damage = val;
              } else if (kind === "ActionSplashDamage") {
                act.SplashDamage = val;
              } else if (kind === "ActionSplashDamagePF") {
                act.SplashDamagePF = val;
                if (actIdx > 0 || act.SplashDamage === undefined) act.SplashDamage = val;
              } else if (kind === "ActionDamage" || sName.indexOf("ActionDamage") !== -1) {
                act.Damage = val;
              } else if (kind === "ActionXVelocity" || sName.indexOf("ActionXVelocity") === 0 || sName === "Almanac_BulbVelocity") {
                act.XVelocity = val;
              } else if (kind === "ActionCooldownMin" || sName.indexOf("ActionCooldownMin") !== -1) {
                act.CooldownTimeMin = val;
              } else if (kind === "ActionCooldownMax" || sName.indexOf("ActionCooldownMax") !== -1) {
                act.CooldownTimeMax = val;
              } else if (kind === "ActionStunDuration" || kind === "ActionStunDurationPF") {
                act.StunDuration = val;
              } else if (kind === "ActionChillDuration") {
                act.ChillDuration = val;
              } else if (kind === "ActionFreezeDuration") {
                act.FreezeDuration = val;
              } else if (kind === "ActionExplodeRadius") {
                act.ExplodeRadius = val;
              }
            }
          }
        }
      }

      if (lv && Array.isArray(lv.string)) {
        for (let i = 0; i < lv.string.length; i++) {
          const entry = lv.string[i];
          if (!entry || !entry.stat || !entry.byTier) continue;
          const rawVal = entry.byTier[tierStr];
          if (typeof rawVal !== "string" || !rawVal) continue;
          const sName = String(entry.stat.Name || "");
          const sType = String(entry.stat.Type || "");
          const subRaw = entry.stat.SubType;
          const ctxRaw = entry.stat.Context ? String(entry.stat.Context) : "";

          if (sName) {
            stringStats[sName] = rawVal;
            const uPos = sName.indexOf("_");
            if (uPos > 0) {
              const suf = sName.slice(uPos + 1);
              stringSuffixStats[suf] = rawVal;
              if (tierProps[suf] !== undefined) tierProps[suf] = rawVal;
            }
          }
          if (entry.propsField) {
            tierProps[entry.propsField] = rawVal;
          }

          if (sType === "Power" && subRaw) {
            const wantPType = String(subRaw);
            let matchedPw = false;
            for (let pIdx = 0; pIdx < powersList.length; pIdx++) {
              const pw = powersList[pIdx];
              if (pw && pw.Type === wantPType && (!ctxRaw || String(pw.Context || "") === ctxRaw)) {
                pw.Props = rawVal;
                matchedPw = true;
                break;
              }
            }
            if (!matchedPw) {
              powersList.push({ Type: wantPType, Context: ctxRaw || undefined, Props: rawVal });
            }
          } else if (sName === "ActionExplodeType" && subRaw !== undefined && subRaw !== null) {
            const actIdx = Number(subRaw);
            if (!Number.isNaN(actIdx) && actIdx >= 0 && actIdx < actions.length) {
              actions[actIdx].ExplodeType = rawVal;
            }
          }
        }
      }

      const fwChainEarly = Array.isArray(pcat.frameworkChain)
        ? pcat.frameworkChain
        : (pcat.plantFramework ? [pcat.plantFramework] : []);
      if (this._h2_hasItem(fwChainEarly, "PlantXShot") && actions.length >= 4 && actions[0] && typeof actions[0].Damage === "number") {
        for (let qIdx = 1; qIdx < 4; qIdx++) {
          const qAct = actions[qIdx];
          if (qAct && qAct._projAlias === actions[0]._projAlias && typeof qAct.Damage !== "number") {
            qAct.Damage = actions[0].Damage;
          }
        }
      }

      const chillTokSpec = this._h2_condName(0) || "chill";
      const freezeTokSpec = this._h2_condName(1) || "freeze";
      const stallTokSpec = this._h2_condName(35) || "stalled";
      const isPokraEarly = this._h2_hasItem(fwChainEarly, "PlantPokra");
      for (let k = 0; k < actions.length; k++) {
        const act = actions[k];
        const baseSpec = act._projAlias ? this._h2_buildProjectileSpec(act._projAlias) : null;
        if (baseSpec) {
          const mergedSpec = Object.assign({}, baseSpec);
          if (Array.isArray(baseSpec.conditionSpecs)) {
            mergedSpec.conditionSpecs = baseSpec.conditionSpecs.map((cs) => Object.assign({}, cs));
          } else {
            mergedSpec.conditionSpecs = [];
          }
          if (typeof act.Damage === "number") mergedSpec.baseDamage = act.Damage;
          if (typeof act.SplashDamage === "number") mergedSpec.splashDamage = act.SplashDamage;
          if (typeof act.XVelocity === "number" && act.XVelocity !== 0) mergedSpec.speed = act.XVelocity;
          if (typeof act.StunDuration === "number") {
            mergedSpec.stunMin = act.StunDuration;
            mergedSpec.stunMax = act.StunDuration;
          }
          const upsertCondDur = (condTok, matchAliases, durVal) => {
            if (!(typeof durVal === "number" && durVal > 0)) return;
            let hit = false;
            for (let ci = 0; ci < mergedSpec.conditionSpecs.length; ci++) {
              const cs = mergedSpec.conditionSpecs[ci];
              const cLow = String((cs && cs.cond) || "").toLowerCase();
              if (matchAliases.includes(cLow)) {
                cs.min = durVal;
                cs.max = durVal;
                cs.minDur = durVal;
                cs.maxDur = durVal;
                cs.dur = durVal;
                hit = true;
              }
            }
            if (!hit && condTok) {
              mergedSpec.conditionSpecs.push({ cond: condTok, min: durVal, max: durVal, minDur: durVal, maxDur: durVal, dur: durVal, value: null });
            }
          };
          if (typeof act.FreezeDuration === "number") {
            upsertCondDur(freezeTokSpec, [String(freezeTokSpec).toLowerCase(), "freeze", "frozen"], act.FreezeDuration);
          }
          if (typeof act.ChillDuration === "number") {
            upsertCondDur(chillTokSpec, [String(chillTokSpec).toLowerCase(), "chill", "chilled"], act.ChillDuration);
          }
          if (isPokraEarly) {
            const isPfPokraAct = String(act._projAlias || act.Projectile || act.TriggerType || "").toLowerCase().includes("plantfood");
            const pokraSlowDur = isPfPokraAct
              ? Number(suffixStats.PFStrikeSlowDuration ?? tierProps.PFStrikeSlowDuration ?? 10.0)
              : Number(suffixStats.FinalStrikeSlowDuration ?? tierProps.FinalStrikeSlowDuration ?? 5.0);
            upsertCondDur(stallTokSpec, [String(stallTokSpec).toLowerCase(), "stall", "stalled"], pokraSlowDur);
          }
          if (act.SpawnOffset && (typeof act.SpawnOffset.x === "number" || typeof act.SpawnOffset.y === "number")) {
            mergedSpec.spawnOffset = [Number(act.SpawnOffset.x || 0), Number(act.SpawnOffset.y || 0)];
          }
          act.projSpec = mergedSpec;
        } else {
          act.projSpec = null;
        }
      }

      const resolvedPowers = [];
      let shieldHealth = 0;
      let sunPowerNormal = null;
      let sunPowerPf = null;
      let sunPowerPeriodic = null;
      let sunPowerAttack = null;
      let sunPowerPfOuter = null;
      let sunPowerPfHit = null;
      let growthStages = null;
      let locationData = null;
      let dmgRadiusNormal = null;
      let dmgRadiusPowerful = null;
      let dmgRadiusPfInner = null;
      let dmgRadiusPfOuter = null;
      let linearBurstNormal = null;
      let linearBurstPf = null;
      let warmingNormal = null;
      let warmingPf = null;
      let strawburstGrowth = null;
      let duplicatorProps = null;

      for (let i = 0; i < powersList.length; i++) {
        const pw = powersList[i];
        if (!pw || !pw.Props) continue;
        const pRec = powersCatalog[pw.Props];
        if (!pRec) continue;
        const pod = (pRec.obb && pRec.obb.objdata) || {};
        const pCtx = String(pw.Context || "");
        resolvedPowers.push({
          type: String(pw.Type || ""),
          context: pCtx,
          propsId: String(pw.Props),
          objclass: String(pRec.objclass || ""),
          data: pod,
        });

        if (pRec.objclass === "PowerPropsShield" && typeof pod.Health === "number") {
          shieldHealth = Math.max(shieldHealth, pod.Health);
        } else if (pRec.objclass === "PowerPropsSunProducer") {
          if (pCtx === "PhatbeetOuterPF") {
            sunPowerPfOuter = pod;
            sunPowerPf = pod;
          } else if (pCtx === "Plantfood") {
            sunPowerPfHit = pod;
            if (!sunPowerPf) sunPowerPf = pod;
          } else if (pCtx === "PhatbeetPowerful") {
            sunPowerPeriodic = pod;
          } else if (pCtx === "Normal") {
            sunPowerAttack = pod;
          } else if (!pCtx) {
            sunPowerNormal = pod;
          }
        } else if (pRec.objclass === "PowerPropsSunshroomGrowth" && Array.isArray(pod.GrowthStages)) {
          growthStages = pod.GrowthStages;
        } else if (pRec.objclass === "PowerPropsRedStingerLocationData" && Array.isArray(pod.LocationData)) {
          locationData = pod.LocationData;
        } else if (pRec.objclass === "PowerPropsDamageRadius" && pod.DamageRadius) {
          if (pCtx === "Plantfood") dmgRadiusPfInner = pod.DamageRadius;
          else if (pCtx === "PhatbeetOuterPF") dmgRadiusPfOuter = pod.DamageRadius;
          else if (pCtx === "PhatbeetPowerful") dmgRadiusPowerful = pod.DamageRadius;
          else if (!dmgRadiusNormal) dmgRadiusNormal = pod.DamageRadius;
        } else if (pRec.objclass === "PowerPropsLinearBurst" && pod.LinearBurst) {
          if (pCtx === "Plantfood") linearBurstPf = pod.LinearBurst;
          else if (!linearBurstNormal) linearBurstNormal = pod.LinearBurst;
        } else if (pRec.objclass === "PowerPropsWarmingRadius" && pod.WarmingRadius) {
          if (pCtx === "Plantfood" && (pod.WarmingRadius.RadiusInGridSquareWidths || 0) > 0) {
            warmingPf = pod.WarmingRadius;
          } else if (pCtx !== "Plantfood" && (pod.WarmingRadius.RadiusInGridSquareWidths || 0) > 0) {
            warmingNormal = pod.WarmingRadius;
          }
        } else if (pRec.objclass === "PowerPropsStrawburstGrowth" && Array.isArray(pod.GrowthTimes)) {
          strawburstGrowth = pod.GrowthTimes;
        } else if (pRec.objclass === "PowerPropsDuplicator" && pod.DuplicationProps) {
          duplicatorProps = pod.DuplicationProps;
        }
      }

      const fwChain = Array.isArray(pcat.frameworkChain)
        ? pcat.frameworkChain
        : (pcat.plantFramework ? [pcat.plantFramework] : []);
      const clsChain = Array.isArray(pcat.classChain)
        ? pcat.classChain
        : (pcat.propsClass ? [pcat.propsClass] : []);

      let primaryActIdx = 0;
      if (actions.length > 1) {
        const a0 = actions[0];
        const a0Empty = !a0 || (!a0._projAlias && !a0.Projectile && typeof a0.Damage !== "number" && !a0.Type && !a0.SpawnOffset && !a0.TriggerType);
        if (a0Empty) {
          for (let k = 1; k < actions.length; k++) {
            const ak = actions[k];
            if (ak && (ak._projAlias || ak.Projectile || typeof ak.Damage === "number" || ak.Type)) {
              primaryActIdx = k;
              break;
            }
          }
        }
      }
      const primaryAction = actions[primaryActIdx] || actions[0] || null;
      let pfAction = null;
      for (let k = primaryActIdx + 1; k < actions.length; k++) {
        const ak = actions[k];
        if (!ak) continue;
        const aType = String(ak.Type || "");
        if (aType === "plantfood" || (aType === "special" && (ak.projSpec || typeof ak.Damage === "number"))) {
          pfAction = ak;
          break;
        }
      }
      if (!pfAction) {
        for (let k = primaryActIdx + 1; k < actions.length; k++) {
          const ak = actions[k];
          if (ak && ak.SecondaryAction && ak.projSpec) {
            pfAction = ak;
            break;
          }
        }
      }
      if (!pfAction && this._h2_hasItem(fwChain, "PlantSnowPea") && actions[3] && actions[3].projSpec) {
        pfAction = actions[3];
      }
      if (!pfAction && (this._h2_hasItem(fwChain, "PlantCitron") || this._h2_hasItem(fwChain, "PlantPokra")) && actions[1] && actions[1].projSpec) {
        pfAction = actions[1];
      }
      if (!pfAction) {
        for (let k = primaryActIdx + 1; k < actions.length; k++) {
          const ak = actions[k];
          if (ak && String(ak.TriggerType || "") !== "manual" && (ak.projSpec || typeof ak.Damage === "number")) {
            pfAction = ak;
            break;
          }
        }
      }

      const activeProjSpec = (primaryAction && primaryAction.projSpec) || null;
      const pfProjSpec = (pfAction && pfAction.projSpec) || activeProjSpec || null;

      let baseHp = Number((tierRow && tierRow.hp) ?? tierProps.Hitpoints ?? pcat.hp ?? 300);
      if (baseHp <= 0) baseHp = 300;

      let mainDamage = 0;
      if (linearBurstNormal && linearBurstNormal.DamageProps && typeof linearBurstNormal.DamageProps.BaseDamage === "number") {
        mainDamage = linearBurstNormal.DamageProps.BaseDamage;
      } else if (dmgRadiusNormal && dmgRadiusNormal.DamageProps && typeof dmgRadiusNormal.DamageProps.BaseDamage === "number" && !this._h2_hasItem(fwChain, "PlantGraveBuster") && !this._h2_hasItem(fwChain, "PlantExplodeOVine") && !this._h2_hasItem(fwChain, "PlantExplodeONut")) {
        mainDamage = dmgRadiusNormal.DamageProps.BaseDamage;
      } else if (primaryAction && typeof primaryAction.Damage === "number") {
        mainDamage = primaryAction.Damage;
      } else if (activeProjSpec && typeof activeProjSpec.baseDamage === "number" && activeProjSpec.baseDamage > 0) {
        mainDamage = activeProjSpec.baseDamage;
      } else if (activeProjSpec && typeof activeProjSpec.splashDamage === "number" && activeProjSpec.splashDamage > 0) {
        mainDamage = activeProjSpec.splashDamage;
      } else if (typeof suffixStats.SlapDamage === "number") {
        mainDamage = suffixStats.SlapDamage;
      } else if (typeof tierProps.ProximityDPS === "number" && tierProps.ProximityDPS > 0) {
        mainDamage = tierProps.ProximityDPS;
      } else if (typeof tierProps.MeleeDamage === "number" && tierProps.MeleeDamage > 0) {
        mainDamage = tierProps.MeleeDamage;
      } else if (typeof tierProps.SolarFlareDamage === "number" && tierProps.SolarFlareDamage > 0) {
        mainDamage = tierProps.SolarFlareDamage;
      }

      let mainSplash = 0;
      if (primaryAction && typeof primaryAction.SplashDamage === "number") {
        mainSplash = primaryAction.SplashDamage;
      } else if (activeProjSpec && typeof activeProjSpec.splashDamage === "number") {
        mainSplash = activeProjSpec.splashDamage;
      }

      let cdMin = primaryAction && typeof primaryAction.CooldownTimeMin === "number" ? primaryAction.CooldownTimeMin : 0;
      let cdMax = primaryAction && typeof primaryAction.CooldownTimeMax === "number" ? primaryAction.CooldownTimeMax : cdMin;
      if (cdMin >= 900000 && actions[1] && typeof actions[1].CooldownTimeMin === "number" && actions[1].CooldownTimeMin < 900000) {
        cdMin = actions[1].CooldownTimeMin;
        cdMax = typeof actions[1].CooldownTimeMax === "number" ? actions[1].CooldownTimeMax : cdMin;
      }
      let fireInterval = (cdMin > 0 || cdMax > 0) ? (cdMin + Math.max(cdMin, cdMax)) * 0.5 : 1.45;
      if (this._h2_hasItem(fwChain, "PlantCitron") && typeof floatStats.Almanac_ActionCooldown === "number") {
        fireInterval = floatStats.Almanac_ActionCooldown;
      } else if (this._h2_hasItem(fwChain, "PlantBonkchoy") && typeof floatStats.Almanac_AttackSpeed === "number" && floatStats.Almanac_AttackSpeed > 0) {
        fireInterval = floatStats.Almanac_AttackSpeed;
      } else if (this._h2_hasItem(fwChain, "PlantPokra")) {
        fireInterval = 0.55;
      } else if (this._h2_hasItem(fwChain, "PlantToadstool") && typeof tierProps.TimeBetweenBites === "number" && tierProps.TimeBetweenBites > 0) {
        fireInterval = tierProps.TimeBetweenBites;
      }

      const projBoardSpeed = (primaryAction && typeof primaryAction.XVelocity === "number" && primaryAction.XVelocity !== 0)
        ? primaryAction.XVelocity
        : ((activeProjSpec && typeof activeProjSpec.speed === "number" && activeProjSpec.speed !== 0) ? activeProjSpec.speed : 320);

      let pfDamage = 0;
      if (linearBurstPf && linearBurstPf.DamageProps && typeof linearBurstPf.DamageProps.BaseDamage === "number") {
        pfDamage = linearBurstPf.DamageProps.BaseDamage;
      } else if (dmgRadiusPfInner && dmgRadiusPfInner.DamageProps && typeof dmgRadiusPfInner.DamageProps.BaseDamage === "number") {
        pfDamage = dmgRadiusPfInner.DamageProps.BaseDamage;
      } else if (pfAction && typeof pfAction.Damage === "number" && pfAction.Damage > 0) {
        pfDamage = pfAction.Damage;
      } else if (pfProjSpec && typeof pfProjSpec.baseDamage === "number" && pfProjSpec.baseDamage > 0) {
        pfDamage = pfProjSpec.baseDamage;
      }

      let explodeDamage = 0;
      let eatenExplodeDamage = 0;
      let explodeRadius = 2.1;
      let explodeType = "";
      let burns = false;
      for (let k = 0; k < actions.length; k++) {
        const ak = actions[k];
        if (!ak) continue;
        if (ak.Burns) burns = true;
        if (k === primaryActIdx || (k === 0 && typeof ak.ExplodeRadius === "number")) {
          if (typeof ak.ExplodeRadius === "number" && ak.ExplodeRadius >= 0) {
            explodeRadius = ak.ExplodeRadius;
          }
          if (ak.ExplodeType) {
            explodeType = String(ak.ExplodeType);
          }
        } else if (!explodeType && ak.ExplodeType && String(ak.Type || "") !== "plantfood") {
          explodeType = String(ak.ExplodeType);
        }
        if (typeof ak.DamageEaten === "number" && ak.DamageEaten > 0) {
          eatenExplodeDamage = ak.DamageEaten;
        }
        if (typeof ak.DamageExplosion === "number" && ak.DamageExplosion > 0) {
          explodeDamage = ak.DamageExplosion;
        } else if (k > 0 && typeof ak.Damage === "number" && ak.Damage > 0 && (ak.ExplodeRadius > 0 || ak.ExplodeType || String(ak.Type || "") === "explode")) {
          explodeDamage = Math.max(explodeDamage, ak.Damage);
        }
      }
      if (!explodeDamage && dmgRadiusNormal && dmgRadiusNormal.DamageProps && typeof dmgRadiusNormal.DamageProps.BaseDamage === "number") {
        if (this._h2_hasItem(fwChain, "PlantGraveBuster") || this._h2_hasItem(fwChain, "PlantExplodeONut") || this._h2_hasItem(fwChain, "PlantExplodeOVine")) {
          explodeDamage = dmgRadiusNormal.DamageProps.BaseDamage;
        }
      }
      if (!explodeDamage && typeof tierProps.RegularExplosionDamage === "number") {
        explodeDamage = tierProps.RegularExplosionDamage;
      }

      const actionDamageFlags = [];
      const pushFlagUnique = (list, flagVal) => {
        if (!flagVal) return;
        const s = String(flagVal);
        if (!this._h2_hasItemCI(list, s)) list.push(s);
      };
      if (linearBurstNormal && linearBurstNormal.DamageProps && Array.isArray(linearBurstNormal.DamageProps.DamageFlags)) {
        for (let i = 0; i < linearBurstNormal.DamageProps.DamageFlags.length; i++) {
          pushFlagUnique(actionDamageFlags, linearBurstNormal.DamageProps.DamageFlags[i]);
        }
      }
      if (dmgRadiusNormal && dmgRadiusNormal.DamageProps && Array.isArray(dmgRadiusNormal.DamageProps.DamageFlags)) {
        for (let i = 0; i < dmgRadiusNormal.DamageProps.DamageFlags.length; i++) {
          pushFlagUnique(actionDamageFlags, dmgRadiusNormal.DamageProps.DamageFlags[i]);
        }
      }
      if (primaryAction && Array.isArray(primaryAction.DamageFlags || primaryAction.damageFlags)) {
        const pFlags = primaryAction.DamageFlags || primaryAction.damageFlags;
        for (let i = 0; i < pFlags.length; i++) {
          pushFlagUnique(actionDamageFlags, pFlags[i]);
        }
      }
      if (!actionDamageFlags.length && activeProjSpec && Array.isArray(activeProjSpec.damageFlags)) {
        for (let i = 0; i < activeProjSpec.damageFlags.length; i++) {
          pushFlagUnique(actionDamageFlags, activeProjSpec.damageFlags[i]);
        }
      }
      if (burns) {
        pushFlagUnique(actionDamageFlags, "fire");
        pushFlagUnique(actionDamageFlags, "ash_death");
      }
      if (
        this._h2_hasItem(fwChain, "PlantPotatomine") ||
        this._h2_hasItem(fwChain, "PlantTeleportatoMine")
      ) {
        pushFlagUnique(actionDamageFlags, "instantly_fatal");
        pushFlagUnique(actionDamageFlags, "bypass_shield");
      }
      if (
        this._h2_hasItem(fwChain, "PlantExplodeONut") ||
        this._h2_hasItem(fwChain, "PlantExplodeOVine")
      ) {
        pushFlagUnique(actionDamageFlags, "fire");
        pushFlagUnique(actionDamageFlags, "ash_death");
        pushFlagUnique(actionDamageFlags, "bypass_shield");
      }

      const sunOffsets = [];
      let sunInterval = 24.0;
      for (let k = 0; k < actions.length; k++) {
        const ak = actions[k];
        if (!ak) continue;
        if (ak.SpawnOffset && !ak.Projectile && !ak._projAlias && typeof ak.Damage !== "number") {
          sunOffsets.push({ x: Number(ak.SpawnOffset.x || 0), y: Number(ak.SpawnOffset.y ?? -52) });
          if (typeof ak.CooldownTimeMin === "number" && ak.CooldownTimeMin > 0 && ak.CooldownTimeMin < 900000) {
            const smx = typeof ak.CooldownTimeMax === "number" ? ak.CooldownTimeMax : ak.CooldownTimeMin;
            sunInterval = (ak.CooldownTimeMin + smx) * 0.5;
          }
        }
      }
      const isShineVineFw = this._h2_hasItem(fwChain, "PlantShineVine");
      if (isShineVineFw) {
        sunPowerNormal = sunPowerPeriodic;
      } else if (!sunPowerNormal) {
        sunPowerNormal = sunPowerPeriodic || sunPowerAttack;
      }
      let sunAmount = isShineVineFw ? 0 : 50;
      if (growthStages && growthStages[0] && typeof growthStages[0].Amount === "number") {
        sunAmount = growthStages[0].Amount;
      } else if (sunPowerNormal && typeof sunPowerNormal.Amount === "number") {
        sunAmount = sunPowerNormal.Amount * Math.max(1, sunOffsets.length);
      } else if (!isShineVineFw && typeof floatStats.Almanac_SunProduction === "number" && floatStats.Almanac_SunProduction > 0) {
        sunAmount = floatStats.Almanac_SunProduction;
      }
      const shineAttackSun = Number((sunPowerAttack && sunPowerAttack.Amount) ?? 0);
      const shinePfOuterSun = Number((sunPowerPfOuter && sunPowerPfOuter.Amount) ?? (sunPowerPf && sunPowerPf.Amount) ?? 150);
      const shinePfHitSun = Number((sunPowerPfHit && sunPowerPfHit.Amount) ?? 25);

      const armTime = Number(suffixStats.ArmingTime ?? tierProps.TimeUntilArmed ?? tierProps.ArmingTime ?? 0);
      const stunDuration = Number(
        (primaryAction && primaryAction.StunDuration) ??
        tierProps.SolarFlareStunDuration ??
        tierProps.StunDuration ??
        0
      );
      const chillDuration = Number(
        (primaryAction && primaryAction.ChillDuration) ??
        suffixStats.ChillDuration ??
        suffixStats.StallDuration ??
        tierProps.ChillDuration ??
        tierProps.StallDuration ??
        0
      );
      const freezeDuration = Number(
        (primaryAction && primaryAction.FreezeDuration) ??
        suffixStats.FreezeDuration ??
        tierProps.FreezeDuration ??
        0
      );
      const butterDuration = Number(suffixStats.ButterDuration ?? tierProps.ButterDuration ?? 0);

      let bounces = Number(suffixStats.NormalProjectileBounceCount ?? suffixStats.NumShotBounces ?? tierProps.NormalProjectileBounceCount ?? tierProps.NumShotBounces ?? 0);
      if (this._h2_hasItem(fwChain, "PlantBowlingBulb")) bounces = 3;

      const restCooldown = Number(
        suffixStats.EatTime ??
        suffixStats.AttackRecoveryTime ??
        suffixStats.DestroyPulledObjectsTime ??
        suffixStats.TimeBetweenAttacks ??
        tierProps.EatTime ??
        tierProps.AttackRecoveryTime ??
        tierProps.DestroyPulledObjectsTime ??
        tierProps.RecoveryTime ??
        0
      );

      let waveDamage = 0;
      if (dmgRadiusPowerful && dmgRadiusPowerful.DamageProps && typeof dmgRadiusPowerful.DamageProps.BaseDamage === "number") {
        waveDamage = dmgRadiusPowerful.DamageProps.BaseDamage;
      } else if (this._h2_hasItem(fwChain, "PlantPokra") && actions[2] && typeof actions[2].Damage === "number" && actions[2].Damage > 0) {
        waveDamage = actions[2].Damage;
      } else if (actions[1] && typeof actions[1].Damage === "number" && actions[1].Damage > 0) {
        waveDamage = actions[1].Damage;
      }

      const rushDamage = Number(
        (pfAction && pfAction.Damage) ||
        floatStats.Almanac_ActionDamage ||
        280
      );

      const rawCauliHeal = floatStats.Caulipower_HealPercentage ?? suffixStats.HealPercentage;
      const healPct = rawCauliHeal !== undefined
        ? Number(rawCauliHeal)
        : (tierProps.HealsOnHypnosis && Number(tierProps.HypnotismHealPercentage ?? 0) <= 0
          ? 1.0
          : Number(tierProps.HypnotismHealPercentage ?? 1.0));
      const gumHp = Number(suffixStats.BaseGumHealth ?? tierProps.BaseGumHealth ?? 0);
      const transformBasic = String(stringSuffixStats.BasicTransformationType || tierProps.BasicTransformationType || "");
      const transformPf = String(stringSuffixStats.PlantfoodTransformationType || tierProps.PlantfoodTransformationType || "");

      const activeTierProps = (tierRow && tierRow.props) || null;
      const isToadstoolFw = this._h2_hasItem(fwChain, "PlantToadstool");
      const chewTimeSeconds = isToadstoolFw
        ? Number(
          (activeTierProps && activeTierProps.NormalChewTimeSeconds) ??
          suffixStats.NormalChewTimeSeconds ??
          rawProps.NormalChewTimeSeconds ??
          tierProps.NormalChewTimeSeconds ??
          0
        )
        : Number(
          (activeTierProps && activeTierProps.ChewTimeSeconds) ??
          suffixStats.ChewTimeSeconds ??
          rawProps.ChewTimeSeconds ??
          tierProps.ChewTimeSeconds ??
          tierProps.NormalChewTimeSeconds ??
          pcat.chewTimeSeconds ??
          30.0
        );
      const baseChewTimeSeconds = Number(
        rawProps.ChewTimeSeconds ??
        rawProps.NormalChewTimeSeconds ??
        pcat.chewTimeSeconds ??
        chewTimeSeconds
      );
      const burpTimeSeconds = (isToadstoolFw && chewTimeSeconds <= 0)
        ? 0
        : Number(
          (activeTierProps && activeTierProps.BurpingTimeSeconds) ??
          suffixStats.BurpingTimeSeconds ??
          rawProps.BurpingTimeSeconds ??
          tierProps.BurpingTimeSeconds ??
          pcat.burpingTimeSeconds ??
          1.5
        );
      const chewDamage = Number(
        (activeTierProps && activeTierProps.ChewDamage) ??
        rawProps.ChewDamage ??
        tierProps.ChewDamage ??
        tierProps.NormalTongueSlapDamage ??
        200
      );
      const chewExclude = Array.isArray(activeTierProps && activeTierProps.ZombieChewExcludelist)
        ? activeTierProps.ZombieChewExcludelist
        : (Array.isArray(rawProps.ZombieChewExcludelist)
          ? rawProps.ZombieChewExcludelist
          : (Array.isArray(tierProps.ZombieChewExcludelist) ? tierProps.ZombieChewExcludelist : []));

      const squashNormalTargets = Number(
        (activeTierProps && activeTierProps.NormalZombiesToTarget) ??
        rawProps.NormalZombiesToTarget ??
        tierProps.NormalZombiesToTarget ??
        1
      );
      const squashPfTargets = Number(
        (activeTierProps && activeTierProps.PlantfoodZombiesToTarget) ??
        suffixStats.PlantfoodZombiesToTarget ??
        rawProps.PlantfoodZombiesToTarget ??
        tierProps.PlantfoodZombiesToTarget ??
        2
      );
      const pfDuration = Number(tierProps.PlantFoodDurationSeconds ?? 0);
      const pfProjectileCount = Number(
        suffixStats.PlantFoodProjectileCount ??
        suffixStats.PlantfoodProjectileCount ??
        tierProps.PlantFoodProjectileCount ??
        tierProps.PlantFoodForwardProjectileCount ??
        0
      );
      const pfBackwardCount = Number(
        suffixStats.PlantFoodBackwardProjectileCount ??
        tierProps.PlantFoodBackwardProjectileCount ??
        pfProjectileCount
      );
      const fireHeight = Number(tierProps.FireHeight ?? 0);

      const resolveLaunchObj = (lpObj, hKey, tKey, hVarKey, tVarKey, fbTime, fbHeight) => {
        const rawT = (lpObj && typeof lpObj.TimeOfFlight === "number")
          ? lpObj.TimeOfFlight
          : (typeof suffixStats[tKey] === "number" ? suffixStats[tKey] : tierProps[tKey]);
        const rawH = (lpObj && typeof lpObj.LobHeight === "number")
          ? lpObj.LobHeight
          : (typeof suffixStats[hKey] === "number" ? suffixStats[hKey] : tierProps[hKey]);
        const rawHVar = (lpObj && typeof lpObj.LobHeightVariance === "number")
          ? lpObj.LobHeightVariance
          : (typeof suffixStats[hVarKey] === "number" ? suffixStats[hVarKey] : tierProps[hVarKey]);
        const rawTVar = (lpObj && typeof lpObj.TimeOfFlightVariance === "number")
          ? lpObj.TimeOfFlightVariance
          : (typeof suffixStats[tVarKey] === "number" ? suffixStats[tVarKey] : tierProps[tVarKey]);
        const tof = typeof rawT === "number" && rawT > 0
          ? rawT
          : (typeof tierProps.ProjectileTimeOfFlight === "number" && tierProps.ProjectileTimeOfFlight > 0 ? tierProps.ProjectileTimeOfFlight : fbTime);
        const lobH = typeof rawH === "number" && rawH > 0
          ? rawH
          : (typeof tierProps.ProjectileLobHeight === "number" && tierProps.ProjectileLobHeight > 0 ? tierProps.ProjectileLobHeight : fbHeight);
        const hVar = typeof rawHVar === "number" && Number.isFinite(rawHVar) ? rawHVar : 0;
        const tVar = typeof rawTVar === "number" && Number.isFinite(rawTVar) ? rawTVar : 0;
        const fireOnlyForward = (lpObj && typeof lpObj.FireOnlyForward === "boolean") ? lpObj.FireOnlyForward : true;
        return {
          timeOfFlight: tof,
          timeOfFlightVar: tVar,
          lobHeight: lobH,
          lobHeightVar: hVar,
          fireOnlyForward,
        };
      };
      const defaultFlight = (this._h2_hasItem(fwChain, "PlantMelonpult") || this._h2_hasItem(fwChain, "PlantWinterMelon") || this._h2_hasItem(fwChain, "PlantAppleMortar"))
        ? 1.5
        : 1.2;
      const normalLaunchProps = resolveLaunchObj(
        tierProps.NormalLaunchProps,
        "NormalProjectileLobHeight",
        "NormalProjectileTimeOfFlight",
        "NormalProjectileLobHeightVariance",
        "NormalProjectileTimeOfFlightVariance",
        defaultFlight,
        500
      );
      const pfLaunchProps = resolveLaunchObj(
        tierProps.PlantfoodLaunchProps,
        "PlantfoodProjectileLobHeight",
        "PlantfoodProjectileTimeOfFlight",
        "PlantfoodProjectileLobHeightVariance",
        "PlantfoodProjectileTimeOfFlightVariance",
        Math.max(defaultFlight, 1.35),
        500
      );

      const condNames = [];
      if (activeProjSpec && Array.isArray(activeProjSpec.conditionSpecs)) {
        for (let i = 0; i < activeProjSpec.conditionSpecs.length; i++) {
          const cs = activeProjSpec.conditionSpecs[i];
          if (cs && cs.cond && !this._h2_hasItem(condNames, cs.cond)) {
            condNames.push(cs.cond);
          }
        }
      }
      if (!condNames.length && chillDuration > 0 && this._h2_hasItem(fwChain, "PlantWinterMelon")) {
        const chName = this._h2_condName(0);
        if (chName) condNames.push(chName);
      }

      const families = Array.isArray(pcat.families)
        ? [...pcat.families]
        : (Array.isArray(tierProps.Families) ? [...tierProps.Families] : []);
      const moonflowerSunPerNeighbor = Number(suffixStats.SunPerNeighbor ?? tierProps.SunPerNeighbor ?? 0);
      const moonflowerMaxSun = Number(suffixStats.MaxSunProduction ?? tierProps.MaxSunProduction ?? 0);
      const isPowerMint = (
        this._h2_hasItem(fwChain, "PlantEmpowermint") ||
        this._h2_hasItem(fwChain, "PlantAppeasemint") ||
        this._h2_hasItem(fwChain, "PlantContainmint") ||
        this._h2_hasItem(fwChain, "PlantEnchantmint") ||
        this._h2_hasItem(fwChain, "PlantEnforcemint") ||
        this._h2_hasItem(fwChain, "PlantFilamint") ||
        this._h2_hasItem(fwChain, "PlantReinforcemint") ||
        this._h2_hasItem(fwChain, "PlantWintermint") ||
        this._h2_hasItem(fwChain, "PlantPeppermint") ||
        this._h2_hasItem(fwChain, "PlantBombardmint") ||
        this._h2_hasItem(fwChain, "PlantAilmint") ||
        this._h2_hasItem(fwChain, "PlantArmamint") ||
        this._h2_hasItem(fwChain, "PlantConcealmint") ||
        this._h2_hasItem(fwChain, "PlantEnlightenment") ||
        this._h2_hasItem(fwChain, "PlantEnlightenmint") ||
        this._h2_hasItem(fwChain, "PlantSpearmint")
      ) && (this._h2_isCrossBinaryMainLayerFallback(pcat) || String(pcat.multiPlantLayer || tierProps.MultiPlantLayer || "main").toLowerCase() !== "armor");

      const timedLifetime = !isPowerMint ? Number(suffixStats.PlantLifetime ?? 0) : 0;

      const isShadowAuraSource = Boolean(
        this._h2_hasItem(fwChain, "PlantNoctarineCloud") ||
        this._h2_hasItem(fwChain, "PlantGloomVine") ||
        this._h2_hasItem(fwChain, "PlantConcealmint") ||
        (tierProps.BoostRadius && Array.isArray(tierProps.BoostRadius.Conditions) && tierProps.BoostRadius.Conditions.length > 0) ||
        (this._h2_hasItem(fwChain, "PlantSunflower") && (moonflowerSunPerNeighbor > 0 || moonflowerMaxSun > 0))
      );
      const canBeShadowPowered = Boolean(
        this._h2_hasItem(fwChain, "PlantNightshade") ||
        this._h2_hasItem(fwChain, "PlantShadowPeashooter") ||
        this._h2_hasItem(fwChain, "PlantShadowShroom") ||
        this._h2_hasItem(fwChain, "PlantGrimrose") ||
        (this._h2_hasItem(fwChain, "PlantHomingThistle") && activeProjSpec && activeProjSpec.className === "DusklobberProjectile") ||
        (this._h2_hasItem(fwChain, "PlantSunflower") && (moonflowerSunPerNeighbor > 0 || moonflowerMaxSun > 0)) ||
        tierProps.NumTimesToActivateWhenPowered ||
        tierProps.PoweredActionDamage ||
        tierProps.ShadowBoostedZombieSwallows
      );
      const isTallBarrier = Boolean(
        this._h2_hasItem(fwChain, "PlantTallnut") ||
        this._h2_hasItem(clsChain, "HollyBarrierLeafProps") ||
        pcat.animRigClass === "PlantAnimRig_HollyBarrierLeaf" ||
        this._h2_hasItem(fwChain, "PlantBlockoli") ||
        String(tierProps.Height || "").toLowerCase() === "tall"
      );
      const maxInstantCrushDamage = this._h2_hasItem(fwChain, "PlantPrimalWallnut")
        ? Number(tierProps.SmashDamage > 0 ? tierProps.SmashDamage : 3000)
        : 0;
      const isPumpkinArmor = Boolean(
        this._h2_hasItem(fwChain, "PlantMissileToe") &&
        shieldHealth > 0 &&
        !(mainSplash > 0 || (primaryAction && primaryAction.SplashDamage > 0))
      );
      const isInstantSunBurst = Boolean(
        this._h2_hasItem(fwChain, "PlantSpikeweed") &&
        tierProps.IsZenGardenTreasurePlant &&
        Number(floatStats.Almanac_SunProduction || 0) > 0
      );
      const isPuffballInstant = Boolean(
        this._h2_hasItem(fwChain, "PlantWitchHazel") &&
        !transformBasic &&
        (tierProps.IsZenGardenTreasurePlant || (primaryAction && typeof primaryAction.Damage === "number" && primaryAction.Damage >= 500 && !primaryAction._projAlias))
      );
      const empRadius = this._h2_hasItem(fwChain, "PlantKiwiBeast")
        ? Number(suffixStats.ActivationRadius ?? 0)
        : 0;
      const bulbRegenOrder = String(stringSuffixStats.RegenOrder || tierProps.RegenOrder || "sml").toLowerCase();

      const profile = {
        tier: resolvedTier,
        fwChain,
        clsChain,
        families,
        tierProps,
        rawProps,
        actions,
        primaryActIdx,
        primaryAction,
        pfAction,
        activeProjSpec,
        pfProjSpec,
        resolvedPowers,
        shieldHealth,
        sunPowerNormal,
        sunPowerPf,
        shineAttackSun,
        shinePfOuterSun,
        shinePfHitSun,
        growthStages,
        locationData,
        dmgRadiusNormal,
        dmgRadiusPowerful,
        dmgRadiusPfInner,
        dmgRadiusPfOuter,
        linearBurstNormal,
        linearBurstPf,
        warmingNormal,
        warmingPf,
        floatStats,
        suffixStats,
        stringStats,
        stringSuffixStats,
        hp: baseHp,
        damage: mainDamage,
        splash: mainSplash,
        fireInterval,
        fireIntervalMin: cdMin > 0 ? cdMin : 0,
        fireIntervalMax: Math.max(cdMin, cdMax) > 0 ? Math.max(cdMin, cdMax) : 0,
        projBoardSpeed,
        pfDamage,
        explodeDamage,
        eatenExplodeDamage,
        explodeRadius,
        explodeType,
        burns,
        actionDamageFlags,
        sunOffsets,
        sunInterval,
        sunAmount,
        moonflowerSunPerNeighbor,
        moonflowerMaxSun,
        timedLifetime,
        isPowerMint,
        isShadowAuraSource,
        canBeShadowPowered,
        isTallBarrier,
        maxInstantCrushDamage,
        isPumpkinArmor,
        isInstantSunBurst,
        isPuffballInstant,
        empRadius,
        bulbRegenOrder,
        armTime,
        stunDuration,
        chillDuration,
        freezeDuration,
        butterDuration,
        bounces,
        restCooldown,
        waveDamage,
        rushDamage,
        healPct,
        gumHp,
        transformBasic,
        transformPf,
        chewTimeSeconds,
        baseChewTimeSeconds,
        burpTimeSeconds,
        chewDamage,
        chewExclude,
        squashNormalTargets,
        squashPfTargets,
        pfDuration,
        pfProjectileCount,
        pfBackwardCount,
        fireHeight,
        normalLaunchProps,
        pfLaunchProps,
        strawburstGrowth,
        duplicatorProps,
        conditions: condNames,
      };
      idx.tierProfileCache.set(cacheKey, profile);
      return profile;
    },

    _h2_isInstantTriggerFramework(fwChain, tierProps) {
      if (
        this._h2_hasItem(fwChain, "PlantCherryBomb") ||
        this._h2_hasItem(fwChain, "PlantGrapeshot") ||
        this._h2_hasItem(fwChain, "PlantBombegranate") ||
        this._h2_hasItem(fwChain, "PlantJalapeno") ||
        this._h2_hasItem(fwChain, "PlantThymeWarp") ||
        this._h2_hasItem(fwChain, "PlantIceBloom") ||
        this._h2_hasItem(fwChain, "PlantPowerPlant") ||
        this._h2_hasItem(fwChain, "PlantSolarTomato") ||
        this._h2_hasItem(fwChain, "PlantTumbleweed") ||
        this._h2_hasItem(fwChain, "PlantNoctarine")
      ) {
        return true;
      }
      if (this._h2_hasItem(fwChain, "PlantLavaGuava") && tierProps && tierProps.IsInstant && (!Array.isArray(tierProps.Actions) || !tierProps.Actions[0] || !tierProps.Actions[0].RectTriggerRange)) {
        return true;
      }
      return false;
    },

    _h2_normalizeExtraProps(rawEp) {
      if (!rawEp) return null;
      const canShovel = rawEp.CanShovel !== undefined ? Boolean(rawEp.CanShovel) : (rawEp.canShovel !== undefined ? Boolean(rawEp.canShovel) : true);
      const canPlantfood = rawEp.CanPlantfood !== undefined ? Boolean(rawEp.CanPlantfood) : (rawEp.canPlantfood !== undefined ? Boolean(rawEp.canPlantfood) : true);
      const countsToPlantLoss = rawEp.CountsToPlantLoss !== undefined ? Boolean(rawEp.CountsToPlantLoss) : (rawEp.countsToPlantLoss !== undefined ? Boolean(rawEp.countsToPlantLoss) : true);
      const isVisible = rawEp.IsVisible !== undefined ? Boolean(rawEp.IsVisible) : (rawEp.isVisible !== undefined ? Boolean(rawEp.isVisible) : true);
      const hasShadow = rawEp.HasShadow !== undefined ? Boolean(rawEp.HasShadow) : (rawEp.hasShadow !== undefined ? Boolean(rawEp.hasShadow) : true);
      const canSink = rawEp.CanSink !== undefined ? Boolean(rawEp.CanSink) : (rawEp.canSink !== undefined ? Boolean(rawEp.canSink) : true);
      const canBob = rawEp.CanBob !== undefined ? Boolean(rawEp.CanBob) : (rawEp.canBob !== undefined ? Boolean(rawEp.canBob) : false);
      return Object.assign({}, rawEp, {
        CanShovel: canShovel,
        canShovel,
        CanPlantfood: canPlantfood,
        canPlantfood,
        CountsToPlantLoss: countsToPlantLoss,
        countsToPlantLoss,
        IsVisible: isVisible,
        isVisible,
        HasShadow: hasShadow,
        hasShadow,
        CanSink: canSink,
        canSink,
        CanBob: canBob,
        canBob,
      });
    },

    _h2_countsToPlantLoss(p) {
      if (!p) return false;
      if (p.extraProps && (p.extraProps.CountsToPlantLoss === false || p.extraProps.countsToPlantLoss === false)) {
        return false;
      }
      if (p.isConsumable || p.isInstant || p.isMint || p.isZombiePlacer) return false;
      const fwChain = p.frameworkChain || [];
      if (
        this._h2_hasItem(fwChain, "PlantChilibean") ||
        this._h2_hasItem(fwChain, "PlantHypnoShroom") ||
        this._h2_hasItem(fwChain, "PlantSunBean") ||
        this._h2_hasItem(fwChain, "PlantEmpowermint") ||
        this._h2_hasItem(fwChain, "PlantSolarSage") ||
        this._h2_hasItem(fwChain, "PlantLavaGuava") ||
        this._h2_hasItem(fwChain, "PlantSweetPotato")
      ) {
        return false;
      }
      return true;
    },

    _h2_resolveInstantClipKey(pcat, fwChain, tier = 1) {
      const t = Math.max(1, Number(tier || 1));
      if (this._h2_hasItem(fwChain, "PlantGrapeshot")) {
        return t >= 3 ? "attack_t3" : (t === 2 ? "attack_t2" : "attack");
      }
      if (this._h2_hasItem(fwChain, "PlantBombegranate")) {
        return t >= 3 ? "attack3" : (t === 2 ? "attack2" : "attack");
      }
      if (this._h2_hasItem(fwChain, "PlantSolarTomato")) {
        return "attack";
      }
      return "attack";
    },

    _h2_resolveInstantFuseSeconds(pcat, fwChain, tier = 1) {
      const pam = pcat && pcat.id ? this._getPam("plant", pcat.id) : null;
      const rigApi = window.SolsticeAnimRig;
      const prefClip = this._h2_resolveInstantClipKey(pcat, fwChain, tier);
      if (rigApi && pam && pam.clips) {
        const clipCands = [prefClip, "attack", "special", "explode", "explosion", "animation"];
        for (let ci = 0; ci < clipCands.length; ci++) {
          const ck = clipCands[ci];
          if (!ck || (rigApi.hasClip && !rigApi.hasClip(pam, ck))) continue;
          const evDelay = rigApi.getClipFireDelay ? rigApi.getClipFireDelay(pam, ck, 0, pcat) : 0;
          if (evDelay > 0) return evDelay;
        }
      }
      if (this._h2_hasItem(fwChain, "PlantGrapeshot")) return 0.70;
      if (this._h2_hasItem(fwChain, "PlantBombegranate")) return 0.40;
      if (this._h2_hasItem(fwChain, "PlantSolarTomato")) return 1.20;
      if (this._h2_hasItem(fwChain, "PlantCherryBomb")) {
        return 0.71;
      }
      return 0.62;
    },

    tryPlantFromPacket(pkt, col, row) {
      if (pkt.cooldownRem > 0) return false;
      if (this.seedMode !== "conveyor" && !this.infSun && this.sun < pkt.cost) return false;
      if (this.mold && this.mold[row] && this.mold[row][col]) return false;

      const ch = (this.state && this.state.challenges) || {};
      const activePlantCount = this.plants.filter((p) => !p.isPad && !p.isVine).length;
      if (ch.maxSimultaneousPlants > 0 && activePlantCount >= ch.maxSimultaneousPlants) {
        this._showBanner(`MAX ${ch.maxSimultaneousPlants} PLANTS ON LAWN!`, "advice", 1.8);
        return false;
      }

      if (pkt.imitaterOf && this.mode === "battle" && this.battlePhase !== "last_stand_setup") {
        let imCat = this.plantMap ? this.plantMap.get(String(pkt.id || "").toLowerCase()) : null;
        if (!imCat || !this._h2_hasItem(imCat.frameworkChain || [], "PlantImitater")) {
          imCat = null;
          if (this.plantMap) {
            this.plantMap.forEach((cand) => {
              if (!imCat && cand && this._h2_hasItem(cand.frameworkChain || [], "PlantImitater")) {
                imCat = cand;
              }
            });
          }
        }
        if (imCat) {
          if (!this.canPlacePlant(pkt.imitaterOf, col, row, pkt.tier || 1)) return false;
          const imOwnTier = Number(
            pkt.imitaterTier ||
            (typeof this._resolveChooserPlantTier === "function" ? this._resolveChooserPlantTier(imCat.id) : 1) ||
            1
          );
          this._pendingImitaterSpec = {
            targetId: pkt.imitaterOf,
            targetTier: pkt.tier || 1,
            ownTier: imOwnTier,
          };
          const okIm = this.spawnPlant(imCat.id, col, row, imOwnTier, false, false, true, false, false);
          this._pendingImitaterSpec = null;
          if (!okIm) return false;
        } else {
          if (!this.spawnPlant(pkt.imitaterOf, col, row, pkt.tier, false, false, true, false, true)) return false;
        }
      } else {
        const spawnId = pkt.imitaterOf || pkt.id;
        if (!this.spawnPlant(spawnId, col, row, pkt.tier, false, false, true, false, !!pkt.imitaterOf)) return false;
      }
      const stackedTarget = this._lastStackedPlant || null;
      const firstAidTarget = this._lastFirstAidPlant || null;
      this._lastStackedPlant = null;
      this._lastFirstAidPlant = null;
      if (firstAidTarget && firstAidTarget.col === col && firstAidTarget.row === row) {
        firstAidTarget.plantedCost = Math.max(firstAidTarget.plantedCost || 0, pkt.cost || 0);
      } else if (stackedTarget && stackedTarget.col === col && stackedTarget.row === row) {
        stackedTarget.plantedCost = (stackedTarget.plantedCost || 0) + (pkt.cost || 0);
      } else {
        const spawned = this.plants[this.plants.length - 1];
        if (spawned && spawned.col === col && spawned.row === row) {
          spawned.plantedCost = pkt.cost || 0;
        }
      }
      if (this.seedMode !== "conveyor" && !this.infSun) {
        this.sun -= pkt.cost;
        this.sunUsedTotal += pkt.cost;
        if (pkt.cost > 0 && !this.sunHoldoutAchieved) this.sunHoldoutTimer = 0;
        if (ch.maxSunUsed > 0 && this.sunUsedTotal > ch.maxSunUsed) {
          this._triggerObjectiveFail("OBJECTIVE\nFAILED!", `Spend no more than ${ch.maxSunUsed} sun!`);
        }
      }
      pkt.cooldownRem = this.battlePhase === "last_stand_setup" ? 0 : pkt.cooldownMax;
      return true;
    },

    _h2_isCrossBinaryMainLayerFallback(pcat) {
      return Boolean(
        pcat &&
        pcat._src &&
        String(pcat._src.multiPlantLayer || "").indexOf("schema:") === 0 &&
        Number(pcat.gridWidth) === 0
      );
    },

    _resolveHotPotatoTargetSpec(col, row, pPropsOd = null) {
      const pOffY = Number((pPropsOd && pPropsOd.PlantingOffsetY) ?? 15);
      const endOffBU = 10.0;
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      let hasZombieIce = false;
      let hasPlantIce = false;
      let hasOcto = false;
      if (Array.isArray(this.gridItems)) {
        for (let i = 0; i < this.gridItems.length; i++) {
          const g = this.gridItems[i];
          if (!g || g.col !== col || g.row !== row) continue;
          const gm = (gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase()))
            || (typeof this._h5_getGridMeta === "function" ? this._h5_getGridMeta(g) : null)
            || (typeof this._h4_getGridMeta === "function" ? this._h4_getGridMeta(g) : null);
          if (!gm) continue;
          if (gm.isZombieCondTarget) hasZombieIce = true;
          else if (gm.isFreezeEncase) hasPlantIce = true;
          else if (gm.isOctoTarget) hasOcto = true;
        }
      }
      if (!hasZombieIce && Array.isArray(this.zombies)) {
        const cellMinX = LAWN_X + col * CELL_W;
        const cellMaxX = cellMinX + CELL_W;
        if (this.zombies.some((z) => z && z.hp > 0 && z.row === row && (z.iceBlockTimer || 0) > 0 && z.x >= cellMinX && z.x <= cellMaxX)) {
          hasZombieIce = true;
        }
      }
      let hasChilledPlant = false;
      if (Array.isArray(this.plants)) {
        for (let i = 0; i < this.plants.length; i++) {
          const tp = this.plants[i];
          if (!tp || tp.col !== col || tp.row !== row) continue;
          if (this._h2_hasItem(tp.frameworkChain || [], "PlantHotPotato")) continue;
          const fs = Number(tp.frostStage || 0);
          if (fs >= 3) hasPlantIce = true;
          else if (fs > 0) hasChilledPlant = true;
        }
      }
      const UNIFIED_START_OFF_BU = -42.0;

      if (hasZombieIce) {
        return { kind: "zombie_iceblock", isIceBlock: true, startOffBU: UNIFIED_START_OFF_BU, endOffBU };
      }
      if (hasPlantIce) {
        return { kind: "plant_iceblock", isIceBlock: true, startOffBU: UNIFIED_START_OFF_BU, endOffBU };
      }
      if (hasOcto) {
        return { kind: "octopus", isIceBlock: false, startOffBU: UNIFIED_START_OFF_BU, endOffBU };
      }
      if (hasChilledPlant) {
        return { kind: "chilled_plant", isIceBlock: false, startOffBU: 8.0, endOffBU };
      }
      return { kind: "default", isIceBlock: false, startOffBU: endOffBU, endOffBU };
    },

    _h2_resolvePlantSlotKind(pcat, prof, fwChain, tierProps) {
      if (prof && prof.isPowerMint) return "mint";
      if (this._h2_hasItem(fwChain, "PlantGraveBuster") || this._h2_hasItem(fwChain, "PlantHotPotato")) return "utility";
      const rawMpl = this._h2_isCrossBinaryMainLayerFallback(pcat)
        ? "main"
        : String((pcat && pcat.multiPlantLayer) || (tierProps && tierProps.MultiPlantLayer) || "main").toLowerCase();
      if (this._h2_hasItem(fwChain, "PlantLilyPad") || rawMpl === "ground") return "ground";
      if ((prof && prof.isPumpkinArmor) || rawMpl === "armor") return "armor";
      if (rawMpl === "power") return "power";
      return "main";
    },

    canPlacePlant(pid, col, row, tier = 1) {
      if (col < 0 || col >= COLS || row < 0 || row >= ROWS) return false;
      const lowPid = String(pid || "").toLowerCase();
      const pcat = this.plantMap ? this.plantMap.get(lowPid) : null;
      if (!pcat) return false;
      const idx = this._h2_ensurePlantEngineIndex();
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const prof = this._h2_resolvePlantTierProfile(pcat, tier);
      const fwChain = prof.fwChain;
      const tierProps = prof.tierProps;

      const gridArea = tierProps && tierProps.RestrictPlantingToGridArea;
      if (gridArea && Number(gridArea.mWidth) > 0 && Number(gridArea.mHeight) > 0) {
        const minC = Number(gridArea.mX ?? 0);
        const minR = Number(gridArea.mY ?? 0);
        const maxC = minC + Number(gridArea.mWidth);
        const maxR = minR + Number(gridArea.mHeight);
        if (col < minC || col >= maxC || row < minR || row >= maxR) return false;
      }

      // Polymorphic C++ PlantFramework::vfunc_10_CanPlantAt dispatch (PlantIntensiveCarrot, PlantGraveBuster::vfunc_10 @ 0xe2b25c, PlantHotPotato)
      if (Array.isArray(fwChain) && fwChain.length > 0 && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
        const FwCtorCheck = window.PvZ2Apk.RtClassRegistry.ensureRegisteredClass(fwChain[0], fwChain[1] || "PlantFramework", null);
        if (FwCtorCheck && FwCtorCheck.prototype && typeof FwCtorCheck.prototype.vfunc_10_CanPlantAt === "function") {
          const vRes = FwCtorCheck.prototype.vfunc_10_CanPlantAt.call(null, this, col, row, gridIdx, prof, tierProps);
          if (typeof vRes === "boolean") return vRes;
        }
      }

      const blockedByGrid = this.gridItems.some((g) => {
        if (g.col !== col || g.row !== row) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        if (!gm) return false;
        if (gm.props && gm.props.PlantingRestrictions && Array.isArray(gm.props.PlantingRestrictions.List) && gm.props.PlantingRestrictions.List.length > 0) {
          if (String(gm.props.PlantingRestrictions.ListType || "").toLowerCase() === "includelist") {
            return !this._h2_evalListSpec(gm.props.PlantingRestrictions, [lowPid], fwChain);
          }
        }
        return gm.isGravestone || gm.isCrater || gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget || gm.isArcadeCabinet;
      });
      if (blockedByGrid) return false;

      const stageMod = (this.stageId && this.catalog && this.catalog.levelModules) ? this.catalog.levelModules[this.stageId] : null;
      if (stageMod && stageMod.objclass === "PirateStageProperties" && col >= 5) {
        const hasPlank = this._h2_hasItem(this.plankRows || [], row);
        if (!hasPlank) {
          const canHoverGap = this._h2_hasItem(fwChain, "PlantXShot") || this._h2_hasItem(fwChain, "PlantGhostPepper") || this._h2_hasItem(fwChain, "PlantCaulipower") || prof.isPowerMint;
          if (!canHoverGap) return false;
        } else {
          const stOd = (stageMod.obb && stageMod.obb.objdata) || {};
          if (stOd.PlantsWhichCannotBePlantedOnPlanks && this._h2_evalListSpec(stOd.PlantsWhichCannotBePlantedOnPlanks, [lowPid], fwChain)) {
            return false;
          }
        }
      }

      const slotKind = this._h2_resolvePlantSlotKind(pcat, prof, fwChain, tierProps);
      const isPad = this._h2_hasItem(fwChain, "PlantLilyPad");
      const isInstant = this._h2_isInstantTriggerFramework(fwChain, tierProps) || prof.isInstantSunBurst || prof.isPuffballInstant || prof.empRadius > 0;
      const isPowerSpell = slotKind === "power" && isInstant;
      if (col >= this.tideCol && slotKind !== "mint" && !isPowerSpell) {
        const hasPad = this.plants.some((p) => p.col === col && p.row === row && p.isPad);
        if (hasPad && idx.lilyPadRestrictSpec && this._h2_evalListSpec(idx.lilyPadRestrictSpec, [lowPid], fwChain)) return false;
        if (!hasPad && !isPad && !tierProps.CanLiveOnWaves) return false;
      }
      if (this._h2_hasItem(fwChain, "PlantTangleKelp") && col < this.tideCol) return false;
      if (this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        const hasPowerTile = this.gridItems.some((g) => {
          if (g.col !== col || g.row !== row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          return Boolean((gm && gm.isPowerTile) || POWER_TILE_COLORS[g.id]);
        });
        if (hasPowerTile) return false;
      }

      const onRailCell = !!(this.railMask && this.railMask[col] && this.railMask[col][row]);
      if (onRailCell && !isInstant && slotKind !== "mint" && !isPowerSpell) {
        const railGlobal = gridIdx && gridIdx.railGlobalProps;
        const isStationaryOnRail = Boolean(railGlobal && railGlobal.StationaryPlants && this._h2_evalListSpec(railGlobal.StationaryPlants, [lowPid], fwChain));
        if (!isStationaryOnRail && !this._getCartAt(col, row)) return false;
      }

      if (slotKind === "mint" || slotKind === "utility" || isPowerSpell) {
        if (slotKind === "mint") {
          return !this.plants.some((p) => p.col === col && p.row === row && p.isMint && String(p.id || "").toLowerCase() === lowPid);
        }
        return true;
      }

      const existingSameLayer = this.plants.find((p) => {
        if (p.col !== col || p.row !== row || p.isMint) return false;
        const pFw = p.frameworkChain || [];
        if (this._h2_hasItem(pFw, "PlantGraveBuster") || this._h2_hasItem(pFw, "PlantHotPotato")) return false;
        return (p.multiPlantLayerSlot || "main") === slotKind;
      });
      if (existingSameLayer) {
        if (Boolean(tierProps.CanPlantAgainToUpgrade) && String(existingSameLayer.id || "").toLowerCase() === lowPid) {
          const maxStack = this._h2_hasItem(fwChain, "PlantUltomato") ? 3 : 5;
          return (existingSameLayer.heads || 1) < maxStack;
        }
        return this._canFirstAidPlant(existingSameLayer, lowPid, tierProps);
      }
      return true;
    },

    applyLivePlantTier(p, newTier) {
      if (!p || !this.plantMap) return false;
      const lowPid = String(p.id || "").toLowerCase();
      const pcat = this.plantMap.get(lowPid);
      if (!pcat) return false;
      const maxT = (Array.isArray(pcat.tiers) && pcat.tiers.length > 0) ? Math.min(3, pcat.tiers.length) : 3;
      const useTier = Number(newTier) <= 0 ? 0 : clamp(Math.round(Number(newTier) || 1), 1, maxT);
      const prof = this._h2_resolvePlantTierProfile(pcat, useTier);
      if (!prof) return false;

      const fwChainLive = prof.fwChain || p.frameworkChain || [];
      const prevMax = Math.max(1, Number(p.maxHp || 300));
      const prevHp = Math.max(1, Number(p.hp || prevMax));
      const hpRatio = clamp(prevHp / prevMax, 0.05, 1.0);
      let nextUnitMax = prof.hp > 0 ? prof.hp : 300;
      if (Array.isArray(prof.locationData) && prof.locationData.length > 0 && typeof p.col === "number") {
        for (let li = 0; li < prof.locationData.length; li++) {
          const ld = prof.locationData[li];
          if (ld && typeof ld.RightmostColumn === "number" && p.col <= ld.RightmostColumn) {
            p.locZone = li;
            p.redStingerLocState = li;
            if (typeof ld.Hitpoints === "number" && ld.Hitpoints > 0) {
              nextUnitMax = ld.Hitpoints;
            }
            break;
          }
        }
      }
      const stackMult = this._h2_hasItem(fwChainLive, "PlantPeapod") ? Math.max(1, Number(p.heads || 1)) : 1;
      const nextMax = nextUnitMax * stackMult;

      p.tier = prof.tier;
      p.baseHeadHp = nextUnitMax;
      if (this._h2_hasItem(fwChainLive, "PlantPeanut")) {
        p.baseMaxHp = nextMax;
      }
      p.maxHp = nextMax;
      p.hp = prevHp >= prevMax - 0.5 ? nextMax : Math.max(1, Math.round(nextMax * hpRatio));
      const nextDmgVal = typeof prof.damage === "number" ? prof.damage : prof.dmg;
      if (typeof nextDmgVal === "number") p.dmg = nextDmgVal;
      if (typeof prof.projBoardSpeed === "number" && prof.projBoardSpeed > 0) {
        p.projBoardSpeed = prof.projBoardSpeed;
        p.projSpeed = prof.projBoardSpeed * BOARD_TO_PX;
      }
      if (typeof prof.pfDamage === "number") p.pfDamage = prof.pfDamage;
      if (typeof prof.explodeDamage === "number") p.explodeDamage = prof.explodeDamage;
      p.eatenDamage = Number(prof.eatenExplodeDamage || 0);
      if (Array.isArray(prof.actions)) p.actions = prof.actions;
      if (typeof prof.splash === "number") p.splash = prof.splash;
      if (typeof prof.fireInterval === "number" && prof.fireInterval > 0) {
        p.fireInterval = prof.fireInterval;
        p.baseFireInterval = prof.fireInterval;
        if (p.fireTimer > p.fireInterval) p.fireTimer = p.fireInterval;
      }
      p.fireIntervalMin = prof.fireIntervalMin || 0;
      p.fireIntervalMax = prof.fireIntervalMax || 0;
      if (this._h2_hasItem(fwChainLive, "PlantCitron")) {
        const cMultLive = Math.max(0.1, Number((prof.suffixStats && prof.suffixStats.ChargeTimeMultiplier) ?? (prof.tierProps && prof.tierProps.ChargeTimeMultiplier) ?? 0.8));
        p.citronChargeRate = cMultLive;
        p.citronChargeTime = 7.0 / cMultLive;
        if (p.citronState === "charging" && p.citronPhaseTimer > p.citronChargeTime) {
          p.citronPhaseTimer = p.citronChargeTime;
        }
      }
      if (Array.isArray(prof.actions)) p.actions = prof.actions;
      if (prof.activeProjSpec) p.projectileSpec = prof.activeProjSpec;
      if (prof.pfProjSpec) p.pfProjectileSpec = prof.pfProjSpec;
      if (typeof prof.pfProjectileCount === "number" && prof.pfProjectileCount > 0) {
        p.pfProjectileCount = prof.pfProjectileCount;
      }
      if (typeof prof.pfDuration === "number" && prof.pfDuration > 0) {
        p.pfDuration = prof.pfDuration;
      }
      if (typeof prof.fireHeight === "number" && prof.fireHeight > 0) {
        p.fireHeight = prof.fireHeight;
      }
      if (prof.normalLaunchProps) p.normalLaunchProps = prof.normalLaunchProps;
      if (prof.pfLaunchProps) p.pfLaunchProps = prof.pfLaunchProps;
      p.powers = prof.resolvedPowers;
      p.sunAmount = prof.sunAmount;
      p.sunInterval = prof.sunInterval;
      if (Array.isArray(prof.sunOffsets) && prof.sunOffsets.length > 0) {
        p.sunOffsets = prof.sunOffsets;
      }
      p.hitRectAdjust = (prof.tierProps && prof.tierProps.HitRectAdjust) || null;
      p.gridWidth = Math.max(1, Number((prof.tierProps && prof.tierProps.GridWidth) || 1));
      p.gridHeight = Math.max(1, Number((prof.tierProps && prof.tierProps.GridHeight) || 1));
      p.baseScale = Number((prof.tierProps && prof.tierProps.BaseScale) || 1.0);
      p.stunDuration = prof.stunDuration;
      p.chillDuration = prof.chillDuration;
      p.freezeDuration = prof.freezeDuration;
      if (typeof prof.bounces === "number") p.bounces = prof.bounces;
      if (typeof prof.restCooldown === "number") p.restCooldown = prof.restCooldown;
      if (typeof prof.waveDamage === "number") p.waveDamage = prof.waveDamage;
      p.chewTimeSeconds = prof.chewTimeSeconds;
      p.chewTime = prof.chewTimeSeconds;
      p.burpTimeSeconds = prof.burpTimeSeconds;
      p.burpingTimeSeconds = prof.burpTimeSeconds;
      p.chewDamage = prof.chewDamage;
      p.chewExclude = prof.chewExclude;
      p.isSunProducer = Boolean(
        !this._h2_hasItem(fwChainLive, "PlantSolarSage") &&
        !this._h2_hasItem(fwChainLive, "PlantSolarTomato") && (
          this._h2_hasItem(fwChainLive, "PlantSunshroom") ||
          (this._h2_hasItem(fwChainLive, "PlantShineVine")
            ? (prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0)
            : (
              this._h2_hasItem(fwChainLive, "PlantSunflower") ||
              this._h2_hasItem(fwChainLive, "PlantTwinSunflower") ||
              (this._h2_hasItem(fwChainLive, "PlantMarigold") && prof.sunInterval < 900000) ||
              (prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0)
            ))
        )
      );
      if (Array.isArray(prof.growthStages) && prof.growthStages.length > 0) {
        const maxStg = Math.max(1, prof.growthStages.length);
        p.growthStage = clamp(p.growthStage || 1, 1, maxStg);
        const stgSpec = prof.growthStages[p.growthStage - 1];
        if (stgSpec && typeof stgSpec.Amount === "number") p.sunAmount = stgSpec.Amount;
        p.growthTimer = p.growthStage < maxStg
          ? Math.max(0.5, Number((stgSpec && stgSpec.TimeToGrowInSeconds) || 120))
          : 0;
      }
      if (p.sunTimer > p.sunInterval) {
        p.sunTimer = Math.max(1.0, p.sunInterval * 0.35);
      }
      if (typeof this._resolvePlantExtraProps === "function") {
        this._resolvePlantExtraProps(p);
      }
      return true;
    },

    cyclePlantTierAt(col, row) {
      if (!Array.isArray(this.plants)) return 0;
      let target = null;
      for (let i = this.plants.length - 1; i >= 0; i--) {
        const cand = this.plants[i];
        if (cand && cand.col === col && cand.row === row && !cand.isMint) {
          target = cand;
          break;
        }
      }
      if (!target) return 0;
      const pcat = this.plantMap ? this.plantMap.get(String(target.id || "").toLowerCase()) : null;
      const maxT = (pcat && Array.isArray(pcat.tiers) && pcat.tiers.length > 0) ? Math.min(3, pcat.tiers.length) : 3;
      if (maxT <= 1) return target.tier || 1;
      const curT = clamp(Number(target.tier || 1), 1, maxT);
      const nextT = (curT % maxT) + 1;
      this.applyLivePlantTier(target, nextT);
      target.biteFlashTimer = 0.14;
      this._playSfx("Play_UI_Button_Click_Release");
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
      return nextT;
    },

    // Editor tier buttons: retier only the plants on the lawn. The in-game Seed Chooser, the Almanac and the seed bank
    // keep their own tiers (chooserTier / chooserPlantTiers / packet tiers), changed only from the chooser itself.
    setLawnPlantTier(newTier, filterPlantId = "") {
      const cleanTier = clamp(Math.round(Number(newTier) || 1), 1, 3);
      const wantLow = filterPlantId ? String(filterPlantId).toLowerCase() : "";
      if (Array.isArray(this.plants)) {
        for (let i = 0; i < this.plants.length; i++) {
          const pl = this.plants[i];
          if (!pl || pl.isMint) continue;
          if (!wantLow || String(pl.id || "").toLowerCase() === wantLow) this.applyLivePlantTier(pl, cleanTier);
        }
      }
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
      return cleanTier;
    },

    setSandboxGlobalTier(newTier, applyToLawnPlants = false, filterPlantId = "") {
      const cleanTier = Number(newTier) <= 0 ? 0 : clamp(Math.round(Number(newTier) || 1), 1, 3);
      if (cleanTier >= 1) {
        this.chooserTier = cleanTier;
        if (!this.chooserPlantTiers || typeof this.chooserPlantTiers !== "object") {
          this.chooserPlantTiers = {};
        }
        if (filterPlantId) {
          this.chooserPlantTiers[String(filterPlantId).toLowerCase()] = cleanTier;
        } else {
          const keys = Object.keys(this.chooserPlantTiers);
          for (let i = 0; i < keys.length; i++) {
            this.chooserPlantTiers[keys[i]] = cleanTier;
          }
          if (this.plantMap && typeof this.plantMap.forEach === "function") {
            this.plantMap.forEach((pcat, key) => {
              if (!pcat || (!pcat.isImitater && pcat.hasSwitchableTiers === false)) return;
              const maxT = (Array.isArray(pcat.tiers) && pcat.tiers.length > 0) ? Math.min(3, pcat.tiers.length) : 3;
              this.chooserPlantTiers[key] = clamp(cleanTier, 1, maxT);
            });
          }
        }
        if (Array.isArray(this.seedPackets) && typeof this._updatePacketTier === "function") {
          for (let i = 0; i < this.seedPackets.length; i++) {
            const pkt = this.seedPackets[i];
            if (!pkt || (pkt.locked && !pkt.isAccountLevel)) continue;
            const pidLow = String(pkt.imitaterOf || pkt.id || "").toLowerCase();
            if (!filterPlantId || pidLow === String(filterPlantId).toLowerCase()) {
              this._updatePacketTier(pkt, cleanTier);
            }
          }
        }
      }
      if (applyToLawnPlants && Array.isArray(this.plants)) {
        const wantLow = filterPlantId ? String(filterPlantId).toLowerCase() : "";
        for (let i = 0; i < this.plants.length; i++) {
          const pl = this.plants[i];
          if (!pl || pl.isMint) continue;
          if (!wantLow || String(pl.id || "").toLowerCase() === wantLow) {
            this.applyLivePlantTier(pl, cleanTier);
          }
        }
      }
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
      return cleanTier;
    },

    // Board::sub_9bb5d8 (0x9bb5d8) hooked by libSnowie planting effect dispatcher:
    // plays Play_Plant / Play_Plant_Water, skips PlantGhostPepper, spawns centered POPANIM_EFFECTS_PLANT_PLANTED at y - 15.0f
    _h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, isGraveBuster, isHotPotato, inBwbWater, isPad, plantRef = null) {
      if (this._suppressNextPlantingFx || (tierProps && tierProps.HidePlantingEffects)) return;
      const fxX = LAWN_X + (col + 0.5) * CELL_W;
      const fxY = LAWN_Y + (row + PLANT_CELL_Y) * CELL_H;
      const isWaterCell = Boolean(inBwbWater || (isPad && col >= this.tideCol));
      if (typeof this._playSfx === "function") {
        this._playSfx(isWaterCell ? "Play_Plant_Water" : "Play_Plant");
      }
      if (this._h2_hasItem(fwChain, "PlantGhostPepper")) {
        return;
      }
      if (isGraveBuster) {
        if (typeof this._playSfx === "function") {
          this._playSfx("Play_GraveBusterChomp");
        }
        const gbDirtY = LAWN_Y + (row + 0.75) * CELL_H + 6.0;
        this._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
        this.splats.push({
          pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT",
          clip: "gravebuster_dirt_anim",
          x: fxX,
          y: gbDirtY,
          scale: 1.02,
          pamAnchor: [79.0, 146.0],
          pamAnchorInPamUnits: true,
          clampToEnd: true,
          elapsed: 0,
          dur: (plantRef && plantRef.actionTimer) || 5.0,
          _fixedDuration: true,
        });
      } else if (isHotPotato) {
        const hpRawProps = (plantRef && plantRef.obb && plantRef.obb.props && plantRef.obb.props.objdata) || null;
        const hpSpec = this._resolveHotPotatoTargetSpec(col, row, hpRawProps);
        const hasIceBlockHere = Boolean(hpSpec.isIceBlock);
        const steamPamHp = hasIceBlockHere
          ? "POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_STEAMFX"
          : "POPANIM_EFFECTS_HOTPOTATO_STEAMFX";
        this._getPam("popanim", steamPamHp);
        const meltDurHp = Math.max(0.25, Number((plantRef && plantRef._hotPotatoTotalDur) || 2.5));
        // Real-game Hot Potato (Screenshot_2026-12-09-16-03-35-911): do NOT spawn billowing steam at top crown on landing!
        // Steam spawns ONLY once Hot Potato melts all the way down to the bottom (+10 BU, entering State 2) and rises gradually.
        if (plantRef) {
          plantRef._hotPotatoSteamSpawned = false;
          plantRef._hpSteamSplat = null;
          plantRef._hpTargetKind = hpSpec.kind;
          plantRef._hpIsIceBlock = hpSpec.isIceBlock;
          plantRef._hpStartOffBU = hpSpec.startOffBU;
          plantRef._hpEndOffBU = hpSpec.endOffBU;
          plantRef._hpCurrentOffBU = hpSpec.startOffBU;
          plantRef._hpState = 0;
          plantRef._hpMeltProgress = 0;
          plantRef._hpLandDur = 27.0 / 30.0;
          plantRef._hpMeltDur = meltDurHp;
          plantRef._hpFadeDur = 29.0 / 30.0;
          plantRef._hpHasSpawnedPuddle = false;
          plantRef._hpMeltedTargetDone = false;
        }
      } else if (this._suppressPlantingSplatOnce) {
        this._suppressPlantingSplatOnce = false;
      } else if (isWaterCell) {
        // Board::sub_9bb5d8 (0x9bb5d8) + libSnowie water planting hook: water placement plays Play_Plant_Water
        // and spawns subtle POPANIM_EFFECTS_PLANT_PLANTED plop (never surfer sea-foam wave POPANIM_EFFECTS_WATER_SPLASH!)
        const plantedWaterPam = this._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
        const plantedWaterDur = (window.SolsticeAnimRig && plantedWaterPam && window.SolsticeAnimRig.getClipDuration)
          ? window.SolsticeAnimRig.getClipDuration(plantedWaterPam, "animation", 1.00)
          : 1.00;
        this.splats.push({
          pam: "POPANIM_EFFECTS_PLANT_PLANTED",
          clip: "animation",
          x: fxX,
          y: fxY - 12.0 * (CELL_H / 76.0),
          scale: 0.88,
          elapsed: 0,
          dur: plantedWaterDur,
          waitAtlasReady: true,
        });
      } else {
        const plantedPam = this._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
        if (plantedPam && typeof this._isPamAtlasReady === "function") {
          this._isPamAtlasReady(plantedPam);
        }
        const plantedDur = (window.SolsticeAnimRig && plantedPam && window.SolsticeAnimRig.getClipDuration)
          ? window.SolsticeAnimRig.getClipDuration(plantedPam, "animation", 1.00)
          : 1.00;
        this.splats.push({
          pam: "POPANIM_EFFECTS_PLANT_PLANTED",
          clip: "animation",
          x: fxX,
          y: fxY - 15.0 * (CELL_H / 76.0),
          scale: 1.0,
          elapsed: 0,
          dur: plantedDur,
          waitAtlasReady: true,
        });
      }
    },

    spawnPlant(pid, col, row, tier = 1, frozen = false, endangered = false, checkOccupancy = false, isPreplaced = false, isImitated = false) {
      const lowPid = String(pid || "").toLowerCase();
      const pcat = this.plantMap.get(lowPid);
      if (!pcat) return false;

      const idx = this._h2_ensurePlantEngineIndex();
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const useTierArg = tier === undefined || tier === null ? 1 : Number(tier);
      const prof = this._h2_resolvePlantTierProfile(pcat, useTierArg);
      const fwChain = prof.fwChain;
      const tierProps = prof.tierProps;

      if (!isPreplaced && this._h2_hasItem(fwChain, "PlantIntensiveCarrot")) {
        const foundRec = this._w6b_findRevivableDeadRecord(col, row);
        if (!foundRec) return false;
        const rev = foundRec.rec;
        const healthMult = Number(prof.suffixStats.TargetHealth ?? tierProps.PercentageOfHealthForRaisedPlant ?? 0.5);
        const pamCarrot = this._getPam("plant", pcat.id);
        const rigCarrot = window.SolsticeAnimRig;
        let pamRevDelay = 0;
        if (rigCarrot && pamCarrot && pamCarrot.clips) {
          const revClip = rigCarrot.firstExistingClip
            ? rigCarrot.firstExistingClip(pamCarrot, ["attack", "special", "idle"])
            : null;
          if (revClip) {
            pamRevDelay = rigCarrot.getClipFireDelay ? rigCarrot.getClipFireDelay(pamCarrot, revClip, 0, pcat) : 0;
          }
        }
        this.deadPlantGraveyard.splice(foundRec.index, 1);
        if (pamRevDelay > 0) {
          const carrotActor = {
            id: pcat.id,
            name: pcat.name,
            plantFramework: pcat.plantFramework || "",
            frameworkChain: fwChain,
            propsClass: pcat.propsClass || "",
            classChain: prof.clsChain,
            obb: pcat.obb || null,
            multiPlantLayer: foundRec.slotKind,
            multiPlantLayerSlot: foundRec.slotKind,
            canShovel: false,
            canPlantfood: false,
            countsToPlantLoss: false,
            isConsumable: true,
            isInstant: false,
            isMint: false,
            invulnerable: true,
            col,
            row,
            tier: prof.tier,
            hp: prof.hp > 0 ? prof.hp : 300,
            maxHp: prof.hp > 0 ? prof.hp : 300,
            dmg: 0,
            fireInterval: 999999,
            fireTimer: 999999,
            armed: true,
            attackClipKey: "attack",
            attackAnimTimer: pamRevDelay + 0.15,
            attackAnimElapsed: 0,
            pendingShotTimer: -1,
            carrotReviveRem: pamRevDelay,
            carrotReviveRecord: rev,
            carrotHealthMult: healthMult,
          };
          this.plants.push(carrotActor);
          if (this.mode === "battle") {
            const carrotInWater = col >= this.tideCol && !this.plants.some((p) => p.col === col && p.row === row && p.isPad);
            this._h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, false, false, carrotInWater, false, carrotActor);
          }
          return true;
        }
        return this._w6b_completeCarrotRevival(rev, col, row, healthMult, checkOccupancy);
      }

      let imitaterResolvedSpec = null;
      if (!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater")) {
        const pend = this._pendingImitaterSpec || null;
        let fallbackTargetId = "";
        let fallbackTargetTier = 1;
        if (pend && pend.targetId) {
          fallbackTargetId = String(pend.targetId);
          fallbackTargetTier = Number(pend.targetTier || 1);
        } else if (this._lastPlantedNonImitater && this._lastPlantedNonImitater.id) {
          fallbackTargetId = String(this._lastPlantedNonImitater.id);
          fallbackTargetTier = Number(this._lastPlantedNonImitater.tier || 1);
        } else if (Array.isArray(this.seedPackets)) {
          const spMatch = this.seedPackets.find((sp) => sp && sp.id && !sp.imitaterOf && String(sp.id).toLowerCase() !== lowPid);
          if (spMatch) {
            fallbackTargetId = String(spMatch.id);
            fallbackTargetTier = Number(spMatch.tier || 1);
          }
        }
        const tCat = fallbackTargetId && this.plantMap ? this.plantMap.get(fallbackTargetId.toLowerCase()) : null;
        if (tCat) {
          const tProf = this._h2_resolvePlantTierProfile(tCat, fallbackTargetTier);
          const tSlot = this._h2_resolvePlantSlotKind(tCat, tProf, tProf.fwChain, tProf.tierProps);
          imitaterResolvedSpec = {
            targetId: tCat.id,
            targetTier: fallbackTargetTier,
            ownTier: Number((pend && pend.ownTier) || useTierArg || 1),
            slotKind: tSlot,
          };
        }
      }
      const slotKind = imitaterResolvedSpec
        ? imitaterResolvedSpec.slotKind
        : this._h2_resolvePlantSlotKind(pcat, prof, fwChain, tierProps);
      const mpl = slotKind === "armor"
        ? "armor"
        : (this._h2_isCrossBinaryMainLayerFallback(pcat)
          ? "main"
          : String(pcat.multiPlantLayer || tierProps.MultiPlantLayer || "main").toLowerCase());
      const isPad = this._h2_hasItem(fwChain, "PlantLilyPad");
      const isVine = slotKind === "armor" && (
        this._h2_hasItem(fwChain, "PlantPvine") ||
        this._h2_hasItem(fwChain, "PlantShineVine") ||
        this._h2_hasItem(fwChain, "PlantPowerVine") ||
        this._h2_hasItem(fwChain, "PlantExplodeOVine") ||
        this._h2_hasItem(fwChain, "PlantPyreVine") ||
        this._h2_hasItem(fwChain, "PlantGloomVine") ||
        this._h2_hasItem(fwChain, "PlantBlastberry")
      );
      const isArmorPlant = slotKind === "armor" && !isVine;
      const isPowerMint = Boolean(prof.isPowerMint);
      const isGraveBuster = this._h2_hasItem(fwChain, "PlantGraveBuster");
      const isHotPotato = this._h2_hasItem(fwChain, "PlantHotPotato");

      let targetGraveItem = null;
      if (!isPreplaced && isGraveBuster) {
        targetGraveItem = this.gridItems.find((g) => {
          if (g.col !== col || g.row !== row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          return Boolean(gm && (gm.isGravestone || gm.props.CanBeEatenByGravebuster === true) && gm.props.CanBeEatenByGravebuster !== false);
        }) || null;
        if (!targetGraveItem && checkOccupancy) return false;
      }

      if (!isPreplaced && isHotPotato) {
        const hasHotTarget =
          this.gridItems.some((g) => {
            if (g.col !== col || g.row !== row) return false;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            return Boolean(gm && (gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget));
          }) ||
          this.plants.some((tp) => tp.col === col && tp.row === row && (tp.frostStage || 0) > 0);
        if (!hasHotTarget && checkOccupancy) return false;
      }

      if (!isPreplaced && checkOccupancy) {
        const gridArea = tierProps && tierProps.RestrictPlantingToGridArea;
        if (gridArea && Number(gridArea.mWidth) > 0 && Number(gridArea.mHeight) > 0) {
          const minC = Number(gridArea.mX ?? 0);
          const minR = Number(gridArea.mY ?? 0);
          const maxC = minC + Number(gridArea.mWidth);
          const maxR = minR + Number(gridArea.mHeight);
          if (col < minC || col >= maxC || row < minR || row >= maxR) return false;
        }
      }

      const allowPreplacedInstant = !this.isBeghouled;
      const isThymeWarpCandidate = (allowPreplacedInstant || !isPreplaced) && this._h2_hasItem(fwChain, "PlantThymeWarp");
      const isInstantCandidate = (allowPreplacedInstant || !isPreplaced) && !isPowerMint && !isThymeWarpCandidate && (
        this._h2_isInstantTriggerFramework(fwChain, tierProps) ||
        prof.isInstantSunBurst ||
        prof.isPuffballInstant ||
        prof.empRadius > 0
      );
      const isSandboxConsumableOverlay = Boolean(this._sandboxPlantDropActive && (isInstantCandidate || isThymeWarpCandidate || isPowerMint));

      if (!isPreplaced && checkOccupancy && !isSandboxConsumableOverlay && !isGraveBuster && !isHotPotato) {
        const blockedByGrid = this.gridItems.some((g) => {
          if (g.col !== col || g.row !== row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          if (!gm) return false;
          if (gm.props && gm.props.PlantingRestrictions && Array.isArray(gm.props.PlantingRestrictions.List) && gm.props.PlantingRestrictions.List.length > 0) {
            if (String(gm.props.PlantingRestrictions.ListType || "").toLowerCase() === "includelist") {
              return !this._h2_evalListSpec(gm.props.PlantingRestrictions, [lowPid], fwChain);
            }
          }
          return gm.isGravestone || gm.isCrater || gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget || gm.isArcadeCabinet;
        });
        if (blockedByGrid) return false;
      }

      const stageMod = (this.stageId && this.catalog && this.catalog.levelModules)
        ? this.catalog.levelModules[this.stageId]
        : null;
      if (!isPreplaced && checkOccupancy && stageMod && stageMod.objclass === "PirateStageProperties" && col >= 5) {
        const hasPlank = this._h2_hasItem(this.plankRows || [], row);
        if (!hasPlank) {
          const canHoverGap =
            this._h2_hasItem(fwChain, "PlantXShot") ||
            this._h2_hasItem(fwChain, "PlantGhostPepper") ||
            this._h2_hasItem(fwChain, "PlantCaulipower") ||
            isPowerMint;
          if (!canHoverGap) return false;
        } else {
          const stOd = (stageMod.obb && stageMod.obb.objdata) || {};
          if (stOd.PlantsWhichCannotBePlantedOnPlanks && this._h2_evalListSpec(stOd.PlantsWhichCannotBePlantedOnPlanks, [lowPid], fwChain)) {
            return false;
          }
        }
      }

      const isThymeWarpPlant = isThymeWarpCandidate;
      const isInstant = isInstantCandidate;
      const isPowerSpell = (slotKind === "power" && isInstant) || isSandboxConsumableOverlay;

      if (!isPreplaced && checkOccupancy && col >= this.tideCol && !isPowerMint && !isPowerSpell) {
        const hasPad = this.plants.some((p) => p.col === col && p.row === row && p.isPad);
        if (hasPad && idx.lilyPadRestrictSpec && this._h2_evalListSpec(idx.lilyPadRestrictSpec, [lowPid], fwChain)) {
          return false;
        }
        const aquaticOk = isPad || Boolean(tierProps.CanLiveOnWaves);
        if (!hasPad && !aquaticOk) return false;
      }
      if (!isPreplaced && checkOccupancy && this._h2_hasItem(fwChain, "PlantTangleKelp") && col < this.tideCol) {
        return false;
      }

      if (!isPreplaced && checkOccupancy && this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        const hasPowerTile = this.gridItems.some((g) => {
          if (g.col !== col || g.row !== row) return false;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          return Boolean((gm && gm.isPowerTile) || POWER_TILE_COLORS[g.id]);
        });
        if (hasPowerTile) return false;
      }

      const isImpPlacer = Boolean(
        this._h2_hasItem(fwChain, "PlantImpPear") &&
        tierProps.ImpType &&
        (tierProps.IsConsumable || (tierProps.HitRectAdjust && Math.abs(Number(tierProps.HitRectAdjust.mY || 0)) > 400))
      );
      const isZoyPlacer = Boolean(
        this._h2_hasItem(fwChain, "PlantZoybeanPod") &&
        tierProps.ZombieTypeToSpawn &&
        Number(tierProps.Hitpoints ?? pcat.hp ?? 300) >= 90000
      );
      const isZoyImmediatePlacer = isZoyPlacer && Number(tierProps.CycleTime ?? 99999999) >= 9000;

      if (!isPreplaced && (isImpPlacer || isZoyImmediatePlacer)) {
        const zType = String(isImpPlacer ? tierProps.ImpType : tierProps.ZombieTypeToSpawn);
        const spawnX = LAWN_X + (col + 0.5) * CELL_W;
        if (zType && this.zombieMap && this.zombieMap.has(zType.toLowerCase())) {
          const zEnt = this.spawnZombie(zType, row, spawnX, false);
          if (zEnt) {
            zEnt.hypnotized = false;
            zEnt.walkingRight = false;
          }
        }
        return true;
      }

      const onRailCell = !!(this.railMask && this.railMask[col] && this.railMask[col][row]);
      let mountedCart = null;
      if (onRailCell && !isInstant && !isPowerMint && !isPowerSpell) {
        const railGlobal = gridIdx && gridIdx.railGlobalProps;
        const isStationaryOnRail = isGraveBuster || isHotPotato || slotKind === "ground" || Boolean(
          railGlobal && railGlobal.StationaryPlants && this._h2_evalListSpec(railGlobal.StationaryPlants, [lowPid], fwChain)
        );
        if (!isStationaryOnRail) {
          mountedCart = this._getCartAt(col, row);
          if (!mountedCart && checkOccupancy && !isPreplaced) {
            return false;
          }
        }
      }

      const sameSlot = (isGraveBuster || isHotPotato || isPowerMint || isPowerSpell)
        ? -1
        : this.plants.findIndex((p) => {
          if (p.col !== col || p.row !== row || p.isMint) return false;
          const pFw = p.frameworkChain || [];
          if (this._h2_hasItem(pFw, "PlantGraveBuster") || this._h2_hasItem(pFw, "PlantHotPotato")) return false;
          const pSlot = p.multiPlantLayerSlot || (p.isPad ? "ground" : (p.isArmorPlant || p.isVine) ? "armor" : "main");
          return pSlot === slotKind;
        });
      if (sameSlot !== -1) {
        const existingPlant = this.plants[sameSlot];
        if (!isPreplaced && Boolean(tierProps.CanPlantAgainToUpgrade) && String(existingPlant.id || "").toLowerCase() === lowPid) {
          const maxStack = this._h2_hasItem(fwChain, "PlantUltomato") ? 3 : 5;
          if ((existingPlant.heads || 1) < maxStack && !((existingPlant.pfTimer || 0) > 0)) {
            existingPlant.heads = (existingPlant.heads || 1) + 1;
            if (this._h2_hasItem(fwChain, "PlantPeapod")) {
              const unitHp = Math.max(1, Number(existingPlant.baseHeadHp || prof.hp || 300));
              existingPlant.baseHeadHp = unitHp;
              existingPlant.maxHp = existingPlant.heads * unitHp;
              const nextPeapodHp = existingPlant.hp + unitHp;
              existingPlant.hp = clamp(nextPeapodHp, 1, existingPlant.maxHp);
            } else {
              existingPlant.hp = existingPlant.maxHp;
            }
            this._lastStackedPlant = existingPlant;
            if (this._h2_hasItem(fwChain, "PlantSunpod")) {
              const bankPer = Math.max(25, Number(tierProps.SunBankPerTier || 25));
              existingPlant.sunBank = (existingPlant.sunBank || 0) + bankPer;
            }
            if (this.mode === "battle") {
              const stackInWater = col >= this.tideCol && !isPad && !this.plants.some((p) => p.col === col && p.row === row && p.isPad);
              this._h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, false, false, stackInWater, isPad, existingPlant);
            }
            return true;
          }
        }
        if (!isPreplaced && checkOccupancy && this._canFirstAidPlant(existingPlant, lowPid, tierProps)) {
          existingPlant.hp = existingPlant.maxHp;
          if (this._h2_hasItem(existingPlant.frameworkChain, "PlantChardGuard")) {
            existingPlant.leaves = 3;
            existingPlant.pushesRem = 3 * Math.max(1, Number(existingPlant.pushesPerLeaf || 1));
          }
          if (existingPlant.downed) {
            existingPlant.downed = false;
            existingPlant.regenTimer = 0;
          }
          this._lastFirstAidPlant = existingPlant;
          if (this.mode === "battle") {
            const aidInWater = col >= this.tideCol && !isPad && !this.plants.some((p) => p.col === col && p.row === row && p.isPad);
            this._h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, false, false, aidInWater, isPad, existingPlant);
          }
          return true;
        }
        if (checkOccupancy) return false;
        this.plants.splice(sameSlot, 1);
      }

      const activeProjSpec = prof.activeProjSpec;
      const pfProjSpec = prof.pfProjSpec;
      this._getImg(`/api/asset/plant/${pcat.id}.png`);
      this._getPam("plant", pcat.id);
      for (let ak = 0; ak < prof.actions.length; ak++) {
        const aspec = prof.actions[ak] && prof.actions[ak].projSpec;
        if (!aspec) continue;
        if (aspec.pam) this._getPam("popanim", aspec.pam);
        if (aspec.impactPam) this._getPam("popanim", aspec.impactPam);
        if (aspec.renderImg) this._getImg(`/api/asset/sprite/${aspec.renderImg}.png`);
      }

      let useHp = prof.hp;
      let locZoneIdx = null;
      if (prof.locationData && prof.locationData.length > 0) {
        for (let li = 0; li < prof.locationData.length; li++) {
          const ld = prof.locationData[li];
          if (ld && typeof ld.RightmostColumn === "number" && col <= ld.RightmostColumn) {
            locZoneIdx = li;
            if (typeof ld.Hitpoints === "number" && ld.Hitpoints > 0) {
              useHp = ld.Hitpoints;
            }
            break;
          }
        }
      }

      const hasGrowthStages = Boolean(prof.growthStages && prof.growthStages.length > 0);
      const initGrowthTimer = (hasGrowthStages && prof.growthStages.length > 1)
        ? Math.max(0.5, Number((prof.growthStages[0] && prof.growthStages[0].TimeToGrowInSeconds) || 120.0))
        : 0;

      const isMine = (
        this._h2_hasItem(fwChain, "PlantPotatomine") ||
        this._h2_hasItem(fwChain, "PlantEscapeRoot") ||
        this._h2_hasItem(fwChain, "PlantTeleportatoMine")
      );
      const isSunProducer = Boolean(
        !this._h2_hasItem(fwChain, "PlantSolarSage") &&
        !this._h2_hasItem(fwChain, "PlantSolarTomato") && (
          this._h2_hasItem(fwChain, "PlantSunshroom") ||
          (this._h2_hasItem(fwChain, "PlantShineVine")
            ? (prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0)
            : (
              this._h2_hasItem(fwChain, "PlantSunflower") ||
              this._h2_hasItem(fwChain, "PlantTwinSunflower") ||
              (this._h2_hasItem(fwChain, "PlantMarigold") && prof.sunInterval < 900000) ||
              (prof.sunPowerNormal && prof.sunPowerNormal.Amount > 0)
            ))
        )
      );

      const inBwbWater = col >= this.tideCol && !isPad && !this.plants.some((p) => p.col === col && p.row === row && p.isPad);
      const rawFuse = this._h2_resolveInstantFuseSeconds(pcat, fwChain);
      const normExtraProps = this._h2_normalizeExtraProps(pcat.extraProps || null);
      const isConsumablePlant = Boolean(pcat.isConsumable ?? tierProps.IsConsumable);
      const hasManualAction = prof.actions.some((ak) => ak && String(ak.TriggerType || "") === "manual");
      const manualTargetAim = Boolean(
        this._h2_hasItem(fwChain, "PlantBanana") ||
        this._h2_hasItem(fwChain, "PlantHollyKnight") ||
        (this._h2_hasItem(fwChain, "PlantMissileToe") && !prof.isPumpkinArmor)
      );
      const manualTapFire = !manualTargetAim && Boolean(
        this._h2_hasItem(fwChain, "PlantCoconutCannon") ||
        this._h2_hasItem(fwChain, "PlantStrawburst") ||
        (this._h2_hasItem(fwChain, "PlantMagnifyingGrass") && hasManualAction) ||
        (this._h2_hasItem(fwChain, "PlantButtercup") && hasManualAction && Number(tierProps.SunMoneyPerShot || 0) > 0)
      );
      const isCitronPlant = this._h2_hasItem(fwChain, "PlantCitron");
      const citronChargeMult = Math.max(0.1, Number((prof && prof.suffixStats && prof.suffixStats.ChargeTimeMultiplier) ?? tierProps.ChargeTimeMultiplier ?? 0.8));
      const citronChargeDur = isCitronPlant ? (7.0 / citronChargeMult) : 0;



      const mintFramework = isPowerMint ? this._h2_resolveMintFramework(fwChain) : "";
      const mintFamily = isPowerMint ? this._h2_resolveMintFamily(fwChain, prof.families) : "";
      const mintLoopDur = isPowerMint
        ? Math.max(0.5, Number(prof.suffixStats.PlantLifetime ?? tierProps.PlantLifetime ?? tierProps.PlantFoodDurationSeconds ?? 8.0))
        : 0;
      const mintPam = isPowerMint ? this._getPam("plant", pcat.id) : null;
      const rigMint = window.SolsticeAnimRig;
      const hasSkyDropMintAct = Boolean(
        isPowerMint &&
        prof.primaryAction &&
        prof.primaryAction.SpawnOffset &&
        Number(prof.primaryAction.SpawnOffset.y || 0) <= -100 &&
        prof.activeProjSpec &&
        Number(prof.activeProjSpec.velZ || 0) < 0
      );
      const suppressMintAura = Boolean(
        isPowerMint && (
          hasSkyDropMintAct ||
          (tierProps.GlowEffectColor && Number(tierProps.GlowEffectColor.mAlpha ?? 255) === 0)
        )
      );
      const mintIntroDur = isPowerMint
        ? ((rigMint && mintPam && mintPam.clips && mintPam.clips.intro && rigMint.getClipDuration)
          ? rigMint.getClipDuration(mintPam, "intro", 13.0 / 30.0)
          : (hasSkyDropMintAct ? (13.0 / 30.0) : 0))
        : 0;
      const mintOutroDur = isPowerMint
        ? ((rigMint && mintPam && mintPam.clips && mintPam.clips.outro && rigMint.getClipDuration)
          ? rigMint.getClipDuration(mintPam, "outro", hasSkyDropMintAct ? 3.9 : 0.8)
          : (hasSkyDropMintAct ? 3.9 : 0))
        : 0;
      const mintDuration = isPowerMint ? (mintIntroDur + mintLoopDur + mintOutroDur) : 0;

      let initThymeWarpState = null;
      if (isThymeWarpPlant) {
        const twPam = this._getPam("plant", pcat.id);
        this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP");
        this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP");
        const rigTw = window.SolsticeAnimRig;
        const twClipDur = (rigTw && twPam && rigTw.getClipDuration)
          ? rigTw.getClipDuration(twPam, "attack", 212.0 / 30.0)
          : (212.0 / 30.0);
        initThymeWarpState = {
          elapsed: 0,
          triggered: false,
          clipDur: Math.max(0.5, twClipDur),
          startDelay: Math.max(0, Number(tierProps.TimeBeforeWarpStart ?? 0.1)),
          warpOutDur: Math.max(0.2, Number(tierProps.TimeOfWarpOut ?? 2.5)),
          goneDur: Math.max(0.2, Number(tierProps.TimeZombieIsGone ?? 3.0)),
          warpInDur: Math.max(0.2, Number(tierProps.TimeOfWarpIn ?? 2.5)),
        };
      }

      const plant = {
        id: pcat.id,
        name: pcat.name,
        plantFramework: pcat.plantFramework || "",
        frameworkChain: fwChain,
        propsClass: pcat.propsClass || "",
        classChain: prof.clsChain,
        obb: pcat.obb || null,
        extraProps: normExtraProps,
        families: prof.families,
        multiPlantLayer: mpl,
        multiPlantLayerSlot: slotKind,
        canShovel: (isPowerMint || isThymeWarpPlant || this._h2_hasItem(fwChain, "PlantHurrikale") || this._h2_hasItem(fwChain, "PlantPowerLily") || (!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater"))) ? false : (normExtraProps ? normExtraProps.canShovel : true),
        canPlantfood: (isPowerMint || isThymeWarpPlant || isGraveBuster || isHotPotato || this._h2_hasItem(fwChain, "PlantSprout") || this._h2_hasItem(fwChain, "PlantHurrikale") || this._h2_hasItem(fwChain, "PlantPowerLily")) ? false : (normExtraProps ? normExtraProps.canPlantfood : true),
        countsToPlantLoss: isPowerMint || isThymeWarpPlant || isZoyPlacer || isImpPlacer || this._h2_hasItem(fwChain, "PlantHurrikale") || this._h2_hasItem(fwChain, "PlantPowerLily") ? false : (normExtraProps ? normExtraProps.countsToPlantLoss : !isConsumablePlant),
        isVisible: normExtraProps ? normExtraProps.isVisible : true,
        hasShadow: normExtraProps ? normExtraProps.hasShadow : true,
        canSink: normExtraProps ? normExtraProps.canSink : true,
        canBob: normExtraProps ? normExtraProps.canBob : false,
        isConsumable: isConsumablePlant,
        isInstant,
        isMint: isPowerMint,
        suppressMintAura,
        _thymeWarpState: initThymeWarpState,
        _powerLilyState: this._h2_hasItem(fwChain, "PlantPowerLily")
          ? { elapsed: 0, dur: 81.0 / 30.0, spawnAt: 18.0 / 30.0, spawnedPf: false }
          : null,
        invulnerable: isPowerMint || isThymeWarpPlant || isZoyPlacer || this._h2_hasItem(fwChain, "PlantHurrikale") || this._h2_hasItem(fwChain, "PlantPowerLily") || (!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater")),
        mintFramework,
        mintFamily,
        mintLifeRem: mintDuration,
        mintLifeElapsed: 0,
        mintIntroDur,
        mintLoopDur,
        mintOutroDur,
        timedLifetimeRem: prof.timedLifetime > 0 ? prof.timedLifetime : 0,
        isZombiePlacer: isZoyPlacer || isImpPlacer,
        zoySpawnTimer: this._h2_hasItem(fwChain, "PlantZoybeanPod") && tierProps.ZombieTypeToSpawn
          ? Math.max(0.1, Number(tierProps.InitialCycleTime ?? tierProps.CycleTime ?? 18.0))
          : 0,
        zoyStage: this._h2_hasItem(fwChain, "PlantZoybeanPod") ? 1 : 0,
        zoyTransitionClip: null,
        zoyPhaseTimer: 0,
        zoyPhaseElapsed: 0,
        zoySmokeOpened: false,
        sproutGermTimer: this._h2_hasItem(fwChain, "PlantSprout") && Number(tierProps.TimeToGerminate || 0) > 0 && Number(prof.hp ?? tierProps.Hitpoints ?? pcat.hp ?? 1) < 100000
          ? Number(tierProps.TimeToGerminate)
          : 0,
        aloeHealTimer: 0,
        aloeState: this._h2_hasItem(fwChain, "PlantAloe") ? "ready" : "",
        isCoolingDown: false,
        _celeryState: this._h2_hasItem(fwChain, "PlantCeleryStalker")
          ? ((isPreplaced || this.mode === "setup") ? "hidden" : "lowering")
          : "",
        _celeryInitialPlantDuck: (!isPreplaced && this.mode !== "setup" && this._h2_hasItem(fwChain, "PlantCeleryStalker")),
        _celeryPhaseElapsed: 0,
        _celeryRetractRem: 0,
        _celeryDmgAcc: 0,
        _celeryAttacking: false,
        boingTimer: this._h2_hasItem(fwChain, "PlantBoingsetta")
          ? Math.max(3.0, Number((prof.primaryAction && prof.primaryAction.CooldownTimeMax) || 25.0))
          : 0,
        blockoliSmashTimer: this._h2_hasItem(fwChain, "PlantBlockoli")
          ? Math.max(2.0, Number(tierProps.ShieldSmashCooldown || 13.0) * 0.5)
          : 0,
        currantBeamTimer: 0,
        currantTileTimer: 0,
        currantPowered: false,
        grimroseActivations: 0,
        grimroseCooldown: 0,
        grimroseDragState: null,
        grimrosePfState: null,
        spikePfRem: 0,
        spikePfTickTimer: 0,
        teleportatoPhase: null,
        teleportatoTimer: 0,
        teleportatoTargets: null,
        chomperGobbled: 0,
        chomperPfState: null,
        toadstoolPendingSun: 0,
        toadstoolPendingPfSun: 0,
        peanutActiveHeads: this._h2_hasItem(fwChain, "PlantPeanut") ? 2 : 1,
        _peanutBottomToggle: false,
        pfArmorHp: 0,
        pfArmorMaxHp: 0,
        peanutPfShotsRem: 0,
        peanutPfShotInterval: 0.02,
        peanutPfShotTimer: 0,
        cactusDucked: false,
        cactusSpikeTimer: 0,
        cactusPfBoosted: false,
        attractTimer: 0,
        solarSageCooldown: 0,
        lavaArmed: this._h2_hasItem(fwChain, "PlantLavaGuava"),
        sunBank: this._h2_hasItem(fwChain, "PlantSunpod") ? Math.max(25, Number(tierProps.SunBankPerTier || 25)) : 0,
        shadowSwallowsRem: this._h2_hasItem(fwChain, "PlantShadowPeashooter") ? Math.max(0, Number(tierProps.ShadowBoostedZombieSwallows || 1)) : 0,
        snapPeaPendingSpit: false,
        bulbAmmo: this._h2_hasItem(fwChain, "PlantBowlingBulb") ? [true, true, true] : null,
        bulbRegenTimer: this._h2_hasItem(fwChain, "PlantBowlingBulb") ? Number(tierProps.AmmoRefreshTime || 2.7) : 0,
        bulbRegenOrder: prof.bulbRegenOrder,
        reedCloudRem: 0,
        reedCloudTick: 0,
        isShadowAuraSource: prof.isShadowAuraSource,
        canBeShadowPowered: prof.canBeShadowPowered,
        hitRectAdjust: tierProps.HitRectAdjust || null,
        gridWidth: Math.max(1, Number(tierProps.GridWidth || 1)),
        gridHeight: Math.max(1, Number(tierProps.GridHeight || 1)),
        baseScale: Number(tierProps.BaseScale || 1.0),
        blocksFlying: prof.isTallBarrier,
        blocksVaulting: prof.isTallBarrier,
        maxInstantCrushDamage: prof.maxInstantCrushDamage,
        manualTapFire,
        manualTargetAim,
        hollyMaxCharges: this._h2_hasItem(fwChain, "PlantHollyKnight") ? Math.max(1, Number(tierProps.StartingNumCharges ?? 3)) : 0,
        hollyCharges: this._h2_hasItem(fwChain, "PlantHollyKnight") ? Math.max(1, Number(tierProps.StartingNumCharges ?? 3)) : 0,
        hollyRechargeTimer: 0,
        hollyMeleeTimer: 0,
        reloadElapsed: 0,
        isSunProducer,
        shineFlashTimer: this._h2_hasItem(fwChain, "PlantShineVine") ? 1.4 : 0,
        sunBeanPfCharged: false,
        hideArtOffscreen: false,
        actions: prof.actions,
        powers: prof.resolvedPowers,
        levels: pcat.levels || null,
        role: pcat.plantFramework || "",
        animRigClass: pcat.animRigClass || "PlantAnimRig",
        projectileSpec: activeProjSpec,
        pfProjectileSpec: pfProjSpec,
        tierSpecs: pcat.tiers || null,
        cartRef: mountedCart,
        costumeLayers: Array.isArray(pcat.costumeLayers) ? pcat.costumeLayers : null,
        costumeTag: (this.plantCostumes && this.plantCostumes[lowPid]) || 0,
        projSpeed: prof.projBoardSpeed * BOARD_TO_PX,
        projBoardSpeed: prof.projBoardSpeed,
        pfDamage: prof.pfDamage,
        eatenDamage: Number(prof.eatenExplodeDamage || 0),
        waveDamage: prof.waveDamage,
        rushDamage: prof.rushDamage,
        restCooldown: prof.restCooldown,
        stunDuration: prof.stunDuration,
        chillDuration: prof.chillDuration,
        freezeDuration: prof.freezeDuration,
        butterDuration: prof.butterDuration,
        burns: prof.burns,
        actionDamageFlags: prof.actionDamageFlags,
        convertProjectiles: Array.isArray(tierProps.ConvertProjectiles) ? tierProps.ConvertProjectiles : null,
        chewTimeSeconds: prof.chewTimeSeconds,
        chewTime: prof.chewTimeSeconds,
        burpTimeSeconds: prof.burpTimeSeconds,
        burpingTimeSeconds: prof.burpTimeSeconds,
        chewDamage: prof.chewDamage,
        chewExclude: prof.chewExclude,
        explodeType: prof.explodeType,
        shieldHealth: prof.shieldHealth,
        plantSmashDamage: Number(tierProps.SmashDamage || 0),
        squashNormalTargets: prof.squashNormalTargets,
        squashPfTargets: prof.squashPfTargets,
        remainingSmashes: this._h2_hasItem(fwChain, "PlantSpikerock") ? 3 : 0,
        healPct: prof.healPct,
        gumHp: prof.gumHp,
        transformBasic: prof.transformBasic,
        transformPf: prof.transformPf,
        bulbStage: 0,
        pokraStrikes: 0,
        phatThumps: 0,
        kelpKillsRem: this._h2_hasItem(fwChain, "PlantTangleKelp")
          ? Math.max(1, Number(prof.suffixStats.MaxNormalWaterKills ?? tierProps.MaxNormalWaterKills ?? prof.tier))
          : 0,
        rushing: false,
        rushElapsed: 0,
        rushedOnce: false,
        rushHitSet: null,
        targetGrave: targetGraveItem,
        actionTimer: isGraveBuster
          ? Number(prof.suffixStats.EatTime ?? prof.floatStats.EatTime ?? tierProps.EatTime ?? 5.0)
          : isHotPotato
            ? ((27.0 / 30.0) + Number(prof.suffixStats.BlockMeltingDuration ?? tierProps.BlockMeltingDuration ?? 2.5) + (29.0 / 30.0))
            : 0,
        _gbTotalDur: isGraveBuster
          ? Number(prof.suffixStats.EatTime ?? prof.floatStats.EatTime ?? tierProps.EatTime ?? 5.0)
          : 0,
        _hotPotatoTotalDur: isHotPotato
          ? Number(prof.suffixStats.BlockMeltingDuration ?? tierProps.BlockMeltingDuration ?? 2.5)
          : 0,
        actionElapsed: 0,
        pfHypnoGarg: false,
        isVine,
        isPad,
        isArmorPlant,
        isImitated: !!isImitated,
        shadowPowered: false,
        hiding: this._h2_hasItem(fwChain, "PlantCeleryStalker"),
        pfDuration: prof.pfDuration,
        pfProjectileCount: prof.pfProjectileCount,
        pfBackwardCount: prof.pfBackwardCount,
        fireHeight: prof.fireHeight,
        normalLaunchProps: prof.normalLaunchProps,
        pfLaunchProps: prof.pfLaunchProps,
        strawburstGrowth: prof.strawburstGrowth,
        strawburstStage: this._h2_hasItem(fwChain, "PlantStrawburst") ? 1 : 0,
        strawburstTimer: (prof.strawburstGrowth && prof.strawburstGrowth[0]) ? Number(prof.strawburstGrowth[0]) : 10.0,
        puffLifespanMax: this._h2_hasItem(fwChain, "PlantPuffshroom")
          ? Number(prof.suffixStats.ExpirationDurationSeconds ?? tierProps.ExpirationDurationSeconds ?? 60.0)
          : 0,
        puffLifespanRem: this._h2_hasItem(fwChain, "PlantPuffshroom")
          ? Number(prof.suffixStats.ExpirationDurationSeconds ?? tierProps.ExpirationDurationSeconds ?? 60.0)
          : 0,
        puffBlinkTime: this._h2_hasItem(fwChain, "PlantPuffshroom")
          ? Math.max(1.0, Number(tierProps.ExpirationBlinkTime ?? 5.0))
          : 0,
        noctarineCloudRem: this._h2_hasItem(fwChain, "PlantNoctarineCloud")
          ? Number(tierProps.Lifetime ?? tierProps.Duration ?? 7.0)
          : 0,
        reincarnationStage: this._h2_hasItem(fwChain, "PlantReincarnation") ? 1 : 0,
        reincarnationShots: 0,
        reincarnationPetalsRem: this._h2_hasItem(fwChain, "PlantReincarnation")
          ? Math.max(1, Number(tierProps.PetalAmount || 12))
          : 0,
        reincarnationTransitionRem: 0,
        reincarnationTransitionElapsed: 0,
        reincarnationTransitionClip: "",
        nightshadeLeaves: this._h2_hasItem(fwChain, "PlantNightshade") ? 3 : 0,
        oliveCapacityRem: this._h2_hasItem(fwChain, "PlantOlivePit") ? Math.max(1, Number(tierProps.PitCapacity || 2)) : 0,
        brambleTrapsRem: this._h2_hasItem(fwChain, "PlantBrambleBush") ? Math.max(1, Number(tierProps.TrapNumber || 3)) : 0,
        burnadeUsesRem: this._h2_hasItem(fwChain, "PlantBurnade") ? 1 : 0,
        kiwiStage: this._h2_hasItem(fwChain, "PlantKiwiBeast") ? 1 : 0,
        imitaterMorphRem: (!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater"))
          ? (23.0 / 30.0)
          : 0,
        _imitaterElapsed: 0,
        imitaterTargetId: imitaterResolvedSpec ? imitaterResolvedSpec.targetId : "",
        imitaterTargetTier: imitaterResolvedSpec ? imitaterResolvedSpec.targetTier : (prof.tier || 1),
        imitaterOwnTier: imitaterResolvedSpec ? imitaterResolvedSpec.ownTier : (prof.tier || 1),
        imitaterPfQueued: false,
        pfStreamRem: 0,
        pfStreamDur: 0,
        pfStreamTimer: 0,
        pfStreamKind: "straight",
        relocating: false,
        citronState: isCitronPlant ? (isPreplaced ? "charged" : "charging") : null,
        citronChargeRate: citronChargeMult,
        citronChargeTime: citronChargeDur,
        citronRecoveryTime: 43.0 / 30.0,
        citronPhaseTimer: isCitronPlant && !isPreplaced ? citronChargeDur : 0,
        citronPhaseElapsed: 0,
        reloadTimer: 0,
        spawnAnimClip: (!isPreplaced && this._h2_hasItem(fwChain, "PlantHolonut"))
          ? "plant"
          : ((!isPreplaced && (this._h2_hasItem(fwChain, "PlantPotatomine") || this._h2_hasItem(fwChain, "PlantTeleportatoMine")) && prof.armTime > 0.5)
            ? "plant"
            : null),
        spawnAnimTimer: (!isPreplaced && this._h2_hasItem(fwChain, "PlantHolonut"))
          ? (30.0 / 30.0)
          : ((!isPreplaced && (this._h2_hasItem(fwChain, "PlantPotatomine") || this._h2_hasItem(fwChain, "PlantTeleportatoMine")) && prof.armTime > 0.5)
            ? (29.0 / 30.0)
            : 0),
        spawnAnimElapsed: 0,
        _erArmState: (!isPreplaced && this._h2_hasItem(fwChain, "PlantEscapeRoot"))
          ? { phase: "arming", elapsed: 0, armDur: Math.max(0.05, Number(prof.armTime ?? 0.1)) }
          : null,
        instantElapsed: 0,
        locZone: locZoneIdx,
        redStingerLocState: locZoneIdx,
        col,
        row,
        tier: prof.tier,
        baseHeadHp: isInstant || isHotPotato ? 9999 : useHp,
        baseMaxHp: isInstant || isHotPotato ? 9999 : useHp,
        overrideMinMaxHp: 0,
        hp: isInstant || isHotPotato ? 9999 : useHp,
        maxHp: isInstant || isHotPotato ? 9999 : useHp,
        explodeDamage: prof.explodeDamage,
        explodeRadius: (this._h2_hasItem(fwChain, "PlantExplodeONut") && prof.dmgRadiusNormal && Number(prof.dmgRadiusNormal.RadiusInGridSquareWidths) > 0)
          ? Number(prof.dmgRadiusNormal.RadiusInGridSquareWidths)
          : prof.explodeRadius,
        dmg: prof.damage,
        splash: prof.splash,
        fireInterval: prof.fireInterval,
        fireIntervalMin: prof.fireIntervalMin || 0,
        fireIntervalMax: prof.fireIntervalMax || 0,
        fireTimer: isCitronPlant ? 0 : (this._h2_hasItem(fwChain, "PlantSquash") ? 0.04 : Math.min(0.8, prof.fireInterval * 0.5)),
        sunAmount: prof.sunAmount,
        sunInterval: prof.sunInterval,
        sunTimer: isSunProducer
          ? (0.125 + Math.random() * 0.375) * prof.sunInterval
          : Math.min(6.0, prof.sunInterval * 0.35),
        sunOffsets: prof.sunOffsets.length ? prof.sunOffsets : [{ x: 0, y: -52 }],
        _pendingSunEmit: false,
        _pendingSunEventTime: 0,
        growthStage: hasGrowthStages ? 1 : 0,
        growthTimer: initGrowthTimer,
        growAnimTimer: 0,
        growAnimElapsed: 0,
        frostStage: frozen ? 3 : 0,
        thawProgress: 0,
        bounces: prof.bounces,
        armTimer: !isPreplaced && isMine
          ? (this._h2_hasItem(fwChain, "PlantEscapeRoot") ? (Math.max(0.05, Number(prof.armTime ?? 0.1)) + 35.0 / 30.0) : prof.armTime)
          : 0,
        armed: isPreplaced || !isMine || (!this._h2_hasItem(fwChain, "PlantEscapeRoot") && prof.armTime <= 0),
        conditions: prof.conditions,
        endangered,
        frozenFlag: frozen,
        heads: 1,
        pushesPerLeaf: this._h2_hasItem(fwChain, "PlantChardGuard")
          ? Math.max(1, Number(prof.suffixStats.PushesPerLeaf ?? tierProps.PushesPerLeaf ?? 1))
          : 1,
        pushesRem: this._h2_hasItem(fwChain, "PlantChardGuard")
          ? (3 * Math.max(1, Number(prof.suffixStats.PushesPerLeaf ?? tierProps.PushesPerLeaf ?? 1)))
          : 0,
        leaves: this._h2_hasItem(fwChain, "PlantChardGuard")
          ? 3
          : Number(prof.suffixStats.PushesPerLeaf ?? tierProps.PushesPerLeaf ?? 3),
        chewTimer: 0,
        burpTimer: 0,
        burpElapsed: 0,
        eatFlashTimer: 0,
        squashState: null,
        squashDir: "right",
        squashElapsed: 0,
        squashLiftY: 0,
        squashAlpha: 1,
        squashData: null,
        regenTimer: 0,
        downed: false,
        pfTimer: 0,
        pfArmor: false,
        instantFuse: isInstant ? this._h2_resolveInstantFuseSeconds(pcat, fwChain, prof.tier) : 0,
        attackClipKey: isInstant ? this._h2_resolveInstantClipKey(pcat, fwChain, prof.tier) : "attack",
        attackAnimTimer: isInstant
          ? this._h2_resolveInstantFuseSeconds(pcat, fwChain, prof.tier)
          : ((!isPreplaced && this._h2_hasItem(fwChain, "PlantImitater")) ? (44.0 / 30.0) : 0),
        attackAnimElapsed: 0,
        pendingShotTimer: -1,
        pendingBurstQueue: null,
        nextIsButter: false,
        animOffset: 0,
        animClock: 0,
      };
      plant.animOffset = Math.random() * 2.5;
      plant.animClock = plant.animOffset;
      plant.artCenter = tierProps.ArtCenter || (pcat.obb && pcat.obb.props && pcat.obb.props.objdata && pcat.obb.props.objdata.ArtCenter) || null;
      if (typeof this._getPam === "function") {
        this._getPam("plant", plant.id);
      }
      if (
        this._h2_hasItem(fwChain, "PlantCaulipower") ||
        this._h2_hasItem(fwChain, "PlantElectricBlueberry") ||
        this._h2_hasItem(fwChain, "PlantLaserBean")
      ) {
        const initMinCd = Number(prof.primaryAction && prof.primaryAction.InitialMinCooldownTime);
        const fullCd = Math.max(1.0, Number(prof.fireInterval || (this._h2_hasItem(fwChain, "PlantCaulipower") ? 9.0 : 12.0)));
        if (!isPreplaced && Number.isFinite(initMinCd) && initMinCd > 0) {
          plant.fireTimer = initMinCd;
          plant._lastFireRechargeDur = initMinCd;
        } else if (isPreplaced && (this._h2_hasItem(fwChain, "PlantElectricBlueberry") || this._h2_hasItem(fwChain, "PlantCaulipower"))) {
          // Preplaced casters start in Stage 4 (final quarter) so Electric Blueberry visibly bounces ~2 cycles before first cast
          plant._lastFireRechargeDur = fullCd;
          plant.fireTimer = this._h2_hasItem(fwChain, "PlantElectricBlueberry")
            ? Math.min(2.70, fullCd * 0.23)
            : Math.min(1.50, fullCd * 0.20);
        }
      }
      if (this._h2_hasItem(fwChain, "PlantReincarnation")) {
        const wMin = Number(prof.suffixStats.WhiteCooldownMin ?? tierProps.WhiteCooldownMin ?? plant.fireIntervalMin ?? plant.fireInterval ?? 1.35);
        const wMax = Math.max(wMin, Number(prof.suffixStats.WhiteCooldownMax ?? tierProps.WhiteCooldownMax ?? plant.fireIntervalMax ?? wMin));
        plant.fireIntervalMin = wMin;
        plant.fireIntervalMax = wMax;
        plant.fireInterval = (wMin + wMax) * 0.5;
        plant.fireTimer = Math.min(0.8, plant.fireInterval * 0.5);
      }
      if (this._h2_hasItem(fwChain, "PlantSolarSage") && window.PvZ2Apk && window.PvZ2Apk.PlantSolarSage) {
        window.PvZ2Apk.PlantSolarSage.onPlanted(this, plant, prof, isPreplaced);
      }
      if (this._h2_hasItem(fwChain, "PlantRedStinger") && Array.isArray(prof.locationData) && prof.locationData.length >= 2) {
        const leftMax = Number(prof.locationData[0] && prof.locationData[0].RightmostColumn !== undefined ? prof.locationData[0].RightmostColumn : -1);
        const midMax = Number(prof.locationData[1] && prof.locationData[1].RightmostColumn !== undefined ? prof.locationData[1].RightmostColumn : 8);
        const locSt = col <= leftMax ? 0 : (col <= midMax ? 1 : 2);
        plant.redStingerLocState = locSt;
        const locEntry = prof.locationData[locSt];
        if (locEntry && Number(locEntry.Hitpoints) > 0) {
          plant.maxHp = Number(locEntry.Hitpoints);
          plant.hp = plant.maxHp;
        }
        const zAct = this._h2_resolveRedStingerZoneAction(plant, prof);
        if (zAct && Number(zAct.CooldownTimeMin) > 0) {
          const cMin = Number(zAct.CooldownTimeMin);
          const cMax = Number(zAct.CooldownTimeMax ?? cMin);
          plant.fireInterval = (cMin + Math.max(cMin, cMax)) * 0.5;
          plant.fireTimer = Math.min(0.8, plant.fireInterval * 0.5);
        }
      }
      if (!isPreplaced && this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        this._placedPowerPlantCount = Number(this._placedPowerPlantCount || 0) + 1;
      }

      if (!isPreplaced && !this._w6bRevivingNow && this._w6b_isEligibleForCarrotRevival(pcat, prof, fwChain, tierProps)) {
        this._lastPlantedNonImitater = { id: pcat.id, tier: prof.tier || 1 };
        if (Array.isArray(this.deadPlantGraveyard) && this.deadPlantGraveyard.length > 0) {
          for (let gi = this.deadPlantGraveyard.length - 1; gi >= 0; gi--) {
            const gd = this.deadPlantGraveyard[gi];
            if (!gd || gd.col !== col || gd.row !== row) continue;
            const gCat = this.plantMap ? this.plantMap.get(String(gd.id || "").toLowerCase()) : null;
            const gProf = gCat ? this._h2_resolvePlantTierProfile(gCat, gd.tier || 1) : null;
            const gSlot = gCat && gProf ? this._h2_resolvePlantSlotKind(gCat, gProf, gProf.fwChain, gProf.tierProps) : "main";
            if (gSlot === slotKind) {
              this.deadPlantGraveyard.splice(gi, 1);
            }
          }
        }
      }

      if (this._h2_hasItem(fwChain, "PlantChomper")) {
        let chomperPendingVal = plant.pendingShotTimer;
        Object.defineProperty(plant, "pendingShotTimer", {
          configurable: true,
          enumerable: true,
          get() {
            return chomperPendingVal;
          },
          set(v) {
            const numV = Number(v);
            if (Math.abs(numV - 0.20) < 1e-6 && typeof plant._chomperNextPamDelay === "number" && plant._chomperNextPamDelay > 0) {
              chomperPendingVal = plant._chomperNextPamDelay;
              plant._chomperNextPamDelay = null;
              return;
            }
            chomperPendingVal = numV;
          },
        });
      }

      if (this._h2_hasItem(fwChain, "PlantPeanut")) {
        const simSelf = this;
        plant.baseMaxHp = plant.maxHp;
        plant.baseFireInterval = plant.fireInterval;
        let peanutHpVal = plant.hp;
        const syncPeanutHeadState = () => {
          const frac = plant.maxHp > 0 ? (peanutHpVal / plant.maxHp) : 1.0;
          const stg = frac > 0.75 ? 0 : frac > 0.50 ? 1 : frac > 0.25 ? 2 : 3;
          const twoHeads = stg < 2;
          plant.peanutDamageStage = stg;
          plant.peanutActiveHeads = twoHeads ? 2 : 1;
          const degArr = [
            Number(tierProps.FirstDegradeRate || 0),
            Number(tierProps.SecondDegradeRate || 0),
            Number(tierProps.ThirdDegradeRate || 0),
            Number(tierProps.FourthDegradeRate || 0),
          ];
          const degM = degArr[stg] > 0 ? degArr[stg] : (twoHeads ? 1.0 : 2.0);
          plant.fireInterval = (plant.baseFireInterval || 0.7) * degM;
        };
        syncPeanutHeadState();
        Object.defineProperty(plant, "hp", {
          configurable: true,
          enumerable: true,
          get() {
            return peanutHpVal;
          },
          set(v) {
            const numV = Number(v);
            if (numV < peanutHpVal && (plant.pfArmorHp || 0) > 0) {
              if (numV === 0 && Array.isArray(simSelf.squishedPlants) && simSelf.squishedPlants.length > 0) {
                const lastSq = simSelf.squishedPlants[simSelf.squishedPlants.length - 1];
                if (lastSq && lastSq.id === plant.id && lastSq.col === plant.col && lastSq.row === plant.row && lastSq.elapsed === 0) {
                  plant.pfArmorHp = 0;
                  plant.pfArmor = false;
                  plant.pfHelmet = false;
                  simSelf.squishedPlants.pop();
                  if (Array.isArray(simSelf.crushedPlants) && simSelf.crushedPlants !== simSelf.squishedPlants && simSelf.crushedPlants.length > 0) {
                    const lastCr = simSelf.crushedPlants[simSelf.crushedPlants.length - 1];
                    if (lastCr && lastCr.id === plant.id && lastCr.col === plant.col && lastCr.row === plant.row) {
                      simSelf.crushedPlants.pop();
                    }
                  }
                  if (!simSelf._pendingCrushSurvivors) simSelf._pendingCrushSurvivors = [];
                  simSelf._pendingCrushSurvivors.push({
                    plant,
                    prevDeadLen: Array.isArray(simSelf.deadPlantGraveyard) ? simSelf.deadPlantGraveyard.length : 0,
                    prevLost: simSelf.plantsLostCount || 0,
                  });
                  return;
                }
              }
              const incomingDmg = peanutHpVal - numV;
              const absorbed = Math.min(plant.pfArmorHp, incomingDmg);
              plant.pfArmorHp = Math.max(0, plant.pfArmorHp - absorbed);
              if (plant.pfArmorHp <= 0) {
                plant.pfArmor = false;
                plant.pfHelmet = false;
              }
              peanutHpVal = Math.max(0, peanutHpVal - (incomingDmg - absorbed));
              syncPeanutHeadState();
              return;
            }
            peanutHpVal = numV;
            syncPeanutHeadState();
          },
        });
      }

      if (this._h2_hasItem(fwChain, "PlantElectricCurrant")) {
        const simSelf = this;
        let currantHpVal = plant.hp;
        Object.defineProperty(plant, "hp", {
          configurable: true,
          enumerable: true,
          get() {
            return currantHpVal;
          },
          set(v) {
            const numV = Number(v);
            if (numV < currantHpVal && simSelf.mode === "battle" && tierProps.ZombiesAffectedByEating) {
              const cxCur = LAWN_X + (plant.col + 0.5) * CELL_W;
              for (let zi = 0; zi < simSelf.zombies.length; zi++) {
                const ez = simSelf.zombies[zi];
                if (!ez || ez.hypnotized || ez.flying || ez.hp <= 0 || ez.row !== plant.row) continue;
                if (Math.abs(ez.x - cxCur) > CELL_W * 0.65 || (ez.slideCooldown || 0) > 0) continue;
                if (!simSelf._h2_evalListSpec(tierProps.ZombiesAffectedByEating, [ez.id, ez.typeName], ez.classChain)) continue;
                const nextRow = plant.row === 0 ? 1 : plant.row === ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? plant.row - 1 : plant.row + 1);
                const fromEat = tierProps.FromEating || {};
                ez.row = nextRow;
                ez.visualRow = nextRow;
                ez.eating = false;
                ez.slideCooldown = Math.max(0.5, Number(fromEat.IndifferenceDuration ?? 1.5));
              }
            }
            currantHpVal = numV;
          },
        });
      }

      if (plant.maxInstantCrushDamage > 0) {
        const simSelf = this;
        let curHpVal = plant.hp;
        Object.defineProperty(plant, "hp", {
          configurable: true,
          enumerable: true,
          get() {
            return curHpVal;
          },
          set(v) {
            const numV = Number(v);
            if (numV === 0 && curHpVal > 0 && Array.isArray(simSelf.squishedPlants) && simSelf.squishedPlants.length > 0) {
              const lastSq = simSelf.squishedPlants[simSelf.squishedPlants.length - 1];
              if (lastSq && lastSq.id === plant.id && lastSq.col === plant.col && lastSq.row === plant.row && lastSq.elapsed === 0) {
                const nextHp = curHpVal - plant.maxInstantCrushDamage;
                if (nextHp > 0) {
                  curHpVal = nextHp;
                  plant.biteFlashTimer = 0.14;
                  plant.eatFlashTimer = 0.14;
                  simSelf.squishedPlants.pop();
                  if (Array.isArray(simSelf.crushedPlants) && simSelf.crushedPlants !== simSelf.squishedPlants && simSelf.crushedPlants.length > 0) {
                    const lastCr = simSelf.crushedPlants[simSelf.crushedPlants.length - 1];
                    if (lastCr && lastCr.id === plant.id && lastCr.col === plant.col && lastCr.row === plant.row) {
                      simSelf.crushedPlants.pop();
                    }
                  }
                  if (!simSelf._pendingCrushSurvivors) simSelf._pendingCrushSurvivors = [];
                  simSelf._pendingCrushSurvivors.push({
                    plant,
                    prevDeadLen: Array.isArray(simSelf.deadPlantGraveyard) ? simSelf.deadPlantGraveyard.length : 0,
                    prevLost: simSelf.plantsLostCount || 0,
                  });
                  return;
                }
              }
            }
            curHpVal = numV;
          },
        });
      }

      if (this._h2_hasItem(fwChain, "PlantSunpod") && Number(tierProps.Hitpoints ?? useHp) > 10) {
        const simSelf = this;
        let podHpVal = Math.max(300 * Math.max(1, plant.heads || 1), Number(useHp > 1 ? useHp : 300));
        plant.maxHp = podHpVal;
        Object.defineProperty(plant, "hp", {
          configurable: true,
          enumerable: true,
          get() {
            return podHpVal;
          },
          set(v) {
            const nextV = Number(v);
            if (nextV < podHpVal && (plant.sunBank || 0) > 0 && simSelf.mode === "battle") {
              const dropAmt = Math.min(plant.sunBank, Math.max(25, Number(tierProps.SunBankPerTier || 25)));
              plant.sunBank = Math.max(0, plant.sunBank - dropAmt);
              const pxOrb = LAWN_X + (plant.col + 0.5) * CELL_W;
              const pyOrb = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H - 36;
              simSelf._spawnSunOrb(pxOrb, pyOrb, dropAmt, null, false);
            }
            podHpVal = nextV;
          },
        });
      }

      const layerPriority = (lp) => {
        const sl = lp.multiPlantLayerSlot || (lp.isPad ? "ground" : (lp.isArmorPlant || lp.isVine) ? "armor" : "main");
        if (sl === "power") return 0;
        if (sl === "armor") return 1;
        if (sl === "main") return 2;
        if (sl === "ground") return 3;
        return 4;
      };
      let insertAt = this.plants.length;
      const myPrio = layerPriority(plant);
      for (let pi = 0; pi < this.plants.length; pi++) {
        const op = this.plants[pi];
        if (op && op.col === col && op.row === row && layerPriority(op) > myPrio) {
          insertAt = pi;
          break;
        }
      }
      this.plants.splice(insertAt, 0, plant);
      if (plant.m_framework && typeof plant.m_framework.vfunc_7_Init === "function") {
        plant.m_framework.vfunc_7_Init(this, prof, tierProps);
      }
      if (this._h2_hasItem(fwChain, "PlantBanana")) {
        this._getPam("popanim", "POPANIM_EFFECTS_BANANA_RETICLE");
        this._getPam("popanim", "POPANIM_EFFECTS_BANANA_PROJECTILE");
        this._getPam("popanim", "POPANIM_EFFECTS_T_BANANA_EXPLOSION");
      } else if (this._h2_hasItem(fwChain, "PlantMissileToe")) {
        this._getPam("popanim", "POPANIM_EFFECTS_MISSILE_TOE_RETICLE");
        this._getPam("popanim", "POPANIM_EFFECTS_T_MISSILE_TOE_PROJECTILE");
      } else if (this._h2_hasItem(fwChain, "PlantHollyKnight")) {
        this._getPam("popanim", "POPANIM_EFFECTS_HOLLY_RETICLE");
      } else if (this._h2_hasItem(fwChain, "PlantSporeshroom")) {
        this._getPam("popanim", "POPANIM_EFFECTS_T_SPORESHROOM_PROJECTILE");
        const mwPam = this._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
        const plPam = this._getPam("popanim", "POPANIM_EFFECTS_PLANT_PLANTED");
        if (mwPam && typeof this._isPamAtlasReady === "function") this._isPamAtlasReady(mwPam);
        if (plPam && typeof this._isPamAtlasReady === "function") this._isPamAtlasReady(plPam);
      }

      if (!isPreplaced && !this._suppressNextPlantingFx && this.mode === "battle") {
        this._h2_emitBoardPlantingEffect(col, row, fwChain, tierProps, isGraveBuster, isHotPotato, inBwbWater, isPad, plant);
      }
      if (endangered) {
        this._getPam("popanim", "POPANIM_BACKGROUNDS_PROTECT_TILE");
      }
      if (frozen && this.mode === "battle" && gridIdx && gridIdx.plantIceBlockMeta) {
        this.spawnGridItem(gridIdx.plantIceBlockMeta.id, col, row);
      }

      const runPlantSpawnEntryEffects = () => {
        if (isPowerMint) {
          this._h2_triggerPowerMintEntry(plant, prof);
        } else if (this._h2_hasItem(fwChain, "PlantBoingsetta")) {
          this._h2_triggerBoingsettaPulse(plant, prof, false);
        } else if (this._h2_hasItem(fwChain, "PlantExplodeOVine")) {
          const initExp = Number(tierProps.InitialExplosionDamage || 900);
          const kbDist = Number(tierProps.KnockbackDistance || 50) * BOARD_TO_PX;
          if (initExp > 0) {
            this._executeInstantPlant({ ...plant, dmg: initExp, explodeDamage: initExp });
            for (const z of this.zombies) {
              if (z && !z.hypnotized && !z.isUnderDancerPiano && Math.abs(z.row - row) <= 1 && Math.abs(z.x - (LAWN_X + (col + 0.5) * CELL_W)) <= CELL_W * 1.65) {
                if (!(z.isStiltwalker && !z.stiltsLost)) z.x += kbDist;
              }
            }
          }
        }
      };
      if (!isPreplaced && this.mode === "battle" && this.battlePhase === "playing") {
        runPlantSpawnEntryEffects();
      } else if ((isPowerMint || this._h2_hasItem(fwChain, "PlantBoingsetta") || this._h2_hasItem(fwChain, "PlantExplodeOVine")) && !this.isBeghouled) {
        plant._pendingBattleStartEntry = runPlantSpawnEntryEffects;
      }

      // PlantPowerLily.cpp & PAM_POPANIM_PLANT_POWERLILY have zero custom plant SFX (planting plays Play_Plant; PF drop plays Play_FoodDrop)
      if (!isPreplaced && this._h2_hasItem(fwChain, "PlantHolonut") && typeof this._playSfx === "function") {
        this._playSfx(tierProps.SoundOnRegen || "Play_Plant_InfiNut_Spawn");
      }
      if (this._h2_hasItem(fwChain, "PlantPhatBeet")) {
        this._getPam("popanim", "POPANIM_EFFECTS_PHATBEETS_TILE_HIT_SMALL");
        this._getPam("popanim", "POPANIM_EFFECTS_PHATBEETS_TILE_HIT");
      }
      if (!isPreplaced && !isInstant && !isPowerMint && this.mode === "battle" && this.battlePhase !== "last_stand_setup") {
        let boostedOnPlant = false;
        if (this.chooserBoostedPlants && this.chooserBoostedPlants.has(lowPid)) {
          this.chooserBoostedPlants.delete(lowPid);
          plant.pfShineTimer = 0.85;
          this._activateSinglePlantPF(plant, false);
          boostedOnPlant = true;
        }
        if (!boostedOnPlant) {
          const mbc = Number(prof.suffixStats.MasteryBoostChance ?? tierProps.MasteryBoostChance ?? 0);
          if (mbc > 0 && Math.random() * 100.0 < mbc) {
            plant.pfShineTimer = 0.85;
            this._activateSinglePlantPF(plant, false);
          }
        }
      }
      return true;
    },

    _triggerPlantAttackAnim(p, fallbackDur = 0.75, clipKey = "attack") {
      const pam = this._getPam("plant", p.id);
      const rigApi = window.SolsticeAnimRig;
      const fw = (p && p.frameworkChain) || [];
      const isEb = this._h2_hasItem(fw, "PlantElectricBlueberry");
      const isCp = this._h2_hasItem(fw, "PlantCaulipower");
      const isBonk = this._h2_hasItem(fw, "PlantBonkchoy");
      let effFallbackDur = fallbackDur;
      if (isEb) effFallbackDur = 50.0 / 30.0;
      else if (isCp) effFallbackDur = 72.0 / 30.0;
      else if (isBonk) effFallbackDur = (clipKey === "attack4" || clipKey === "attack5") ? (15.0 / 30.0) : (10.0 / 30.0);

      let cKey = clipKey;
      if (rigApi && pam) {
        cKey = rigApi.firstExistingClip(pam, [clipKey, "attack", "attack1", "attack2", "shoot", "lob", "special"]) || clipKey || "attack";
      } else if (pam && pam.clips && !pam.clips[clipKey]) {
        cKey = "attack";
      } else {
        cKey = clipKey || "attack";
      }
      const rawDur = rigApi && pam ? rigApi.getClipDuration(pam, cKey, effFallbackDur) : effFallbackDur;
      const maxAllow = p.fireInterval > 0.45 ? Math.max(rawDur, p.fireInterval - 0.02) : rawDur;
      const dur = Math.min(maxAllow, rawDur);
      p.attackClipKey = cKey;
      p.attackAnimTimer = dur;
      p.attackAnimElapsed = 0;
      if (this._h2_hasItem(fw, "PlantChomper")) {
        const hasRealClip = Boolean(rigApi && pam && pam.clips && rigApi.hasClip && rigApi.hasClip(pam, cKey));
        const pamBiteDelay = hasRealClip ? rigApi.getClipFireDelay(pam, cKey, 0.36, p) : 0;
        p._chomperNextPamDelay = pamBiteDelay > 0 ? pamBiteDelay : null;
        return pamBiteDelay > 0 ? pamBiteDelay : 0.20;
      }
      if (rigApi && pam) {
        return rigApi.getClipFireDelay(pam, cKey, 0.36, p);
      }
      if (isEb) return 13.0 / 30.0;
      if (isCp) return 30.0 / 30.0;
      if (isBonk) return 4.0 / 30.0;
      return Math.min(0.32, dur * 0.36);
    },

    _executeInstantPlant(p) {
      if (!p) return;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (p.row + 0.5) * CELL_H;
      const lowId = String(p.id || "").toLowerCase();
      const pcat = this.plantMap.get(lowId);
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const fwChain = (prof && prof.fwChain) || p.frameworkChain || [];
      const tierProps = (prof && prof.tierProps) || {};
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;

      const chillCond = this._h2_condName(0);
      const freezeCond = this._h2_condName(1);
      const stunCond = this._h2_condName(2);
      const stallCond = this._h2_condName(35);
      const shrinkCond = this._h2_condName(43);
      const poisonCond = this._h2_condName(45);

      if (this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        const ptList = (gridIdx && gridIdx.powerTilesOrdered) || [];
        if (ptList.length > 0) {
          const chosenMeta = ptList[clamp((p.tier || 1) - 1, 0, ptList.length - 1)] || ptList[0];
          this.spawnGridItem(chosenMeta.id, p.col, p.row);
        }
        this.powerPlantCount = (this.powerPlantCount || 0) + 1;
        const freeTiles = Number(tierProps.NumberOfFreeTiles ?? 1);
        const firstCost = Number(tierProps.FirstNonFreeCost ?? 250);
        const costMult = Number(tierProps.CostMultiplier ?? 2.0);
        const paidCount = Math.max(0, this.powerPlantCount - freeTiles);
        const nextCost = Math.round(firstCost * Math.pow(costMult, paidCount));
        for (const sp of this.seedPackets || []) {
          const spTarget = String(sp.imitaterOf || sp.id || "").toLowerCase();
          const spCat = this.plantMap.get(spTarget);
          if (spCat && this._h2_hasItem(spCat.frameworkChain || [], "PlantPowerPlant")) {
            sp.cost = nextCost;
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantPowerLily")) {
        this._spawnPfDrop(cx, cy - 8);
        return;
      }

      if (prof && prof.isInstantSunBurst) {
        const totalBurst = Math.max(75, Number(prof.sunAmount || 375));
        const orbCnt = Math.max(3, Math.round(totalBurst / 75));
        const perVal = Math.max(25, Math.round(totalBurst / orbCnt));
        for (let oi = 0; oi < orbCnt; oi++) {
          const ox = cx + (oi - (orbCnt - 1) * 0.5) * 20;
          this._spawnSunOrb(ox, cy - 18, perVal, cy + 16, false);
        }
        return;
      }

      if (prof && prof.isPuffballInstant) {
        const pDmg = Number((prof.primaryAction && prof.primaryAction.Damage) || prof.damage || 1500);
        const pStun = Number((prof.primaryAction && prof.primaryAction.StunDuration) || prof.stunDuration || 4.0);
        this._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_ATTACK_OVERLAY");
        const minPuffRow = p.row > 0 ? p.row - 1 : 0;
        const maxPuffRow = p.row + 1 < ROWS ? p.row + 1 : ROWS - 1;
        for (let rr = minPuffRow; rr <= maxPuffRow; rr++) {
          this.splats.push({ pam: "POPANIM_EFFECTS_SHRINKING_VIOLET_ATTACK_OVERLAY", clip: "animation", x: cx, y: LAWN_Y + (rr + 0.5) * CELL_H, scale: 1.05, elapsed: 0, dur: 0.85 });
        }
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano || Math.abs(z.row - p.row) > 1) continue;
          if (pDmg > 0) this._damageZombie(z, pDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          if (stunCond && pStun > 0) this._applyZombieCondition(z, stunCond, pStun);
          if (poisonCond) {
            this._applyZombieCondition(z, poisonCond, 15.0);
            z._poisonStacks = Math.max(z._poisonStacks || 0, 2);
            z._poisonDpsPerStack = Math.max(z._poisonDpsPerStack || 0, 35);
            z._poisonRem = Math.max(z._poisonRem || 0, 15.0);
          }
        }
        return;
      }

      if (prof && prof.empRadius > 0) {
        const radPx = Math.max(CELL_W * 1.4, prof.empRadius * BOARD_TO_PX);
        const empStun = Math.max(6.0, Number(prof.stunDuration || 10.0));
        this._getPam("popanim", "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK");
        this.splats.push({ pam: "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK", clip: "animation", x: cx, y: cy - 16, scale: 1.15, elapsed: 0, dur: 0.75 });
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
          const zy = LAWN_Y + (z.row + 0.5) * CELL_H;
          if (Math.hypot(z.x - cx, zy - cy) <= radPx) {
            const zCh = z.classChain || [];
            const isMechZ = this._h2_hasItem(zCh, "ZombieMech") || this._h2_hasItem(zCh, "ZombieZombossMech") || this._h2_hasItem(zCh, "ZombieFutureJetpack") || this._h2_hasItem(zCh, "ZombieDiscoMech");
            if (stunCond) this._applyZombieCondition(z, stunCond, isMechZ ? empStun : empStun * 0.5);
            // ZombieMech::vfunc_204 (EMP hit) plays SoundOnDeactivate; vfunc_206 plays SoundOnActivate when it wears off
            if (z.soundOnDeactivate && !z._empDeactivated && typeof this._playSfx === "function") {
              z._empDeactivated = true;
              this._playSfx(z.soundOnDeactivate, (z.x - LAWN_X) / CELL_W);
            }
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantLavaGuava")) {
        this._h2_eruptLavaGuava(p, prof, false);
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantGarlic")) {
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantEmpowermint")) {
        const flashColor = tierProps.BoardFlashColor;
        if (flashColor && (flashColor.mBlue || 0) > (flashColor.mRed || 0)) {
          this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE");
          this.iceFlashTimer = 0.42;
        }
        const mintAct = prof && prof.primaryAction;
        const mintProj = mintAct && mintAct.projSpec;
        const mintDmg = Number(
          (mintProj && (mintProj.splashDamage || mintProj.baseDamage)) ||
          (mintAct && mintAct.Damage) ||
          p.dmg ||
          0
        );
        const mintCondSpecs = (mintProj && Array.isArray(mintProj.conditionSpecs)) ? mintProj.conditionSpecs : [];
        const mintFlags = (mintProj && Array.isArray(mintProj.damageFlags) && mintProj.damageFlags.length)
          ? [...mintProj.damageFlags]
          : ["bypass_shield"];
        const mintStunDur = Number(tierProps.StunDuration || (mintAct && mintAct.StunDuration) || 0);
        const shrinkTargets = Number(tierProps.NumShrinkTargets || 0);
        const hypnoTargets = Number(tierProps.NumHypotizeTargets || 0);
        const fireDps = Number(tierProps.FireDamagePerTick || 0);
        const kbDist = Number(tierProps.KnockbackDistance || 0);

        let shrunkSoFar = 0;
        let hypnoSoFar = 0;
        for (const z of this.zombies) {
          if (z.hypnotized || z.isUnderDancerPiano) continue;
          if (mintDmg > 0) {
            this._damageZombie(z, mintDmg, true, [], false, { damageFlags: mintFlags, condSpecs: mintCondSpecs });
          } else {
            for (let ci = 0; ci < mintCondSpecs.length; ci++) {
              const cs = mintCondSpecs[ci];
              const dur = this._h2_sampleRange({ Min: cs.min ?? cs.minDur, Max: cs.max ?? cs.maxDur }, cs.dur || 10);
              if (cs.cond && dur > 0) this._applyZombieCondition(z, cs.cond, dur);
            }
          }
          if (fireDps > 0) {
            this._damageZombie(z, fireDps * 4, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
          }
          if (kbDist > 0 && !(z.isStiltwalker && !z.stiltsLost)) {
            z.x += kbDist * BOARD_TO_PX;
          }
          if (mintStunDur > 0 && stunCond) {
            this._applyZombieCondition(z, stunCond, mintStunDur);
          }
          if (shrinkTargets > 0 && shrunkSoFar < shrinkTargets && shrinkCond) {
            this._applyZombieCondition(z, shrinkCond, 999);
            if (z.isImp) z.hp = 0;
            shrunkSoFar++;
          }
          if (hypnoTargets > 0 && hypnoSoFar < hypnoTargets && !z.isGarg) {
            this._hypnotizeZombie(z, Number(tierProps.HypnotismHealPercentage || 1.0));
            hypnoSoFar++;
          }
        }
        if (tierProps.PlantfoodPlants) {
          for (const op of this.plants) {
            if (op !== p && this._h2_hasItem(op.frameworkChain || [], "PlantWallnut")) {
              this._activateSinglePlantPF(op);
            }
          }
        }
        return;
      }

      const origFwChainPre = Array.isArray(p.frameworkChain) && p.frameworkChain.length ? p.frameworkChain : fwChain;
      if (
        this._h2_hasItem(fwChain, "PlantJalapeno") ||
        this._h2_hasItem(origFwChainPre, "PlantTorchwood") ||
        (prof && prof.explodeType === "row")
      ) {
        // PlantJalapeno vfunc_7 plays "Play_Plant_Jalepeno_Attack" (sic); PlantTorchwood's lane fire sub_ed247c "Play_Potato_Mine"
        if (typeof this._playSfx === "function") {
          const torchwoodFire = this._h2_hasItem(origFwChainPre, "PlantTorchwood") && !this._h2_hasItem(fwChain, "PlantJalapeno");
          this._playSfx(torchwoodFire ? "Play_Potato_Mine" : "Play_Plant_Jalepeno_Attack");
        }
        this._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
        for (let c = 0; c < COLS; c++) {
          this.splats.push({
            pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
            clip: "idle",
            clipSeq: [
              { clip: "idle", dur: 20.0 / 30.0 },
              { clip: "idle2", dur: 40.0 / 30.0 },
              { clip: "idle3", dur: 20.0 / 30.0 },
            ],
            x: LAWN_X + (c + 0.5) * CELL_W,
            y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H,
            scale: 0.98,
            elapsed: 0,
            dur: 80.0 / 30.0,
            _fixedDuration: true,
          });
          const iceIdx = this.gridItems.findIndex((g) => {
            if (g.col !== c || g.row !== p.row) return false;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            return Boolean(gm && (gm.isFreezeEncase || gm.isZombieCondTarget));
          });
          if (iceIdx !== -1) this._shatterIceBlockItem(iceIdx, true);
        }
        const rowDmg = Number(p.dmg ?? (prof && prof.damage) ?? 1800);
        const jFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : [];
        if (!this._h2_hasItemCI(jFlags, "fire")) jFlags.push("fire");
        if (!this._h2_hasItemCI(jFlags, "ash_death")) jFlags.push("ash_death");
        if (!this._h2_hasItemCI(jFlags, "hits_shield_and_body")) jFlags.push("hits_shield_and_body");
        // PlantJalapeno (0xec6cc0): polymorphic vfunc_GetInstantDamageFlags adds bypass_armor & no_death_spawns
        if (p.m_framework && typeof p.m_framework.vfunc_GetInstantDamageFlags === "function") {
          const nextJFlags = p.m_framework.vfunc_GetInstantDamageFlags(jFlags);
          if (Array.isArray(nextJFlags)) {
            jFlags.length = 0;
            jFlags.push(...nextJFlags);
          }
        } else if (this._h2_hasItem(fwChain, "PlantJalapeno")) {
          if (!this._h2_hasItemCI(jFlags, "no_death_spawns")) jFlags.push("no_death_spawns");
        }
        const useJalShieldAndBody = this._h2_hasItemCI(jFlags, "hits_shield_and_body");
        for (const z of this.zombies) {
          if (z.row === p.row && !z.hypnotized && !z.isUnderDancerPiano) {
            this._damageZombie(z, rowDmg, !useJalShieldAndBody, [], true, { damageFlags: jFlags, explosion: true });
          }
        }
        // PlantJalapeno::vfunc_36 (0xec6cc0) + GridItem::vfunc_52 (0x6bd05c): damage non-plant destructible GridItems in the lane
        if (Array.isArray(this.gridItems)) {
          for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
            const g = this.gridItems[gi];
            if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row || g._linkedShieldPool) continue;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            if (gm && (gm.isSeeds || gm.isDusklobberFlower || gm.isWisp || gm.isInfinutShield || gm.isPlantBacked)) continue;
            const lowGid = String(g.id || "").toLowerCase();
            if (lowGid === "holoshield" || lowGid === "moonflowershield") continue;
            g.hp -= rowDmg;
            if (g.hp <= 0) {
              if (typeof this._h4_destroyGridItemWithEffects === "function") this._h4_destroyGridItemWithEffects(gi, true);
              else if (typeof this._destroyGridItemAt === "function") this._destroyGridItemAt(gi, { fromWarmThaw: true });
            }
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantHurrikale") && !p._hurriState) {
        this._getPam("popanim", "POPANIM_EFFECTS_HURRIKALE_EFFECT");
        this.splats.push({
          pam: "POPANIM_EFFECTS_HURRIKALE_EFFECT",
          clip: "attack",
          x: LAWN_X + 4.5 * CELL_W,
          y: cy,
          scale: 1.0,
          elapsed: 0,
          dur: 39.0 / 30.0,
          _fixedDuration: true,
        });
        const chDur = Number(p.chillDuration || (prof && prof.chillDuration) || 8.0);
        for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
          const z = this.zombies[zi];
          if (z.row === p.row && !z.hypnotized) {
            if (z.flying) {
              this.zombies.splice(zi, 1);
            } else {
              if (!(z.isStiltwalker && !z.stiltsLost)) {
                z.x = Math.max(z.x, LAWN_X + 8.5 * CELL_W);
              }
              if (chillCond) this._applyZombieCondition(z, chillCond, chDur);
            }
          }
        }
        for (const dp of this.plants) {
          if (dp && dp.row === p.row && this._h2_hasItem(dp.frameworkChain || [], "PlantDandelion")) {
            this._h2_triggerDandelionWindBurst(dp);
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantThymeWarp")) {
        this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP");
        this._getPam("popanim", "POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP");
        const warpRad = Number((prof && prof.explodeRadius) ?? p.explodeRadius ?? 20);
        const rowSpanTw = warpRad >= 10 ? ROWS : Math.max(0, Math.round(warpRad - 0.5));
        const halfBoardW = Math.max(32.0, warpRad * 64.0);
        const pBoardX = 200.0 + (p.col + 0.5) * 64.0;
        const exclWarp = tierProps.ZombieExcludeList || null;
        const rewindX = LAWN_X + ((744.0 - 200.0) / 64.0) * CELL_W;
        for (const z of this.zombies) {
          if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.hypnotized || z._thymeWarp) continue;
          if (exclWarp && this._h2_evalListSpec(exclWarp, [z.id, z.typeName], z.classChain)) continue;
          if (warpRad < 10) {
            const zRowNow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
            if (Math.abs(zRowNow - p.row) > rowSpanTw) continue;
            const zRect = typeof this._getZombieCollisionRectBoard === "function"
              ? this._getZombieCollisionRectBoard(z)
              : { mX: 200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0 - 18.0, mWidth: 36.0 };
            if ((zRect.mX + zRect.mWidth) < (pBoardX - halfBoardW) || zRect.mX > (pBoardX + halfBoardW)) continue;
          }
          // Same phased warp as the PlantThymeWarp tick in BoardUpdate (warp_out -> gone -> warp_in, ThymeWarpProps timings)
          const twOutDur = Math.max(0.2, Number(tierProps.TimeOfWarpOut ?? 2.5));
          this._w6b_stripWarpAndLaneSubsystems(z, tierProps.ConditionsRemovedByWarping, false);
          this._h4_startThymeWarpFx(z, "warp_out");
          z._thymeWarp = {
            phase: "warp_out",
            rem: twOutDur,
            dur: twOutDur,
            warpOutDur: twOutDur,
            goneDur: Math.max(0.2, Number(tierProps.TimeZombieIsGone ?? 3.0)),
            warpInDur: Math.max(0.2, Number(tierProps.TimeOfWarpIn ?? 2.5)),
            rewindX,
            condsRemoved: tierProps.ConditionsRemovedByWarping || null,
          };
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantSolarTomato")) {
        if (window.PvZ2Apk && window.PvZ2Apk.PlantSolarTomato) {
          window.PvZ2Apk.PlantSolarTomato.executeFlare(this, p, prof, stunCond);
          return;
        }
      }

      if (
        this._h2_hasItem(fwChain, "PlantIceburg") ||
        this._h2_hasItem(fwChain, "PlantIceBloom") ||
        this._h2_hasItem(fwChain, "PlantStunion") ||
        this._h2_hasItem(fwChain, "PlantShrinkingViolet") ||
        this._h2_hasItem(fwChain, "PlantShadowShroom")
      ) {
        if (this._h2_hasItem(fwChain, "PlantShrinkingViolet")) {
          this._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_ZOMBIE_EFFECT");
          this._getPam("popanim", "POPANIM_EFFECTS_SHRINKING_VIOLET_GARGANTUAR_EFFECT");
        }
        const act0 = (prof && prof.primaryAction) || {};
        const expType = String(act0.ExplodeType || (prof && prof.explodeType) || "");
        const expRad = Number(act0.ExplodeRadius ?? (prof && prof.explodeRadius) ?? 0);
        const trigRect = act0.RectTriggerRange || null;

        let rowSpan = 0;
        let colRad = 0.85;
        if (this._h2_hasItem(fwChain, "PlantIceBloom")) {
          rowSpan = ROWS;
          colRad = COLS + 2;
        } else if (this._h2_hasItem(fwChain, "PlantShadowShroom") && p.shadowPowered) {
          rowSpan = 1;
          colRad = 1.65;
        } else if (expType === "radius" || expRad > 0) {
          rowSpan = expRad >= 0.9 ? 1 : 0;
          colRad = Math.max(1.1, expRad <= 1.2 ? 1.55 : (expRad <= 2.6 ? 1.75 : expRad * 0.65));
        } else if (trigRect && typeof trigRect.mWidth === "number") {
          rowSpan = (trigRect.mHeight || 0) > 100 ? 1 : 0;
          colRad = Math.max(0.75, (trigRect.mWidth * BOARD_TO_PX) / CELL_W);
        }

        const hitDmg = Number((prof && prof.damage) ?? p.dmg ?? 0);
        const frDur = Number((prof && prof.freezeDuration) ?? p.freezeDuration ?? 0);
        const chDur = Number((prof && prof.chillDuration) ?? p.chillDuration ?? 0);
        const stDur = Number((prof && prof.stunDuration) ?? p.stunDuration ?? 0);
        const kbCells = Number((prof && prof.suffixStats.Knockback) ?? tierProps.Knockback ?? 0);
        const unshrinkSpec = tierProps.UnshrinkableZombies || null;

        const instFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : ["bypass_shield"];
        for (const z of this.zombies) {
          if (z.hypnotized || z.isUnderDancerPiano) continue;
          const zcol = (z.x - LAWN_X) / CELL_W;
          if (Math.abs(z.row - p.row) <= rowSpan && Math.abs(zcol - (p.col + 0.5)) <= colRad) {
            if (hitDmg > 0) this._damageZombie(z, hitDmg, true, [], false, { damageFlags: instFlags });
            if (this._h2_hasItem(fwChain, "PlantIceburg") || this._h2_hasItem(fwChain, "PlantIceBloom")) {
              if (frDur > 0 && freezeCond) this._applyZombieCondition(z, freezeCond, frDur);
              if (chDur > 0 && chillCond) this._applyZombieCondition(z, chillCond, chDur);
            } else if (this._h2_hasItem(fwChain, "PlantStunion")) {
              if (stDur > 0 && stunCond) this._applyZombieCondition(z, stunCond, stDur, { stunGasFx: true });
              if ((tierProps.PoisonDPS || 0) > 0 && poisonCond) this._applyZombieCondition(z, poisonCond, 12.0);
            } else if (this._h2_hasItem(fwChain, "PlantShrinkingViolet")) {
              if (!unshrinkSpec || !this._h2_evalListSpec(unshrinkSpec, [z.id, z.typeName], z.classChain)) {
                if (shrinkCond) this._applyZombieCondition(z, shrinkCond, 999);
                const svZPam = z.isGarg
                  ? "POPANIM_EFFECTS_SHRINKING_VIOLET_GARGANTUAR_EFFECT"
                  : "POPANIM_EFFECTS_SHRINKING_VIOLET_ZOMBIE_EFFECT";
                this.splats.push({
                  pam: svZPam,
                  clip: "animation",
                  x: z.x,
                  y: LAWN_Y + (((typeof z.visualRow === "number" ? z.visualRow : z.row) + ZOMBIE_CELL_Y) * CELL_H),
                  scale: 1.0,
                  elapsed: 0,
                  dur: 114.0 / 30.0,
                });
                if (z.isImp) z.hp = 0;
              }
            } else if (this._h2_hasItem(fwChain, "PlantShadowShroom")) {
              const pDur = Number((prof && prof.suffixStats.PoisonDuration) ?? tierProps.PoisonDuration ?? 20);
              const pDps = Number((prof && prof.suffixStats.PoisonDPS) ?? tierProps.PoisonDPS ?? 45);
              if (poisonCond) this._applyZombieCondition(z, poisonCond, pDur);
              z._poisonStacks = Math.max(1, z._poisonStacks || 1);
              z._poisonDpsPerStack = Math.max(z._poisonDpsPerStack || 0, pDps);
              z._poisonRem = Math.max(z._poisonRem || 0, pDur);
            }
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantNoctarine")) {
        this._getPam("popanim", "POPANIM_EFFECTS_NOCTARINE_EFFECT");
        this.splats.push({ pam: "POPANIM_EFFECTS_NOCTARINE_EFFECT", clip: "animation", x: cx, y: cy, scale: 1.0, elapsed: 0, dur: 0.72 });
        let cloudPlantId = "";
        if (this.plantMap) {
          this.plantMap.forEach((candCat) => {
            if (!cloudPlantId && candCat && this._h2_hasItem(candCat.frameworkChain || [], "PlantNoctarineCloud")) {
              cloudPlantId = candCat.id;
            }
          });
        }
        const expDmg = Number(p.shadowPowered ? (tierProps.PoweredActionDamage || p.dmg || 150) : (p.dmg || 60));
        for (let dr = -1; dr <= 1; dr++) {
          for (let dc = -1; dc <= 1; dc++) {
            const cc = p.col + dc;
            const cr = p.row + dr;
            if (cc >= 0 && cc < COLS && cr >= 0 && cr < ROWS) {
              if (cloudPlantId) {
                this.spawnPlant(cloudPlantId, cc, cr, p.tier || 1, false, false, false, false, false);
              }
              this._getPam("popanim", "POPANIM_EFFECTS_NOCTARINE_CLOUD");
              this.splats.push({
                pam: "POPANIM_EFFECTS_NOCTARINE_CLOUD",
                clip: "animation",
                x: LAWN_X + (cc + 0.5) * CELL_W,
                y: LAWN_Y + (cr + 0.55) * CELL_H,
                scale: 0.95,
                elapsed: 0,
                dur: Number(p.shadowPowered ? (tierProps.PoweredGasDuration || 7.0) : (tierProps.GasDuration || 5.0)),
              });
            }
          }
        }
        for (const z of this.zombies) {
          if (z.hypnotized || z.isUnderDancerPiano) continue;
          const zc = (z.x - LAWN_X) / CELL_W;
          if (Math.abs(z.row - p.row) <= 1 && Math.abs(zc - (p.col + 0.5)) <= 1.75) {
            if (expDmg > 0) this._damageZombie(z, expDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            z._noctarineGasTimer = Number(p.shadowPowered ? (tierProps.PoweredGasDuration || 7.0) : (tierProps.GasDuration || 5.0));
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantGrimrose")) {
        const dragCount = Math.max(1, Number(p.shadowPowered ? (tierProps.NumTimesToActivateWhenPowered || 3) : (tierProps.NumTimesToActivateWhenNotPowered || 1)));
        const slapDmg = Number(tierProps.SlapDamage || 800);
        const cands = this.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.flying && !z.bleedingOut && z.hp > 0 && (p.shadowPowered || z.row === p.row) && z.x <= LAWN_X + COLS * CELL_W)
          .sort((a, b) => (b.hp + (b.armorHp || 0)) - (a.hp + (a.armorHp || 0)));
        for (let k = 0; k < cands.length && k < dragCount; k++) {
          const gz = cands[k];
          this._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
          this.splats.push({ pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT", clip: "gravebuster_dirt_anim", x: gz.x, y: LAWN_Y + (gz.row + ZOMBIE_CELL_Y) * CELL_H, scale: 0.85, elapsed: 0, dur: 0.65 });
          if (gz.isGarg) {
            this._damageZombie(gz, slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          } else {
            this._dropZombieLootAndScoreOnce(gz);
            const zi = this.zombies.indexOf(gz);
            if (zi !== -1) this.zombies.splice(zi, 1);
          }
        }
        return;
      }

      if (this._h2_hasItem(fwChain, "PlantTumbleweed") && prof && prof.activeProjSpec) {
        const tSpec = prof.activeProjSpec;
        const bpxYTw = CELL_H / 76.0;
        const footYTw = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const soTw = (prof.primaryAction && prof.primaryAction.SpawnOffset)
          ? [Number(prof.primaryAction.SpawnOffset.x || 0), Number(prof.primaryAction.SpawnOffset.y || 0)]
          : ((tSpec && tSpec.spawnOffset) || [0, -16]);
        const sxTw = cx + soTw[0] * BOARD_TO_PX;
        const startZTw = Math.max(0, -soTw[1]) * bpxYTw;
        const rawBoardSpd = (tSpec && typeof tSpec.speed === "number") ? tSpec.speed : (prof.projBoardSpeed ?? 400);
        const tSpd = rawBoardSpd * BOARD_TO_PX;
        const bonusChance = Number((prof.suffixStats && prof.suffixStats.BonusTumblersChance) ?? tierProps.BonusTumblersChance ?? 0);
        const rawBonusAmt = (prof.suffixStats && prof.suffixStats.BonusTumblersAmount !== undefined)
          ? Number(prof.suffixStats.BonusTumblersAmount)
          : Number(tierProps.BonusTumblersAmount ?? 0);
        const totalTumblers = 1 + (bonusChance > 0 && rawBonusAmt > 0 && Math.random() < bonusChance ? Math.round(rawBonusAmt) : 0);
        const stepDelayTw = Math.max(0, Number(tierProps.BonusTumblersTimeBetween ?? 0));
        const hasVerticalDropTw = Boolean((rawBoardSpd === 0 && startZTw > 30) || Math.abs(tSpec.velZ || 0) > 1 || Math.abs(tSpec.accZ || 0) > 1);
        const effDmgTw = (typeof p.dmg === "number" && p.dmg > 0) ? p.dmg : Number(tSpec.baseDamage || 0);
        const spawnOneTumbler = (idxTw) => {
          const shotSpecTw = hasVerticalDropTw
            ? Object.assign({}, tSpec, { baseDamage: effDmgTw, _zHeight: startZTw, _groundY: footYTw })
            : Object.assign({}, tSpec, { baseDamage: effDmgTw });
          const spawnX = stepDelayTw > 0 ? sxTw : (sxTw - idxTw * 26);
          const spawnY = hasVerticalDropTw ? (footYTw - startZTw) : (footYTw + soTw[1] * bpxYTw);
          const tpr = this._makeProjectileFromPlant(p, spawnX, spawnY, p.row, tSpd, 0, 1.0, shotSpecTw);
          if (rawBoardSpd === 0 && startZTw > 30) {
            tpr.lob = false;
            tpr._isBallisticArc = true;
            tpr._hasExplicitCFlags = true;
            tpr.vx = 0;
            tpr.vy = 0;
            tpr.zHeight = startZTw;
            tpr.zHeightPx = startZTw;
            tpr.groundY = footYTw;
            tpr.y = footYTw - startZTw;
          }
          if (tSpec.diesOnImpact === false) {
            tpr.pierce = true;
            tpr.isTumbleweed = true;
            tpr.bounces = tSpec.bounceCount > 0 ? tSpec.bounceCount : (p.bounces > 0 ? p.bounces : 4);
          } else {
            tpr.isTumbleweed = true;
            tpr.bounces = p.bounces || 0;
          }
          if ((tSpec.knockbackChance || 0) > 0 || (tierProps.KnockbackDistance || 0) > 0) {
            tpr.knockback = true;
          }
          this.projectiles.push(tpr);
        };
        for (let tk = 0; tk < totalTumblers; tk++) {
          if (tk === 0 || stepDelayTw <= 0) {
            spawnOneTumbler(tk);
          } else {
            this.pendingAmbushActions.push({ rem: tk * stepDelayTw, fn: () => spawnOneTumbler(tk) });
          }
        }
        return;
      }

      const origFwChain = Array.isArray(p.frameworkChain) && p.frameworkChain.length ? p.frameworkChain : fwChain;
      const isExplodeNut = this._h2_hasItem(origFwChain, "PlantExplodeONut") || this._h2_hasItem(origFwChain, "PlantExplodeOVine");
      const rigApiExp = window.SolsticeAnimRig;

      if (isExplodeNut) {
        const nutCat = this.plantMap.get(String(p.id || "").toLowerCase());
        const nutProf = (nutCat && this._h2_hasItem(nutCat.frameworkChain || [], "PlantExplodeONut"))
          ? this._h2_resolvePlantTierProfile(nutCat, p.tier || 1)
          : null;
        const nutDr = nutProf && nutProf.dmgRadiusNormal;
        const nutPamName = String((nutDr && nutDr.PopAnimEffectName) || "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT");
        const nutPamObj = this._getPam("popanim", nutPamName);
        const nutDur = rigApiExp && nutPamObj ? rigApiExp.getClipDuration(nutPamObj, "animation", 1.20) : 1.20;
        const nutScaleFallback = (p.tier || 1) >= 3 ? 1.0 : ((p.tier || 1) === 2 ? 1.3 : 1.8);
        const nutOff = (nutDr && nutDr.PopAnimOffset) || { mX: 0, mY: -35 };
        const nutX = cx + Number(nutOff.mX || 0) * BOARD_TO_PX;
        const nutY = (LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H) + Number(nutOff.mY ?? -35) * (CELL_H / 76.0);
        this.splats.push({ pam: nutPamName, clip: "animation", x: nutX, y: nutY, scale: Number((nutDr && nutDr.PopAnimScaleX) || nutScaleFallback), elapsed: 0, dur: nutDur });
      } else if (this._h2_hasItem(fwChain, "PlantGrapeshot")) {
        const gsExpPam = this._getPam("popanim", "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_GRAPESHOT");
        const gsExpDur = rigApiExp && gsExpPam ? rigApiExp.getClipDuration(gsExpPam, "animation", 1.0) : 1.0;
        const gsFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        this.splats.push({
          pam: "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_GRAPESHOT",
          clip: "animation",
          x: cx,
          y: gsFootY,
          scale: 1.0,
          pamAnchor: [195.6, 224.8],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: gsExpDur,
        });
      } else if (this._h2_hasItem(fwChain, "PlantCherryBomb")) {
        const rearExpPam = this._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR");
        const topExpPam = this._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
        const rearExpDur = rigApiExp && rearExpPam ? rigApiExp.getClipDuration(rearExpPam, "explosion", 3.75) : 3.75;
        const topExpDur = rigApiExp && topExpPam ? rigApiExp.getClipDuration(topExpPam, "explosion", 3.75) : 3.75;
        const cbFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        this.splats.push({
          pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR",
          clip: "explosion",
          x: cx,
          y: cbFootY,
          scale: 1.55,
          pamAnchor: [175.0, 381.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: rearExpDur,
        });
        this.splats.push({
          pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP",
          clip: "explosion",
          x: cx,
          y: cbFootY,
          scale: 1.55,
          pamAnchor: [175.0, 381.0],
          pamAnchorInPamUnits: true,
          elapsed: 0,
          dur: topExpDur,
        });
      } else {
        const genExpPam = this._getPam("popanim", "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT");
        const genExpDur = rigApiExp && genExpPam ? rigApiExp.getClipDuration(genExpPam, "animation", 1.15) : 1.15;
        this.splats.push({
          pam: "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT",
          clip: "animation",
          x: cx,
          y: LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 18,
          scale: 1.12,
          elapsed: 0,
          dur: genExpDur,
        });
      }

      const isGrapeshot = !isExplodeNut && this._h2_hasItem(fwChain, "PlantGrapeshot");
      const isCherry = !isExplodeNut && this._h2_hasItem(fwChain, "PlantCherryBomb");
      const nutCat2 = isExplodeNut && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const nutProf2 = (nutCat2 && this._h2_hasItem(nutCat2.frameworkChain || [], "PlantExplodeONut"))
        ? this._h2_resolvePlantTierProfile(nutCat2, p.tier || 1)
        : null;
      const nutDr2 = nutProf2 && nutProf2.dmgRadiusNormal;
      const centerDmg = isExplodeNut
        ? Number((nutDr2 && nutDr2.DamageProps && nutDr2.DamageProps.BaseDamage) ?? p.explodeDamage ?? p.dmg ?? 1300)
        : isGrapeshot
          ? Number((prof && prof.explodeDamage) ?? p.explodeDamage ?? p.dmg ?? 500)
          : Number((prof && prof.damage) ?? p.dmg ?? 1800);

      const radVal = isExplodeNut
        ? Number((nutDr2 && nutDr2.RadiusInGridSquareWidths) || p.explodeRadius || ((p.tier || 1) >= 3 ? 2.6 : 1.6))
        : Number((prof && prof.explodeRadius) ?? p.explodeRadius ?? 2.1);
      const doBurn = isExplodeNut
        ? Boolean(this._h2_hasItemCI((nutDr2 && nutDr2.DamageProps && nutDr2.DamageProps.DamageFlags) || p.actionDamageFlags || [], "fire"))
        : Boolean(p.burns || (prof && prof.burns) || isCherry);
      const rowSpan = radVal >= 2.3 ? 2 : (radVal > 0.6 ? 1 : 0);
      const radCols = radVal >= 2.3
        ? Math.max(2.35, radVal)
        : ((isCherry || (!isExplodeNut && doBurn))
          ? Math.max(1.45, 1.22 * Math.sqrt(Math.max(0.1, radVal) / 2.1))
          : Math.max(1.45, radVal));

      // PlantCherryBomb / PlantInstant::Explode (sub_1272260 @ 0x1272260 & sub_1275e00 @ 0x1275e00 -> sub_86fd90 @ 0x86fd90):
      // Burns: true sets DamageFlags 0xA10 (hits_shield_and_body | fire | ash_death) and tests circle (posX, posY - 30, sqrt(ExplodeRadius) * 64) against each zombie's vfunc_20 HitRect
      const expTypeLow = String((prof && prof.primaryAction && prof.primaryAction.ExplodeType) || (prof && prof.explodeType) || "radius").toLowerCase();
      const actFlags = Array.isArray(p.actionDamageFlags) ? [...p.actionDamageFlags].filter((fl) => String(fl || "").toLowerCase() !== "instantly_fatal") : [];
      if (doBurn || isCherry) {
        if (!this._h2_hasItemCI(actFlags, "hits_shield_and_body")) actFlags.push("hits_shield_and_body");
      } else if (!this._h2_hasItemCI(actFlags, "bypass_shield")) {
        actFlags.push("bypass_shield");
      }
      if (doBurn) {
        if (!this._h2_hasItemCI(actFlags, "fire")) actFlags.push("fire");
        if (!this._h2_hasItemCI(actFlags, "ash_death")) actFlags.push("ash_death");
      }
      const useShieldAndBody = this._h2_hasItemCI(actFlags, "hits_shield_and_body");
      const expBx = 232.0 + Number(p.col || 0) * 64.0;
      const expBy = 222.0 + Number(p.row || 0) * 76.0 - 30.0;
      const expRadBu = (isExplodeNut || expTypeLow === "large_radius" || radVal >= 2.3)
        ? (Math.max(0.5, radVal) * 64.0)
        : (Math.sqrt(Math.max(0.01, radVal)) * 64.0);
      const circleHitsRect = (rx, ry, rw, rh) => {
        const nearX = clamp(expBx, rx, rx + Math.max(0, rw));
        const nearY = clamp(expBy, ry, ry + Math.max(0, rh));
        const dx = expBx - nearX;
        const dy = expBy - nearY;
        return (dx * dx + dy * dy) <= (expRadBu * expRadBu);
      };

      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const z = this.zombies[zi];
        if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
        const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
        if (Math.abs(zVisRow - p.row) > rowSpan + 0.35 && Math.abs(z.row - p.row) > rowSpan) continue;
        const zRectB = typeof this._getZombieCollisionRectBoard === "function"
          ? this._getZombieCollisionRectBoard(z)
          : { mX: 200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0 - 21.0, mY: 160.0 + Math.round(zVisRow) * 76.0, mWidth: 42.0, mHeight: 76.0 };
        if (zRectB && circleHitsRect(zRectB.mX, zRectB.mY, zRectB.mWidth, zRectB.mHeight)) {
          this._damageZombie(z, centerDmg, !useShieldAndBody, [], doBurn, { damageFlags: actFlags, explosion: true });
        }
      }

      // sub_1275ad4 @ 0x1275ad4 + GridItem::vfunc_52 @ 0x6bd05c: radial explosions also damage non-plant destructible GridItems
      if (centerDmg > 0 && Array.isArray(this.gridItems)) {
        for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
          const g = this.gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0 || g._linkedShieldPool) continue;
          if (Math.abs(g.row - p.row) > rowSpan) continue;
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          if (gm && (gm.isSeeds || gm.isDusklobberFlower || gm.isWisp || gm.isInfinutShield || gm.isPlantBacked)) continue;
          const lowGid = String(g.id || "").toLowerCase();
          if (lowGid === "holoshield" || lowGid === "moonflowershield") continue;
          const gxB = g.worldX != null ? (this._screenToBoardX(g.worldX) - 32.0) : (200.0 + g.col * 64.0);
          const gyB = 160.0 + g.row * 76.0;
          if (circleHitsRect(gxB, gyB, 64.0, 76.0)) {
            g.hp -= centerDmg;
            if (g.hp <= 0) {
              if (typeof this._h4_destroyGridItemWithEffects === "function") this._h4_destroyGridItemWithEffects(gi, doBurn);
              else if (typeof this._destroyGridItemAt === "function") this._destroyGridItemAt(gi, { fromWarmThaw: doBurn });
            }
          }
        }
      }

      if (this._h2_hasItem(fwChain, "PlantBombegranate") && gridIdx && gridIdx.seedsMeta) {
        const seedDmgVal = Number((prof && prof.suffixStats && prof.suffixStats.GridItemDamage) ?? tierProps.GridItemDamage ?? 200);
        const seedMetaId = gridIdx.seedsMeta.id;
        this._getPam("grid", seedMetaId);
        const placeSeedAtCell = (sc, sr) => {
          const spawnedSeed = this.spawnGridItem(seedMetaId, sc, sr);
          const seedObj = spawnedSeed || this.gridItems.find((gi) => gi && gi.col === sc && gi.row === sr && String(gi.id || "").toLowerCase() === String(seedMetaId).toLowerCase());
          if (seedObj) {
            seedObj.seedDamage = seedDmgVal;
            seedObj.spawnElapsed = 0;
          }
        };
        for (let dr = -1; dr <= 1; dr++) {
          for (let dc = -1; dc <= 1; dc++) {
            const sc = p.col + dc;
            const sr = p.row + dr;
            if (sc < 0 || sc >= COLS || sr < 0 || sr >= ROWS) continue;
            if (dc === 0 && dr === 0) {
              placeSeedAtCell(sc, sr);
            } else {
              const isDiagSeed = (dc !== 0 && dr !== 0);
              const launchSy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 28;
              const txSeed = LAWN_X + (sc + 0.5) * CELL_W;
              const tySeed = LAWN_Y + (sr + 62.0 / 76.0) * CELL_H - 8;
              // Match original mod snappy outward seed pop (0.18s cardinal / 0.22s diagonal, 42/52px apex) into GridItemBombegranateSeeds seed_land(15f)
              const flightDur = isDiagSeed ? 0.22 : 0.18;
              const seedImgIdx = ((sc + sr) & 1) ? 38 : 37;
              this.splats.push({
                bombeSeedArc: true,
                seedImgIdx,
                x: cx,
                y: launchSy,
                sx: cx,
                sy: launchSy,
                tx: txSeed,
                ty: tySeed,
                arcH: isDiagSeed ? 52 : 42,
                elapsed: 0,
                dur: flightDur,
                _fixedDuration: true,
                onComplete: () => {
                  placeSeedAtCell(sc, sr);
                },
              });
            }
          }
        }
      }

      if (isGrapeshot && prof && prof.activeProjSpec) {
        const gSpec = prof.activeProjSpec;
        if (gSpec.pam) this._getPam("popanim", gSpec.pam);
        if (gSpec.impactPam) this._getPam("popanim", gSpec.impactPam);
        const gSpd = Math.max(480, (gSpec.speed || 400) * BOARD_TO_PX);
        const gPamObj = gSpec.pam ? this._getPam("popanim", gSpec.pam) : null;
        const hasDirGrapeClips = Boolean(gPamObj && gPamObj.clips && gPamObj.clips.animation_forward);
        for (let k = 0; k < 8; k++) {
          const ang = (k * Math.PI) / 4;
          const gVx = Math.cos(ang) * gSpd;
          const gVy = Math.sin(ang) * gSpd;
          const gpr = this._makeProjectileFromPlant(p, cx, cy - 18, p.row, gVx, gVy, 1.0, gSpec);
          gpr.dmg = Number((prof && prof.damage) ?? p.dmg ?? gSpec.baseDamage ?? 0);
          gpr.splash = Number((prof && prof.splash) ?? p.splash ?? gSpec.splashDamage ?? 0);
          gpr.lob = false;
          gpr.pierce = true;
          gpr.grapeRicochet = true;
          gpr.bounces = Math.max(0, Number(gSpec.bounceCount ?? 0));
          gpr._endingPam = gSpec.endingPam || "POPANIM_EFFECTS_GRAPESHOT_HIT";
          this._getPam("popanim", gpr._endingPam);
          gpr.maxLifetime = 4.2;
          if (hasDirGrapeClips) {
            gpr._hasDirectionalGrapeClips = true;
            gpr.clipName = Math.abs(gVy) > Math.abs(gVx) * 1.5
              ? (gVy < 0 ? "animation_verticle_up" : "animation_verticle_down")
              : (gVx < 0 ? "animation_backward" : "animation_forward");
          }
          this.projectiles.push(gpr);
        }
      }
    },

    // Wall-nut First Aid (wallnut_firstaid): the same plant planted on a damaged plant flagged CanReceiveFirstAid
    // (PLANTPROPERTIES: Wall-nut, Tall-nut, Endurian, Chard Guard, ...) fully repairs it instead of being refused
    _canFirstAidPlant(existing, lowPid, tierProps) {
      if (!existing || this.mode !== "battle" || !this._hasAccountUpgrade("wallnut_firstaid")) return false;
      if (!tierProps || tierProps.CanReceiveFirstAid !== true) return false;
      if (String(existing.id || "").toLowerCase() !== lowPid) return false;
      const isDepletedChard = this._h2_hasItem(existing.frameworkChain, "PlantChardGuard") && Number(existing.leaves ?? 3) < 3;
      const isDownedHolo = Boolean(existing.downed);
      return (Number(existing.hp) > 0 && Number(existing.hp) < Number(existing.maxHp)) || isDepletedChard || isDownedHolo;
    },

    // Plant Food Refresh (pf_refresh): Plant Food dropped on a recharging seed packet refreshes it instantly
    _tryPlantFoodRefreshPacket(pkt) {
      if (!pkt || !this._hasAccountUpgrade("pf_refresh") || !this._plantFoodUnlocked() || this.mode !== "battle" || this.battlePhase !== "playing") return false;
      if (this.seedMode === "conveyor" || !((pkt.cooldownRem || 0) > 0)) return false;
      if (!(this.plantFood > 0) && !this._pfFromLawn && !this.infSun && !this.godSandbox) return false;
      this._consumePlantFoodUse();
      pkt.cooldownRem = 0;
      this._playSfx("Play_FoodApply");
      return true;
    },

    digAt(col, row, clearAll = false) {
      if (clearAll) {
        for (let i = this.plants.length - 1; i >= 0; i--) {
          const cp = this.plants[i];
          if (cp && cp.col === col && cp.row === row) {
            if (this.aimingArtilleryPlant === cp) this.aimingArtilleryPlant = null;
            this.plants.splice(i, 1);
          }
        }
        this.gridItems = this.gridItems.filter((g) => !(g.col === col && g.row === row));
        return;
      }
      const prioOf = (p) => {
        const sl = p.multiPlantLayerSlot || (p.isPad ? "ground" : (p.isArmorPlant || p.isVine) ? "armor" : "main");
        if (sl === "power") return 0;
        if (sl === "armor") return 1;
        if (sl === "main") return 2;
        return 3;
      };
      let pIdx = -1;
      let bestPrio = 99;
      for (let i = 0; i < this.plants.length; i++) {
        const p = this.plants[i];
        if (!p || p.col !== col || p.row !== row || p.isMint || p.endangered || p.canShovel === false) continue;
        if (p._stalliaTriggered || p._stunionTriggered || p._gumnutTriggered) continue;
        if (p.extraProps && (p.extraProps.CanShovel === false || p.extraProps.canShovel === false)) continue;
        const pr = prioOf(p);
        if (pr < bestPrio) {
          bestPrio = pr;
          pIdx = i;
        }
      }
      if (pIdx !== -1) {
        const rem = this.plants[pIdx];
        if (!clearAll && this.battlePhase === "last_stand_setup" && rem.plantedCost > 0 && !this.infSun) {
          this.sun += rem.plantedCost;
          this.sunUsedTotal = Math.max(0, this.sunUsedTotal - rem.plantedCost);
        }
        const fxX = LAWN_X + (col + 0.5) * CELL_W;
        const fxY = LAWN_Y + (row + PLANT_CELL_Y) * CELL_H + 2;
        if (!clearAll && this.mode === "battle") {
          const digInWater = col >= this.tideCol && !this.plants.some((op) => op !== rem && op.col === col && op.row === row && op.isPad);
          this._playSfx(digInWater ? "Play_UI_Game_Shovel_Dig_Water" : "Play_UI_Game_Shovel_Dig");
          this._getPam("popanim", "POPANIM_EFFECTS_PLANT_UNPLANTED");
          this.splats.push({
            pam: "POPANIM_EFFECTS_PLANT_UNPLANTED",
            clip: "animation",
            x: fxX,
            y: fxY,
            scale: 0.92,
            elapsed: 0,
            dur: 0.45,
          });
        }
        if (this.aimingArtilleryPlant === rem) this.aimingArtilleryPlant = null;
        this.plants.splice(pIdx, 1);
        if (!clearAll && this.mode === "battle" && this.battlePhase === "playing" && rem.plantedCost > 0) {
          // Shovel Boost / Perk (sunshovel_lvl1 / _lvl2): 25% of the plant's sun each pops back out as a sun
          const refundSun = Math.floor(rem.plantedCost * this._profileShovelRefundRatio());
          if (refundSun > 0) this._spawnSunOrb(fxX, fxY - 24, refundSun, null, false);
        }
        if (!clearAll && this.mode === "battle" && this.battlePhase === "playing") {
          if (this._h2_countsToPlantLoss(rem)) {
            this.plantsLostCount = (this.plantsLostCount || 0) + 1;
            const ch = (this.state && this.state.challenges) || {};
            if (ch.maxPlantsLost > 0 && this.plantsLostCount > ch.maxPlantsLost) {
              this._triggerObjectiveFail("TOO MANY\nPLANTS LOST!", `Lose no more than ${ch.maxPlantsLost} plants!`, { wx: fxX, wy: fxY });
            }
          }
        }
        if (!clearAll) return;
      }
      if (clearAll) {
        this.gridItems = this.gridItems.filter((g) => !(g.col === col && g.row === row));
      }
    },

    // One Plant Food is spent: the leaf in hand when it was tapped up from the lawn with a full bank, else the bank
    _consumePlantFoodUse() {
      if (this._pfFromLawn && this.toolMode === "pf") {
        this._pfFromLawn = false;
        return;
      }
      if (this.plantFood > 0) this.plantFood--;
    },

    triggerPlantFoodAt(col, row) {
      if (this.battlePhase === "last_stand_setup" || !this._plantFoodUnlocked()) return false;
      if (this.plantFood <= 0 && !this._pfFromLawn && !this.infSun && !this.godSandbox) return false;
      const canReceivePf = (p) => {
        if (!p || p.canPlantfood === false || p.isMint || p.isInstant || (p.instantFuse || 0) > 0) return false;
        if (p.rushing || p.squashState || (p.frostStage || 0) >= 3 || p.sheepedBy || (p.pfTimer || 0) > 0) return false;
        const pFw = p.frameworkChain || [];
        if (this._h2_hasItem(pFw, "PlantPowerPlant") || this._h2_hasItem(pFw, "PlantIntensiveCarrot") || this._h2_hasItem(pFw, "PlantSprout") || this._h2_hasItem(pFw, "PlantGraveBuster") || this._h2_hasItem(pFw, "PlantHotPotato")) return false;
        if (this._h2_hasItem(pFw, "PlantHurrikale") || this._h2_hasItem(pFw, "PlantCherryBomb") || this._h2_hasItem(pFw, "PlantJalapeno") || this._h2_hasItem(pFw, "PlantGrapeshot") || this._h2_hasItem(pFw, "PlantBombegranate") || this._h2_hasItem(pFw, "PlantThymeWarp") || this._h2_hasItem(pFw, "PlantSolarTomato") || this._h2_hasItem(pFw, "PlantImitater")) return false;
        if (this._h2_hasItem(pFw, "PlantSpringbean") && (p._sbState === 13 || p._sbState === 16)) return false;
        if (this._h2_hasItem(pFw, "PlantStallia") && p._stalliaTriggered) return false;
        if (this._h2_hasItem(pFw, "PlantStunion") && p._stunionTriggered) return false;
        if (this._h2_hasItem(pFw, "PlantGumnut") && p._gumnutTriggered) return false;
        if (p.pfTorchBoosted && this._h2_hasItem(pFw, "PlantTorchwood")) return false;
        if (p.cactusPfBoosted && this._h2_hasItem(pFw, "PlantCactus")) return false;
        if (p.currantPowered && this._h2_hasItem(pFw, "PlantElectricCurrant")) return false;
        if (p.extraProps && (p.extraProps.CanPlantfood === false || p.extraProps.canPlantfood === false)) return false;
        return true;
      };
      const cellPfCands = this.plants.filter((p) => p.col === col && p.row === row && canReceivePf(p));
      const target = cellPfCands.find((p) => !p.isVine && !p.isArmorPlant && !p.isPad)
        || cellPfCands.find((p) => !p.isPad)
        || cellPfCands[0]
        || null;
      const coVine = cellPfCands.find((p) => p !== target && (p.isVine || p.isArmorPlant)) || null;
      if (!target) return false;

      this._consumePlantFoodUse();
      this._playSfx("Play_FoodApply");
      this._getPam("popanim", "POPANIM_EFFECTS_PLANTFOOD_PICKUP");
      this.splats.push({
        pam: "POPANIM_EFFECTS_PLANTFOOD_PICKUP",
        clip: "animation",
        x: LAWN_X + (target.col + 0.5) * CELL_W + 4,
        y: LAWN_Y + (target.row + PLANT_CELL_Y) * CELL_H - (target.isPad ? 14 : 40),
        scale: 1.02,
        pamAnchor: [226.4, 226.5],
        pamAnchorInPamUnits: true,
        elapsed: 0,
        dur: 21.0 / 30.0,
        _fixedDuration: true,
      });
      this.pfUsedCount++;
      const ch = (this.state && this.state.challenges) || {};
      if (ch.noPlantfood && this.battlePhase === "playing") {
        this._triggerObjectiveFail("OBJECTIVE\nFAILED!", "Don't use any Plant Food!");
        return true;
      }

      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const isTilePower = (g) => {
        if (!g) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(g.isPowerTile || (gm && gm.isPowerTile) || POWER_TILE_COLORS[g.id]);
      };
      const getTileClass = (g) => {
        if (!g) return "";
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return String(g.tileClass || (gm && gm.tileClass) || "").toLowerCase();
      };

      const pt = this.gridItems.find((g) => g.col === col && g.row === row && isTilePower(g));
      this._activateSinglePlantPF(target, false);
      if (coVine) this._activateSinglePlantPF(coVine, true);
      if (pt) {
        this._playSfx("Play_UI_Future_PowerTile_Nitro_Activate");
        const ptClass = getTileClass(pt);
        for (const g of this.gridItems) {
          if (g === pt || (g.col === col && g.row === row) || !isTilePower(g)) continue;
          const gClass = getTileClass(g);
          const sameGroup = ptClass ? (gClass === ptClass) : (g.id === pt.id);
          if (!sameGroup) continue;
          const propDelay = typeof g.linkedTilePropagationDelay === "number"
            ? g.linkedTilePropagationDelay
            : (typeof pt.linkedTilePropagationDelay === "number" ? pt.linkedTilePropagationDelay : 0);
          if (propDelay > 0 && Array.isArray(this.pendingAmbushActions)) {
            const dstCol = g.col;
            const dstRow = g.row;
            this.pendingAmbushActions.push({
              rem: propDelay,
              tileClass: ptClass,
              col: dstCol,
              row: dstRow,
              fn: () => {
                this._playSfx("Play_UI_Future_PowerTile_Nitro_Transfer");
                const linked = this.plants.find((lp) => lp.col === dstCol && lp.row === dstRow && canReceivePf(lp));
                if (linked) this._activateSinglePlantPF(linked, true);
              },
            });
          } else {
            const linked = this.plants.find((lp) => lp.col === g.col && lp.row === g.row && canReceivePf(lp));
            if (linked) this._activateSinglePlantPF(linked, true);
          }
        }
      }
      return true;
    },

    _h2_initTrue3DLobTrajectory(pr, p, lp, targetObj, overrideTargetZ = null, targetRowHint = null) {
      if (!pr) return;
      const bpxY = CELL_H / 76.0;
      const plantFootX = p ? (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) : pr.x;
      const plantBoardX = 200.0 + ((plantFootX - LAWN_X) / CELL_W) * 64.0;
      const startBoardX = 200.0 + ((pr.x - LAWN_X) / CELL_W) * 64.0;
      const startBoardY = 160.0 + ((pr.groundY - LAWN_Y) / CELL_H) * 76.0;
      const startBoardZ = Math.max(0.0, (pr.zHeight || 0) / bpxY);

      const sampleSym = (span) => (span ? ((Math.random() * 2.0 - 1.0) * Math.abs(span)) : 0.0);
      const baseH = Math.max(40.0, Number((lp && lp.lobHeight) || 500.0));
      const baseT = Math.max(0.15, Number((lp && lp.timeOfFlight) || 1.2));
      const effH = Math.max(startBoardZ + 12.0, baseH + sampleSym(baseH * Number((lp && lp.lobHeightVar) || 0)));
      const effT = Math.max(0.15, baseT + sampleSym(baseT * Number((lp && lp.timeOfFlightVar) || 0)));

      let targetBoardX = startBoardX + 380.0;
      let targetBoardY = typeof targetRowHint === "number"
        ? (160.0 + clamp(targetRowHint, 0, ROWS - 1) * 76.0 + 62.0)
        : startBoardY;
      let targetBoardZ = overrideTargetZ !== null ? Number(overrideTargetZ) : 0.0;

      if (targetObj && !targetObj.isGridTarget) {
        const zRect = typeof this._getZombieCollisionRectBoard === "function"
          ? this._getZombieCollisionRectBoard(targetObj)
          : {
              mX: 200.0 + ((targetObj.x - LAWN_X) / CELL_W) * 64.0 - 20.0,
              mY: 160.0 + targetObj.row * 76.0 - 27.0,
              mWidth: 40.0,
              mHeight: 95.0,
            };
        const leadPx = typeof this._estimateZombieLeadSpeedPx === "function"
          ? this._estimateZombieLeadSpeedPx(targetObj)
          : 0.0;
        const leadDir = (targetObj.hypnotized || targetObj.walkingRight) ? 1.0 : -1.0;
        const isSapLob = Boolean(
          (p && this._h2_hasItem(p.frameworkChain || [], "PlantSapfling")) ||
          pr.projClassName === "SapflingProjectile" ||
          pr.sapDrop
        );
        let aimLeftBoard = 0.0;
        if (isSapLob && p) {
          const pcatSap = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
          const profSap = pcatSap ? this._h2_resolvePlantTierProfile(pcatSap, p.tier || 1) : null;
          const tpSap = (profSap && profSap.tierProps) || (p.obb && p.obb.props && p.obb.props.objdata) || {};
          aimLeftBoard = Number(tpSap.AmountToAimLeftOfZombie ?? 0.33) * 64.0;
        }
        const shiftedMX = zRect.mX + leadDir * (leadPx / BOARD_TO_PX) * effT - aimLeftBoard;
        targetBoardX = Math.floor(shiftedMX + zRect.mWidth * 0.5);
        const tVisRow = typeof targetObj.visualRow === "number" ? targetObj.visualRow : targetObj.row;
        targetBoardY = 160.0 + tVisRow * 76.0 + 62.0;
        const cFlagsLob = Array.isArray(pr.collisionFlags) ? pr.collisionFlags : [];
        const isGroundOnlyLob = isSapLob || (
          cFlagsLob.length > 0 &&
          this._h2_hasItemCI(cFlagsLob, "ground") &&
          !this._h2_hasItemCI(cFlagsLob, "ground_zombies") &&
          !this._h2_hasItemCI(cFlagsLob, "off_ground_zombies")
        );
        const rawTargetZ = isGroundOnlyLob ? 0.0 : -(zRect.mY + zRect.mHeight * 0.33333334 - targetBoardY);
        targetBoardZ = overrideTargetZ !== null
          ? Number(overrideTargetZ)
          : (isGroundOnlyLob ? 0.0 : clamp(rawTargetZ, 0.0, Math.max(12.0, effH - 12.0)));
      } else if (targetObj && targetObj.isGridTarget) {
        targetBoardX = 200.0 + ((targetObj.x - LAWN_X) / CELL_W) * 64.0;
        targetBoardY = 160.0 + targetObj.row * 76.0 + 62.0;
        targetBoardZ = overrideTargetZ !== null ? Number(overrideTargetZ) : 20.0;
      }

      const fireFwd = !lp || lp.fireOnlyForward !== false;
      if (fireFwd && targetBoardX < plantBoardX - 24.0) {
        targetBoardX = plantBoardX - 24.0;
      }
      targetBoardX = clamp(targetBoardX, 184.0, 200.0 + COLS * 64.0 + 32.0);

      const vxBoard = (targetBoardX - startBoardX) / effT;
      const vyBoard = (targetBoardY - startBoardY) / effT;
      let azBoard = 0.0;
      let vzBoard = 0.0;
      let peakBoardZ = Math.max(startBoardZ, targetBoardZ);
      if (lp && lp.isVerticalDrop) {
        azBoard = -40.0;
        vzBoard = (targetBoardZ - startBoardZ) / effT - 0.5 * azBoard * effT;
      } else {
        const s0 = Math.max(16.0, Math.min(effH - targetBoardZ, effH - startBoardZ));
        const apexRise = (lp && lp._isHighMortarPf)
          ? clamp(effH * 0.88, 380.0, 560.0)
          : clamp(s0 * 0.43, 18.0, 245.0);
        peakBoardZ = Math.max(startBoardZ, targetBoardZ) + apexRise;
        const hUp = Math.max(6.0, peakBoardZ - startBoardZ);
        const hDown = Math.max(6.0, peakBoardZ - targetBoardZ);
        const rootSum = Math.sqrt(hUp) + Math.sqrt(hDown);
        azBoard = -(2.0 * rootSum * rootSum) / (effT * effT);
        vzBoard = Math.sqrt(Math.max(0.0, -2.0 * azBoard * hUp));
      }

      pr._true3DLob = true;
      pr.boardX = startBoardX;
      pr.boardY = startBoardY;
      pr.boardZ = startBoardZ;
      pr.vxBoard = vxBoard;
      pr.vyBoard = vyBoard;
      pr.vzBoard = vzBoard;
      pr.azBoard = azBoard;
      pr.flightTime = effT;
      pr.peakH = peakBoardZ * bpxY;
      pr.lobEndX = LAWN_X + (targetBoardX - 200.0) * BOARD_TO_PX;
      pr.lobEndY = LAWN_Y + ((targetBoardY - 160.0) / 76.0) * CELL_H;
      pr.y = pr.groundY;
      pr.startY = pr.groundY;
      pr.zHeight = startBoardZ * bpxY;
      pr.zHeightPx = pr.zHeight;
      pr.vx = vxBoard * BOARD_TO_PX;
      pr.vy = vyBoard * bpxY;
      pr.dzDt = vzBoard * bpxY;
    },

    _activateSinglePlantPF(p, fromPowerTile = false) {
      if (!p) return;
      if (p.extraProps && (p.extraProps.CanPlantfood === false || p.extraProps.canPlantfood === false)) return;
      const pam = this._getPam("plant", p.id);
      const rigApi = window.SolsticeAnimRig;
      let pfDurClip = 2.2;
      if (pam && pam.clips) {
        const cNames = Object.keys(pam.clips);
        let pfClipObj = null;
        for (let i = 0; i < cNames.length; i++) {
          const ck = cNames[i];
          if (ck.length === 9 && ck.charCodeAt(0) === 112 && ck.charCodeAt(5) === 102) {
            pfClipObj = pam.clips[ck];
            break;
          }
        }
        if (pfClipObj) {
          const fc = Number(pfClipObj.frameCount || 42);
          const fps = Math.max(10, Number(pfClipObj.fps || 30));
          pfDurClip = Math.max(1.4, fc / fps);
        } else if (rigApi) {
          pfDurClip = Math.max(1.4, rigApi.getClipDuration(pam, "special", 2.0));
        }
      }
      p.pfTimer = pfDurClip;
      p.pfElapsed = 0;
      p.pfAnimClip = null;
      p.pfAnimTime = undefined;
      p._pfClipSeq = null;
      p._threePhasePfSeq = null;
      p._repeaterGiantPhase = false;
      p.pendingShotTimer = -1;
      if (p._pendingActionQueue) p._pendingActionQueue.length = 0;

      const pcat = this.plantMap.get(String(p.id || "").toLowerCase());
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const fwChain = (prof && prof.fwChain) || p.frameworkChain || [];
      const tierProps = (prof && prof.tierProps) || {};
      const pfSfx = String(tierProps.PlantFoodActivationSound || (pcat && pcat.plantFoodActivationSound) || "");
      if (pfSfx && typeof this._playSfx === "function") this._playSfx(pfSfx);
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + 0.45) * CELL_H;

      const fwInst = p.m_framework || (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && window.PvZ2Apk.RtClassRegistry.promoteEntity(p, 'Plant', this).m_framework);
      if (fwInst && typeof fwInst.vfunc_41_ActivatePlantFood === 'function') {
        return fwInst.vfunc_41_ActivatePlantFood(this, { p, fromPowerTile, pam, rigApi, pfDurClip, pcat, prof, fwChain, tierProps, cx, cy });
      }
    },

    _h2_restoreCrushCappedPlants() {
      if (!Array.isArray(this._pendingCrushSurvivors) || this._pendingCrushSurvivors.length === 0) return;
      const list = this._pendingCrushSurvivors.splice(0, this._pendingCrushSurvivors.length);
      for (let i = 0; i < list.length; i++) {
        const rec = list[i];
        const pl = rec && rec.plant;
        if (!pl || pl.hp <= 0) continue;
        if (!this.plants.includes(pl)) {
          this.plants.push(pl);
        }
        if (Array.isArray(this.deadPlantGraveyard) && this.deadPlantGraveyard.length > rec.prevDeadLen) {
          this.deadPlantGraveyard.length = rec.prevDeadLen;
        }
        if (typeof rec.prevLost === "number") {
          this.plantsLostCount = rec.prevLost;
        }
      }
    },

    _isPlantTargetable(p) {
      this._h2_restoreCrushCappedPlants();
      this._h2_ensureTickSubsystems();
      if (!p || p.invulnerable || p.isMint || p.isZombiePlacer || p.cactusDucked || p.hiding) return false;
      const fwChain = p.frameworkChain || [];
      if (this._h2_hasItem(fwChain, "PlantOlivePit") || this._h2_hasItem(fwChain, "PlantHurrikale")) return false;
      if (this._h2_hasItem(fwChain, "PlantStallia") && p._stalliaTriggered) return false;
      if (this._h2_hasItem(fwChain, "PlantStunion") && p._stunionTriggered) return false;
      if (this._h2_hasItem(fwChain, "PlantGumnut") && p._gumnutTriggered) return false;
      if ((p.imitaterMorphRem || 0) > 0 || p.teleportatoPhase || p.grimrosePfState || p._thymeWarpState) return false;
      if (p.sheepedBy || p.instantFuse > 0 || p.rushing || p._parsnipRushState || p._guacRushState || p.squashState || (p.pfTimer || 0) > 0 || p.relocating) return false;
      if (this._isPlantFrozenSolid(p)) return false;
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const coveredByOcto = this.gridItems.some((g) => {
        if (g.col !== p.col || g.row !== p.row) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(gm && gm.isOctoTarget);
      });
      if (coveredByOcto) return false;
      return true;
    },

    _detonatePotatoMine(p, knownIdx = -1) {
      if (!p) return;
      const pIdx = knownIdx >= 0 ? knownIdx : this.plants.indexOf(p);
      const pcat = this.plantMap.get(String(p.id || "").toLowerCase());
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const fwChain = (prof && prof.fwChain) || p.frameworkChain || [];
      const erTierEntry = (pcat && Array.isArray(pcat.tiers))
        ? pcat.tiers.find((te) => Number(te && te.tier) === Number(p.tier || 1))
        : null;
      const erPwrDr = erTierEntry && erTierEntry.powerStats && erTierEntry.powerStats.EscapeRoot_PotatoMineDamage &&
        erTierEntry.powerStats.EscapeRoot_PotatoMineDamage.obb && erTierEntry.powerStats.EscapeRoot_PotatoMineDamage.obb.objdata &&
        erTierEntry.powerStats.EscapeRoot_PotatoMineDamage.obb.objdata.DamageRadius;
      const drSpec = (prof && prof.dmgRadiusNormal) || erPwrDr || null;

      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;

      const isEscapeRoot = this._h2_hasItem(fwChain, "PlantEscapeRoot");
      const isTeleportato = this._h2_hasItem(fwChain, "PlantTeleportatoMine");
      const tierProps = (prof && prof.tierProps) || {};
      if (isTeleportato && !p._teleportatoWarpedAlready) {
        const tpTargets = Array.isArray(p.teleportatoTargets) && p.teleportatoTargets.length > 0
          ? p.teleportatoTargets
          : this._w6b_collectTeleportatoTargets(p, prof, tierProps);
        this._w6b_warpZombiesToTeleportato(p, tpTargets, tierProps);
      }
      const rawRad = Number((drSpec && drSpec.RadiusInGridSquareWidths) || (isTeleportato ? 1.6 : (isEscapeRoot ? 1.5 : 1.0)));
      const expDmg = Number(
        (drSpec && drSpec.DamageProps && drSpec.DamageProps.BaseDamage) ||
        (prof && prof.floatStats && prof.floatStats.Almanac_Damage) ||
        p.dmg ||
        1800
      );
      const expPam = String(
        (drSpec && drSpec.PopAnimEffectName) ||
        (isEscapeRoot ? "POPANIM_EFFECTS_ESCAPEROOT_EXPLOSION_POTATOMINE" : "POPANIM_EFFECTS_POTATOMINE_EXPLOSION")
      );
      const ignoreZ = (drSpec && drSpec.TargetProps && Array.isArray(drSpec.TargetProps.IgnoreZombiesFlagged))
        ? drSpec.TargetProps.IgnoreZombiesFlagged
        : [];
      const rowRestricted = this._h2_hasItem(ignoreZ, "not_in_row");
      const rowSpan = rowRestricted ? 0 : Math.max(1, Math.round(rawRad - 0.5));
      const colSpan = rowRestricted ? Math.max(0.85, rawRad * 0.85) : Math.max(1.35, rawRad + 0.35);

      const expPamObj = this._getPam("popanim", expPam);
      const rigApi = window.SolsticeAnimRig;
      const defaultClipDur = 35 / 30;
      const expClipDur = rigApi && expPamObj
        ? rigApi.getClipDuration(expPamObj, "animation", defaultClipDur)
        : defaultClipDur;
      const isPrimalMineExp = expPam === "POPANIM_EFFECTS_PRIMAL_POTATOMINE_EXPLOSION";
      const rawExpScale = Number((drSpec && drSpec.PopAnimScaleX) || 1.0);
      const resolvedExpScale = isPrimalMineExp
        ? Math.max(1.14, rawExpScale * 1.24)
        : rawExpScale;
      this.splats.push({
        pam: expPam,
        clip: "animation",
        x: cx,
        y: isPrimalMineExp ? (cy - 6.0) : cy,
        scale: resolvedExpScale,
        elapsed: 0,
        dur: expClipDur,
        spudow: !isEscapeRoot,
        isPrimalSpudow: isPrimalMineExp,
      });

      const rawDrFlags = (drSpec && drSpec.DamageProps && Array.isArray(drSpec.DamageProps.DamageFlags))
        ? drSpec.DamageProps.DamageFlags
        : [];
      const mineFlags = ["bypass_shield"];
      for (let fi = 0; fi < rawDrFlags.length; fi++) {
        const fStr = String(rawDrFlags[fi] || "");
        if (fStr && !this._h2_hasItemCI(mineFlags, fStr)) mineFlags.push(fStr);
      }
      if ((expDmg >= 1000 || !drSpec) && !this._h2_hasItemCI(mineFlags, "instantly_fatal")) {
        mineFlags.push("instantly_fatal");
      }
      const rawDrConds = (drSpec && drSpec.DamageProps && Array.isArray(drSpec.DamageProps.Conditions))
        ? drSpec.DamageProps.Conditions
        : [];
      const mineCondSpecs = [];
      for (let ci = 0; ci < rawDrConds.length; ci++) {
        const rc = rawDrConds[ci];
        if (!rc || !rc.Condition) continue;
        const dObj = rc.Duration;
        const minD = typeof dObj === "number" ? dObj : Number((dObj && (dObj.Min ?? dObj.min)) ?? 0);
        const maxD = typeof dObj === "number" ? dObj : Number((dObj && (dObj.Max ?? dObj.max)) ?? minD);
        if (maxD > 0) {
          mineCondSpecs.push({ cond: String(rc.Condition), min: minD, max: maxD, dur: (minD + maxD) * 0.5 });
        }
      }

      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const z = this.zombies[zi];
        if (!z || z.hypnotized || z.bleedingOut) continue;
        if (!isTeleportato && z.flying && this._h2_hasItem(ignoreZ, "flying")) continue;
        const zCol = (z.x - LAWN_X) / CELL_W;
        const inBlast = isTeleportato
          ? (Math.hypot((z.x - cx) / CELL_W, z.row - p.row) <= rawRad + 0.25)
          : (Math.abs(z.row - p.row) <= rowSpan && Math.abs(zCol - (p.col + 0.5)) <= colSpan);
        if (inBlast) {
          const hadArmorBefore = (z.armorHp || 0) > 0 || Boolean(
            Array.isArray(z.armors) && z.armors.some((ar) => !ar.invincible && !ar.broken && ar.hp > 0)
          );
          const partLenBefore = Array.isArray(this.partDrops) ? this.partDrops.length : 0;
          this._damageZombie(z, expDmg, true, [], isEscapeRoot, {
            damageFlags: mineFlags,
            condSpecs: mineCondSpecs,
            potatoExplosion: !isEscapeRoot && expDmg >= 1000,
          });
          if (!isEscapeRoot && z.hp <= 0) {
            z._instantFatalKill = true;
            z._potatoExplosion = true;
            this._dropZombieLootAndScoreOnce(z);
            const dropPart = typeof this._h4_spawnPartDropGuaranteed === "function"
              ? this._h4_spawnPartDropGuaranteed.bind(this)
              : this._spawnZombiePartDrop.bind(this);
            const spawnedArmorDuringDmg = Array.isArray(this.partDrops) && this.partDrops.length > partLenBefore;
            if (hadArmorBefore && !spawnedArmorDuringDmg && !z._potatoArmorDropped) {
              z._potatoArmorDropped = true;
              dropPart(z, "armor");
            }
            if ((z.armDropFraction ?? 0.5) >= 0 && !z._droppedArmFx && !z.isStandaloneBarrel && !z.isCannon) {
              z._droppedArmFx = true;
              dropPart(z, "arm");
            }
            if (!z.skipHeadDropState && !z.headDropped && !z.keepHeadOnDie && !z.isGarg && !z.isStandaloneBarrel && !z.isCannon) {
              z.headDropped = true;
              dropPart(z, "head");
            }
            const curIdx = this.zombies.indexOf(z);
            if (curIdx !== -1) this.zombies.splice(curIdx, 1);
          }
        }
      }
      if (pIdx !== -1) this.plants.splice(pIdx, 1);
    },

    _isWarmPlant(id) {
      this._h2_restoreCrushCappedPlants();
      this._h2_ensureTickSubsystems();
      const low = String(id || "").toLowerCase();
      if (!low || !this.plantMap) return false;
      const pcat = this.plantMap.get(low);
      if (!pcat) return false;
      const prof = this._h2_resolvePlantTierProfile(pcat, 1);
      if (!prof) return false;
      if (prof.warmingNormal && Number(prof.warmingNormal.RadiusInGridSquareWidths) > 0) return true;
      if (prof.tierProps && Number(prof.tierProps.NormalWarmingRadius) > 0) return true;
      if (
        this._h2_hasItem(prof.fwChain, "PlantHotPotato") ||
        this._h2_hasItem(prof.fwChain, "PlantInferno") ||
        this._h2_hasItem(prof.fwChain, "PlantPeppermint")
      ) {
        return true;
      }
      if (
        this._h2_hasItem(prof.fwChain, "PlantCoconutCannon") &&
        prof.activeProjSpec &&
        this._h2_hasItemCI(prof.activeProjSpec.damageFlags, "ash_death")
      ) {
        return true;
      }
      return false;
    },

    _isFrostImmunePlant(id) {
      const low = String(id || "").toLowerCase();
      if (this._isWarmPlant(low)) return true;
      if (this.frostExcludeSet && this.frostExcludeSet.has(low)) return true;
      const idx = this._h2_ensurePlantEngineIndex();
      if (idx.frostSet.has(low)) return true;
      const pcat = this.plantMap && this.plantMap.get(low);
      if (pcat) {
        const prof = this._h2_resolvePlantTierProfile(pcat, 1);
        if (prof && prof.tierProps && prof.tierProps.IsHotPlant === true) return true;
        const lbN = prof && prof.linearBurstNormal;
        const lbConds = (lbN && lbN.DamageProps && Array.isArray(lbN.DamageProps.Conditions)) ? lbN.DamageProps.Conditions : [];
        const chillTok = this._h2_condName(0);
        const freezeTok = this._h2_condName(1);
        if (lbConds.some((c) => c && (c.Condition === chillTok || c.Condition === freezeTok))) return true;
      }
      return false;
    },

    _advancePlantFrostStage(p, delta = 1) {
      if (!p || this._isFrostImmunePlant(p.id)) return;
      p.thawProgress = 0;
      p.frostStage = clamp((p.frostStage || 0) + delta, 0, 3);
      if (p.frostStage >= 3) {
        p.frostStage = 3;
        const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
        const iceMeta = gridIdx && gridIdx.plantIceBlockMeta;
        if (iceMeta && !this.gridItems.some((g) => g.col === p.col && g.row === p.row && String(g.id || "").toLowerCase() === iceMeta.lowId)) {
          this.spawnGridItem(iceMeta.id, p.col, p.row);
        }
      }
    },

    _isPlantFrozenSolid(p) {
      if (!p) return false;
      if (p._hotPotatoMelting || this._h2_hasItem(p.frameworkChain || [], "PlantHotPotato")) return false;
      if ((p.frostStage || 0) >= 3) return true;
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      return this.gridItems.some((g) => {
        if (g.col !== p.col || g.row !== p.row) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(gm && gm.isFreezeEncase);
      });
    },

    _findThistleTarget(p, fromX, onlyRowFront = false) {
      const maxX = LAWN_X + COLS * CELL_W + 52;
      const pRow = p ? Math.round((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) : 0;
      const cands = this.zombies.filter((z) => {
        if (!z || z._citronTossed || z.isUnderDancerPiano || z.hypnotized || z.row < 0 || z.row >= ROWS) return false;
        if (z.hp <= 0 || z.x > maxX) return false;
        if (onlyRowFront) return z.row === pRow && z.x > fromX;
        return true;
      });
      if (cands.length > 0) {
        cands.sort((a, b) => a.x - b.x);
        return cands[0];
      }
      return null;
    },

    _h2_getXShotQuadrantSpecs(p, footX, footY, prof = null) {
      if (p && p.m_framework && typeof p.m_framework.buildQuadrantSpecs === "function") {
        return p.m_framework.buildQuadrantSpecs(this, footX, footY, prof, null);
      }
      const pcat = !prof && p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const resolvedProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const fireH = Number((resolvedProf && resolvedProf.fireHeight) ?? (p && p.fireHeight) ?? 32);
      const bpxY = CELL_H / 76.0;
      const acts = (resolvedProf && resolvedProf.actions) || (p && p.actions) || [];
      const fallbackOffsets = [
        [15, -3, 1, -1, 141.37167],
        [15, 27, 1, 1, 989.60168],
        [-15, 27, -1, 1, 706.85834],
        [-15, -3, -1, -1, 424.11502],
      ];
      const boardSpd = 223.6068;
      const out = [];
      for (let q = 0; q < 4; q++) {
        const fb = fallbackOffsets[q];
        const act = acts[q] || acts[0] || null;
        const dmgAct = acts[0] || act || null;
        const actionDamage = (dmgAct && typeof dmgAct.Damage === "number" && dmgAct.Damage > 0)
          ? dmgAct.Damage
          : Number((p && p.dmg) || 10);
        const rawSpec = (act && act.projSpec) || (p && p.projectileSpec) || null;
        const so = (act && act.SpawnOffset)
          ? [Number(act.SpawnOffset.x ?? fb[0]), Number(act.SpawnOffset.y ?? fb[1])]
          : ((rawSpec && rawSpec.spawnOffset) || [fb[0], fb[1]]);
        const qSpec = rawSpec
          ? Object.assign({}, rawSpec, { baseDamage: actionDamage, spawnOffset: [so[0], so[1]] })
          : null;
        const angleRad = fb[4] / 180.0;
        const dirX = fb[2];
        const dirY = fb[3];
        const sx = footX + so[0] * BOARD_TO_PX;
        const groundY = footY + so[1] * bpxY;
        const zHeight = fireH * bpxY;
        const sy = groundY;
        const vx = Math.cos(angleRad) * boardSpd * BOARD_TO_PX;
        const vy = -Math.sin(angleRad) * boardSpd * bpxY;
        out.push({
          q,
          angleRad,
          dirX,
          dirY,
          sx,
          sy,
          groundY,
          zHeight,
          vx,
          vy,
          boardSpd,
          spec: qSpec,
          collisionFlags: (qSpec && qSpec.collisionFlags) || null,
        });
      }
      return out;
    },

    _h2_getStarFruitRaySpecs(p, footX, footY, prof = null, overrideSpec = null, isPf = false) {
      const pcat = !prof && p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const resolvedProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const fireH = Number((resolvedProf && resolvedProf.fireHeight) ?? (p && p.fireHeight) ?? 0);
      const actObj = isPf
        ? ((resolvedProf && resolvedProf.actions && resolvedProf.actions[1]) || (p && p.actions && p.actions[1]) || null)
        : ((resolvedProf && resolvedProf.actions && resolvedProf.actions[0]) || (p && p.actions && p.actions[0]) || null);
      const sSpec = overrideSpec || (actObj && actObj.projSpec) || (p && p.projectileSpec) || (resolvedProf && resolvedProf.activeProjSpec) || null;
      const actXVel = (actObj && typeof actObj.XVelocity === "number") ? actObj.XVelocity : 0;
      const bpxY = CELL_H / 76.0;
      const cRays = [
        [15, -20, 200.0, -100.0],
        [-2, -25, 0.0, -225.0],
        [-20, -10, -225.0, 0.0],
        [-2, 5, 0.0, 225.0],
        [15, 0, 200.0, 100.0],
      ];
      const out = [];
      for (let r = 0; r < cRays.length; r++) {
        const cr = cRays[r];
        let bvx = cr[2];
        let bvy = cr[3];
        if (!isPf && actXVel !== 0) {
          const rawLen = Math.hypot(bvx, bvy) || 1.0;
          bvx = (bvx / rawLen) * actXVel;
          bvy = (bvy / rawLen) * actXVel;
        }
        const sx = footX + cr[0] * BOARD_TO_PX;
        const groundY = footY + cr[1] * bpxY;
        const zHeight = fireH * bpxY;
        const sy = groundY - zHeight;
        const vx = bvx * BOARD_TO_PX;
        const vy = bvy * bpxY;
        out.push({
          rayIdx: r,
          bvx,
          bvy,
          sx,
          sy,
          groundY,
          zHeight,
          vx,
          vy,
          spec: sSpec,
          collisionFlags: (sSpec && sSpec.collisionFlags) || null,
        });
      }
      return out;
    },

    _h2_canStarFruitAcquireTarget(p, footX, footY, prof = null) {
      const pcat = !prof && p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const resolvedProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const act0 = (resolvedProf && resolvedProf.actions && resolvedProf.actions[0]) || (p && p.actions && p.actions[0]) || null;
      const sSpec = (act0 && act0.projSpec) || (p && p.projectileSpec) || null;
      const collisionFlags = (sSpec && sSpec.collisionFlags) || ["griditems", "ground_zombies"];
      const allowFlying = this._h2_hasItemCI(collisionFlags, "off_ground_zombies") || this._h2_hasItemCI(collisionFlags, "flying_zombies");
      const allowGround = !collisionFlags.length || this._h2_hasItemCI(collisionFlags, "ground_zombies");
      const allowGrid = !collisionFlags.length || this._h2_hasItemCI(collisionFlags, "griditems");

      const bpxY = CELL_H / 76.0;
      const plantHalfW = 20.0 * BOARD_TO_PX;
      const plantLeft = footX - plantHalfW;
      const plantRight = footX + plantHalfW;
      const ray0StartX = footX + 15.0 * BOARD_TO_PX;
      const ray0StartY = footY - 20.0 * bpxY;
      const ray4StartX = footX + 15.0 * BOARD_TO_PX;
      const ray4StartY = footY;
      const diagVx = 200.0 * BOARD_TO_PX;
      const diagVyUp = -100.0 * bpxY;
      const diagVyDown = 100.0 * bpxY;
      const maxRightX = LAWN_X + COLS * CELL_W + 48;
      const minLeftX = LAWN_X - 48;

      const checkBox = (tRow, tLeft, tRight, tTop, tBot) => {
        if (tRow === p.row) {
          return tLeft < plantRight;
        }
        if (tRight > plantLeft && tLeft < plantRight) {
          return true;
        }
        if (tRow < p.row) {
          return this._h2_rayIntersectsGroundBox(ray0StartX, ray0StartY, diagVx, diagVyUp, tLeft, tRight, tTop, tBot);
        }
        return this._h2_rayIntersectsGroundBox(ray4StartX, ray4StartY, diagVx, diagVyDown, tLeft, tRight, tTop, tBot);
      };

      for (let zi = 0; zi < this.zombies.length; zi++) {
        const z = this.zombies[zi];
        if (!z || z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown || z.hp <= 0) continue;
        if (z.row < 0 || z.row >= ROWS || z.x > maxRightX || z.x < minLeftX) continue;
        const isFly = Boolean(z.flying || z.isSpawnedFlying);
        if (isFly && !allowFlying) continue;
        if (!isFly && !allowGround) continue;

        const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
        const zRowInt = Math.round(zVisRow);
        const zGroundY = LAWN_Y + (zVisRow + PLANT_CELL_Y) * CELL_H;
        const zHalfW = z.isGarg
          ? 34 * BOARD_TO_PX
          : (z.hitRect && z.hitRect.mWidth ? Math.max(18, z.hitRect.mWidth * 0.5 * BOARD_TO_PX) : 22 * BOARD_TO_PX);
        const zHalfH = (z.isGarg ? 34 : 26) * bpxY;
        if (checkBox(zRowInt, z.x - zHalfW, z.x + zHalfW, zGroundY - zHalfH, zGroundY + zHalfH)) {
          return true;
        }
      }

      if (allowGrid) {
        for (let gi = 0; gi < this.gridItems.length; gi++) {
          const g = this.gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0) continue;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          const gGroundY = LAWN_Y + (g.row + PLANT_CELL_Y) * CELL_H;
          const gHalfW = 24 * BOARD_TO_PX;
          const gHalfH = 26 * bpxY;
          if (checkBox(g.row, gx - gHalfW, gx + gHalfW, gGroundY - gHalfH, gGroundY + gHalfH)) {
            return true;
          }
        }
      }
      return false;
    },

    _h2_resolveRedStingerZoneAction(p, prof) {
      const pcat = this.plantMap ? this.plantMap.get(String((p && p.id) || "").toLowerCase()) : null;
      const rProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const acts = (rProf && rProf.actions) || (p && p.actions) || [];
      const baseActs = (pcat && Array.isArray(pcat.actions)) ? pcat.actions : [];
      const locList = (rProf && rProf.locationData) || [];
      const col = Number((p && p.col) ?? 0);
      let locState = 1;
      if (locList.length >= 2) {
        const leftMax = Number(locList[0] && locList[0].RightmostColumn !== undefined ? locList[0].RightmostColumn : -1);
        const midMax = Number(locList[1] && locList[1].RightmostColumn !== undefined ? locList[1].RightmostColumn : 8);
        if (col <= leftMax) locState = 0;
        else if (col <= midMax) locState = 1;
        else locState = 2;
      } else {
        locState = col <= 2 ? 0 : (col <= 5 ? 1 : 2);
      }
      if (p) {
        p.redStingerLocState = locState;
        p.locZone = locState;
      }
      void baseActs;
      if (locState >= 2) return null;
      const chosen = acts[locState] || null;
      if (!chosen) return null;
      if (Number(chosen.CooldownTimeMin ?? 0) >= 90000) return null;
      return chosen;
    },

    _h2_actionMatchesTriggerRange(p, act, footX, targetableZ) {
      if (!act) return false;
      const trig = String(act.TriggerType || "").toLowerCase();
      if (trig === "manual") return false;
      if (trig === "board") {
        return this.zombies.some((z) => targetableZ(z) && z.x <= LAWN_X + 8.9 * CELL_W);
      }
      if (trig === "allfront") {
        return this.zombies.some((z) => targetableZ(z) && z.x >= footX - 10);
      }
      const rr = act.RectTriggerRange;
      if (trig === "rect_grid" && rr && typeof rr.mWidth === "number" && typeof rr.mHeight === "number") {
        const minC = p.col + Number(rr.mX || 0);
        const maxC = minC + Number(rr.mWidth || 1);
        const minR = p.row + Number(rr.mY || 0);
        const maxR = minR + Number(rr.mHeight || 1) - 1;
        return (
          this.zombies.some((z) => {
            if (!targetableZ(z) || z.row < minR || z.row > maxR) return false;
            const zCol = (z.x - LAWN_X) / CELL_W;
            return zCol >= minC - 0.15 && zCol <= maxC + 0.15;
          }) ||
          this.gridItems.some((g) => g.destructible && g.row >= minR && g.row <= maxR && g.col >= minC && g.col < maxC)
        );
      }
      if (trig === "rect" && rr && typeof rr.mWidth === "number") {
        const minX = footX + Number(rr.mX || 0) * BOARD_TO_PX;
        const maxX = minX + Number(rr.mWidth || 64) * BOARD_TO_PX;
        const rowSpan = Number(rr.mHeight || 60) > 110 ? 1 : 0;
        return this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= rowSpan && z.x >= minX - 10 && z.x <= maxX + 10);
      }
      const pSpec = act.projSpec || p.projectileSpec;
      if (pSpec && typeof pSpec.speed === "number" && pSpec.speed < 0) {
        const spawnOffX = (pSpec.spawnOffset && pSpec.spawnOffset[0]) || 0;
        const maxScanX = spawnOffX > 120 ? (footX + spawnOffX * BOARD_TO_PX + 24) : footX + 16;
        return this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x <= maxScanX && z.x >= LAWN_X - 20);
      }
      const trigMinX = this._h2_isLobberFramework(p.frameworkChain || [], pSpec) ? (footX - 36) : (footX - 10);
      return (
        this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x > trigMinX) ||
        this.gridItems.some((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
      );
    },

    _h2_triggerLinearBurst(p, prof, lb, isPf = false) {
      if (!p || !lb) return;
      const rigApi = window.SolsticeAnimRig;
      const tierProps = (prof && prof.tierProps) || {};
      const isHot = Boolean(tierProps.IsHotPlant);
      const initialDelay = Math.max(0, Number(lb.InitialDelay || 0));
      const stepDelay = Math.max(0, Number(lb.TimeBetweenGridHits || 0));
      const gridArea = lb.GridAreaForAnimation || { mX: isPf ? 1 : 0, mY: -1, mWidth: isPf ? 3 : 2, mHeight: 3 };
      const gx0 = Number(gridArea.mX ?? 0);
      const gy0 = Number(gridArea.mY ?? -1);
      const gw = Math.max(1, Math.round(Number(gridArea.mWidth || 2)));
      const gh = Math.max(1, Math.round(Number(gridArea.mHeight || 3)));
      const dmgRect = lb.BoardAreaForDamage || { mX: 0, mY: -125, mWidth: isPf ? 225 : 101, mHeight: 220 };
      const rectOffX = Number(dmgRect.mX ?? 0) * BOARD_TO_PX;
      const rectWidthPx = Number(dmgRect.mWidth ?? 101) * BOARD_TO_PX;
      const rowSpan = Math.max(0, Math.round((Number(dmgRect.mHeight ?? 220) / 76.0 - 1.0) * 0.5));

      const squarePam = String(lb.PopAnimSquareEffectName || "");
      const linearPam = String(lb.PopAnimLinearEffectName || "");
      const totalDmg = Number((lb.DamageProps && lb.DamageProps.BaseDamage) ?? (isPf ? p.pfDamage : p.dmg) ?? 0);
      const waveDmg = totalDmg / gw;
      const lbFlags = (lb.DamageProps && Array.isArray(lb.DamageProps.DamageFlags))
        ? [...lb.DamageProps.DamageFlags]
        : ((p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : []);
      if (isHot) {
        if (!this._h2_hasItemCI(lbFlags, "fire")) lbFlags.push("fire");
        if (!this._h2_hasItemCI(lbFlags, "ash_death")) lbFlags.push("ash_death");
      }
      if (!this._h2_hasItemCI(lbFlags, "bypass_shield")) lbFlags.push("bypass_shield");
      if (isPf && !this._h2_hasItemCI(lbFlags, "plantfood_effect")) lbFlags.push("plantfood_effect");
      const lbConds = (lb.DamageProps && Array.isArray(lb.DamageProps.Conditions)) ? lb.DamageProps.Conditions : [];

      const pickAnimVariant = (pamObj, allowPfClip) => {
        if (!pamObj || !rigApi || typeof rigApi.hasClip !== "function") return "animation";
        if (allowPfClip && rigApi.hasClip(pamObj, "plantfood")) return "plantfood";
        const cands = [];
        if (rigApi.hasClip(pamObj, "animation")) cands.push("animation");
        if (rigApi.hasClip(pamObj, "animation2")) cands.push("animation2");
        if (rigApi.hasClip(pamObj, "animation3")) cands.push("animation3");
        if (!cands.length) return "animation";
        return cands[Math.floor(Math.random() * cands.length)];
      };

      const pRow0 = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row);
      if (linearPam) {
        const lPamObj = this._getPam("popanim", linearPam);
        const cc0 = p.col + gx0;
        if (cc0 >= 0 && cc0 < COLS) {
          for (let dy = 0; dy < gh; dy++) {
            const rr = pRow0 + gy0 + dy;
            if (rr < 0 || rr >= ROWS) continue;
            const lClip = pickAnimVariant(lPamObj, isPf);
            const lDur = (rigApi && lPamObj && rigApi.getClipDuration)
              ? rigApi.getClipDuration(lPamObj, lClip, 1.0417)
              : 1.0417;
            this.splats.push({
              pam: linearPam,
              clip: lClip,
              x: LAWN_X + (cc0 + 0.5) * CELL_W,
              y: LAWN_Y + (rr + 0.5) * CELL_H,
              scale: 1.0,
              elapsed: 0,
              dur: lDur,
            });
          }
        }
      }

      for (let w = 0; w < gw; w++) {
        const waveIdx = w;
        const waveDelay = initialDelay + waveIdx * stepDelay;
        const execWave = () => {
          if (!this._h2_hasItem(this.plants, p)) return;
          const pRowCur = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row);
          const curFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
          const wMinX = curFootX + rectOffX;
          const wMaxX = wMinX + rectWidthPx;

          if (squarePam) {
            const sPamObj = this._getPam("popanim", squarePam);
            const cc = p.col + gx0 + waveIdx;
            if (cc >= 0 && cc < COLS) {
              for (let dy = 0; dy < gh; dy++) {
                const rr = pRowCur + gy0 + dy;
                if (rr < 0 || rr >= ROWS) continue;
                const sClip = pickAnimVariant(sPamObj, false);
                const sDur = (rigApi && sPamObj && rigApi.getClipDuration)
                  ? rigApi.getClipDuration(sPamObj, sClip, 1.50)
                  : 1.50;
                this.splats.push({
                  pam: squarePam,
                  clip: sClip,
                  x: LAWN_X + (cc + 0.5) * CELL_W,
                  y: LAWN_Y + (rr + 0.5) * CELL_H,
                  scale: 1.0,
                  elapsed: 0,
                  dur: sDur,
                });
              }
            }
          }

          const maxTargetX = LAWN_X + COLS * CELL_W + 48;
          const zSnap = this.zombies.slice();
          for (let zi = 0; zi < zSnap.length; zi++) {
            const z = zSnap[zi];
            if (!z || z.hp <= 0 || z._citronTossed || z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
            if (z.row < 0 || z.row >= ROWS || z.x > maxTargetX) continue;
            const zRowVal = typeof z.visualRow === "number" ? z.visualRow : z.row;
            if (Math.abs(zRowVal - pRowCur) > rowSpan) continue;
            if (z.x < wMinX - 12 * BOARD_TO_PX || z.x > wMaxX + 12 * BOARD_TO_PX) continue;
            if (waveDmg > 0) {
              this._damageZombie(z, waveDmg, true, [], isHot, { damageFlags: lbFlags });
            }
            for (let ci = 0; ci < lbConds.length; ci++) {
              const cSpec = lbConds[ci];
              const cdur = this._h2_sampleRange(cSpec && cSpec.Duration, 0);
              if (cSpec && cSpec.Condition && cdur > 0) {
                this._applyZombieCondition(z, cSpec.Condition, cdur);
              }
            }
          }

          const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
          for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
            const g = this.gridItems[gi];
            if (!g || Math.abs(g.row - pRowCur) > rowSpan) continue;
            const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
            if (gx < wMinX - 16 * BOARD_TO_PX || gx > wMaxX + 16 * BOARD_TO_PX) continue;
            const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
            if (isHot && gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof this._shatterIceBlockItem === "function") {
              this._shatterIceBlockItem(gi, true);
              continue;
            }
            if (g.destructible && typeof g.hp === "number" && g.hp > 0 && waveDmg > 0) {
              g.hp -= waveDmg;
              if (g.hp <= 0) {
                this._recordDestroyedGridItem(g.id);
                this.gridItems.splice(gi, 1);
              }
            }
          }
        };

        if (waveDelay <= 0.0001) {
          execWave();
        } else {
          this.pendingAmbushActions.push({ rem: waveDelay, fn: execWave });
        }
      }
    },

    _canPlantAttack(p) {
      this._h2_ensureTickSubsystems();
      if (!p || p.isMint || p.isZombiePlacer || p.cactusDucked || p.hiding || (p.reincarnationTransitionRem || 0) > 0) return false;
      const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const footY = LAWN_Y + (effRowPos + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const fwChain = p.frameworkChain || [];
      const maxTargetX = LAWN_X + COLS * CELL_W + 48;
      // ZombieBeachSnorkel::vfunc_93 (0xace7b0) & sub_ace620 (0xace620): filter targetableZ through _h2_isZombieAllowedForPlant so Peashooter/pult plants do not shoot submerged Snorkel
      const targetableZ = (z) => !z._thymeWarp && !z._citronTossed && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row >= 0 && z.row < ROWS && z.hp > 0 && z.x <= maxTargetX && this._h2_isZombieAllowedForPlant(z, p);

      if (p.manualTargetAim || p.manualTapFire) return false;
      if (
        this._h2_hasItem(fwChain, "PlantGrimrose") ||
        this._h2_hasItem(fwChain, "PlantZoybeanPod") ||
        this._h2_hasItem(fwChain, "PlantTeleportatoMine") ||
        this._h2_hasItem(fwChain, "PlantImitater") ||
        this._h2_hasItem(fwChain, "PlantIntensiveCarrot") ||
        this._h2_hasItem(fwChain, "PlantIceburg") ||
        this._h2_hasItem(fwChain, "PlantBurnade") ||
        this._h2_hasItem(fwChain, "PlantShrinkingViolet") ||
        this._h2_hasItem(fwChain, "PlantStallia") ||
        this._h2_hasItem(fwChain, "PlantStunion") ||
        this._h2_hasItem(fwChain, "PlantGumnut") ||
        this._h2_hasItem(fwChain, "PlantHurrikale") ||
        this._h2_hasItem(fwChain, "PlantSpringbean") ||
        this._h2_hasItem(fwChain, "PlantShadowShroom") ||
        this._h2_hasItem(fwChain, "PlantChilibean") ||
        this._h2_hasItem(fwChain, "PlantGarlic") ||
        this._h2_hasItem(fwChain, "PlantButtercup")
      ) {
        return false;
      }
      if (this._h2_hasItem(fwChain, "PlantMissileToe") && p.multiPlantLayerSlot === "armor") return false;

      if (this._h2_hasItem(fwChain, "PlantXShot")) {
        const quads = this._h2_getXShotQuadrantSpecs(p, footX, footY, null);
        for (let qi = 0; qi < quads.length; qi++) {
          const qs = quads[qi];
          if (this._h2_rayHitsBoardTarget(qs.sx, qs.groundY, qs.vx, qs.vy, qs.collisionFlags)) {
            return true;
          }
        }
        return false;
      }

      if (this._h2_hasItem(fwChain, "PlantStarFruit")) {
        return this._h2_canStarFruitAcquireTarget(p, footX, footY, null);
      }

      if (this._h2_hasItem(p.classChain || [], "HollyBarrierLeafProps") || p.animRigClass === "PlantAnimRig_HollyBarrierLeaf") {
        const act0 = p.actions && p.actions[0];
        if (!act0 || ((act0.Damage || 0) <= 0 && (act0.StunDuration || 0) <= 0)) return false;
        return this._h2_actionMatchesTriggerRange(p, act0, footX, targetableZ);
      }

      if (this._h2_hasItem(fwChain, "PlantBowlingBulb")) {
        const ammo = Array.isArray(p.bulbAmmo) ? p.bulbAmmo : [true, true, true];
        if (!ammo[0] && !ammo[1] && !ammo[2]) return false;
        const act0 = p.actions && p.actions[0];
        if (act0 && act0.TriggerType) {
          return this._h2_actionMatchesTriggerRange(p, act0, footX, targetableZ);
        }
      }

      if (this._h2_hasItem(fwChain, "PlantCitron")) {
        if (p.citronState && p.citronState !== "charged") return false;
        if ((p.reloadTimer || 0) > 0) return false;
        const hasLaneZ = this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - 10 && z.x <= LAWN_X + 8.95 * CELL_W);
        if (hasLaneZ) return true;
        return this.gridItems.some((g) => g && g.destructible && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= footX - 10);
      }

      if (this._h2_hasItem(fwChain, "PlantRedStinger")) {
        const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
        const zAct = this._h2_resolveRedStingerZoneAction(p, prof);
        if (!zAct || !zAct.projSpec) return false;
        return this._h2_actionMatchesTriggerRange(p, zAct, footX, targetableZ);
      }

      if (this._h2_hasItem(fwChain, "PlantArmamintPeashooter")) {
        return this.zombies.some((z) => targetableZ(z) && z.x <= LAWN_X + 8.85 * CELL_W);
      }

      if (this._h2_hasItem(fwChain, "PlantSquash")) {
        const actSq0 = (p.actions && p.actions[0]) || {};
        const rrSq = actSq0.RectTriggerRange || { mX: -100, mY: -50, mWidth: 215, mHeight: 60 };
        const posXSq = 200.0 + ((footX - LAWN_X) / CELL_W) * 64.0;
        const sqRectB = {
          mX: Math.trunc(posXSq + Number(rrSq.mX ?? -100)),
          mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrSq.mY ?? -50)),
          mWidth: Math.trunc(Number(rrSq.mWidth ?? 215)),
          mHeight: Math.trunc(Number(rrSq.mHeight ?? 60)),
        };
        return this.zombies.some((z) => {
          if (!targetableZ(z) || z.flying || z.row !== p.row) return false;
          if (typeof this._rectsOverlapStrictBoard === "function" && typeof this._getZombieCollisionRectBoard === "function") {
            return this._rectsOverlapStrictBoard(sqRectB, this._getZombieCollisionRectBoard(z));
          }
          return (z.x >= footX - 100 * BOARD_TO_PX) && (z.x <= footX + 115 * BOARD_TO_PX);
        });
      }
      if (this._h2_hasItem(fwChain, "PlantCeleryStalker")) {
        return !p.hiding && this.zombies.some((z) => targetableZ(z) && !z.flying && z.row === p.row && (footX - z.x) >= 12 && (footX - z.x) <= 132);
      }
      if (this._h2_hasItem(fwChain, "PlantCaulipower")) {
        const pcatCp = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const profCp = pcatCp ? this._h2_resolvePlantTierProfile(pcatCp, p.tier || 1) : null;
        const noHypno = (profCp && profCp.tierProps && profCp.tierProps.CannotBeHypnotized) || null;
        return this.zombies.some((z) => {
          if (!targetableZ(z) || z._thymeWarp || z.isGarg || z.isPiano || z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle || z.isCannon || z.isPetActor) return false;
          if (z.x > LAWN_X + 8.75 * CELL_W) return false;
          if (!this._h2_isZombieAllowedForPlant(z, p)) return false;
          if (noHypno && !this._h2_evalListSpec(noHypno, [z.id, z.typeName], z.classChain)) return false;
          return true;
        });
      }
      if (this._h2_hasItem(fwChain, "PlantElectricBlueberry")) {
        return this.zombies.some((z) => {
          if (!targetableZ(z) || z._thymeWarp || z.isGumObstacle || z.isPetActor || z.x > LAWN_X + 8.75 * CELL_W) return false;
          return this._h2_isZombieAllowedForPlant(z, p);
        });
      }
      if (this._h2_hasItem(fwChain, "PlantGuacodile")) {
        if ((p.fireInterval || 0) > 500) return false;
        const inWaterNoPad = p.col >= this.tideCol && !this.plants.some((op) => op.col === p.col && op.row === p.row && op.isPad);
        if (inWaterNoPad) return false;
      }
      if (this._h2_hasItem(fwChain, "PlantWitchHazel")) {
        const minWx = LAWN_X + p.col * CELL_W;
        return this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= 1 && z.x >= minWx && z.x <= LAWN_X + 8.95 * CELL_W && this._h2_isZombieAllowedForPlant(z, p));
      }
      if (this._h2_hasItem(fwChain, "PlantParsnip")) {
        if (p._parsnipRushState || p.rushing) return false;
        const act0Pn = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || { mX: -32, mWidth: 140 };
        const leftBuPn = Number(act0Pn.mX ?? -32);
        const rightBuPn = leftBuPn + Number(act0Pn.mWidth ?? 140);
        const minPnX = footX + leftBuPn * BOARD_TO_PX;
        const maxPnX = footX + rightBuPn * BOARD_TO_PX;
        return (
          this.zombies.some((z) => targetableZ(z) && !z.flying && z.row === p.row && z.x >= minPnX && z.x <= maxPnX) ||
          this.gridItems.some((g) => g && g.destructible && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= minPnX && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) <= maxPnX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantMagnifyingGrass")) {
        return false;
      }
      if (this._h2_hasItem(fwChain, "PlantPuffshroom")) {
        if (p._puffVanishing) return false;
        const act0Pf = p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
        const reachBu = Number((act0Pf && act0Pf.mWidth) ?? 226);
        const maxPuffX = footX + reachBu * BOARD_TO_PX;
        return (
          this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - 8 && z.x <= maxPuffX) ||
          this.gridItems.some((g) => g.destructible && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= footX && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) <= maxPuffX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantGumnut")) {
        return this.zombies.some((z) => targetableZ(z) && !z.flying && (z.gumHp || 0) <= 0 && z.row === p.row && z.x > footX && z.x <= footX + CELL_W * 3.5);
      }
      if (
        this._h2_hasItem(fwChain, "PlantChomper") ||
        this._h2_hasItem(fwChain, "PlantToadstool") ||
        this._h2_hasItem(fwChain, "PlantSnapPea") ||
        this._h2_hasItem(fwChain, "PlantBonkchoy") ||
        this._h2_hasItem(fwChain, "PlantWasabiWhip") ||
        this._h2_hasItem(fwChain, "PlantPokra") ||
        this._h2_hasItem(fwChain, "PlantHeadbutterLettuce") ||
        this._h2_hasItem(fwChain, "PlantParsnip") ||
        this._h2_hasItem(fwChain, "PlantTigerGrass")
      ) {
        const isChomperFw = this._h2_hasItem(fwChain, "PlantChomper");
        const isToadstoolFw = this._h2_hasItem(fwChain, "PlantToadstool");
        const isChomperLike = isChomperFw || isToadstoolFw || this._h2_hasItem(fwChain, "PlantSnapPea");
        if (isChomperLike && (p.chewTimer > 0 || (p.burpTimer || 0) > 0 || p.chomperPfState || p._chomperState)) {
          return false;
        }
        if (isChomperFw) {
          const actRect = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || null;
          const chLeft = actRect ? Math.abs(Math.min(0, Number(actRect.mX || -30))) * BOARD_TO_PX : 30 * BOARD_TO_PX;
          const chRight = actRect ? Math.max(40, Number(actRect.mX || -30) + Number(actRect.mWidth || 130)) * BOARD_TO_PX : 100 * BOARD_TO_PX;
          if (this.zombies.some((z) => targetableZ(z) && !z.flying && z.row === p.row && z.x >= footX - chLeft && z.x <= footX + chRight)) {
            return true;
          }
          return this.gridItems.some((g) => {
            if (!g || g.row !== p.row) return false;
            const ok = typeof this._h4_isBiteableObstacleGridItem === "function"
              ? this._h4_isBiteableObstacleGridItem(g)
              : Boolean(g.destructible && g.hp > 0);
            if (!ok) return false;
            const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
            return gx >= footX - chLeft && gx <= footX + chRight;
          });
        }
        if (isToadstoolFw) {
          const pcatTs = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
          const profTs = pcatTs ? this._h2_resolvePlantTierProfile(pcatTs, p.tier || 1) : null;
          const tpTs = (profTs && profTs.tierProps) || {};
          const maxTiles = Math.min(COLS - p.col, Number(tpTs.NormalTongueRange ?? 3.5));
          const tsRight = maxTiles * CELL_W;
          const tsLeft = 30 * BOARD_TO_PX;
          if (this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - tsLeft && z.x <= footX + tsRight && (!z.flying || !this._w6b_isZombieInChewExclude(z, p.chewExclude)))) {
            return true;
          }
          return this.gridItems.some((g) => {
            if (!g.destructible || g.row !== p.row) return false;
            const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
            return gx >= footX - tsLeft && gx <= footX + tsRight;
          });
        }
        const isTiger = this._h2_hasItem(fwChain, "PlantTigerGrass");
        const isWhip = this._h2_hasItem(fwChain, "PlantWasabiWhip") || this._h2_hasItem(fwChain, "PlantHeadbutterLettuce");
        const isTongue = this._h2_hasItem(fwChain, "PlantSnapPea");
        const isBonk = this._h2_hasItem(fwChain, "PlantBonkchoy");
        if (isBonk && typeof this._classifyBonkChoyTargets === "function") {
          const cls = this._classifyBonkChoyTargets(p);
          return Boolean(
            cls &&
            (cls.frontZombies.length > 0 ||
              cls.backZombies.length > 0 ||
              cls.frontGridItems.length > 0 ||
              cls.backGridItems.length > 0)
          );
        }
        const bonkRect = isBonk && p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
        const range = bonkRect
          ? Math.max(40, (Number(bonkRect.mX ?? -130) + Number(bonkRect.mWidth ?? 260)) * BOARD_TO_PX)
          : (isTiger ? CELL_W * 3.6 : (isTongue ? CELL_W * 3.2 : (isWhip ? CELL_W * 2.1 : CELL_W * 1.6)));
        const leftR = bonkRect
          ? Math.abs(Math.min(0, Number(bonkRect.mX ?? -130))) * BOARD_TO_PX
          : (isWhip ? CELL_W * 2.1 : (isBonk ? 130 * BOARD_TO_PX : 25));
        if (this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - leftR && z.x <= footX + range)) {
          return true;
        }
        return false;
      }
      if (this._h2_hasItem(fwChain, "PlantNightshade")) {
        if (p.shadowPowered || (p.nightshadeLeaves || 0) > 0) {
          return this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x > footX - 10);
        }
        return this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= footX - 18 && z.x <= footX + CELL_W * 1.5);
      }
      if (this._h2_hasItem(fwChain, "PlantSnapdragon")) {
        const pcatSn = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const profSn = pcatSn ? this._h2_resolvePlantTierProfile(pcatSn, p.tier || 1) : null;
        const lbSn = profSn && profSn.linearBurstNormal;
        const dmgRectSn = (lbSn && lbSn.BoardAreaForDamage) || { mX: 0, mY: -125, mWidth: 165, mHeight: 220 };
        const minXSn = footX + Number(dmgRectSn.mX ?? 0) * BOARD_TO_PX;
        const maxXSn = minXSn + Number(dmgRectSn.mWidth ?? 165) * BOARD_TO_PX;
        const rowSpanSn = Math.max(0, Math.round((Number(dmgRectSn.mHeight ?? 220) / 76.0 - 1.0) * 0.5));
        const pRowSn = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row);
        if (this.zombies.some((z) => targetableZ(z) && Math.abs((z.visualRow ?? z.row) - pRowSn) <= rowSpanSn && z.x >= minXSn - 12 * BOARD_TO_PX && z.x <= maxXSn + 12 * BOARD_TO_PX)) {
          return true;
        }
        return this.gridItems.some((g) => {
          if (!g || !g.destructible || (typeof g.hp === "number" && g.hp <= 0)) return false;
          if (Math.abs(g.row - pRowSn) > rowSpanSn) return false;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          return gx >= minXSn - 16 * BOARD_TO_PX && gx <= maxXSn + 16 * BOARD_TO_PX;
        });
      }
      if (
        this._h2_hasItem(fwChain, "PlantPhatBeet") ||
        this._h2_hasItem(fwChain, "PlantGhostPepper") ||
        this._h2_hasItem(fwChain, "PlantKiwiBeast") ||
        this._h2_hasItem(fwChain, "PlantElectricitea")
      ) {
        const isPhatChk = this._h2_hasItem(fwChain, "PlantPhatBeet");
        const kiwiMul = this._h2_hasItem(fwChain, "PlantKiwiBeast") ? Math.max(1, p.kiwiStage || 1) : 1;
        const radTiles = isPhatChk ? 1.6 : (1.5 * kiwiMul);
        const rL = CELL_W * radTiles;
        const rR = CELL_W * radTiles;
        const rowSpan = kiwiMul >= 3 ? 2 : 1;
        return (
          this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= rowSpan && z.x >= footX - rL && z.x <= footX + rR) ||
          (isPhatChk && this.gridItems.some((g) => g && g.destructible && g.hp > 0 && Math.abs(g.row - p.row) <= rowSpan && Math.abs((g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) - footX) <= rR))
        );
      }
      if (this._h2_hasItem(fwChain, "PlantFumeshroom")) {
        const minFumeX = LAWN_X + p.col * CELL_W;
        const maxFumeX = Math.min(LAWN_X + COLS * CELL_W + 24, LAWN_X + (p.col + 5) * CELL_W);
        return (
          this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x >= minFumeX && z.x <= maxFumeX) ||
          this.gridItems.some((g) => g.destructible && g.hp > 0 && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) >= minFumeX && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) <= maxFumeX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantStickybombRice")) {
        return Boolean(this._h2_pickStickybombTarget(p, footX));
      }
      if (
        this._h2_hasItem(fwChain, "PlantThreepeater") ||
        this._h2_hasItem(fwChain, "PlantLightningReed") ||
        this._h2_hasItem(fwChain, "PlantAppleMortar") ||
        this._h2_hasItem(fwChain, "PlantDandelion")
      ) {
        return (
          this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= 1 && z.x > footX - 8) ||
          this.gridItems.some((g) => g.destructible && Math.abs(g.row - p.row) <= 1 && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantSplitpea")) {
        return (
          this.zombies.some((z) => targetableZ(z) && z.row === p.row) ||
          this.gridItems.some((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
        );
      }
      if (this._h2_hasItem(fwChain, "PlantHomingThistle") || this._h2_hasItem(fwChain, "PlantDartichoke")) {
        if (p.projectileSpec && p.projectileSpec.className === "DusklobberProjectile") {
          const rowLim = p.shadowPowered ? 1 : 0;
          return (
            this.zombies.some((z) => targetableZ(z) && Math.abs(z.row - p.row) <= rowLim && z.x > footX - 10) ||
            this.gridItems.some((g) => g.destructible && Math.abs(g.row - p.row) <= rowLim && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX)
          );
        }
        return !!this._findThistleTarget(p, footX, this._h2_hasItem(fwChain, "PlantDartichoke"));
      }
      const pAct0 = Array.isArray(p.actions)
        ? (p.actions.find((ak) => ak && (ak.projSpec || typeof ak.Damage === "number" || ak.TriggerType)) || null)
        : null;
      if (pAct0 && pAct0.TriggerType) {
        return this._h2_actionMatchesTriggerRange(p, pAct0, footX, targetableZ);
      }
      const minDetectX = this._h2_isLobberFramework(fwChain, p.projectileSpec) ? (footX - 36) : (footX - 10);
      if (this._h2_hasItem(fwChain, "PlantSapfling")) {
        const pcatSap = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const profSap = pcatSap ? this._h2_resolvePlantTierProfile(pcatSap, p.tier || 1) : null;
        const exclSap = (profSap && profSap.tierProps && profSap.tierProps.TargetableZombieTypes) || null;
        return this.zombies.some((z) => {
          if (!targetableZ(z) || z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle) return false;
          if (z.row !== p.row || z.x <= minDetectX || z.x > LAWN_X + 8.95 * CELL_W) return false;
          if (exclSap && !this._h2_evalListSpec(exclSap, [z.id, z.typeName], z.classChain)) return false;
          return true;
        });
      }
      const laneZ = this.zombies.some((z) => targetableZ(z) && z.row === p.row && z.x > minDetectX);
      const laneGi = this.gridItems.some((g) => g.destructible && g.row === p.row && (g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) > footX);
      return laneZ || laneGi;
    },

    _h2_pickStickybombTarget(p, footX) {
      if (!p) return null;
      const maxX = LAWN_X + COLS * CELL_W + 32;
      const minX = LAWN_X - 24;
      const zCands = this.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp || z._citronTossed) {
          return false;
        }
        const zRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row);
        if (zRow < 0 || zRow >= ROWS || Math.abs(zRow - p.row) > 1) return false;
        return z.x >= minX && z.x <= maxX;
      });
      if (zCands.length > 0) {
        const stackCountOf = (z) => {
          if (!Array.isArray(z._stickyBombs)) return 0;
          let tot = 0;
          for (let i = 0; i < z._stickyBombs.length; i++) {
            const sb = z._stickyBombs[i];
            if (sb && !sb.detonated) tot += (sb.stacks || 1);
          }
          return tot;
        };
        zCands.sort((a, b) => {
          const sa = stackCountOf(a);
          const sb = stackCountOf(b);
          const ba = sa === 0 ? 0 : (sa < 3 ? 1 : 2);
          const bb = sb === 0 ? 0 : (sb < 3 ? 1 : 2);
          if (ba !== bb) return ba - bb;
          if (Math.abs(a.x - b.x) > 4) return a.x - b.x;
          return Math.abs(a.row - p.row) - Math.abs(b.row - p.row);
        });
        return zCands[0];
      }
      const gCands = this.gridItems
        .filter((g) => g && g.destructible && g.hp > 0 && Math.abs(g.row - p.row) <= 1)
        .map((g) => ({
          isGridTarget: true,
          gridRef: g,
          x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W),
          row: g.row,
          speed: 0,
          eating: true,
        }))
        .filter((gt) => gt.x >= LAWN_X && gt.x <= LAWN_X + COLS * CELL_W);
      if (gCands.length > 0) {
        gCands.sort((a, b) => Math.abs(a.x - footX) - Math.abs(b.x - footX));
        return gCands[0];
      }
      return null;
    },

    _startSquashAttack(p, isPf = false) {
      if (!p) return false;
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const actSq0 = (p.actions && p.actions[0]) || {};
      const rrSq = actSq0.RectTriggerRange || { mX: -100, mY: -50, mWidth: 215, mHeight: 60 };
      const posXSq = 200.0 + ((footX - LAWN_X) / CELL_W) * 64.0;
      const sqRectB = {
        mX: Math.trunc(posXSq + Number(rrSq.mX ?? -100)),
        mY: Math.trunc(222.0 + p.row * 76.0 + Number(rrSq.mY ?? -50)),
        mWidth: Math.trunc(Number(rrSq.mWidth ?? 215)),
        mHeight: Math.trunc(Number(rrSq.mHeight ?? 60)),
      };
      const inSqRect = (z) => {
        if (!z || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.flying || z.hp <= 0 || z.row !== p.row) return false;
        if (typeof this._rectsOverlapStrictBoard === "function" && typeof this._getZombieCollisionRectBoard === "function") {
          return this._rectsOverlapStrictBoard(sqRectB, this._getZombieCollisionRectBoard(z));
        }
        return (z.x >= footX - 100 * BOARD_TO_PX) && (z.x <= footX + 115 * BOARD_TO_PX);
      };
      let t = null;
      if (isPf) {
        t = this.zombies
          .filter((z) => z && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && !z.flying && z.hp > 0 && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + (COLS + 0.35) * CELL_W)
          .sort((a, b) => (b.hp - a.hp) || (Math.hypot(a.x - footX, (a.row - p.row) * CELL_H) - Math.hypot(b.x - footX, (b.row - p.row) * CELL_H)))[0] || null;
      } else {
        t = this.zombies
          .filter(inSqRect)
          .sort((a, b) => Math.abs(a.x - footX) - Math.abs(b.x - footX))[0] || null;
      }
      if (!t && !isPf) return false;
      p.worldX = footX;
      p.invulnerable = true;
      p.squashDir = t && t.x < footX ? "left" : "right";
      p.squashState = "windup";
      p.squashElapsed = 0;
      p.squashLiftY = 0;
      p.squashAlpha = 1.0;
      p.pendingShotTimer = -1;
      if (typeof this._playSfx === "function") {
        this._playSfx("Play_Plant_Squash_Attack");
      }
      const windupDur = isPf ? 0.60 : (36.0 / 30.0);
      const crouchDur = isPf ? 0.18 : (13.0 / 30.0);
      const riseDur = isPf ? 0.26 : 0.34;
      const apexDur = 0.10;
      const jumpUpDur = riseDur + apexDur;
      const slamDownDur = 0.16;
      const impactDur = isPf ? (19.0 / 30.0) : (21.0 / 30.0);
      const leadPx = (t && typeof this._estimateZombieLeadSpeedPx === "function")
        ? this._estimateZombieLeadSpeedPx(t)
        : 0;
      const predX = t
        ? clamp(t.x - leadPx * (crouchDur + jumpUpDur + 0.06), LAWN_X + 18, LAWN_X + COLS * CELL_W - 12)
        : (footX + CELL_W * 0.7);
      p.squashData = {
        isPf: !!isPf,
        targetsRem: isPf ? Math.max(1, Number(p.squashPfTargets || 3)) : Math.max(1, Number(p.squashNormalTargets || 1)),
        target: t || null,
        windupDur,
        crouchDur,
        riseDur,
        apexDur,
        jumpUpDur,
        slamDownDur,
        impactDur,
        returnDur: 0.48,
        homeCol: p.col,
        homeRow: p.row,
        homeX: LAWN_X + (p.col + 0.5) * CELL_W,
        startX: footX,
        startRow: p.row,
        endX: predX,
        endRow: t ? t.row : p.row,
      };
      return true;
    },

    _firePlantAttack(p) {
      if (!p) return false;
      const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const footY = LAWN_Y + (effRowPos + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
      const spec = p.projectileSpec;
      const fwChain = p.frameworkChain || [];
      const cactusPfAct = (this._h2_hasItem(fwChain, "PlantCactus") && p.cactusPfBoosted && Array.isArray(p.actions) && p.actions[1])
        ? p.actions[1]
        : null;
      const so = (cactusPfAct && cactusPfAct.SpawnOffset)
        ? [Number(cactusPfAct.SpawnOffset.x ?? 24), Number(cactusPfAct.SpawnOffset.y ?? -32)]
        : ((spec && spec.spawnOffset) || [28, -32]);
      const pcat = this.plantMap.get(String(p.id || "").toLowerCase());
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const tierProps = (prof && prof.tierProps) || {};
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;

      const bpxYAttack = CELL_H / 76.0;
      const plantScale = Number(p.baseScale || 1.0);
      const useBasketRel = this._h2_isLobberFramework(fwChain, spec);
      const px = footX + Number(so[0] || 0) * plantScale * BOARD_TO_PX;
      const py = useBasketRel ? footY : (footY + Number(so[1] || 0) * plantScale * bpxYAttack);
      const projSpd = p.projSpeed || ((spec && spec.speed) ? spec.speed * BOARD_TO_PX : 460);

      const fwInst = p.m_framework || (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && window.PvZ2Apk.RtClassRegistry.promoteEntity(p, 'Plant', this).m_framework);
      if (fwInst && typeof fwInst.vfunc_38_FireAttack === 'function') {
        return fwInst.vfunc_38_FireAttack(this, { p, effRowPos, footX, footY, spec, fwChain, cactusPfAct, so, pcat, prof, tierProps, gridIdx, bpxYAttack, plantScale, useBasketRel, px, py, projSpd });
      }
      return false;
    },

    _startPlantLaneRush(p) {
      if (!p || p.rushing || p._parsnipRushState || p._guacRushState || (p.pfTimer || 0) > 0) return;
      p.rushedOnce = true;
      p.pendingShotTimer = -1;
      p._pendingActionQueue = null;
      p.worldX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const fwR = p.frameworkChain || [];
      if (this._h2_hasItem(fwR, "PlantParsnip")) {
        p.invulnerable = true;
        p.countsToPlantLoss = false;
        p.attackAnimTimer = 0;
        p._parsnipRushState = { phase: "pop", elapsed: 0, firedProj: false };
        if (typeof this._playSfx === "function") {
          this._playSfx("Play_Plant_Parsnips_Attack_Pop");
        }
        return;
      }
      if (this._h2_hasItem(fwR, "PlantGuacodile")) {
        p.invulnerable = true;
        p.countsToPlantLoss = false;
        p.attackAnimTimer = 0;
        p.attackAnimElapsed = 0;
        p._ccSkipBlendOnce = true;
        p.squashLiftY = 0;
        const startXGu = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
        p.worldX = startXGu;
        p._guacRushState = {
          elapsed: 0,
          dur: 25.0 / 30.0,
          spawnAt: 25.0 / 30.0,
          startX: startXGu,
          chompAcc: 0.20,
          hitSet: new Set(),
          landedSfx: false,
          firedProj: false,
        };
        if (typeof this._playSfx === "function") {
          this._playSfx("Play_Plant_Guacodile_Attack_02_Start");
        }
        return;
      }
      p.rushing = true;
      p.rushElapsed = 0;
      p.rushHitSet = new Set();
    },

    _fireCoconutCannon(p, isPf = false) {
      if (!p) return;
      const fwTap = p.frameworkChain || [];
      const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 36;

      if (this._h2_hasItem(fwTap, "PlantMagnifyingGrass") && !isPf) {
        const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
        const tierProps = (prof && prof.tierProps) || {};
        const sunCost = Math.max(0, Number((prof && prof.suffixStats && prof.suffixStats.SunMoneyPerShot) ?? tierProps.SunMoneyPerShot ?? 50));
        if (!this.infSun && this.sun < sunCost) return;
        if (!this.infSun && sunCost > 0) {
          this.sun -= sunCost;
          this.sunUsedTotal = (this.sunUsedTotal || 0) + sunCost;
        }
        this._triggerPlantAttackAnim(p, 0.55, "attack");
        const mSpec = p.projectileSpec;
        const mSpd = ((mSpec && mSpec.speed) || 650) * BOARD_TO_PX;
        const mPr = this._makeProjectileFromPlant(p, cx + 28, cy, p.row, mSpd, 0, 1.0, mSpec);
        this.projectiles.push(mPr);
        p.reloadTimer = Math.max(0.25, Number(p.fireInterval || 0.5));
        p.reloadElapsed = 0;
        this._playSfx("Play_Plant_MagGrass_Attack");
        return;
      }

      if (this._h2_hasItem(fwTap, "PlantStrawburst") && !isPf) {
        const stg = clamp(p.strawburstStage || 0, 0, 3);
        if (stg <= 0 || (p.reloadTimer || 0) > 0) return;
        this._triggerPlantAttackAnim(p, 0.65, `stage${stg}_attack`);
        const actSlot = stg >= 3 ? 2 : stg === 2 ? 1 : 0;
        const sSpec = (p.actions && p.actions[actSlot] && p.actions[actSlot].projSpec) || p.projectileSpec;
        const laneTgt = this.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0 && z.row === p.row && z.x > cx - 10)
          .sort((a, b) => a.x - b.x)[0] || null;
        const sPr = this._makeProjectileFromPlant(p, cx + 22, cy - 12, p.row, 320, 0, 1.0, sSpec, laneTgt);
        this.projectiles.push(sPr);
        p.strawburstStage = 0;
        const sbCooldown = Math.max(1.0, Number(p.fireInterval || 5.0));
        p.strawburstTimer = sbCooldown;
        p.reloadTimer = sbCooldown;
        p.reloadElapsed = 0;
        return;
      }

      if (this._h2_hasItem(fwTap, "PlantCitron") && !isPf) {
        if ((p.reloadTimer || 0) > 0) return;
        this._triggerPlantAttackAnim(p, 0.65, "attack");
        this._firePlantAttack(p);
        return;
      }
      const isCoconutFw = this._h2_hasItem(fwTap, "PlantCoconutCannon");
      if (!isPf && isCoconutFw && ((p.reloadTimer || 0) > 0 || (p.attackAnimTimer || 0) > 0 || (p.pfTimer || 0) > 0)) return;
      const ccPam = this._getPam("plant", p.id);
      const rigCc = window.SolsticeAnimRig;
      const pfClipHint = isPf ? (isCoconutFw ? "plantfood" : "special") : "attack";
      const animDurCc = (isCoconutFw && rigCc && ccPam && rigCc.getClipDuration)
        ? rigCc.getClipDuration(ccPam, pfClipHint, isPf ? (50.0 / 30.0) : (40.0 / 30.0))
        : (isCoconutFw ? (isPf ? (50.0 / 30.0) : (40.0 / 30.0)) : 0.85);
      if (isPf && isCoconutFw) {
        p._pfClipSeq = [{ clip: pfClipHint, dur: animDurCc, loop: false }];
        p.pfTimer = animDurCc;
        p.pfElapsed = 0;
      } else {
        this._triggerPlantAttackAnim(p, animDurCc, pfClipHint);
      }

      const cSpec = isPf
        ? ((p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec)
        : p.projectileSpec;
      const isStreamFlame = Boolean(cSpec && cSpec.diesOnImpact === false && cSpec.className === "GuacodileProjectile");
      const pamName = (cSpec && cSpec.pam) || "POPANIM_EFFECTS_T_COCONUT_PROJECTILE_EXPLOSION";
      this._getPam("popanim", pamName);

      if (isStreamFlame) {
        const spawnStreamNow = () => {
          if (!this.plants.includes(p)) return;
          const wispSpd = Math.max(120, ((cSpec && cSpec.speed) || 105) * BOARD_TO_PX);
          const pr = this._makeProjectileFromPlant(p, cx + 36, cy, p.row, wispSpd, 0, 1.0, cSpec);
          pr.pamId = pamName;
          pr.attachedPam = pamName;
          pr.clipName = this._h2_pickPamClipVariant(cSpec && cSpec.clips, p.tier || 1, "coconut_projectile_plantfood");
          pr.lob = false;
          pr.pierce = true;
          pr.fire = true;
          pr.dmg = Number(p.dmg || cSpec.damagePerChomp || cSpec.baseDamage || 0);
          pr.maxLifetime = cSpec.lifetime > 0 ? cSpec.lifetime : 3.2;
          this.projectiles.push(pr);
        };
        const streamDelayCc = (rigCc && ccPam && rigCc.getClipEventTime)
          ? rigCc.getClipEventTime(ccPam, pfClipHint, ["use_action", "use_special"], isPf ? (27.0 / 30.0) : (20.0 / 30.0))
          : 0;
        if (streamDelayCc > 0.02) {
          this.pendingAmbushActions.push({ rem: streamDelayCc, fn: spawnStreamNow });
        } else {
          spawnStreamNow();
        }
      } else if (
        isPf &&
        cSpec &&
        Array.isArray(cSpec.collisionFlags) &&
        this._h2_hasItemCI(cSpec.collisionFlags, "ground") &&
        !this._h2_hasItemCI(cSpec.collisionFlags, "ground_zombies")
      ) {
        const footYCc = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const bpxYCc = CELL_H / 76.0;
        const dropZ = 35 * bpxYCc;
        const dropSpec = Object.assign({}, cSpec, { _zHeight: dropZ, _groundY: footYCc });
        const pr = this._makeProjectileFromPlant(p, cx, footYCc - dropZ, p.row, 0, 0, 1.0, dropSpec);
        pr.pamId = pamName;
        pr.attachedPam = pamName;
        pr.lob = false;
        pr.zHeight = dropZ;
        pr.zHeightPx = dropZ;
        pr.groundY = footYCc;
        pr.vz = -31.5 * bpxYCc;
        pr._hasExplicitCFlags = true;
        pr.dmg = Number(cSpec.baseDamage || p.pfDamage || 900);
        pr.splash = Number(cSpec.splashDamage || cSpec.baseDamage || 900);
        const cSplashRad = Number(cSpec.splashRadius || 14.0);
        pr.splashRadius = cSplashRad;
        pr.rawSplashR = cSplashRad;
        pr.splashRadiusTiles = cSplashRad;
        this.projectiles.push(pr);
      } else {
        const pcatCc = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const profCc = pcatCc ? this._h2_resolvePlantTierProfile(pcatCc, p.tier || 1) : null;
        const tpCc = (profCc && profCc.tierProps) || {};
        const actCc = isPf ? ((p.actions && p.actions[1]) || null) : ((p.actions && p.actions[0]) || null);
        const soCc = (actCc && actCc.SpawnOffset) ? [Number(actCc.SpawnOffset.x ?? 15), Number(actCc.SpawnOffset.y ?? -35)] : [15, -35];
        const footYCc2 = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const sxCc = cx + soCc[0] * BOARD_TO_PX;
        const syCc = footYCc2 + soCc[1] * (CELL_H / 76.0);
        const tSuffix = p.tier >= 3 ? "3" : p.tier === 2 ? "2" : "";
        const launchSpd = isPf
          ? (((cSpec && cSpec.speed) || 200) * BOARD_TO_PX)
          : Math.max(300, p.projSpeed || (((cSpec && cSpec.speed) || 900) * BOARD_TO_PX));
        const spawnCannonballNow = () => {
          if (!this._h2_hasItem(this.plants, p) && !isPf) return;
          const pr = this._makeProjectileFromPlant(p, sxCc, syCc, p.row, launchSpd, 0, 1.0, cSpec);
          pr.pamId = pamName;
          pr.attachedPam = pamName;
          pr.clipName = isPf
            ? "coconut_projectile_plantfood"
            : ((cSpec && Array.isArray(cSpec.clips) && cSpec.clips.length)
              ? (cSpec.clips[clamp((p.tier || 1) - 1, 0, cSpec.clips.length - 1)] || cSpec.clips[0])
              : `coconut_projectile${tSuffix}`);
          pr.impactPam = (cSpec && cSpec.impactPam) || pamName;
          pr.impactClip = this._h2_pickPamClipVariant(cSpec && cSpec.impactClips, p.tier || 1, "coconut_explosion");
          pr.lob = false;
          pr.pierce = isPf;
          pr.citronPfOrb = false;
          if (isPf && isCoconutFw) {
            pr._isCoconutPfBall = true;
            pr._coconutBaseVx = launchSpd;
            pr._coconutMinSpeedScale = Math.max(0.1, Number(tpCc.MinimumSpeedScaleWhilePushing ?? 0.3));
            pr._coconutNumForMinSpeed = Math.max(1, Number(tpCc.NumPushedZombiesForMinSpeed ?? 4));
            pr._coconutExplodeScreenX = LAWN_X + ((Number(tpCc.ExplodeAtXPosition ?? 750) - 200.0) / 64.0) * CELL_W;
            pr._coconutPushedSet = new Set();
          }
          pr.dmg = isPf
            ? Number((cSpec && cSpec.baseDamage) || p.pfDamage || 1200)
            : Number(p.dmg || (cSpec && cSpec.baseDamage) || 600);
          pr.splash = isPf
            ? Number((cSpec && cSpec.splashDamage) || pr.dmg || 1200)
            : Number(p.splash || (cSpec && cSpec.splashDamage) || 400);
          const cSplashRad = Number((cSpec && cSpec.splashRadius) || 2.1);
          pr.splashRadius = cSplashRad;
          pr.rawSplashR = cSplashRad;
          pr.splashRadiusTiles = cSplashRad;
          pr.splashCutoff = Number((cSpec && cSpec.splashCutoff) || 0);
          this.projectiles.push(pr);
        };
        const fireDelayCc = (isCoconutFw && rigCc && ccPam && rigCc.getClipEventTime)
          ? rigCc.getClipEventTime(ccPam, pfClipHint, ["use_action", "use_special", "fire"], isPf ? (22.0 / 30.0) : (12.0 / 30.0))
          : (isCoconutFw ? (isPf ? (22.0 / 30.0) : (12.0 / 30.0)) : 0);
        if (fireDelayCc > 0.01) {
          this.pendingAmbushActions.push({ rem: fireDelayCc, fn: spawnCannonballNow });
        } else {
          spawnCannonballNow();
        }
      }

      p.isAiming = false;
      if (!isPf) {
        p.reloadTimer = Math.max(8.0, p.fireInterval || 15.0);
        p.reloadDuration = p.reloadTimer;
        p.reloadElapsed = 0;
        if (isCoconutFw) {
          p._ccArmedClip = null;
          p._ccSkipBlendOnce = true;
        }
      }
      if (isStreamFlame) {
        this._playSfx("Play_Plant_JackOLantern_Attack_Start", p.col);
        this._playSfx("Play_Plant_JackOLantern_Fire_Flare", p.col);
        if (Array.isArray(this.pendingAmbushActions)) {
          this.pendingAmbushActions.push({
            rem: Math.max(0.55, Number(animDurCc || 0.85)),
            fn: () => {
              this._playSfx("Play_Plant_JackOLantern_Attack_End", p.col);
            },
          });
        }
      } else if (isCoconutFw) {
        // PlantCoconutCannon.cpp (0xeb6f44): Play_Coconut_Cannon_Fire (normal) / Play_CoconutCannon_PF_Fire (Plant Food)
        this._playSfx(isPf ? "Play_CoconutCannon_PF_Fire" : "Play_Coconut_Cannon_Fire", p.col);
      }
    },

    _launchArtilleryStrike(p, targetX, targetY, targetRow, isPf = false) {
      if (!p) return;
      const fwChain = p.frameworkChain || [];
      if (this._h2_hasItem(fwChain, "PlantHollyKnight")) {
        if (!isPf) {
          const curChg = typeof p.hollyCharges === "number" ? p.hollyCharges : (p.hollyMaxCharges || 3);
          if (curChg <= 0) return;
          p.hollyCharges = Math.max(0, curChg - 1);
          this._triggerPlantAttackAnim(p, 0.72, "attack");
          this._playSfx("Play_Plant_Holly_Attack", p.col);
          const chgCd = Math.max(6.0, Number(p.fireInterval || 15.0));
          if (p.hollyCharges <= 0) {
            p.reloadTimer = chgCd;
            p.reloadElapsed = 0;
            p.hollyRechargeTimer = 0;
          } else if (!(p.hollyRechargeTimer > 0)) {
            p.hollyRechargeTimer = chgCd;
          }
        }
        const hSpec = isPf ? (p.pfProjectileSpec || p.projectileSpec) : p.projectileSpec;
        const hPam = (hSpec && hSpec.pam) || "POPANIM_EFFECTS_HOLLY_PROJECTILE";
        const hHitPam = (hSpec && hSpec.impactPam) || "POPANIM_EFFECTS_HOLLY_ATTACK_FX";
        this._getPam("popanim", hPam);
        this._getPam("popanim", hHitPam);
        const dstCol = clamp(Math.floor((targetX - LAWN_X) / CELL_W), 0, COLS - 1);
        const dstRow = clamp(targetRow, 0, ROWS - 1);
        const dstX = LAWN_X + (dstCol + 0.5) * CELL_W;
        const dstY = LAWN_Y + (dstRow + ZOMBIE_CELL_Y) * CELL_H - 18;
        let barrierId = String((hSpec && hSpec.shieldType) || "");
        if (!barrierId && this.plantMap) {
          this.plantMap.forEach((candCat) => {
            if (!barrierId && candCat && candCat.propsClass === "HollyBarrierLeafProps") {
              barrierId = candCat.id;
            }
          });
        }
        const rawHollyProps = (p.plantCat && p.plantCat.obb && p.plantCat.obb.props && p.plantCat.obb.props.objdata) || {};
        const barrierHp = Number(isPf ? (rawHollyProps.BarrierLeafHitpointsPF ?? rawHollyProps.BarrierLeafHitpoints ?? 600) : (rawHollyProps.BarrierLeafHitpoints ?? 600));
        const barrierDmg = Number(isPf ? (rawHollyProps.BarrierLeafDamagePF ?? rawHollyProps.BarrierLeafDamage ?? 20) : (rawHollyProps.BarrierLeafDamage ?? 20));
        const hollyFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const shotSpecHolly = Object.assign({}, hSpec || {}, {
          _forceLob: true,
          _zHeight: 36 * (CELL_H / 76.0),
          _launchProps: { lobHeight: 280, timeOfFlight: 0.72, fireOnlyForward: false },
        });
        const hPr = this._makeProjectileFromPlant(p, LAWN_X + (p.col + 0.5) * CELL_W, hollyFootY, dstRow, 320, 0, 1.0, shotSpecHolly, {
          isGridTarget: true,
          x: dstX,
          row: dstRow,
          speed: 0,
          eating: true,
        });
        void dstY;
        hPr.pamId = hPam;
        hPr.impactPam = hHitPam;
        hPr.spawnPlantOnLand = barrierId;
        hPr.spawnPlantCol = dstCol;
        hPr.spawnPlantRow = dstRow;
        hPr.spawnPlantHp = barrierHp;
        hPr.spawnPlantDmg = barrierDmg;
        hPr._isHollyBarrierShot = true;
        hPr._isHollyPfShot = Boolean(isPf);
        hPr.knockback = true;
        hPr.knockbackDistPx = CELL_W * 1.1;
        this.projectiles.push(hPr);
        return;
      }
      const isFrostStrike = this._h2_hasItem(fwChain, "PlantMissileToe");
      const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const tierProps = (prof && prof.tierProps) || (p.obb && p.obb.props && p.obb.props.objdata) || {};
      const bpxYStrike = CELL_H / 76.0;
      const tOff = tierProps.TargetOffset || { x: 0, y: -20 };
      const strikeSo = (p.actions && p.actions[0] && p.actions[0].SpawnOffset) || { x: 0, y: -600 };
      const strikeCol = clamp(Math.floor((targetX - LAWN_X) / CELL_W), 0, COLS - 1);
      const strikeRow = clamp(
        targetRow !== undefined && targetRow !== null ? targetRow : Math.floor((targetY - LAWN_Y) / CELL_H),
        0,
        ROWS - 1
      );
      // Exact BananaLauncherSubSystem::sub_e0052c (0xe006b4):
      // boardX = 232 + col*64 + SpawnOffset.x + TargetOffset.x, boardY = 222 + row*76 + TargetOffset.y, boardZ = -SpawnOffset.y
      const adjTargetX = !isFrostStrike
        ? (LAWN_X + (strikeCol + 0.5) * CELL_W + (Number(strikeSo.x || 0) + Number(tOff.x || 0)) * BOARD_TO_PX)
        : clamp(targetX + Number(tOff.x || 0) * BOARD_TO_PX, LAWN_X + 16, LAWN_X + COLS * CELL_W + 16);
      const adjTargetGroundY = !isFrostStrike
        ? clamp(LAWN_Y + (strikeRow + (62.0 / 76.0)) * CELL_H + Number(tOff.y ?? -20) * bpxYStrike, LAWN_Y + 0.25 * CELL_H, LAWN_Y + (ROWS - 0.05) * CELL_H)
        : clamp(targetY + Number(tOff.y ?? -20) * bpxYStrike, LAWN_Y + 0.30 * CELL_H, LAWN_Y + (ROWS - 0.08) * CELL_H);
      const fireDelay = isPf ? 0 : Math.max(0, Number(tierProps.FireTime ?? 1.0));

      if (!isPf) {
        const artRigPam = this._getPam("plant", p.id);
        const rigHelper = window.SolsticeAnimRig;
        const specClipDur = (rigHelper && artRigPam && rigHelper.getClipDuration)
          ? rigHelper.getClipDuration(artRigPam, "special", 1.35)
          : Math.max(1.05, fireDelay);
        this._triggerPlantAttackAnim(p, Math.max(specClipDur, fireDelay), "special");
        p.reloadTimer = Math.max(3.0, Number(p.fireInterval || 20.0));
        p.reloadElapsed = 0;
        if (isFrostStrike) {
          this._playSfx("Play_Plant_MissileToe_Attack_Special", p.col);
        }
      }
      const spec = p.projectileSpec;
      const pamId = (spec && spec.pam) || (isFrostStrike ? "POPANIM_EFFECTS_T_MISSILE_TOE_PROJECTILE" : "POPANIM_EFFECTS_BANANA_PROJECTILE");
      const impPam = (spec && spec.impactPam) || (isFrostStrike ? "POPANIM_EFFECTS_T_MISSILE_TOE_PROJECTILE" : "POPANIM_EFFECTS_T_BANANA_EXPLOSION");
      this._getPam("popanim", pamId);
      this._getPam("popanim", impPam);

      const strikeDmg = Number(p.splash || p.dmg || (spec && (spec.splashDamage || spec.baseDamage)) || (isFrostStrike ? 1200 : 0));
      const strikeRad = Number((spec && spec.splashRadius) || 2.1);
      const strikeCut = Number((spec && spec.splashCutoff !== undefined ? spec.splashCutoff : (isFrostStrike ? 1.0 : 0)) || 0);
      const strikeFlags = (spec && Array.isArray(spec.damageFlags) && spec.damageFlags.length)
        ? [...spec.damageFlags]
        : (isFrostStrike ? ["lobbed"] : ["lobbed", "fire", "ash_death"]);
      const strikeCollFlags = (spec && Array.isArray(spec.collisionFlags) && spec.collisionFlags.length)
        ? [...spec.collisionFlags]
        : ["ground"];
      const strikeCondSpecs = (spec && Array.isArray(spec.conditionSpecs))
        ? spec.conditionSpecs.map((cs) => Object.assign({}, cs))
        : [];
      const initBoardZ = Math.max(240.0, -Number(strikeSo.y ?? -600));

      const spawnWarhead = () => {
        const vzBoard = -(400.0 + Math.random() * 100.0);
        const azBoard = -(30.0 + Math.random() * 20.0);
        const zPx = initBoardZ * bpxYStrike;
        this.projectiles.push({
          ownerPlant: p,
          tier: p.tier || 1,
          projAlias: (spec && spec.projAlias) || "",
          x: adjTargetX,
          startX: adjTargetX,
          y: adjTargetGroundY - zPx,
          startY: adjTargetGroundY - zPx,
          groundY: adjTargetGroundY,
          targetSkyY: adjTargetGroundY,
          boardZ: initBoardZ,
          vzBoard,
          azBoard,
          zHeight: zPx,
          zHeightPx: zPx,
          dzDt: vzBoard * bpxYStrike,
          row: strikeRow,
          vx: 0,
          vy: 0,
          dmg: strikeDmg,
          splash: strikeDmg,
          splashRadius: strikeRad,
          rawSplashR: strikeRad,
          splashRadiusTiles: strikeRad,
          splashCutoff: strikeCut,
          shakeBoardOnSplash: this._h2_hasItem((p && p.frameworkChain) || [], "PlantBanana")
            ? false
            : (spec ? Boolean(spec.shakeBoardOnSplash) : !isFrostStrike),
          collisionFlags: strikeCollFlags,
          _hasExplicitCFlags: true,
          damageFlags: strikeFlags,
          fire: !isFrostStrike && this._h2_hasItemCI(strikeFlags, "fire"),
          condSpecs: isFrostStrike
            ? [
                { cond: "chill", min: Number(p.chillDuration || tierProps.ChillDuration || 10.0), max: Number(p.chillDuration || tierProps.ChillDuration || 10.0) },
              ]
            : strikeCondSpecs,
          chillDur: Number(p.chillDuration || tierProps.ChillDuration || 10.0),
          freezeDur: Number(p.freezeDuration || tierProps.FreezeDuration || 0),
          isMissileToe: isFrostStrike,
          skyStrike: true,
          hasShadow: true,
          lob: false,
          pierce: false,
          noPeaFallback: true,
          pamId,
          attachedPam: pamId,
          pamAnchor: (spec && spec.pamAnchor) ? [spec.pamAnchor[0], spec.pamAnchor[1]] : [98, 105],
          pamAnchorInPamUnits: false,
          clipName: this._h2_pickPamClipVariant(
            (spec && Array.isArray(spec.clips) && spec.clips.length) ? spec.clips : (isFrostStrike ? ["animation2", "animation", "animation3"] : null),
            p.tier || 1,
            "animation"
          ),
          impactPam: impPam,
          impactClips: (spec && Array.isArray(spec.impactClips) && spec.impactClips.length > 0)
            ? [...spec.impactClips]
            : (isFrostStrike ? ["animation5", "animation4", "animation6"] : ["animation2", "animation", "animation3"]),
          impactClip: this._h2_pickPamClipVariant(
            (spec && Array.isArray(spec.impactClips) && spec.impactClips.length) ? spec.impactClips : (isFrostStrike ? ["animation5", "animation4", "animation6"] : null),
            p.tier || 1,
            isFrostStrike ? "animation5" : "animation2"
          ),
          impactOffset: (spec && Array.isArray(spec.impactOffset)) ? [Number(spec.impactOffset[0] || 0), Number(spec.impactOffset[1] || 0)] : [0, -20],
          impactOffsetSpec: (spec && spec.impactOffsetSpec) || null,
          impactSound: (spec && spec.impactSound) || (isFrostStrike ? "Play_Plant_MissileToe_Explosion" : "Play_Plant_Strawburst_Attack_Impact_03"),
          scale: (spec && spec.scale) || 1.0,
          rotateToVel: false,
          age: 0,
          rot: 0,
          spin: 0,
          hitSet: new Set(),
        });
      };

      const reticleCirclePx = (strikeRad >= 10 ? strikeRad : Math.sqrt(strikeRad)) * CELL_W;
      if (fireDelay > 0.02 && Array.isArray(this.pendingAmbushActions)) {
        const retPam = isFrostStrike ? "POPANIM_EFFECTS_MISSILE_TOE_RETICLE" : "POPANIM_EFFECTS_BANANA_RETICLE";
        if (isFrostStrike) this._getPam("popanim", retPam);
        this.pendingAmbushActions.push({
          rem: fireDelay,
          elapsed: 0,
          isArtilleryReticle: false,
          targetX: adjTargetX,
          targetY: adjTargetGroundY,
          reticlePam: retPam,
          reticleClip: "banana_lock_recticle",
          reticleColor: isFrostStrike ? "#38bdf8" : "#facc15",
          splashRadiusPx: reticleCirclePx,
          fn: spawnWarhead,
        });
      } else {
        spawnWarhead();
      }
    },

    _h2_classifyZombieTargetGroup(z) {
      if (!z) return "other";
      const zChain = Array.isArray(z.classChain) ? z.classChain : [];
      if (z.isGarg || this._h2_hasItem(zChain, "ZombieGargantuar")) {
        return "garg";
      }
      if (z.isZombossMech || z.isGeneralActor) {
        return "other";
      }
      const zTypeOd = (z.obb && z.obb.type && z.obb.type.objdata) || null;
      if (zTypeOd && typeof zTypeOd.IsBasicZombie === "boolean") {
        return zTypeOd.IsBasicZombie ? "normal" : "other";
      }
      if (z.hasExplicitIsBasic && typeof z.isBasicZombie === "boolean") {
        return z.isBasicZombie ? "normal" : "other";
      }
      const zCat = (this.zombieMap && z.id) ? this.zombieMap.get(String(z.id).toLowerCase()) : null;
      const catTypeOd = (zCat && zCat.obb && zCat.obb.type && zCat.obb.type.objdata) || null;
      if (catTypeOd && typeof catTypeOd.IsBasicZombie === "boolean") {
        return catTypeOd.IsBasicZombie ? "normal" : "other";
      }
      const leafCls = zChain[0] || z.zombieClass || "";
      const isFallbackBasic = (
        (
          leafCls === "ZombieBasic" ||
          leafCls === "ZombieImp" ||
          leafCls === "ZombieFutureImp" ||
          leafCls === "ZombieRomanImp" ||
          leafCls === "ZombieZCorpImp" ||
          leafCls === "ZombieBigHeadImp"
        ) &&
        (z.armorHp || 0) <= 1300
      );
      return isFallbackBasic ? "normal" : "other";
    },

    _pickWeightedBlueberryTarget(p, prof, tierProps, excludeSet = null) {
      const pcat = p ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const tierNum = Math.max(1, Number((p && p.tier) || (prof && prof.tier) || 1));
      const useProf = (prof && Number(prof.tier) === tierNum)
        ? prof
        : (pcat ? this._h2_resolvePlantTierProfile(pcat, tierNum) : prof);
      const useTp = (useProf && useProf.tierProps) || tierProps || {};
      const cands = this.zombies.filter((z) => {
        if (!z || z.isUnderDancerPiano || z.hypnotized || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isGumObstacle || z.isPetActor) return false;
        if (z.hp <= 0 || z.row < 0 || z.row >= ROWS || z.x > LAWN_X + 8.75 * CELL_W) return false;
        if (excludeSet && excludeSet.has(z)) return false;
        return p ? this._h2_isZombieAllowedForPlant(z, p) : true;
      });
      if (!cands.length) return null;
      const wNormal = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetNormalZombie) ?? useTp.WeightTargetNormalZombie ?? 1);
      const wOther = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetOtherZombie) ?? useTp.WeightTargetOtherZombie ?? 1);
      const wGarg = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetGargantuarZombie) ?? useTp.WeightTargetGargantuarZombie ?? 1);
      let totalW = 0;
      const weights = cands.map((z) => {
        const grp = this._h2_classifyZombieTargetGroup(z);
        const rawW = grp === "garg" ? wGarg : (grp === "normal" ? wNormal : wOther);
        const w = Math.max(0.0, Number.isFinite(rawW) ? rawW : 1.0);
        totalW += w;
        return w;
      });
      if (totalW <= 0) {
        return cands[Math.floor(Math.random() * cands.length)] || cands[0];
      }
      let roll = Math.random() * totalW;
      for (let i = 0; i < cands.length; i++) {
        roll -= weights[i];
        if (roll <= 0) return cands[i];
      }
      return cands[cands.length - 1] || cands[0];
    },

    _isValidCaulipowerTarget(p, z, tierProps = null) {
      if (!z || !this.zombies || !this.zombies.includes(z)) return false;
      if (z.isUnderDancerPiano || z.hypnotized || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isGarg || z.isPiano || z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle || z.isCannon || z.isPetActor) {
        return false;
      }
      if (z.hp <= 0 || z.row < 0 || z.row >= ROWS || z.x > LAWN_X + 8.75 * CELL_W) return false;
      if (p && !this._h2_isZombieAllowedForPlant(z, p)) return false;
      const pcat = p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null;
      const tp = tierProps || (prof && prof.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const noHypno = tp.CannotBeHypnotized || null;
      if (noHypno && !this._h2_evalListSpec(noHypno, [z.id, z.typeName], z.classChain)) return false;
      return true;
    },

    _pickWeightedCaulipowerTarget(p, prof = null, tierProps = null) {
      const pcat = p && this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const useProf = prof || (pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null);
      const tp = tierProps || (useProf && useProf.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const cands = (this.zombies || []).filter((z) => this._isValidCaulipowerTarget(p, z, tp));
      if (!cands.length) return null;
      const wNormalC = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetNormalZombie) ?? tp.WeightTargetNormalZombie ?? 1000);
      const wOtherC = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetOtherZombie) ?? tp.WeightTargetOtherZombie ?? 1);
      const wGargC = Number((useProf && useProf.suffixStats && useProf.suffixStats.WeightTargetGargantuarZombie) ?? tp.WeightTargetGargantuarZombie ?? 0);
      let totalWC = 0;
      const weightsC = cands.map((z) => {
        const grpC = this._h2_classifyZombieTargetGroup(z);
        let w = grpC === "garg" ? wGargC : (grpC === "normal" ? wNormalC : wOtherC);
        w = Math.max(0, w);
        totalWC += w;
        return w;
      });
      if (totalWC > 0) {
        let rollC = Math.random() * totalWC;
        for (let i = 0; i < cands.length; i++) {
          rollC -= weightsC[i];
          if (rollC <= 0) return cands[i];
        }
      }
      return cands[0];
    },

    _isBonkKillingBlowOnNormalZombie(p, z) {
      if (!p || !z || z.hp <= 0) return false;
      if (z.isGarg || z.isZombossMech || z.isGeneralActor || z.isPiano || z.isStandaloneBarrel || z.isHamsterBall || z.isGumObstacle || z.isStatueObstacle || z.isCannon || z.invincible) {
        return false;
      }
      const dmg = Number(p.dmg || 15);
      // Bonk Choy melee carries bypass_shield: held shields are bypassed, worn body/helm armor absorbs first
      let wornHelmHp = 0;
      if (Array.isArray(z.armors) && z.armors.length > 0) {
        for (let ai = 0; ai < z.armors.length; ai++) {
          const ar = z.armors[ai];
          if (!ar || ar.broken || (ar.hp || 0) <= 0) continue;
          const slotStr = String(ar.slot || ar.kind || "").toLowerCase();
          const isShield = Boolean(ar.isShield || slotStr.includes("shield"));
          if (!isShield) wornHelmHp += Number(ar.hp || 0);
        }
      } else if (!z.shieldActive && (z.armorHp || 0) > 0) {
        wornHelmHp = Number(z.armorHp || 0);
      }
      return (Number(z.hp || 0) + wornHelmHp) <= dmg + 1e-6;
    },

    _classifyBonkChoyTargets(p) {
      if (!p) return null;
      const bpxX = CELL_W / 64.0;
      const posX = typeof p.worldX === "number"
        ? (200.0 + ((p.worldX - LAWN_X) / CELL_W) * 64.0)
        : (232.0 + Number(p.col || 0) * 64.0);
      const posY = 222.0 + Number(p.row || 0) * 76.0;
      const bonkRect = p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
      const rX = Number((bonkRect && bonkRect.mX) ?? -130);
      const rY = Number((bonkRect && bonkRect.mY) ?? -60);
      const rW = Number((bonkRect && bonkRect.mWidth) ?? 260);
      const rH = Number((bonkRect && bonkRect.mHeight) ?? 70);
      const leftBU = Math.max(0, -Math.min(0, rX));
      const rightBU = Math.max(40, rX + rW);

      const frontRect = {
        mX: Math.trunc(posX),
        mY: Math.trunc(posY + rY),
        mWidth: Math.trunc(rightBU),
        mHeight: Math.trunc(rH),
      };
      const backRect = {
        mX: Math.trunc(posX - leftBU),
        mY: Math.trunc(posY + rY),
        mWidth: Math.trunc(leftBU),
        mHeight: Math.trunc(rH),
      };
      const aabbOverlap = (a, b) =>
        (a.mX + a.mWidth) > b.mX &&
        a.mX < (b.mX + b.mWidth) &&
        (a.mY + a.mHeight) > b.mY &&
        a.mY < (b.mY + b.mHeight);

      const frontEntries = [];
      const backEntries = [];
      const zList = this.zombies || [];
      for (let zi = 0; zi < zList.length; zi++) {
        const z = zList[zi];
        if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (z.row !== p.row) continue;
        if (!this._h2_isZombieAllowedForPlant(z, p)) continue;
        const zBx = typeof this._h4_screenToBoardX === "function"
          ? this._h4_screenToBoardX(z.x)
          : (200.0 + ((z.x - LAWN_X) / CELL_W) * 64.0);
        const zRect = typeof this._getZombieCollisionRectBoard === "function"
          ? this._getZombieCollisionRectBoard(z)
          : { mX: Math.trunc(zBx - 18), mY: Math.trunc(posY - 80), mWidth: 36, mHeight: 80 };
        const isFrontSide = zBx >= (posX - 2.0);
        if (isFrontSide) {
          if (aabbOverlap(frontRect, zRect)) {
            frontEntries.push({ z, dist: Math.abs(zBx - posX) });
          }
        } else {
          if (aabbOverlap(backRect, zRect)) {
            backEntries.push({ z, dist: Math.abs(posX - zBx) });
          }
        }
      }
      frontEntries.sort((a, b) => a.dist - b.dist);
      backEntries.sort((a, b) => a.dist - b.dist);

      const frontGridItems = [];
      const backGridItems = [];
      const gList = this.gridItems || [];
      for (let gi = 0; gi < gList.length; gi++) {
        const g = gList[gi];
        if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row) continue;
        const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
        const gBx = 200.0 + ((gx - LAWN_X) / Math.max(1, bpxX * 64.0)) * 64.0;
        const gRect = { mX: Math.trunc(gBx - 24), mY: Math.trunc(posY - 56), mWidth: 48, mHeight: 56 };
        if (gBx >= posX - 2.0) {
          if (aabbOverlap(frontRect, gRect)) frontGridItems.push({ g, gx, gi, isFront: true, dist: Math.abs(gBx - posX) });
        } else {
          if (aabbOverlap(backRect, gRect)) backGridItems.push({ g, gx, gi, isFront: false, dist: Math.abs(posX - gBx) });
        }
      }
      frontGridItems.sort((a, b) => a.dist - b.dist);
      backGridItems.sort((a, b) => a.dist - b.dist);

      return {
        posX,
        posY,
        leftBU,
        rightBU,
        frontZombies: frontEntries.map((e) => e.z),
        backZombies: backEntries.map((e) => e.z),
        frontGridItems,
        backGridItems,
      };
    },

    _pickBonkChoyActionPlan(p) {
      if (!p) return null;
      const cls = this._classifyBonkChoyTargets(p);
      if (!cls) return null;

      // Strict Front Priority:
      // 1) Only front zombies -> punch forward (+1)
      // 2) Both front-range AND back-range zombies -> ALWAYS prioritize punching forward (+1)
      // 3) Back-range zombie exists AND zero front-range zombies -> punch backward (-1)
      const hasFrontZ = cls.frontZombies.length > 0;
      const hasBackZ = cls.backZombies.length > 0;
      if (hasFrontZ || hasBackZ) {
        const flipX = hasFrontZ ? 1 : -1;
        const bestZ = hasFrontZ ? cls.frontZombies[0] : cls.backZombies[0];
        const isFinisher = this._isBonkKillingBlowOnNormalZombie(p, bestZ);
        // Exact PlantAnimRig_Bonkchoy slot 68 @ 0xe2e81c (arg_x1 = 2*isFinisher + (flipX === 1 ? 1 : 0)):
        // 0 -> 'attack2' (left/back jab), 1 -> 'attack' (right/front jab),
        // 2 -> 'attack5' (left/back uppercut), 3 -> 'attack4' (right/front uppercut).
        // Never mirror canvas scaleX on Bonk Choy because BONKCHOY.PAM natively authors left-facing attack2/attack5!
        const clip = isFinisher
          ? (flipX === -1 ? "attack5" : "attack4")
          : (flipX === -1 ? "attack2" : "attack");
        if (p._lastBonkDir !== undefined && p._lastBonkDir !== flipX) p._ccSkipBlendOnce = true;
        p._lastBonkDir = flipX;
        p._bonkLockedTarget = bestZ;
        p._bonkLockedFlipX = flipX;
        p._bonkPreselected = true;
        p._meleeFlipX = 1;
        p._meleeFlipHoldTimer = 0;
        return { clip, flipX, isFinisher, target: bestZ };
      }

      const hasFrontG = cls.frontGridItems.length > 0;
      const hasBackG = cls.backGridItems.length > 0;
      if (hasFrontG || hasBackG) {
        const flipX = hasFrontG ? 1 : -1;
        const clip = flipX === -1 ? "attack2" : "attack";
        if (p._lastBonkDir !== undefined && p._lastBonkDir !== flipX) p._ccSkipBlendOnce = true;
        p._lastBonkDir = flipX;
        p._bonkLockedTarget = null;
        p._bonkLockedFlipX = flipX;
        p._bonkPreselected = true;
        p._meleeFlipX = 1;
        p._meleeFlipHoldTimer = 0;
        return { clip, flipX, isFinisher: false, target: null };
      }
      return null;
    },

    _spawnBlueberryCloud(p, initialTarget, isPf = false) {
      const pcat = p ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null;
      const tp = (prof && prof.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const tgt = initialTarget || this._pickWeightedBlueberryTarget(p, prof, tp);
      if (!tgt) return false;
      this._getPam("popanim", "POPANIM_EFFECTS_ELECTRICBLUEBERRY_CLOUD_PROJECTILE");
      this._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_HIT");
      const actEb = (p && p.actions && p.actions[isPf ? 1 : 0]) || (p && p.actions && p.actions[0]) || null;
      const so = (actEb && actEb.SpawnOffset) ? [Number(actEb.SpawnOffset.x ?? 35), Number(actEb.SpawnOffset.y ?? -96)] : [35, -96];
      const bpxX = CELL_W / 64.0;
      const bpxY = CELL_H / 76.0;
      // Exact 600p Board ground entity origin (232 + col*64, 222 + row*76) per pvz2-solstice-coordinate-converter
      const originX = (p && p.worldX) ?? (LAWN_X + (((p && p.col) || 0) + 0.5) * CELL_W);
      const originY = LAWN_Y + (((p && p.row) || 0) + 62.0 / 76.0) * CELL_H;
      const rawBuSpd = Math.max(50, Number(isPf ? (tp.PlantFoodCloudSpeed ?? 500) : (tp.NormalCloudSpeed ?? 500)));
      // True OBB 600p Board Space cloud speed (PlantFoodCloudSpeed = 500 BU/s, NormalCloudSpeed = 500 BU/s)
      const travelSpdPx = rawBuSpd * bpxX;
      // Solstice OBB ElectricBlueberryDefault + CloudBase::vfunc_53 (0xa48308):
      // Normal cloud: NormalLightningBoltDamage = 800 on 1 target (every 1.0s until target dies).
      // PF cloud: PlantFoodLightningBoltDamage = 200 across 13 sequential targets (shocking each target every 1.0s until it dies!).
      const cycleBoltDmg = Number(isPf ? (tp.PlantFoodLightningBoltDamage ?? 200) : (tp.NormalLightningBoltDamage ?? 800));
      const cycleResistDmg = Number(isPf ? (tp.PlantFoodResistantLightningBoltDamage ?? 200) : (tp.NormalResistantLightningBoltDamage ?? 200));
      if (!Array.isArray(this.blueberryClouds)) this.blueberryClouds = [];
      this.blueberryClouds.push({
        ownerPlant: p,
        isPf: Boolean(isPf),
        x: originX + so[0] * bpxX,
        y: originY + so[1] * bpxY,
        hoverOffsetBuY: so[1],
        speedBu: rawBuSpd,
        speedPx: travelSpdPx,
        boltDmg: cycleBoltDmg,
        resistDmg: cycleResistDmg,
        attackCd: Math.max(0.25, Number(isPf ? (tp.PlantFoodAttackCooldown ?? 1.0) : (tp.NormalAttackCooldown ?? 1.0))),
        // the first target already spent one of the LightningTargets (CloudBase sub_a479ac)
        targetsRem: Math.max(1, Number(isPf ? (tp.PlantFoodLightningTargets ?? 13) : (tp.NormalLightningTargets ?? 1))) - 1,
        target: tgt,
        phase: "start",
        phaseElapsed: 0,
        zapTimer: 0.18,
      });
      return true;
    },

    _zapZombieWithBlueberry(p, z, customDmg = null, customResistDmg = null) {
      if (!z || z.hp <= 0) return;
      const pcat = p ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null;
      const od = (prof && prof.tierProps) || (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
      const zChain = z.classChain || [];
      const isLightningResist = Boolean(
        z.isZombossMech ||
        z.isGeneralActor ||
        z.lightningResistant ||
        this._h2_hasItem(zChain, "ZombieRomanHealer") ||
        this._h2_hasItem(zChain, "ZombieRomanMedusa")
      );
      const normDmg = customDmg !== null ? Number(customDmg) : Number(od.NormalLightningBoltDamage ?? 800);
      const resDmg = customResistDmg !== null ? Number(customResistDmg) : Number(od.NormalResistantLightningBoltDamage ?? 200);
      const boltDmg = isLightningResist ? resDmg : normDmg;
      const lightningFlag = this._h2_condName(5) || "lightning";
      // CloudBase::vfunc_52 (0xa488c4): the bolt's damage flags are BlueberryZapCloud::vfunc_56 = 0x1040 (lightning |
      // plantfood_effect), with no bypass_shield bit, so screen doors and helmets take the bolt before the body does
      this._damageZombie(z, boltDmg, false, [], false, { damageFlags: [lightningFlag], lightningHitsArmor: true });
    },

    _castWitchHazelOnZombie(p, z, isPf = false) {
      if (!z) return;
      const boltPamWh = isPf ? "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT" : "POPANIM_EFFECTS_WITCH_HAZEL_BOLT";
      this._getPam("popanim", boltPamWh);
      this._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT");
      this._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK");
      if (typeof this._playSfx === "function") {
        this._playSfx("Play_Plant_WitchHazel_Attack");
      }
      const pFootX = p ? (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) : (z.x - 160);
      const pFootY = p ? (LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H) : (LAWN_Y + (z.row + PLANT_CELL_Y) * CELL_H);
      const wandX = (p && typeof p._whHandScreenX === "number") ? p._whHandScreenX : (pFootX + 54.0);
      const wandY = (p && typeof p._whHandScreenY === "number") ? p._whHandScreenY : (pFootY - 56.0);
      const zVisRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
      const zFootY = LAWN_Y + (zVisRow + ZOMBIE_CELL_Y) * CELL_H;
      const zy = zFootY - 44;
      const dxWh = z.x - wandX;
      const dyWh = zy - wandY;
      const distWh = Math.max(24, Math.hypot(dxWh, dyWh));
      const beamScaleX = Math.max(0.25, distWh / (231.0 * 0.78));
      const beamRot = Math.atan2(dyWh, dxWh);

      this.splats.push({
        pam: boltPamWh,
        clip: "animation",
        x: wandX,
        y: wandY,
        scale: 1.0,
        flipX: beamScaleX,
        rot: beamRot,
        pamAnchor: [6.0, 193.0],
        pamAnchorInPamUnits: true,
        elapsed: 0,
        dur: 14.0 / 30.0,
        _fixedDuration: true,
      });
      this.splats.push({
        pam: "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT",
        clip: "witchhazel_full_loop",
        x: z.x,
        y: zy + 4,
        scale: 0.96,
        elapsed: 0,
        dur: 0.48,
        _fixedDuration: true,
      });

      const pcat = p ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1) : null;
      const tierProps = (prof && prof.tierProps) || {};
      const noTrans = tierProps.ZombieTransformationExcludelist || null;
      const blockedTrans = z.isGarg || (noTrans && this._h2_evalListSpec(noTrans, [z.id, z.typeName], z.classChain));
      const decayDelay = Math.max(0.25, Number(tierProps.DecayDelay ?? 0.45));

      if (blockedTrans && !isPf) {
        const hitDmg = Number((p && p.dmg) ?? (prof && prof.damage) ?? 1800);
        this.pendingAmbushActions.push({
          rem: Math.min(0.22, decayDelay * 0.5),
          fn: () => {
            if (!this.zombies.includes(z) || z.hp <= 0) return;
            this._damageZombie(z, hitDmg, true, [], false, { damageFlags: ["bypass_shield"] });
          },
        });
        return;
      }

      z.stunTimer = Math.max(z.stunTimer || 0, decayDelay + 0.15);
      z.eating = false;
      const spawnId = isPf
        ? String((p && p.transformPf) || (prof && prof.transformPf) || "")
        : String((p && p.transformBasic) || (prof && prof.transformBasic) || "");
      const rawLvIdx = isPf
        ? (prof && (prof.suffixStats.PlantfoodTransformationLevel ?? tierProps.PlantfoodTransformationLevel))
        : (prof && (prof.suffixStats.BasicTransformationLevel ?? tierProps.BasicTransformationLevel));
      const spawnTier = Math.max(1, (typeof rawLvIdx === "number" && Number.isFinite(rawLvIdx)) ? (Math.round(rawLvIdx) + 1) : 1);

      this.pendingAmbushActions.push({
        rem: decayDelay,
        fn: () => {
          const zIdx = this.zombies.indexOf(z);
          if (zIdx === -1) return;
          const curZRow = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
          const curZCol = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
          const popFootY = LAWN_Y + (curZRow + ZOMBIE_CELL_Y) * CELL_H;
          if (typeof this._playSfx === "function") {
            this._playSfx("Play_Plant_WitchHazel_Transform");
          }
          this.splats.push({
            pam: "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK",
            clip: isPf ? "toadstool_appear" : "fumeshroom_appear",
            x: z.x,
            y: popFootY,
            scale: 0.96,
            pamAnchor: [193.0, 245.0],
            pamAnchorInPamUnits: true,
            elapsed: 0,
            dur: 51.0 / 30.0,
            _fixedDuration: true,
          });
          this._dropZombieLootAndScoreOnce(z);
          this.zombies.splice(zIdx, 1);

          if (spawnId && this.plantMap && this.plantMap.has(spawnId.toLowerCase())) {
            let bestCol = curZCol;
            let bestRow = curZRow;
            const canPlaceAt = (cc, rr) => {
              if (cc < 0 || cc >= COLS || rr < 0 || rr >= ROWS) return false;
              const onWater = cc >= this.tideCol && !this.plants.some((op) => op && op.col === cc && op.row === rr && op.isPad);
              if (onWater) return false;
              const hasMain = this.plants.some((op) => op && op.col === cc && op.row === rr && !op.isPad && !op.isVine && !op.isArmorPlant);
              return !hasMain;
            };
            let foundOpen = canPlaceAt(bestCol, bestRow);
            if (!foundOpen) {
              const offsets = [[-1, 0], [1, 0], [0, -1], [0, 1], [-2, 0]];
              for (let oi = 0; oi < offsets.length; oi++) {
                const tc = curZCol + offsets[oi][0];
                const tr = curZRow + offsets[oi][1];
                if (canPlaceAt(tc, tr)) {
                  bestCol = tc;
                  bestRow = tr;
                  foundOpen = true;
                  break;
                }
              }
            }
            const prevSuppress = this._suppressNextPlantingFx;
            this._suppressNextPlantingFx = true;
            try {
              this.spawnPlant(spawnId, bestCol, bestRow, spawnTier, false, false, !foundOpen, false, false);
            } finally {
              this._suppressNextPlantingFx = prevSuppress;
            }
          }
        },
      });
    },

    _emitPlantSunAction(p) {
      if (!p) return;
      const footX = LAWN_X + (p.col + 0.5) * CELL_W;
      const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      const offsets = (p.sunOffsets && p.sunOffsets.length) ? p.sunOffsets : [{ x: 0, y: -52 }];
      const fwChain = p.frameworkChain || [];
      if (this._h2_hasItem(fwChain, "PlantShineVine")) {
        const mgHost = this.plants.find((mp) => mp !== p && mp.col === p.col && mp.row === p.row && this._h2_hasItem(mp.frameworkChain || [], "PlantMagnifyingGrass"));
        if (mgHost && (mgHost.pfTimer || 0) <= 0 && typeof this._w5b_fireMagnifyingGrassFreeShot === "function") {
          this._w5b_fireMagnifyingGrassFreeShot(mgHost);
          return;
        }
      }
      const isGrowShroom = this._h2_hasItem(fwChain, "PlantSunshroom");
      const stg = Math.max(1, p.growthStage || 1);
      const stgScale = isGrowShroom ? (stg === 1 ? 0.58 : stg === 2 ? 0.80 : 1.0) : 1.0;

      const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      let totalVal = p.sunAmount || 50;
      if (isGrowShroom) {
        const stages = (prof && prof.growthStages) || [];
        const stSpec = stages[Math.min(stages.length - 1, stg - 1)];
        if (stSpec && typeof stSpec.Amount === "number") {
          totalVal = stSpec.Amount;
        } else {
          totalVal = stg === 1 ? 25 : stg === 2 ? 50 : 75;
        }
      } else if (prof && (prof.moonflowerSunPerNeighbor > 0 || prof.moonflowerMaxSun > 0)) {
        let shadowNeighbors = 0;
        for (let si = 0; si < this.plants.length; si++) {
          const op = this.plants[si];
          if (!op || op === p || op.isMint) continue;
          if (Math.abs(op.col - p.col) <= 1 && Math.abs(op.row - p.row) <= 1 && (op.canBeShadowPowered || op.isShadowAuraSource)) {
            shadowNeighbors++;
          }
        }
        const baseSun = Number((prof.sunPowerNormal && prof.sunPowerNormal.Amount) || p.sunAmount || 25);
        const perN = prof.moonflowerSunPerNeighbor > 0 ? prof.moonflowerSunPerNeighbor : 25;
        const capSun = prof.moonflowerMaxSun > 0 ? prof.moonflowerMaxSun : (baseSun + perN * 4);
        totalVal = this._w4bActiveConcealmint
          ? capSun
          : Math.min(capSun, baseSun + shadowNeighbors * perN);
      }

      if (!p.isVine && window.PvZ2Apk && window.PvZ2Apk.PlantSunflower) {
        totalVal += window.PvZ2Apk.PlantSunflower.computeShineVineTileBonus(this, p);
      }
      const perOrb = Math.max(5, Math.round(totalVal / offsets.length));
      offsets.forEach((off, idx) => {
        const sx = footX + Number(off.x || 0) * BOARD_TO_PX * stgScale;
        const sy = footY + Number(off.y ?? -52) * BOARD_TO_PX * stgScale;
        const landY = clamp(footY - 2 + (Math.random() - 0.5) * 12, LAWN_Y + 34, LAWN_Y + ROWS * CELL_H - 10);
        const vx = offsets.length > 1
          ? ((idx === 0 ? -1 : 1) * (20 + Math.random() * 14))
          : ((Math.random() < 0.5 ? -1 : 1) * (16 + Math.random() * 18));
        this._spawnSunOrb(sx, sy, perOrb, null, false, { landY, vx, vy: -(135 + Math.random() * 20), gravity: 640 });
      });
    },

    _h2_triggerDandelionWindBurst(p) {
      if (!p || (p.dandelionBlowCooldown || 0) > 0) return;
      p.dandelionBlowCooldown = 8.0;
      const blowSpec = (p.actions && p.actions[2] && p.actions[2].projSpec) || p.projectileSpec;
      if (!blowSpec) return;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 32;
      const spd = Math.max(240, ((blowSpec.speed || 260) * BOARD_TO_PX));
      for (let k = 0; k < 12; k++) {
        const rr = clamp(p.row + ((k % 3) - 1), 0, ROWS - 1);
        const sy = LAWN_Y + (rr + PLANT_CELL_Y) * CELL_H - 32;
        const bpr = this._makeProjectileFromPlant(p, cx + (k % 4) * 16, sy, rr, spd, 0, 1.0, blowSpec);
        this.projectiles.push(bpr);
      }
    },

    _h2_resolveMintFramework(fwChain) {
      const mintFrameworks = [
        "PlantAppeasemint",
        "PlantContainmint",
        "PlantEnchantmint",
        "PlantEnforcemint",
        "PlantFilamint",
        "PlantReinforcemint",
        "PlantWintermint",
        "PlantPeppermint",
        "PlantBombardmint",
        "PlantAilmint",
        "PlantArmamint",
        "PlantConcealmint",
        "PlantEnlightenment",
        "PlantEnlightenmint",
        "PlantSpearmint",
      ];
      for (let i = 0; i < mintFrameworks.length; i++) {
        if (this._h2_hasItem(fwChain, mintFrameworks[i])) return mintFrameworks[i];
      }
      return "";
    },

    _h2_resolveMintFamily(fwChain, families) {
      if (Array.isArray(families)) {
        for (let i = 0; i < families.length; i++) {
          const fam = String(families[i] || "");
          if (fam && fam.toLowerCase() !== "instant") return fam;
        }
      }
      const mfw = this._h2_resolveMintFramework(fwChain);
      if (mfw) {
        const canonicalFw = mfw === "PlantEnlightenment" ? "PlantEnlightenmint" : mfw;
        const pfxLen = 5;
        return canonicalFw.slice(pfxLen);
      }
      if (Array.isArray(families) && families.length > 0) return String(families[0]);
      return "";
    },

    _h2_plantMatchesMintFamily(p, mintRef) {
      if (!p || !mintRef || p.isMint) return false;
      const mintFw = typeof mintRef === "string"
        ? mintRef
        : String(mintRef.mintFramework || this._h2_resolveMintFramework(mintRef.frameworkChain || []));
      const mintFam = typeof mintRef === "object"
        ? String(mintRef.mintFamily || "")
        : "";
      if (mintFam && Array.isArray(p.families) && this._h2_hasItemCI(p.families, mintFam)) return true;
      const fw = p.frameworkChain || [];
      if (mintFw === "PlantReinforcemint") {
        return (
          this._h2_hasItem(fw, "PlantWallnut") ||
          this._h2_hasItem(fw, "PlantPrimalWallnut") ||
          this._h2_hasItem(fw, "PlantTallnut") ||
          this._h2_hasItem(fw, "PlantEndurian") ||
          this._h2_hasItem(fw, "PlantChardGuard") ||
          this._h2_hasItem(fw, "PlantBlockoli") ||
          this._h2_hasItem(fw, "PlantHolonut") ||
          this._h2_hasItem(fw, "PlantInfinut") ||
          this._h2_hasItem(fw, "PlantPeanut") ||
          this._h2_hasItem(p.classChain || [], "HollyBarrierLeafProps") ||
          p.animRigClass === "PlantAnimRig_HollyBarrierLeaf" ||
          p.multiPlantLayerSlot === "armor"
        );
      }
      if (mintFw === "PlantWintermint") {
        return Boolean(p.chillDuration > 0 || p.freezeDuration > 0 || this._h2_hasItem(fw, "PlantSnowPea") || this._h2_hasItem(fw, "PlantWinterMelon") || this._h2_hasItem(fw, "PlantMissileToe"));
      }
      if (mintFw === "PlantPeppermint") {
        return Boolean(p.burns || this._isWarmPlant(p.id));
      }
      if (mintFw === "PlantConcealmint") {
        return Boolean(p.canBeShadowPowered || p.isShadowAuraSource);
      }
      if (mintFw === "PlantFilamint") {
        return (
          this._h2_hasItem(fw, "PlantLightningReed") ||
          this._h2_hasItem(fw, "PlantElectricPeashooter") ||
          this._h2_hasItem(fw, "PlantElectricBlueberry") ||
          this._h2_hasItem(fw, "PlantElectricCurrant") ||
          this._h2_hasItem(fw, "PlantElectricitea") ||
          this._h2_hasItem(fw, "PlantCitron") ||
          this._h2_hasItem(fw, "PlantMagnifyingGrass") ||
          this._h2_hasItem(fw, "PlantPowerVine")
        );
      }
      if (mintFw === "PlantEnlightenment" || mintFw === "PlantEnlightenmint") {
        return Boolean(this._h2_hasItem(fw, "PlantSunflower") || this._h2_hasItem(fw, "PlantTwinSunflower") || this._h2_hasItem(fw, "PlantSunshroom") || this._h2_hasItem(fw, "PlantShineVine") || this._h2_hasItem(fw, "PlantToadstool") || this._h2_hasItem(fw, "PlantSolarSage"));
      }
      if (mintFw === "PlantSpearmint") {
        return (
          this._h2_hasItem(fw, "PlantSpikeweed") ||
          this._h2_hasItem(fw, "PlantSpikerock") ||
          this._h2_hasItem(fw, "PlantPokra") ||
          this._h2_hasItem(fw, "PlantCactus") ||
          this._h2_hasItem(fw, "PlantLaserBean") ||
          this._h2_hasItem(fw, "PlantHomingThistle") ||
          this._h2_hasItem(fw, "PlantDartichoke")
        );
      }
      if (mintFw === "PlantAppeasemint") {
        return (
          this._h2_hasItem(fw, "PlantPeashooter") ||
          this._h2_hasItem(fw, "PlantRepeater") ||
          this._h2_hasItem(fw, "PlantThreepeater") ||
          this._h2_hasItem(fw, "PlantSplitpea") ||
          this._h2_hasItem(fw, "PlantPeapod") ||
          this._h2_hasItem(fw, "PlantRedStinger") ||
          this._h2_hasItem(fw, "PlantStarFruit") ||
          this._h2_hasItem(fw, "PlantXShot") ||
          this._h2_hasItem(fw, "PlantBowlingBulb") ||
          this._h2_hasItem(fw, "PlantPvine")
        );
      }
      if (mintFw === "PlantArmamint") {
        return this._h2_isLobberFramework(fw, p.projectileSpec) || this._h2_hasItem(fw, "PlantCoconutCannon") || this._h2_hasItem(fw, "PlantBanana") || this._h2_hasItem(fw, "PlantArmamintPeashooter");
      }
      if (mintFw === "PlantEnforcemint") {
        return (
          this._h2_hasItem(fw, "PlantBonkChoy") ||
          this._h2_hasItem(fw, "PlantSquash") ||
          this._h2_hasItem(fw, "PlantWasabiWhip") ||
          this._h2_hasItem(fw, "PlantGuacodile") ||
          this._h2_hasItem(fw, "PlantChomper") ||
          this._h2_hasItem(fw, "PlantSnapPea") ||
          this._h2_hasItem(fw, "PlantHeadbutterLettuce") ||
          this._h2_hasItem(fw, "PlantTigerGrass") ||
          this._h2_hasItem(fw, "PlantParsnip")
        );
      }
      if (mintFw === "PlantAilmint") {
        return Boolean(
          p.poisons ||
          this._h2_hasItemCI(fw, "PlantPuffshroom") ||
          this._h2_hasItemCI(fw, "PlantFumeshroom") ||
          this._h2_hasItemCI(fw, "PlantSporeshroom") ||
          this._h2_hasItemCI(fw, "PlantShadowShroom") ||
          this._h2_hasItemCI(fw, "PlantGooPeashooter")
        );
      }
      return false;
    },

    _h2_triggerPowerMintEntry(p, prof) {
      if (!p || !prof) return;
      const fwChain = prof.fwChain || p.frameworkChain || [];
      const tierProps = prof.tierProps || {};
      if (tierProps.PowerUpRegion && tierProps.HealPlants === false && Number(tierProps.StunDuration || 0) <= 0) {
        return;
      }
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (p.row + 0.5) * CELL_H;
      const chillCond = this._h2_condName(0) || "chill";
      const freezeCond = this._h2_condName(1) || "freeze";
      const stunCond = this._h2_condName(2) || "stun";
      const stallCond = this._h2_condName(35) || chillCond;
      const shrinkCond = this._h2_condName(43) || "shrunk";
      const poisonCond = this._h2_condName(45) || "poisoned";
      const lightningFlag = this._h2_condName(5) || "lightning";

      const mintAct = prof.primaryAction;
      const mintProj = mintAct && mintAct.projSpec;

      if (this._h2_hasItem(fwChain, "PlantAppeasemint")) {
        const mainSpec = (prof.actions && prof.actions[0] && prof.actions[0].projSpec) || mintProj;
        const childSpec = (prof.actions && prof.actions[1] && prof.actions[1].projSpec) || mainSpec;
        const numVolley = Math.max(2, Number(tierProps.NumberOfProjectiles || 3));
        const numChild = Math.max(4, Number(tierProps.NumberOfChildProjectiles || 6));
        const cSpd = ((childSpec && childSpec.speed) || 420) * BOARD_TO_PX;
        for (let vi = 0; vi < numVolley; vi++) {
          const ox = LAWN_X + (2.5 + vi * 2.0) * CELL_W;
          const oy = LAWN_Y + (ROWS * 0.5) * CELL_H;
          for (let ci = 0; ci < numChild; ci++) {
            const ang = (ci * Math.PI * 2) / numChild;
            const pr = this._makeProjectileFromPlant(p, ox, oy, Math.floor(ROWS * 0.5), Math.cos(ang) * cSpd, Math.sin(ang) * cSpd, 1.0, childSpec);
            pr.multiRowDiag = true;
            pr.pierce = true;
            if (!pr.dmg || pr.dmg <= 0) pr.dmg = 120;
            this.projectiles.push(pr);
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantArmamint")) {
        const soArmX = Number((mintAct && mintAct.SpawnOffset && mintAct.SpawnOffset.x) ?? 0);
        const soArmY = Number((mintAct && mintAct.SpawnOffset && mintAct.SpawnOffset.y) ?? 0);
        if (mintProj && soArmY <= -100 && Number(mintProj.velZ || 0) < 0) {
          const bpxYArm = CELL_H / 76.0;
          const armFootY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          const startZArm = Math.abs(soArmY) * bpxYArm;
          const pamArm = this._getPam("plant", p.id);
          const rigArm = window.SolsticeAnimRig;
          const launchDelayArm = (rigArm && pamArm && pamArm.clips && pamArm.clips.intro && rigArm.getClipFireDelay)
            ? rigArm.getClipFireDelay(pamArm, "intro", 0.30, p)
            : 0.30;
          const flashColArm = tierProps.BoardFlashColor;
          const wantsIceFlash = Boolean(flashColArm && Number(flashColArm.mBlue || 0) > Number(flashColArm.mRed || 0));
          const spawnSkyDropArm = () => {
            const dropSpec = Object.assign({}, mintProj, {
              _noAutoScatter: true,
              _zHeight: startZArm,
              _groundY: armFootY,
            });
            const armPr = this._makeProjectileFromPlant(p, cx + soArmX * BOARD_TO_PX, armFootY - startZArm, p.row, 0, 0, 1.0, dropSpec);
            armPr.lob = false;
            armPr._isBallisticArc = true;
            armPr._hasExplicitCFlags = true;
            armPr._triggerIceFlash = wantsIceFlash;
            armPr.vx = 0;
            armPr.vy = 0;
            armPr.vz = Number(mintProj.velZ || -120) * bpxYArm;
            armPr.ax = 0;
            armPr.ay = 0;
            armPr.az = Number(mintProj.accZ || 0) * bpxYArm;
            armPr.zHeight = startZArm;
            armPr.zHeightPx = startZArm;
            armPr.groundY = armFootY;
            armPr.y = armFootY - startZArm;
            this.projectiles.push(armPr);
          };
          if (launchDelayArm > 0) {
            this.pendingAmbushActions.push({ rem: launchDelayArm, fn: spawnSkyDropArm });
          } else {
            spawnSkyDropArm();
          }
        } else if (mintProj && (mintProj.splashRadius >= 200 || (Array.isArray(mintProj.conditionSpecs) && mintProj.conditionSpecs.length > 0))) {
          this.iceFlashTimer = 0.45;
          const brdDmg = Number(mintProj.splashDamage || mintProj.baseDamage || 20);
          for (const z of this.zombies) {
            if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
            if (brdDmg > 0) {
              this._damageZombie(z, brdDmg, true, [], false, { damageFlags: ["bypass_shield"], condSpecs: mintProj.conditionSpecs });
            }
            for (let ci = 0; ci < mintProj.conditionSpecs.length; ci++) {
              const cs = mintProj.conditionSpecs[ci];
              const dur = this._h2_sampleRange({ Min: cs.min ?? cs.minDur, Max: cs.max ?? cs.maxDur }, cs.dur || 12);
              if (cs.cond && dur > 0) this._applyZombieCondition(z, cs.cond, dur);
            }
          }
        } else {
          for (let r = 0; r < ROWS; r++) {
            for (const z of this.zombies) {
              if (!z || z.hypnotized || z.isUnderDancerPiano || z.row !== r) continue;
              this._damageZombie(z, 400, true, [], false, { damageFlags: ["catapult", "bypass_shield"] });
              this._applyZombieCondition(z, stunCond, 2.5);
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantWintermint")) {
        this.iceFlashTimer = 0.45;
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
          this._applyZombieCondition(z, freezeCond, 4.0);
          this._applyZombieCondition(z, chillCond, 14.0);
        }
      } else if (this._h2_hasItem(fwChain, "PlantContainmint")) {
        const stDur = Number(tierProps.StunDuration > 0 ? tierProps.StunDuration : 6.5);
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
          this._applyZombieCondition(z, stunCond, stDur);
          this._applyZombieCondition(z, stallCond, 12.0);
        }
      } else if (this._h2_hasItem(fwChain, "PlantEnchantmint")) {
        const maxHyp = Math.max(1, Number(tierProps.NumHypotizeTargets || 3));
        const noHyp = tierProps.CannotBeHypnotized || null;
        let done = 0;
        for (const z of this.zombies) {
          if (done >= maxHyp) break;
          if (!z || z.hypnotized || z.isUnderDancerPiano || z.isGarg || z.hp <= 0) continue;
          if (noHyp && !this._h2_evalListSpec(noHyp, [z.id, z.typeName], z.classChain)) continue;
          this._hypnotizeZombie(z, Number(tierProps.HypnotismHealPercentage || 1.0));
          done++;
        }
      } else if (this._h2_hasItem(fwChain, "PlantEnforcemint")) {
        const maxShr = Math.max(1, Number(tierProps.NumShrinkTargets || 6));
        const noShr = tierProps.CannotBeShrunk || null;
        let done = 0;
        for (const z of this.zombies) {
          if (done >= maxShr) break;
          if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0) continue;
          if (noShr && !this._h2_evalListSpec(noShr, [z.id, z.typeName], z.classChain)) continue;
          this._applyZombieCondition(z, shrinkCond, 999);
          if (z.isImp) this._damageZombie(z, z.hp + 999, true, [], false, { damageFlags: ["bypass_shield"] });
          done++;
        }
      } else if (this._h2_hasItem(fwChain, "PlantFilamint")) {
        this._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_HIT");
        const zapDmg = Math.max(150, Number((mintAct && mintAct.Damage) || 150));
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0) continue;
          this._damageZombie(z, zapDmg, true, [], false, { damageFlags: [lightningFlag, "bypass_shield"] });
          this.splats.push({ pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT", clip: "animation", x: z.x, y: LAWN_Y + (z.row + 0.5) * CELL_H, scale: 0.95, elapsed: 0, dur: 0.35 });
        }
      } else if (this._h2_hasItem(fwChain, "PlantReinforcemint")) {
        const kbDist = Number(tierProps.KnockbackDistance || 64);
        if (kbDist > 0) {
          for (const z of this.zombies) {
            if (!z || z.hypnotized || z.isUnderDancerPiano || (z.isStiltwalker && !z.stiltsLost)) continue;
            z.x += kbDist * BOARD_TO_PX;
          }
        }
        for (const op of this.plants) {
          if (!op || op === p || op.isMint) continue;
          if (this._h2_plantMatchesMintFamily(op, "PlantReinforcemint")) {
            if (tierProps.HealPlants) op.hp = op.maxHp;
            if (tierProps.PlantfoodPlants) this._activateSinglePlantPF(op, true);
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantPeppermint")) {
        const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
        this._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
        for (let r = 0; r < ROWS; r++) {
          for (let c = 0; c < COLS; c++) {
            this.splats.push({ pam: "POPANIM_EFFECTS_JALAPENO_FIRE", clip: "idle", x: LAWN_X + (c + 0.5) * CELL_W, y: LAWN_Y + (r + PLANT_CELL_Y) * CELL_H, scale: 0.9, elapsed: 0, dur: 1.05 });
            const iceIdx = this.gridItems.findIndex((g) => {
              if (g.col !== c || g.row !== r) return false;
              const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
              return Boolean(gm && (gm.isFreezeEncase || gm.isZombieCondTarget));
            });
            if (iceIdx !== -1) this._shatterIceBlockItem(iceIdx, true);
          }
        }
        for (const op of this.plants) {
          if (op) op.frostStage = 0;
        }
        const fireBurst = Math.max(240, Number(tierProps.FireDamagePerTick || 60) * 5);
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
          this._damageZombie(z, fireBurst, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
        }
      } else if (this._h2_hasItem(fwChain, "PlantBombardmint")) {
        this._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
        const blastCount = 4;
        for (let bi = 0; bi < blastCount; bi++) {
          const liveZ = this.zombies.filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0);
          const pick = liveZ.length ? liveZ[bi % liveZ.length] : null;
          const bx = pick ? pick.x : LAWN_X + (2.0 + bi * 1.8) * CELL_W;
          const br = pick ? pick.row : (bi % ROWS);
          this.splats.push({ pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP", clip: "explosion", x: bx, y: LAWN_Y + (br + 0.5) * CELL_H, scale: 1.45, elapsed: 0, dur: 1.4 });
          for (const z of this.zombies) {
            if (!z || z.hypnotized || Math.abs(z.row - br) > 1 || Math.abs(z.x - bx) > CELL_W * 1.55) continue;
            this._damageZombie(z, 1800, true, [], true, { damageFlags: ["instantly_fatal", "fire", "ash_death", "bypass_shield"] });
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantSpearmint")) {
        let spikeRockId = "";
        if (this.plantMap) {
          this.plantMap.forEach((candCat) => {
            if (!spikeRockId && candCat && this._h2_hasItem(candCat.frameworkChain || [], "PlantSpikerock")) {
              spikeRockId = candCat.id;
            }
          });
        }
        if (spikeRockId) {
          for (let r = 0; r < ROWS; r++) {
            for (let c = COLS - 1; c >= 4; c--) {
              if (this.canPlacePlant(spikeRockId, c, r, p.tier || 1)) {
                this.spawnPlant(spikeRockId, c, r, p.tier || 1, false, false, true, false, false);
                break;
              }
            }
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantConcealmint")) {
        this._w4bActiveConcealmint = Math.max(this._w4bActiveConcealmint || 0, p.mintLifeRem || 8.0);
        const cands = this.zombies
          .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.flying && z.hp > 0)
          .sort((a, b) => (b.hp + (b.armorHp || 0)) - (a.hp + (a.armorHp || 0)));
        for (let k = 0; k < cands.length && k < 4; k++) {
          const gz = cands[k];
          if (gz.isGarg) {
            this._damageZombie(gz, 900, true, [], false, { damageFlags: ["bypass_shield"] });
          } else {
            this._dropZombieLootAndScoreOnce(gz);
            const zi = this.zombies.indexOf(gz);
            if (zi !== -1) this.zombies.splice(zi, 1);
          }
        }
      } else if (this._h2_hasItem(fwChain, "PlantAilmint")) {
        for (const z of this.zombies) {
          if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0) continue;
          this._applyZombieCondition(z, poisonCond, 16.0);
          this._applyZombieCondition(z, stallCond, 12.0);
          z._poisonStacks = Math.max(3, z._poisonStacks || 1);
          z._poisonDpsPerStack = Math.max(z._poisonDpsPerStack || 0, 55);
          z._poisonRem = Math.max(z._poisonRem || 0, 16.0);
        }
      } else if (this._h2_hasItem(fwChain, "PlantEnlightenment") || this._h2_hasItem(fwChain, "PlantEnlightenmint")) {
        for (let si = 0; si < 6; si++) {
          this._spawnSunOrb(cx + (si - 2.5) * 22, cy - 16, 50, cy + 16, false);
        }
      }
      if (tierProps.HealPlants) {
        for (const op of this.plants) {
          if (op && op !== p && !op.isMint && this._h2_plantMatchesMintFamily(op, p)) {
            op.hp = op.maxHp;
          }
        }
      }
    },

    _h2_triggerBoingsettaPulse(p, prof, isPf = false) {
      if (!p) return;
      const tierProps = (prof && prof.tierProps) || {};
      const act = isPf ? ((prof && prof.actions && prof.actions[1]) || {}) : ((prof && prof.primaryAction) || {});
      const kbBoard = Number(isPf ? (tierProps.PlantfoodKnockbackOffset || 125) : (tierProps.KnockbackOffset || 75));
      const chillDur = Number(act.ChillDuration || (isPf ? 10 : 5));
      const hitDmg = Number(act.Damage ?? (isPf ? (tierProps.ZombiePlantfoodDamage || 50) : 100));
      const chillTok = this._h2_condName(0) || "chill";
      for (const z of this.zombies) {
        if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0) continue;
        if (!isPf && z.row !== p.row) continue;
        if (!(z.isStiltwalker && !z.stiltsLost)) {
          z.x = Math.min(LAWN_X + COLS * CELL_W + 24, z.x + kbBoard * BOARD_TO_PX);
        }
        if (hitDmg > 0) this._damageZombie(z, hitDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        if (chillTok && chillDur > 0) this._applyZombieCondition(z, chillTok, chillDur);
      }
      for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
        const g = this.gridItems[gi];
        if (!g || !g.destructible || (!isPf && g.row !== p.row)) continue;
        g.hp -= isPf ? 800 : 350;
        if (g.hp <= 0) {
          this._recordDestroyedGridItem(g.id);
          this.gridItems.splice(gi, 1);
        }
      }
    },

    _h2_eruptLavaGuava(p, prof, isPf = false) {
      if (!p) return;
      const tierProps = (prof && prof.tierProps) || {};
      const expDmg = Number((prof && prof.suffixStats.ExplosionDamage) ?? tierProps.ExplosionDamage ?? 200);
      const lavaDps = Number((prof && prof.floatStats.Almanac_LavaDPS) || (p.actions && p.actions[1] && p.actions[1].Damage ? p.actions[1].Damage * 4 : 120));
      const lavaDur = Number((prof && prof.floatStats.Almanac_LavaDuration) || tierProps.PlantFoodDurationSeconds || 12.0);
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      for (const z of this.zombies) {
        if (!z || z.hypnotized || z.isUnderDancerPiano) continue;
        if (Math.abs(z.row - p.row) <= 1 && Math.abs(z.x - cx) <= CELL_W * 1.65) {
          this._damageZombie(z, expDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
        }
      }
      if (!this._w4bLavaPools) this._w4bLavaPools = [];
      const tilesCount = isPf ? Math.max(3, Number(tierProps.CrackLengthInNumTiles || 5)) : 1;
      let lavaGridId = "";
      if (this.gridMap) {
        this.gridMap.forEach((gcat) => {
          if (!lavaGridId && gcat && Array.isArray(gcat.classChain) && this._h2_hasItem(gcat.classChain, "GridItemLava")) {
            lavaGridId = gcat.id;
          }
        });
      }
      for (let ti = 0; ti < tilesCount; ti++) {
        const lc = p.col + ti;
        if (lc >= COLS) break;
        this._w4bLavaPools.push({ col: lc, row: p.row, rem: lavaDur, dps: lavaDps });
        if (lavaGridId) this.spawnGridItem(lavaGridId, lc, p.row);
      }
      if (!isPf) {
        const idx = this.plants.indexOf(p);
        if (idx !== -1) this.plants.splice(idx, 1);
      }
    },

    _h2_triggerSolarSage(p, prof, isPf = false) {
      if (window.PvZ2Apk && window.PvZ2Apk.PlantSolarSage) {
        window.PvZ2Apk.PlantSolarSage.trigger(this, p, prof, isPf);
      }
    },

    _h2_pickSproutGerminationPlant(p, tierProps) {
      const weightsByCol = tierProps && Array.isArray(tierProps.PlantWeights) ? tierProps.PlantWeights : null;
      if (!weightsByCol || !weightsByCol.length) return "";
      const colIdx = clamp(Number((p && p.col) ?? 0), 0, weightsByCol.length - 1);
      const bucket = weightsByCol[colIdx];
      if (!Array.isArray(bucket)) {
        return bucket && bucket.PlantTypeName ? String(bucket.PlantTypeName) : "";
      }
      let totalW = 0;
      for (let i = 0; i < bucket.length; i++) {
        const w = Number(bucket[i] && bucket[i].Weight);
        if (w > 0) totalW += w;
      }
      if (totalW <= 0) {
        return (bucket[0] && bucket[0].PlantTypeName) ? String(bucket[0].PlantTypeName) : "";
      }
      let r = Math.random() * totalW;
      for (let i = 0; i < bucket.length; i++) {
        const entry = bucket[i];
        const w = Number(entry && entry.Weight);
        if (w <= 0) continue;
        r -= w;
        if (r <= 0) return entry.PlantTypeName ? String(entry.PlantTypeName) : "";
      }
      const last = bucket[bucket.length - 1];
      return (last && last.PlantTypeName) ? String(last.PlantTypeName) : "";
    },

    _h2_fireReincarnationPuff(p, puffAct, footX, footY) {
      if (!p || !puffAct || !puffAct.projSpec) return null;
      const puffSpec = puffAct.projSpec;
      const bpxYPf = CELL_H / 76.0;
      const pScale = Number(p.baseScale || 1.0);
      const soPf = puffAct.SpawnOffset
        ? [Number(puffAct.SpawnOffset.x ?? 0), Number(puffAct.SpawnOffset.y ?? -20)]
        : (puffSpec.spawnOffset || [0, -20]);
      const startZPf = Math.max(2.0, Math.abs(soPf[1])) * pScale * bpxYPf;
      const customPuff = Object.assign({}, puffSpec, {
        _noAutoScatter: true,
        _zHeight: startZPf,
        _groundY: footY,
      });
      const puffPr = this._makeProjectileFromPlant(p, footX + soPf[0] * pScale * BOARD_TO_PX, footY - startZPf, p.row, 0, 0, 1.0, customPuff);
      puffPr.lob = false;
      puffPr._isBallisticArc = true;
      puffPr._hasExplicitCFlags = true;
      puffPr.vx = 0;
      puffPr.vy = 0;
      puffPr.vz = Math.min(-20.0, Number(puffSpec.velZ || -40.0)) * bpxYPf;
      puffPr.ax = 0;
      puffPr.ay = 0;
      puffPr.az = Number(puffSpec.accZ || 0) * bpxYPf;
      puffPr.zHeight = startZPf;
      puffPr.zHeightPx = startZPf;
      puffPr.groundY = footY;
      puffPr.y = footY - startZPf;
      this.projectiles.push(puffPr);
      return puffPr;
    },

    _h2_stepSweetPotatoAttract(p, prof, isPf = false) {
      if (!p) return;
      const tierProps = (prof && prof.tierProps) || {};
      const rect = isPf ? (tierProps.PlantfoodAttractRect || tierProps.NormalAttractRect) : tierProps.NormalAttractRect;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const minX = rect ? (cx + Number(rect.mX ?? -128) * BOARD_TO_PX) : (cx - CELL_W * 1.6);
      const maxX = rect ? (minX + Number(rect.mWidth ?? 260) * BOARD_TO_PX) : (cx + CELL_W * 2.0);
      const movSpec = tierProps.MovableZombies || null;
      for (const z of this.zombies) {
        if (!z || z.hypnotized || z.isUnderDancerPiano || z.flying || z.hp <= 0) continue;
        if (z.row === p.row || Math.abs(z.row - p.row) > 1) continue;
        if (z.x < minX || z.x > maxX) continue;
        if (movSpec && !this._h2_evalListSpec(movSpec, [z.id, z.typeName], z.classChain)) continue;
        z.row = p.row;
        z.visualRow = p.row;
        z.slideCooldown = 1.0;
      }
    },

    _w6b_syncShadowPowerOnly() {
      const concealmintOn = Array.isArray(this.plants) && this.plants.some(
        (mp) => mp && mp.isMint && (mp.mintLifeRem || 0) > 0 && this._h2_hasItem(mp.frameworkChain || [], "PlantConcealmint")
      );
      const shadowAuraSources = Array.isArray(this.plants)
        ? this.plants.filter((sp) => sp && sp.isShadowAuraSource && (sp.frostStage || 0) < 3 && !(sp.instantFuse > 0))
        : [];
      for (let i = 0; i < (this.plants ? this.plants.length : 0); i++) {
        const p = this.plants[i];
        if (!p || p.isMint) continue;
        p.shadowPowered = Boolean(
          p.canBeShadowPowered && (
            concealmintOn ||
            shadowAuraSources.some((ms) => Math.abs(ms.col - p.col) <= 1 && Math.abs(ms.row - p.row) <= 1)
          )
        );
      }
    },

    _h2_ensureTickSubsystems() {
      if (this.mode !== "battle") return;
      const curT = typeof this.time === "number" ? this.time : 0;
      if (curT <= 0) {
        this._w4bLastStepTime = 0;
        this._h2_syncH4PlantMeta();
        this._h2_restoreCrushCappedPlants();
        this._w6b_syncShadowPowerOnly();
        return;
      }
      if (typeof this._w4bLastStepTime === "number" && curT < this._w4bLastStepTime) {
        this._w4bLastStepTime = 0;
      }
      if (this._w4bLastStepTime === curT) return;
      const rawDt = typeof this._w4bLastStepTime === "number" ? (curT - this._w4bLastStepTime) : curT;
      this._w4bLastStepTime = curT;
      const dt = clamp(rawDt > 0 ? rawDt : (1.0 / 60.0), 0.001, 0.1);
      this._h2_stepBoardPlantSubsystems(dt);
    },

    _h2_stepBoardPlantSubsystems(dt) {
      this._h2_syncH4PlantMeta();
      this._h2_restoreCrushCappedPlants();

      const activeMints = [];
      let concealmintActive = false;
      let enlightenmintActive = false;
      for (let i = this.plants.length - 1; i >= 0; i--) {
        const mp = this.plants[i];
        if (!mp) continue;
        if (mp.isMint) {
          mp.mintLifeElapsed = (mp.mintLifeElapsed || 0) + dt;
          mp.mintLifeRem = (mp.mintLifeRem || 0) - dt;
          if (mp.mintLifeRem <= 0) {
            this.plants.splice(i, 1);
            continue;
          }
          activeMints.push(mp);
          if (this._h2_hasItem(mp.frameworkChain || [], "PlantConcealmint")) concealmintActive = true;
          if (this._h2_hasItem(mp.frameworkChain || [], "PlantEnlightenment") || this._h2_hasItem(mp.frameworkChain || [], "PlantEnlightenmint")) {
            enlightenmintActive = true;
          }
          if (this._h2_hasItem(mp.frameworkChain || [], "PlantPeppermint")) {
            for (const z of this.zombies) {
              if (z && !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0) {
                this._damageZombie(z, 35 * dt, false, [], true, { damageFlags: ["fire", "bypass_shield"], noFlash: true });
              }
            }
          }
        } else if ((mp.timedLifetimeRem || 0) > 0) {
          mp.timedLifetimeRem -= dt;
          if (mp.timedLifetimeRem <= 0) {
            if (this._h2_hasItem(mp.frameworkChain || [], "PlantExplodeONut") || this._h2_hasItem(mp.frameworkChain || [], "PlantExplodeOVine")) {
              this._executeInstantPlant({ ...mp, dmg: Number(mp.explodeDamage || 1500) });
            }
            const curIdx = this.plants.indexOf(mp);
            if (curIdx !== -1) this.plants.splice(curIdx, 1);
          }
        }
      }
      this._w4bActiveConcealmint = concealmintActive ? 1.0 : 0;

      const shadowAuraSources = this.plants.filter(
        (sp) => sp && sp.isShadowAuraSource && (sp.frostStage || 0) < 3 && !(sp.instantFuse > 0)
      );

      for (let i = this.plants.length - 1; i >= 0; i--) {
        const p = this.plants[i];
        if (!p || p.isMint) continue;
        const fwChain = p.frameworkChain || [];
        const frozenSolid = this._isPlantFrozenSolid(p);

        if ((p.dandelionBlowCooldown || 0) > 0) {
          p.dandelionBlowCooldown = Math.max(0, p.dandelionBlowCooldown - dt);
        }

        p.shadowPowered = Boolean(
          p.canBeShadowPowered && (
            concealmintActive ||
            shadowAuraSources.some((ms) => Math.abs(ms.col - p.col) <= 1 && Math.abs(ms.row - p.row) <= 1)
          )
        );

        let mintDmgMult = 1.0;
        let mintRateMult = 1.0;
        for (let mi = 0; mi < activeMints.length; mi++) {
          const am = activeMints[mi];
          if (!am.suppressMintAura && (am.mintFramework || am.mintFamily) && this._h2_plantMatchesMintFamily(p, am)) {
            mintDmgMult = Math.max(mintDmgMult, 1.65);
            mintRateMult = Math.max(mintRateMult, 1.45);
          }
        }
        p._mintDmgMult = mintDmgMult;
        p._mintRateMult = mintRateMult;
        if (mintRateMult > 1.0 && !frozenSolid && typeof p.fireTimer === "number" && p.fireTimer > 0) {
          p.fireTimer = Math.max(0, p.fireTimer - dt * (mintRateMult - 1.0));
        }
        if (enlightenmintActive && !frozenSolid && typeof p.sunTimer === "number" && p.sunTimer > 0) {
          p.sunTimer = Math.max(0, p.sunTimer - dt * 0.85);
        }

        if (frozenSolid) continue;

        const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
        const tierProps = (prof && prof.tierProps) || {};
        const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
        const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;

        if ((p.reincarnationTransitionRem || 0) > 0) {
          p.reincarnationTransitionElapsed = (p.reincarnationTransitionElapsed || 0) + dt;
          p.reincarnationTransitionRem = Math.max(0, p.reincarnationTransitionRem - dt);
          if (p.reincarnationTransitionRem <= 0) {
            p.reincarnationTransitionClip = "";
          }
        }

        if (p._powerLilyState) {
          const plSt = p._powerLilyState;
          plSt.elapsed = (plSt.elapsed || 0) + dt;
          if (!plSt.spawnedPf && plSt.elapsed >= (plSt.spawnAt || 0.6)) {
            plSt.spawnedPf = true;
            const bpxYPl = CELL_H / 76.0;
            const soPl = (p.actions && p.actions[0] && p.actions[0].SpawnOffset) || { x: 0, y: -60 };
            this._spawnPfDrop(
              footX + Number(soPl.x || 0) * BOARD_TO_PX,
              footY + Number(soPl.y ?? -60) * bpxYPl
            );
          }
          if (plSt.elapsed >= (plSt.dur || 2.8)) {
            const pIdx = this.plants.indexOf(p);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
          }
          continue;
        }

        if (typeof p._sproutTransitionElapsed === "number") {
          p._sproutTransitionElapsed += dt;
          if (p._sproutTransitionElapsed >= 15.0 / 30.0) {
            const spawnType = p._sproutSpawnType || this._h2_pickSproutGerminationPlant(p, tierProps);
            const sCol = p.col;
            const sRow = p.row;
            const sTier = p.tier || 1;
            const pIdx = this.plants.indexOf(p);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
            if (spawnType && this.plantMap && this.plantMap.has(spawnType.toLowerCase())) {
              const prevSupSp = this._suppressNextPlantingFx;
              this._suppressNextPlantingFx = true;
              try {
                this.spawnPlant(spawnType, sCol, sRow, sTier, false, false, false, false, false);
              } finally {
                this._suppressNextPlantingFx = prevSupSp;
              }
            }
          }
          continue;
        }

        if ((p.sproutGermTimer || 0) > 0) {
          p.sproutGermTimer -= dt;
          if (p.sproutGermTimer <= 0) {
            p.sproutGermTimer = 0;
            p._sproutSpawnType = this._h2_pickSproutGerminationPlant(p, tierProps);
            const sPam = this._getPam("plant", p.id);
            if (sPam && sPam.clips && sPam.clips.transition) {
              p._sproutTransitionElapsed = 0;
              p._ccSkipBlendOnce = true;
              p.invulnerable = true;
            } else {
              const spawnType = p._sproutSpawnType;
              const pIdx = this.plants.indexOf(p);
              if (pIdx !== -1) this.plants.splice(pIdx, 1);
              if (spawnType && this.plantMap && this.plantMap.has(spawnType.toLowerCase())) {
                const prevSupSp2 = this._suppressNextPlantingFx;
                this._suppressNextPlantingFx = true;
                try {
                  this.spawnPlant(spawnType, p.col, p.row, p.tier || 1, false, false, false, false, false);
                } finally {
                  this._suppressNextPlantingFx = prevSupSp2;
                }
              }
            }
            continue;
          }
        }

        if ((p.carrotReviveRem || 0) > 0 && p.carrotReviveRecord) {
          p.carrotReviveRem -= dt;
          if (p.carrotReviveRem <= 0) {
            const revRec = p.carrotReviveRecord;
            const revMult = p.carrotHealthMult;
            const cCol = p.col;
            const cRow = p.row;
            const pIdx = this.plants.indexOf(p);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
            this._w6b_completeCarrotRevival(revRec, cCol, cRow, revMult, false);
            continue;
          }
        }

        if ((p.imitaterMorphRem || 0) > 0) {
          p._imitaterElapsed = (p._imitaterElapsed || 0) + dt;
          p.imitaterMorphRem -= dt;
          if (p.imitaterMorphRem <= 0) {
            const tgtId = String(p.imitaterTargetId || "");
            const pfQueued = Boolean(p.imitaterPfQueued);
            const endFlag = Boolean(p.endangered);
            const cCol = p.col;
            const cRow = p.row;
            const imPamId = p.id || "imitater";
            const imBaseScale = Number(p.baseScale || 1.0);
            const rawSpawnTier = clamp(Number(p.imitaterTargetTier || p.tier || 1), 1, 3);
            const pIdx = this.plants.indexOf(p);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
            if (typeof this._playSfx === "function") {
              this._playSfx("Play_Plant_Imitater_Attack");
            }
            this.splats.push({
              plantPamId: imPamId,
              clip: "attack",
              timeOffset: 23.0 / 30.0,
              x: LAWN_X + (cCol + 0.5) * CELL_W,
              y: LAWN_Y + (cRow + PLANT_CELL_Y) * CELL_H,
              scale: imBaseScale,
              elapsed: 0,
              dur: 21.0 / 30.0,
              _fixedDuration: true,
            });
            if (tgtId && this.plantMap && this.plantMap.has(tgtId.toLowerCase())) {
              const tCat = this.plantMap.get(tgtId.toLowerCase());
              const maxAvail = Math.max(1, (tCat && Array.isArray(tCat.tiers) && tCat.tiers.length) || 3);
              const finalTier = clamp(rawSpawnTier, 1, maxAvail);
              const prevSupIm = this._suppressNextPlantingFx;
              this._suppressNextPlantingFx = true;
              let spawnedOkIm = false;
              try {
                spawnedOkIm = this.spawnPlant(tgtId, cCol, cRow, finalTier, false, endFlag, false, false, true);
              } finally {
                this._suppressNextPlantingFx = prevSupIm;
              }
              if (spawnedOkIm) {
                const morphed = this.plants.find((mp) => mp && mp.col === cCol && mp.row === cRow && String(mp.id).toLowerCase() === tgtId.toLowerCase());
                if (morphed) {
                  morphed._imitaterFadeInElapsed = 0;
                  morphed._imitaterFadeInDur = 0.30;
                  if (pfQueued) {
                    this._activateSinglePlantPF(morphed, false);
                  }
                }
              }
            }
            continue;
          }
        }

        const fwInst = p.m_framework || (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && window.PvZ2Apk.RtClassRegistry.promoteEntity(p, 'Plant', this).m_framework);
        if (fwInst && typeof fwInst.vfunc_20_Update === 'function') {
          const stepRes = fwInst.vfunc_20_Update(this, dt, { p, pcat, prof, tierProps, fwChain, footX, footY, mintDmgMult, mintRateMult });
          if (stepRes === 'continue') continue;
        }
      }

      if (Array.isArray(this._w4bLavaPools) && this._w4bLavaPools.length > 0) {
        for (let li = this._w4bLavaPools.length - 1; li >= 0; li--) {
          const lp = this._w4bLavaPools[li];
          lp.rem -= dt;
          if (lp.rem <= 0) {
            this._w4bLavaPools.splice(li, 1);
            continue;
          }
          const lx = LAWN_X + (lp.col + 0.5) * CELL_W;
          for (const z of this.zombies) {
            if (!z || z.hypnotized || z.isUnderDancerPiano || z.flying || z.hp <= 0) continue;
            if (z.row === lp.row && Math.abs(z.x - lx) <= CELL_W * 0.6) {
              this._damageZombie(z, lp.dps * dt, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"], noFlash: true });
            }
          }
        }
      }

      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const z = this.zombies[zi];
        if (!z || z.hp <= 0) continue;
        if (z._solarIlluminated) {
          z.x += 58 * dt;
          if (typeof z._solarSunCapRem === "number") {
            z._solarSunCapRem -= dt;
          }
          const orbAmt = Number(z._solarSunOrbAmt ?? 10);
          if (orbAmt > 0 && (z._solarSunCapRem === undefined || z._solarSunCapRem > 0)) {
            z._solarSunTimer = (z._solarSunTimer || 1.5) - dt;
            if (z._solarSunTimer <= 0) {
              z._solarSunTimer = z._solarSunInterval || 3.0;
              this._spawnSunOrb(z.x, LAWN_Y + (z.row + 0.4) * CELL_H, orbAmt, null, false);
            }
          }
          if (z.x > LAWN_X + (COLS + 0.8) * CELL_W) {
            this.zombies.splice(zi, 1);
            continue;
          }
        }
        if ((z._poisonRem || 0) > 0 && (z._poisonStacks || 0) > 0 && !z.hypnotized) {
          z._poisonRem -= dt;
          const pDps = (z._poisonStacks || 1) * (z._poisonDpsPerStack || 45);
          this._damageZombie(z, pDps * dt, true, [], false, { damageFlags: ["bypass_shield"], noFlash: true });
          if (z._poisonRem <= 0) z._poisonStacks = 0;
        }
      }

      if (Array.isArray(this.projectiles)) {
        for (let pi = this.projectiles.length - 1; pi >= 0; pi--) {
          const pr = this.projectiles[pi];
          if (!pr) continue;
          if (!pr.lob && typeof pr.groundY === "number" && pr.vy) {
            pr.groundY += pr.vy * dt;
          }
          if (pr._w6bPfBoomerang) {
            const slowRad = Math.max(20, Number(pr._pfSlowRadPx || 75 * BOARD_TO_PX));
            const minPct = clamp(Number(pr._pfMinSpdPct || 0.1), 0.05, 1.0);
            const pfOrigX = (pr.projSpecRef && typeof pr.projSpecRef._pfOriginX === "number")
              ? pr.projSpecRef._pfOriginX
              : (pr.ownerPlant ? (pr.ownerPlant.worldX ?? (LAWN_X + (pr.ownerPlant.col + 0.5) * CELL_W)) : pr.startX);
            const pfOrigY = (pr.projSpecRef && typeof pr.projSpecRef._pfOriginY === "number")
              ? pr.projSpecRef._pfOriginY
              : (LAWN_Y + (pr.ownerPlant ? pr.ownerPlant.row + PLANT_CELL_Y : 2.5) * CELL_H);
            if (pr._pfPhase === 0) {
              let remToEdge = 9999;
              const leftTurnX = Math.max(LAWN_X + 14.0, pfOrigX - 3.5 * CELL_W);
              const rightTurnX = Math.min(LAWN_X + COLS * CELL_W - 10.0, pfOrigX + 600.0 * BOARD_TO_PX);
              const topTurnY = LAWN_Y + 14.0;
              const botTurnY = LAWN_Y + ROWS * CELL_H - 14.0;
              if (pr._pfBaseVx > 0) remToEdge = rightTurnX - pr.x;
              else if (pr._pfBaseVx < 0) remToEdge = pr.x - leftTurnX;
              else if (pr._pfBaseVy > 0) remToEdge = botTurnY - pr.groundY;
              else if (pr._pfBaseVy < 0) remToEdge = pr.groundY - topTurnY;
              const scaleSpd = remToEdge < slowRad ? clamp(remToEdge / slowRad, minPct, 1.0) : 1.0;
              pr.vx = pr._pfBaseVx * scaleSpd;
              pr.vy = pr._pfBaseVy * scaleSpd;
              if (Math.abs(pr._pfBaseVy) > 0) {
                pr.row = clamp(Math.floor((pr.groundY - LAWN_Y) / CELL_H), 0, ROWS - 1);
                pr.visualRow = pr.row;
              }
              if (remToEdge <= 4) {
                pr._pfPhase = 1;
                pr._pfPauseRem = Number(pr._pfPauseDur || 0.25);
                pr.vx = 0;
                pr.vy = 0;
              }
            } else if (pr._pfPhase === 1) {
              pr._pfPauseRem -= dt;
              pr.vx = 0;
              pr.vy = 0;
              if (pr._pfPauseRem <= 0) {
                pr._pfPhase = 2;
                if (pr.hitSet) pr.hitSet.clear();
                pr.vx = -pr._pfBaseVx;
                pr.vy = -pr._pfBaseVy;
              }
            } else {
              if (Math.abs(pr._pfBaseVy) > 0) {
                pr.row = clamp(Math.floor((pr.groundY - LAWN_Y) / CELL_H), 0, ROWS - 1);
                pr.visualRow = pr.row;
              }
              const passedOrigin = (
                (pr._pfBaseVx > 0 && pr.x <= pfOrigX) ||
                (pr._pfBaseVx < 0 && pr.x >= pfOrigX) ||
                (pr._pfBaseVy > 0 && pr.groundY <= pfOrigY) ||
                (pr._pfBaseVy < 0 && pr.groundY >= pfOrigY)
              );
              if (passedOrigin) {
                this.projectiles.splice(pi, 1);
                continue;
              }
            }
          }
          if (pr.isPoisonPea && pr.hitSet && pr.hitSet.size > (pr._w4bPoisonAppliedCount || 0)) {
            pr._w4bPoisonAppliedCount = pr.hitSet.size;
            const ownerP = pr.ownerPlant;
            const pcat = ownerP && this.plantMap ? this.plantMap.get(String(ownerP.id || "").toLowerCase()) : null;
            const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, ownerP.tier || 1) : null;
            const tp = (prof && prof.tierProps) || {};
            const maxSt = Math.max(1, Number(tp.MaxStacks || 5));
            const dpsPer = Math.max(20, Number(tp.PoisonDPSPerStack || (pr.projSpecRef && pr.projSpecRef.poisonDps) || 50));
            const dur = Math.max(3, Number(tp.PoisonAndSlowDuration || (pr.projSpecRef && pr.projSpecRef.poisonDur) || 5));
            const poisonTok = this._h2_condName(45) || "poisoned";
            const stallTok = this._h2_condName(35) || this._h2_condName(0);
            pr.hitSet.forEach((hz) => {
              if (hz && hz.hp > 0 && !hz.hypnotized) {
                hz._poisonStacks = clamp((hz._poisonStacks || 0) + 1, 1, maxSt);
                hz._poisonDpsPerStack = Math.max(hz._poisonDpsPerStack || 0, dpsPer);
                hz._poisonRem = Math.max(hz._poisonRem || 0, dur);
                this._applyZombieCondition(hz, poisonTok, dur);
                if (stallTok) this._applyZombieCondition(hz, stallTok, dur);
              }
            });
          }
          if (pr.isInfernoTornado) {
            for (const z of this.zombies) {
              if (!z || z.hypnotized || z.isUnderDancerPiano || z.flying || z.hp <= 0 || z.row !== pr.row) continue;
              if (Math.abs(z.x - pr.x) <= 52 && !(z.isStiltwalker && !z.stiltsLost)) {
                z.x = Math.min(LAWN_X + (COLS - 0.25) * CELL_W, z.x + 175 * dt);
              }
            }
          }
          if (pr.isWindGust) {
            for (const dp of this.plants) {
              if (dp && dp.row === pr.row && Math.abs((LAWN_X + (dp.col + 0.5) * CELL_W) - pr.x) <= 44 && this._h2_hasItem(dp.frameworkChain || [], "PlantDandelion")) {
                this._h2_triggerDandelionWindBurst(dp);
              }
            }
            for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
              const z = this.zombies[zi];
              if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0 || z.row !== pr.row) continue;
              if (Math.abs(z.x - pr.x) <= 44) {
                const airborneWind = (typeof this._isZombieAirborneForWind === "function")
                  ? this._isZombieAirborneForWind(z)
                  : Boolean(z.flying || z.isSpawnedFlying);
                if (airborneWind || z.isImp || z.shrunk || (z.condTimers && z.condTimers.shrunk > 0)) {
                  this._dropZombieLootAndScoreOnce(z);
                  this.zombies.splice(zi, 1);
                  this.projectiles.splice(pi, 1);
                  break;
                } else {
                  const stTok = this._h2_condName(2) || "stun";
                  this._applyZombieCondition(z, stTok, 1.2);
                  z.x += Math.max(36, pr.knockbackDistPx || 48);
                  this.projectiles.splice(pi, 1);
                  break;
                }
              }
            }
          } else if (pr.electricArc && !pr._terminalBurstDone && pr.x >= LAWN_X + (COLS - 0.15) * CELL_W) {
            pr._terminalBurstDone = true;
            const lFlag = this._h2_condName(5) || "lightning";
            const burstDmg = Math.max(30, (pr.dmg || 25) * 1.5);
            for (const z of this.zombies) {
              if (!z || z.hypnotized || z.isUnderDancerPiano || z.hp <= 0) continue;
              if (Math.abs(z.row - pr.row) <= 1 && Math.abs(z.x - pr.x) <= CELL_W * 1.6) {
                this._damageZombie(z, burstDmg, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
              }
            }
          }
        }
      }
    },

    getTotalDps() {
      this._h2_restoreCrushCappedPlants();
      let sum = 0;
      for (const p of this.plants) {
        const fwChain = p.frameworkChain || [];
        const isPassive = (
          this._h2_hasItem(fwChain, "PlantPotatomine") ||
          this._h2_hasItem(fwChain, "PlantEscapeRoot") ||
          this._h2_hasItem(fwChain, "PlantWallnut") ||
          this._h2_hasItem(fwChain, "PlantSunflower") ||
          this._h2_hasItem(fwChain, "PlantMarigold")
        );
        if (p.dmg > 0 && p.fireInterval > 0 && !isPassive) {
          let mult = p.heads || 1;
          if (this._h2_hasItem(fwChain, "PlantRepeater")) mult = 2;
          else if (this._h2_hasItem(fwChain, "PlantThreepeater")) mult = 3;
          else if (this._h2_hasItem(fwChain, "PlantXShot")) mult = 3;
          else if (this._h2_hasItem(fwChain, "PlantStarFruit")) mult = 5;
          sum += (p.dmg * mult) / p.fireInterval;
        }
      }
      return Math.round(sum);
    },

    _w5b_fireMagnifyingGrassFreeShot(p) {
      if (!p || p.hp <= 0) return false;
      const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
      const prof = pcat ? this._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
      const acts = (prof && prof.actions) || p.actions || [];
      const shotAct = acts[1] || acts[0] || null;
      const shotSpec = (shotAct && shotAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
      if (!shotSpec) return false;
      const footX = LAWN_X + (p.col + 0.5) * CELL_W;
      const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
      const so = (shotAct && shotAct.SpawnOffset) || { x: 25, y: -35 };
      const sx = footX + Number(so.x || 0) * BOARD_TO_PX;
      const sy = footY + Number(so.y || 0) * (CELL_H / 76.0);
      const spd = (Number(shotSpec.speed) || 600) * BOARD_TO_PX;
      const pr = this._makeProjectileFromPlant(p, sx, sy, p.row, spd, 0, 1.0, shotSpec);
      this.projectiles.push(pr);
      if (p.animController && typeof p.animController.play === "function") {
        p.animController.play("attack", false);
      }
      return true;
    },

    _w5b_tryTapMagnifyingGrassAt(worldX, worldY) {
      if (!Array.isArray(this.plants)) return false;
      const bpxY = CELL_H / 76.0;
      for (let i = this.plants.length - 1; i >= 0; i--) {
        const p = this.plants[i];
        if (!p || p.hp <= 0 || (p.pfTimer || 0) > 0) continue;
        const fwChain = p.frameworkChain || [];
        if (!this._h2_hasItem(fwChain, "PlantMagnifyingGrass")) continue;
        const pcat = this.plantMap ? this.plantMap.get(String(p.id || "").toLowerCase()) : null;
        const od = (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
        const hr = od.HitRectAdjust || { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
        const baseX = LAWN_X + p.col * CELL_W + Number(hr.mX || 0) * BOARD_TO_PX;
        const baseY = LAWN_Y + p.row * CELL_H + Number(hr.mY || 0) * bpxY;
        const boxW = Math.max(24, CELL_W + Number(hr.mWidth || 0) * BOARD_TO_PX);
        const boxH = Math.max(24, CELL_H + Number(hr.mHeight || 0) * bpxY);
        if (worldX >= baseX && worldX <= baseX + boxW && worldY >= baseY && worldY <= baseY + boxH) {
          const sunCost = Math.max(0, Number(od.SunMoneyPerShot ?? 50));
          if ((this.sun || 0) < sunCost) return false;
          if (sunCost > 0) this.sun -= sunCost;
          return this._w5b_fireMagnifyingGrassFreeShot(p);
        }
      }
      return false;
    },

    _w5b_computeDynamicPlantCost(plantId, baseCost) {
      const pcat = this.plantMap ? this.plantMap.get(String(plantId || "").toLowerCase()) : null;
      if (!pcat) return baseCost;
      const prof = this._h2_resolvePlantTierProfile(pcat, 1);
      const fwChain = (prof && prof.fwChain) || [];
      const tp = (prof && prof.tierProps) || {};
      if (this._h2_hasItem(fwChain, "PlantUltomato")) {
        const perStage = Number(tp.CostPerExistingPlant ?? 0);
        if (perStage > 0 && Array.isArray(this.plants)) {
          let totalStages = 0;
          for (let i = 0; i < this.plants.length; i++) {
            const ep = this.plants[i];
            if (ep && ep.hp > 0 && this._h2_hasItem(ep.frameworkChain || [], "PlantUltomato")) {
              totalStages += Math.max(1, Number(ep.heads || 1));
            }
          }
          return baseCost + totalStages * perStage;
        }
      }
      if (this._h2_hasItem(fwChain, "PlantPowerPlant")) {
        const freeCnt = Math.max(0, Number(tp.NumberOfFreeTiles ?? 1));
        const firstCost = Math.max(0, Number(tp.FirstNonFreeCost ?? 250));
        const mult = Math.max(1, Number(tp.CostMultiplier ?? 2));
        const placedCnt = Number(this._placedPowerPlantCount || 0);
        if (placedCnt < freeCnt) return 0;
        return Math.round(firstCost * Math.pow(mult, placedCnt - freeCnt));
      }
      return baseCost;
    },

    _w6b_isEligibleForCarrotRevival(pcat, prof, fwChain, tierProps) {
      if (!pcat || !prof) return false;
      if (prof.isPowerMint || prof.isInstantSunBurst || prof.isPuffballInstant) return false;
      if (Boolean(pcat.isConsumable ?? (tierProps && tierProps.IsConsumable))) return false;
      if (this._h2_isInstantTriggerFramework(fwChain, tierProps)) return false;
      if (
        this._h2_hasItem(fwChain, "PlantIntensiveCarrot") ||
        this._h2_hasItem(fwChain, "PlantImitater") ||
        this._h2_hasItem(fwChain, "PlantPowerPlant") ||
        this._h2_hasItem(fwChain, "PlantGoldLeaf") ||
        this._h2_hasItem(fwChain, "PlantLilyPad") ||
        this._h2_hasItem(fwChain, "PlantHotPotato") ||
        this._h2_hasItem(fwChain, "PlantGraveBuster")
      ) {
        return false;
      }
      return true;
    },

    _w6b_findRevivableDeadRecord(col, row) {
      if (!Array.isArray(this.deadPlantGraveyard) || !this.deadPlantGraveyard.length) return null;
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      const blockedByGrid = this.gridItems.some((g) => {
        if (!g || g.col !== col || g.row !== row) return false;
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        return Boolean(gm && (gm.isGravestone || gm.isCrater || gm.isFreezeEncase || gm.isZombieCondTarget || gm.isOctoTarget || gm.isArcadeCabinet));
      });
      if (blockedByGrid) return null;

      for (let idx = this.deadPlantGraveyard.length - 1; idx >= 0; idx--) {
        const rec = this.deadPlantGraveyard[idx];
        if (!rec || rec.col !== col || rec.row !== row) continue;
        const dCat = this.plantMap ? this.plantMap.get(String(rec.id || "").toLowerCase()) : null;
        if (!dCat) continue;
        const dProf = this._h2_resolvePlantTierProfile(dCat, rec.tier || 1);
        if (!this._w6b_isEligibleForCarrotRevival(dCat, dProf, dProf.fwChain, dProf.tierProps)) continue;
        const slotKind = this._h2_resolvePlantSlotKind(dCat, dProf, dProf.fwChain, dProf.tierProps);
        const slotOccupied = this.plants.some((lp) => {
          if (!lp || lp.col !== col || lp.row !== row || lp.isMint) return false;
          const lpSlot = lp.multiPlantLayerSlot || (lp.isPad ? "ground" : (lp.isArmorPlant || lp.isVine) ? "armor" : "main");
          return lpSlot === slotKind;
        });
        if (slotOccupied) return null;
        return { index: idx, rec, slotKind };
      }
      return null;
    },

    _w6b_completeCarrotRevival(rev, col, row, healthMult, checkOccupancy) {
      if (!rev || !rev.id) return false;
      this._w6bRevivingNow = true;
      const ok = this.spawnPlant(rev.id, col, row, rev.tier || 1, false, false, checkOccupancy, false, false);
      this._w6bRevivingNow = false;
      if (!ok) return false;
      const revivedPlant = this.plants.find(
        (lp) => lp && lp.col === col && lp.row === row && String(lp.id || "").toLowerCase() === String(rev.id).toLowerCase()
      );
      if (revivedPlant && typeof healthMult === "number" && healthMult > 0) {
        const baseMax = Number(revivedPlant.baseMaxHp || revivedPlant.maxHp || 300);
        const scaledHp = Math.max(1, Math.round(baseMax * healthMult));
        revivedPlant.baseMaxHp = baseMax;
        revivedPlant.overrideMinMaxHp = scaledHp;
        revivedPlant.maxHp = Math.max(baseMax, scaledHp);
        revivedPlant.hp = scaledHp;
      }
      return true;
    },

    _w6b_resolveImitaterMorphSeconds(pcat, tierProps) {
      const pam = pcat && pcat.id ? this._getPam("plant", pcat.id) : null;
      const rigApi = window.SolsticeAnimRig;
      if (rigApi && pam && pam.clips) {
        const clipName = rigApi.firstExistingClip ? rigApi.firstExistingClip(pam, ["attack", "special", "spin", "idle"]) : null;
        if (clipName) {
          const evSec = (typeof rigApi.getClipEventTime === "function")
            ? rigApi.getClipEventTime(pam, clipName, ["use_special", "use_action"], -1)
            : -1;
          if (evSec > 0) return evSec;
          const evDelay = rigApi.getClipFireDelay ? rigApi.getClipFireDelay(pam, clipName, 0, pcat) : 0;
          if (evDelay > 0) return evDelay;
        }
      }
      return 23.0 / 30.0;
    },

    _w6b_isZombieInChewExclude(z, chewExcludeSpec) {
      if (!z) return true;
      const zChain = Array.isArray(z.classChain) ? z.classChain : [];
      const zCandIds = [z.typeName, z.id];
      if (Array.isArray(z.aliases)) {
        for (let ai = 0; ai < z.aliases.length; ai++) zCandIds.push(z.aliases[ai]);
      }
      return Boolean(
        z.isBoss ||
        z.isGarg ||
        z.isZombossMech ||
        z.isGeneralActor ||
        this._h2_hasItem(zChain, "ZombieGargantuar") ||
        this._h2_hasItem(zChain, "ZombieZombossMech") ||
        this._h2_hasItem(zChain, "ZombieGeneralBase") ||
        this._h2_evalListSpec(chewExcludeSpec, zCandIds, zChain)
      );
    },

    _w6b_stripWarpAndLaneSubsystems(z, condList, healZombie) {
      if (!z) return;
      const listLow = Array.isArray(condList) ? condList.map((c) => String(c || "").toLowerCase()) : [];
      const hasAnyList = listLow.length > 0;
      const shouldStrip = (tok) => !hasAnyList || this._h2_hasItem(listLow, tok);

      if (shouldStrip("chill") || shouldStrip("chilled")) z.chillTimer = 0;
      if (shouldStrip("freeze") || shouldStrip("frozen") || shouldStrip("icecubed")) z.freezeTimer = 0;
      if (shouldStrip("stun") || shouldStrip("stunned") || shouldStrip("zombossstun")) {
        z.stunTimer = 0;
        z.sunFxTimer = 0;
        z.headStunFxTimer = 0;
        z.stallFxTimer = 0;
      }
      if (shouldStrip("butter") || shouldStrip("buttered")) z.butterTimer = 0;
      if (shouldStrip("stalled")) z.stallTimer = 0;
      if (shouldStrip("sapped")) z.sapTimer = 0;
      if (shouldStrip("poisoned") || shouldStrip("contagiouspoison")) {
        z.poisonTimer = 0;
        z._poisonRem = 0;
        z._poisonStacks = 0;
      }
      if (shouldStrip("gummed")) {
        z.gumTimer = 0;
        z.gumHp = 0;
      }
      if (z.impPorterPitchState && !z.impPorterPitchState.tentSpawned) {
        z.impPorterPitchState = null;
      }
      z._pendingWindupAction = null;
      z.fishermanHookState = null;
      if (z.swingState) {
        z.swingState = null;
        z.zHeightBoard = 0;
      }
      if (z.parachutePhase) {
        z.parachutePhase = null;
        z._parachuteLanded = true;
        z.zHeightBoard = 0;
      }
      if (hasAnyList && this._h2_hasItem(listLow, "shrunken")) {
        z.shrunk = false;
        if (z.condTimers && typeof z.condTimers === "object") z.condTimers.shrunk = 0;
      }
      if (z.speedCondTimers && typeof z.speedCondTimers === "object") {
        const sks = Object.keys(z.speedCondTimers);
        for (let si = 0; si < sks.length; si++) {
          const sk = sks[si];
          if (!hasAnyList || this._h2_hasItem(listLow, sk.toLowerCase())) {
            delete z.speedCondTimers[sk];
          }
        }
      }
      if (z.activeConditions instanceof Map) {
        for (const [ak] of z.activeConditions.entries()) {
          if (!hasAnyList || this._h2_hasItem(listLow, String(ak).toLowerCase())) {
            z.activeConditions.delete(ak);
          }
        }
      }

      z.slideCooldown = 0;
      z.laneChangeTimer = 0;
      z.laneChangeFromRow = undefined;
      z.laneChangeToRow = undefined;
      z.visualRow = z.row;

      z.sunBeanMult = 0;
      z.sunBeanRem = 0;
      z._sunBeanAcc = 0;
      z.chiliPoisonTimer = 0;
      z._chiliChoking = false;
      z._chiliFlatulence = null;
      z.eating = false;
      if (Array.isArray(z._stickyBombs) && z._stickyBombs.length > 0) {
        for (let sbi = 0; sbi < z._stickyBombs.length; sbi++) {
          const sb = z._stickyBombs[sbi];
          if (sb) {
            sb.detonated = true;
            if (sb.pendingObj) sb.pendingObj.rem = -1;
          }
        }
        z._stickyBombs = [];
      }

      if (healZombie) {
        if (typeof z.maxHp === "number" && z.maxHp > 0) {
          z.hp = z.maxHp;
        }
      }
    },

    _w6b_collectTeleportatoTargets(p, prof, tierProps) {
      const limit = Math.max(1, Math.round(Number((prof && prof.suffixStats.TeleportationUnitLimit) ?? tierProps.TeleportationUnitLimit ?? 3)));
      const cannotTp = tierProps.CannotTeleport || null;
      const cands = this.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
        if (z.isZombossMech || z.isGeneralActor) return false;
        const zChain = z.classChain || [];
        if (this._h2_hasItem(zChain, "ZombieZombossMech") || this._h2_hasItem(zChain, "ZombieGeneralBase")) return false;
        if (cannotTp && !this._h2_evalListSpec(cannotTp, [z.id, z.typeName], zChain)) return false;
        return true;
      });
      cands.sort((a, b) => {
        const colA = Math.floor((a.x - LAWN_X) / CELL_W);
        const colB = Math.floor((b.x - LAWN_X) / CELL_W);
        if (colA !== colB) return colA - colB;
        if (a.row !== b.row) return a.row - b.row;
        return a.x - b.x;
      });
      const picked = [];
      for (let i = 0; i < cands.length && picked.length < limit; i++) {
        picked.push(cands[i]);
      }
      return picked;
    },

    _w6b_warpZombiesToTeleportato(p, targets, tierProps) {
      if (!p || !Array.isArray(targets)) return;
      p._teleportatoWarpedAlready = true;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      for (let i = 0; i < targets.length; i++) {
        const z = targets[i];
        if (!z || z.hp <= 0 || !this.zombies.includes(z)) continue;
        this._w6b_stripWarpAndLaneSubsystems(z, tierProps && tierProps.ConditionsRemovedByWarping, false);
        z.x = cx;
        z.row = p.row;
        z.visualRow = p.row;
        z.eating = false;
      }
    },

    _w6b_stepTeleportatoMine(p, prof, tierProps, dt) {
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      if (!p.teleportatoPhase) {
        const targets = this._w6b_collectTeleportatoTargets(p, prof, tierProps);
        if (!targets.length) return false;
        p.teleportatoPhase = "warp_out";
        p.teleportatoTargets = targets;
        p.teleportatoTimer = Math.max(0.05, Number(tierProps.TimeOfWarpOut ?? 1.0));
        this._triggerPlantAttackAnim(p, p.teleportatoTimer + Number(tierProps.TimeZombieIsGone ?? 0.5) + Number(tierProps.TimeOfWarpIn ?? 1.0), "attack");
        for (let i = 0; i < targets.length; i++) {
          targets[i].stunTimer = Math.max(targets[i].stunTimer || 0, p.teleportatoTimer + 0.1);
        }
        return true;
      }
      p.teleportatoTimer -= dt;
      if (p.teleportatoPhase === "warp_out" && p.teleportatoTimer <= 0) {
        p.teleportatoPhase = "gone";
        p.teleportatoTimer = Math.max(0.05, Number(tierProps.TimeZombieIsGone ?? 0.5));
        if (Array.isArray(p.teleportatoTargets)) {
          for (let i = 0; i < p.teleportatoTargets.length; i++) {
            const tz = p.teleportatoTargets[i];
            if (tz && tz.hp > 0) tz.stunTimer = Math.max(tz.stunTimer || 0, p.teleportatoTimer + 0.1);
          }
        }
      }
      if (p.teleportatoPhase === "gone" && p.teleportatoTimer <= 0) {
        p.teleportatoPhase = "warp_in";
        p.teleportatoTimer = Math.max(0.05, Number(tierProps.TimeOfWarpIn ?? 1.0));
        this._w6b_warpZombiesToTeleportato(p, p.teleportatoTargets || [], tierProps);
        if (Array.isArray(p.teleportatoTargets)) {
          for (let i = 0; i < p.teleportatoTargets.length; i++) {
            const tz = p.teleportatoTargets[i];
            if (tz && tz.hp > 0) {
              tz.x = cx;
              tz.row = p.row;
              tz.visualRow = p.row;
              tz.stunTimer = Math.max(tz.stunTimer || 0, p.teleportatoTimer + 0.05);
            }
          }
        }
      }
      if (p.teleportatoPhase === "warp_in") {
        if (Array.isArray(p.teleportatoTargets)) {
          for (let i = 0; i < p.teleportatoTargets.length; i++) {
            const tz = p.teleportatoTargets[i];
            if (tz && tz.hp > 0 && this.zombies.includes(tz)) {
              tz.x = cx;
              tz.row = p.row;
              tz.visualRow = p.row;
            }
          }
        }
        if (p.teleportatoTimer <= 0) {
          this._detonatePotatoMine(p);
          return true;
        }
      }
      return true;
    },

    _w6b_stepChomperPf(p, prof, tierProps, dt) {
      const st = p.chomperPfState;
      if (!st) return;
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const minX = footX - 30 * BOARD_TO_PX;
      if (st.phase === "suction") {
        st.rem -= dt;
        const suctionSpd = Math.max(64, Number(tierProps.SuctionSpeed ?? 4) * 64.0) * BOARD_TO_PX;
        const pfBiteDmg = Number((prof && prof.suffixStats.PFChewDamage) ?? tierProps.PFChewDamage ?? 1200);
        const laneCands = this.zombies
          .filter((z) => z && z.hp > 0 && !z.hypnotized && !z.flying && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano && z.row === p.row && z.x >= minX)
          .sort((a, b) => a.x - b.x);
        let activeUnresolved = 0;
        for (let i = 0; i < laneCands.length && i < st.maxTargets; i++) {
          const z = laneCands[i];
          const unswallowable = this._w6b_isZombieInChewExclude(z, p.chewExclude);
          if (unswallowable && st.bittenSet.has(z)) continue;
          activeUnresolved++;
          const stopX = footX + (unswallowable ? 50.0 : 20.0) * BOARD_TO_PX;
          if (z.x > stopX && dt > 0) {
            z.x = Math.max(stopX, z.x - suctionSpd * dt);
          }
          if (z.x <= stopX + 8 || st.rem <= 0) {
            if (unswallowable) {
              st.bittenSet.add(z);
              this._damageZombie(z, pfBiteDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            } else if (st.gobbled < st.maxTargets) {
              st.gobbled++;
              this._dropZombieLootAndScoreOnce(z);
              const zi = this.zombies.indexOf(z);
              if (zi !== -1) this.zombies.splice(zi, 1);
            }
          }
        }
        if (!st.gridBitten) {
          st.gridBitten = true;
          const actRectPf = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || null;
          const chRightPf = actRectPf ? Math.max(40, Number(actRectPf.mX || -30) + Number(actRectPf.mWidth || 130)) * BOARD_TO_PX : 100 * BOARD_TO_PX;
          for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
            const gPf = this.gridItems[gi];
            if (!gPf || gPf.row !== p.row) continue;
            const ok = typeof this._h4_isBiteableObstacleGridItem === "function"
              ? this._h4_isBiteableObstacleGridItem(gPf)
              : Boolean(gPf.destructible && gPf.hp > 0);
            if (!ok) continue;
            const gx = gPf.worldX ?? (LAWN_X + (gPf.col + 0.5) * CELL_W);
            if (gx >= minX && gx <= footX + chRightPf) {
              gPf.hp -= pfBiteDmg;
              if (gPf.hp <= 0 && typeof this._h4_destroyGridItemWithEffects === "function") {
                this._h4_destroyGridItemWithEffects(gi, false);
              }
            }
          }
        }
        if (st.rem <= 0) {
          st.phase = "swallow";
          st.rem = Number(st.offDur || (59.0 / 30.0));
        }
      } else if (st.phase === "swallow") {
        st.rem -= dt;
        if (st.rem <= 0) {
          st.phase = "burp";
          st.rem = Number(st.burpDur || (31.0 / 30.0));
        }
      } else if (st.phase === "burp") {
        st.rem -= dt;
        const burpSpd = Math.max(32, Number(tierProps.BurpingSpeed ?? 2) * 64.0) * BOARD_TO_PX;
        const maxRightX = LAWN_X + (COLS - 0.25) * CELL_W;
        for (let i = 0; i < this.zombies.length; i++) {
          const z = this.zombies[i];
          if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
          if (z.row !== p.row || z.x < minX || (z.isStiltwalker && !z.stiltsLost)) continue;
          z.x = Math.min(maxRightX, z.x + burpSpd * dt);
        }
        if (st.rem <= 0) {
          st.phase = "burp_end";
          st.rem = Number(st.burpEndDur || (21.0 / 30.0));
        }
      } else {
        st.rem -= dt;
        if (st.rem <= 0) {
          p.chomperPfState = null;
          p._pfClipSeq = null;
          p.chewTimer = 0;
          p.burpTimer = 0;
          p.pfTimer = 0;
          p.fireTimer = 0.1;
        }
      }
    },

    _w6b_triggerToadstoolPf(p, prof, tierProps) {
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const maxTargets = Math.max(1, Number(tierProps.PFMaxNumberOfTargets ?? 8));
      const pfRange = Math.max(1.0, Number(tierProps.PFTongueRange ?? 8.0));
      const offRowMinOffset = Number(tierProps.TongueOffRowRangeOffset ?? 2);
      const slapDmg = Number(tierProps.PFTongueSlapDamage ?? 30);
      const sunPerKill = Number(
        (prof && prof.suffixStats.PFAmountOfSunProducedPerZombie) ??
        tierProps.PFAmountOfSunProducedPerZombie ??
        100
      );
      const cands = this.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
        if (z.flying && this._w6b_isZombieInChewExclude(z, p.chewExclude)) return false;
        const zCol = (z.x - LAWN_X) / CELL_W;
        if (z.row !== p.row && zCol < p.col + offRowMinOffset) return false;
        const distTiles = Math.hypot((z.x - footX) / CELL_W, z.row - p.row);
        return distTiles <= pfRange;
      });
      cands.sort((a, b) => {
        const sameA = a.row === p.row ? 0 : 1;
        const sameB = b.row === p.row ? 0 : 1;
        if (sameA !== sameB) return sameA - sameB;
        return Math.hypot(a.x - footX, (a.row - p.row) * CELL_H) - Math.hypot(b.x - footX, (b.row - p.row) * CELL_H);
      });
      let pfKills = 0;
      for (let i = 0; i < cands.length && i < maxTargets; i++) {
        const tz = cands[i];
        if (this._w6b_isZombieInChewExclude(tz, p.chewExclude)) {
          this._damageZombie(tz, slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        } else {
          this._dropZombieLootAndScoreOnce(tz);
          const zi = this.zombies.indexOf(tz);
          if (zi !== -1) this.zombies.splice(zi, 1);
          pfKills++;
        }
      }
      if (pfKills > 0) {
        const pfChew = Math.max(0, Number(tierProps.PFChewTimeSeconds ?? 3.0));
        if (pfChew > 0) {
          p.chewTimer = pfChew;
          p.chewingRem = pfChew;
          p.burpTimeSeconds = 0.4;
          p.toadstoolPendingPfSun = (p.toadstoolPendingPfSun || 0) + pfKills * Math.max(0, sunPerKill);
        } else if (sunPerKill > 0) {
          const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
          this._spawnSunOrb(footX, footY - 24, pfKills * sunPerKill, null, false);
        }
      }
    },

    _w6b_findGrimroseTargets(p, tierProps, fullBoard, maxCount, excludeSet) {
      const deathExcl = tierProps.ZombieDeathExcludeList || null;
      const cands = this.zombies.filter((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.isSpawnedFlying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return false;
        if (excludeSet && excludeSet.has(z)) return false;
        if (!fullBoard && z.row !== p.row) return false;
        return z.x >= LAWN_X - 16 && z.x <= LAWN_X + COLS * CELL_W;
      });
      const scoreOf = (z) => {
        const undrag = this._w6b_isZombieInChewExclude(z, deathExcl);
        return undrag ? -1 : Math.trunc(z.hp + (z.armorHp || 0));
      };
      cands.sort((a, b) => {
        const sDiff = scoreOf(b) - scoreOf(a);
        if (sDiff !== 0) return sDiff;
        return a.x - b.x;
      });
      const out = [];
      for (let i = 0; i < cands.length && out.length < maxCount; i++) {
        out.push(cands[i]);
      }
      return out;
    },

    _w6b_applyGrimroseStrike(p, prof, tierProps, tz) {
      if (!tz || tz.hp <= 0 || !this.zombies.includes(tz)) return false;
      const deathExcl = tierProps.ZombieDeathExcludeList || null;
      const undrag = this._w6b_isZombieInChewExclude(tz, deathExcl);
      const slapDmg = Number((prof && prof.suffixStats.SlapDamage) ?? tierProps.SlapDamage ?? 1600);
      this._getPam("popanim", "POPANIM_EFFECTS_GRAVEBUSTER_DIRT");
      this.splats.push({ pam: "POPANIM_EFFECTS_GRAVEBUSTER_DIRT", clip: "gravebuster_dirt_anim", x: tz.x, y: LAWN_Y + (tz.row + ZOMBIE_CELL_Y) * CELL_H, scale: 0.85, elapsed: 0, dur: 0.55 });
      if (undrag) {
        this._damageZombie(tz, slapDmg, true, [], false, { damageFlags: ["bypass_shield"] });
      } else {
        this._dropZombieLootAndScoreOnce(tz);
        const zi = this.zombies.indexOf(tz);
        if (zi !== -1) this.zombies.splice(zi, 1);
      }
      return true;
    },

    _w6b_stepGrimrosePf(p, prof, tierProps, dt) {
      const pfSt = p.grimrosePfState;
      if (!pfSt) return;
      pfSt.stepTimer -= dt;
      while (pfSt.stepTimer <= 0 && pfSt.remainingKills > 0) {
        const nextArr = this._w6b_findGrimroseTargets(p, tierProps, true, 1, pfSt.hitSet);
        if (!nextArr.length) {
          pfSt.remainingKills = 0;
          break;
        }
        const tz = nextArr[0];
        pfSt.hitSet.add(tz);
        this._w6b_applyGrimroseStrike(p, prof, tierProps, tz);
        pfSt.remainingKills--;
        pfSt.stepTimer += 0.16;
      }
      if (pfSt.remainingKills <= 0) {
        p.grimrosePfState = null;
        p.hiding = false;
        p.grimroseCooldown = Math.max(p.grimroseCooldown || 0, 0.35);
      }
    },

    _w6b_stepGrimrose(p, prof, tierProps, dt) {
      if (p.grimrosePfState) {
        this._w6b_stepGrimrosePf(p, prof, tierProps, dt);
        return false;
      }
      if ((p.pfTimer || 0) > 0) {
        return false;
      }
      const maxCharges = p.shadowPowered
        ? Math.max(1, Number(tierProps.NumTimesToActivateWhenPowered ?? 4))
        : Math.max(1, Number(tierProps.NumTimesToActivateWhenNotPowered ?? 2));
      if (!p.grimroseDragState && (p.grimroseActivations || 0) >= maxCharges) {
        p.pfTimer = 0;
        p._pfClipSeq = null;
        p.hp = 0;
        const pIdx = this.plants.indexOf(p);
        if (pIdx !== -1) this.plants.splice(pIdx, 1);
        return true;
      }
      if ((p.grimroseCooldown || 0) > 0) {
        p.grimroseCooldown = Math.max(0, p.grimroseCooldown - dt);
      }
      if (p.grimroseDragState) {
        p.grimroseDragState.rem -= dt;
        if (p.grimroseDragState.rem <= 0) {
          const tgt = p.grimroseDragState.target;
          p.grimroseDragState = null;
          if (this._w6b_applyGrimroseStrike(p, prof, tierProps, tgt)) {
            p.grimroseActivations = (p.grimroseActivations || 0) + 1;
          }
          const curMax = p.shadowPowered
            ? Math.max(1, Number(tierProps.NumTimesToActivateWhenPowered ?? 4))
            : Math.max(1, Number(tierProps.NumTimesToActivateWhenNotPowered ?? 2));
          if ((p.grimroseActivations || 0) >= curMax) {
            p.pfTimer = 0;
            p._pfClipSeq = null;
            p.hp = 0;
            const pIdx = this.plants.indexOf(p);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
            return true;
          }
          p.hiding = false;
          p.grimroseCooldown = 0.30;
        }
        return false;
      }
      if ((p.grimroseCooldown || 0) > 0) return false;
      const picked = this._w6b_findGrimroseTargets(p, tierProps, Boolean(p.shadowPowered), 1, null);
      if (!picked.length) return false;
      const tgt = picked[0];
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const stretchSpd = Math.max(600, Number((tierProps.ShadowStretcherProps && tierProps.ShadowStretcherProps.StretchSpeed) || 6000));
      const distBoard = Math.hypot((tgt.x - cx) / BOARD_TO_PX, (tgt.row - p.row) * 76.0);
      const pam = this._getPam("plant", p.id);
      const rigApi = window.SolsticeAnimRig;
      let animDelay = 0.14;
      if (rigApi && pam && pam.clips) {
        const atkC = rigApi.firstExistingClip ? rigApi.firstExistingClip(pam, ["attack", "special"]) : null;
        if (atkC) {
          const evD = rigApi.getClipFireDelay ? rigApi.getClipFireDelay(pam, atkC, 0, p) : 0;
          if (evD > 0) animDelay = evD;
        }
      }
      this._triggerPlantAttackAnim(p, Math.max(0.45, animDelay + 0.2), "attack");
      p.hiding = true;
      p.grimroseDragState = {
        target: tgt,
        rem: animDelay + (distBoard / stretchSpd),
      };
      return false;
    },

    _w6b_stepSpikeweedPf(p, tierProps, dt) {
      if (!p || (p.spikePfRem || 0) <= 0) return;
      p.spikePfRem = Math.max(0, p.spikePfRem - dt);
      p.pfTimer = p.spikePfRem;
      p.fireTimer = p.spikePfRem > 0 ? 9999 : 0.1;

      const targetX = LAWN_X + p.col * CELL_W + 28.0 * BOARD_TO_PX;
      const cx = LAWN_X + (p.col + 0.5) * CELL_W;
      const pullPxPerSec = Math.max(64, Number(tierProps.PFConveyorSpeed ?? 4) * 64.0) * BOARD_TO_PX;
      const rowDps = Math.max(0, Number(tierProps.PlantFoodDPS ?? 50));
      const spikeCd = Math.max(0.05, Number(tierProps.PFSpikeCooldown ?? 0.2));
      const spikeDmg = Math.max(0, Number(tierProps.PFSpikeDamage ?? 10));

      p.spikePfTickTimer = (p.spikePfTickTimer || 0) - dt;
      const doTileSpike = p.spikePfTickTimer <= 0;
      if (doTileSpike) {
        p.spikePfTickTimer += spikeCd;
        if (p.spikePfTickTimer <= 0) p.spikePfTickTimer = spikeCd;
      }

      for (let zi = this.zombies.length - 1; zi >= 0; zi--) {
        const z = this.zombies[zi];
        if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (z.row !== p.row || z.x <= LAWN_X || z.x > LAWN_X + COLS * CELL_W) continue;
        if (z.isStiltwalker && !z.stiltsLost) continue;

        const zChain = z.classChain || [];
        if (z.isStandaloneBarrel || this._h2_hasItem(zChain, "ZombiePirateBarrel")) {
          z.hp = 0;
          z._vaporizeImmediate = true;
          this._dropZombieLootAndScoreOnce(z);
          this.zombies.splice(zi, 1);
          continue;
        }
        if ((z.isBarrelRoller || this._h2_hasItem(zChain, "ZombiePirateBarrelPusher")) && !z.barrelBroken && typeof this._popPirateBarrelImps === "function") {
          z.barrelBroken = true;
          this._popPirateBarrelImps(z);
        }

        const diffX = targetX - z.x;
        if (Math.abs(diffX) > 0.5) {
          const stepPx = Math.min(Math.abs(diffX), pullPxPerSec * dt);
          z.x += diffX > 0 ? stepPx : -stepPx;
        }
        if (rowDps > 0 && dt > 0) {
          this._damageZombie(z, rowDps * dt, true, [], false, { damageFlags: ["bypass_shield"], noFlash: true });
        }
        if (doTileSpike && z.hp > 0 && spikeDmg > 0 && Math.abs(z.x - cx) <= CELL_W * 0.55) {
          this._damageZombie(z, spikeDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        }
      }
    },

    _w6b_stepElectricCurrant(p, prof, dt) {
      let partnerRight = null;
      let partnerDown = null;
      let anyPartner = null;
      for (let oi = 0; oi < this.plants.length; oi++) {
        const op = this.plants[oi];
        if (!op || op === p || op.hp <= 0 || this._isPlantFrozenSolid(op)) continue;
        if (!this._h2_hasItem(op.frameworkChain || [], "PlantElectricCurrant")) continue;
        if (op.row === p.row && op.col > p.col) {
          if (!partnerRight || op.col < partnerRight.col) partnerRight = op;
        } else if (op.col === p.col && op.row > p.row) {
          if (!partnerDown || op.row < partnerDown.row) partnerDown = op;
        } else if ((op.row === p.row && op.col < p.col) || (op.col === p.col && op.row < p.row)) {
          if (!anyPartner) anyPartner = op;
        }
      }
      p.currantPartner = partnerDown || partnerRight || anyPartner;
      const acts = (prof && prof.actions) || p.actions || [];
      const lFlag = this._h2_condName(5) || "lightning";
      const gridIdx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;

      const hasOwnedFence = Boolean(partnerRight || partnerDown);
      if (hasOwnedFence) {
        p.currantBeamTimer = (p.currantBeamTimer || 0) - dt;
        if (p.currantBeamTimer <= 0) {
          const poweredH = Boolean(partnerRight && (p.currantPowered || partnerRight.currantPowered || (p.pfTimer || 0) > 0 || (partnerRight.pfTimer || 0) > 0));
          const poweredV = Boolean(partnerDown && (p.currantPowered || partnerDown.currantPowered || (p.pfTimer || 0) > 0 || (partnerDown.pfTimer || 0) > 0));
          const usePfCd = poweredH || poweredV;
          const actFence = usePfCd ? (acts[3] || acts[1] || acts[2] || acts[0]) : (acts[2] || acts[0]);
          p.currantBeamTimer = Math.max(0.05, Number((actFence && actFence.CooldownTimeMin) ?? 0.23));

          const dmgNormFence = Number((acts[2] && acts[2].Damage) ?? (acts[0] && acts[0].Damage) ?? 10);
          const dmgPfFence = Number((acts[3] && acts[3].Damage) ?? (acts[1] && acts[1].Damage) ?? 20);
          const hitZMap = new Map();

          if (partnerRight) {
            const segDmg = poweredH ? dmgPfFence : dmgNormFence;
            const rightBoundCol = partnerRight.col + 1;
            const minX = LAWN_X + p.col * CELL_W + 10;
            const maxX = LAWN_X + rightBoundCol * CELL_W - 10;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const z = this.zombies[zi];
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
              if (z.row === p.row && z.x >= minX && z.x <= maxX) {
                hitZMap.set(z, Math.max(hitZMap.get(z) || 0, segDmg));
              }
            }
            for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
              const g = this.gridItems[gi];
              if (g && g.destructible && g.row === p.row && g.col >= p.col && g.col <= partnerRight.col) {
                g.hp -= segDmg;
                if (g.hp <= 0) {
                  const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
                  if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(gi, false);
                  else {
                    this._recordDestroyedGridItem(g.id);
                    this.gridItems.splice(gi, 1);
                  }
                }
              }
            }
          }

          if (partnerDown) {
            const segDmg = poweredV ? dmgPfFence : dmgNormFence;
            const colX = LAWN_X + (p.col + 0.5) * CELL_W;
            const halfW = 35 * BOARD_TO_PX;
            for (let zi = 0; zi < this.zombies.length; zi++) {
              const z = this.zombies[zi];
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
              if (z.row >= p.row && z.row <= partnerDown.row && Math.abs(z.x - colX) <= halfW) {
                hitZMap.set(z, Math.max(hitZMap.get(z) || 0, segDmg));
              }
            }
            for (let gi = this.gridItems.length - 1; gi >= 0; gi--) {
              const g = this.gridItems[gi];
              if (g && g.destructible && g.col === p.col && g.row >= p.row && g.row <= partnerDown.row) {
                g.hp -= segDmg;
                if (g.hp <= 0) {
                  const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
                  if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) this._shatterIceBlockItem(gi, false);
                  else {
                    this._recordDestroyedGridItem(g.id);
                    this.gridItems.splice(gi, 1);
                  }
                }
              }
            }
          }

          hitZMap.forEach((dmgVal, z) => {
            if (z && z.hp > 0) {
              this._damageZombie(z, dmgVal, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
            }
          });
        }
      } else if (!anyPartner) {
        p.currantTileTimer = (p.currantTileTimer || 0) - dt;
        if (p.currantTileTimer <= 0) {
          const selfPowered = Boolean(p.currantPowered || (p.pfTimer || 0) > 0);
          const selfAct = selfPowered ? (acts[1] || acts[0]) : acts[0];
          p.currantTileTimer = Math.max(0.05, Number((selfAct && selfAct.CooldownTimeMin) ?? 0.23));
          const selfDmg = Number((selfAct && selfAct.Damage) ?? (selfPowered ? 20 : 10));
          const cx = LAWN_X + (p.col + 0.5) * CELL_W;
          const halfTile = (selfPowered ? 40 : 30) * BOARD_TO_PX;
          for (let zi = 0; zi < this.zombies.length; zi++) {
            const z = this.zombies[zi];
            if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
            if (z.row === p.row && Math.abs(z.x - cx) <= halfTile) {
              this._damageZombie(z, selfDmg, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
            }
          }
        }
      }
    },

    _w6b_stepZoybeanPod(p, prof, tierProps, dt, footX) {
      const artCenter = tierProps.ArtCenter || null;
      const rawCycle = Number(tierProps.CycleTime || 0);
      const isContainerSpawner = Boolean(artCenter && Number(artCenter.x || 0) >= 50000 && rawCycle > 0 && rawCycle < 50000);
      if (isContainerSpawner || p.isZombiePlacer) {
        return;
      }

      p.fireTimer = 999999;
      p.zoySpawnTimer = 0;
      const chargeMult = Math.max(0.01, Number(tierProps.ChargeTimeMultiplier || 1.0));
      const pam = this._getPam("plant", p.id);
      const rigApi = window.SolsticeAnimRig;
      const hasPamClips = Boolean(rigApi && pam && pam.clips && Object.keys(pam.clips).length > 0);

      const getStageTransName = (stg) => (stg <= 1 ? "transition" : `transition${stg}`);
      const getStageIdleName = (stg) => (stg <= 1 ? "idle" : `idle${stg}`);
      const getTransDur = (stg) => {
        const tName = getStageTransName(stg);
        const rawD = hasPamClips ? rigApi.getClipDuration(pam, tName, 1.0) : 1.0;
        return Math.max(0.05, rawD / chargeMult);
      };
      const getIdleDur = (stg) => {
        if (rawCycle > 0 && rawCycle < 9000) {
          let sumTrans = 0;
          for (let s = 1; s <= 4; s++) {
            const tName = getStageTransName(s);
            sumTrans += hasPamClips ? rigApi.getClipDuration(pam, tName, 1.0) : 1.0;
          }
          const perIdle = Math.max(0.05, (rawCycle - sumTrans) * 0.25);
          return perIdle / chargeMult;
        }
        const iName = getStageIdleName(stg);
        const rawD = hasPamClips ? rigApi.getClipDuration(pam, iName, 3.5) : 3.5;
        return Math.max(0.05, rawD / chargeMult);
      };

      if (!p.zoyStage) p.zoyStage = 1;
      if ((p.zoyPhaseTimer || 0) <= 0 && !p.zoyTransitionClip) {
        p.zoyPhaseTimer = getIdleDur(p.zoyStage);
        p.zoyPhaseElapsed = 0;
      }

      const chillMul = p.frostStage === 2 ? 0.48 : p.frostStage === 1 ? 0.68 : 1.0;
      const stepDt = dt * chillMul;
      p.zoyPhaseTimer -= stepDt;
      p.zoyPhaseElapsed = (p.zoyPhaseElapsed || 0) + stepDt;

      if (p.zoyTransitionClip) {
        if (p.zoyStage === 4 && !p.zoySmokeOpened) {
          let smokeOpenSec = getTransDur(4) * 0.5;
          if (hasPamClips && rigApi.getClipEventTime) {
            const evT = rigApi.getClipEventTime(pam, p.zoyTransitionClip, ["smoke_open"], -1);
            if (evT >= 0) {
              smokeOpenSec = evT / chargeMult;
            } else if (rigApi.getClipFireDelay) {
              const fd = rigApi.getClipFireDelay(pam, p.zoyTransitionClip, 0.5, p);
              if (fd >= 0) smokeOpenSec = fd / chargeMult;
            }
          }
          if (p.zoyPhaseElapsed >= smokeOpenSec || p.zoyPhaseTimer <= 0) {
            p.zoySmokeOpened = true;
            const zId = String(
              (prof && prof.stringSuffixStats && prof.stringSuffixStats.ZombieTypeToSpawn) ||
              tierProps.ZombieTypeToSpawn ||
              ""
            );
            if (zId && this.zombieMap && this.zombieMap.has(zId.toLowerCase())) {
              const zFriend = this.spawnZombie(zId, p.row, footX + 9.0 * BOARD_TO_PX, false);
              if (zFriend) {
                zFriend.hypnotized = true;
                zFriend.walkingRight = true;
                zFriend.canTriggerWin = false;
              }
            }
          }
        }
        if (p.zoyPhaseTimer <= 0) {
          const nextStg = p.zoyStage >= 4 ? 1 : (p.zoyStage + 1);
          p.zoyStage = nextStg;
          p.zoyTransitionClip = null;
          p.zoySmokeOpened = false;
          p.zoyPhaseTimer = getIdleDur(nextStg);
          p.zoyPhaseElapsed = 0;
        }
      } else if (p.zoyPhaseTimer <= 0) {
        p.zoyTransitionClip = getStageTransName(p.zoyStage);
        p.zoySmokeOpened = false;
        p.zoyPhaseTimer = getTransDur(p.zoyStage);
        p.zoyPhaseElapsed = 0;
      }
    },
  });
}
export default installPlantFrameworkRuntime;
