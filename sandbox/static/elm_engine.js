/* ============================================================================
 * Solstice ELM Ver-9.2 Studio & Inline Wave Engine (static/elm_engine.js)
 * Bilingual (EN default / VI) spreadsheet-faithful implementation of ELM Ver-9.2:
 *  - Autopoints Point Guide ("a+b" & "a+b,c,d..."), Flag x2.5, Auto-Flag cost, Escalation
 *  - Mod Profiles (ECL, VNL, GT, SHW, AUZ, FLN) with exact Escalation ratios & timing rules
 *  - #EventInfo modifiers (AP1..5, APT, APF, ML1..5, MLS^0.2, MFW), Events!D6 & Events!D7
 *  - Inline ELM Control Bar & 5-Row + Random (🎲) Matrix integrated directly into Waves & actions
 *  - 0-Wave Quick Initializer (12 / 16 / 21 waves + 1-click Auto-Fill)
 *  - 18-Type ELM Event Builder (5x9 Grid Mode & 5x5 Dino Matrix) + Live Event Inspector
 *  - Complete Initial & Settings (Extended Grid x-5..13 y-1..15, 5x9 Mold, Pirate Planks,
 *    Constant Grid Spawn, Custom Portals, Whitelist/Blacklist CSV, Sun Dropper, Conveyor, Vasebreaker)
 *  - Summary Analytics (Row 1..5, 🎲, Total) & Pure-Stdlib .xlsx / Level Code!D9 Sync
 * ============================================================================ */
(function () {
  "use strict";

  const assetVer = "?v=158";
  let elmCatalog = {
    version: "ELM Ver-9.2 [ECL Alpha 3.5]",
    defaultPointGuide: "6+3",
    defaultFlagCost: 1.0,
    flagWaveMultiplier: 2.5,
    zombieCosts: {},
    vnlZombieCosts: {},
    modProfiles: [],
    modProfileRules: {},
    defaultModules: {},
    dictionary: [],
  };
  let catalogLoadedPromise = null;
  const activeRefreshListeners = new Set();

  function isVi() {
    return Boolean(window.SolsticeI18n && typeof window.SolsticeI18n.getLang === "function" && window.SolsticeI18n.getLang() === "vi");
  }

  function tx(enStr, viStr) {
    return isVi() ? viStr : enStr;
  }

  window.addEventListener("solstice-lang-changed", () => {
    activeRefreshListeners.forEach((fn) => {
      try { fn(); } catch (_) {}
    });
  });

  function ensureElmCatalogLoaded() {
    if (!catalogLoadedPromise) {
      catalogLoadedPromise = fetch(`/elm_codenames.json${assetVer}`)
        .then((r) => (r && r.ok ? r.json() : null))
        .then((data) => {
          if (data && typeof data === "object") {
            elmCatalog = {
              ...elmCatalog,
              ...data,
              zombieCosts: (data.zombieCosts && typeof data.zombieCosts === "object") ? data.zombieCosts : {},
            };
          }
          activeRefreshListeners.forEach((fn) => {
            try { fn(); } catch (_) {}
          });
          return elmCatalog;
        })
        .catch(() => elmCatalog);
    }
    return catalogLoadedPromise;
  }

  function excelRound0(val) {
    const num = Number(val) || 0;
    return num >= 0 ? Math.floor(num + 0.5 + 1e-12) : -Math.floor(Math.abs(num) + 0.5 + 1e-12);
  }

  // icons are the game's own art (the same pictures as game_icons.mjs)
  const gico = (id, alt = "") => `<img class="gico" alt="${alt}" title="${alt}" draggable="false" src="/api/asset/ui/${id}.png">`;
  const FLAG_ICO = () => gico("IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT", "flag");
  const RAND_ICO = () => gico("IMAGE_UI_JOUST_AVATARS_AVATAR_MYSTERY", tx("random lane", "hàng ngẫu nhiên"));
  const PF_ICO = () => gico("IMAGE_UI_DANGERROOM_PLANTFOOD_ICON", "Plant Food");
  const AUTO_ICO = () => gico("IMAGE_UI_PERKS_RIFT_ICON_SHOCKWAVE");

  function escHtml(s) {
    return String(s === null || s === undefined ? "" : s)
      .replace(/&/g, "&amp;")
      .replace(/</g, "&lt;")
      .replace(/>/g, "&gt;")
      .replace(/"/g, "&quot;");
  }

  function parseCodenameToken(rawTok) {
    const s = String(rawTok || "").trim();
    if (!s) return { id: "", domain: "" };
    const zeroIdx = 0;
    if (s.startsWith("RTID(") && s.endsWith(")")) {
      const inner = s.slice(5, -1);
      const atIdx = inner.lastIndexOf("@");
      if (atIdx >= 0) {
        return { id: inner.slice(zeroIdx, atIdx).trim(), domain: inner.slice(atIdx + 1).trim() };
      }
      return { id: inner.trim(), domain: "" };
    }
    if (s.endsWith("@")) {
      return { id: s.slice(zeroIdx, -1).trim(), domain: "CurrentLevel" };
    }
    return { id: s, domain: "" };
  }

  function extractLocalAliases(state) {
    const set = new Set();
    if (!state || typeof state !== "object") return set;
    const bdoc = state._baseDoc || state.baseDoc || state.source;
    if (bdoc && Array.isArray(bdoc.objects)) {
      for (let i = 0; i < bdoc.objects.length; i++) {
        const o = bdoc.objects[i];
        if (o && Array.isArray(o.aliases)) {
          for (let j = 0; j < o.aliases.length; j++) {
            if (o.aliases[j]) set.add(String(o.aliases[j]));
          }
        }
      }
    }
    if (Array.isArray(state.customZombies)) {
      for (let i = 0; i < state.customZombies.length; i++) {
        const cz = state.customZombies[i];
        if (cz && cz.alias) set.add(String(cz.alias));
      }
    }
    return set;
  }

  // The RTID domain of an imported wave zombie entry ({id, row, count, _ref}): the editor state drops it, so it is
  // read back from the source object the entry came from (_ref.path into state.source, e.g. Zombies[i].Type =
  // "RTID(bull_miniboss@CurrentLevel)").
  function zombieEntryDomain(state, ze) {
    if (!ze) return "";
    if (ze.domain) return String(ze.domain);
    const ref = ze._ref;
    const src = state && (state.source || state._baseDoc || state.baseDoc);
    if (!ref || !Array.isArray(ref.path) || !src) return "";
    let cur = src;
    for (let i = 0; i < ref.path.length; i++) {
      if (cur == null) return "";
      cur = cur[ref.path[i]];
    }
    const tok = cur && typeof cur === "object" ? (cur.Type || cur.type || "") : "";
    return typeof tok === "string" ? parseCodenameToken(tok).domain : "";
  }

  // Zombies Present of an ELM level (Waves sheet list = the "#zombies" header of an ELM export), or null
  function zombiesPresentList(meta) {
    if (Array.isArray(meta.zombiesPresent) && meta.zombiesPresent.length) return meta.zombiesPresent.map((x) => String(x).trim()).filter(Boolean);
    if (typeof meta.headerZombies === "string" && meta.headerZombies.trim()) {
      return meta.headerZombies.split(",").map((x) => x.trim()).filter(Boolean);
    }
    return null;
  }

  function toElmCodename(rawId, domain, localAliases) {
    const p = parseCodenameToken(rawId);
    if (!p.id) return "";
    const dom = domain || p.domain;
    if (dom === "CurrentLevel" || dom === "." || (localAliases && localAliases.has(p.id))) {
      return `${p.id}@`;
    }
    return p.id;
  }

  function lookupZombieCost(codename, customCosts, modType) {
    const p = parseCodenameToken(codename);
    if (!p.id) return 0;
    const isVnl = String(modType || "ECL").toUpperCase() === "VNL";
    const baseTbl = (isVnl && elmCatalog.vnlZombieCosts)
      ? { ...(elmCatalog.zombieCosts || {}), ...elmCatalog.vnlZombieCosts }
      : (elmCatalog.zombieCosts || {});
    const cands = [
      String(codename || "").trim(),
      String(codename || "").trim().toLowerCase(),
      p.id,
      p.id.toLowerCase(),
      `${p.id}@`,
      `${p.id.toLowerCase()}@`,
    ];
    if (customCosts && typeof customCosts === "object") {
      for (let i = 0; i < cands.length; i++) {
        const k = cands[i];
        if (Object.prototype.hasOwnProperty.call(customCosts, k) && customCosts[k] !== "" && Number.isFinite(Number(customCosts[k]))) {
          return Number(customCosts[k]);
        }
      }
    }
    for (let i = 0; i < cands.length; i++) {
      const k = cands[i];
      if (Object.prototype.hasOwnProperty.call(baseTbl, k) && Number.isFinite(Number(baseTbl[k]))) {
        return Number(baseTbl[k]);
      }
      const matchKey = Object.keys(baseTbl).find((bk) => bk.toLowerCase() === k);
      if (matchKey !== undefined && Number.isFinite(Number(baseTbl[matchKey]))) {
        return Number(baseTbl[matchKey]);
      }
    }
    return 0;
  }

  function evaluatePointGuideRaw(pointGuide, waveNum) {
    const s = String(pointGuide || "0+0").trim();
    if (!s) return 0;
    const zeroIdx = 0;
    const w = Math.max(1, Math.round(Number(waveNum) || 1));
    if (s.indexOf(",") >= 0) {
      const parts = s.split(",").map((x) => x.trim()).filter(Boolean);
      const anchors = [];
      let inc = 0;
      for (let i = 0; i < parts.length; i++) {
        const pt = parts[i];
        const plusIdx = pt.indexOf("+");
        if (plusIdx >= 0) {
          anchors.push(Number(pt.slice(zeroIdx, plusIdx).trim()) || 0);
          inc = Number(pt.slice(plusIdx + 1).trim()) || 0;
        } else {
          anchors.push(Number(pt) || 0);
        }
      }
      if (w <= anchors.length) return anchors[w - 1];
      const lastAnchor = anchors.length ? anchors[anchors.length - 1] : 0;
      return lastAnchor + inc * (w - Math.max(1, anchors.length));
    }
    const pIdx = s.indexOf("+");
    if (pIdx >= 0) {
      const a = Number(s.slice(zeroIdx, pIdx).trim()) || 0;
      const b = Number(s.slice(pIdx + 1).trim()) || 0;
      return a + b * (w - 1);
    }
    return Number(s) || 0;
  }

  function evaluatePointGuideWave(pointGuide, waveNum, isFlag) {
    const raw = evaluatePointGuideRaw(pointGuide, waveNum);
    return isFlag ? excelRound0(2.5 * raw) : excelRound0(raw);
  }

  function parseEventInfoTokens(rawStr) {
    const out = {
      addLane: [0, 0, 0, 0, 0],
      addTotal: 0,
      addPf: 0,
      multLane: [1, 1, 1, 1, 1],
      multShared: 1,
      multFullWave: 1,
    };
    if (!rawStr) return out;
    const toks = String(rawStr).split(/[,;|\s]+/).map((t) => t.trim()).filter(Boolean);
    for (let i = 0; i < toks.length; i++) {
      const m = /^([A-Za-z0-9]+)-([+-]?\d+(?:\.\d+)?)$/.exec(toks[i]);
      if (!m) continue;
      const code = m[1].toUpperCase();
      const val = Number(m[2]);
      if (!Number.isFinite(val)) continue;
      if (/^AP[1-5]$/.test(code)) out.addLane[Number(code.charAt(2)) - 1] += val;
      else if (code === "APT") out.addTotal += val;
      else if (code === "APF") out.addPf += val;
      else if (/^ML[1-5]$/.test(code)) out.multLane[Number(code.charAt(2)) - 1] *= val;
      else if (code === "MLS") out.multShared *= Math.max(0, val);
      else if (code === "MFW") out.multFullWave *= val;
    }
    return out;
  }

  function ensureElmMeta(state) {
    if (!state || typeof state !== "object") return {};
    if (!state.elmMeta || typeof state.elmMeta !== "object") {
      state.elmMeta = {
        levelName: (state.meta && state.meta.name) || "",
        description: (state.meta && state.meta.description) || "",
        modType: "ECL",
        pointGuide: elmCatalog.defaultPointGuide || "6+3",
        customCosts: {},
        waveComments: {},
        waveRandomise: {},
        waveEventInfo: {},
        includeEvents: true,
        includeEventPoints: false,
        eventCostMultiplier: false,
        autoFlag: true,
        flagZombieCost: 1.0,
        includeEscalation: false,
        showInlineMatrix: true,
      };
    }
    if (!state.elmMeta.modType) state.elmMeta.modType = "ECL";
    if (!state.elmMeta.customCosts) state.elmMeta.customCosts = {};
    if (!state.elmMeta.waveComments) state.elmMeta.waveComments = {};
    if (!state.elmMeta.waveRandomise) state.elmMeta.waveRandomise = {};
    if (!state.elmMeta.waveEventInfo) state.elmMeta.waveEventInfo = {};
    if (!state.elmMeta.pointGuide) state.elmMeta.pointGuide = "6+3";
    if (state.elmMeta.includeEvents === undefined) state.elmMeta.includeEvents = true;
    if (state.elmMeta.includeEventPoints === undefined) state.elmMeta.includeEventPoints = false;
    if (state.elmMeta.eventCostMultiplier === undefined) state.elmMeta.eventCostMultiplier = false;
    if (state.elmMeta.autoFlag === undefined) state.elmMeta.autoFlag = true;
    if (state.elmMeta.flagZombieCost === undefined) state.elmMeta.flagZombieCost = 1.0;
    if (state.elmMeta.showInlineMatrix === undefined) state.elmMeta.showInlineMatrix = true;
    return state.elmMeta;
  }

  function ensurePrimaryJitterAction(wObj, wNum) {
    if (!Array.isArray(wObj.actions)) wObj.actions = [];
    let act = wObj.actions.find((a) => a && a.objclass === "SpawnZombiesJitteredWaveActionProps");
    if (!act) {
      act = {
        alias: `Wave${wNum}`,
        objclass: "SpawnZombiesJitteredWaveActionProps",
        fields: { AdditionalPlantfood: 0 },
        zombies: [],
      };
      wObj.actions.unshift(act);
    }
    if (!Array.isArray(act.zombies)) act.zombies = [];
    if (!act.fields) act.fields = {};
    return act;
  }

  function resizeLevelWaves(state, targetCount) {
    const n = Math.max(0, Math.min(200, Math.round(Number(targetCount) || 0)));
    if (!Array.isArray(state.waves)) state.waves = [];
    const isNewWaveList = state.waves.length === 0;
    while (state.waves.length < n) {
      const wn = state.waves.length + 1;
      state.waves.push({
        actions: [{
          alias: `Wave${wn}`,
          objclass: "SpawnZombiesJitteredWaveActionProps",
          fields: { AdditionalPlantfood: 0 },
          zombies: [],
        }],
      });
    }
    if (n > 0 && state.waves.length > n) {
      state.waves.length = n;
    }
    if (!state.waveConfig) state.waveConfig = {};
    state.waveConfig.waveCount = state.waves.length;
    // the mod profile's interval is written for a new wave list only: an existing level that leaves it out runs
    // with the game's default of 10, and writing another value would change how it plays
    if (!state.waveConfig.flagInterval && isNewWaveList) {
      const meta = ensureElmMeta(state);
      const rules = (elmCatalog.modProfileRules && elmCatalog.modProfileRules[meta.modType]) || {};
      state.waveConfig.flagInterval = Number(rules.defaultFlagInterval || 7);
    }
    return state.waves.length;
  }

  function applyModProfileDefaults(state, modType) {
    const meta = ensureElmMeta(state);
    const mt = String(modType || meta.modType || "ECL").toUpperCase();
    meta.modType = mt;
    const rules = (elmCatalog.modProfileRules && elmCatalog.modProfileRules[mt]) || {};
    if (!state.meta) state.meta = {};
    if (!state.waveConfig) state.waveConfig = {};
    if (rules.startingSun !== undefined) state.meta.startingSun = rules.startingSun;
    if (rules.defaultFlagInterval !== undefined) state.waveConfig.flagInterval = rules.defaultFlagInterval;
    const sbMode = (state.seedBank && state.seedBank.mode) || "chooser";
    const isLastStand = Boolean(state.challenges && state.challenges.lastStand);
    if (isLastStand && rules.wave1DelayLastStand !== undefined) {
      state.waveConfig.firstWaveSecs = rules.wave1DelayLastStand;
    } else if (sbMode === "conveyor" && rules.wave1DelayConveyor !== undefined) {
      state.waveConfig.firstWaveConveyorSecs = rules.wave1DelayConveyor;
    } else if (rules.wave1DelaySeedbank !== undefined) {
      state.waveConfig.firstWaveSecs = rules.wave1DelaySeedbank;
    }
  }

  function computeSummary(state) {
    const st = state || {};
    const meta = ensureElmMeta(st);
    const modType = String(meta.modType || "ECL").toUpperCase();
    const profRules = (elmCatalog.modProfileRules && elmCatalog.modProfileRules[modType]) || {};
    const escRatio = Number(profRules.escalationRatio || 100) || 100;
    const pointGuide = String(meta.pointGuide || "6+3").trim();
    const customCosts = meta.customCosts || {};
    const includeEvents = Boolean(meta.includeEvents);
    const includeEventPoints = Boolean(meta.includeEventPoints);
    const eventCostMult = Boolean(meta.eventCostMultiplier);
    const evFactor = eventCostMult ? 1.25 : 1.0;
    const autoFlag = Boolean(meta.autoFlag);
    const flagCost = Number(meta.flagZombieCost ?? 1.0) || 1.0;
    const includeEsc = Boolean(meta.includeEscalation);

    const wcfg = st.waveConfig || {};
    const flagInterval = Math.max(1, Math.round(Number(wcfg.flagInterval || 10)));
    const esc = wcfg.escalation || {};
    const escStart = Number(esc.startingPoints || 0);
    const escInc = Number(esc.pointIncrement || 0);
    const localAliases = extractLocalAliases(st);

    const countsWavesOnly = new Map();
    const countsWithEvents = new Map();
    const order = [];
    const addCount = (mapRef, cname, row1To5, cnt) => {
      if (!cname || cnt <= 0) return;
      if (order.indexOf(cname) < 0) order.push(cname);
      if (!mapRef.has(cname)) mapRef.set(cname, [0, 0, 0, 0, 0, 0]);
      const vec = mapRef.get(cname);
      const slot = (row1To5 >= 1 && row1To5 <= 5) ? (row1To5 - 1) : 5;
      vec[slot] += cnt;
    };

    const waves = Array.isArray(st.waves) ? st.waves : [];
    const waveRows = [];
    let totalPf = 0;

    for (let wi = 0; wi < waves.length; wi++) {
      const wNum = wi + 1;
      const wObj = waves[wi] || {};
      const isFlag = Boolean((wNum % flagInterval) === 0 || wObj.isFlag);
      const guidePts = evaluatePointGuideWave(pointGuide, wNum, isFlag);
      const evMod = parseEventInfoTokens((meta.waveEventInfo && meta.waveEventInfo[String(wNum)]) || "");
      const sharedPow = evMod.multShared > 0 ? Math.pow(evMod.multShared, 0.2) : 0;
      const laneMults = [0, 1, 2, 3, 4].map((r) => evMod.multLane[r] * sharedPow * evMod.multFullWave);

      let lanePts = [0, 0, 0, 0, 0];
      let randomPts = 0;
      let eventPts = 0;
      let wavePf = excelRound0(evMod.addPf);
      let waveZCount = 0;
      const acts = Array.isArray(wObj.actions) ? wObj.actions : [];

      let primaryIdx = -1;
      for (let ai = 0; ai < acts.length; ai++) {
        if (acts[ai] && acts[ai].objclass === "SpawnZombiesJitteredWaveActionProps") {
          primaryIdx = ai;
          break;
        }
      }

      for (let ai = 0; ai < acts.length; ai++) {
        const act = acts[ai];
        if (!act) continue;
        const isPrimary = ai === primaryIdx;
        const cls = String(act.objclass || "");
        const f = act.fields || {};
        wavePf += Math.max(0, Math.round(Number(f.AdditionalPlantfood || 0)));

        const zArr = Array.isArray(act.zombies) ? act.zombies : [];
        for (let zi = 0; zi < zArr.length; zi++) {
          const ze = zArr[zi];
          if (!ze || !ze.id) continue;
          const cnt = Math.max(1, Math.round(Number(ze.count || 1)));
          waveZCount += cnt;
          const rNum = Number(ze.row);
          const rowSlot = (Number.isFinite(rNum) && rNum >= 1 && rNum <= 5) ? Math.round(rNum) : 0;
          const cname = toElmCodename(ze.id, zombieEntryDomain(st, ze), localAliases);
          const zCost = lookupZombieCost(cname, customCosts, modType);
          if (ze.plantfood) wavePf += cnt;
          if (isPrimary) {
            addCount(countsWavesOnly, cname, rowSlot, cnt);
            addCount(countsWithEvents, cname, rowSlot, cnt);
            if (rowSlot >= 1 && rowSlot <= 5) {
              lanePts[rowSlot - 1] += zCost * cnt * laneMults[rowSlot - 1];
            } else {
              const avgM = (laneMults[0] + laneMults[1] + laneMults[2] + laneMults[3] + laneMults[4]) / 5;
              randomPts += zCost * cnt * avgM;
            }
          } else {
            addCount(countsWithEvents, cname, rowSlot, cnt);
            eventPts += zCost * cnt * evFactor;
          }
        }

        if (!zArr.length) {
          let spId = "";
          let spCnt = 0;
          if (cls.indexOf("Rain") >= 0) {
            spId = String(f.SpiderZombieName || f.ZombieName || "");
            spCnt = Math.round(Number(f.SpiderCount ?? f.ZombieCount ?? 0));
          } else if (cls === "BeachStageEventZombieSpawnerProps") {
            spId = String(f.ZombieName || "");
            spCnt = Math.round(Number(f.ZombieCount ?? 0));
          } else if (cls === "RaidingPartyZombieSpawnerProps") {
            spId = String(f.ZombieName || elmCatalog.raidingDefaultCodename || "");
            spCnt = Math.round(Number(f.SwashbucklerCount ?? 0));
          }
          if (spId && spCnt > 0) {
            waveZCount += spCnt;
            const cname = toElmCodename(spId, "", localAliases);
            addCount(countsWithEvents, cname, 0, spCnt);
            eventPts += lookupZombieCost(cname, customCosts, modType) * spCnt * evFactor;
          }
        }
      }

      const addEach = evMod.addTotal / 5;
      for (let r = 0; r < 5; r++) {
        lanePts[r] += (evMod.addLane[r] + addEach) * laneMults[r];
      }
      const isRandRows = Boolean(meta.waveRandomise && meta.waveRandomise[String(wNum)]);
      if (isRandRows && (lanePts[0] + lanePts[1] + lanePts[2] + lanePts[3] + lanePts[4] + randomPts) > 0) {
        const pooled = (lanePts[0] + lanePts[1] + lanePts[2] + lanePts[3] + lanePts[4] + randomPts) / 5;
        const avgLm = Math.max(1e-9, (laneMults[0] + laneMults[1] + laneMults[2] + laneMults[3] + laneMults[4]) / 5);
        lanePts = [0, 1, 2, 3, 4].map((r) => pooled * laneMults[r] / avgLm);
        randomPts = 0;
      }

      const avgMult = (laneMults[0] + laneMults[1] + laneMults[2] + laneMults[3] + laneMults[4]) / 5;
      const suppressFlag = Boolean(wcfg.suppressFlagZombie);
      const autoFlagPts = (isFlag && autoFlag && !suppressFlag) ? (flagCost * avgMult) : 0;
      const rawEsc = (escStart + escInc * (wNum - 1)) / escRatio;
      const escPts = (includeEsc && rawEsc > 0) ? (isFlag ? Math.floor(2.5 * rawEsc) : Math.floor(rawEsc)) : 0;
      const usedPts = lanePts[0] + lanePts[1] + lanePts[2] + lanePts[3] + lanePts[4] + randomPts + (includeEventPoints ? eventPts : 0) + autoFlagPts;
      const targetPts = guidePts + escPts;
      totalPf += wavePf;

      waveRows.push({
        wave: wNum,
        primaryIdx,
        isFlag,
        zombieCount: waveZCount,
        guidePoints: guidePts,
        escalationPoints: escPts,
        targetPoints: targetPts,
        usedPoints: Math.round(usedPts * 100) / 100,
        remainingPoints: Math.round((targetPts - usedPts) * 100) / 100,
        lanePoints: lanePts.map((x) => Math.round(x * 100) / 100),
        randomPoints: Math.round(randomPts * 100) / 100,
        eventPoints: Math.round(eventPts * 100) / 100,
        autoFlagPoints: Math.round(autoFlagPts * 100) / 100,
        plantFood: wavePf,
        eventCount: Math.max(0, acts.length - (primaryIdx >= 0 ? 1 : 0)),
        comment: String((meta.waveComments && meta.waveComments[String(wNum)]) || wObj.comment || ""),
        eventInfo: String((meta.waveEventInfo && meta.waveEventInfo[String(wNum)]) || ""),
      });
    }

    const activeMap = includeEvents ? countsWithEvents : countsWavesOnly;
    const allVec = [0, 0, 0, 0, 0, 0];
    const zombieRows = [];
    // ELM Summary lists the Waves sheet's Zombies Present (Autopoints rows), in that order; zombies outside the list
    // (custom JSON events) are not counted
    const present = zombiesPresentList(meta);
    const rowOrder = present || order;
    for (let i = 0; i < rowOrder.length; i++) {
      const cname = rowOrder[i];
      const vec = activeMap.get(cname) || [0, 0, 0, 0, 0, 0];
      const tot = vec[0] + vec[1] + vec[2] + vec[3] + vec[4] + vec[5];
      for (let k = 0; k < 6; k++) allVec[k] += vec[k];
      zombieRows.push({
        codename: cname,
        cost: lookupZombieCost(cname, customCosts, modType),
        rows: [vec[0], vec[1], vec[2], vec[3], vec[4]],
        random: vec[5],
        total: tot,
      });
    }

    return {
      modType,
      pointGuide,
      flagInterval,
      includeEvents,
      includeEventPoints,
      eventCostMultiplier: eventCostMult,
      autoFlag,
      flagZombieCost: flagCost,
      includeEscalation: includeEsc,
      waveCount: waves.length,
      totalPlantFood: totalPf,
      allZombies: {
        rows: [allVec[0], allVec[1], allVec[2], allVec[3], allVec[4]],
        random: allVec[5],
        total: allVec[0] + allVec[1] + allVec[2] + allVec[3] + allVec[4] + allVec[5],
      },
      zombiesPresent: present,
      allZombiesWavesOnly: (() => {
        const v = [0, 0, 0, 0, 0, 0];
        countsWavesOnly.forEach((arr, cn) => { if (present && present.indexOf(cn) < 0) return; for (let k = 0; k < 6; k++) v[k] += arr[k]; });
        return { rows: [v[0], v[1], v[2], v[3], v[4]], random: v[5], total: v[0] + v[1] + v[2] + v[3] + v[4] + v[5] };
      })(),
      allZombiesWithEvents: (() => {
        const v = [0, 0, 0, 0, 0, 0];
        countsWithEvents.forEach((arr, cn) => { if (present && present.indexOf(cn) < 0) return; for (let k = 0; k < 6; k++) v[k] += arr[k]; });
        return { rows: [v[0], v[1], v[2], v[3], v[4]], random: v[5], total: v[0] + v[1] + v[2] + v[3] + v[4] + v[5] };
      })(),
      zombies: zombieRows,
      waves: waveRows,
    };
  }

  function runAutoFillWaves(st) {
    const meta = ensureElmMeta(st);
    if (!Array.isArray(st.waves) || !st.waves.length) {
      resizeLevelWaves(st, 21);
    }
    const sum = computeSummary(st);
    let pool = sum.zombies.filter((z) => z.cost > 0 && z.codename.toLowerCase().indexOf("flag") < 0);
    if (!pool.length) {
      const curProf = String(meta.modType || "ECL").toUpperCase() === "VNL" ? "VNL" : "ECL";
      const dict = (Array.isArray(elmCatalog.dictionary) ? elmCatalog.dictionary : []).filter((d) => !d.profile || d.profile === curProf);
      const stageStr = String((st.meta && st.meta.stage) || "").toLowerCase().replace(/stage$/, "");
      let stageMatches = stageStr ? dict.filter((d) => d.codename.toLowerCase().startsWith(stageStr) && d.cost > 0 && d.cost <= 8 && d.codename.toLowerCase().indexOf("flag") < 0) : [];
      if (!stageMatches.length) {
        stageMatches = dict.filter((d) => d.cost > 0 && d.cost <= 8 && d.codename.toLowerCase().indexOf("flag") < 0);
      }
      pool = stageMatches.filter((_, idx) => idx < 6).map((d) => ({
        codename: d.codename,
        cost: lookupZombieCost(d.codename, meta.customCosts, meta.modType),
      })).filter((p) => p.cost > 0);
    }
    if (!pool.length) return 0;
    pool.sort((a, b) => b.cost - a.cost);
    const minCost = pool[pool.length - 1].cost || 1;
    let filledCnt = 0;
    for (let wi = 0; wi < st.waves.length; wi++) {
      let rem = sum.waves[wi].remainingPoints;
      if (rem < minCost) continue;
      const pAct = ensurePrimaryJitterAction(st.waves[wi], wi + 1);
      let laneCursor = wi % 5;
      let guard = 0;
      while (rem >= minCost - 1e-6 && guard < 64) {
        guard++;
        const affordable = pool.filter((p) => p.cost <= rem + 1e-6 && p.cost <= Math.max(4, (wi + 1) * 2.5));
        const pick = affordable.length ? affordable[guard % affordable.length] : pool[pool.length - 1];
        if (!pick || pick.cost > rem + 1e-6) break;
        const parsed = parseCodenameToken(pick.codename);
        const rowNum = (meta.waveRandomise && meta.waveRandomise[String(wi + 1)]) ? null : ((laneCursor % 5) + 1);
        laneCursor++;
        pAct.zombies.push({ id: parsed.id, domain: parsed.domain || "", row: rowNum, count: 1, plantfood: false });
        rem -= pick.cost;
        filledCnt++;
      }
    }
    return filledCnt;
  }

  function renderSingleWaveMatrixHtml(st, wi, sum, localAliases, activeBrushZombieId) {
    const meta = ensureElmMeta(st);
    const wObj = (st.waves && st.waves[wi]) || {};
    const wSum = sum.waves[wi];
    if (!wSum) return "";
    const wNum = wi + 1;
    const pAct = (wSum.primaryIdx >= 0 && wObj.actions) ? wObj.actions[wSum.primaryIdx] : null;
    const laneMap = { 1: [], 2: [], 3: [], 4: [], 5: [], 0: [] };
    if (pAct && Array.isArray(pAct.zombies)) {
      for (let zi = 0; zi < pAct.zombies.length; zi++) {
        const ze = pAct.zombies[zi];
        if (!ze || !ze.id) continue;
        const rn = Number(ze.row);
        const kLane = (Number.isFinite(rn) && rn >= 1 && rn <= 5) ? Math.round(rn) : 0;
        laneMap[kLane].push({ idx: zi, ze, cname: toElmCodename(ze.id, zombieEntryDomain(st, ze), localAliases) });
      }
    }
    const deltaCls = Math.abs(wSum.remainingPoints) < 0.01 ? "ok" : (wSum.remainingPoints > 0 ? "under" : "over");
    const remTxt = `${wSum.remainingPoints >= 0 ? "+" : ""}${wSum.remainingPoints} ${tx("rem", "dư")}`;
    let out = `
      <div class="elm-wave-box ${wSum.isFlag ? "is-flag" : ""}">
        <div class="elm-wave-hdr">
          <strong>#${wNum}${wSum.isFlag ? ` ${FLAG_ICO()}` : ""}</strong>
          <span class="elm-pts-pill ${deltaCls}" title="${tx("Used / Point Guide Budget", "Đã dùng / Ngân sách Point Guide")}">
            ${wSum.usedPoints} / ${wSum.targetPoints} ${tx("pts", "đ")} (${remTxt})
          </span>
          <label class="elm-mini-inp" title="${tx("ELM Randomise Rows: move all zombies in this wave to random rows and split budget evenly across 5 lanes", "ELM Randomise Rows: gộp toàn bộ quái sang hàng ngẫu nhiên và chia đều điểm 5 hàng")}">
            <input type="checkbox" data-wrnd="${wNum}" ${(meta.waveRandomise && meta.waveRandomise[String(wNum)]) ? "checked" : ""} /> ${tx("Rand", "Ngẫu")}
          </label>
          <label class="elm-mini-inp">PF:
            <input type="number" min="0" max="10" data-wpf="${wi}" value="${Number((pAct && pAct.fields && pAct.fields.AdditionalPlantfood) || 0)}" />
          </label>
          <input type="text" class="elm-evinfo-inp" data-wevinfo="${wNum}" placeholder="#EventInfo (AP1-2, MLS-1.5...)" value="${escHtml(wSum.eventInfo)}" title="${tx("ELM #EventInfo modifiers: AP1..5-x, APT-x, APF-x, ML1..5-x, MLS-x, MFW-x", "Hệ số ELM #EventInfo: AP1..5-x, APT-x, APF-x, ML1..5-x, MLS-x, MFW-x")}" />
        </div>
        <div class="elm-lanes-table">`;

    const laneKeys = [1, 2, 3, 4, 5, 0];
    for (let li = 0; li < laneKeys.length; li++) {
      const lk = laneKeys[li];
      const laneLbl = lk === 0 ? RAND_ICO() : `R${lk}`;
      const lPts = lk === 0 ? wSum.randomPoints : wSum.lanePoints[lk - 1];
      const entries = laneMap[lk];
      out += `
          <div class="elm-lane-row" data-lanedrop="${wi}:${lk}">
            <span class="elm-lane-lbl">${laneLbl} <em>(${lPts})</em></span>
            <div class="elm-lane-zlist">
              ${entries.map((ent) => `
                <span class="elm-zpill">
                  ${escHtml(ent.cname)}${Number(ent.ze.count || 1) > 1 ? `×${ent.ze.count}` : ""}${ent.ze.plantfood ? PF_ICO() : ""}
                  <button type="button" data-zpf="${wi}:${ent.idx}" title="${tx("Toggle Plant Food", "Bật/tắt Plant Food")}">${PF_ICO()}</button>
                  <button type="button" data-zdel="${wi}:${ent.idx}" title="${tx("Remove", "Xóa")}">×</button>
                </span>
              `).join("")}
              <input type="text" class="elm-zadd-inp" data-zadd="${wi}:${lk}" placeholder="${tx("+ codename (Enter)", "+ mã zom (Enter)")}" />
              ${activeBrushZombieId ? `<button type="button" class="elm-brush-add" data-zbrush="${wi}:${lk}" title="${tx("Add selected zombie brush", "Thêm quái đang chọn trên cọ")}">+ ${escHtml(activeBrushZombieId)}</button>` : ""}
            </div>
          </div>`;
    }

    out += `
        </div>
        <div class="elm-wave-foot">
          <input type="text" class="elm-cmt-inp" data-wcmt="${wNum}" placeholder="${tx(`Wave #${wNum} comment...`, `Ghi chú đợt #${wNum}...`)}" value="${escHtml(wSum.comment)}" />
          ${wSum.eventCount > 0 ? `<span class="elm-ev-count">${wSum.eventCount} ${tx("ev", "event")} (${wSum.eventPoints} ${tx("pts", "đ")})</span>` : ""}
        </div>
      </div>`;
    return out;
  }

  function bindWaveMatrixInteractions(containerEl, st, notifyChanged, getBrushZombieId) {
    if (!containerEl) return;
    const meta = ensureElmMeta(st);

    containerEl.querySelectorAll("[data-wrnd]").forEach((chk) => {
      chk.onchange = () => {
        const wn = String(chk.dataset.wrnd);
        meta.waveRandomise[wn] = chk.checked;
        const wi = Number(wn) - 1;
        if (chk.checked && st.waves && st.waves[wi]) {
          const pAct = ensurePrimaryJitterAction(st.waves[wi], wi + 1);
          pAct.zombies.forEach((z) => { if (z) z.row = null; });
        }
        notifyChanged(tx(`Wave #${wn} Randomise Rows = ${chk.checked}`, `Đợt #${wn} Randomise Rows = ${chk.checked}`), true);
      };
    });

    containerEl.querySelectorAll("[data-wpf]").forEach((inp) => {
      inp.onchange = () => {
        const wi = Number(inp.dataset.wpf);
        if (st.waves && st.waves[wi]) {
          const pAct = ensurePrimaryJitterAction(st.waves[wi], wi + 1);
          pAct.fields.AdditionalPlantfood = Math.max(0, Math.round(Number(inp.value) || 0));
          notifyChanged(tx(`Wave #${wi + 1} PF = ${pAct.fields.AdditionalPlantfood}`, `Đợt #${wi + 1} PF = ${pAct.fields.AdditionalPlantfood}`), true);
        }
      };
    });

    containerEl.querySelectorAll("[data-wevinfo]").forEach((inp) => {
      inp.onchange = () => {
        meta.waveEventInfo[String(inp.dataset.wevinfo)] = inp.value.trim();
        notifyChanged("", false);
      };
    });

    containerEl.querySelectorAll("[data-wcmt]").forEach((inp) => {
      inp.onchange = () => {
        meta.waveComments[String(inp.dataset.wcmt)] = inp.value.trim();
        notifyChanged("", false);
      };
    });

    containerEl.querySelectorAll("[data-zpf]").forEach((btn) => {
      btn.onclick = () => {
        const [wiStr, ziStr] = btn.dataset.zpf.split(":");
        const wi = Number(wiStr);
        const zi = Number(ziStr);
        const pAct = st.waves && st.waves[wi] && ensurePrimaryJitterAction(st.waves[wi], wi + 1);
        if (pAct && pAct.zombies[zi]) {
          pAct.zombies[zi].plantfood = !pAct.zombies[zi].plantfood;
          notifyChanged("", true);
        }
      };
    });

    containerEl.querySelectorAll("[data-zdel]").forEach((btn) => {
      btn.onclick = () => {
        const [wiStr, ziStr] = btn.dataset.zdel.split(":");
        const wi = Number(wiStr);
        const zi = Number(ziStr);
        const pAct = st.waves && st.waves[wi] && ensurePrimaryJitterAction(st.waves[wi], wi + 1);
        if (pAct && pAct.zombies[zi]) {
          pAct.zombies.splice(zi, 1);
          notifyChanged("", true);
        }
      };
    });

    containerEl.querySelectorAll("[data-zbrush]").forEach((btn) => {
      btn.onclick = () => {
        const zid = typeof getBrushZombieId === "function" ? getBrushZombieId() : "";
        if (!zid) return;
        const [wiStr, lkStr] = btn.dataset.zbrush.split(":");
        const wi = Number(wiStr);
        const lk = Number(lkStr);
        if (!st.waves || !st.waves[wi]) return;
        const pAct = ensurePrimaryJitterAction(st.waves[wi], wi + 1);
        pAct.zombies.push({ id: zid, domain: "", row: lk >= 1 && lk <= 5 ? lk : null, count: 1, plantfood: false });
        notifyChanged(tx(`Added ${zid} to Wave #${wi + 1} ${lk ? `R${lk}` : tx("random lane", "hàng ngẫu nhiên")}`, `Đã thêm ${zid} vào Đợt #${wi + 1} ${lk ? `R${lk}` : tx("random lane", "hàng ngẫu nhiên")}`), true);
      };
    });

    containerEl.querySelectorAll("[data-lanedrop]").forEach((rowEl) => {
      rowEl.ondragover = (ev) => {
        ev.preventDefault();
        rowEl.classList.add("drag-hover");
      };
      rowEl.ondragleave = () => rowEl.classList.remove("drag-hover");
      rowEl.ondrop = (ev) => {
        ev.preventDefault();
        rowEl.classList.remove("drag-hover");
        try {
          const d = JSON.parse(ev.dataTransfer.getData("application/json"));
          if (d && d.kind === "zombie" && d.id) {
            const [wiStr, lkStr] = rowEl.dataset.lanedrop.split(":");
            const wi = Number(wiStr);
            const lk = Number(lkStr);
            if (!st.waves || !st.waves[wi]) return;
            const pAct = ensurePrimaryJitterAction(st.waves[wi], wi + 1);
            pAct.zombies.push({ id: d.id, domain: "", row: lk >= 1 && lk <= 5 ? lk : null, count: 1, plantfood: false });
            notifyChanged(tx(`Dropped ${d.id} onto Wave #${wi + 1} ${lk ? `R${lk}` : tx("random lane", "hàng ngẫu nhiên")}`, `Đã thả ${d.id} vào Đợt #${wi + 1} ${lk ? `R${lk}` : tx("random lane", "hàng ngẫu nhiên")}`), true);
          }
        } catch (_) {}
      };
    });

    containerEl.querySelectorAll("[data-zadd]").forEach((inp) => {
      inp.onkeydown = (ev) => {
        if (ev.key !== "Enter") return;
        ev.preventDefault();
        const raw = inp.value.trim();
        if (!raw) return;
        const [wiStr, lkStr] = inp.dataset.zadd.split(":");
        const wi = Number(wiStr);
        const lk = Number(lkStr);
        if (!st.waves || !st.waves[wi]) return;
        const pAct = ensurePrimaryJitterAction(st.waves[wi], wi + 1);
        const items = raw.split(/[,;]+/).map((s) => s.trim()).filter(Boolean);
        for (let ii = 0; ii < items.length; ii++) {
          let tok = items[ii];
          let cnt = 1;
          const mCnt = /^(.+?)[x×](\d+)$/i.exec(tok);
          if (mCnt) {
            tok = mCnt[1].trim();
            cnt = Math.max(1, Number(mCnt[2]) || 1);
          }
          const parsed = parseCodenameToken(tok);
          if (parsed.id) {
            pAct.zombies.push({
              id: parsed.id,
              domain: parsed.domain || "",
              row: lk >= 1 && lk <= 5 ? lk : null,
              count: cnt,
              plantfood: false,
            });
          }
        }
        inp.value = "";
        notifyChanged(tx(`Added zombie(s) to Wave #${wi + 1} ${lk ? `R${lk}` : tx("random lane", "hàng ngẫu nhiên")}`, `Đã thêm quái vào Đợt #${wi + 1} ${lk ? `R${lk}` : tx("random lane", "hàng ngẫu nhiên")}`), true);
      };
    });
  }

  function renderEmptyWavesQuickInitHtml() {
    return `
      <div class="elm-empty-init">
        <div class="elm-sec-title">${tx("ELM Ver-9.2 Quick Wave Initializer (0 Waves)", "Khởi tạo nhanh Đợt quái chuẩn ELM Ver-9.2 (Đang 0 đợt)")}</div>
        <div class="elm-muted">${tx("Create an ELM wave skeleton aligned with your Point Guide & Flag Interval, or import an ELM .xlsx workbook:", "Tạo khung đợt quái chuẩn ELM khớp Point Guide & Chu kỳ Cờ, hoặc nhập trực tiếp bảng tính ELM .xlsx:")}</div>
        <div class="elm-quick-presets">
          <button type="button" class="tbtn" data-elm-qwaves="12">${tx("+ 12 Waves", "+ 12 Đợt")}</button>
          <button type="button" class="tbtn" data-elm-qwaves="16">${tx("+ 16 Waves", "+ 16 Đợt")}</button>
          <button type="button" class="tbtn accent" data-elm-qwaves="21">${tx("+ 21 Waves (3 Flags)", "+ 21 Đợt (3 Cờ)")}</button>
          <button type="button" class="tbtn warn-flat" data-elm-qwaves="autofill21">${AUTO_ICO()}${tx("21W + Auto-Fill", "21 Đợt + Auto-Fill")}</button>
          <button type="button" class="tbtn" data-elm-qwaves="import">${tx("Import .xlsx", "Nhập .xlsx")}</button>
        </div>
      </div>`;
  }

  function bindQuickWaveInitButtons(rootEl, st, hooks, notifyChanged) {
    if (!rootEl) return;
    rootEl.querySelectorAll("[data-elm-qwaves]").forEach((btn) => {
      btn.onclick = () => {
        const mode = btn.dataset.elmQwaves;
        if (mode === "import") {
          if (hooks && typeof hooks.triggerImportXlsx === "function") hooks.triggerImportXlsx();
          return;
        }
        if (mode === "autofill21") {
          resizeLevelWaves(st, 21);
          const added = runAutoFillWaves(st);
          notifyChanged(tx(`Initialized 21 ELM waves & auto-filled ${added} zombies!`, `Đã khởi tạo 21 đợt ELM và tự rải ${added} quái!`), true);
          return;
        }
        const n = Math.max(1, Number(mode) || 21);
        resizeLevelWaves(st, n);
        notifyChanged(tx(`Initialized ${n} ELM waves.`, `Đã khởi tạo ${n} đợt chuẩn ELM.`), true);
      };
    });
  }

  /* ==========================================================================
   * INLINE WAVES & ACTIONS INTEGRATION (renderWavesInline)
   * ========================================================================== */
  function renderWavesInline(barEl, waveBoxEl, hooks) {
    ensureElmCatalogLoaded();
    if (!barEl) return;
    const st = (hooks && typeof hooks.getState === "function" && hooks.getState()) || {};
    const meta = ensureElmMeta(st);
    const sum = computeSummary(st);
    const localAliases = extractLocalAliases(st);
    const selIdx = Math.max(0, Number((hooks && typeof hooks.getSelectedWaveIdx === "function" && hooks.getSelectedWaveIdx()) || 0));
    const brushZ = (hooks && typeof hooks.getBrushZombieId === "function" && hooks.getBrushZombieId()) || "";
    const profiles = (elmCatalog.modProfiles && elmCatalog.modProfiles.length)
      ? elmCatalog.modProfiles
      : [{ id: "ECL", label: "ECLISE" }, { id: "VNL", label: "Vanilla" }, { id: "GT", label: "GT" }];

    const notify = (msg, rebuildSim) => {
      if (hooks && typeof hooks.onMutated === "function") hooks.onMutated(msg, rebuildSim);
    };

    barEl.innerHTML = `
      <div class="waves-elm-bar-top">
        <label class="elm-fld">
          <span>${tx("ELM Mod", "Hệ Mod")}</span>
          <select id="wElmModSel">
            ${profiles.map((mp) => `<option value="${escHtml(mp.id)}" ${sum.modType === mp.id ? "selected" : ""}>${escHtml(mp.id)}</option>`).join("")}
          </select>
        </label>
        <label class="elm-fld">
          <span>${tx("Point Guide (Ramp)", "Point Guide (Ramp)")}</span>
          <input type="text" id="wElmPgInp" value="${escHtml(meta.pointGuide)}" placeholder="6+3 / 2+1,4,8" />
        </label>
        <div class="elm-fld">
          <span>${tx("Waves Count", "Tổng số đợt")}</span>
          <div class="waves-elm-wset">
            <input type="number" id="wElmCountInp" min="1" max="200" value="${sum.waveCount || 21}" />
            <button type="button" class="tbtn" id="wElmSetCountBtn" title="${tx("Create or resize total wave count", "Tạo hoặc đặt lại tổng số đợt")}">${tx("Set", "Đặt")}</button>
          </div>
        </div>
      </div>
      <div class="elm-chk-strip">
        <label class="mchk" title="${tx("Reserve Flag Zombie cost on Flag Waves (x2.5 budget)", "Trừ điểm Flag Zombie ở Đợt Cờ (ngân sách x2.5)")}">
          <input type="checkbox" id="wElmAutoFlag" ${meta.autoFlag ? "checked" : ""} /> Auto-Flag
        </label>
        <label class="mchk" title="${tx("Events!D6: include event zombie costs in wave Used Points", "Events!D6: cộng điểm quái sự kiện vào ngân sách đợt")}">
          <input type="checkbox" id="wElmIncEvPts" ${meta.includeEventPoints ? "checked" : ""} /> ${tx("Event Pts", "Điểm Event")}
        </label>
        <label class="mchk" title="${tx("Show interactive ELM 5-Row + Random matrix directly in Waves & actions", "Hiện ma trận ELM 5 hàng + ngẫu nhiên ngay trong tab Đợt & Action")}">
          <input type="checkbox" id="wElmShowMatrix" ${meta.showInlineMatrix !== false ? "checked" : ""} /> ${tx("5-Row + Random", "Ma trận 5 hàng")}
        </label>
        <button type="button" class="tbtn warn-flat" id="wElmAutoFillBtn" title="${tx("Distribute Zombies Present across waves to match Point Guide budget", "Tự rải quái theo ngân sách Point Guide")}">${AUTO_ICO()}Auto-Fill</button>
        <button type="button" class="tbtn" id="wElmOpenStudioBtn" title="${tx("Open full ELM 9.2 Studio (Enumerator, 18 Events, Extended Grid, Summary, XLSX)", "Mở trọn bộ ELM 9.2 Studio")}">ELM 9.2 ↗</button>
      </div>`;

    const modSel = barEl.querySelector("#wElmModSel");
    if (modSel) {
      modSel.onchange = () => {
        meta.modType = modSel.value;
        notify(tx(`ELM Mod Profile = ${meta.modType}`, `Hệ giá ELM = ${meta.modType}`), false);
      };
    }
    const pgInp = barEl.querySelector("#wElmPgInp");
    if (pgInp) {
      pgInp.onchange = () => {
        meta.pointGuide = pgInp.value.trim() || "0+0";
        notify(tx(`ELM Point Guide = ${meta.pointGuide}`, `ELM Point Guide = ${meta.pointGuide}`), false);
      };
    }
    const setCntBtn = barEl.querySelector("#wElmSetCountBtn");
    if (setCntBtn) {
      setCntBtn.onclick = () => {
        const cntEl = barEl.querySelector("#wElmCountInp");
        const targetN = Math.max(1, Math.min(200, Number((cntEl && cntEl.value) || 21)));
        resizeLevelWaves(st, targetN);
        notify(tx(`Wave count set to ${targetN}.`, `Đã đặt tổng số đợt = ${targetN}.`), true);
      };
    }
    const chkAf = barEl.querySelector("#wElmAutoFlag");
    if (chkAf) chkAf.onchange = () => { meta.autoFlag = chkAf.checked; notify("", false); };
    const chkEv = barEl.querySelector("#wElmIncEvPts");
    if (chkEv) chkEv.onchange = () => { meta.includeEventPoints = chkEv.checked; notify("", false); };
    const chkMat = barEl.querySelector("#wElmShowMatrix");
    if (chkMat) chkMat.onchange = () => { meta.showInlineMatrix = chkMat.checked; notify("", false); };
    const btnAf = barEl.querySelector("#wElmAutoFillBtn");
    if (btnAf) {
      btnAf.onclick = () => {
        const added = runAutoFillWaves(st);
        notify(tx(`Auto-Fill complete: added ${added} zombies matching Point Guide (${meta.pointGuide}).`, `Auto-Fill hoàn tất: đã bổ sung ${added} quái khớp Point Guide (${meta.pointGuide}).`), true);
      };
    }
    const btnOpen = barEl.querySelector("#wElmOpenStudioBtn");
    if (btnOpen) {
      btnOpen.onclick = () => {
        if (hooks && typeof hooks.openElmStudioTab === "function") hooks.openElmStudioTab();
      };
    }

    if (!waveBoxEl) return;
    if (!sum.waveCount) {
      waveBoxEl.innerHTML = renderEmptyWavesQuickInitHtml();
      bindQuickWaveInitButtons(waveBoxEl, st, hooks, notify);
      return;
    }
    if (meta.showInlineMatrix === false) {
      waveBoxEl.innerHTML = "";
      return;
    }
    const clampedIdx = Math.max(0, Math.min(sum.waveCount - 1, selIdx));
    waveBoxEl.innerHTML = renderSingleWaveMatrixHtml(st, clampedIdx, sum, localAliases, brushZ);
    bindWaveMatrixInteractions(waveBoxEl, st, notify, () => (hooks && typeof hooks.getBrushZombieId === "function" ? hooks.getBrushZombieId() : ""));
  }

  /* ==========================================================================
   * FULL ELM 9.2 STUDIO PANE (mount on #dockElmPane)
   * ========================================================================== */
  function mount(hostEl, hooks) {
    let activeSubTab = "waves";
    let evBuilderKind = "ground";
    let evBuilderWave = 1;
    let evSelectedCells = new Set(["2:6"]);
    let evDinoMatrix = {};
    let evWindDirs = ["", "left", "", "left", ""];

    function getState() {
      return (hooks && typeof hooks.getState === "function" && hooks.getState()) || {};
    }
    function getCatalog() {
      return (hooks && typeof hooks.getCatalog === "function" && hooks.getCatalog()) || {};
    }
    function getBrushZombieId() {
      return (hooks && typeof hooks.getBrushZombieId === "function" && hooks.getBrushZombieId()) || "";
    }
    function notifyChanged(msg, rebuildSim) {
      if (hooks && typeof hooks.onMutated === "function") {
        hooks.onMutated(msg || "", Boolean(rebuildSim));
      }
      render();
    }

    activeRefreshListeners.add(render);
    ensureElmCatalogLoaded().then(() => render());

    function render() {
      if (!hostEl) return;
      const st = getState();
      const cat = getCatalog();
      const meta = ensureElmMeta(st);
      const sum = computeSummary(st);
      const localAliases = extractLocalAliases(st);
      const brushZ = getBrushZombieId();
      const maxW = Math.max(1, sum.waveCount);
      if (evBuilderWave > maxW) evBuilderWave = maxW;

      const profiles = (elmCatalog.modProfiles && elmCatalog.modProfiles.length)
        ? elmCatalog.modProfiles
        : [{ id: "ECL", label: "ECLISE" }, { id: "VNL", label: "Vanilla" }];

      let html = `
        <div class="elm-studio-wrap">
          <div class="elm-top-bar">
            <div class="elm-top-hdr">
              <span class="elm-top-badge">ELM Ver-9.2 · ${escHtml(sum.modType)} · Ramp ${escHtml(sum.pointGuide)}</span>
              <div class="elm-xlsx-actions">
                <button type="button" class="tbtn" data-elm-act="import_xlsx" title="${tx("Import ELM Ver-9.2 (.xlsx) workbook", "Nhập bảng tính ELM Ver-9.2 (.xlsx)")}">${tx("Import .xlsx", "Nhập .xlsx")}</button>
                <button type="button" class="tbtn accent" data-elm-act="export_xlsx" title="${tx("Export full level to ELM Ver-9.2 (.xlsx)", "Xuất màn chơi ra bảng tính ELM Ver-9.2 (.xlsx)")}">${tx("Export .xlsx", "Xuất .xlsx")}</button>
              </div>
            </div>
            <div class="elm-subtabs">
              <button type="button" class="elm-stab ${activeSubTab === "waves" ? "active" : ""}" data-estab="waves">${tx("Waves & Pts", "Đợt & Điểm")}</button>
              <button type="button" class="elm-stab ${activeSubTab === "enumerator" ? "active" : ""}" data-estab="enumerator">Enumerator</button>
              <button type="button" class="elm-stab ${activeSubTab === "events" ? "active" : ""}" data-estab="events">${tx("Events (18)", "Sự kiện (18)")}</button>
              <button type="button" class="elm-stab ${activeSubTab === "initial" ? "active" : ""}" data-estab="initial">${tx("Initial & Set", "Đầu màn & CĐ")}</button>
              <button type="button" class="elm-stab ${activeSubTab === "codenames" ? "active" : ""}" data-estab="codenames">${tx("Codenames", "Từ điển Giá")}</button>
              <button type="button" class="elm-stab ${activeSubTab === "summary" ? "active" : ""}" data-estab="summary">${tx(`Summary (${sum.allZombies.total})`, `Tổng kết (${sum.allZombies.total})`)}</button>
            </div>
          </div>`;

      if (activeSubTab === "waves") {
        html += `
          <div class="elm-card">
            <div class="elm-row-grid">
              <label class="elm-fld"><span>${tx("Mod Profile (Cost Table):", "Hệ Mod (Bảng giá):")}</span>
                <select id="elmSelModType">
                  ${profiles.map((mp) => `<option value="${escHtml(mp.id)}" ${sum.modType === mp.id ? "selected" : ""}>${escHtml(mp.id)} — ${escHtml(mp.label)}</option>`).join("")}
                </select>
              </label>
              <label class="elm-fld"><span>${tx("Point Guide (e.g. 6+3, 2+1,4,8):", "Point Guide (vd 6+3, 2+1,4,8):")}</span>
                <input type="text" id="elmInpPointGuide" value="${escHtml(meta.pointGuide)}" />
              </label>
            </div>
            <div class="elm-row-grid cols-3">
              <label class="elm-fld"><span>${tx("Flag Interval:", "Chu kỳ Cờ:")}</span>
                <input type="number" id="elmInpFlagInt" min="1" max="50" value="${sum.flagInterval}" />
              </label>
              <label class="elm-fld"><span>${tx("Flag Cost:", "Giá Cờ:")}</span>
                <input type="number" id="elmInpFlagCost" step="0.5" value="${sum.flagZombieCost}" />
              </label>
              <div class="elm-fld"><span>${tx("Total Waves:", "Tổng số đợt:")}</span>
                <div class="waves-elm-wset">
                  <input type="number" id="elmInpResizeWaves" min="1" max="200" value="${sum.waveCount || 21}" />
                  <button type="button" class="tbtn" data-elm-act="resize_waves">${tx("Set", "Đặt")}</button>
                </div>
              </div>
            </div>
            <div class="elm-chk-strip">
              <label class="mchk"><input type="checkbox" id="elmChkAutoFlag" ${meta.autoFlag ? "checked" : ""} /> Auto-Flag</label>
              <label class="mchk" title="${tx("Events!D6 Show Points: include event zombies in wave Used Points", "Events!D6: cộng điểm quái Event vào ngân sách đợt")}"><input type="checkbox" id="elmChkIncEvents" ${meta.includeEventPoints ? "checked" : ""} /> ${tx("Event Pts (D6)", "Điểm Event (D6)")}</label>
              <label class="mchk" title="${tx("Events!D7 Cost Multiplier (x1.25 on event zombie points)", "Events!D7: nhân hệ số 1.25 cho điểm quái Event")}"><input type="checkbox" id="elmChkEvMult" ${meta.eventCostMultiplier ? "checked" : ""} /> ${tx("Ev ×1.25 (D7)", "Hệ số Ev (D7)")}</label>
              <label class="mchk"><input type="checkbox" id="elmChkIncEsc" ${meta.includeEscalation ? "checked" : ""} /> Escalation</label>
            </div>
            <div class="elm-chk-strip">
              <button type="button" class="tbtn" data-elm-act="add_wave">${tx("+ Wave", "+ Thêm đợt")}</button>
              <button type="button" class="tbtn" data-elm-act="apply_mod_rules" title="${tx("Apply Mod Profile Starting Sun, Wave 1 Delay & Flag Interval", "Áp dụng Sun đầu, Trễ đợt 1 & Chu kỳ cờ chuẩn của Hệ Mod")}">${tx("Apply Mod Rules", "Chuẩn Hệ Mod")}</button>
              <button type="button" class="tbtn warn-flat" data-elm-act="autofill_waves">${AUTO_ICO()}${tx("Auto-Fill Budget", "Auto-Fill Point Guide")}</button>
            </div>
          </div>

          <div class="elm-card">
            <div class="elm-sec-title"><span>${tx("Zombies Present Cost Overrides", "Bảng giá Zombies Present")} (<code>@</code> = <code>@CurrentLevel</code>)</span></div>
            <div class="elm-cost-chips">
              ${sum.zombies.length ? sum.zombies.map((z) => `
                <div class="elm-cost-chip">
                  <span class="elm-zname">${escHtml(z.codename)}</span>
                  <input type="number" step="0.5" data-zcost="${escHtml(z.codename)}" value="${z.cost}" title="${tx(`Override ELM cost for ${z.codename}`, `Đổi điểm ELM cho ${z.codename}`)}" />
                </div>
              `).join("") : `<span class="elm-muted">${tx("No zombies in waves yet. Initialize waves or type codenames below.", "Chưa có quái trong các đợt. Khởi tạo đợt hoặc nhập mã quái bên dưới.")}</span>`}
            </div>
          </div>`;

        if (!sum.waveCount) {
          html += renderEmptyWavesQuickInitHtml();
        } else {
          html += `<div class="elm-waves-list">`;
          for (let wi = 0; wi < sum.waveCount; wi++) {
            html += renderSingleWaveMatrixHtml(st, wi, sum, localAliases, brushZ);
          }
          html += `</div>`;
        }
      } else if (activeSubTab === "enumerator") {
        const waves = Array.isArray(st.waves) ? st.waves : [];
        const tsvLines = [];
        for (let wi = 0; wi < waves.length; wi++) {
          const acts = (waves[wi] && Array.isArray(waves[wi].actions)) ? waves[wi].actions : [];
          const pAct = acts.find((a) => a && a.objclass === "SpawnZombiesJitteredWaveActionProps");
          const cols = [[], [], [], [], [], []];
          if (pAct && Array.isArray(pAct.zombies)) {
            for (let zi = 0; zi < pAct.zombies.length; zi++) {
              const ze = pAct.zombies[zi];
              if (!ze || !ze.id) continue;
              const cnt = Math.max(1, Number(ze.count || 1));
              const rn = Number(ze.row);
              const bIdx = (Number.isFinite(rn) && rn >= 1 && rn <= 5) ? (Math.round(rn) - 1) : 5;
              const cn = toElmCodename(ze.id, zombieEntryDomain(st, ze), localAliases);
              for (let c = 0; c < cnt; c++) cols[bIdx].push(cn);
            }
          }
          tsvLines.push([cols[0].join(","), cols[1].join(","), cols[2].join(","), cols[3].join(","), cols[4].join(","), cols[5].join(",")].join("\t"));
        }
        html += `
          <div class="elm-card">
            <div class="elm-sec-title">${tx("ELM Enumerator (6 Tab-Separated Columns: Row 1..Row 5 + Row ?)", "Bảng ELM Enumerator (6 Cột Tab: Row 1..Row 5 + Row ?)")}</div>
            <div class="elm-muted">${tx("Copy range B2:G(N+1) (or A2:G(N+1)) from Google Sheets ELM Enumerator and paste below. Each line = 1 wave, Tab separates lanes, comma separates zombies:", "Copy vùng B2:G(N+1) (hoặc A2:G(N+1)) từ sheet Enumerator của Google Sheets ELM dán vào bên dưới. Mỗi dòng = 1 đợt, phím Tab tách hàng, dấu phẩy tách quái:")}</div>
            <textarea id="elmEnumeratorBox" class="json-inline-area" style="height:260px;white-space:pre" spellcheck="false">${escHtml(tsvLines.join("\n"))}</textarea>
            <div class="elm-chk-strip">
              <button type="button" class="tbtn accent" data-elm-act="apply_enumerator">${tx("Apply Enumerator to Waves", "Áp dụng Enumerator vào các Đợt")}</button>
              <button type="button" class="tbtn" data-elm-act="copy_enumerator">${tx("Copy TSV", "Sao chép TSV")}</button>
            </div>
          </div>`;
      } else if (activeSubTab === "codenames") {
        const curProf = sum.modType === "VNL" ? "VNL" : "ECL";
        const dictKind = meta._dictKind === "grid" ? "grid" : "zombie";
        const dictList = dictKind === "grid"
          ? (Array.isArray(elmCatalog.gridItems) ? elmCatalog.gridItems.map((g) => ({ codename: g.codename, name: g.label || g.codename, group: g.group || "Other" })) : [])
          : (Array.isArray(elmCatalog.dictionary) ? elmCatalog.dictionary : []).filter((d) => !d.profile || d.profile === curProf);
        const q = String(meta._dictQuery || "").trim().toLowerCase();
        const filtered = dictList.filter((d) => !q || d.codename.toLowerCase().includes(q) || d.name.toLowerCase().includes(q) || d.group.toLowerCase().includes(q));
        html += `
          <div class="elm-card">
            <div class="elm-sec-title">${tx(`Solstice 1.0.2 Codenames (${dictKind === "grid" ? "Grid Items" : curProf + " Zombies"} — ${filtered.length}/${dictList.length})`, `Từ điển Codename Mod 1.0.2 (${dictKind === "grid" ? "Grid Items" : "Quái " + curProf} — ${filtered.length}/${dictList.length})`)}</div>
            <div class="elm-chk-strip" style="margin-bottom:6px">
              <button type="button" class="tbtn ${dictKind === "zombie" ? "accent" : ""}" data-dict-kind="zombie">${tx("Zombies", "Zombies")}</button>
              <button type="button" class="tbtn ${dictKind === "grid" ? "accent" : ""}" data-dict-kind="grid">${tx("Grid Items", "Grid Items")}</button>
            </div>
            <div class="elm-row-grid">
              <label class="elm-fld"><span>${tx("Search name / codename / group:", "Tìm tên / codename / nhóm:")}</span>
                <input type="text" id="elmDictFilter" placeholder="${tx("Filter codenames...", "Lọc codename...")}" value="${escHtml(meta._dictQuery || "")}" />
              </label>
              ${dictKind === "zombie" ? `
              <label class="elm-fld"><span>${tx("Target Wave #:", "Đợt đích #:")}</span>
                <input type="number" id="elmDictWaveTarget" min="1" max="${Math.max(1, sum.waveCount || 1)}" value="${evBuilderWave}" />
              </label>` : ""}
            </div>
            <div class="elm-tbl-scroll" style="max-height:410px;overflow-y:auto">
              <table class="elm-matrix-tbl">
                <thead><tr><th>${tx("Codename", "Codename")}</th><th>${dictKind === "grid" ? tx("Group", "Nhóm") : tx("Cost", "Giá")}</th><th>${tx("Name", "Tên")}</th>${dictKind === "zombie" ? "<th>+</th>" : ""}</tr></thead>
                <tbody>
                  ${filtered.map((d) => `
                    <tr>
                      <td><code>${escHtml(d.codename)}</code></td>
                      <td>${dictKind === "grid" ? escHtml(d.group) : `<strong>${lookupZombieCost(d.codename, meta.customCosts, meta.modType)}</strong>`}</td>
                      <td style="text-align:left;max-width:150px;overflow:hidden;text-overflow:ellipsis" title="${escHtml(d.group)} — ${escHtml(d.name)}">${escHtml(d.name)}</td>
                      ${dictKind === "zombie" ? `<td><button type="button" class="tbtn" data-dict-add="${escHtml(d.codename)}">+R3</button></td>` : ""}
                    </tr>
                  `).join("")}
                </tbody>
              </table>
            </div>
          </div>`;
      } else if (activeSubTab === "events") {
        const dinoList = Array.isArray(cat.dinos) ? cat.dinos : [];
        const modGridOrder = Array.isArray(elmCatalog.gridItems) ? elmCatalog.gridItems : [];
        const modGridRank = new Map(modGridOrder.map((g, idx) => [String(g.codename || "").toLowerCase(), idx]));
        const rawGridList = Array.isArray(cat.gridItems) ? cat.gridItems : [];
        const gridList = rawGridList.slice().sort((a, b) => {
          const ra = modGridRank.has(String(a.id || "").toLowerCase()) ? modGridRank.get(String(a.id || "").toLowerCase()) : 999999;
          const rb = modGridRank.has(String(b.id || "").toLowerCase()) ? modGridRank.get(String(b.id || "").toLowerCase()) : 999999;
          return (ra - rb) || String(a.id || "").localeCompare(String(b.id || ""));
        });
        const portalGridIds = Array.isArray(elmCatalog.portalTypes) && elmCatalog.portalTypes.length
          ? elmCatalog.portalTypes
          : gridList.filter((g) => g && g.gridClass === "GridItemZombiePortal").map((g) => String(g.id || ""));
        // The wave action adds the "zombieportal_" prefix itself
        const portalTypes = portalGridIds.map((id) => id.replace(/^zombieportal_/i, ""));
        html += `
          <div class="elm-card">
            <div class="elm-sec-title">${tx("ELM Ver-9.2 18-Event Builder (5×9 Grid & 5×5 Dino Matrix)", "Trình tạo 18 Sự kiện ELM Ver-9.2 (Lưới 5×9 & Khủng long 5×5)")}</div>
            <div class="elm-row-grid">
              <label class="elm-fld"><span>${tx("Target Wave #:", "Đợt đích #:")}</span>
                <input type="number" id="elmEvWaveNum" min="1" max="${Math.max(1, sum.waveCount || 1)}" value="${evBuilderWave}" />
              </label>
              <label class="elm-fld"><span>${tx("Event Alias:", "Tên định danh (Alias):")}</span>
                <input type="text" id="elmEvAlias" placeholder="${tx("Auto if blank...", "Tự đặt nếu để trống...")}" />
              </label>
            </div>
            <label class="elm-fld"><span>${tx("ELM Event Type (1..18):", "Loại Event ELM (1..18):")}</span>
              <select id="elmEvKindSel">
                <option value="ground" ${evBuilderKind === "ground" ? "selected" : ""}>1. Ground Ambush (C1..C9)</option>
                <option value="sandstorm" ${evBuilderKind === "sandstorm" ? "selected" : ""}>2. Sandstorm</option>
                <option value="snowstorm" ${evBuilderKind === "snowstorm" ? "selected" : ""}>3. Snowstorm</option>
                <option value="necromancy" ${evBuilderKind === "necromancy" ? "selected" : ""}>4. Necromancy (GridItem Spawner)</option>
                <option value="parachute" ${evBuilderKind === "parachute" ? "selected" : ""}>5. Parachute Rain</option>
                <option value="spider" ${evBuilderKind === "spider" ? "selected" : ""}>6. Spider / Bug Bot Rain</option>
                <option value="bass" ${evBuilderKind === "bass" ? "selected" : ""}>7. Bass / Speaker Rain (80s)</option>
                <option value="raiding" ${evBuilderKind === "raiding" ? "selected" : ""}>8. Raiding Party</option>
                <option value="lowtide" ${evBuilderKind === "lowtide" ? "selected" : ""}>9. Low Tide Ambush</option>
                <option value="tidalchange" ${evBuilderKind === "tidalchange" ? "selected" : ""}>10. Tidal Change</option>
                <option value="dino_matrix" ${evBuilderKind === "dino_matrix" ? "selected" : ""}>11. Dino Matrix 5×5</option>
                <option value="portal_grid" ${evBuilderKind === "portal_grid" ? "selected" : ""}>12. Portal Spawner (5×9 Grid)</option>
                <option value="grave_grid" ${evBuilderKind === "grave_grid" ? "selected" : ""}>13. Spawn Graves / GridItems (5×9 Grid)</option>
                <option value="frost_wind" ${evBuilderKind === "frost_wind" ? "selected" : ""}>14. Frost Wind (5 Lanes)</option>
                <option value="conveyor" ${evBuilderKind === "conveyor" ? "selected" : ""}>15. Modify Conveyor</option>
                <option value="sundrop" ${evBuilderKind === "sundrop" ? "selected" : ""}>16. Sun Dropper Burst</option>
                <option value="seedreplace" ${evBuilderKind === "seedreplace" ? "selected" : ""}>17. SeedBank Packet Replace</option>
                <option value="lawnswap" ${evBuilderKind === "lawnswap" ? "selected" : ""}>18. Plank / Lawn Swap</option>
              </select>
            </label>`;

        if (evBuilderKind === "dino_matrix") {
          html += `
            <div class="elm-muted">${tx(`Check Species × Row (R1..R5) cells to attach DinoWaveActionProps to Wave #${evBuilderWave}:`, `Tích chọn các ô Loài × Hàng (R1..R5) để gắn DinoWaveActionProps vào Đợt #${evBuilderWave}:`)}</div>
            <label class="elm-mini-inp">${tx("Duration (waves, 0 = default):", "Thời lượng (số đợt, 0 = mặc định):")} <input type="number" id="elmDinoDur" min="0" max="20" value="3" /></label>
            <div class="elm-tbl-scroll">
              <table class="elm-matrix-tbl">
                <thead><tr><th>${tx("Species", "Loài")}</th><th>R1</th><th>R2</th><th>R3</th><th>R4</th><th>R5</th></tr></thead>
                <tbody>
                  ${(dinoList.length ? dinoList : (elmCatalog.dinoFallbackTypes || []).map((dt) => ({ dinoType: dt }))).map((d) => {
                    const dt = String(d.dinoType || d.id || "");
                    return `<tr><td><strong>${escHtml(dt)}</strong></td>${[0, 1, 2, 3, 4].map((r) => {
                      const k = `${dt}:${r}`;
                      return `<td><input type="checkbox" data-dinocell="${escHtml(k)}" ${evDinoMatrix[k] ? "checked" : ""} /></td>`;
                    }).join("")}</tr>`;
                  }).join("")}
                </tbody>
              </table>
            </div>`;
        } else if (evBuilderKind === "portal_grid" || evBuilderKind === "grave_grid") {
          html += `
            ${evBuilderKind === "portal_grid" ? `
              <label class="elm-fld"><span>PortalType:</span>
                <input type="text" id="elmPortalType" list="elmPortalTypeList" value="${escHtml(portalTypes[0] || "")}" />
                <datalist id="elmPortalTypeList">${portalTypes.map((p) => `<option value="${escHtml(p)}"></option>`).join("")}</datalist>
              </label>` : `
              <label class="elm-fld"><span>${tx("GridItem Pool (id:count, id2:count):", "Bể GridItem (id:số_lượng, id2:số_lượng):")}</span>
                <input type="text" id="elmGravePoolSpec" list="elmModGridCodenameList" placeholder="id:2, id2:3..." value="${escHtml((gridList[0] && gridList[0].id) ? `${gridList[0].id}:2` : "")}" />
                <datalist id="elmModGridCodenameList">${(modGridOrder.length ? modGridOrder.map((g) => g.codename) : gridList.map((g) => g.id)).map((gid) => `<option value="${escHtml(gid)}:2"></option>`).join("")}</datalist>
              </label>`}
            <div class="elm-muted">${tx("Click tiles on the 5×9 lawn grid (R1..R5 × C1..C9):", "Click chọn ô trên lưới 5×9 (R1..R5 × C1..C9):")}</div>
            <div class="elm-grid-5x9">
              ${[0, 1, 2, 3, 4].map((r) => [0, 1, 2, 3, 4, 5, 6, 7, 8].map((c) => {
                const ck = `${r}:${c}`;
                return `<button type="button" class="elm-gcell ${evSelectedCells.has(ck) ? "sel" : ""}" data-gcell="${ck}">R${r + 1}C${c + 1}</button>`;
              }).join("")).join("")}
            </div>`;
        } else if (evBuilderKind === "frost_wind") {
          html += `
            <div class="elm-row-grid">
              ${[0, 1, 2, 3, 4].map((r) => `
                <label class="elm-fld"><span>R${r + 1}:</span>
                  <select data-windrow="${r}">
                    <option value="" ${!evWindDirs[r] ? "selected" : ""}>${tx("None", "Không thổi")}</option>
                    <option value="left" ${evWindDirs[r] === "left" ? "selected" : ""}>← Left</option>
                    <option value="right" ${evWindDirs[r] === "right" ? "selected" : ""}>→ Right</option>
                  </select>
                </label>
              `).join("")}
            </div>`;
        } else if (evBuilderKind === "tidalchange" || evBuilderKind === "sundrop" || evBuilderKind === "conveyor" || evBuilderKind === "seedreplace" || evBuilderKind === "lawnswap") {
          html += `
            <div class="elm-row-grid">
              <label class="elm-fld"><span>${tx("Primary Value (Tide Col / Sun / +id:weight,-id / Stage):", "Tham số chính (Cột nước / Sun / +cây:trọng_số / Sân):")}</span>
                <input type="text" id="elmEvParamA" value="${evBuilderKind === "sundrop" ? "150" : (evBuilderKind === "tidalchange" ? "5" : "")}" />
              </label>
              <label class="elm-fld"><span>${tx("Mode / Slot Index:", "Chế độ phụ / Chỉ số ô:")}</span>
                <input type="text" id="elmEvParamB" value="${evBuilderKind === "tidalchange" ? "absolute" : "1"}" />
              </label>
            </div>`;
        } else {
          html += `
            <div class="elm-row-grid cols-3">
              <label class="elm-fld"><span>${tx("Col Start (1..9):", "Cột đầu (1..9):")}</span><input type="number" id="elmEvColStart" min="1" max="9" value="5" /></label>
              <label class="elm-fld"><span>${tx("Col End (1..9):", "Cột cuối (1..9):")}</span><input type="number" id="elmEvColEnd" min="1" max="9" value="8" /></label>
              <label class="elm-fld"><span>+PF:</span><input type="number" id="elmEvPf" min="0" max="10" value="0" /></label>
            </div>
            <label class="elm-fld"><span>${tx("WaveStartMessage (or Necromancy GridItem IDs CSV):", "Thông báo (hoặc mã GridItem Necromancy):")}</span>
              <input type="text" id="elmEvMsgOrGrid" placeholder="${tx("Optional message or GridItem IDs...", "Thông báo hoặc mã GridItem...")}" />
            </label>
            <label class="elm-fld"><span>${tx("Zombies + Row Spec (e.g. zomA:R1, zomB@:R3x2):", "Danh sách Zom + Hàng (vd: zomA:R1, zomB@:R3x2):")}</span>
              <input type="text" id="elmEvZombiesSpec" placeholder="codename:R1, codename@:R3x2..." />
            </label>`;
        }

        html += `
            <div class="elm-chk-strip">
              <button type="button" class="tbtn accent" data-elm-act="create_event">+ ${tx(`Attach Event to Wave #${evBuilderWave}`, `Gắn Event vào Đợt #${evBuilderWave}`)}</button>
            </div>
          </div>

          <div class="elm-card">
            <div class="elm-sec-title">${tx("All Level Events (Zombie Names + Row/Col Coordinates)", "Danh sách Sự kiện trong màn (Kèm tên Zom + Hàng/Cột)")}</div>
            <div class="elm-ev-existing-list">`;

        const simRef = (hooks && typeof hooks.getSim === "function") ? hooks.getSim() : null;
        const evDescs = (simRef && typeof simRef.listTriggerableWaveEvents === "function")
          ? simRef.listTriggerableWaveEvents(st)
          : [];
        if (!evDescs.length) {
          html += `<div class="elm-muted">${tx("No secondary wave events in this level yet.", "Màn chơi chưa có sự kiện phụ ngoài đợt quái chính.")}</div>`;
        } else {
          for (let ei = 0; ei < evDescs.length; ei++) {
            const ed = evDescs[ei];
            html += `
              <div class="elm-ev-card">
                <div class="elm-ev-card-top">
                  <strong>W${ed.waveNum} · ${escHtml(ed.alias)}</strong>
                  <span class="elm-ev-badge">${escHtml(ed.typeLabel)}${ed.regionLabel ? ` · ${escHtml(ed.regionLabel)}` : ""}</span>
                  <button type="button" class="tbtn warn-flat" data-elm-testev="${ed.waveIdx}:${ed.actIdx}">${tx("▶ Test 60FPS", "▶ Thử 60FPS")}</button>
                  <button type="button" class="tbtn danger-flat" data-elm-delev="${ed.waveIdx}:${ed.actIdx}">${tx("Del", "Xóa")}</button>
                </div>
                ${ed.notes && ed.notes.length ? `<div class="elm-ev-notes">${escHtml(ed.notes.join(" · "))}</div>` : ""}
                <div class="elm-ev-zchips">
                  ${ed.zombies && ed.zombies.length ? ed.zombies.map((zi) => `
                    <span class="elm-ev-zchip">
                      <b>${escHtml(zi.displayName)}</b>
                      <code>${escHtml(zi.rowLabel)} ${escHtml(zi.colLabel)}</code>
                      ${zi.count > 1 ? `<em>×${zi.count}</em>` : ""}
                      ${zi.pf ? `<span class="pf-dot">+PF</span>` : ""}
                    </span>
                  `).join("") : `<span class="elm-muted">${tx("Non-spawner utility event", "Sự kiện hiệu ứng / sân đấu")}</span>`}
                </div>
              </div>`;
          }
        }
        html += `</div></div>`;
      } else if (activeSubTab === "initial") {
        const sb = st.seedBank || {};
        const wlCsv = Array.isArray(sb.whitelist) ? sb.whitelist.join(", ") : "";
        const blCsv = Array.isArray(sb.blacklist) ? sb.blacklist.join(", ") : "";
        const preCsv = Array.isArray(sb.preset) ? sb.preset.map((x) => (typeof x === "string" ? x : x.id)).filter(Boolean).join(", ") : "";
        const sdParams = meta.sunDropperParams || { firstDelay: 2, initialDelay: 4, maxDelay: 12, delayIncrease: 0, variation: 0 };
        const lawn = st.lawn || {};
        const plants = Array.isArray(lawn.plants) ? lawn.plants : [];
        const grids = Array.isArray(lawn.gridItems) ? lawn.gridItems : [];
        const initZ = Array.isArray(st.initialZombies) ? st.initialZombies : [];
        const moldMat = Array.isArray(lawn.mold) ? lawn.mold : null;
        const plankRows = Array.isArray(meta.piratePlanks) ? meta.piratePlanks : [];
        const cgs = meta.constantGridSpawn || { ids: "", minDelay: 10, maxDelay: 20, initCount: 2, maxCount: 6 };

        html += `
          <div class="elm-card">
            <div class="elm-sec-title">${tx("1. Extended Grid Placement (x: -5..13, y: -1..15)", "1. Sân Mở Rộng ELM Initial (x: -5..13, y: -1..15)")}</div>
            <div class="elm-row-grid">
              <label class="elm-fld"><span>${tx("Entity Kind:", "Loại thực thể:")}</span>
                <select id="elmInitKind">
                  <option value="grid">${tx("GridItem (Grave / Slider / Portal)", "GridItem (Vật cản / Slider / Cổng)")}</option>
                  <option value="plant">${tx("Plant (Tier / Frozen / Endangered)", "Plant (Cây đặt sẵn)")}</option>
                  <option value="deadplant">${tx("Initial Dead Plant", "Cây cháy / Dead Plant")}</option>
                  <option value="zombie">${tx("Initial Zombie (with Condition)", "Quái đặt sẵn (InitialZombie)")}</option>
                </select>
              </label>
              <label class="elm-fld"><span>TypeName / Codename:</span>
                <input type="text" id="elmInitId" placeholder="${tx("Entity ID...", "Mã thực thể...")}" />
              </label>
            </div>
            <div class="elm-row-grid cols-3">
              <label class="elm-fld"><span>GridX (-5..13):</span><input type="number" id="elmInitX" min="-5" max="13" value="0" /></label>
              <label class="elm-fld"><span>GridY (-1..15):</span><input type="number" id="elmInitY" min="-1" max="15" value="0" /></label>
              <label class="elm-fld"><span>${tx("Flags (T1..3/frozen/endangered):", "Cờ (T1..3/frozen/endangered):")}</span>
                <input type="text" id="elmInitFlag" placeholder="T1, frozen..." />
              </label>
            </div>
            <div class="elm-chk-strip">
              <button type="button" class="tbtn accent" data-elm-act="add_initial">+ ${tx("Place Entity", "Đặt thực thể")}</button>
            </div>
            ${(plants.length + grids.length + initZ.length) > 0 ? `
              <div class="elm-tbl-scroll" style="max-height:150px;overflow-y:auto">
                <table class="elm-matrix-tbl">
                  <thead><tr><th>${tx("Kind", "Loại")}</th><th>ID</th><th>X</th><th>Y</th><th>${tx("Flags", "Cờ")}</th><th></th></tr></thead>
                  <tbody>
                    ${plants.map((p, idx) => `<tr><td>Plant</td><td>${escHtml(p.id)}</td><td>${p.col}</td><td>${p.row}</td><td>T${p.tier || 1}${p.frozen ? ` ${gico("IMAGE_UI_PERKS_RIFT_ICON_APPLYFREEZE", "frozen")}` : ""}${p.endangered ? ` ${gico("IMAGE_UI_PERKS_RIFT_ICON_SHIELD", "endangered")}` : ""}${p.dead ? ` ${gico("IMAGE_UI_HUD_INGAME_CHALLENGE_PLANT_LOST_ICON", "dead")}` : ""}</td><td><button type="button" class="tbtn" data-initdel="plant:${idx}">×</button></td></tr>`).join("")}
                    ${grids.map((g, idx) => `<tr><td>Grid</td><td>${escHtml(g.id)}</td><td>${g.col}</td><td>${g.row}</td><td></td><td><button type="button" class="tbtn" data-initdel="grid:${idx}">×</button></td></tr>`).join("")}
                    ${initZ.map((z, idx) => `<tr><td>Zom</td><td>${escHtml(z.id)}</td><td>${z.col}</td><td>${z.row}</td><td>${escHtml(z.condition || "")}</td><td><button type="button" class="tbtn" data-initdel="zombie:${idx}">×</button></td></tr>`).join("")}
                  </tbody>
                </table>
              </div>` : ""}
          </div>

          <div class="elm-card">
            <div class="elm-sec-title">${tx("2. Mold Colonies (5×9) & Pirate Planks / Tide", "2. Nấm mốc (5×9) & Cầu ván Cướp biển / Thủy triều")}</div>
            <div class="elm-grid-5x9">
              ${[0, 1, 2, 3, 4].map((r) => [0, 1, 2, 3, 4, 5, 6, 7, 8].map((c) => {
                const on = Boolean(moldMat && moldMat[r] && moldMat[r][c]);
                return `<button type="button" class="elm-gcell ${on ? "mold" : ""}" data-moldcell="${r}:${c}">R${r + 1}C${c + 1}</button>`;
              }).join("")).join("")}
            </div>
            <div class="elm-chk-strip">
              <span class="elm-muted">${tx("Pirate Planks:", "Ván cầu:")}</span>
              ${[0, 1, 2, 3, 4].map((r) => `<label class="mchk"><input type="checkbox" data-plankrow="${r}" ${plankRows.indexOf(r) >= 0 ? "checked" : ""} /> R${r + 1}</label>`).join("")}
              <label class="elm-mini-inp">${tx("Tide X:", "Mực nước:")} <input type="number" id="elmTideX" min="0" max="9" value="${meta.initialTideX ?? ""}" placeholder="-" /></label>
            </div>
          </div>

          <div class="elm-card">
            <div class="elm-sec-title">${tx("3. Constant Grid Spawn & Custom Portals", "3. Sinh Vật cản định kỳ & Custom Portals")}</div>
            <div class="elm-row-grid">
              <label class="elm-fld"><span>${tx("GridItem IDs CSV:", "Mã GridItem CSV:")}</span>
                <input type="text" id="elmCgsIds" value="${escHtml(cgs.ids || "")}" placeholder="id1, id2..." />
              </label>
              <label class="elm-fld"><span>${tx("Custom Portal (alias=zom1,zom2):", "Custom Portal (alias=zom1,zom2):")}</span>
                <input type="text" id="elmCustomPortalsSpec" value="${escHtml(meta.customPortalsSpec || "")}" placeholder="PortalA=zom1,zom2" />
              </label>
            </div>
            <div class="elm-row-grid cols-4">
              <label class="elm-fld"><span>Min(s):</span><input type="number" id="elmCgsMinD" value="${cgs.minDelay}" /></label>
              <label class="elm-fld"><span>Max(s):</span><input type="number" id="elmCgsMaxD" value="${cgs.maxDelay}" /></label>
              <label class="elm-fld"><span>Init #:</span><input type="number" id="elmCgsInitC" value="${cgs.initCount}" /></label>
              <label class="elm-fld"><span>Max #:</span><input type="number" id="elmCgsMaxC" value="${cgs.maxCount}" /></label>
            </div>
          </div>

          <div class="elm-card">
            <div class="elm-sec-title">${tx("4. ELM Settings (Seedbank CSV · Sun Dropper · Boosterama · Objective)", "4. ELM Settings (Seedbank CSV · Sun Dropper · Boosterama · Mục tiêu)")}</div>
            <div class="elm-row-grid">
              <label class="elm-fld"><span>${tx("Whitelisted Plants CSV:", "Cây chỉ cho phép (Whitelist CSV):")}</span>
                <input type="text" id="elmWlCsv" value="${escHtml(wlCsv)}" placeholder="id1, id2..." />
              </label>
              <label class="elm-fld"><span>${tx("Blacklisted Plants CSV:", "Cây cấm dùng (Blacklist CSV):")}</span>
                <input type="text" id="elmBlCsv" value="${escHtml(blCsv)}" placeholder="id1, id2..." />
              </label>
            </div>
            <div class="elm-row-grid">
              <label class="elm-fld"><span>${tx("Pre-picked Plants CSV:", "Cây khóa sẵn (Pre-picked CSV):")}</span>
                <input type="text" id="elmPreCsv" value="${escHtml(preCsv)}" placeholder="id1, id2..." />
              </label>
              <label class="elm-fld"><span>${tx("Custom Objective Text:", "Mô tả Mục tiêu tùy chỉnh:")}</span>
                <input type="text" id="elmObjDesc" value="${escHtml(meta.customObjectiveDesc || (st.challenges && st.challenges.beatDescription) || "")}" />
              </label>
            </div>
            <div class="elm-chk-strip">
              <label class="mchk"><input type="checkbox" id="elmChkCustomSun" ${meta.customSunDropper ? "checked" : ""} /> Custom Sun Dropper</label>
              <label class="mchk"><input type="checkbox" id="elmChkBoosterama" ${meta.boosterama ? "checked" : ""} /> Boosterama</label>
            </div>
            <div class="elm-row-grid cols-4">
              <label class="elm-fld"><span>First(s):</span><input type="number" step="0.5" id="elmSunFirst" value="${sdParams.firstDelay}" /></label>
              <label class="elm-fld"><span>Init(s):</span><input type="number" step="0.5" id="elmSunInit" value="${sdParams.initialDelay}" /></label>
              <label class="elm-fld"><span>Max(s):</span><input type="number" step="0.5" id="elmSunMax" value="${sdParams.maxDelay}" /></label>
              <label class="elm-fld"><span>Inc(s):</span><input type="number" step="0.25" id="elmSunInc" value="${sdParams.delayIncrease}" /></label>
            </div>
            <div class="elm-chk-strip">
              <button type="button" class="tbtn accent" data-elm-act="apply_elm_settings">${tx("Apply ELM Initial & Settings", "Áp dụng Initial & Settings ELM")}</button>
            </div>
          </div>`;
      } else if (activeSubTab === "summary") {
        const hdrComment = `${(st.meta && st.meta.name) || meta.levelName || "Custom"} | ELM: Ver-9.2 [${sum.modType}] | Ramp: ${sum.pointGuide}`;
        const hdrZombies = sum.zombies.map((z) => z.codename).join(", ");
        html += `
          <div class="elm-card">
            <div class="elm-sec-title"><span>ELM Summary — Ramp <code>${escHtml(sum.pointGuide)}</code> · PF <code>${sum.totalPlantFood}</code></span></div>
            <div class="elm-chk-strip">
              <label class="mchk"><input type="checkbox" id="elmSumIncEv" ${sum.includeEvents ? "checked" : ""} /> ${tx("Include Events ✓ (Summary!H23)", "Tính cả quái Sự kiện ✓ (Summary!H23)")}</label>
            </div>
            <div class="elm-tbl-scroll">
              <table class="elm-matrix-tbl elm-sum-tbl">
                <thead>
                  <tr><th>Zombie</th><th>${tx("Cost", "Giá")}</th><th>R1</th><th>R2</th><th>R3</th><th>R4</th><th>R5</th><th>${RAND_ICO()}</th><th>Σ</th></tr>
                </thead>
                <tbody>
                  <tr class="elm-sum-all">
                    <td><strong>All Zombies</strong></td>
                    <td>-</td>
                    <td>${sum.allZombies.rows[0]}</td>
                    <td>${sum.allZombies.rows[1]}</td>
                    <td>${sum.allZombies.rows[2]}</td>
                    <td>${sum.allZombies.rows[3]}</td>
                    <td>${sum.allZombies.rows[4]}</td>
                    <td>${sum.allZombies.random}</td>
                    <td><strong>${sum.allZombies.total}</strong></td>
                  </tr>
                  ${sum.zombies.map((z) => `
                    <tr>
                      <td><code>${escHtml(z.codename)}</code></td>
                      <td>${z.cost}</td>
                      <td>${z.rows[0]}</td>
                      <td>${z.rows[1]}</td>
                      <td>${z.rows[2]}</td>
                      <td>${z.rows[3]}</td>
                      <td>${z.rows[4]}</td>
                      <td>${z.random}</td>
                      <td><strong>${z.total}</strong></td>
                    </tr>
                  `).join("")}
                </tbody>
              </table>
            </div>
          </div>

          <div class="elm-card">
            <div class="elm-sec-title">${tx("Autopoints Budget Breakdown by Wave", "Phân bổ Ngân sách Autopoints theo Đợt")}</div>
            <div class="elm-tbl-scroll" style="max-height:220px;overflow-y:auto">
              <table class="elm-matrix-tbl">
                <thead><tr><th>${tx("Wave", "Đợt")}</th><th>Target</th><th>Used</th><th>${tx("Rem", "Dư")}</th><th>Ev</th><th>PF</th></tr></thead>
                <tbody>
                  ${sum.waves.map((w) => `
                    <tr>
                      <td>#${w.wave}${w.isFlag ? ` ${FLAG_ICO()}` : ""}</td>
                      <td>${w.targetPoints}</td>
                      <td>${w.usedPoints}</td>
                      <td>${w.remainingPoints >= 0 ? `+${w.remainingPoints}` : w.remainingPoints}</td>
                      <td>${w.eventPoints}</td>
                      <td>${w.plantFood}</td>
                    </tr>
                  `).join("")}
                </tbody>
              </table>
            </div>
          </div>

          <div class="elm-card">
            <div class="elm-sec-title">${tx("Level Code!D9 & Lossless .xlsx Sync", "Đồng bộ Level Code!D9 & Bảng tính .xlsx")}</div>
            <div class="elm-muted"><code>#comment</code>: <code>${escHtml(hdrComment)}</code></div>
            <div class="elm-muted"><code>#zombies</code>: ${escHtml(hdrZombies || tx("(empty)", "(trống)"))}</div>
            <div class="elm-chk-strip">
              <button type="button" class="tbtn" data-elm-act="import_xlsx">${tx("Import ELM .xlsx...", "Nhập tệp ELM .xlsx...")}</button>
              <button type="button" class="tbtn accent" data-elm-act="export_xlsx">${tx("Export ELM .xlsx", "Xuất tệp ELM .xlsx")}</button>
              <button type="button" class="tbtn warn-flat" data-elm-act="paste_d9">${tx("Load Pasted D9 JSON", "Nạp JSON D9 đã dán")}</button>
            </div>
            <textarea id="elmD9PasteBox" class="json-inline-area" style="height:140px" spellcheck="false" placeholder="${tx("Paste compiled JSON from Google Sheets ELM cell Level Code!D9 or Background Code!B3 here, then click 'Load Pasted D9 JSON'...", "Dán chuỗi JSON từ ô Level Code!D9 hoặc Background Code!B3 của Google Sheets ELM vào đây rồi bấm 'Nạp JSON D9 đã dán'...")}"></textarea>
          </div>`;
      }

      html += `</div>`;
      hostEl.innerHTML = html;
      bindEvents();
    }

    function bindEvents() {
      const st = getState();
      const meta = ensureElmMeta(st);

      hostEl.querySelectorAll("[data-estab]").forEach((btn) => {
        btn.onclick = () => {
          activeSubTab = btn.dataset.estab;
          render();
        };
      });

      bindQuickWaveInitButtons(hostEl, st, hooks, notifyChanged);
      bindWaveMatrixInteractions(hostEl, st, notifyChanged, getBrushZombieId);

      hostEl.querySelectorAll("[data-elm-act]").forEach((btn) => {
        btn.onclick = () => {
          const actName = btn.dataset.elmAct;
          if (actName === "import_xlsx" && hooks && typeof hooks.triggerImportXlsx === "function") {
            hooks.triggerImportXlsx();
          } else if (actName === "export_xlsx" && hooks && typeof hooks.triggerExportXlsx === "function") {
            hooks.triggerExportXlsx();
          } else if (actName === "add_wave") {
            if (!Array.isArray(st.waves)) st.waves = [];
            const wn = st.waves.length + 1;
            st.waves.push({
              actions: [{
                alias: `Wave${wn}`,
                objclass: "SpawnZombiesJitteredWaveActionProps",
                fields: { AdditionalPlantfood: 0 },
                zombies: [],
              }],
            });
            if (st.waveConfig) st.waveConfig.waveCount = st.waves.length;
            notifyChanged(tx(`Added Wave #${wn}`, `Đã thêm đợt #${wn}`), true);
          } else if (actName === "resize_waves") {
            const inp = hostEl.querySelector("#elmInpResizeWaves");
            const n = resizeLevelWaves(st, (inp && inp.value) || 21);
            notifyChanged(tx(`Total waves set to ${n}.`, `Đã đặt tổng số đợt = ${n}.`), true);
          } else if (actName === "apply_mod_rules") {
            applyModProfileDefaults(st, meta.modType);
            notifyChanged(tx(`Applied ${meta.modType} timing, starting sun & flag rules.`, `Đã áp dụng quy chuẩn ${meta.modType} (Sun đầu, Trễ đợt 1, Chu kỳ cờ).`), true);
          } else if (actName === "create_event") {
            createElmEventFromBuilder();
          } else if (actName === "add_initial") {
            addExtendedInitialEntity();
          } else if (actName === "autofill_waves") {
            const added = runAutoFillWaves(st);
            notifyChanged(tx(`Auto-Fill complete: added ${added} zombies matching Point Guide (${meta.pointGuide}).`, `Auto-Fill hoàn tất: đã bổ sung ${added} quái khớp Point Guide (${meta.pointGuide}).`), true);
          } else if (actName === "apply_enumerator") {
            applyEnumeratorTable();
          } else if (actName === "copy_enumerator") {
            const box = hostEl.querySelector("#elmEnumeratorBox");
            if (box && navigator.clipboard) {
              navigator.clipboard.writeText(box.value);
              notifyChanged(tx("Copied Enumerator TSV to clipboard.", "Đã sao chép bảng Enumerator TSV."), false);
            }
          } else if (actName === "apply_elm_settings") {
            applyElmSettingsCard();
          } else if (actName === "paste_d9") {
            const box = hostEl.querySelector("#elmD9PasteBox");
            const rawTxt = box ? box.value.trim() : "";
            if (rawTxt && hooks && typeof hooks.importRawElmJson === "function") {
              hooks.importRawElmJson(rawTxt);
            }
          }
        };
      });

      const mtSel = hostEl.querySelector("#elmSelModType");
      if (mtSel) {
        mtSel.onchange = () => {
          meta.modType = mtSel.value;
          notifyChanged(tx(`Switched ELM cost profile to ${meta.modType}`, `Đã chuyển bảng giá ELM sang ${meta.modType}`), false);
        };
      }
      const dictWaveInp = hostEl.querySelector("#elmDictWaveTarget");
      if (dictWaveInp) {
        dictWaveInp.onchange = () => {
          evBuilderWave = Math.max(1, Math.round(Number(dictWaveInp.value) || 1));
        };
      }
      const dictFilter = hostEl.querySelector("#elmDictFilter");
      if (dictFilter) {
        dictFilter.oninput = () => {
          meta._dictQuery = dictFilter.value;
          render();
          const nf = hostEl.querySelector("#elmDictFilter");
          if (nf) {
            nf.focus();
            nf.setSelectionRange(nf.value.length, nf.value.length);
          }
        };
      }
      hostEl.querySelectorAll("[data-dict-kind]").forEach((btn) => {
        btn.onclick = () => {
          meta._dictKind = btn.getAttribute("data-dict-kind") === "grid" ? "grid" : "zombie";
          render();
        };
      });
      hostEl.querySelectorAll("[data-dict-add]").forEach((btn) => {
        btn.onclick = () => {
          const cn = btn.dataset.dictAdd;
          if (!Array.isArray(st.waves) || !st.waves.length) {
            resizeLevelWaves(st, Math.max(1, evBuilderWave));
          }
          const wi = Math.max(0, Math.min(st.waves.length - 1, evBuilderWave - 1));
          const pAct = ensurePrimaryJitterAction(st.waves[wi], wi + 1);
          const parsed = parseCodenameToken(cn);
          if (parsed.id) {
            pAct.zombies.push({ id: parsed.id, domain: parsed.domain || "", row: 3, count: 1, plantfood: false });
            notifyChanged(tx(`Added ${cn} to Wave #${wi + 1} R3`, `Đã thêm ${cn} vào Đợt #${wi + 1} R3`), true);
          }
        };
      });

      const pgInp = hostEl.querySelector("#elmInpPointGuide");
      if (pgInp) {
        pgInp.onchange = () => {
          meta.pointGuide = pgInp.value.trim() || "0+0";
          notifyChanged(`ELM Point Guide = ${meta.pointGuide}`, false);
        };
      }
      const fiInp = hostEl.querySelector("#elmInpFlagInt");
      if (fiInp) {
        fiInp.onchange = () => {
          if (!st.waveConfig) st.waveConfig = {};
          st.waveConfig.flagInterval = Math.max(1, Math.round(Number(fiInp.value) || 10));
          notifyChanged(`FlagWaveInterval = ${st.waveConfig.flagInterval}`, true);
        };
      }
      const fcInp = hostEl.querySelector("#elmInpFlagCost");
      if (fcInp) {
        fcInp.onchange = () => {
          meta.flagZombieCost = Math.max(0, Number(fcInp.value) || 0);
          notifyChanged("", false);
        };
      }
      const chkAf = hostEl.querySelector("#elmChkAutoFlag");
      if (chkAf) chkAf.onchange = () => { meta.autoFlag = chkAf.checked; notifyChanged("", false); };
      const chkIe = hostEl.querySelector("#elmChkIncEvents");
      if (chkIe) chkIe.onchange = () => { meta.includeEventPoints = chkIe.checked; notifyChanged("", false); };
      const chkEm = hostEl.querySelector("#elmChkEvMult");
      if (chkEm) chkEm.onchange = () => { meta.eventCostMultiplier = chkEm.checked; notifyChanged("", false); };
      const chkEsc = hostEl.querySelector("#elmChkIncEsc");
      if (chkEsc) chkEsc.onchange = () => { meta.includeEscalation = chkEsc.checked; notifyChanged("", false); };
      const chkSumEv = hostEl.querySelector("#elmSumIncEv");
      if (chkSumEv) chkSumEv.onchange = () => { meta.includeEvents = chkSumEv.checked; notifyChanged("", false); };

      hostEl.querySelectorAll("[data-zcost]").forEach((inp) => {
        inp.onchange = () => {
          const k = inp.dataset.zcost;
          const v = Number(inp.value);
          if (k && Number.isFinite(v)) {
            meta.customCosts[k] = v;
            notifyChanged(tx(`ELM cost ${k} = ${v}`, `Giá ELM ${k} = ${v}`), false);
          }
        };
      });

      const evKindSel = hostEl.querySelector("#elmEvKindSel");
      if (evKindSel) {
        evKindSel.onchange = () => {
          evBuilderKind = evKindSel.value;
          render();
        };
      }
      const evWaveInp = hostEl.querySelector("#elmEvWaveNum");
      if (evWaveInp) {
        evWaveInp.onchange = () => {
          evBuilderWave = Math.max(1, Math.round(Number(evWaveInp.value) || 1));
        };
      }
      hostEl.querySelectorAll("[data-dinocell]").forEach((chk) => {
        chk.onchange = () => {
          evDinoMatrix[chk.dataset.dinocell] = chk.checked;
        };
      });
      hostEl.querySelectorAll("[data-gcell]").forEach((btn) => {
        btn.onclick = () => {
          const ck = btn.dataset.gcell;
          if (evBuilderKind === "portal_grid") {
            evSelectedCells = new Set([ck]);
          } else if (evSelectedCells.has(ck)) {
            evSelectedCells.delete(ck);
          } else {
            evSelectedCells.add(ck);
          }
          render();
        };
      });
      hostEl.querySelectorAll("[data-moldcell]").forEach((btn) => {
        btn.onclick = () => {
          const [rS, cS] = btn.dataset.moldcell.split(":");
          const r = Number(rS);
          const c = Number(cS);
          if (!st.lawn) st.lawn = { plants: [], gridItems: [], rails: [], carts: [] };
          if (!Array.isArray(st.lawn.mold)) {
            st.lawn.mold = [0, 1, 2, 3, 4].map(() => [0, 0, 0, 0, 0, 0, 0, 0, 0]);
          }
          st.lawn.mold[r][c] = st.lawn.mold[r][c] ? 0 : 1;
          notifyChanged(tx(`Toggled mold at R${r + 1}C${c + 1}`, `Đã bật/tắt nấm mốc tại R${r + 1}C${c + 1}`), true);
        };
      });
      hostEl.querySelectorAll("[data-plankrow]").forEach((chk) => {
        chk.onchange = () => {
          const r = Number(chk.dataset.plankrow);
          const set = new Set(Array.isArray(meta.piratePlanks) ? meta.piratePlanks : []);
          if (chk.checked) set.add(r);
          else set.delete(r);
          meta.piratePlanks = Array.from(set).sort();
          notifyChanged(tx(`Pirate planks: ${meta.piratePlanks.map((x) => `R${x + 1}`).join(", ") || "none"}`, `Ván cầu: ${meta.piratePlanks.map((x) => `R${x + 1}`).join(", ") || "trống"}`), true);
        };
      });
      hostEl.querySelectorAll("[data-windrow]").forEach((sel) => {
        sel.onchange = () => {
          evWindDirs[Number(sel.dataset.windrow)] = sel.value;
        };
      });
      hostEl.querySelectorAll("[data-elm-testev]").forEach((btn) => {
        btn.onclick = () => {
          const [wiS, aiS] = btn.dataset.elmTestev.split(":");
          if (hooks && typeof hooks.triggerWaveEventInSim === "function") {
            hooks.triggerWaveEventInSim(Number(wiS), Number(aiS));
          }
        };
      });
      hostEl.querySelectorAll("[data-elm-delev]").forEach((btn) => {
        btn.onclick = () => {
          const [wiS, aiS] = btn.dataset.elmDelev.split(":");
          const wi = Number(wiS);
          const ai = Number(aiS);
          if (st.waves && st.waves[wi] && Array.isArray(st.waves[wi].actions)) {
            st.waves[wi].actions.splice(ai, 1);
            notifyChanged(tx(`Removed event from Wave #${wi + 1}`, `Đã xóa Event khỏi Đợt #${wi + 1}`), true);
          }
        };
      });
      hostEl.querySelectorAll("[data-initdel]").forEach((btn) => {
        btn.onclick = () => {
          const [kind, idxS] = btn.dataset.initdel.split(":");
          const idx = Number(idxS);
          if (kind === "plant" && st.lawn && Array.isArray(st.lawn.plants)) st.lawn.plants.splice(idx, 1);
          else if (kind === "grid" && st.lawn && Array.isArray(st.lawn.gridItems)) st.lawn.gridItems.splice(idx, 1);
          else if (kind === "zombie" && Array.isArray(st.initialZombies)) st.initialZombies.splice(idx, 1);
          notifyChanged(tx("Removed initial entity.", "Đã xóa thực thể đầu màn."), true);
        };
      });
    }

    function parseZombieRowSpecList(specStr) {
      const out = [];
      const zeroIdx = 0;
      const parts = String(specStr || "").split(/[,;]+/).map((s) => s.trim()).filter(Boolean);
      for (let i = 0; i < parts.length; i++) {
        let s = parts[i];
        let cnt = 1;
        const mCnt = /^(.+?)[x×](\d+)$/i.exec(s);
        if (mCnt) {
          s = mCnt[1].trim();
          cnt = Math.max(1, Number(mCnt[2]) || 1);
        }
        let rowVal = null;
        const colonIdx = s.lastIndexOf(":");
        if (colonIdx > 0) {
          const rPart = s.slice(colonIdx + 1).trim().toUpperCase();
          s = s.slice(zeroIdx, colonIdx).trim();
          const mRow = /^R?([1-5])$/.exec(rPart);
          if (mRow) rowVal = Number(mRow[1]);
        }
        const parsed = parseCodenameToken(s);
        if (parsed.id) {
          out.push({ id: parsed.id, domain: parsed.domain || "", row: rowVal, count: cnt, plantfood: false });
        }
      }
      return out;
    }

    function createElmEventFromBuilder() {
      const st = getState();
      if (!Array.isArray(st.waves) || !st.waves.length) {
        resizeLevelWaves(st, Math.max(1, evBuilderWave));
      }
      const wIdx = Math.max(0, Math.min(st.waves.length - 1, evBuilderWave - 1));
      const wObj = st.waves[wIdx];
      ensurePrimaryJitterAction(wObj, wIdx + 1);
      const rawAlias = (hostEl.querySelector("#elmEvAlias") && hostEl.querySelector("#elmEvAlias").value.trim()) || "";
      const makeAlias = (suffix) => rawAlias || `W${wIdx + 1}_${suffix}_${wObj.actions.length}`;

      if (evBuilderKind === "dino_matrix") {
        const dur = Math.max(0, Number((hostEl.querySelector("#elmDinoDur") && hostEl.querySelector("#elmDinoDur").value) || 0));
        let added = 0;
        Object.keys(evDinoMatrix).forEach((k) => {
          if (!evDinoMatrix[k]) return;
          const [dt, rStr] = k.split(":");
          wObj.actions.push({
            alias: makeAlias(`Dino_${dt}_R${Number(rStr) + 1}`),
            objclass: "DinoWaveActionProps",
            fields: { DinoType: dt, DinoRow: Number(rStr), ...(dur > 0 ? { DinoWaveDuration: dur } : {}) },
            zombies: [],
          });
          added++;
        });
        if (added > 0) notifyChanged(tx(`Attached ${added} dinosaur action(s) to Wave #${wIdx + 1}`, `Đã thêm ${added} khủng long vào Đợt #${wIdx + 1}`), true);
        return;
      }

      if (evBuilderKind === "portal_grid") {
        const pType = (hostEl.querySelector("#elmPortalType") && hostEl.querySelector("#elmPortalType").value.trim()) || "";
        const firstCell = Array.from(evSelectedCells)[0] || "2:6";
        const [rS, cS] = firstCell.split(":");
        wObj.actions.push({
          alias: makeAlias("Portal"),
          objclass: "SpawnModernPortalsWaveActionProps",
          fields: { PortalType: pType, PortalRow: Number(rS), PortalColumn: Number(cS) },
          zombies: [],
        });
        notifyChanged(tx(`Attached Portal R${Number(rS) + 1}C${Number(cS) + 1} to Wave #${wIdx + 1}`, `Đã gắn Portal R${Number(rS) + 1}C${Number(cS) + 1} vào Đợt #${wIdx + 1}`), true);
        return;
      }

      if (evBuilderKind === "grave_grid") {
        const poolRaw = (hostEl.querySelector("#elmGravePoolSpec") && hostEl.querySelector("#elmGravePoolSpec").value.trim()) || "";
        const pool = poolRaw.split(/[,;]+/).map((s) => s.trim()).filter(Boolean).map((tok) => {
          const [idP, cntP] = tok.split(":");
          return { Type: `RTID(${idP.trim()}@GridItemTypes)`, Count: Math.max(1, Number(cntP) || 1) };
        });
        const posPool = Array.from(evSelectedCells).map((ck) => {
          const [rS, cS] = ck.split(":");
          return { mX: Number(cS), mY: Number(rS) };
        });
        wObj.actions.push({
          alias: makeAlias("Graves"),
          objclass: "SpawnGravestonesWaveActionProps",
          fields: { GravestonePool: pool, SpawnPositionsPool: posPool },
          zombies: [],
        });
        notifyChanged(tx(`Attached SpawnGravestones (${posPool.length} tiles) to Wave #${wIdx + 1}`, `Đã gắn SpawnGravestones (${posPool.length} ô) vào Đợt #${wIdx + 1}`), true);
        return;
      }

      if (evBuilderKind === "frost_wind") {
        const winds = [];
        for (let r = 0; r < 5; r++) {
          if (evWindDirs[r]) winds.push({ Row: r, Direction: evWindDirs[r] });
        }
        if (!winds.length) return;
        wObj.actions.push({
          alias: makeAlias("Wind"),
          objclass: "FrostWindWaveActionProps",
          fields: { Winds: winds },
          zombies: [],
        });
        notifyChanged(tx(`Attached FrostWind to Wave #${wIdx + 1}`, `Đã gắn FrostWind vào Đợt #${wIdx + 1}`), true);
        return;
      }

      if (evBuilderKind === "tidalchange" || evBuilderKind === "sundrop" || evBuilderKind === "conveyor" || evBuilderKind === "seedreplace" || evBuilderKind === "lawnswap") {
        const pA = (hostEl.querySelector("#elmEvParamA") && hostEl.querySelector("#elmEvParamA").value.trim()) || "";
        const pB = (hostEl.querySelector("#elmEvParamB") && hostEl.querySelector("#elmEvParamB").value.trim()) || "";
        if (evBuilderKind === "tidalchange") {
          wObj.actions.push({
            alias: makeAlias("Tide"),
            objclass: "TidalChangeWaveActionProps",
            fields: { TidalChange: { ChangeAmount: Number(pA) || 5, ChangeType: pB || "absolute" } },
            zombies: [],
          });
        } else if (evBuilderKind === "sundrop") {
          wObj.actions.push({
            alias: makeAlias("Sun"),
            objclass: "SunDropperWaveActionProps",
            fields: { SunAmountToDrop: Math.max(25, Number(pA) || 100) },
            zombies: [],
          });
        } else if (evBuilderKind === "conveyor") {
          const addArr = [];
          const remArr = [];
          pA.split(/[,;]+/).map((s) => s.trim()).filter(Boolean).forEach((tok) => {
            if (tok.startsWith("-")) {
              remArr.push(`RTID(${tok.slice(1).trim()}@PlantTypes)`);
            } else {
              const clean = tok.startsWith("+") ? tok.slice(1) : tok;
              const [pid, wVal] = clean.split(":");
              addArr.push({ Type: `RTID(${pid.trim()}@PlantTypes)`, Weight: Number(wVal) || 100, Level: 1 });
            }
          });
          wObj.actions.push({
            alias: makeAlias("Conveyor"),
            objclass: "ModifyConveyorWaveActionProps",
            fields: { Add: addArr, Remove: remArr },
            zombies: [],
          });
        } else if (evBuilderKind === "seedreplace") {
          wObj.actions.push({
            alias: makeAlias("SeedReplace"),
            objclass: "SeedBankWaveActionProps",
            fields: { PacketsToReplace: [{ NewType: pA, ReplaceIndex: Math.max(0, Number(pB) || 0) }] },
            zombies: [],
          });
        } else {
          wObj.actions.push({
            alias: makeAlias("Swap"),
            objclass: "LawnSwapWaveActionProps",
            fields: { TargetStage: pA },
            zombies: [],
          });
        }
        notifyChanged(tx(`Attached ${evBuilderKind} event to Wave #${wIdx + 1}`, `Đã gắn Event ${evBuilderKind} vào Đợt #${wIdx + 1}`), true);
        return;
      }

      const cStart1 = Math.max(1, Math.min(9, Number((hostEl.querySelector("#elmEvColStart") && hostEl.querySelector("#elmEvColStart").value) || 5)));
      const cEnd1 = Math.max(cStart1, Math.min(9, Number((hostEl.querySelector("#elmEvColEnd") && hostEl.querySelector("#elmEvColEnd").value) || 8)));
      const pf = Math.max(0, Math.round(Number((hostEl.querySelector("#elmEvPf") && hostEl.querySelector("#elmEvPf").value) || 0)));
      const msgOrGrid = (hostEl.querySelector("#elmEvMsgOrGrid") && hostEl.querySelector("#elmEvMsgOrGrid").value.trim()) || "";
      const zSpecStr = (hostEl.querySelector("#elmEvZombiesSpec") && hostEl.querySelector("#elmEvZombiesSpec").value.trim()) || "";
      const zList = parseZombieRowSpecList(zSpecStr);

      if (evBuilderKind === "ground") {
        wObj.actions.push({
          alias: makeAlias("Ground"),
          objclass: "SpawnZombiesFromGroundSpawnerProps",
          fields: {
            // columns from 0, ColumnEnd one past the last (SpawnZombiesFromGroundWaveAction::vfunc_27 0x5e13a0)
            ColumnStart: cStart1 - 1,
            ColumnEnd: cEnd1,
            AdditionalPlantfood: pf,
            ...(msgOrGrid ? { WaveStartMessage: msgOrGrid } : {}),
          },
          zombies: zList,
        });
      } else if (evBuilderKind === "sandstorm" || evBuilderKind === "snowstorm") {
        wObj.actions.push({
          alias: makeAlias("Storm"),
          objclass: "StormZombieSpawnerProps",
          fields: {
            Type: evBuilderKind,
            ColumnStart: cStart1 - 1,
            ColumnEnd: cEnd1 - 1,
            GroupSize: 1,
            TimeBetweenGroups: 0.5,
            AdditionalPlantfood: pf,
          },
          zombies: zList,
        });
      } else if (evBuilderKind === "necromancy") {
        const gTypes = msgOrGrid
          ? msgOrGrid.split(/[,;]+/).map((g) => `RTID(${g.trim()}@GridItemTypes)`)
          : [];
        wObj.actions.push({
          alias: makeAlias("Necro"),
          objclass: "SpawnZombiesFromGridItemSpawnerProps",
          fields: {
            GridTypes: gTypes,
            ZombieSpawnWaitTime: 1,
            SuppressActionIfNoGridItemsFound: false,
            AdditionalPlantfood: pf,
          },
          zombies: zList,
        });
      } else if (evBuilderKind === "parachute" || evBuilderKind === "spider" || evBuilderKind === "bass") {
        const clsMap = {
          parachute: "ParachuteRainZombieSpawnerProps",
          spider: "SpiderRainZombieSpawnerProps",
          bass: "BassRainZombieSpawnerProps",
        };
        const firstZ = zList[0] ? zList[0].id : "";
        const totCnt = zList.reduce((acc, z) => acc + (z.count || 1), 0) || 4;
        wObj.actions.push({
          alias: makeAlias("Rain"),
          objclass: clsMap[evBuilderKind],
          fields: {
            ...(firstZ ? { SpiderZombieName: firstZ } : {}),
            SpiderCount: totCnt,
            ColumnStart: cStart1 - 1,
            ColumnEnd: cEnd1, // exclusive (sub_5e2444)
            ZombieFallTime: 1.4,
            ...(msgOrGrid ? { WaveStartMessage: msgOrGrid } : {}),
          },
          zombies: [],
        });
      } else if (evBuilderKind === "raiding") {
        const totCnt = zList.reduce((acc, z) => acc + (z.count || 1), 0) || 4;
        wObj.actions.push({
          alias: makeAlias("Raiding"),
          objclass: "RaidingPartyZombieSpawnerProps",
          fields: { SwashbucklerCount: totCnt, GroupSize: 2, TimeBetweenGroups: 0.8 },
          zombies: [],
        });
      } else if (evBuilderKind === "lowtide") {
        const firstZ = zList[0] ? zList[0].id : "";
        const totCnt = zList.reduce((acc, z) => acc + (z.count || 1), 0) || 4;
        wObj.actions.push({
          alias: makeAlias("LowTide"),
          objclass: "BeachStageEventZombieSpawnerProps",
          fields: {
            ...(firstZ ? { ZombieName: firstZ } : {}),
            ZombieCount: totCnt,
            ColumnStart: cStart1 - 1,
            ColumnEnd: cEnd1, // exclusive (sub_12b4708)
            AdditionalPlantfood: pf,
            ...(msgOrGrid ? { WaveStartMessage: msgOrGrid } : {}),
          },
          zombies: [],
        });
      }
      notifyChanged(tx(`Attached ${evBuilderKind} event to Wave #${wIdx + 1}`, `Đã gắn Event ${evBuilderKind} vào Đợt #${wIdx + 1}`), true);
    }

    function applyEnumeratorTable() {
      const st = getState();
      const box = hostEl.querySelector("#elmEnumeratorBox");
      if (!box) return;
      const lines = box.value.replace(/\r/g, "").split("\n");
      while (lines.length && !lines[lines.length - 1].trim()) lines.pop();
      if (!lines.length) return;
      if (!Array.isArray(st.waves)) st.waves = [];
      for (let wi = 0; wi < lines.length; wi++) {
        if (!st.waves[wi]) {
          st.waves[wi] = { actions: [] };
        }
        const pAct = ensurePrimaryJitterAction(st.waves[wi], wi + 1);
        pAct.zombies = [];
        let cols = lines[wi].split("\t");
        if (cols.length >= 7 && /^\d+$/.test(cols[0].trim())) {
          cols = cols.slice(1);
        }
        for (let ci = 0; ci < cols.length && ci < 6; ci++) {
          const rowVal = ci < 5 ? (ci + 1) : null;
          const toks = cols[ci].split(",").map((t) => t.trim()).filter(Boolean);
          for (let ti = 0; ti < toks.length; ti++) {
            const parsed = parseCodenameToken(toks[ti]);
            if (parsed.id) {
              pAct.zombies.push({ id: parsed.id, domain: parsed.domain || "", row: rowVal, count: 1, plantfood: false });
            }
          }
        }
      }
      if (st.waves.length > lines.length) {
        st.waves.length = lines.length;
      }
      if (st.waveConfig) st.waveConfig.waveCount = st.waves.length;
      notifyChanged(tx(`Loaded ${lines.length} waves from ELM Enumerator.`, `Đã nạp ${lines.length} đợt từ bảng ELM Enumerator.`), true);
    }

    function applyElmSettingsCard() {
      const st = getState();
      const meta = ensureElmMeta(st);
      if (!st.seedBank) st.seedBank = {};
      const wlEl = hostEl.querySelector("#elmWlCsv");
      const blEl = hostEl.querySelector("#elmBlCsv");
      const preEl = hostEl.querySelector("#elmPreCsv");
      if (wlEl) {
        st.seedBank.whitelist = wlEl.value.split(/[,;\s]+/).map((s) => s.trim()).filter(Boolean);
      }
      if (blEl) {
        st.seedBank.blacklist = blEl.value.split(/[,;\s]+/).map((s) => s.trim()).filter(Boolean);
      }
      if (preEl) {
        const preIds = preEl.value.split(/[,;\s]+/).map((s) => s.trim()).filter(Boolean);
        st.seedBank.preset = preIds.map((id) => ({ id, level: null }));
      }
      const objEl = hostEl.querySelector("#elmObjDesc");
      if (objEl) {
        meta.customObjectiveDesc = objEl.value.trim();
        if (!st.challenges) st.challenges = {};
        st.challenges.beatDescription = meta.customObjectiveDesc || null;
      }
      const tideEl = hostEl.querySelector("#elmTideX");
      if (tideEl) {
        meta.initialTideX = tideEl.value.trim() === "" ? null : Math.max(0, Math.min(9, Number(tideEl.value) || 0));
      }
      const cgsIdsEl = hostEl.querySelector("#elmCgsIds");
      meta.constantGridSpawn = {
        ids: (cgsIdsEl && cgsIdsEl.value.trim()) || "",
        minDelay: Number((hostEl.querySelector("#elmCgsMinD") && hostEl.querySelector("#elmCgsMinD").value) || 10),
        maxDelay: Number((hostEl.querySelector("#elmCgsMaxD") && hostEl.querySelector("#elmCgsMaxD").value) || 20),
        initCount: Number((hostEl.querySelector("#elmCgsInitC") && hostEl.querySelector("#elmCgsInitC").value) || 2),
        maxCount: Number((hostEl.querySelector("#elmCgsMaxC") && hostEl.querySelector("#elmCgsMaxC").value) || 6),
      };
      const cpEl = hostEl.querySelector("#elmCustomPortalsSpec");
      if (cpEl) meta.customPortalsSpec = cpEl.value.trim();
      const chkBoost = hostEl.querySelector("#elmChkBoosterama");
      meta.boosterama = Boolean(chkBoost && chkBoost.checked);
      const chkSun = hostEl.querySelector("#elmChkCustomSun");
      meta.customSunDropper = Boolean(chkSun && chkSun.checked);
      meta.sunDropperParams = {
        firstDelay: Number((hostEl.querySelector("#elmSunFirst") && hostEl.querySelector("#elmSunFirst").value) || 2),
        initialDelay: Number((hostEl.querySelector("#elmSunInit") && hostEl.querySelector("#elmSunInit").value) || 4),
        maxDelay: Number((hostEl.querySelector("#elmSunMax") && hostEl.querySelector("#elmSunMax").value) || 12),
        delayIncrease: Number((hostEl.querySelector("#elmSunInc") && hostEl.querySelector("#elmSunInc").value) || 0),
        variation: 0,
      };
      notifyChanged(tx("Applied ELM Initial & Settings.", "Đã áp dụng cài đặt ELM Initial & Settings."), true);
    }

    function addExtendedInitialEntity() {
      const st = getState();
      const kind = (hostEl.querySelector("#elmInitKind") && hostEl.querySelector("#elmInitKind").value) || "grid";
      const idVal = (hostEl.querySelector("#elmInitId") && hostEl.querySelector("#elmInitId").value.trim()) || "";
      if (!idVal) return;
      const gx = Math.round(Number((hostEl.querySelector("#elmInitX") && hostEl.querySelector("#elmInitX").value) || 0));
      const gy = Math.round(Number((hostEl.querySelector("#elmInitY") && hostEl.querySelector("#elmInitY").value) || 0));
      const flg = (hostEl.querySelector("#elmInitFlag") && hostEl.querySelector("#elmInitFlag").value.trim().toLowerCase()) || "";
      if (!st.lawn) st.lawn = { plants: [], gridItems: [], rails: [], carts: [] };
      if (kind === "plant" || kind === "deadplant") {
        if (!Array.isArray(st.lawn.plants)) st.lawn.plants = [];
        const mTier = /t([1-3])/.exec(flg);
        const tierNum = mTier ? Number(mTier[1]) : 1;
        st.lawn.plants.push({
          id: idVal,
          col: gx,
          row: gy,
          tier: tierNum,
          level: tierNum - 1,
          frozen: flg.indexOf("froz") >= 0 || flg.indexOf("ice") >= 0,
          endangered: flg.indexOf("endang") >= 0,
          dead: kind === "deadplant",
        });
      } else if (kind === "zombie") {
        if (!Array.isArray(st.initialZombies)) st.initialZombies = [];
        st.initialZombies.push({
          id: idVal,
          col: gx,
          row: gy,
          condition: flg || "",
        });
      } else {
        if (!Array.isArray(st.lawn.gridItems)) st.lawn.gridItems = [];
        st.lawn.gridItems.push({ id: idVal, col: gx, row: gy });
      }
      notifyChanged(tx(`Placed ${kind} ${idVal} at (x=${gx}, y=${gy})`, `Đã đặt ${kind} ${idVal} tại (x=${gx}, y=${gy})`), true);
    }

    return {
      refresh: () => render(),
      computeSummary: () => computeSummary(getState()),
      // the level settings panel (level_settings.js) picks the sub-tab from its own section list
      setSubTab: (id) => {
        if (id && id !== activeSubTab) {
          activeSubTab = String(id);
          render();
        }
      },
      getSubTab: () => activeSubTab,
    };
  }

  window.SolsticeElmEngine = {
    mount,
    renderWavesInline,
    computeSummary,
    evaluatePointGuideWave,
    parseEventInfoTokens,
    ensureElmCatalogLoaded,
    resizeLevelWaves,
  };
})();
