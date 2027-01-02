(function () {
  "use strict";

  const assetVerQuery = "?v=288";
  const syntaxHighlightByteCap = 655360;
  const decompLineHeightPx = 16.5;
  const validPacketFrameSet = new Set([
    "/api/asset/ui/IMAGE_UI_PACKETS_BEACH.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_BOOST.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_COOLDOWN.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_COWBOY.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_DARK.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_DINO.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_EGYPT.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_EIGHTIES.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_EMPTY_PACKET.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_FUTURE.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_HOMELESS.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_ICEAGE.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_LOCKED.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_LOSTCITY.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_MODERN.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_PIRATE.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_PRICE_TAB.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_READY.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_READY_PREMIUM.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_RIFT1A.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_RIFT1B.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_RIFT2.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_RIFT3.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_RIFT5.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_RIFT6.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_SELECT.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_SELECTED.png",
    "/api/asset/ui/IMAGE_UI_PACKETS_SELECTED_PREMIUM.png",
  ]);
  const fallbackModernPacketUrl = `/api/asset/ui/IMAGE_UI_PACKETS_MODERN.png${assetVerQuery}`;

  const cppKeywordSet = new Set([
    "if", "else", "switch", "case", "default", "while", "for", "do",
    "goto", "break", "continue", "return", "this", "nullptr", "true", "false",
    "virtual", "override", "class", "struct", "enum", "union", "namespace",
    "public", "private", "protected", "static", "extern", "inline", "const",
    "volatile", "reinterpret_cast", "static_cast", "const_cast", "sizeof", "__asm__",
  ]);
  const cppTypeSet = new Set([
    "void", "bool", "char", "short", "int", "long", "float", "double",
    "signed", "unsigned", "int8_t", "uint8_t", "int16_t", "uint16_t",
    "int32_t", "uint32_t", "int64_t", "uint64_t", "size_t", "uintptr_t",
    "intptr_t", "auto", "Sexy",
  ]);

  let CATALOG = null;
  let MOD_CODENAMES = null;
  let MOD_ZOMBIE_INDEX = null;
  let MOD_GRID_INDEX = null;
  let LAWN_RECT = null;
  let LEVELS_INDEX = { workspace: [], obb: [] };
  let STATE = null;
  let SIM = null;
  let keymap = null; // keymap.mjs: the battle key mapping
  let recorder = null; // recorder.mjs: the battle to a video file
  let SCHEMA_MOUNT = null;
  let ELM_MOUNT = null;
  let LEVEL_SETTINGS = null;

  let currentDockTab = "plants";
  let currentCatTab = "plants";
  let selectedPlantLevel = 0;
  let activeBrush = null;
  let selectedWaveIdx = 0;
  let gravPickTarget = null;
  let modalSource = "workspace";
  let pickedLevelFiles = []; // the .json / .xlsx files of the folder chosen in the open dialog
  let openWaveActionEditors = {};

  let rawJsonDirtyFromEditor = true;
  let rawJsonEditedByUser = false;
  let liveJsonRefreshTimer = null;
  let rawJsonCompileSeq = 0;

  let decompActiveCat = "all";
  let decompCurrentRel = "";
  let decompCurrentContent = "";
  let decompCurrentLines = [];
  let decompSearchSeq = 0;
  let decompReadSeq = 0;
  let decompSearchTimer = null;
  let decompLastFindLine = -1;
  let decompLastFindQuery = "";

  const $ = (id) => document.getElementById(id);

  function isPlainRecord(v) {
    return Boolean(v) && Object(v) === v && !Array.isArray(v) && typeof v !== "function";
  }

  function deepClone(v) {
    return v === undefined ? undefined : JSON.parse(JSON.stringify(v));
  }

  function toFiniteNumber(v, fallback = null) {
    if (v === null || v === undefined || v === "") return fallback;
    const n = Number(v);
    return Number.isFinite(n) ? n : fallback;
  }

  function formatCleanNum(v, fallback = 0) {
    const n = toFiniteNumber(v, null);
    if (n === null) return fallback;
    return Number.isInteger(n) ? n : Math.round(n * 1000) / 1000;
  }

  function formatByteSize(bytes) {
    const b = toFiniteNumber(bytes, 0) || 0;
    if (b < 1024) return `${b} B`;
    if (b < 1048576) return `${(b / 1024).toFixed(1)} KB`;
    return `${(b / 1048576).toFixed(2)} MB`;
  }

  function escapeHtmlText(str) {
    return String(str || "")
      .replace(/&/g, "&amp;")
      .replace(/</g, "&lt;")
      .replace(/>/g, "&gt;")
      .replace(/"/g, "&quot;");
  }

  function describeJsonSyntaxError(rawText, err) {
    const msg = err && err.message ? String(err.message) : "SyntaxError";
    const posMatch = /position\s+(\d+)/i.exec(msg);
    const lcMatch = /line\s+(\d+)\s+column\s+(\d+)/i.exec(msg);
    if (lcMatch) {
      return {
        line: Number(lcMatch[1]),
        col: Number(lcMatch[2]),
        offset: posMatch ? Number(posMatch[1]) : -1,
        detail: msg,
      };
    }
    if (posMatch && typeof rawText === "string") {
      const pos = Number(posMatch[1]);
      let line = 1;
      let col = 1;
      const lim = pos < rawText.length ? pos : rawText.length;
      for (let i = 0; i < lim; i++) {
        if (rawText.charCodeAt(i) === 10) {
          line++;
          col = 1;
        } else {
          col++;
        }
      }
      return { line, col, offset: lim, detail: msg };
    }
    return { line: null, col: null, offset: -1, detail: msg };
  }

  function hasAnyMoldCell(moldGrid) {
    if (!Array.isArray(moldGrid)) return false;
    for (let r = 0; r < moldGrid.length; r++) {
      const rowArr = moldGrid[r];
      if (!Array.isArray(rowArr)) continue;
      for (let c = 0; c < rowArr.length; c++) {
        if (rowArr[c]) return true;
      }
    }
    return false;
  }

  function lookupPlantCatalog(plantId) {
    if (!CATALOG || !Array.isArray(CATALOG.plants) || !plantId) return null;
    const low = String(plantId).toLowerCase();
    for (let i = 0; i < CATALOG.plants.length; i++) {
      const p = CATALOG.plants[i];
      if (p.id.toLowerCase() === low || (p.typeName && p.typeName.toLowerCase() === low)) {
        return p;
      }
    }
    return null;
  }

  // Zombies and grid items the level declares itself (custom_defs.mjs): shown and looked up like the game's own
  function levelCustom() {
    const api = window.SolsticeCustomDefs;
    return api && STATE && CATALOG ? api.records(STATE.source && STATE.source.objects, CATALOG) : { zombies: [], grids: [], byId: new Map() };
  }
  const customZombie = (id) => levelCustom().byId.get(`z:${String(id || "").toLowerCase()}`) || null;
  const customGrid = (id) => levelCustom().byId.get(`g:${String(id || "").toLowerCase()}`) || null;
  let customSig = "";
  /** after the level changes: forget old pictures and rebuild the sim's type tables, so new or edited types show */
  function refreshCustomDefs() {
    const c = levelCustom();
    const sig = c.zombies.length + c.grids.length ? JSON.stringify([...c.zombies, ...c.grids].map((r) => [r.id, r.obb.props && r.obb.props.objdata, r.obb.type && r.obb.type.objdata])) : "";
    if (sig === customSig) return false;
    customSig = sig;
    for (const r of [...c.zombies, ...c.grids]) {
      zombieThumbCache.delete(r.id);
      zombieThumbFailed.delete(r.id);
      gridThumbDrawn.delete(r.id);
    }
    if (SIM) {
      if (SIM._zombiePortraitDataUrls) SIM._zombiePortraitDataUrls.clear();
      if (SIM.mode !== "battle" && SIM.zombieMap) SIM.setMode("setup", STATE);
    }
    return true;
  }

  function lookupGridCatalog(gridId) {
    const own = customGrid(gridId);
    if (own) return own;
    if (!CATALOG || !Array.isArray(CATALOG.gridItems) || !gridId) return null;
    const low = String(gridId).toLowerCase();
    for (let i = 0; i < CATALOG.gridItems.length; i++) {
      const g = CATALOG.gridItems[i];
      if (g.id.toLowerCase() === low || (g.typeName && g.typeName.toLowerCase() === low)) {
        return g;
      }
    }
    return null;
  }

  function formatPlantExtraSummary(plantItem) {
    const ep = plantItem && plantItem.extraProps;
    if (!isPlainRecord(ep)) return "";
    const flags = [];
    if (ep.canShovel === false) flags.push("!Shovel");
    if (ep.canPlantfood === false) flags.push("!PF");
    if (ep.countsToPlantLoss === false) flags.push("!Loss");
    if (ep.canSink) flags.push("Sink");
    if (ep.canBob) flags.push("Bob");
    if (ep.hasShadow === false) flags.push("!Shadow");
    return flags.length ? flags.join(",") : "ExtraProps";
  }

  function formatZombieExtraSummary(zombieItem) {
    const ep = zombieItem && zombieItem.extraProps;
    if (!isPlainRecord(ep)) return "";
    const flags = [];
    if (ep.countsToZombiesKilled === false) flags.push("!KillCnt");
    if (ep.canBeAshed === false) flags.push("!Ash");
    if (ep.canBeShocked === false) flags.push("!Shock");
    return flags.length ? flags.join(",") : "ExtraProps";
  }

  function resolveEntityCppTarget(kind, item) {
    if (!item) return { className: "", category: "all" };
    if (kind === "plant") {
      const cls =
        item.plantFramework ||
        item.propsClass ||
        item.typeClass ||
        (Array.isArray(item.classChain) && item.classChain[0]) ||
        "";
      return { className: String(cls || ""), category: "plants" };
    }
    if (kind === "zombie") {
      const cls =
        item.zombieClass ||
        item.propsClass ||
        item.typeClass ||
        (Array.isArray(item.classChain) && item.classChain[0]) ||
        "";
      return { className: String(cls || ""), category: "zombies" };
    }
    if (kind === "dino") {
      const cls = item.creatureClass || item.animRigClass || item.propsClass || "";
      return { className: String(cls || ""), category: "all" };
    }
    const cls =
      item.gridClass ||
      item.propsClass ||
      item.typeClass ||
      (Array.isArray(item.classChain) && item.classChain[0]) ||
      "";
    return { className: String(cls || ""), category: "gridItems" };
  }

  function lookupZombieStats(zombieId) {
    if (!zombieId) {
      return { id: "", name: "", hp: 0, hpKnown: false, armorHp: 0, armorLabel: "", speed: null, eatDps: 0, wavePointCost: 0, extraSummary: "" };
    }
    const low = String(zombieId).toLowerCase();
    let zcat = customZombie(zombieId);
    if (!zcat && CATALOG && Array.isArray(CATALOG.zombies)) {
      for (let i = 0; i < CATALOG.zombies.length; i++) {
        const z = CATALOG.zombies[i];
        if (z.id.toLowerCase() === low || (z.typeName && z.typeName.toLowerCase() === low)) {
          zcat = z;
          break;
        }
      }
    }

    let localProps = null;
    const objs = STATE && STATE.source && Array.isArray(STATE.source.objects) ? STATE.source.objects : [];
    let propsAlias = null;
    for (let i = 0; i < objs.length; i++) {
      const o = objs[i];
      if (!o || !Array.isArray(o.aliases)) continue;
      if (o.aliases.indexOf(zombieId) >= 0 && o.objdata && o.objdata.Properties) {
        const parsed = window.SolsticeSchemaInspector
          ? window.SolsticeSchemaInspector.parseRtidString(o.objdata.Properties)
          : null;
        if (parsed && (parsed.domain === "CurrentLevel" || parsed.domain === ".")) {
          propsAlias = parsed.alias;
        }
      }
    }
    if (!propsAlias && zcat && typeof zcat.properties === "string") {
      const parsed = window.SolsticeSchemaInspector
        ? window.SolsticeSchemaInspector.parseRtidString(zcat.properties)
        : null;
      if (parsed && (parsed.domain === "CurrentLevel" || parsed.domain === ".")) {
        propsAlias = parsed.alias;
      }
    }
    if (propsAlias) {
      for (let i = 0; i < objs.length; i++) {
        const o = objs[i];
        if (o && Array.isArray(o.aliases) && o.aliases.indexOf(propsAlias) >= 0) {
          localProps = o.objdata || {};
          break;
        }
      }
    }

    let armors = zcat && Array.isArray(zcat.armors) ? zcat.armors.slice() : [];
    if (armors.length === 0 && zcat && CATALOG && CATALOG.armorMap) {
      const zClsSt = String(zcat.zombieClass || "");
      const zIdLowSt = String(zcat.id || "").toLowerCase();
      if ((zClsSt === "ZombieCamel" || /^camel_almanac/i.test(zIdLowSt)) && CATALOG.armorMap.CamelSignHeadDefault) {
        armors = [CATALOG.armorMap.CamelSignHeadDefault];
      } else if (zClsSt === "ZombieCamelTouch" && CATALOG.armorMap.CamelSignBlankDefault) {
        armors = [CATALOG.armorMap.CamelSignBlankDefault];
      } else if (zClsSt === "ZombieRomanShield" && CATALOG.armorMap.RomanShieldMain) {
        armors = [CATALOG.armorMap.RomanShieldMain];
      }
    }
    if (localProps && Array.isArray(localProps.ZombieArmorProps) && localProps.ZombieArmorProps.length > 0) {
      const resolvedLocalArmors = [];
      for (let i = 0; i < localProps.ZombieArmorProps.length; i++) {
        const rtidStr = localProps.ZombieArmorProps[i];
        const parsed = window.SolsticeSchemaInspector
          ? window.SolsticeSchemaInspector.parseRtidString(rtidStr)
          : null;
        if (!parsed) continue;
        if (parsed.domain === "CurrentLevel" || parsed.domain === ".") {
          for (let j = 0; j < objs.length; j++) {
            const ao = objs[j];
            if (ao && Array.isArray(ao.aliases) && ao.aliases.indexOf(parsed.alias) >= 0 && ao.objdata) {
              resolvedLocalArmors.push({
                id: parsed.alias,
                type: ao.objdata.ArmorType || parsed.alias,
                hp: toFiniteNumber(ao.objdata.BaseHealth, 0),
                flags: Array.isArray(ao.objdata.ArmorFlags) ? ao.objdata.ArmorFlags : [],
              });
              break;
            }
          }
        } else if (CATALOG && CATALOG.armorMap && CATALOG.armorMap[parsed.alias]) {
          const am = CATALOG.armorMap[parsed.alias];
          resolvedLocalArmors.push({
            id: parsed.alias,
            type: am.type || parsed.alias,
            hp: toFiniteNumber(am.hp, 0),
            flags: Array.isArray(am.flags) ? am.flags : [],
          });
        }
      }
      if (resolvedLocalArmors.length > 0) armors = resolvedLocalArmors;
    }

    const realArmors = [];
    let armorHp = 0;
    for (let i = 0; i < armors.length; i++) {
      const ar = armors[i];
      if (!ar) continue;
      const catAr = (!Array.isArray(ar.flags) && ar.id && CATALOG && CATALOG.armorMap && CATALOG.armorMap[ar.id]) || null;
      const fl = Array.isArray(ar.flags) ? ar.flags : (catAr && Array.isArray(catAr.flags) ? catAr.flags : []);
      const isPassOrInv = Boolean(
        ar.invincible ||
        ar.passdamage ||
        fl.some((f) => {
          const lowF = String(f || "").toLowerCase();
          return lowF === "passdamage" || lowF === "invincible" || lowF === "undamageable";
        })
      );
      if (!isPassOrInv) {
        armorHp += toFiniteNumber(ar.hp, 0);
        realArmors.push(ar);
      }
    }
    armors = realArmors;

    const zPropsOd = (zcat && zcat.obb && zcat.obb.props && zcat.obb.props.objdata) || null;
    const stagesArr = (localProps && Array.isArray(localProps.Stages) && localProps.Stages.length)
      ? localProps.Stages
      : (zPropsOd && Array.isArray(zPropsOd.Stages) && zPropsOd.Stages.length ? zPropsOd.Stages : null);
    let stagesHpSum = null;
    if (stagesArr) {
      let acc = 0;
      for (let si = 0; si < stagesArr.length; si++) {
        acc += toFiniteNumber(stagesArr[si] && (stagesArr[si].HitPoints ?? stagesArr[si].Hitpoints), 0);
      }
      if (acc > 0) stagesHpSum = acc;
    }
    const localHp = localProps ? toFiniteNumber(localProps.Hitpoints, null) : null;
    const catHp = stagesHpSum !== null ? stagesHpSum : (zcat ? toFiniteNumber(zcat.hp, null) : null);
    const hpKnown = localHp !== null || catHp !== null;
    let hp = localHp !== null ? localHp : catHp !== null ? catHp : 0;
    const dmgSteps = (localProps && Array.isArray(localProps.CustomDamageSteps))
      ? localProps.CustomDamageSteps
      : (zPropsOd && Array.isArray(zPropsOd.CustomDamageSteps) ? zPropsOd.CustomDamageSteps : null);
    if (hp > 0 && Array.isArray(dmgSteps)) {
      for (let dsi = 0; dsi < dmgSteps.length; dsi++) {
        const ds = dmgSteps[dsi];
        const pct = Number(ds && ds.MaxDamagePercent);
        const actStr = String((ds && ds.ActionOnStart) || "");
        if (Number.isFinite(pct) && pct >= 0.90 && pct < 1.0 && /ConvertPhase|Transform|Phase[2-9]/i.test(actStr)) {
          hp = Math.max(1, Math.round(hp * (1.0 - pct)));
          break;
        }
      }
    }

    const localSpd = localProps ? toFiniteNumber(localProps.Speed, null) : null;
    const catSpd = zcat ? toFiniteNumber(zcat.speed, null) : null;
    const speed = localSpd !== null ? localSpd : catSpd;

    const localEat = localProps ? toFiniteNumber(localProps.EatDPS, null) : null;
    const catEat = zcat ? toFiniteNumber(zcat.eatDps, null) : null;
    const eatDps = localEat !== null ? localEat : catEat !== null ? catEat : 0;

    const localWpc = localProps ? toFiniteNumber(localProps.WavePointCost, null) : null;
    const catWpc = zcat ? toFiniteNumber(zcat.wavePointCost, null) : null;
    const wavePointCost = localWpc !== null ? localWpc : catWpc !== null ? catWpc : 0;

    return {
      id: zcat ? zcat.id : zombieId,
      name: zcat && zcat.name ? zcat.name : zombieId,
      hp: formatCleanNum(hp, 0),
      hpKnown,
      armorHp: formatCleanNum(armorHp, 0),
      armorLabel: armors.length > 0 ? armors.map((a) => a.type || a.id).filter(Boolean).join("+") : "",
      speed: speed !== null ? formatCleanNum(speed, 0) : null,
      eatDps: formatCleanNum(eatDps, 0),
      wavePointCost: formatCleanNum(wavePointCost, 0),
      extraSummary: formatZombieExtraSummary(zcat),
    };
  }

  function resolvePlantTierRow(plantItem, rawLevel) {
    if (!plantItem) return { tier: null, levelIndex: null, cost: 0, hp: 0, cooldown: 0, startingCooldown: 0 };
    const tiers = Array.isArray(plantItem.tiers) ? plantItem.tiers : [];
    if (tiers.length > 0) {
      const nLvl = toFiniteNumber(rawLevel, null);
      if (nLvl !== null && nLvl >= 0) {
        for (let i = 0; i < tiers.length; i++) {
          if (tiers[i].levelIndex === nLvl) return tiers[i];
        }
        if (plantItem.levels && Array.isArray(plantItem.levels.tiers) && nLvl < plantItem.levels.tiers.length) {
          const tNum = plantItem.levels.tiers[nLvl];
          for (let i = 0; i < tiers.length; i++) {
            if (tiers[i].tier === tNum) return tiers[i];
          }
        }
      }
      return tiers[0];
    }
    return {
      tier: null,
      levelIndex: null,
      cost: toFiniteNumber(plantItem.cost, 0),
      hp: toFiniteNumber(plantItem.hp, 0),
      cooldown: toFiniteNumber(plantItem.cooldown, 0),
      startingCooldown: toFiniteNumber(plantItem.startingCooldown, 0),
    };
  }

  // PresetPlantList "Level" counts from 1 in a Seed Chooser bank (libPVZ2 0x984d30 gives the packet Level - 1) and
  // from 0 in a preset (lock and loaded) bank
  function presetLevelBase() {
    const mode = String((STATE && STATE.seedBank && STATE.seedBank.mode) || "");
    return /^(|normal|default|chooser)$/i.test(mode) ? 1 : 0;
  }

  function formatPlantLevelTag(rawLevel, plantItem, base = 0) {
    if (rawLevel === null || rawLevel === undefined || rawLevel === "") return "Trống";
    const num = toFiniteNumber(rawLevel, null);
    if (num === null) return String(rawLevel);
    if (num === -1 || (base && num === 0)) return `Auto(${num})`;
    const tr = resolvePlantTierRow(plantItem, num - base);
    if (tr && tr.tier !== null && tr.levelIndex === num - base) {
      return `T${tr.tier}(${rawLevel})`;
    }
    return `Lv${rawLevel}`;
  }

  function getLevelTabBadgeIcon(rawLevel, plantItem) {
    const num = toFiniteNumber(rawLevel, null);
    if (num === null || num < 0) return null;
    const tr = resolvePlantTierRow(plantItem, num);
    const tNum = tr && tr.tier ? tr.tier : num + 1;
    if (tNum === 1) return `/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_BRONZE.png${assetVerQuery}`;
    if (tNum === 2) return `/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_SILVER.png${assetVerQuery}`;
    if (tNum >= 3) return `/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_GOLD.png${assetVerQuery}`;
    return null;
  }

  function resolvePlantPacketBgUrl(plantItem) {
    if (SIM && typeof SIM._resolvePacketFrameUrl === "function") {
      const base = SIM._resolvePacketFrameUrl(plantItem);
      if (base) {
        return base.indexOf("?") >= 0 ? base : `${base}${assetVerQuery}`;
      }
    }
    const hw = plantItem && plantItem.homeWorld ? String(plantItem.homeWorld).trim() : "";
    if (!hw) {
      return `/api/asset/ui/IMAGE_UI_PACKETS_HOMELESS.png${assetVerQuery}`;
    }
    const candBase = `/api/asset/ui/IMAGE_UI_PACKETS_${hw.toUpperCase()}.png`;
    if (validPacketFrameSet.has(candBase)) {
      return `${candBase}${assetVerQuery}`;
    }
    if (plantItem && plantItem.premium) {
      return `/api/asset/ui/IMAGE_UI_PACKETS_READY_PREMIUM.png${assetVerQuery}`;
    }
    return fallbackModernPacketUrl;
  }

  function attachPacketBgGuards(bgImg, cellEl) {
    bgImg.onload = () => {
      if (bgImg.naturalWidth <= 1 && bgImg.naturalHeight <= 1) {
        if (!bgImg.dataset.triedFallback && bgImg.getAttribute("src") !== fallbackModernPacketUrl) {
          bgImg.dataset.triedFallback = "1";
          bgImg.src = fallbackModernPacketUrl;
        } else {
          bgImg.style.display = "none";
          cellEl.classList.add("pkt-fallback-frame");
        }
      }
    };
    bgImg.onerror = () => {
      if (!bgImg.dataset.triedFallback && bgImg.getAttribute("src") !== fallbackModernPacketUrl) {
        bgImg.dataset.triedFallback = "1";
        bgImg.src = fallbackModernPacketUrl;
      } else {
        bgImg.style.display = "none";
        cellEl.classList.add("pkt-fallback-frame");
      }
    };
  }

  function attachPortraitImgGuard(spImg) {
    spImg.onerror = () => {
      spImg.style.visibility = "hidden";
    };
  }

  function getDefaultBrushRow() {
    const el = $("selBrushRow");
    if (!el || el.value === "") return null;
    return el.value;
  }

  // Rain (sub_5e2444), low tide (sub_12b4708) and ground ambushes (SpawnZombiesFromGroundWaveAction::vfunc_27,
  // 0x5e13a0) pick ColumnStart + rand % (ColumnEnd - ColumnStart), columns counted from 0, so their ColumnEnd is one
  // past the last column; storms and the other actions include it
  function columnEndExcluded(cls) {
    return /RainZombieSpawnerProps|ZombieRainSpawnerProps|BeachStageEventZombieSpawnerProps|SpawnZombiesFromGroundSpawnerProps/.test(String(cls || ""));
  }

  function isGroundAmbush(act) {
    return Boolean(act) && act.objclass === "SpawnZombiesFromGroundSpawnerProps";
  }

  function findActiveGravestoneAction() {
    if (!gravPickTarget || !STATE || !Array.isArray(STATE.waves)) return null;
    const w = STATE.waves[gravPickTarget.waveIdx];
    if (!w || !Array.isArray(w.actions)) return null;
    return w.actions[gravPickTarget.actionIdx] || null;
  }

  function hasPowerTileModuleInSource(stateObj) {
    const objs = stateObj && stateObj.source && Array.isArray(stateObj.source.objects) ? stateObj.source.objects : [];
    for (let i = 0; i < objs.length; i++) {
      if (objs[i] && objs[i].objclass === "PowerTileProperties") return true;
    }
    return false;
  }

  function mutatePowerTileModuleInState(mutatorFn) {
    if (!STATE || !STATE.source || !Array.isArray(STATE.source.objects)) return false;
    let touched = false;
    for (let i = 0; i < STATE.source.objects.length; i++) {
      const o = STATE.source.objects[i];
      if (!o || o.objclass !== "PowerTileProperties") continue;
      o.objdata = o.objdata || {};
      if (!Array.isArray(o.objdata.LinkedTiles)) o.objdata.LinkedTiles = [];
      if (mutatorFn(o.objdata.LinkedTiles, o) !== false) touched = true;
    }
    if (touched) {
      syncCanvasPreview();
      if (levelPaneVisible("schema") && SCHEMA_MOUNT) SCHEMA_MOUNT.refresh();
    }
    return touched;
  }

  async function mutateCompiledLevelDoc(mutatorFn) {
    try {
      const compRes = await fetch("/api/levels/compile", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ state: STATE }),
      });
      const compOut = await compRes.json();
      if (!compRes.ok || !compOut.levelJson) return false;
      const doc = compOut.levelJson;
      if (!Array.isArray(doc.objects)) doc.objects = [];
      const changed = mutatorFn(doc, compOut.compileReport || {});
      if (changed === false) return false;
      const impRes = await fetch("/api/levels/import_raw", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ levelJson: doc }),
      });
      const impOut = await impRes.json();
      if (!impRes.ok || !impOut.state) return false;
      STATE = impOut.state;
      rawJsonEditedByUser = false;
      rawJsonDirtyFromEditor = true;
      syncUIFromState();
      if (SIM && SIM.mode === "battle") SIM.resetWithState(STATE);
      return true;
    } catch (_) {
      return false;
    }
  }

  // Another level opened: its art loads behind the game's zombie-face screen (boot.js).
  function withLevelScreen(job) {
    const boot = window.SolsticeBoot;
    if (!boot) return job();
    return boot.transition(job, () => boot.loadLevelArt(SIM, STATE, CATALOG, 8000));
  }

  // Everything the first minutes of editing need, fetched behind the start-up screen (boot.js).
  async function warmUpEditor(boot) {
    const v = assetVerQuery;
    try {
      await boot.preload("Loading plant images…",
        (CATALOG.plants || []).flatMap((p) => [`/api/asset/plant/${p.id}.png${v}`, resolvePlantPacketBgUrl(p)]), 0.65, 0.73);
      await boot.preload("Loading zombie images…",
        (CATALOG.zombies || []).map((z) => `/api/asset/zombie/${zombiePortraitId(z.id)}.png${v}`), 0.73, 0.82);
      const gridImgs = await boot.preload("Loading grid item images…",
        (CATALOG.gridItems || []).map((g) => `/api/asset/grid/${String(g.id).toLowerCase()}.png${v}`), 0.82, 0.85);
      boot.setStage("Drawing zombie cards…");
      await prerenderCardArt(gridImgs, (f) => boot.setProgress(0.85 + 0.12 * f), 30000);
      boot.setStage("Loading the level…");
      await boot.loadLevelArt(SIM, STATE, CATALOG, 8000);
      boot.setStage("Preparing seed packets and the Almanac…");
      if (SIM && typeof SIM.warmUpMenus === "function") await SIM.warmUpMenus((f) => boot.setProgress(0.97 + 0.03 * f));
    } catch (_) {
      // a missing image must not keep the screen up
    }
    boot.finish();
  }

  // The tier picked in the palette and the tiers picked per plant in the Seed Chooser / Almanac come back next start.
  // The chooser changes them from several places in the engine, so they are saved when they differ from the last save.
  // (Costume choices are saved by the engine itself.)
  const TIER_PREFS_STORE_KEY = "solstice.tiers.v1";
  let savedTierPrefs = "";

  function tierPrefsText() {
    return JSON.stringify({ palette: selectedPlantLevel, chooser: SIM.chooserTier, plants: SIM.chooserPlantTiers || {} });
  }

  function restoreTierPrefs() {
    let prefs = null;
    try { prefs = JSON.parse(window.localStorage.getItem(TIER_PREFS_STORE_KEY) || "null"); } catch (_) {}
    if (prefs) {
      const isTier = (t) => Number.isInteger(t) && t >= 1 && t <= 3;
      if (prefs.palette === null || Number.isInteger(prefs.palette)) selectedPlantLevel = prefs.palette;
      if (isTier(prefs.chooser)) SIM.chooserTier = prefs.chooser;
      for (const [id, tier] of Object.entries(prefs.plants || {})) {
        if (isTier(tier)) SIM.chooserPlantTiers[id] = tier;
      }
      document.querySelectorAll("#plantTierBar .tier-btn").forEach((x) => {
        x.classList.toggle("active", x.dataset.level === String(selectedPlantLevel));
      });
    }
    savedTierPrefs = tierPrefsText();
  }

  function saveTierPrefs() {
    if (!SIM) return;
    const text = tierPrefsText();
    if (text === savedTierPrefs) return;
    try {
      window.localStorage.setItem(TIER_PREFS_STORE_KEY, text);
      savedTierPrefs = text;
    } catch (_) {}
  }

  async function init() {
    const boot = window.SolsticeBoot;
    if (boot) {
      await boot.serverReady;
      boot.setStage("Loading the editor…");
      boot.setProgress(0.62);
    }
    const [catRes, modCnRes] = await Promise.all([
      fetch(`/api/catalog${assetVerQuery}`),
      fetch(`/solstice_codenames.json${assetVerQuery}`).catch(() => null),
      window.SolsticeSchemaInspector ? window.SolsticeSchemaInspector.loadSchema().catch(() => null) : Promise.resolve(null),
    ]);
    const data = await catRes.json();
    CATALOG = data.catalog;
    if (modCnRes && modCnRes.ok) {
      try { MOD_CODENAMES = await modCnRes.json(); } catch (_) { MOD_CODENAMES = null; }
    }
    if (!MOD_CODENAMES && CATALOG && CATALOG.solsticeRules && CATALOG.solsticeRules.modCodenames) {
      MOD_CODENAMES = CATALOG.solsticeRules.modCodenames;
    }
    rebuildModCodenameIndexes();
    LAWN_RECT = data.lawnRect || { cellW: 64, cellH: 76, cols: 9, rows: 5 };
    CATALOG.audioWavFiles = data.audioWavFiles || CATALOG.audioWavFiles || [];
    CATALOG.audioEventMap = data.audioEventMap || CATALOG.audioEventMap || {};
    CATALOG.audioStopMap = data.audioStopMap || CATALOG.audioStopMap || {};
    CATALOG.audioSwitchEventMap = data.audioSwitchEventMap || CATALOG.audioSwitchEventMap || {};
    LEVELS_INDEX = data.levels || { workspace: [], obb: [] };
    STATE = data.defaultState;

    setupResponsiveStageBox();
    populateDropdowns();
    populateWaveActionDropdown();
    bindMenuAndSubbars();
    bindSideDock();
    bindPropertySheet();
    bindWaveSequencer();
    bindModal();

    if (window.SolsticeSchemaInspector && $("dockSchemaPane")) {
      SCHEMA_MOUNT = window.SolsticeSchemaInspector.mount($("dockSchemaPane"), {
        getState: () => STATE,
        getCatalog: () => CATALOG,
        setStatus,
        openCppSource: (clsOrVa, vaHint) => {
          const primary = clsOrVa || vaHint || "";
          openDecompiledViewer(primary, "all", vaHint || primary);
        },
        onStateReplaced: (nextState, validation, msg) => {
          STATE = nextState;
          rawJsonEditedByUser = false;
          rawJsonDirtyFromEditor = true;
          if (selectedWaveIdx >= (STATE.waves || []).length) {
            selectedWaveIdx = Math.max(0, (STATE.waves || []).length - 1);
          }
          syncUIFromState();
          if (SIM && SIM.mode === "battle") SIM.resetWithState(STATE);
          if (validation && $("validationBox")) renderValidationStrip(validation, STATE.source);
          if (msg) setStatus(msg);
        },
      });
    }

    if (window.SolsticeElmEngine && $("dockElmPane")) {
      ELM_MOUNT = window.SolsticeElmEngine.mount($("dockElmPane"), {
        getState: () => STATE,
        getCatalog: () => CATALOG,
        getSim: () => SIM,
        getBrushZombieId: () => (activeBrush && activeBrush.kind === "zombie" && activeBrush.id ? activeBrush.id : ""),
        onMutated: (msg, rebuildSim) => {
          captureEditorHistorySnapshot();
          rawJsonEditedByUser = false;
          rawJsonDirtyFromEditor = true;
          renderWaves();
          rebuildSimEventDropdown();
          syncCanvasPreview();
          if (rebuildSim && SIM && SIM.mode === "battle") {
            SIM.resetWithState(STATE);
          }
          if (msg) setStatus(msg);
        },
        triggerImportXlsx: () => {
          if ($("inpElmXlsxFile")) $("inpElmXlsxFile").click();
        },
        triggerExportXlsx: () => exportCurrentLevelAsElmXlsx(),
        importRawElmJson: (rawJsonStr) => importRawElmJsonString(rawJsonStr),
        triggerWaveEventInSim: (wi, ai) => {
          if (!SIM) return;
          if (SIM.mode !== "battle") setMode("play");
          if (SIM.battlePhase !== "playing") skipSimIntroPhase();
          const desc = SIM.triggerLevelWaveEvent(wi, ai);
          if (desc) setStatus(`Đã kích hoạt: ${desc.label}`);
        },
      });
    }

    // Level settings panel over the lawn (level_settings.js): it takes over the old waves / props / ELM / schema dock
    // tabs, moving their controls, so every binding above keeps working by id.
    if (window.SolsticeLevelSettings && $("lvsPanel")) {
      LEVEL_SETTINGS = window.SolsticeLevelSettings.mount($("lvsPanel"), {
        getState: () => STATE,
        elm: ELM_MOUNT,
        onShowJson: async () => {
          if (!rawJsonEditedByUser || !$("rawJsonArea").value.trim()) {
            await refreshRawJsonPreview(false);
          } else if (rawJsonDirtyFromEditor) {
            updateJsonMetaLabel("Đang sửa tay (bấm Biên dịch JSON để ghi đè)", "warn");
          }
        },
        onShowSection: (id) => {
          if (id === "waves") {
            renderWaves();
          } else if (id === "modules") {
            renderInlineExtraFields();
            if (SCHEMA_MOUNT) SCHEMA_MOUNT.refresh();
          }
        },
      });
      if ($("btnLevelSettings")) $("btnLevelSettings").onclick = () => LEVEL_SETTINGS.open();
    }

    SIM = new window.PvZ2Apk.Board($("simCanvas"), CATALOG, {
      getActiveBrush: () => activeBrush,
      getSelectedWaveIndex: () => selectedWaveIdx,
      isPickingGravestone: () => gravPickTarget !== null,
      getGravestonePickCells: () => {
        const act = findActiveGravestoneAction();
        if (!act) return null;
        const mode = (gravPickTarget && gravPickTarget.mode) || "pool";
        const f = act.fields || {};
        if (mode === "portal") {
          const pc = Math.max(0, Math.min(8, Number(f.PortalColumn ?? 6)));
          const pr = Math.max(0, Math.min(4, Number(f.PortalRow ?? 2)));
          return [{ col: pc, row: pr }];
        }
        if (mode === "dino") {
          const dr = Math.max(0, Math.min(4, Number(f.DinoRow ?? 0)));
          const cells = [];
          for (let cc = 3; cc <= 8; cc++) cells.push({ col: cc, row: dr });
          return cells;
        }
        if (mode === "ambush_columns" || mode === "ambush_0based" || mode === "raiding") {
          let cLo = 5;
          let cHi = 8;
          if (mode === "ambush_columns") {
            cLo = Math.max(0, Math.min(8, Number(f.ColumnStart ?? 2)));
            cHi = Math.max(cLo, Math.min(8, Number(f.ColumnEnd ?? 9) - 1));
          } else if (mode === "raiding") {
            cLo = Math.max(0, Math.min(8, Number(act.simColStart ?? 4)));
            cHi = Math.max(cLo, Math.min(8, Number(act.simColEnd ?? 5)));
          } else {
            cLo = Math.max(0, Math.min(8, Number(f.ColumnStart ?? 5)));
            cHi = Math.max(cLo, Math.min(8, Number(f.ColumnEnd ?? 8) - (columnEndExcluded(act.objclass) ? 1 : 0)));
          }
          const rows = Array.isArray(act.simRows) && act.simRows.length
            ? act.simRows
            : [0, 1, 2, 3, 4];
          const cells = [];
          for (let rr = 0; rr < rows.length; rr++) {
            const rVal = Number(rows[rr]);
            if (rVal < 0 || rVal > 4) continue;
            for (let cc = cLo; cc <= cHi; cc++) cells.push({ col: cc, row: rVal });
          }
          return cells;
        }
        const pool = Array.isArray(f.SpawnPositionsPool) ? f.SpawnPositionsPool : null;
        if (!pool) return null;
        return pool.map((pt) => ({ col: Number(pt.mX || 0), row: Number(pt.mY || 0) }));
      },
      onHoverCoord: (txt) => {
        $("lblHoverCoord").textContent = txt;
      },
      onSetupCellDown: (col, row) => applyToEditorCell(activeBrush, col, row),
      onSetupCellPaint: (col, row) => {
        // one click = one zombie; dragging along a row must not spray copies
        if (activeBrush && (activeBrush.kind === "zombie" || activeBrush.kind === "dino")) return;
        applyToEditorCell(activeBrush, col, row);
      },
      onSetupQueueRemove: (ref) => editWaveQueueEntry(ref, null),
      onSetupQueueMove: (ref, row, col) => editWaveQueueEntry(ref, { row, col }),
      onSetupGravestonePick: (col, row) => {
        const act = findActiveGravestoneAction();
        if (!act) return;
        const mode = (gravPickTarget && gravPickTarget.mode) || "pool";
        act.fields = act.fields || {};
        if (mode === "portal") {
          act.fields.PortalColumn = col;
          act.fields.PortalRow = row;
          syncSharedActionFieldsInMemory(act);
          renderWaveDetail();
          syncCanvasPreview();
          return;
        }
        if (mode === "dino") {
          act.fields.DinoRow = row;
          syncSharedActionFieldsInMemory(act);
          renderWaveDetail();
          syncCanvasPreview();
          return;
        }
        if (mode === "ambush_columns" || mode === "ambush_0based" || mode === "raiding") {
          if (gravPickTarget._anchorCol === undefined || gravPickTarget._anchorCol === null) {
            gravPickTarget._anchorCol = col;
            if (mode === "raiding") {
              act.simColStart = col;
              act.simColEnd = col;
            } else {
              act.fields.ColumnStart = col;
              act.fields.ColumnEnd = col + (columnEndExcluded(act.objclass) ? 1 : 0);
            }
          } else {
            const c0 = Math.min(gravPickTarget._anchorCol, col);
            const c1 = Math.max(gravPickTarget._anchorCol, col);
            gravPickTarget._anchorCol = null;
            if (mode === "raiding") {
              act.simColStart = c0;
              act.simColEnd = c1;
            } else {
              act.fields.ColumnStart = c0;
              act.fields.ColumnEnd = c1 + (columnEndExcluded(act.objclass) ? 1 : 0);
            }
          }
          if (mode !== "ambush_columns") {
            if (!Array.isArray(act.simRows)) act.simRows = [];
            const rIdx = act.simRows.indexOf(row);
            if (rIdx >= 0) act.simRows.splice(rIdx, 1);
            else act.simRows.push(row);
            act.simRows.sort((a, b) => a - b);
            if (act.simRows.length === 0) delete act.simRows;
          }
          syncSharedActionFieldsInMemory(act);
          renderWaveDetail();
          syncCanvasPreview();
          return;
        }
        toggleActionSpawnPositionCell(act, col, row);
      },
      onSetupEmptyCellClick: () => {
        $("tileInspector").classList.add("hidden");
      },
      onSetupPlantInspect: (col, row, plant) => {
        openTileInspector(col, row, plant);
      },
      onSetupMovePlant: (plant, fromCol, fromRow, toCol, toRow) => {
        movePlacedPlant(plant, fromCol, fromRow, toCol, toRow);
      },
      onSetupStreetClick: (streetRow) => {
        if (activeBrush && activeBrush.kind === "zombie") {
          const rStr = String(streetRow);
          addZombieToWave(selectedWaveIdx, activeBrush.id, rStr);
          setStatus(`Đã thêm ${activeBrush.name} -> Hàng ${rStr} (Đợt ${selectedWaveIdx + 1})`);
        } else if (activeBrush && activeBrush.kind === "dino") {
          const rowZero = Math.max(0, Math.min(4, Number(streetRow || 1) - 1));
          addDinoToWave(selectedWaveIdx, activeBrush.dinoType || activeBrush.id, rowZero);
          setStatus(`Đã thêm khủng long ${activeBrush.name} -> Hàng ${rowZero + 1} (Đợt ${selectedWaveIdx + 1})`);
        }
      },
      onSetupDropCell: (item, col, row) => {
        applyToEditorCell(item, col, row);
        captureEditorHistorySnapshot(); // an HTML5 drag ends without the pointerup that records undo steps
      },
      onSetupDropStreet: (item, streetRow) => {
        setTimeout(captureEditorHistorySnapshot, 0);
        if (item && item.kind === "dino") {
          const rowZero = Math.max(0, Math.min(4, Number(streetRow || 1) - 1));
          addDinoToWave(selectedWaveIdx, item.dinoType || item.id, rowZero);
          setStatus(`Đã thả khủng long ${item.name} -> Hàng ${rowZero + 1} (Đợt ${selectedWaveIdx + 1})`);
          return;
        }
        const rStr = String(streetRow);
        addZombieToWave(selectedWaveIdx, item.id, rStr);
        setStatus(`Đã thả ${item.name} -> Hàng ${rStr} (Đợt ${selectedWaveIdx + 1})`);
      },
      onSetupRightClick: (c) => {
        const queued = gravPickTarget === null && SIM ? SIM.hitSetupQueue(c.wx, c.wy) : null;
        if (queued) {
          editWaveQueueEntry(queued._queueRef, null);
          return;
        }
        if (activeBrush || gravPickTarget !== null) {
          if (!c.sweep) setBrush(null);
          return;
        }
        if (c.valid) eraseEditorCell(c.col, c.row);
      },
      onTelemetry: renderSimTelemetry,
      onHudUpdate: () => {
        syncSimToolbarControls();
        if (window.SolsticeDangerRoom) window.SolsticeDangerRoom.poll();
      },
      onExitToSetup: () => {
        setMode("edit");
        if (window.SolsticeDangerRoom) window.SolsticeDangerRoom.onLevelLeft();
      },
      onRewardBagTapped: () => window.SolsticeDangerRoom && window.SolsticeDangerRoom.onLevelWon(),
      onLoseRestart: () => {
        const dr = window.SolsticeDangerRoom;
        if (!dr || !dr.takesRestart()) return false;
        setMode("edit");
        return true;
      },
      clearActiveBrush: () => {
        if (activeBrush) setBrush(null);
      },
      onToggleStreetPreview: (val) => {
        $("chkShowStreetZombies").checked = !!val;
      },
    });
    // the Danger Room run screen (danger_room.js), over the stage between the levels of a run
    if (window.SolsticeDangerRoom) {
      window.SolsticeDangerRoom.mount({
        getState: () => STATE,
        getCatalog: () => CATALOG,
        getSim: () => SIM,
        loadLevel: showOpenedLevel,
        play: () => setMode("play"),
        edit: () => setMode("edit"),
        status: setStatus,
      });
    }
    // Objective workshop (objective_workshop/): goals by picture, ready-made recipes and a checker, all written to STATE
    if (window.SolsticeObjectiveWorkshop) {
      window.SolsticeObjectiveWorkshop.mount({
        getState: () => STATE,
        getCatalog: () => CATALOG,
        getSim: () => SIM,
        getModZombieEntry,
        getModGridEntry,
        zombiePortraitId: zombieArtId,
        zombieThumb: (id) => zombieThumbCache.get(zombiePortraitId(id)) || (customZombie(id) && SIM && SIM.getZombiePortraitDataUrl ? SIM.getZombiePortraitDataUrl(id, 88, 112) : ""),
        setMode,
        openSettings: (id) => LEVEL_SETTINGS && LEVEL_SETTINGS.open(id),
        defaultMower: (stageId) => inferDefaultMowerForStage(stageId),
        beforeChange: () => captureEditorHistorySnapshot(),
        afterChange: (msg) => {
          rawJsonEditedByUser = false;
          rawJsonDirtyFromEditor = true;
          syncUIFromState();
          if (SIM && SIM.mode === "battle") SIM.resetWithState(STATE);
          captureEditorHistorySnapshot();
          if (msg) setStatus(msg);
        },
      });
    }
    applyAccountUpgrades(loadAccountUpgrades(), false);
    restoreTierPrefs();
    setInterval(saveTierPrefs, 500);
    window.addEventListener("pagehide", saveTierPrefs);

    syncUIFromState();
    SIM.setMode("setup", STATE);
    fitStageBox();
    const dr = data.decompileReport || {};
    const apkCnt = (dr.apk && dr.apk.unpackedFiles) || 0;
    const obbCnt = (dr.obb && dr.obb.unpackedSubfiles) || 0;
    // no unpacking report (an installed copy): leave that part out instead of showing 0/0
    const unpacked = apkCnt || obbCnt ? `APK ${apkCnt}/${apkCnt} + OBB ${obbCnt}/${obbCnt} | ` : "";
    setStatus(`${unpacked}${CATALOG.plants.length} cây | ${CATALOG.zombies.length} quái | ${LEVELS_INDEX.obb.length} màn`);
    if (boot) warmUpEditor(boot);
  }

  function fitStageBox() {
    const vp = $("stageViewport");
    const box = $("lawnStageBox");
    if (!vp || !box) return;
    const padX = 28;
    const padY = 24;
    const availW = Math.max(240, vp.clientWidth - padX);
    const availH = Math.max(140, vp.clientHeight - padY);
    const canvas = $("simCanvas");
    const aspect = (canvas ? canvas.width : 1576) / 768;
    let w = availW;
    let h = w / aspect;
    if (h > availH) {
      h = availH;
      w = h * aspect;
    }
    box.style.width = `${Math.floor(w)}px`;
    box.style.height = `${Math.floor(h)}px`;
  }

  function setupResponsiveStageBox() {
    const vp = $("stageViewport");
    if (window.ResizeObserver && vp) {
      const ro = new ResizeObserver(() => fitStageBox());
      ro.observe(vp);
    }
    window.addEventListener("resize", fitStageBox);
  }

  // Profile upgrades ("cups") keyed by the engine GameFeature name (GAMEFEATURES.json / COLLECTABLETYPES.json). src is the
  // mod level whose first win awards it (FirstRewardParam; S-0 = SECRET0, 10-10 = EIGHTIES10); the rest exist in the
  // data but no level hands them out. SIM.accountUpgrades holds the ticked keys and Board.js reads them at level start.
  const ACCOUNT_UPGRADE_STORE_KEY = "solstice_account_upgrades";
  const ACCOUNT_UPGRADES = [
    { key: "starting_sun_lvl1", name: "Sun Bonus", desc: "+25 Sun khởi đầu", src: "3-7", img: "STARTING_SUN" },
    { key: "7_slots", name: "Additional Seed Slot", desc: "Ô hạt thứ 7", src: "4-21 / 5-5", img: "SEEDBANK_SLOT" },
    { key: "wallnut_firstaid", name: "Wall-nut First Aid", desc: "Trồng đè cây phòng thủ bị hỏng để hồi đầy máu", src: "6-8", img: "WALLNUT_FIRSTAID" },
    { key: "startingsun2", name: "Sun Boost", desc: "+25 Sun khởi đầu", src: "7-16", img: "STARTING_SUN" },
    { key: "manual_mowers_1", name: "Mower Launch", desc: "Giữ máy cắt cỏ để phóng, 1 lần mỗi màn", src: "9-9", img: "MANUAL_MOWERS" },
    { key: "world_trophy_modern", name: "Plant Food", desc: "Mở khoá Plant Food; bỏ tick thì không có PF (không ô PF, không lá PF, không dùng được)", src: "10-10", img: "PLANTFOOD_UNLOCK" },
    { key: "seedslot2", name: "Extra Seed Slot", desc: "Ô hạt thứ 8", src: "10-17", img: "SEEDBANK_SLOT" },
    { key: "valuable_mowers", name: "Valuable Mowers", desc: "Máy cắt cỏ còn lại rơi 2 xu thay vì 1", src: "S-0", img: "MANUAL_MOWERS" },
    { key: "pf_slots_lvl1", name: "Plant Food Boost", desc: "+1 ô Plant Food", src: "", img: "PLANTFOOD_SLOT" },
    { key: "pf_slots_lvl2", name: "Plant Food Bonus", desc: "+1 ô Plant Food", src: "", img: "PLANTFOOD_SLOT" },
    { key: "pf_refresh", name: "Plant Food Refresh", desc: "Thả PF lên gói hạt đang hồi để hồi ngay", src: "", img: "PLANTFOOD_REFRESH" },
    { key: "sunshovel_lvl1", name: "Shovel Boost", desc: "Xẻng trả lại 25% Sun của cây", src: "", img: "SUN_SHOVEL" },
    { key: "sunshovel_lvl2", name: "Shovel Perk", desc: "Xẻng trả lại thêm 25% Sun", src: "", img: "SUN_SHOVEL" },
  ];
  // The profile the sandbox always simulated: one +25 sun upgrade, 7 seed slots, 3 Plant Food, Mower Launch
  const ACCOUNT_UPGRADE_DEFAULTS = ["starting_sun_lvl1", "7_slots", "manual_mowers_1", "world_trophy_modern"];

  function loadAccountUpgrades() {
    let keys = null;
    try {
      const raw = window.localStorage.getItem(ACCOUNT_UPGRADE_STORE_KEY);
      keys = raw ? JSON.parse(raw) : null;
    } catch (e) {
      keys = null;
    }
    const valid = new Set(ACCOUNT_UPGRADES.map((u) => u.key));
    const picked = Array.isArray(keys) ? keys.filter((k) => valid.has(k)) : ACCOUNT_UPGRADE_DEFAULTS;
    const out = {};
    picked.forEach((k) => {
      out[k] = true;
    });
    return out;
  }

  function saveAccountUpgrades(map) {
    try {
      window.localStorage.setItem(ACCOUNT_UPGRADE_STORE_KEY, JSON.stringify(Object.keys(map).filter((k) => map[k])));
    } catch (e) {
      // Storage blocked (private window): the ticks still apply for this session
    }
  }

  // "Tự nạp PF": the engine tops the bank up every tick (BoardStep); the button shows whether it is on
  function setAutoFillPf(on) {
    const btn = $("btnSimAutoPF");
    if (btn) {
      btn.classList.toggle("active", on);
      btn.setAttribute("aria-pressed", String(on));
    }
    if (!SIM) return;
    SIM.autoFillPf = on;
    if (on && SIM._plantFoodUnlocked()) SIM.plantFood = SIM.maxPlantFood;
  }

  function applyAccountUpgrades(map, forceRestart) {
    const n = ACCOUNT_UPGRADES.filter((u) => map[u.key]).length;
    if ($("lblUpgradeCount")) $("lblUpgradeCount").textContent = `${n}/${ACCOUNT_UPGRADES.length}`;
    const addPf = $("btnSimAddPF");
    if (addPf) {
      addPf.disabled = !map.world_trophy_modern;
      if (addPf.disabled) addPf.title = "Cần cúp Plant Food (10-10)";
      else addPf.removeAttribute("title");
    }
    const autoPf = $("btnSimAutoPF");
    if (autoPf) {
      autoPf.disabled = !map.world_trophy_modern;
      autoPf.title = autoPf.disabled ? "Cần cúp Plant Food (10-10)" : "Luôn đầy Plant Food: dùng lá nào nạp lại lá đó";
      if (autoPf.disabled) setAutoFillPf(false);
    }
    if (!SIM) return;
    SIM.accountUpgrades = { ...map };
    // Update live-compatible upgrade properties without wiping an active mid-battle game!
    const pfCap = !map.world_trophy_modern ? 0 : (3 + (map.pf_slots_1 ? 1 : 0) + (map.pf_slots_2 ? 1 : 0));
    SIM.maxPlantFood = pfCap;
    if (SIM.plantFood > pfCap) SIM.plantFood = pfCap;
    const slotBonus = (map.seed_slots_1 ? 1 : 0) + (map.seed_slots_2 ? 1 : 0) + (map.seed_slots_3 ? 1 : 0);
    if (STATE && (!STATE.seedBank || !STATE.seedBank.maxSlots)) {
      SIM.maxSeedSlots = 6 + slotBonus;
    }
    if (SIM.mode !== "battle") {
      syncCanvasPreview();
      return;
    }
    if (SIM.battlePhase === "chooser" || forceRestart === "hard") {
      if (SIM.battlePhase === "chooser") startTestFromChooser();
      else SIM.resetWithState(STATE);
    }
  }

  function buildAccountUpgradesMenu() {
    const panel = $("panelUpgrades");
    if (!panel) return;
    const ticked = loadAccountUpgrades();
    const row = (u) =>
      `<label class="cup-item">` +
      `<input type="checkbox" data-cup="${u.key}"${ticked[u.key] ? " checked" : ""} />` +
      `<img src="/api/asset/ui/IMAGE_WORLDMAP_COMMON_UPGRADE_${u.img}.png${assetVerQuery}" alt="" />` +
      `<span class="cup-text"><span class="cup-name">${u.name}</span><span class="cup-desc">${u.desc}</span></span>` +
      `<span class="cup-src">${u.src}</span></label>`;
    panel.innerHTML =
      `<div class="cup-group-title">Màn chơi tặng</div>${ACCOUNT_UPGRADES.filter((u) => u.src).map(row).join("")}` +
      `<div class="cup-group-title">Không màn nào tặng (có trong dữ liệu gốc)</div>${ACCOUNT_UPGRADES.filter((u) => !u.src).map(row).join("")}` +
      `<div class="cup-foot"><button type="button" class="tbtn" data-cup-preset="all">Tất cả</button>` +
      `<button type="button" class="tbtn" data-cup-preset="none">Bỏ hết</button>` +
      `<button type="button" class="tbtn" data-cup-preset="default">Mặc định</button>` +
      `<button type="button" class="tbtn cup-restart-btn" data-cup-restart="1" title="Áp dụng Sun khởi đầu &amp; ô hạt từ đầu màn">Áp dụng &amp; Chơi lại</button></div>`;
    const readTicks = () => {
      const cur = {};
      panel.querySelectorAll("input[data-cup]").forEach((el) => {
        if (el.checked) cur[el.dataset.cup] = true;
      });
      return cur;
    };
    panel.addEventListener("change", (ev) => {
      if (!ev.target.closest("input[data-cup]")) return;
      const cur = readTicks();
      saveAccountUpgrades(cur);
      applyAccountUpgrades(cur, false);
    });
    panel.addEventListener("click", (ev) => {
      if (ev.target.closest("[data-cup-restart]")) {
        const cur = readTicks();
        saveAccountUpgrades(cur);
        applyAccountUpgrades(cur, "hard");
        return;
      }
      const b = ev.target.closest("[data-cup-preset]");
      if (!b) return;
      const mode = b.dataset.cupPreset;
      const keys = mode === "all" ? ACCOUNT_UPGRADES.map((u) => u.key) : mode === "none" ? [] : ACCOUNT_UPGRADE_DEFAULTS;
      panel.querySelectorAll("input[data-cup]").forEach((el) => {
        el.checked = keys.includes(el.dataset.cup);
      });
      const cur = readTicks();
      saveAccountUpgrades(cur);
      applyAccountUpgrades(cur, false);
    });
    applyAccountUpgrades(ticked, false);
  }

  // Toolbar drop-down menus (.dd > .dd-btn + .dd-panel): the button toggles, a click outside or Escape closes, buttons
  // marked data-dd-close close their menu after running. A .dd-badge[data-dd-count] shows how many boxes are ticked.
  function refreshDropdownBadges() {
    document.querySelectorAll(".dd").forEach((dd) => {
      const badge = dd.querySelector(".dd-badge[data-dd-count]");
      if (!badge) return;
      const n = dd.querySelectorAll(".dd-panel input[type=checkbox]:checked").length;
      badge.textContent = n > 0 ? String(n) : "";
    });
  }

  function bindDropdownMenus() {
    const closeAll = (except) => {
      document.querySelectorAll(".dd.open").forEach((dd) => {
        if (dd !== except) dd.classList.remove("open");
      });
    };
    document.querySelectorAll(".dd").forEach((dd) => {
      const btn = dd.querySelector(".dd-btn");
      const panel = dd.querySelector(".dd-panel");
      if (!btn || !panel) return;
      btn.addEventListener("click", (ev) => {
        ev.stopPropagation();
        const willOpen = !dd.classList.contains("open");
        closeAll(dd);
        dd.classList.toggle("open", willOpen);
        if (!willOpen && typeof btn.blur === "function") btn.blur();
        if (willOpen) {
          panel.classList.remove("align-right");
          if (panel.getBoundingClientRect().right > window.innerWidth - 6) panel.classList.add("align-right");
        }
      });
      panel.addEventListener("click", (ev) => {
        ev.stopPropagation();
        if (ev.target.closest("[data-dd-close]")) dd.classList.remove("open");
      });
      panel.addEventListener("change", () => refreshDropdownBadges());
    });
    document.addEventListener("click", () => closeAll(null));
    document.addEventListener("keydown", (ev) => {
      if (ev.key === "Escape") closeAll(null);
    });
    refreshDropdownBadges();
  }

  function setStatus(msg, isErr = false) {
    const el = $("statusBanner");
    if (!el) return;
    el.textContent = msg;
    el.title = msg;
    el.style.color = isErr ? "#e06c75" : "#a9a183";
  }

  function updateJsonMetaLabel(text, tone = "normal") {
    const el = $("jsonMetaLabel");
    if (!el) return;
    el.textContent = text;
    if (tone === "err") el.style.color = "#e06c75";
    else if (tone === "warn") el.style.color = "#f4c55c";
    else el.style.color = "#a39b7a";
  }

  // whether an editor view (old dock tab id: waves, props = JSON, elm, schema) is on screen in the level settings panel
  function levelPaneVisible(tabId) {
    return Boolean(LEVEL_SETTINGS && LEVEL_SETTINGS.isShowing(tabId));
  }

  function scheduleLiveJsonRefresh() {
    rawJsonDirtyFromEditor = true;
    if (LEVEL_SETTINGS) LEVEL_SETTINGS.refresh();
    if (!levelPaneVisible("props")) return;
    if (rawJsonEditedByUser) {
      updateJsonMetaLabel("Đang sửa tay (bấm Biên dịch JSON để ghi đè)", "warn");
      return;
    }
    if (liveJsonRefreshTimer) clearTimeout(liveJsonRefreshTimer);
    liveJsonRefreshTimer = setTimeout(() => {
      liveJsonRefreshTimer = null;
      refreshRawJsonPreview(false);
    }, 80);
  }

  function syncCanvasPreview() {
    if (SIM) SIM.syncEditorState(STATE);
    scheduleLiveJsonRefresh();
  }

  function setSelectValueWithRawFallback(selEl, val, emptyLabel) {
    if (!selEl) return;
    const sVal = val === null || val === undefined ? "" : String(val);
    let hasOpt = false;
    for (let i = 0; i < selEl.options.length; i++) {
      if (selEl.options[i].value === sVal) {
        hasOpt = true;
        break;
      }
    }
    if (!hasOpt && sVal !== "") {
      const rawOpt = document.createElement("option");
      rawOpt.value = sVal;
      rawOpt.textContent = `${sVal} (raw)`;
      selEl.appendChild(rawOpt);
    } else if (!hasOpt && sVal === "" && emptyLabel) {
      const empOpt = document.createElement("option");
      empOpt.value = "";
      empOpt.textContent = emptyLabel;
      selEl.insertBefore(empOpt, selEl.firstChild);
    }
    selEl.value = sVal;
  }

  function catalogEntriesList(coll) {
    if (!coll) return [];
    if (Array.isArray(coll)) return coll;
    if (typeof coll === "object") {
      const out = [];
      const keys = Object.keys(coll);
      for (let i = 0; i < keys.length; i++) {
        const k = keys[i];
        if (k === "_src") continue;
        const v = coll[k];
        if (v && typeof v === "object") {
          out.push(v.id ? v : Object.assign({ id: k, name: v.name || k }, v));
        } else if (typeof v === "string" && v) {
          out.push({ id: v, name: v });
        }
      }
      return out;
    }
    return [];
  }

  function formatStageOptionLabel(stg) {
    if (!stg) return "";
    const nm = stg.name || stg.id || "";
    if (stg.prefix) return `${nm} [${stg.prefix}]`;
    if (stg.objclass) return `${nm} (${stg.objclass})`;
    return nm;
  }

  function populateDropdowns() {
    const stages = catalogEntriesList(CATALOG.stages).filter((s) => Boolean(s && s.backgroundResourceGroup));
    const stageOpts =
      `<option value="">(Mặc định sân cỏ gốc)</option>` +
      stages
        .map((s) => `<option value="${s.id}" title="${s.id} · ${s.objclass || ""}${s.prefix ? " · " + s.prefix : ""}">${formatStageOptionLabel(s)}</option>`)
        .join("");
    $("selStage").innerHTML = stageOpts;
    $("quickStageSelect").innerHTML = stageOpts;

    const intros = catalogEntriesList(CATALOG.solsticeRules && CATALOG.solsticeRules.introModules);
    $("selIntroModule").innerHTML =
      `<option value="">(Không dùng module mở đầu)</option>` +
      intros.map((im) => `<option value="${im.id}">${im.name || im.id}</option>`).join("");

    const mowers = catalogEntriesList(CATALOG.mowers);
    $("selMowers").innerHTML =
      `<option value="">(Không dùng xe cỏ)</option>` +
      mowers.map((m) => `<option value="${m.id}">${m.name || m.id}</option>`).join("");

    const loots = catalogEntriesList(CATALOG.loot);
    $("selLoot").innerHTML =
      `<option value="">(Không đặt Loot)</option>` +
      loots.map((l) => `<option value="${l.id}">${l.name || l.id}</option>`).join("");

    const rawMusicTypes = catalogEntriesList(CATALOG.musicTypes);
    const musicDedup = new Map();
    for (let i = 0; i < rawMusicTypes.length; i++) {
      const m = rawMusicTypes[i];
      const mid = String((m && m.id) || "").trim();
      if (!mid) continue;
      const lowM = mid.toLowerCase();
      if (!musicDedup.has(lowM)) {
        musicDedup.set(lowM, { id: mid, name: m.name || mid, levelCount: Number(m.levelCount || 0) });
      } else {
        const prev = musicDedup.get(lowM);
        prev.levelCount += Number(m.levelCount || 0);
        if ((m.levelCount || 0) > (prev._bestCnt || 0)) { prev.id = mid; prev.name = m.name || mid; prev._bestCnt = m.levelCount || 0; }
      }
    }
    $("selMusic").innerHTML =
      `<option value="">(Mặc định theo Sân)</option>` +
      Array.from(musicDedup.values()).map((m) => `<option value="${m.id}">${m.name} (${m.levelCount})</option>`).join("");

    const sunDroppers = catalogEntriesList(CATALOG.sunDroppers);
    $("selSunDropper").innerHTML =
      `<option value="">(Tắt / Không gắn SunDropper)</option>` +
      sunDroppers
        .map((s) => `<option value="${s.id}">${s.id}${s.interval != null ? ` (~${s.interval}s)` : ""}</option>`)
        .join("");

    const lmEntries = catalogEntriesList(CATALOG.levelModules);
    const realJams = lmEntries.filter((m) => {
      const id = String((m && m.id) || "");
      const cls = String((m && m.objclass) || "");
      return /^JamActivator/i.test(id) || id === "MusicalJams" || id === "JamZombiesModule" || id === "LevelGenJams" || /Jam/i.test(cls);
    });
    const jamSource = realJams.length > 0 ? realJams : catalogEntriesList(CATALOG.jams).filter((j) => /jam/i.test(String(j && j.id || "")));
    $("selJam").innerHTML =
      `<option value="">(Tắt)</option>` +
      jamSource.map((j) => `<option value="${j.id}">${j.name || j.id}</option>`).join("");

    const sch = window.SolsticeSchemaInspector && window.SolsticeSchemaInspector.getSchema();
    const sbEnum = sch && sch.enums && sch.enums.SeedBankType && sch.enums.SeedBankType.values;
    if (sbEnum && $("selSeedMode")) {
      const sel = $("selSeedMode");
      const existing = {};
      for (let i = 0; i < sel.options.length; i++) existing[sel.options[i].value] = true;
      const eKeys = Object.keys(sbEnum);
      for (let i = 0; i < eKeys.length; i++) {
        if (!existing[eKeys[i]]) {
          const op = document.createElement("option");
          op.value = eKeys[i];
          op.textContent = eKeys[i];
          sel.appendChild(op);
        }
      }
    }

    rebuildCategoryFilter();
  }

  function populateWaveActionDropdown() {
    const sel = $("addWaveActionSelect");
    if (!sel) return;
    sel.innerHTML = `<option value="">+ Thêm WaveAction...</option>`;
    const idx = window.SolsticeSchemaInspector ? window.SolsticeSchemaInspector.getDerivedIndex() : null;
    const waList = (idx && idx.waveActionClasses) || ["SpawnZombiesJitteredWaveActionProps"];
    for (let i = 0; i < waList.length; i++) {
      const cn = waList[i];
      const ci = window.SolsticeSchemaInspector ? window.SolsticeSchemaInspector.getClassInfo(cn) : null;
      const opt = document.createElement("option");
      opt.value = cn;
      opt.textContent = `${cn}${ci && ci.binary === "libSnowie.so" ? " [Snowie]" : ""}`;
      sel.appendChild(opt);
    }
  }

  function inferDefaultMowerForStage(stageId) {
    const mowers = catalogEntriesList(CATALOG && CATALOG.mowers);
    if (!mowers.length) return null;
    const normalMowers = mowers.filter((m) => !m.unlimitedMowers);
    const pool = normalMowers.length ? normalMowers : mowers;
    const stages = catalogEntriesList(CATALOG && CATALOG.stages);
    if (!stageId || !stages.length) {
      return pool[0].id;
    }
    const stg = stages.find((s) => s.id === stageId);
    if (!stg) return pool[0].id;

    const directMowerRef = stg.mower || stg.mowerProps || null;
    if (directMowerRef) {
      const parsed = window.SolsticeSchemaInspector
        ? window.SolsticeSchemaInspector.parseRtidString(String(directMowerRef))
        : null;
      const candAlias = parsed ? parsed.alias : String(directMowerRef);
      const exactMower = mowers.find((m) => m.id === candAlias);
      if (exactMower) return exactMower.id;
    }

    const tokens = [];
    if (stg.prefix) tokens.push(String(stg.prefix).toLowerCase());
    if (stg.musicSuffix) tokens.push(String(stg.musicSuffix).toLowerCase());
    if (stg.backgroundResourceGroup) {
      const parts = String(stg.backgroundResourceGroup).toLowerCase().split("_");
      if (parts.length > 0) tokens.push(parts[parts.length - 1]);
    }
    const targetPopAnim = stg.mowerPopAnim ? String(stg.mowerPopAnim).toLowerCase() : "";

    let bestId = pool[0].id;
    let bestScore = -1;
    for (let i = 0; i < pool.length; i++) {
      const m = pool[i];
      const mPop = String(m.popAnim || "").toLowerCase();
      const hay = `${m.id || ""} ${m.name || ""} ${mPop} ${m.activatedAudioEvent || ""}`.toLowerCase();
      let score = 0;
      if (targetPopAnim && mPop === targetPopAnim) {
        score += 20;
      }
      for (let t = 0; t < tokens.length; t++) {
        const tok = tokens[t];
        if (tok && hay.indexOf(tok) >= 0) score += 2;
      }
      if (score > bestScore) {
        bestScore = score;
        bestId = m.id;
      }
    }
    return bestId;
  }

  function setLawnMowersEnabled(enabled) {
    STATE.meta.mowers = enabled ? STATE.meta.mowers || inferDefaultMowerForStage(STATE.meta.stage) : null;
    setSelectValueWithRawFallback($("selMowers"), STATE.meta.mowers);
    $("chkQuickMowers").checked = !!STATE.meta.mowers;
    $("chkChRemoveMowers").checked = !STATE.meta.mowers;
    if (SIM && SIM.mode === "battle") {
      SIM.resetWithState(STATE);
      scheduleLiveJsonRefresh();
    } else {
      syncCanvasPreview();
    }
  }

  function setMode(mode) {
    if (keymap) keymap.close(); // the key editor holds the loop still
    if (recorder && mode !== "battle") recorder.stop(); // leaving the battle saves its video
    const isPlay = mode === "play";
    $("btnModeEdit").classList.toggle("active", !isPlay);
    $("btnModePlay").classList.toggle("active", isPlay);
    $("editToolbar").classList.toggle("hidden", isPlay);
    $("playToolbar").classList.toggle("hidden", !isPlay);
    $("tileInspector").classList.add("hidden");

    fitStageBox();
    requestAnimationFrame(() => fitStageBox());
    if (!SIM) return;
    SIM.paused = false;
    if (isPlay) {
      rebuildSimEventDropdown();
      const godOn = $("chkGodSandbox") ? $("chkGodSandbox").checked : true;
      if (activeBrush && (!godOn || activeBrush.kind === "rail" || activeBrush.kind === "cart")) {
        setBrush(null);
      }
      SIM.speed = 1;
      SIM.showHpBars = $("chkShowHpBars") ? $("chkShowHpBars").checked : false;
      // The in-game Seed Chooser / Almanac keep their own tiers; the editor tier only applies to lawn plants
      SIM.setMode("battle", STATE);
      syncSimToolbarControls();
      renderSimTelemetry();
    } else {
      // a Danger Room run reads how its battle ended before the reset, then shows what comes next
      if (window.SolsticeDangerRoom) window.SolsticeDangerRoom.poll();
      SIM.setMode("setup", STATE);
      if (window.SolsticeDangerRoom) window.SolsticeDangerRoom.afterExit();
    }
  }

  function finalizeSimMowersParked() {
    if (!SIM || !Array.isArray(SIM.mowers)) return;
    SIM._mowerEntryStarted = true;
    const defaultParkX = Math.round(
      (SIM.engineBoard && SIM.engineBoard.mowerParkedScreenX) ?? (SIM.LAWN_X - 0.5 * SIM.CELL_W)
    );
    for (let i = 0; i < SIM.mowers.length; i++) {
      const m = SIM.mowers[i];
      if (!m || m.used || m.active) continue;
      m.hiddenPreStart = false;
      m.entering = false;
      m.entryOffsetY = 0;
      m.x = m.parkX ?? defaultParkX;
    }
  }

  function startTestFromChooser() {
    if (!SIM) return;
    if (SIM.mode !== "battle") {
      setMode("play");
    } else {
      SIM.paused = false;
      SIM.resetWithState(STATE);
    }
    if (SIM.seedMode !== "chooser") {
      SIM.seedMode = "chooser";
      if (SIM.state && SIM.state.seedBank) {
        SIM.state.seedBank.mode = "chooser";
      }
      SIM.seedPackets = (SIM.seedPackets || []).filter((pkt) => pkt && pkt.locked);
      if (typeof SIM._buildChooserPool === "function") {
        SIM._buildChooserPool(SIM.state);
      }
    }
    const chooserCamX = SIM.introChooserCamX ?? 364;
    SIM.objectivesDismissed = true;
    SIM.battlePhase = "chooser";
    SIM.chooserViewingLawn = false;
    SIM.cameraX = chooserCamX;
    SIM.cameraTargetX = chooserCamX;
    SIM.chooserSlide = 1;
    SIM.chooserSlideTarget = 1;
    SIM.seedBankSlide = 1;
    SIM.seedBankSlideTarget = 1;
    SIM.hudSlide = 0;
    SIM.hudSlideTarget = 0;
    if (typeof SIM._spawnStreetPreviewDinos === "function") {
      SIM._spawnStreetPreviewDinos(true);
    }
    syncSimToolbarControls();
    renderSimTelemetry();
    setStatus("Đang thử từ màn chọn cây (Seed Chooser).");
  }

  function skipSimIntroPhase() {
    if (!SIM || SIM.mode !== "battle") return;
    SIM.paused = false;
    const phase = SIM.battlePhase;
    if (phase === "playing") return;

    if ((phase === "objectives_modal" || phase === "intro_pan") && SIM.seedMode === "chooser") {
      const chooserCamX = SIM.introChooserCamX ?? 364;
      SIM.objectivesDismissed = true;
      SIM.battlePhase = "chooser";
      SIM.chooserViewingLawn = false;
      SIM.cameraX = chooserCamX;
      SIM.cameraTargetX = chooserCamX;
      SIM.chooserSlide = 1;
      SIM.chooserSlideTarget = 1;
      SIM.seedBankSlide = 1;
      SIM.seedBankSlideTarget = 1;
      SIM.hudSlide = 0;
      SIM.hudSlideTarget = 0;
      if (typeof SIM._spawnStreetPreviewDinos === "function") {
        SIM._spawnStreetPreviewDinos(true);
      }
      syncSimToolbarControls();
      return;
    }

    if (SIM.seedMode === "chooser" && (!SIM.seedPackets || SIM.seedPackets.length === 0)) {
      if (typeof SIM._autoFillChooserSlots === "function") {
        SIM._autoFillChooserSlots();
      }
    }
    SIM.objectivesDismissed = true;
    SIM.tierUpgradeModal = null;
    SIM.flyingChooserCards = [];
    SIM.streetPreviewDinos = [];
    SIM.chooserViewingLawn = false;
    SIM.chooserSlide = 0;
    SIM.chooserSlideTarget = 0;
    SIM.seedBankSlide = 1;
    SIM.seedBankSlideTarget = 1;
    SIM.hudSlide = 1;
    SIM.hudSlideTarget = 1;
    SIM.cameraX = SIM.battleCamX;
    SIM.cameraTargetX = SIM.battleCamX;
    SIM.readyTimer = 0;
    SIM.streetPreviewZombies = [];
    finalizeSimMowersParked();

    const isLastStand =
      Boolean(SIM.state && SIM.state.challenges && SIM.state.challenges.lastStand) &&
      SIM.seedMode !== "conveyor" &&
      phase !== "last_stand_setup";
    if (isLastStand) {
      SIM.battlePhase = "last_stand_setup";
      for (let i = 0; i < (SIM.seedPackets || []).length; i++) {
        SIM.seedPackets[i].cooldownRem = 0;
      }
    } else {
      if (phase === "last_stand_setup") {
        for (let i = 0; i < (SIM.seedPackets || []).length; i++) {
          const pkt = SIM.seedPackets[i];
          if (pkt && typeof pkt.startingCooldown === "number" && pkt.startingCooldown > 0) {
            pkt.cooldownRem = pkt.startingCooldown;
          }
        }
      }
      SIM.battlePhase = "playing";
    }
    syncSimToolbarControls();
    renderSimTelemetry();
  }

  function setBrush(br) {
    activeBrush = br;
    gravPickTarget = null;
    $("tileInspector").classList.add("hidden");

    document.querySelectorAll("#editToolbar .tbtn[data-tool]").forEach((b) => {
      const t = b.dataset.tool;
      if (!br && t === "cursor") b.classList.add("active");
      else if (br && br.kind === t) b.classList.add("active");
      else b.classList.remove("active");
    });

    updateBrushReadout();
    renderWaveBar();
    if (levelPaneVisible("waves")) renderWaves();
    if (levelPaneVisible("elm") && ELM_MOUNT) ELM_MOUNT.refresh();
    document.querySelectorAll("#paletteList .pkt-cell").forEach((c) => {
      const isMatch = Boolean(activeBrush && c.dataset.itemKind === activeBrush.kind && c.dataset.itemId === activeBrush.id);
      c.classList.toggle("selected", isMatch);
    });
  }

  function updateBrushReadout() {
    if (gravPickTarget !== null) {
      $("activeBrushLabel").textContent = `Cọ: [Chọn ô trên sân — Đợt #${gravPickTarget.waveIdx + 1}]`;
      return;
    }
    if (!activeBrush) {
      $("activeBrushLabel").textContent = "Cọ: [Con trỏ]";
      return;
    }
    let extra = "";
    if (activeBrush.kind === "plant" && !isLevelObjectPlant(activeBrush.id)) {
      const pcat = lookupPlantCatalog(activeBrush.id);
      extra = ` [${formatPlantLevelTag(activeBrush.level, pcat)}]`;
    } else if (activeBrush.kind === "zombie") {
      const rDef = getDefaultBrushRow();
      if (rDef !== null) extra = ` [Row: ${rDef}]`;
    } else if (activeBrush.kind === "dino") {
      extra = activeBrush.charmed ? " [Charmed]" : "";
    }
    $("activeBrushLabel").textContent = `Cọ: ${activeBrush.name}${extra}`;
  }

  function syncSimToolbarControls() {
    if (!SIM) return;
    // only on change: this runs with every HUD update, and resetting the label would also undo its translation
    const pauseState = SIM.paused ? "paused" : "running";
    if ($("btnSimPause").dataset.state !== pauseState) {
      $("btnSimPause").dataset.state = pauseState;
      $("lblSimPause").textContent = SIM.paused ? "Tiếp tục" : "Tạm dừng";
      // the game's own pause button, and its right arrow while paused (game_icons.mjs "play")
      $("icoSimPause").src = `/api/asset/ui/${SIM.paused ? "IMAGE_UI_GENERIC_BUTTON_ARROW_RIGHT" : "IMAGE_UI_HUD_INGAME_PAUSE_BUTTON"}.png`;
    }
    document.querySelectorAll(".spd-btn").forEach((b) => {
      b.classList.toggle("active", Number(b.dataset.spd) === SIM.speed);
    });
    const skipBtn = $("btnSimSkipIntro");
    if (skipBtn) {
      const canSkip = SIM.mode === "battle" && SIM.battlePhase !== "playing";
      skipBtn.style.opacity = canSkip ? "1" : "0.55";
    }
    if ($("chkShowHpBars")) {
      $("chkShowHpBars").checked = !!SIM.showHpBars;
    }
    if ($("chkShowHpBarsEdit")) {
      $("chkShowHpBarsEdit").checked = !!SIM.showHpBars;
    }
    if ($("chkUseLawnZoom")) {
      $("chkUseLawnZoom").checked = !!SIM.useLawnZoom;
    }
    if ($("chkUseLawnZoomEdit")) {
      $("chkUseLawnZoomEdit").checked = !!SIM.useLawnZoom;
    }
    if ($("btnSimCycleTier")) {
      const curTier = (selectedPlantLevel !== null && selectedPlantLevel >= 0)
        ? ((selectedPlantLevel % 3) + 1)
        : (SIM.chooserTier || 1);
      $("btnSimCycleTier").textContent = `Đổi Tier: T${curTier}`;
    }
    if ($("btnSimCycleCostume")) {
      let focusId = (activeBrush && activeBrush.kind === "plant" && activeBrush.id)
        ? activeBrush.id
        : (SIM.battlePhase === "chooser" && SIM.chooserInspectedId)
          ? SIM.chooserInspectedId
          : (Array.isArray(SIM.plants) && SIM.plants.length > 0 ? SIM.plants[SIM.plants.length - 1].id : "");
      if (focusId && typeof SIM.getPlantCostumeOptions === "function") {
        const opts = SIM.getPlantCostumeOptions(focusId);
        const eq = SIM.getEquippedPlantCostume ? SIM.getEquippedPlantCostume(focusId) : "";
        const idx = eq ? opts.findIndex((x) => String(x).toLowerCase() === eq.toLowerCase()) : -1;
        $("btnSimCycleCostume").textContent = opts.length > 0
          ? `Trang phục (${idx >= 0 ? idx + 1 : 0}/${opts.length})`
          : "Trang phục (0)";
        $("btnSimCycleCostume").classList.toggle("active", idx >= 0);
      } else {
        $("btnSimCycleCostume").textContent = "Trang phục";
        $("btnSimCycleCostume").classList.remove("active");
      }
    }
    refreshDropdownBadges();
  }

  function bindMenuAndSubbars() {
    bindDropdownMenus();
    $("btnModeEdit").onclick = () => setMode("edit");
    $("btnModePlay").onclick = () => setMode("play");
    if ($("btnTestChooserTop")) {
      $("btnTestChooserTop").onclick = () => startTestFromChooser();
    }
    if ($("btnSimBackEdit")) {
      $("btnSimBackEdit").onclick = () => setMode("edit");
    }
    if ($("btnSimTestChooser")) {
      $("btnSimTestChooser").onclick = () => startTestFromChooser();
    }
    if ($("btnSimSkipIntro")) {
      $("btnSimSkipIntro").onclick = () => skipSimIntroPhase();
    }

    if ($("btnOpenAlmanac")) {
      $("btnOpenAlmanac").onclick = () => {
        if (!SIM || typeof SIM.openAlmanac !== "function") return;
        if (window.PvZ2Audio && typeof window.PvZ2Audio.unlock === "function") {
          window.PvZ2Audio.unlock();
        }
        if (SIM.chooserAlmanacOpen) {
          SIM.chooserAlmanacOpen = false;
          if (typeof SIM._playSfx === "function") SIM._playSfx("Play_UI_Menu_Almanac_Close_Release");
        } else {
          if (activeBrush && activeBrush.kind === "zombie") {
            SIM.openAlmanac("zombies", activeBrush.id || "");
          } else {
            const targetPlantId = (activeBrush && activeBrush.kind === "plant" && activeBrush.id)
              ? activeBrush.id
              : (SIM.chooserInspectedId || "");
            SIM.openAlmanac("plants", targetPlantId);
          }
          if (typeof SIM._playSfx === "function") SIM._playSfx("Play_UI_Menu_Almanac_Open_Release");
        }
        if (window.PvZ2Audio && typeof window.PvZ2Audio.syncBoardState === "function") {
          window.PvZ2Audio.syncBoardState(SIM);
        }
        SIM.render();
      };
    }

    // Installed copies only (the installer writes install.json): show and switch the update from GitHub.
    const updateBtn = $("btnUpdate");
    if (updateBtn) {
      let info = null;
      const paint = () => {
        updateBtn.innerHTML = `<span>${info.autoUpdate ? "Tự cập nhật: Bật" : "Tự cập nhật: Tắt"}</span>` +
          (info.available ? ` <span class="dd-badge">Có bản mới</span>` : "");
        updateBtn.title = !info.available ? "Bật/tắt tự cập nhật từ GitHub mỗi lần mở editor"
          : info.autoUpdate ? "Có bản mới trên GitHub. Mở lại editor để cập nhật."
            : "Có bản mới trên GitHub. Bật tự cập nhật rồi mở lại editor.";
        updateBtn.classList.remove("hidden");
      };
      const ask = (url, options) => fetch(url, options).then((r) => r.json()).then((data) => {
        if (!data || !data.installed) return;
        info = { available: info && info.available, ...data };
        paint();
      }).catch(() => {});
      updateBtn.onclick = () => ask("/api/update", { method: "POST", headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ autoUpdate: !info.autoUpdate }) });
      ask("/api/update").then(() => info && ask("/api/update?check=1"));
    }

    $("btnToggleDock").onclick = () => {
      const collapsed = $("mainSplit").classList.toggle("dock-collapsed");
      $("btnToggleDock").textContent = collapsed ? "Hiện khay" : "Ẩn khay";
      setTimeout(fitStageBox, 20);
    };

    $("quickStageSelect").onchange = (e) => {
      const prevDefaultMower = inferDefaultMowerForStage(STATE.meta.stage);
      STATE.meta.stage = e.target.value || null;
      setSelectValueWithRawFallback($("selStage"), STATE.meta.stage);
      if (STATE.meta.mowers && STATE.meta.mowers === prevDefaultMower) {
        STATE.meta.mowers = inferDefaultMowerForStage(STATE.meta.stage);
        setSelectValueWithRawFallback($("selMowers"), STATE.meta.mowers);
      }
      if (SIM.mode === "battle") {
        SIM.resetWithState(STATE);
        scheduleLiveJsonRefresh();
      } else {
        syncCanvasPreview();
      }
    };

    document.querySelectorAll("#editToolbar .tbtn[data-tool]").forEach((b) => {
      b.onclick = () => {
        const tool = b.dataset.tool;
        if (tool === "cursor") {
          setBrush(null);
        } else {
          const names = { eraser: "Xẻng xóa", mold: "Nấm mốc", rail: "Đường ray", cart: "Xe goòng" };
          setBrush({ kind: tool, id: tool, name: names[tool] || tool });
        }
      };
    });

    const VIEW_PREFS_STORE_KEY = "solstice.viewPrefs.v1";
    const loadSavedViewPrefs = () => {
      const out = { showGrid: false, showHpBars: false, useLawnZoom: false };
      try {
        const raw = window.localStorage.getItem(VIEW_PREFS_STORE_KEY);
        if (raw) {
          const p = JSON.parse(raw);
          if (p && typeof p === "object") {
            out.showGrid = Boolean(p.showGrid);
            out.showHpBars = Boolean(p.showHpBars);
            out.useLawnZoom = Boolean(p.useLawnZoom);
          }
        } else {
          // First run without VIEW_PREFS_STORE_KEY: ensure UseLawnZoom also starts disabled by default
          window.localStorage.removeItem("UseLawnZoom");
        }
      } catch (_e) {}
      return out;
    };
    const saveViewPrefs = () => {
      try {
        const payload = {
          showGrid: Boolean($("chkShowGrid") ? $("chkShowGrid").checked : (SIM && SIM.showGrid)),
          showHpBars: Boolean($("chkShowHpBarsEdit") ? $("chkShowHpBarsEdit").checked : (SIM && SIM.showHpBars)),
          useLawnZoom: Boolean($("chkUseLawnZoomEdit") ? $("chkUseLawnZoomEdit").checked : (SIM && SIM.useLawnZoom)),
        };
        window.localStorage.setItem(VIEW_PREFS_STORE_KEY, JSON.stringify(payload));
      } catch (_e) {}
    };
    // Solstice_<level file>_<date>_<time>
    const recordingName = () => {
      const level = String($("saveFilename").value || "level").replace(/\.json$/i, "").replace(/[\\/:*?"<>|]+/g, "_");
      const d = new Date();
      const p = (n) => String(n).padStart(2, "0");
      return `Solstice_${level}_${d.getFullYear()}${p(d.getMonth() + 1)}${p(d.getDate())}_${p(d.getHours())}${p(d.getMinutes())}${p(d.getSeconds())}`;
    };
    import(`/recorder.mjs${assetVerQuery}`).then((mod) => {
      if (!$("btnRecord")) return;
      recorder = mod.initRecorder({ getCanvas: () => $("simCanvas"), getName: recordingName, button: $("btnRecord"), setStatus });
      $("btnRecord").onclick = () => recorder.toggle();
    }).catch((err) => console.warn("recording unavailable:", err));
    import(`/bot_play.mjs${assetVerQuery}`).then((mod) => {
      if (!$("btnBotPlay")) return;
      mod.initBotPlay({
        getSim: () => SIM,
        getState: () => STATE,
        button: $("btnBotPlay"),
        setStatus,
        enterBattle: () => {
          SIM.paused = false;
          SIM.setMode("battle", STATE);
        },
        mowersParked: finalizeSimMowersParked,
        onEnd: () => {
          syncSimToolbarControls();
          renderSimTelemetry();
        },
      });
    }).catch((err) => console.warn("bot unavailable:", err));
    import(`/keymap.mjs${assetVerQuery}`).then((mod) => {
      keymap = mod.initKeymap({ getSim: () => SIM, setStatus, showButton: $("btnKeyShow") });
      if (keymap && $("btnKeymap")) $("btnKeymap").onclick = () => keymap.toggle();
      if (keymap && $("btnKeyShow")) $("btnKeyShow").onclick = () => keymap.toggleShow();
    }).catch((err) => console.warn("key mapping unavailable:", err));
    import(`/custom_cursor.mjs${assetVerQuery}`).then((mod) => {
      if (mod && typeof mod.initCustomCursorSystem === "function") {
        window.SolsticeCustomCursor = mod.initCustomCursorSystem({
          setStatus,
          onBadgeRefresh: refreshDropdownBadges,
        });
      }
    }).catch(() => {});

    const savedViewPrefs = loadSavedViewPrefs();
    if ($("chkShowGrid")) $("chkShowGrid").checked = savedViewPrefs.showGrid;
    if ($("chkShowHpBarsEdit")) $("chkShowHpBarsEdit").checked = savedViewPrefs.showHpBars;
    if ($("chkShowHpBars")) $("chkShowHpBars").checked = savedViewPrefs.showHpBars;
    if ($("chkUseLawnZoomEdit")) $("chkUseLawnZoomEdit").checked = savedViewPrefs.useLawnZoom;
    if ($("chkUseLawnZoom")) $("chkUseLawnZoom").checked = savedViewPrefs.useLawnZoom;
    if (SIM) {
      SIM.showGrid = savedViewPrefs.showGrid;
      SIM.showHpBars = savedViewPrefs.showHpBars;
      if (Boolean(SIM.useLawnZoom) !== savedViewPrefs.useLawnZoom && typeof SIM.setUseLawnZoom === "function") {
        SIM.setUseLawnZoom(savedViewPrefs.useLawnZoom, true);
      } else if (typeof SIM.render === "function") {
        SIM.render();
      }
    }
    refreshDropdownBadges();

    $("chkQuickMowers").onchange = (e) => setLawnMowersEnabled(e.target.checked);
    $("chkShowGrid").onchange = (e) => {
      if (SIM) {
        SIM.showGrid = Boolean(e.target.checked);
        if (typeof SIM.render === "function") SIM.render();
      }
      saveViewPrefs();
      refreshDropdownBadges();
    };
    $("chkShowStreetZombies").onchange = (e) => {
      if (SIM) SIM.setStreetPreview(e.target.checked);
    };

    $("btnClearLawnPlants").onclick = () => {
      STATE.lawn.plants = [];
      STATE.challenges.protectPlants = [];
      STATE.challenges.protectPlantCount = null;
      $("tileInspector").classList.add("hidden");
      renderProtectBucket();
      syncCanvasPreview();
    };
    $("btnClearLawnGrid").onclick = () => {
      STATE.lawn.gridItems = [];
      STATE.lawn.rails = [];
      STATE.lawn.carts = [];
      STATE.lawn.mold = null;
      syncCanvasPreview();
      if (hasPowerTileModuleInSource(STATE)) {
        mutatePowerTileModuleInState((lt, o) => {
          if (!lt.length) return false;
          o.objdata.LinkedTiles = [];
          return true;
        });
      }
    };

    $("btnNewLevel").onclick = () => withLevelScreen(async () => {
      const res = await fetch(`/api/catalog${assetVerQuery}`);
      const d = await res.json();
      STATE = d.defaultState;
      selectedWaveIdx = 0;
      gravPickTarget = null;
      rawJsonEditedByUser = false;
      rawJsonDirtyFromEditor = true;
      undoStack.length = 0;
      redoStack.length = 0;
      lastSnapshot = null;
      syncUIFromState();
      captureEditorHistorySnapshot();
      syncQuickFlagFromState();
      if (SIM.mode === "battle") SIM.resetWithState(STATE);
      setStatus("Đã tạo màn mới.");
    });

    $("btnSaveDisk").onclick = async () => {
      const fname = $("saveFilename").value.trim() || "Custom_Sandbox.json";
      const r = await fetch("/api/levels/save", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ filename: fname, state: STATE }),
      });
      const out = await r.json();
      if (!r.ok || out.error) {
        const errMsg = out.error || "Lỗi lưu tệp";
        setStatus(errMsg, true);
        if ($("validationBox")) {
          $("validationBox").className = "val-strip err";
          $("validationBox").textContent = "LỖI: " + errMsg;
        }
        return;
      }
      LEVELS_INDEX = out.levels || LEVELS_INDEX;
      setStatus(`Đã lưu: ${out.filename}`);
      if (levelPaneVisible("props") && !rawJsonEditedByUser) refreshRawJsonPreview(false);
    };

    $("btnDownloadJson").onclick = async () => {
      const r = await fetch("/api/levels/compile", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ state: STATE }),
      });
      const out = await r.json();
      if (!out.levelJson) return;
      const blob = new Blob([JSON.stringify(out.levelJson, null, 2)], { type: "application/json" });
      const a = document.createElement("a");
      a.href = URL.createObjectURL(blob);
      a.download = $("saveFilename").value.trim() || "Custom_Sandbox.json";
      a.click();
    };

    if ($("btnAdbPush")) {
      $("btnAdbPush").onclick = async () => {
        setStatus("Đang đẩy Custom.json sang giả lập...");
        const r = await fetch("/api/adb/push", {
          method: "POST",
          headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ state: STATE }),
        });
        const out = await r.json();
        if (!r.ok || out.error) {
          setStatus(out.error || "Chưa kết nối ADB.", true);
          return;
        }
        setStatus(`Đã đẩy sang giả lập -> ${out.device}`);
      };
    }

    $("btnSimPause").onclick = () => {
      SIM.paused = !SIM.paused;
      syncSimToolbarControls();
    };
    document.querySelectorAll(".spd-btn").forEach((b) => {
      b.onclick = () => {
        SIM.speed = Number(b.dataset.spd || 1);
        syncSimToolbarControls();
      };
    });
    $("btnSimReset").onclick = () => {
      SIM.paused = false;
      SIM.resetWithState(STATE);
      syncSimToolbarControls();
      renderSimTelemetry();
    };
    $("btnSimNextWave").onclick = () => {
      // There is no wave to call before the battle starts (objectives, seed chooser, Last Stand setup)
      if (SIM.mode !== "battle" || SIM.battlePhase !== "playing" || SIM.outcome) {
        setStatus("Chưa vào trận nên chưa gọi được đợt zombie", true);
        return;
      }
      SIM.triggerNextWave();
    };
    if ($("selSimTestAmbush")) {
      $("selSimTestAmbush").onchange = (e) => {
        const val = e.target.value;
        e.target.value = "";
        if (!val || !SIM) return;
        if (SIM.battlePhase !== "playing") {
          skipSimIntroPhase();
        }
        const res = SIM.triggerTestAmbush(val);
        if (res && res.label) {
          setStatus(`Đã kích hoạt Event: ${res.label}`);
        }
      };
    }
    if ($("btnImportElmXlsx") && $("inpElmXlsxFile")) {
      $("btnImportElmXlsx").onclick = () => $("inpElmXlsxFile").click();
      $("inpElmXlsxFile").onchange = async (ev) => {
        const file = ev.target.files && ev.target.files[0];
        ev.target.value = "";
        if (file) await importElmXlsxFile(file);
      };
    }
    if ($("btnExportElmXlsx")) {
      $("btnExportElmXlsx").onclick = () => exportCurrentLevelAsElmXlsx();
    }
    $("btnSimClearZombies").onclick = () => {
      SIM.clearAllZombies();
      SIM.activeFrostWinds = [];
      SIM.activeDinos = [];
      SIM.gridItems = SIM.gridItems.filter((g) => g.gridClass !== "GridItemZombiePortal");
    };
    $("chkGodSandbox").onchange = (e) => {
      SIM.godSandbox = e.target.checked;
    };
    buildAccountUpgradesMenu();
    $("chkAutoSun").onchange = (e) => {
      SIM.autoSun = e.target.checked;
    };
    $("chkInfSun").onchange = (e) => {
      SIM.infSun = e.target.checked;
    };
    if ($("chkShowHpBars")) {
      $("chkShowHpBars").onchange = (e) => {
        SIM.showHpBars = Boolean(e.target.checked);
        if ($("chkShowHpBarsEdit")) $("chkShowHpBarsEdit").checked = SIM.showHpBars;
        if (SIM && typeof SIM.render === "function") SIM.render();
        saveViewPrefs();
        refreshDropdownBadges();
      };
    }
    if ($("chkShowHpBarsEdit")) {
      $("chkShowHpBarsEdit").onchange = (e) => {
        if (SIM) {
          SIM.showHpBars = Boolean(e.target.checked);
          if (typeof SIM.render === "function") SIM.render();
        }
        if ($("chkShowHpBars")) $("chkShowHpBars").checked = Boolean(e.target.checked);
        saveViewPrefs();
        refreshDropdownBadges();
      };
    }
    const syncLawnZoomUi = (on) => {
      if ($("chkUseLawnZoom")) $("chkUseLawnZoom").checked = Boolean(on);
      if ($("chkUseLawnZoomEdit")) $("chkUseLawnZoomEdit").checked = Boolean(on);
      refreshDropdownBadges();
    };
    if (SIM) {
      syncLawnZoomUi(SIM.useLawnZoom);
      if (SIM.hooks) {
        SIM.hooks.onLawnZoomChanged = (on) => {
          syncLawnZoomUi(on);
          saveViewPrefs();
        };
      }
    }
    if ($("chkUseLawnZoom")) {
      $("chkUseLawnZoom").onchange = (e) => {
        const on = Boolean(e.target.checked);
        if (SIM && typeof SIM.setUseLawnZoom === "function") SIM.setUseLawnZoom(on);
        syncLawnZoomUi(on);
        saveViewPrefs();
      };
    }
    if ($("chkUseLawnZoomEdit")) {
      $("chkUseLawnZoomEdit").onchange = (e) => {
        const on = Boolean(e.target.checked);
        if (SIM && typeof SIM.setUseLawnZoom === "function") SIM.setUseLawnZoom(on);
        syncLawnZoomUi(on);
        saveViewPrefs();
      };
    }
    $("btnSimAddSun").onclick = () => {
      SIM.sun += 1000;
    };
    if ($("btnSimAutoPF")) $("btnSimAutoPF").onclick = () => setAutoFillPf(!(SIM && SIM.autoFillPf));
    $("btnSimAddPF").onclick = () => {
      if (typeof SIM._plantFoodUnlocked === "function" && !SIM._plantFoodUnlocked()) return;
      const nextPf = SIM.plantFood + 1;
      SIM.plantFood = nextPf < 5 ? nextPf : 5;
      if (SIM.maxPlantFood > 0 && SIM.maxPlantFood < SIM.plantFood) {
        SIM.maxPlantFood = SIM.plantFood;
      }
    };
    if ($("btnSimCycleTier")) {
      $("btnSimCycleTier").onclick = () => {
        const curTier = (selectedPlantLevel !== null && selectedPlantLevel >= 0)
          ? ((selectedPlantLevel % 3) + 1)
          : ((SIM && SIM.chooserTier) || 1);
        const nextTier = (curTier % 3) + 1;
        selectedPlantLevel = nextTier - 1;
        document.querySelectorAll("#plantTierBar .tier-btn").forEach((x) => {
          x.classList.toggle("active", x.dataset.level === String(selectedPlantLevel));
        });
        if (activeBrush && activeBrush.kind === "plant" && !isLevelObjectPlant(activeBrush.id)) {
          activeBrush.level = selectedPlantLevel;
          activeBrush.tier = nextTier;
          updateBrushReadout();
          const pItem = lookupPlantCatalog(activeBrush.id);
          if (pItem) showItemStatFooter("plant", pItem);
        }
        if (SIM && typeof SIM.setLawnPlantTier === "function") {
          SIM.setLawnPlantTier(nextTier);
        }
        renderPacketMatrix();
        syncSimToolbarControls();
      };
    }
    if ($("btnSimCycleCostume")) {
      $("btnSimCycleCostume").onclick = () => {
        if (!SIM || typeof SIM.cyclePlantCostume !== "function") return;
        const targetIds = [];
        if (activeBrush && activeBrush.kind === "plant" && activeBrush.id) {
          targetIds.push(activeBrush.id);
        } else if (SIM.battlePhase === "chooser" && SIM.chooserInspectedId) {
          targetIds.push(SIM.chooserInspectedId);
        } else if (Array.isArray(SIM.plants) && SIM.plants.length > 0) {
          const seen = {};
          for (let i = SIM.plants.length - 1; i >= 0; i--) {
            const pid = SIM.plants[i] && SIM.plants[i].id;
            if (pid && !seen[pid.toLowerCase()]) {
              seen[pid.toLowerCase()] = true;
              targetIds.push(pid);
            }
          }
        } else if (Array.isArray(SIM.seedPackets) && SIM.seedPackets.length > 0) {
          const firstPkt = SIM.seedPackets[0];
          if (firstPkt) targetIds.push(firstPkt.imitaterOf || firstPkt.id);
        }
        let lastId = "";
        for (let i = 0; i < targetIds.length; i++) {
          const opts = SIM.getPlantCostumeOptions ? SIM.getPlantCostumeOptions(targetIds[i]) : [];
          if (opts.length > 0) {
            SIM.cyclePlantCostume(targetIds[i]);
            lastId = targetIds[i];
          }
        }
        if (lastId) {
          const pItem = lookupPlantCatalog(lastId);
          if (pItem) showItemStatFooter("plant", pItem);
        }
        syncSimToolbarControls();
      };
    }
  }

  function renderSimTelemetry() {
    if (!SIM || SIM.mode !== "battle") return;
    $("simFpsLbl").textContent = `${toFiniteNumber(SIM.fps, 60)} FPS`;
    const totW = SIM.runtimeWaves ? SIM.runtimeWaves.length : 0;
    const pendTxt =
      SIM.pendingWaveSpawns && SIM.pendingWaveSpawns.length
        ? ` +${SIM.pendingWaveSpawns.length} trễ`
        : "";
    const trigPct = Math.round(toFiniteNumber(SIM.waveTriggerHpPct, 0.58) * 100);
    const hpTrigTxt =
      SIM.currentWaveIdx >= 0 && SIM.currentWaveIdx + 1 < totW ? ` | <=${trigPct}%HP` : "";
    const cdRem = Math.max(0, Math.ceil(toFiniteNumber(SIM.waveCountdown, 0)));
    $("simWaveLbl").textContent = `W ${Math.max(0, (SIM.currentWaveIdx || 0) + 1)}/${totW} (${cdRem}s${hpTrigTxt}${pendTxt})`;
    const liveHp = Math.round(
      (SIM.zombies || []).reduce(
        (a, z) => a + (z && z.invincible ? 0 : toFiniteNumber(z && z.hp, 0) + toFiniteNumber(z && z.armorHp, 0)),
        0
      )
    );
    $("simWaveHpLbl").textContent = `Quái: ${(SIM.zombies || []).length} (${liveHp} HP)`;
    const dpsVal = typeof SIM.getTotalDps === "function" ? formatCleanNum(SIM.getTotalDps(), 0) : 0;
    $("simDpsLbl").textContent = `DPS: ${dpsVal}/s`;
    const chEl = $("simChallengeLbl");
    if (SIM.challengeFailedReason) {
      chEl.textContent = `Thất bại: ${SIM.challengeFailedReason}`;
      chEl.style.color = "#e06c75";
    } else {
      chEl.textContent = `Sun SX:${toFiniteNumber(SIM.sunProducedTotal, 0)} | Tiêu:${toFiniteNumber(SIM.sunUsedTotal, 0)}`;
      chEl.style.color = "#98c379";
    }
  }

  function syncQuickWaveLabels() {
    const txt = `#${selectedWaveIdx + 1}`;
    if ($("lblQuickWave")) $("lblQuickWave").textContent = txt;
    if ($("lblQuickDinoWave")) $("lblQuickDinoWave").textContent = txt;
  }

  function isDinoBrushCharmed() {
    return Boolean($("chkDinoCharmed") && $("chkDinoCharmed").checked);
  }

  function escapeEvHtml(s) {
    return String(s === null || s === undefined ? "" : s)
      .replace(/&/g, "&amp;")
      .replace(/</g, "&lt;")
      .replace(/>/g, "&gt;")
      .replace(/"/g, "&quot;");
  }

  function rebuildSimEventDropdown() {
    const sel = $("selSimTestAmbush");
    const panel = $("panelSimEventInspect");
    const badge = $("lblLevelEventCount");
    const levelEvents = (SIM && typeof SIM.listTriggerableWaveEvents === "function")
      ? SIM.listTriggerableWaveEvents(STATE)
      : [];
    if (badge) badge.textContent = String(levelEvents.length);

    if (sel) {
      let optsHtml = `<option value="">Gọi sự kiện (${levelEvents.length} Event màn)...</option>`;
      if (levelEvents.length > 0) {
        optsHtml += `<optgroup label="Sự kiện của màn (Tên Zom + Hàng/Cột)">`;
        for (let i = 0; i < levelEvents.length; i++) {
          const ev = levelEvents[i];
          optsHtml += `<option value="${escapeEvHtml(ev.key)}" title="${escapeEvHtml(ev.label)}">${escapeEvHtml(ev.label)}</option>`;
        }
        optsHtml += `</optgroup>`;
      }
      const dinoItems = (CATALOG && Array.isArray(CATALOG.dinos)) ? CATALOG.dinos : [];
      optsHtml += `<optgroup label="Thử nhanh Sandbox (Vị trí chuẩn OBB)">`;
      for (let di = 0; di < dinoItems.length; di++) {
        const d = dinoItems[di];
        const dt = String(d.dinoType || d.id || "");
        if (!dt) continue;
        const resolvedSpec = (SIM && typeof SIM._h3_resolveDinoSpec === "function") ? SIM._h3_resolveDinoSpec(dt) : d;
        const cCls = String((resolvedSpec && resolvedSpec.creatureClass) || d.creatureClass || "");
        const colNote = cCls === "DinosaurPterodactyl" ? "R3, C9.0" : (cCls === "DinosaurAnkylosaurus" ? "R3, C8.5" : (cCls === "DinosaurRaptor" ? "R3, C9.8->C3..C8" : "R3, C7.5"));
        optsHtml += `<option value="dino_${escapeEvHtml(dt)}">Dino: ${escapeEvHtml(d.displayName || dt)} [${colNote}]</option>`;
      }
      optsHtml += `
        <option value="ground_spawn">Ground Ambush (Trồi đất) [R? C4..C7]</option>
        <option value="necromancy">Necromancy (Trồi mộ) [GridItems / R2C6, R4C7]</option>
        <option value="sandstorm">Sandstorm (Bão cát) [R? C5..C8]</option>
        <option value="snowstorm">Snowstorm (Bão tuyết) [R? C5..C8]</option>
        <option value="frost_wind">Frost Wind (Gió lạnh) [R1..R5 ←]</option>
        <option value="parachute_rain">Parachute Rain (Nhảy dù) [LostPilot R? C4..C8 x4]</option>
        <option value="raiding_party">Raiding Party (Đu dây) [Swashbuckler R? C5..C6 x4]</option>
        <option value="spider_rain">Bug Bot Rain (Thả máy) [FutureImp R? C4..C8 x5]</option>
        <option value="low_tide">Low Tide! (phục kích) [R? C5..C8 x3]</option>
        <option value="tidal_change">Đổi thủy triều [mực nước 5 cột]</option>
        <option value="modern_portal">World Portal (Cổng rạn) [R3C7]</option>
        <option value="jam_punk">80s Jam: Punk</option>
        <option value="jam_pop">80s Jam: Pop</option>
        <option value="jam_rap">80s Jam: Rap</option>
        <option value="jam_8bit">80s Jam: 8-Bit</option>
        <option value="jam_metal">80s Jam: Metal</option>
        <option value="jam_ballad">80s Jam: Ballad</option>
        <option value="jam_none">80s Jam: Tắt nhạc</option>
      </optgroup>`;
      sel.innerHTML = optsHtml;
    }

    const ddEvWrap = $("ddSimEvents");
    if (!levelEvents.length && ddEvWrap) ddEvWrap.classList.remove("open");
    if (panel) {
      const hdrHtml = `<div class="sim-ev-hdr"><strong>Event của màn (${levelEvents.length})</strong><button type="button" class="tbtn" style="width:auto;margin:0;padding:1px 7px" data-dd-close>Đóng <img class="gico" alt="" src="/api/asset/ui/IMAGE_UI_DANGERROOM_RED_X.png"></button></div>`;
      if (!levelEvents.length) {
        panel.innerHTML = hdrHtml + `<div class="elm-muted" data-dd-close style="cursor:pointer">Màn hiện tại không có Event phụ ngoài đợt quái chính. Nhấn vào đây hoặc nút Event màn để đóng.</div>`;
      } else {
        panel.innerHTML = hdrHtml + levelEvents.map((ed) => `
          <div class="elm-ev-card">
            <div class="elm-ev-card-top">
              <strong>W${ed.waveNum} · ${escapeEvHtml(ed.alias)}</strong>
              <span class="elm-ev-badge">${escapeEvHtml(ed.typeLabel)}${ed.regionLabel ? ` · ${escapeEvHtml(ed.regionLabel)}` : ""}</span>
              <button type="button" class="tbtn warn-flat" data-sim-fire-ev="${escapeEvHtml(ed.key)}" data-dd-close>Kích hoạt ngay</button>
            </div>
            ${ed.notes && ed.notes.length ? `<div class="elm-ev-notes">${escapeEvHtml(ed.notes.join(" · "))}</div>` : ""}
            <div class="elm-ev-zchips">
              ${ed.zombies && ed.zombies.length ? ed.zombies.map((zi) => `
                <span class="elm-ev-zchip">
                  <b>${escapeEvHtml(zi.displayName)}</b>
                  <code>${escapeEvHtml(zi.rowLabel)} ${escapeEvHtml(zi.colLabel)}</code>
                  ${zi.count > 1 ? `<em>×${zi.count}</em>` : ""}
                  ${zi.pf ? `<span class="pf-dot">+PF</span>` : ""}
                </span>
              `).join("") : `<span class="elm-muted">Hiệu ứng sân / Không triệu hồi quái trực tiếp</span>`}
            </div>
          </div>
        `).join("");
        panel.querySelectorAll("[data-sim-fire-ev]").forEach((btn) => {
          btn.onclick = () => {
            const k = btn.dataset.simFireEv;
            if (!k || !SIM) return;
            if (SIM.battlePhase !== "playing") skipSimIntroPhase();
            const res = SIM.triggerTestAmbush(k);
            if (res && res.label) setStatus(`Đã kích hoạt Event: ${res.label}`);
          };
        });
      }
    }
  }

  async function importElmXlsxFile(file) {
    try {
      setStatus(`Đang đọc bảng tính ELM: ${file.name}...`);
      const ab = await file.arrayBuffer();
      const bytes = new Uint8Array(ab);
      let bin = "";
      const step = 16384;
      for (let i = 0; i < bytes.length; i += step) {
        const sub = bytes.subarray(i, Math.min(bytes.length, i + step));
        bin += String.fromCharCode.apply(null, sub);
      }
      const b64 = btoa(bin);
      const r = await fetch("/api/elm/import_xlsx", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ xlsxBase64: b64 }),
      });
      const out = await r.json();
      if (!r.ok || out.error) {
        setStatus(out.error || "Không nhập được tệp ELM .xlsx!", true);
        return;
      }
      await withLevelScreen(async () => {
        captureEditorHistorySnapshot();
        STATE = out.state;
        selectedWaveIdx = 0;
        rawJsonEditedByUser = false;
        rawJsonDirtyFromEditor = true;
        const cleanStem = file.name.replace(/\.xlsx$/i, "").replace(/[^A-Za-z0-9_.-]+/g, "_");
        if ($("saveFilename") && cleanStem) $("saveFilename").value = `${cleanStem}.json`;
        syncUIFromState();
        if (SIM && SIM.mode === "battle") SIM.resetWithState(STATE);
      });
      const totZ = (out.summary && out.summary.allZombies && out.summary.allZombies.total) || 0;
      setStatus(`Đã nhập ELM .xlsx: ${file.name} (${(STATE.waves || []).length} đợt, ${totZ} quái, Ramp ${(out.elmMeta && out.elmMeta.pointGuide) || ""})`);
    } catch (err) {
      setStatus(`Lỗi đọc ELM .xlsx: ${err.message || err}`, true);
    }
  }

  async function exportCurrentLevelAsElmXlsx() {
    try {
      setStatus("Đang xuất bảng tính ELM Ver-9.2 (.xlsx)...");
      const r = await fetch("/api/elm/export_xlsx", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ state: STATE, elmMeta: STATE && STATE.elmMeta }),
      });
      if (!r.ok) {
        const errOut = await r.json().catch(() => ({}));
        setStatus(errOut.error || "Không xuất được tệp ELM .xlsx!", true);
        return;
      }
      const blob = await r.blob();
      const rawName = ($("saveFilename") && $("saveFilename").value.trim()) || "Custom_ELM.json";
      const xlsxName = rawName.replace(/\.json$/i, "") + "_ELM_v92.xlsx";
      const url = URL.createObjectURL(blob);
      const a = document.createElement("a");
      a.href = url;
      a.download = xlsxName;
      document.body.appendChild(a);
      a.click();
      a.remove();
      setTimeout(() => URL.revokeObjectURL(url), 1500);
      setStatus(`Đã xuất bảng tính ELM: ${xlsxName}`);
    } catch (err) {
      setStatus(`Lỗi xuất ELM .xlsx: ${err.message || err}`, true);
    }
  }

  async function importRawElmJsonString(rawJsonStr) {
    try {
      const parsed = JSON.parse(rawJsonStr);
      const r = await fetch("/api/levels/import", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ levelJson: parsed }),
      });
      const out = await r.json();
      if (!r.ok || out.error) {
        setStatus(out.error || "JSON ELM không hợp lệ!", true);
        return;
      }
      await withLevelScreen(async () => {
        captureEditorHistorySnapshot();
        STATE = out.state;
        if (parsed && typeof parsed["#comment"] === "string") {
          if (!STATE.elmMeta) STATE.elmMeta = {};
          const mRamp = /Ramp:\s*([^|]+)/i.exec(parsed["#comment"]);
          if (mRamp) STATE.elmMeta.pointGuide = mRamp[1].trim();
        }
        selectedWaveIdx = 0;
        rawJsonEditedByUser = false;
        rawJsonDirtyFromEditor = true;
        syncUIFromState();
        if (SIM && SIM.mode === "battle") SIM.resetWithState(STATE);
      });
      setStatus(`Đã nạp JSON từ ô Level Code!D9 (${(STATE.waves || []).length} đợt).`);
    } catch (err) {
      setStatus(`Lỗi cú pháp JSON D9: ${err.message || err}`, true);
    }
  }

  function switchToDockTab(tabId) {
    // the waves / props / ELM / schema views live in the level settings panel now; the dock keeps the palettes
    const lvsSection = { waves: "waves", props: "level", elm: "waves", schema: "modules" }[tabId];
    if (lvsSection && LEVEL_SETTINGS) {
      LEVEL_SETTINGS.open(lvsSection);
      return;
    }
    document.querySelectorAll(".dtab").forEach((x) => {
      x.classList.toggle("active", x.dataset.dtab === tabId);
    });
    currentDockTab = tabId;
    const isCat = tabId === "plants" || tabId === "zombies" || tabId === "grid" || tabId === "dinos";
    $("dockCatalogPane").classList.toggle("active", isCat);

    if (isCat) {
      currentCatTab = tabId;
      $("plantTierBar").classList.toggle("hidden", currentCatTab !== "plants");
      $("chkWhitelistOnly").closest("label").classList.toggle("hidden", currentCatTab === "grid");
      $("zombieQuickBar").classList.toggle("hidden", currentCatTab !== "zombies");
      if ($("dinoQuickBar")) $("dinoQuickBar").classList.toggle("hidden", currentCatTab !== "dinos");
      syncQuickWaveLabels();
      rebuildCategoryFilter();
      renderPacketMatrix();
    }
  }

  function bindSideDock() {
    document.querySelectorAll(".dtab").forEach((b) => {
      b.onclick = () => switchToDockTab(b.dataset.dtab);
    });

    document.querySelectorAll("#plantTierBar .tier-btn").forEach((b) => {
      b.onclick = () => {
        document.querySelectorAll("#plantTierBar .tier-btn").forEach((x) => x.classList.remove("active"));
        b.classList.add("active");
        const rawAttr = b.dataset.level;
        selectedPlantLevel = rawAttr === "null" ? null : Number(rawAttr);
        const effTier = selectedPlantLevel === null
          ? 1
          : (selectedPlantLevel >= 0 ? Math.min(3, (selectedPlantLevel % 3) + 1) : 1);
        if (activeBrush && activeBrush.kind === "plant" && !isLevelObjectPlant(activeBrush.id)) {
          activeBrush.level = selectedPlantLevel;
          activeBrush.tier = effTier;
          updateBrushReadout();
          const pItem = lookupPlantCatalog(activeBrush.id);
          if (pItem) showItemStatFooter("plant", pItem);
        }
        if (SIM && typeof SIM.setLawnPlantTier === "function") {
          SIM.setLawnPlantTier(effTier);
        }
        syncSimToolbarControls();
        renderPacketMatrix();
      };
    });

    if ($("selBrushRow")) {
      $("selBrushRow").onchange = () => {
        if (activeBrush && activeBrush.kind === "zombie") {
          activeBrush.row = getDefaultBrushRow();
        }
        updateBrushReadout();
      };
    }

    if ($("chkDinoCharmed")) {
      $("chkDinoCharmed").onchange = () => {
        if (activeBrush && activeBrush.kind === "dino") {
          activeBrush.charmed = isDinoBrushCharmed();
          updateBrushReadout();
        }
        if (currentCatTab === "dinos") renderPacketMatrix();
      };
    }

    $("paletteSearch").oninput = renderPacketMatrix;
    $("paletteCategory").onchange = renderPacketMatrix;
    $("chkWhitelistOnly").onchange = () => {
      rebuildCategoryFilter();
      renderPacketMatrix();
    };
  }

  const hidden1x1ZombieIds = new Set();

  function rebuildModCodenameIndexes() {
    MOD_ZOMBIE_INDEX = new Map();
    MOD_GRID_INDEX = new Map();
    const zList = (MOD_CODENAMES && Array.isArray(MOD_CODENAMES.zombies)) ? MOD_CODENAMES.zombies : [];
    for (let i = 0; i < zList.length; i++) {
      const entry = zList[i];
      if (!entry || !entry.codename) continue;
      const low = String(entry.codename).toLowerCase();
      if (!MOD_ZOMBIE_INDEX.has(low)) {
        MOD_ZOMBIE_INDEX.set(low, {
          codename: entry.codename,
          label: entry.label || entry.codename,
          group: entry.group || "Other",
          order: typeof entry.order === "number" ? entry.order : i,
        });
      }
    }
    const gList = (MOD_CODENAMES && Array.isArray(MOD_CODENAMES.gridItems)) ? MOD_CODENAMES.gridItems : [];
    for (let i = 0; i < gList.length; i++) {
      const entry = gList[i];
      if (!entry || !entry.codename) continue;
      const low = String(entry.codename).toLowerCase();
      if (!MOD_GRID_INDEX.has(low)) {
        MOD_GRID_INDEX.set(low, {
          codename: entry.codename,
          label: entry.label || entry.codename,
          group: entry.group || "Other",
          order: typeof entry.order === "number" ? entry.order : i,
        });
      }
    }
  }

  function getModZombieEntry(id) {
    if (!MOD_ZOMBIE_INDEX) rebuildModCodenameIndexes();
    return MOD_ZOMBIE_INDEX.get(String(id || "").toLowerCase()) || null;
  }

  function getModGridEntry(id) {
    if (!MOD_GRID_INDEX) rebuildModCodenameIndexes();
    return MOD_GRID_INDEX.get(String(id || "").toLowerCase()) || null;
  }

  function resolvePaletteCategoryLabel(kind, item) {
    if (!item) return "(khác)";
    if (item.custom) return "Tự chế trong màn";
    const low = String(item.id || "").toLowerCase();
    if (kind === "zombie" || kind === "zombies") {
      const mz = getModZombieEntry(low);
      if (mz) return mz.group;
      if (low.endsWith("_template")) return "Zombie Templates";
      return `Unlisted (${item.homeWorld || item.category || "other"})`;
    }
    if (kind === "grid" || kind === "gridItems") {
      if (item.paletteKind === "plant") return "Other";
      const mg = getModGridEntry(low);
      if (mg) return mg.group;
      return `Unlisted (${item.category || "other"})`;
    }
    return item.category || "(khác)";
  }

  function sortZombiesBySolsticeCodename(allZ, standardOnly) {
    if (!MOD_ZOMBIE_INDEX || MOD_ZOMBIE_INDEX.size === 0) {
      return allZ.slice().sort((a, b) => String(a.id || "").localeCompare(String(b.id || "")));
    }
    if (standardOnly) {
      return allZ
        .filter((z) => z && getModZombieEntry(z.id))
        .sort((a, b) => getModZombieEntry(a.id).order - getModZombieEntry(b.id).order);
    }
    const rankZombie = (z) => {
      const low = String((z && z.id) || "").toLowerCase();
      const mz = getModZombieEntry(low);
      if (mz) return { bucket: 0, order: mz.order, key: low };
      if (low.endsWith("_template")) {
        const baseLow = low.slice(0, -9);
        const baseMz = getModZombieEntry(baseLow);
        return { bucket: 1, order: baseMz ? baseMz.order : 999999, key: low };
      }
      return { bucket: 2, order: 999999, key: low };
    };
    return allZ
      .slice()
      .sort((a, b) => {
        const ra = rankZombie(a);
        const rb = rankZombie(b);
        return (ra.bucket - rb.bucket) || (ra.order - rb.order) || ra.key.localeCompare(rb.key);
      });
  }

  // GRIDITEMTYPES.json still names these, but the game has no picture for them: there is no PAM for the PopAnim of their
  // properties (POPANIM_GRAVESTONES_DINO_GRAVESTONE, _ICEAGE_GRAVESTONE, _EIGHTIES_GRAVESTONE) and no level uses them.
  // The lawn drew the Dark Ages grave in their place, so they are not offered (user's decision 2026-12-31).
  // gravestone_pirate: the mod painted its sheep sign over the picture (PIRATE_GRAVESTONE atlas), no grave is left (same day).
  const GRID_ITEMS_WITHOUT_ART = new Set(["gravestone_dino", "gravestone_iceage", "gravestone_eighties", "gravestone_pirate", "test_damage_object"]);

  function sortGridItemsBySolsticeCodename(allG) {
    allG = allG.filter((g) => !GRID_ITEMS_WITHOUT_ART.has(String((g && g.id) || "").toLowerCase()));
    if (!MOD_GRID_INDEX || MOD_GRID_INDEX.size === 0) {
      return allG.slice().sort((a, b) => String(a.id || "").localeCompare(String(b.id || "")));
    }
    const rankGrid = (g) => {
      const low = String((g && g.id) || "").toLowerCase();
      const mg = getModGridEntry(low);
      if (mg) return { bucket: 0, order: mg.order, key: low };
      return { bucket: 1, order: 999999, key: low };
    };
    return allG
      .slice()
      .sort((a, b) => {
        const ra = rankGrid(a);
        const rb = rankGrid(b);
        return (ra.bucket - rb.bucket) || (ra.order - rb.order) || ra.key.localeCompare(rb.key);
      });
  }

  // the file picture of a level type is its base zombie's
  function zombieArtId(id) {
    const own = customZombie(id);
    return own ? zombiePortraitId(own.baseId === own.id ? own.id.replace(/_template\d*$/i, "") : own.baseId) : zombiePortraitId(id);
  }

  function zombiePortraitId(id) {
    const low = String(id || "").toLowerCase();
    if (/_template$/.test(low) && !customZombie(id)) {
      const baseId = low.replace(/_template$/, "");
      if (CATALOG && (CATALOG.zombies || []).some((x) => String(x.id).toLowerCase() === baseId)) return baseId;
    }
    return id;
  }

  function formatPrettyRawId(rawId) {
    return String(rawId || "").replace(/_/g, " ").replace(/\b[a-z]/g, (ch) => ch.toUpperCase());
  }

  function deriveZombieVariantBadge(item, dupCount) {
    const id = String((item && item.id) || "").toLowerCase();
    if (item && item.custom) return "Tự chế";
    const pOd = (item && item.obb && item.obb.props && item.obb.props.objdata) || {};
    const segs = Array.isArray(pOd.ZombieSegmentTypes) ? pOd.ZombieSegmentTypes : null;
    if (segs && segs.length > 0 && String(item.zombieClass || "") !== "ZombieLNYDragonWall") {
      return `x${1 + segs.length}`;
    }
    if (id.endsWith("_8bit")) return "8-Bit";
    if (id.endsWith("_template")) return "Template";
    const mPh = id.match(/_phase(\d+)$/);
    if (mPh) return `P${mPh[1]}`;
    if (!dupCount || dupCount <= 1) return "";
    return id;
  }

  const DINO_DISPLAY_NAMES = {
    raptor: "Raptor",
    stego: "Stegosaurus",
    ptero: "Pterodactyl",
    tyranno: "T. Rex",
    ankylo: "Ankylosaurus",
  };

  function getCatalogDinoItems() {
    if (!CATALOG) return [];
    const dinos = Array.isArray(CATALOG.dinos) ? CATALOG.dinos : [];
    const creatures = Array.isArray(CATALOG.creatureTypes) ? CATALOG.creatureTypes : [];
    const sheets = (CATALOG.solsticeRules && Array.isArray(CATALOG.solsticeRules.dinoPropertySheets))
      ? CATALOG.solsticeRules.dinoPropertySheets
      : (Array.isArray(CATALOG.propertySheets) ? CATALOG.propertySheets : []);
    const out = [];
    for (let i = 0; i < dinos.length; i++) {
      const de = dinos[i];
      if (!de || !de.id) continue;
      const dType = String(de.id).toLowerCase();
      let cr = creatures.find((c) => {
        const od = (c && c.obb && c.obb.objdata) || {};
        const tn = String(od.TypeName || c.id || "").toLowerCase();
        return tn === `dino${dType}` || tn.endsWith(dType);
      }) || creatures[i] || null;
      const crOd = (cr && cr.obb && cr.obb.objdata) || {};
      const propRef = String(crOd.Properties || "");
      const mProp = propRef.match(/RTID\(([^@)]+)@/i);
      const propAlias = mProp ? mProp[1] : "";
      const sheet = (propAlias && sheets.find((s) => s && s.id === propAlias)) || sheets[i] || null;
      const sheetOd = (sheet && sheet.obb && sheet.obb.objdata) || {};
      out.push({
        id: (cr && cr.id) || `dino${dType}`,
        dinoType: dType,
        enumValue: typeof de.value === "number" ? de.value : i,
        name: DINO_DISPLAY_NAMES[dType] || de.name || dType,
        category: crOd.HomeWorld || "dino",
        creatureClass: crOd.CreatureClass || "",
        animRigClass: crOd.AnimRigClass || "",
        propsClass: (sheet && sheet.objclass) || "",
        popAnim: crOd.PopAnim || "",
        props: sheetOd,
      });
    }
    return out;
  }

  function paintDinoThumbCanvas(cvs, item, charmed) {
    if (!cvs || !item || !item.popAnim) return;
    const ctx = cvs.getContext("2d");
    if (!ctx) return;
    ctx.clearRect(0, 0, cvs.width, cvs.height);
    if (!SIM || typeof SIM._getPam !== "function" || typeof SIM._drawPamRig !== "function") return;
    const pam = SIM._getPam("popanim", item.popAnim);
    const atlasReady = Boolean(pam && pam.clips && (typeof SIM._isPamAtlasReady !== "function" || SIM._isPamAtlasReady(pam)));
    if (!atlasReady) {
      const tries = Number(cvs._pamRetryCount || 0);
      if (tries < 40) {
        cvs._pamRetryCount = tries + 1;
        setTimeout(() => {
          if (cvs.isConnected) paintDinoThumbCanvas(cvs, item, charmed);
        }, 120);
      }
      return;
    }
    const rigApi = window.SolsticeAnimRig;
    const rigTarget = {
      id: item.id,
      dinoType: item.dinoType,
      creatureClass: item.creatureClass,
      animRigClass: item.animRigClass,
      popAnim: item.popAnim,
      charmed: !!charmed,
    };
    const clipPref = charmed
      ? ["idle_left_charmed", "head_idle_charmed", "fly_charmed", "idle_charmed", "idle_1_charmed", "tail_idle_charmed"]
      : ["idle_left", "idle_head1", "idle_head", "fly", "idle", "idle_1", "tail_idle"];
    const clip = (rigApi && rigApi.firstExistingClip && rigApi.firstExistingClip(pam, clipPref)) || Object.keys(pam.clips)[0] || "idle";
    const filter = (rigApi && rigApi.buildDinoLayerFilter) ? rigApi.buildDinoLayerFilter(rigTarget, pam) : null;
    const bnd = typeof SIM._getPamPlantVisualBounds === "function"
      ? SIM._getPamPlantVisualBounds(pam, `dino_thumb_v138:${item.id}:${charmed ? 1 : 0}:${clip}`, filter, clip)
      : null;
    const pamScale = (window.PvZ2ApkShared && window.PvZ2ApkShared.PAM_SCALE) || 0.78;
    const padX = Math.round(cvs.width * 0.08);
    const padY = Math.round(cvs.height * 0.08);
    let sc = 0.72;
    let ax = cvs.width * 0.5;
    let ay = cvs.height * 0.78;
    if (bnd) {
      const visW = Math.max(20, bnd.maxX - bnd.minX) * pamScale;
      const visH = Math.max(20, bnd.maxY - bnd.minY) * pamScale;
      sc = Math.min(1.45, (cvs.width - padX * 2) / visW, (cvs.height - padY * 2) / visH);
      const effS = pamScale * sc;
      ax = cvs.width * 0.5 - ((bnd.minX + bnd.maxX) * 0.5) * effS;
      ay = cvs.height * 0.52 - ((bnd.minY + bnd.maxY) * 0.5) * effS;
    }
    const prevOff = SIM._renderOffsetX;
    SIM._renderOffsetX = 0;
    ctx.save();
    SIM._drawPamRig(ctx, pam, clip, 0.35, ax, ay, sc, 1.0, filter, 1.0, null, 0, null, { _forceLoopClip: true });
    ctx.restore();
    SIM._renderOffsetX = prevOff;
  }

  // A zombie card picture is drawn from its rig (a canvas render plus a PNG encode). Doing that for every card each
  // time the Zombies tab opened froze the page for more than a second, so the finished pictures are kept: the cards of
  // the standard list are drawn behind the start-up screen (prerenderCardArt), any other card when it scrolls into view.
  const zombieThumbCache = new Map();
  const zombieThumbFailed = new Set(); // no rig picture: the card shows the server's PNG
  const gridThumbDrawn = new Set(); // grid items whose live picture was drawn ahead
  const zombieThumbQueue = [];
  let zombieThumbPumping = false;
  let zombieThumbObserver = null;

  // Draws every picture a tab needs before the tab is opened, so no card changes size or pops in later: the standard
  // zombie cards, the grid items whose card is a live render, and the rigs of the dinosaur cards.
  async function prerenderCardArt(gridImgs, onProgress, timeoutMs) {
    if (!SIM || typeof SIM.getZombiePortraitDataUrl !== "function") return;
    const rigsBefore = new Set(SIM._pamCache.keys());
    const jobs = [];
    const zombieIds = new Set(getFilteredPaletteBaseItems("zombies", true).map((z) => zombiePortraitId(z.id)));
    for (const id of zombieIds) {
      jobs.push({
        run: () => {
          const url = SIM.getZombiePortraitDataUrl(id, 88, 112);
          if (url) zombieThumbCache.set(id, url);
          return Boolean(url);
        },
        giveUp: () => zombieThumbFailed.add(id),
      });
    }
    for (const g of CATALOG.gridItems || []) {
      if (isUnseenGridItem(g.id)) continue;
      const img = gridImgs && gridImgs.get(`/api/asset/grid/${String(g.id).toLowerCase()}.png${assetVerQuery}`);
      const noStaticArt = !img || (img.naturalWidth <= 1 && img.naturalHeight <= 1);
      if (!noStaticArt && !GRID_FORCE_LIVE_PORTRAIT_RE.test(String(g.id))) continue;
      jobs.push({
        run: () => {
          if (!SIM.getGridItemPortraitDataUrl(g.id, 84, 84)) return false;
          gridThumbDrawn.add(g.id);
          return true;
        },
      });
    }
    for (const popAnim of new Set(getCatalogDinoItems().map((d) => d.popAnim).filter(Boolean))) {
      jobs.push({
        run: () => {
          const pam = SIM._getPam("popanim", popAnim);
          return Boolean(pam && SIM._isPamAtlasReady(pam));
        },
      });
    }

    const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
    const stillLoading = () => Array.from(SIM._pamCache.values()).some((e) => e.loading)
      || Array.from(SIM._imgCache.values()).some((e) => e.img && !e.img.complete);
    const until = performance.now() + timeoutMs;
    let pending = jobs;
    let idle = 0;
    while (pending.length && performance.now() < until) {
      const left = [];
      let slice = performance.now();
      for (const job of pending) {
        if (performance.now() - slice > 12) {
          await sleep(0); // lets the loading bar move
          slice = performance.now();
        }
        if (!job.run()) left.push(job);
      }
      // nothing new and nothing on its way: the rest has no rig picture
      idle = left.length === pending.length && !stillLoading() ? idle + 1 : 0;
      pending = left;
      onProgress((jobs.length - pending.length) / jobs.length);
      if (idle >= 6) break;
      await sleep(60);
    }
    for (const job of pending) if (job.giveUp) job.giveUp();
    // The rigs loaded only to draw these pictures take hundreds of MB. The pictures stay; a rig loads again when it is
    // used. The dinosaur cards are canvases painted when the tab opens, so their rigs stay.
    const dinoKeys = new Set(getCatalogDinoItems().map((d) => `popanim:${String(d.popAnim).toUpperCase()}`));
    for (const key of Array.from(SIM._pamCache.keys())) {
      if (!rigsBefore.has(key) && !dinoKeys.has(key)) SIM._pamCache.delete(key);
    }
  }

  function showZombieThumb(imgEl, dataUrl) {
    imgEl.style.visibility = "visible";
    imgEl.style.opacity = "1";
    if (imgEl.src !== dataUrl) imgEl.src = dataUrl;
  }

  function pumpZombieThumbs() {
    if (zombieThumbPumping || !zombieThumbQueue.length) return;
    zombieThumbPumping = true;
    requestAnimationFrame(() => {
      const started = performance.now();
      while (zombieThumbQueue.length && performance.now() - started < 6) {
        const job = zombieThumbQueue.shift();
        if (!job.img.isConnected) continue;
        const dataUrl = zombieThumbCache.get(job.id) || SIM.getZombiePortraitDataUrl(job.id, 88, 112);
        if (dataUrl) {
          zombieThumbCache.set(job.id, dataUrl);
          showZombieThumb(job.img, dataUrl);
        } else if (job.tries++ < 40) {
          // the rig and its atlases are still loading
          setTimeout(() => { zombieThumbQueue.push(job); pumpZombieThumbs(); }, 200);
        } else {
          zombieThumbFailed.add(job.id);
          showZombieThumb(job.img, job.img.dataset.fallbackSrc);
        }
      }
      zombieThumbPumping = false;
      pumpZombieThumbs();
    });
  }

  function upgradeZombieCardPortraitAsync(imgEl, portraitId) {
    if (!imgEl || !portraitId || !SIM || typeof SIM.getZombiePortraitDataUrl !== "function") return;
    const cached = zombieThumbCache.get(portraitId);
    if (cached) {
      showZombieThumb(imgEl, cached);
      return;
    }
    if (!zombieThumbObserver) {
      zombieThumbObserver = new IntersectionObserver((entries) => {
        for (let i = 0; i < entries.length; i++) {
          const e = entries[i];
          if (!e.isIntersecting) continue;
          zombieThumbObserver.unobserve(e.target);
          zombieThumbQueue.push({ img: e.target, id: e.target.dataset.thumbId, tries: 0 });
        }
        pumpZombieThumbs();
      }, { root: $("paletteList"), rootMargin: "300px" });
    }
    imgEl.dataset.thumbId = portraitId;
    zombieThumbObserver.observe(imgEl);
  }

  // The game never shows a grid item whose render offset puts its art off the screen (hidden traps, spawners, craters;
  // BoardRender _h5_isArtOffScreen), whatever stand-in PopAnim its sheet names (the octopus throw on four traps). Its
  // card shows the dashed cell the lawn shows for it.
  function isUnseenGridItem(id) {
    return Boolean(SIM && SIM._h5_getGridMeta && SIM._h5_isArtOffScreen({ id }, SIM._h5_getGridMeta({ id })));
  }
  let unseenPictureUrl = "";
  function unseenGridPicture() {
    if (!unseenPictureUrl) {
      const cvs = document.createElement("canvas");
      cvs.width = 128;
      cvs.height = 152; // one 64 x 76 cell
      const g = cvs.getContext("2d");
      g.setLineDash([22, 14]);
      g.lineWidth = 7;
      g.strokeStyle = "rgba(255, 255, 255, 0.85)";
      g.strokeRect(10, 10, 108, 132);
      unseenPictureUrl = cvs.toDataURL("image/png");
    }
    return unseenPictureUrl;
  }

  const GRID_FORCE_LIVE_PORTRAIT_RE = /^(vase|boosttile|zombieportal|speaker|lava|wisp|whack_puddle|railcart_|score_|plank|protectorshield|hatstand_|sheepforce|iz_sheepforce|markertile|gravestonesunondestruction|gravestone_(cowboy|dino|iceage|eighties|shortcut|battlez)|dusklobberflower|entity_targeting_)/i;
  function upgradeGridCardPortraitAsync(imgEl, gridId, forceAttempt) {
    if (!imgEl || !gridId || !SIM || typeof SIM.getGridItemPortraitDataUrl !== "function") return;
    if (!forceAttempt && !GRID_FORCE_LIVE_PORTRAIT_RE.test(String(gridId))) return;
    const trySwap = (attempt) => {
      if (attempt > 0 && !imgEl.isConnected) return;
      const dataUrl = SIM.getGridItemPortraitDataUrl(gridId, 84, 84);
      if (dataUrl) {
        imgEl.style.visibility = "visible";
        imgEl.style.opacity = "1";
        if (imgEl.src !== dataUrl) imgEl.src = dataUrl;
        return;
      }
      if (attempt < 28) setTimeout(() => trySwap(attempt + 1), 160);
    };
    trySwap(0);
  }

  function getFilteredPaletteBaseItems(tabName, standardOnly) {
    if (!CATALOG) return [];
    if (tabName === "plants") {
      const allP = CATALOG.plants || [];
      if (!standardOnly) return allP;
      const orderList = (CATALOG.solsticeRules && CATALOG.solsticeRules.plantTypeOrder) || [];
      if (!orderList.length) return allP.filter((p) => p.enabled !== false && !p.hideInViewers);
      const rankMap = {};
      for (let i = 0; i < orderList.length; i++) {
        rankMap[String(orderList[i]).toLowerCase()] = i + 1;
      }
      return allP
        .filter((p) => Boolean(rankMap[p.id.toLowerCase()]))
        .slice()
        .sort((a, b) => rankMap[a.id.toLowerCase()] - rankMap[b.id.toLowerCase()]);
    }
    if (tabName === "zombies") {
      const own = levelCustom().zombies;
      const ids = new Set(own.map((z) => z.id.toLowerCase()));
      return own.concat(sortZombiesBySolsticeCodename(CATALOG.zombies || [], standardOnly).filter((z) => !ids.has(z.id.toLowerCase())));
    }
    if (tabName === "dinos") {
      return getCatalogDinoItems();
    }
    const ownG = levelCustom().grids;
    const ownIds = new Set(ownG.map((g) => g.id.toLowerCase()));
    // every grid item type of the game is listed: the ones on the mod's codename sheet first, in its order, then the
    // rest ("Chuẩn" does not apply to this tab)
    return ownG.concat(sortGridItemsBySolsticeCodename(CATALOG.gridItems || []).filter((g) => !ownIds.has(g.id.toLowerCase())), getLevelObjectPlants());
  }

  // The mod's level objects that are plants (levels place them with InitialPlantProperties): its codename sheet files them
  // under the plants' "Other" group (firefly jar and the cloaking tile made for it). The plant list's standard order leaves
  // them out, so the grid item tab lists them and places them as plants. The tile has no card of its own: the levels
  // always stack it under the jar, so the two are one object here (applySandboxDrop places both).
  function getLevelObjectPlants() {
    const list = (MOD_CODENAMES && Array.isArray(MOD_CODENAMES.plants)) ? MOD_CODENAMES.plants : [];
    const byId = new Map((CATALOG.plants || []).map((p) => [String(p.id).toLowerCase(), p]));
    return list
      .filter((e) => e && e.group === "Other" && byId.has(String(e.codename).toLowerCase())
        && String(e.codename).toLowerCase() !== "cloaking_tile")
      .map((e) => Object.assign({}, byId.get(String(e.codename).toLowerCase()), { paletteKind: "plant", paletteLabel: e.label }));
  }

  // The user wants these listed like any other grid item: no seed packet, tier badge or sun cost on the card or brush.
  function isLevelObjectPlant(id) {
    const list = (MOD_CODENAMES && Array.isArray(MOD_CODENAMES.plants)) ? MOD_CODENAMES.plants : [];
    const low = String(id || "").toLowerCase();
    return list.some((e) => e && e.group === "Other" && String(e.codename).toLowerCase() === low);
  }

  function rebuildCategoryFilter() {
    const wl = $("chkWhitelistOnly").checked;
    const items = getFilteredPaletteBaseItems(currentCatTab, wl);
    const counts = new Map();
    const cats = [];
    for (let i = 0; i < items.length; i++) {
      const c = resolvePaletteCategoryLabel(currentCatTab, items[i]);
      if (!counts.has(c)) {
        counts.set(c, 0);
        cats.push(c);
      }
      counts.set(c, counts.get(c) + 1);
    }
    $("paletteCategory").innerHTML =
      `<option value="">Tất cả nhóm (${items.length})</option>` +
      cats.map((c) => `<option value="${c}">${c} (${counts.get(c)})</option>`).join("");
  }

  function buildItemMetaStrings(kind, item) {
    if (!item) return { title: "", meta: "" };
    if (kind === "plant" && isLevelObjectPlant(item.id)) {
      const ts = resolvePlantTierRow(item, null);
      // cloaking_tile: PlantGroup filter sub_1338bcc; firefly_jar: ExtraProps CanShovel / CanPlantfood false
      const note = String(item.id).toLowerCase() === "cloaking_tile"
        ? "Vô hình trong trận; zombie không ăn hay đập được gì chung ô"
        : "Đặt kèm cloaking tile: zombie không ăn hay đập được; không xúc được, không cho Plant Food được";
      return {
        title: `${item.paletteLabel || item.name || item.id} [${item.id}] — Vật trong màn`,
        meta: `Máu: ${formatCleanNum(ts.hp, 0)} | ${note}`,
      };
    }
    if (kind === "plant") {
      const ts = resolvePlantTierRow(item, selectedPlantLevel);
      const lvlLabel = formatPlantLevelTag(selectedPlantLevel, item);
      const tierCount = Array.isArray(item.tiers) ? item.tiers.length : 0;
      const tierSuffix = tierCount > 0 ? ` (${tierCount} bậc)` : "";
      const extraTxt = formatPlantExtraSummary(item);
      const extraPart = extraTxt ? ` | Extra: ${extraTxt}` : "";
      const fStats = (ts && ts.floatStats) || {};
      const tierStun = ts && typeof ts.stunDuration === "number"
        ? ts.stunDuration
        : toFiniteNumber(fStats["ActionStunDuration:0"] ?? fStats.ActionStunDuration, 0);
      const tierPfStun = ts && typeof ts.pfStunDuration === "number"
        ? ts.pfStunDuration
        : toFiniteNumber(fStats.ActionStunDurationPF ?? fStats["ActionStunDuration:1"], 0);
      const stunPart = (tierStun > 0 || tierPfStun > 0)
        ? ` | Choáng: ${formatCleanNum(tierStun, 2)}s${tierPfStun > 0 ? ` (PF: ${formatCleanNum(tierPfStun, 2)}s)` : ""}`
        : "";
      return {
        title: `${item.name || item.id} [${item.id}] — ${lvlLabel}${tierSuffix}`,
        meta: `Giá: ${formatCleanNum(ts.cost, 0)} Sun | Máu: ${formatCleanNum(ts.hp, 0)} | Hồi: ${formatCleanNum(ts.cooldown, 0)}s | Khởi hồi: ${formatCleanNum(ts.startingCooldown, 0)}s${stunPart}${extraPart}`,
      };
    }
    if (kind === "zombie") {
      const zs = lookupZombieStats(item.id);
      const hpDisp = zs.hpKnown ? String(zs.hp) : "@CurrentLevel";
      const arm = zs.armorHp > 0 ? ` + ${zs.armorHp} (${zs.armorLabel || "Giáp"})` : "";
      const spdDisp = zs.speed !== null ? String(zs.speed) : "?";
      const extraPart = zs.extraSummary ? ` | Extra: ${zs.extraSummary}` : "";
      const mz = getModZombieEntry(item.custom ? item.baseId : item.id);
      const dispTitle = (mz && mz.label) || item.name || item.id;
      const grpPart = mz ? ` (${mz.group})` : "";
      return {
        title: `${dispTitle} [${item.id}]${grpPart}${item.zombieClass ? " — " + item.zombieClass : ""}`,
        meta: `Máu: ${hpDisp}${arm} | Tốc: ${spdDisp} | Cắn: ${zs.eatDps}/s | Điểm: ${zs.wavePointCost}${extraPart}`,
      };
    }
    if (kind === "dino") {
      const dp = item.props || {};
      const actX = dp.ActivationGridX ?? dp.MaximumX ?? 7;
      const spd = dp.MovementSpeed ? `${dp.MovementSpeed} BU/s` : (dp.Speed ?? "-");
      const maxUses = dp.MaxKicks ?? dp.NumTimesToToss ?? dp.NumZombiesToCarry ?? dp.MaxTimesToRoar ?? dp.MaxZombiesToFling ?? "-";
      const tOut = dp.Timeout ?? 30;
      return {
        title: `${item.name} [${item.dinoType} / ${item.id}] — ${item.creatureClass || "Dinosaur"}`,
        meta: `DinoType: "${item.dinoType}" | Tốc: ${spd} | Cột kích hoạt: ${actX} | Số lượt: ${maxUses} | Timeout: ${tOut}s`,
      };
    }
    const hpDisp = item.hp !== null && item.hp !== undefined ? String(formatCleanNum(item.hp, 0)) : "-";
    const hDisp = item.height ? String(item.height) : "-";
    const clsDisp = item.gridClass || item.objclass || "-";
    const ptPart = item.tileClass ? ` | PowerTile: ${item.tileClass}` : "";
    const mg = getModGridEntry(item.custom ? item.baseId : item.id);
    const gDispTitle = (mg && mg.label) || item.name || item.id;
    const gGrp = (mg && mg.group) || item.category || "";
    return {
      title: `${gDispTitle} [${item.id}]${gGrp ? " — " + gGrp : ""}`,
      meta: `Máu vật cản: ${hpDisp} | Cao: ${hDisp}${ptPart} | Phân lớp: ${clsDisp}`,
    };
  }

  function showItemStatFooter(kind, item) {
    if (!item) return;
    const info = buildItemMetaStrings(kind, item);
    $("sfTitle").textContent = info.title;
    $("sfMeta").textContent = info.meta;
    const cosBtn = $("btnFooterCostume");
    if (cosBtn) {
      const cOpts = (kind === "plant" && SIM && typeof SIM.getPlantCostumeOptions === "function")
        ? SIM.getPlantCostumeOptions(item.id)
        : (kind === "plant" && Array.isArray(item.costumeLayers) ? item.costumeLayers : []);
      if (kind === "plant" && !item.isImitater && cOpts.length > 0) {
        const updateCosBtnLabel = () => {
          const eq = (SIM && typeof SIM.getEquippedPlantCostume === "function") ? SIM.getEquippedPlantCostume(item.id) : "";
          const idx = eq ? cOpts.findIndex((x) => String(x).toLowerCase() === eq.toLowerCase()) : -1;
          cosBtn.classList.toggle("active", idx >= 0);
          cosBtn.textContent = idx >= 0 ? `Trang phục (${idx + 1}/${cOpts.length})` : `Trang phục (0/${cOpts.length})`;
        };
        cosBtn.classList.remove("hidden");
        updateCosBtnLabel();
        cosBtn.onclick = () => {
          if (SIM && typeof SIM.cyclePlantCostume === "function") {
            SIM.cyclePlantCostume(item.id);
            updateCosBtnLabel();
            syncCanvasPreview();
          }
        };
      } else {
        cosBtn.classList.add("hidden");
        cosBtn.onclick = null;
      }
    }
    const cppBtn = $("btnFooterViewCpp");
    if (cppBtn) {
      const target = resolveEntityCppTarget(kind, item);
      if (target.className) {
        cppBtn.classList.remove("hidden");
        cppBtn.textContent = `Mã C++ (${target.className})`;
        cppBtn.title = `Xem mã C++ (${target.className})`;
        cppBtn.onclick = () => openDecompiledViewer(target.className, target.category, target.className);
      } else {
        cppBtn.classList.add("hidden");
        cppBtn.onclick = null;
      }
    }
  }

  let lastMatrixContextKey = "";
  function renderPacketMatrix() {
    const box = $("paletteList");
    if (!box || !CATALOG) return;
    const q = $("paletteSearch").value.trim().toLowerCase();
    const cat = $("paletteCategory").value;
    const wl = $("chkWhitelistOnly").checked;
    const ctxKey = `${currentCatTab}|${cat}|${wl ? 1 : 0}|${q}`;
    const prevScrollTop = ctxKey === lastMatrixContextKey ? box.scrollTop : 0;
    lastMatrixContextKey = ctxKey;
    if (zombieThumbObserver) zombieThumbObserver.disconnect();
    zombieThumbQueue.length = 0;
    box.innerHTML = "";

    const src = getFilteredPaletteBaseItems(currentCatTab, q ? false : wl);
    const tabKind = currentCatTab === "plants" ? "plant" : currentCatTab === "zombies" ? "zombie" : currentCatTab === "dinos" ? "dino" : "grid";

    const filtered = src.filter((item) => {
      const kind = item.paletteKind || tabKind;
      const itemCat = resolvePaletteCategoryLabel(currentCatTab, item);
      if (cat && itemCat !== cat) return false;
      const modEntry = kind === "zombie" ? getModZombieEntry(item.custom ? item.baseId : item.id) : (kind === "grid" ? getModGridEntry(item.custom ? item.baseId : item.id) : null);
      const modLbl = String(item.paletteLabel || (modEntry && modEntry.label) || "").toLowerCase();
      if (
        q &&
        modLbl.indexOf(q) < 0 &&
        String(item.name || "").toLowerCase().indexOf(q) < 0 &&
        String(item.id || "").toLowerCase().indexOf(q) < 0 &&
        String(item.tileClass || "").toLowerCase().indexOf(q) < 0
      ) {
        return false;
      }
      return true;
    });

    const nameFreq = new Map();
    if (tabKind === "zombie" || tabKind === "grid") {
      for (let i = 0; i < filtered.length; i++) {
        const nmKey = String(filtered[i].name || filtered[i].id || "").trim().toLowerCase();
        nameFreq.set(nmKey, (nameFreq.get(nmKey) || 0) + 1);
      }
    }

    const frag = document.createDocumentFragment();
    for (let i = 0; i < filtered.length; i++) {
      const item = filtered[i];
      const kind = item.paletteKind || tabKind;
      const cell = document.createElement("div");
      const isSel = activeBrush && activeBrush.kind === kind && activeBrush.id === item.id;
      cell.className = `pkt-cell ${isSel ? "selected" : ""}`;
      cell.dataset.itemKind = kind;
      cell.dataset.itemId = item.id;
      cell.draggable = true;
      const metaStrings = buildItemMetaStrings(kind, item);
      cell.title = `${metaStrings.title}\n${metaStrings.meta}`;

      if (kind === "plant" && tabKind === "grid") {
        const spImg = document.createElement("img");
        spImg.className = "main-sp";
        spImg.loading = "lazy";
        spImg.alt = "";
        attachPortraitImgGuard(spImg);
        spImg.src = `/api/asset/plant/${item.id}.png${assetVerQuery}`;
        cell.appendChild(spImg);
        const foot = document.createElement("div");
        foot.className = "pkt-foot";
        foot.innerHTML = `<span class="nm"></span><span class="val"></span>`;
        foot.children[0].textContent = item.id;
        foot.children[0].title = `${item.paletteLabel || item.name || item.id} [${item.id}]`;
        foot.children[1].textContent = String(formatCleanNum(resolvePlantTierRow(item, null).hp, 0));
        cell.appendChild(foot);
      } else if (kind === "plant") {
        const ts = resolvePlantTierRow(item, selectedPlantLevel);
        const badgeIcon = getLevelTabBadgeIcon(selectedPlantLevel, item);
        const pktBgUrl = resolvePlantPacketBgUrl(item);
        cell.classList.add("plant-pkt");

        const artBox = document.createElement("div");
        artBox.className = "pkt-art-box";

        const bgImg = document.createElement("img");
        bgImg.className = "pkt-bg";
        bgImg.loading = "lazy";
        bgImg.alt = "";
        attachPacketBgGuards(bgImg, cell);
        bgImg.src = pktBgUrl;
        artBox.appendChild(bgImg);

        const spImg = document.createElement("img");
        spImg.className = "plant-sp";
        spImg.loading = "lazy";
        spImg.alt = "";
        attachPortraitImgGuard(spImg);
        spImg.src = `/api/asset/plant/${item.id}.png${assetVerQuery}`;
        artBox.appendChild(spImg);

        if (badgeIcon) {
          const bImg = document.createElement("img");
          bImg.className = "tier-badge";
          bImg.alt = "";
          attachPortraitImgGuard(bImg);
          bImg.src = badgeIcon;
          artBox.appendChild(bImg);
        } else {
          const chip = document.createElement("span");
          chip.className = "lvl-chip";
          chip.textContent = selectedPlantLevel === -1 ? "Auto" : "Def";
          artBox.appendChild(chip);
        }
        cell.appendChild(artBox);

        const costVal = formatCleanNum(ts.cost, 0);
        const costTxt = item.cannotBeImitated && costVal === 0 ? "" : String(costVal);
        const foot = document.createElement("div");
        foot.className = "pkt-foot";
        foot.innerHTML = `<span class="nm"></span><span class="val"></span>`;
        foot.children[0].textContent = item.name || item.id;
        foot.children[1].textContent = costTxt;
        cell.appendChild(foot);
      } else if (kind === "zombie") {
        const zs = lookupZombieStats(item.id);
        const lowZid = String(item.id || "").toLowerCase();
        const mzEntry = getModZombieEntry(item.custom ? item.baseId : lowZid);
        const pOdZ = (item.obb && item.obb.props && item.obb.props.objdata) || {};
        const segTypesZ = Array.isArray(pOdZ.ZombieSegmentTypes) ? pOdZ.ZombieSegmentTypes : null;
        const camelMult = (segTypesZ && segTypesZ.length > 0 && String(item.zombieClass || "") !== "ZombieLNYDragonWall")
          ? (1 + segTypesZ.length)
          : 1;
        const totalHp = zs.hpKnown ? (zs.hp + zs.armorHp) * camelMult : 0;
        const spImg = document.createElement("img");
        spImg.className = "main-sp";
        spImg.loading = "lazy";
        spImg.alt = "";
        attachPortraitImgGuard(spImg);
        const zPortraitKey = zombiePortraitId(item.id);
        if (!mzEntry && src !== CATALOG.zombies) {
          spImg.addEventListener("load", () => {
            if (spImg.naturalWidth <= 1 && spImg.naturalHeight <= 1 && !String(spImg.src || "").startsWith("data:")) {
              hidden1x1ZombieIds.add(lowZid);
              cell.style.display = "none";
            }
          });
        }
        // One picture per card: the rig render when there is one, else the server's PNG (showing the PNG first and
        // swapping it made the cards visibly change size).
        spImg.dataset.fallbackSrc = `/api/asset/zombie/${zombieArtId(item.id)}.png${assetVerQuery}`;
        const drawn = zombieThumbCache.get(zPortraitKey);
        if (drawn) {
          showZombieThumb(spImg, drawn);
        } else if (zombieThumbFailed.has(zPortraitKey)) {
          spImg.src = spImg.dataset.fallbackSrc;
        } else {
          upgradeZombieCardPortraitAsync(spImg, zPortraitKey);
        }
        cell.appendChild(spImg);

        const rawNm = String((mzEntry && mzEntry.label) || item.name || item.id || "");
        const prettyNm = (!mzEntry && !item.nameKey && rawNm === item.id) ? formatPrettyRawId(rawNm) : rawNm;
        const dupCnt = nameFreq.get(String(item.name || item.id || "").trim().toLowerCase()) || 1;
        const vBadge = deriveZombieVariantBadge(item, dupCnt);
        if (vBadge) {
          const tagEl = document.createElement("span");
          tagEl.className = "pkt-variant-tag";
          tagEl.textContent = vBadge;
          cell.appendChild(tagEl);
        }

        const foot = document.createElement("div");
        foot.className = "pkt-foot";
        foot.innerHTML = `<span class="nm"></span><span class="val"></span>`;
        foot.children[0].textContent = item.id;
        foot.children[0].title = `${prettyNm} [${item.id}]`;
        foot.children[1].textContent = totalHp > 0 ? String(totalHp) : "?";
        cell.appendChild(foot);
      } else if (kind === "dino") {
        const cvs = document.createElement("canvas");
        cvs.className = "dino-thumb-cvs";
        cvs.width = 192;
        cvs.height = 144;
        cvs.style.width = "96px";
        cvs.style.height = "72px";
        cell.appendChild(cvs);
        paintDinoThumbCanvas(cvs, item, isDinoBrushCharmed());

        const dp = item.props || {};
        const foot = document.createElement("div");
        foot.className = "pkt-foot";
        foot.innerHTML = `<span class="nm"></span><span class="val"></span>`;
        foot.children[0].textContent = item.name || item.id;
        foot.children[1].textContent = `${dp.Timeout || 30}s`;
        cell.appendChild(foot);
      } else {
        const spImg = document.createElement("img");
        spImg.className = "main-sp";
        spImg.loading = "lazy";
        spImg.alt = "";
        const unseen = !item.custom && isUnseenGridItem(item.id);
        if (unseen) {
          spImg.src = unseenGridPicture();
        } else {
          spImg.addEventListener("error", () => upgradeGridCardPortraitAsync(spImg, item.id, true), { once: true });
          spImg.addEventListener("load", () => {
            if (spImg.naturalWidth <= 1 && spImg.naturalHeight <= 1 && !String(spImg.src || "").startsWith("data:")) {
              spImg.style.visibility = "hidden";
              upgradeGridCardPortraitAsync(spImg, item.id, true);
            }
          });
          attachPortraitImgGuard(spImg);
          const wantsLive = item.custom || gridThumbDrawn.has(item.id) || GRID_FORCE_LIVE_PORTRAIT_RE.test(String(item.id));
          const liveGridArt = wantsLive && SIM && SIM.getGridItemPortraitDataUrl
            ? SIM.getGridItemPortraitDataUrl(item.id, 84, 84)
            : "";
          spImg.src = liveGridArt || `/api/asset/grid/${String(item.id).toLowerCase()}.png${assetVerQuery}`;
        }
        const tOdG = (item.obb && item.obb.type && item.obb.type.objdata) || {};
        const pOdG = (item.obb && item.obb.props && item.obb.props.objdata) || {};
        const pWorld = item.portalWorld || pOdG.World || "";
        const boostLim = pOdG.BoostLimit;
        const gridBadge = item.custom ? "Tự chế" : unseen ? "Vô hình" : pWorld ? (/dangerroom/i.test(item.id) ? `${pWorld} (DR)` : String(pWorld)) : (boostLim ? `PF x${boostLim}` : (pOdG.ScoreMultiplier ? `${pOdG.ScoreMultiplier}x` : ""));
        if (gridBadge) {
          const tagEl = document.createElement("span");
          tagEl.className = "pkt-variant-tag";
          tagEl.textContent = gridBadge;
          cell.appendChild(tagEl);
        }
        void tOdG;
        cell.appendChild(spImg);
        if (!unseen) upgradeGridCardPortraitAsync(spImg, item.id, Boolean(item.custom));

        const footVal =
          item.tileClass
            ? String(item.tileClass)
            : item.hp !== null && item.hp !== undefined
              ? String(formatCleanNum(item.hp, 0))
              : item.height
                ? String(item.height)
                : "";
        const mgEntry = getModGridEntry(item.custom ? item.baseId : item.id);
        const foot = document.createElement("div");
        foot.className = "pkt-foot";
        foot.innerHTML = `<span class="nm"></span><span class="val"></span>`;
        foot.children[0].textContent = item.id;
        foot.children[0].title = `${(mgEntry && mgEntry.label) || item.name || item.id} [${item.id}]`;
        foot.children[1].textContent = footVal;
        cell.appendChild(foot);
      }

      cell.onmouseenter = () => showItemStatFooter(kind, item);
      const levelObject = kind === "plant" && tabKind === "grid";
      const brushLevel = levelObject ? null : selectedPlantLevel;
      const resolvedBrushTier = kind === "plant"
        ? (brushLevel === null ? 0 : (brushLevel >= 0 ? Math.min(3, (brushLevel % 3) + 1) : undefined))
        : undefined;
      let pointerDownScrollTop = null;
      const captureScrollBeforeFocus = () => {
        pointerDownScrollTop = box.scrollTop;
      };
      cell.addEventListener("pointerdown", captureScrollBeforeFocus, { passive: true });
      cell.addEventListener("mousedown", captureScrollBeforeFocus, { passive: true });
      cell.onclick = (ev) => {
        if (ev && typeof ev.preventDefault === "function") ev.preventDefault();
        const lockedScrollTop = pointerDownScrollTop !== null ? pointerDownScrollTop : box.scrollTop;
        pointerDownScrollTop = null;
        showItemStatFooter(kind, item);
        setBrush({
          kind,
          id: item.id,
          dinoType: item.dinoType || undefined,
          charmed: kind === "dino" ? isDinoBrushCharmed() : undefined,
          name: item.name || item.id,
          level: brushLevel,
          tier: resolvedBrushTier,
          row: kind === "zombie" ? getDefaultBrushRow() : null,
        });
        syncSimToolbarControls();
        if (box.scrollTop !== lockedScrollTop) box.scrollTop = lockedScrollTop;
        requestAnimationFrame(() => {
          if (box && box.scrollTop !== lockedScrollTop) {
            box.scrollTop = lockedScrollTop;
          }
        });
      };
      cell.ondragstart = (ev) => {
        ev.dataTransfer.setData(
          "application/json",
          JSON.stringify({
            kind,
            id: item.id,
            dinoType: item.dinoType || undefined,
            charmed: kind === "dino" ? isDinoBrushCharmed() : undefined,
            name: item.name || item.id,
            level: brushLevel,
            tier: resolvedBrushTier,
            row: kind === "zombie" ? getDefaultBrushRow() : null,
          })
        );
      };
      frag.appendChild(cell);
    }
    box.appendChild(frag);
    if (prevScrollTop > 0) {
      box.scrollTop = prevScrollTop;
    }
  }

  function applyToEditorCell(item, col, row) {
    if (!item) return;
    if (item.kind === "eraser") {
      eraseEditorCell(col, row);
      return;
    }
    if (item.kind === "mold") {
      if (!Array.isArray(STATE.lawn.mold)) {
        STATE.lawn.mold = Array.from({ length: 5 }, () => Array(9).fill(0));
      }
      if (!Array.isArray(STATE.lawn.mold[row])) {
        STATE.lawn.mold[row] = Array(9).fill(0);
      }
      STATE.lawn.mold[row][col] = STATE.lawn.mold[row][col] ? 0 : 1;
      if (!hasAnyMoldCell(STATE.lawn.mold)) {
        STATE.lawn.mold = null;
      }
      syncCanvasPreview();
      return;
    }
    if (item.kind === "rail") {
      let rl = STATE.lawn.rails.find((x) => x.col === col);
      if (!rl) STATE.lawn.rails.push({ col, rowStart: row, rowEnd: row });
      else {
        rl.rowStart = Math.min(rl.rowStart, row);
        rl.rowEnd = Math.max(rl.rowEnd, row);
      }
      syncCanvasPreview();
      return;
    }
    if (item.kind === "cart") {
      const idx = STATE.lawn.carts.findIndex((x) => x.col === col && x.row === row);
      if (idx >= 0) STATE.lawn.carts.splice(idx, 1);
      else {
        STATE.lawn.carts.push({ col, row });
        if (!STATE.lawn.rails.some((x) => x.col === col)) {
          const prevRow = row > 0 ? row - 1 : 0;
          const nextRow = row < 4 ? row + 1 : 4;
          STATE.lawn.rails.push({ col, rowStart: prevRow, rowEnd: nextRow });
        }
      }
      syncCanvasPreview();
      return;
    }
    if (item.kind === "plant") {
      const pcat = lookupPlantCatalog(item.id);
      const targetLayer = resolveEditorPlantSlot(pcat);
      const chosenLvl = item.level !== undefined ? item.level : selectedPlantLevel;
      if (targetLayer !== "utility") {
        const sameLayerExisting = STATE.lawn.plants.find((p) => {
          if (p.col !== col || p.row !== row) return false;
          return resolveEditorPlantSlot(lookupPlantCatalog(p.id)) === targetLayer;
        });
        if (sameLayerExisting) {
          if (String(sameLayerExisting.id || "").toLowerCase() === String(item.id || "").toLowerCase()) {
            sameLayerExisting.level = chosenLvl;
            syncCanvasPreview();
          } else {
            setStatus("Ô này đã có cây cùng lớp — hãy dùng Xẻng/Tẩy trước khi đặt cây khác.");
          }
          return;
        }
      }
      // The Firefly Jar is firefly_jar plus the cloaking_tile every level stacks on its square (armor layer)
      const needsTile = String(item.id || "").toLowerCase() === "firefly_jar"
        && !STATE.lawn.plants.some((p) => p.col === col && p.row === row && String(p.id).toLowerCase() === "cloaking_tile");
      if (needsTile && STATE.lawn.plants.some((p) => p.col === col && p.row === row
        && resolveEditorPlantSlot(lookupPlantCatalog(p.id)) === "armor")) {
        setStatus("Ô này đã có cây cùng lớp — hãy dùng Xẻng/Tẩy trước khi đặt cây khác.");
        return;
      }
      STATE.lawn.plants.push({
        col,
        row,
        id: item.id,
        level: chosenLvl,
        condition: null,
      });
      if (needsTile) STATE.lawn.plants.push({ col, row, id: "cloaking_tile", level: chosenLvl, condition: null });
      syncCanvasPreview();
      return;
    }
    if (item.kind === "grid") {
      const gcat = lookupGridCatalog(item.id);
      const isPowerTile = Boolean(gcat && gcat.tileClass);
      if (isPowerTile && hasPowerTileModuleInSource(STATE)) {
        const grpName = String(gcat.tileClass);
        const defDelay = toFiniteNumber(
          gcat.linkedTilePropagationDelay,
          toFiniteNumber(CATALOG && CATALOG.solsticeRules && CATALOG.solsticeRules.powerTileInitDelay, 1.5)
        );
        mutatePowerTileModuleInState((lt) => {
          let replaced = false;
          for (let j = 0; j < lt.length; j++) {
            const loc = lt[j] && lt[j].Location;
            if (loc && Number(loc.mX) === col && Number(loc.mY) === row) {
              lt[j].Group = grpName;
              replaced = true;
              break;
            }
          }
          if (!replaced) {
            const sampleDelay =
              lt.length > 0 && lt[0] && lt[0].PropagationDelay !== undefined
                ? lt[0].PropagationDelay
                : defDelay;
            lt.push({
              Group: grpName,
              Location: { mX: col, mY: row },
              PropagationDelay: sampleDelay,
            });
          }
          return true;
        });
        return;
      }

      STATE.lawn.gridItems = STATE.lawn.gridItems.filter((g) => {
        if (g.col !== col || g.row !== row) return true;
        if (g.id === item.id) return false;
        if (isPowerTile) {
          const otherG = lookupGridCatalog(g.id);
          if (otherG && otherG.tileClass) return false;
        }
        return true;
      });
      STATE.lawn.gridItems.push({ col, row, id: item.id });
      syncCanvasPreview();
      return;
    }
    if (item.kind === "zombie") {
      addAmbushZombie(selectedWaveIdx, item.id, col, row);
      setStatus(`Đã thêm ${item.name} phục kích -> Hàng ${row + 1}, Cột ${col + 1} (Đợt ${selectedWaveIdx + 1})`);
      return;
    }
    if (item.kind === "dino") {
      addDinoToWave(selectedWaveIdx, item.dinoType || item.id, row);
      setStatus(`Đã thêm khủng long ${item.name} -> Hàng ${row + 1} (Đợt ${selectedWaveIdx + 1})`);
    }
  }

  function resolveEditorPlantSlot(pcat) {
    if (!pcat) return "main";
    const fw = Array.isArray(pcat.frameworkChain)
      ? pcat.frameworkChain
      : (pcat.plantFramework ? [pcat.plantFramework] : []);
    if (fw.includes("PlantLilyPad")) return "ground";
    if (fw.includes("PlantGraveBuster") || fw.includes("PlantHotPotato") || fw.includes("PlantIntensiveCarrot")) {
      return "utility";
    }
    const isSchemaZeroGrid = Boolean(
      pcat._src &&
      String(pcat._src.multiPlantLayer || "").indexOf("schema:") === 0 &&
      Number(pcat.gridWidth) === 0
    );
    const rawMpl = isSchemaZeroGrid ? "main" : String(pcat.multiPlantLayer || "main").toLowerCase();
    if (rawMpl === "ground" || rawMpl === "armor" || rawMpl === "power") return rawMpl;
    return "main";
  }

  function movePlacedPlant(plant, fromCol, fromRow, toCol, toRow) {
    if (!plant || (fromCol === toCol && fromRow === toRow)) return;
    const movingSlot = resolveEditorPlantSlot(lookupPlantCatalog(plant.id));
    if (movingSlot !== "utility") {
      const occupiedOnSlot = STATE.lawn.plants.some((p) => (
        p.col === toCol &&
        p.row === toRow &&
        resolveEditorPlantSlot(lookupPlantCatalog(p.id)) === movingSlot
      ));
      if (occupiedOnSlot) {
        setStatus("Ô đích đã có cây cùng lớp — không thể đặt đè hai cây cùng lớp.");
        return;
      }
    }
    // the Firefly Jar and its cloaking tile move as one object
    const lowMoving = String(plant.id || "").toLowerCase();
    const partnerId = lowMoving === "firefly_jar" ? "cloaking_tile" : (lowMoving === "cloaking_tile" ? "firefly_jar" : "");
    const partner = partnerId
      ? STATE.lawn.plants.find((p) => p.col === fromCol && p.row === fromRow && String(p.id).toLowerCase() === partnerId)
      : null;
    if (partner && STATE.lawn.plants.some((p) => p.col === toCol && p.row === toRow
      && resolveEditorPlantSlot(lookupPlantCatalog(p.id)) === resolveEditorPlantSlot(lookupPlantCatalog(partner.id)))) {
      setStatus("Ô đích đã có cây cùng lớp — không thể đặt đè hai cây cùng lớp.");
      return;
    }
    for (let i = 0; i < STATE.lawn.plants.length; i++) {
      const p = STATE.lawn.plants[i];
      if (p.col === fromCol && p.row === fromRow && p.id === plant.id) {
        p.col = toCol;
        p.row = toRow;
        break;
      }
    }
    if (partner) {
      partner.col = toCol;
      partner.row = toRow;
    }
    if (Array.isArray(STATE.challenges.protectPlants)) {
      for (let i = 0; i < STATE.challenges.protectPlants.length; i++) {
        const pp = STATE.challenges.protectPlants[i];
        if (pp.col === fromCol && pp.row === fromRow && pp.id === plant.id) {
          pp.col = toCol;
          pp.row = toRow;
          break;
        }
      }
    }
    $("tileInspector").classList.add("hidden");
    renderProtectBucket();
    syncCanvasPreview();
  }

  function eraseEditorCell(col, row) {
    STATE.lawn.plants = STATE.lawn.plants.filter((p) => !(p.col === col && p.row === row));
    if (Array.isArray(STATE.challenges.protectPlants)) {
      const beforeLen = STATE.challenges.protectPlants.length;
      STATE.challenges.protectPlants = STATE.challenges.protectPlants.filter(
        (p) => !(p.col === col && p.row === row)
      );
      if (beforeLen !== STATE.challenges.protectPlants.length) {
        STATE.challenges.protectPlantCount = STATE.challenges.protectPlants.length
          ? STATE.challenges.protectPlants.length
          : null;
        renderProtectBucket();
      }
    }
    STATE.lawn.gridItems = STATE.lawn.gridItems.filter((g) => !(g.col === col && g.row === row));
    STATE.lawn.carts = STATE.lawn.carts.filter((c) => !(c.col === col && c.row === row));
    const nextRails = [];
    for (let ri = 0; ri < (STATE.lawn.rails || []).length; ri++) {
      const rl = STATE.lawn.rails[ri];
      if (!rl || rl.col !== col || row < rl.rowStart || row > rl.rowEnd) {
        nextRails.push(rl);
        continue;
      }
      if (rl.rowStart <= row - 1) {
        nextRails.push({ col: rl.col, rowStart: rl.rowStart, rowEnd: row - 1 });
      }
      if (row + 1 <= rl.rowEnd) {
        nextRails.push({ col: rl.col, rowStart: row + 1, rowEnd: rl.rowEnd });
      }
    }
    STATE.lawn.rails = nextRails;
    if (Array.isArray(STATE.lawn.mold) && Array.isArray(STATE.lawn.mold[row])) {
      STATE.lawn.mold[row][col] = 0;
      if (!hasAnyMoldCell(STATE.lawn.mold)) {
        STATE.lawn.mold = null;
      }
    }
    if (col >= 7 && STATE.waves && STATE.waves[selectedWaveIdx] && Array.isArray(STATE.waves[selectedWaveIdx].actions)) {
      const wActs = STATE.waves[selectedWaveIdx].actions;
      for (let ai = wActs.length - 1; ai >= 0; ai--) {
        const wa = wActs[ai];
        if (wa && wa.objclass === "DinoWaveActionProps" && Number((wa.fields && wa.fields.DinoRow) ?? -1) === row) {
          wActs.splice(ai, 1);
          renderWaves();
          break;
        }
      }
    }
    $("tileInspector").classList.add("hidden");
    syncCanvasPreview();

    if (hasPowerTileModuleInSource(STATE)) {
      mutatePowerTileModuleInState((lt, o) => {
        const prevLen = lt.length;
        o.objdata.LinkedTiles = lt.filter((entry) => {
          const loc = entry && entry.Location;
          return !(loc && Number(loc.mX) === col && Number(loc.mY) === row);
        });
        return o.objdata.LinkedTiles.length !== prevLen;
      });
    }
  }

  function findPlacedPlantRecord(col, row, plantHint) {
    const hintId = plantHint && plantHint.id;
    let lawnEntry = null;
    for (let i = STATE.lawn.plants.length - 1; i >= 0; i--) {
      const p = STATE.lawn.plants[i];
      if (p && p.col === col && p.row === row && (!hintId || p.id === hintId)) {
        lawnEntry = p;
        break;
      }
    }
    let protIdx = -1;
    const protArr = STATE.challenges.protectPlants || [];
    for (let i = protArr.length - 1; i >= 0; i--) {
      const p = protArr[i];
      if (p && p.col === col && p.row === row && (!hintId || p.id === hintId)) {
        protIdx = i;
        break;
      }
    }
    return {
      lawnEntry,
      protEntry: protIdx >= 0 ? protArr[protIdx] : null,
      protIdx,
    };
  }

  function openTileInspector(col, row, plantHint) {
    const box = $("tileInspector");
    const rec = findPlacedPlantRecord(col, row, plantHint);
    const target = rec.lawnEntry || rec.protEntry;
    if (!target) {
      box.classList.add("hidden");
      return;
    }
    const isProtected = Boolean(rec.protEntry);
    const curCond = rec.lawnEntry ? rec.lawnEntry.condition : null;
    const isFrozen = curCond === "icecubed";
    const curLvl = target.level;
    const numLvl = toFiniteNumber(curLvl, null);
    const wasStrLvl = typeof curLvl === "string";
    const isCustomLvl = numLvl !== null && numLvl !== -1 && numLvl !== 0 && numLvl !== 1 && numLvl !== 2;
    const pcat = lookupPlantCatalog(target.id);
    const cppTarget = resolveEntityCppTarget("plant", pcat);
    const cosOpts = (SIM && typeof SIM.getPlantCostumeOptions === "function")
      ? SIM.getPlantCostumeOptions(target.id)
      : (pcat && Array.isArray(pcat.costumeLayers) ? pcat.costumeLayers : []);
    const curCos = (SIM && typeof SIM.getEquippedPlantCostume === "function") ? SIM.getEquippedPlantCostume(target.id) : "";
    const curCosIdx = curCos ? cosOpts.findIndex((x) => String(x).toLowerCase() === curCos.toLowerCase()) : -1;

    box.classList.remove("hidden");
    if (row === 0) {
      box.style.top = "auto";
      box.style.bottom = "8px";
    } else {
      box.style.bottom = "auto";
      box.style.top = "8px";
    }
    box.innerHTML = `
      <img src="/api/asset/plant/${target.id}.png${assetVerQuery}" style="width:24px;height:20px;object-fit:contain" alt="" />
      <strong style="font-family:Consolas,monospace">[R${row + 1},C${col + 1}] ${target.id}</strong>
      <select id="tiLevelSel" class="msel" style="width:94px;height:21px">
        <option value="null" ${numLvl === null ? "selected" : ""}>Level: Trống</option>
        <option value="-1" ${numLvl === -1 ? "selected" : ""}>Auto (-1)</option>
        <option value="0" ${numLvl === 0 ? "selected" : ""}>T1 (0)</option>
        <option value="1" ${numLvl === 1 ? "selected" : ""}>T2 (1)</option>
        <option value="2" ${numLvl === 2 ? "selected" : ""}>T3 (2)</option>
        ${isCustomLvl ? `<option value="${numLvl}" selected>Lv ${numLvl}</option>` : ""}
      </select>
      <input id="tiLevelRaw" type="number" min="-1" max="1502" value="${curLvl ?? ""}" placeholder="Lv" style="width:46px;height:21px;background:#292931;border:1px solid #4d4d5b;color:#fef08a;font-family:Consolas,monospace;font-size:11px;padding:0 3px" title="Nhập trực tiếp chỉ số Level PLANTLEVELS (-1..1502)" />
      <button class="tbtn ${isFrozen ? "active" : ""}" id="tiFreeze">Đóng băng</button>
      <button class="tbtn ${isProtected ? "active" : ""}" id="tiProtect">Bảo vệ</button>
      ${cosOpts.length > 0 ? `<button class="tbtn sf-costume-btn ${curCosIdx >= 0 ? "active" : ""}" id="tiCostume" title="Đổi trang phục hiển thị của cây này">Trang phục (${curCosIdx >= 0 ? curCosIdx + 1 : 0}/${cosOpts.length})</button>` : ""}
      ${cppTarget.className ? `<button class="tbtn sf-cpp-btn" id="tiViewCpp" title="Mở tệp lớp C++ dịch ngược của thực thể này">Mã C++</button>` : ""}
      <button class="tbtn danger-flat" id="tiDel">Xóa</button>
      <button class="tbtn" id="tiClose">Đóng</button>
    `;

    const applyLvl = (nextNumOrNull) => {
      const formatted =
        nextNumOrNull === null
          ? null
          : wasStrLvl
            ? String(nextNumOrNull)
            : nextNumOrNull;
      if (rec.lawnEntry) rec.lawnEntry.level = formatted;
      if (rec.protEntry) rec.protEntry.level = formatted;
      renderProtectBucket();
      openTileInspector(col, row, target);
      syncCanvasPreview();
    };

    $("tiLevelSel").onchange = (e) => {
      const v = e.target.value;
      applyLvl(v === "null" ? null : Number(v));
    };
    $("tiLevelRaw").onchange = (e) => {
      const v = e.target.value.trim();
      const parsed = parseInt(v, 10);
      applyLvl(v === "" || Number.isNaN(parsed) ? null : parsed);
    };
    $("tiFreeze").onclick = () => {
      if (rec.lawnEntry) {
        rec.lawnEntry.condition = rec.lawnEntry.condition === "icecubed" ? null : "icecubed";
      } else if (rec.protEntry) {
        STATE.lawn.plants.push({
          col,
          row,
          id: rec.protEntry.id,
          level: rec.protEntry.level ?? null,
          condition: "icecubed",
        });
      }
      openTileInspector(col, row, target);
      syncCanvasPreview();
    };
    $("tiProtect").onclick = () => {
      if (!Array.isArray(STATE.challenges.protectPlants)) {
        STATE.challenges.protectPlants = [];
      }
      if (isProtected) {
        const removed = STATE.challenges.protectPlants.splice(rec.protIdx, 1)[0];
        if (!rec.lawnEntry && removed) {
          STATE.lawn.plants.push({
            col,
            row,
            id: removed.id,
            level: removed.level ?? null,
            condition: null,
          });
        }
        STATE.challenges.protectPlantCount = STATE.challenges.protectPlants.length
          ? STATE.challenges.protectPlants.length
          : null;
      } else {
        const lvlKeep = rec.lawnEntry ? rec.lawnEntry.level : null;
        if (rec.lawnEntry && !rec.lawnEntry.condition) {
          STATE.lawn.plants = STATE.lawn.plants.filter((x) => x !== rec.lawnEntry);
        }
        STATE.challenges.protectPlants.push({
          col,
          row,
          id: target.id,
          level: lvlKeep ?? null,
        });
        STATE.challenges.protectPlantCount = STATE.challenges.protectPlants.length;
      }
      renderProtectBucket();
      openTileInspector(col, row, target);
      syncCanvasPreview();
    };
    if ($("tiCostume")) {
      $("tiCostume").onclick = () => {
        if (SIM && typeof SIM.cyclePlantCostume === "function") {
          SIM.cyclePlantCostume(target.id);
          openTileInspector(col, row, target);
          syncCanvasPreview();
        }
      };
    }
    if ($("tiViewCpp") && cppTarget.className) {
      $("tiViewCpp").onclick = () => openDecompiledViewer(cppTarget.className, cppTarget.category, cppTarget.className);
    }
    $("tiDel").onclick = () => eraseEditorCell(col, row);
    $("tiClose").onclick = () => box.classList.add("hidden");
  }

  function syncSharedActionFieldsInMemory(act) {
    if (!act || !act.alias || (act.domain && act.domain !== "CurrentLevel" && act.domain !== ".")) return;
    const wavesArr = (STATE && STATE.waves) || [];
    for (let wi = 0; wi < wavesArr.length; wi++) {
      const acts = (wavesArr[wi] && wavesArr[wi].actions) || [];
      for (let ai = 0; ai < acts.length; ai++) {
        const other = acts[ai];
        if (other && other !== act && other.alias === act.alias && (!other.domain || other.domain === "CurrentLevel" || other.domain === ".")) {
          other.fields = deepClone(act.fields || {});
        }
      }
    }
  }

  function toggleActionSpawnPositionCell(act, col, row) {
    act.fields = act.fields || {};
    if (!Array.isArray(act.fields.SpawnPositionsPool)) {
      act.fields.SpawnPositionsPool = [];
    }
    const pool = act.fields.SpawnPositionsPool;
    const idx = pool.findIndex((p) => Number(p.mX) === col && Number(p.mY) === row);
    if (idx >= 0) pool.splice(idx, 1);
    else pool.push({ mX: col, mY: row });
    syncSharedActionFieldsInMemory(act);
    renderWaveDetail();
    syncCanvasPreview();
  }

  function actionSupportsZombieList(act) {
    if (!act) return false;
    if (Array.isArray(act.zombies)) return true;
    const fields = window.SolsticeSchemaInspector
      ? window.SolsticeSchemaInspector.getEditableFieldsForClass(act.objclass || "")
      : [];
    for (let i = 0; i < fields.length; i++) {
      if (fields[i].name === "Zombies") return true;
    }
    return false;
  }

  function actionSupportsSpawnPositions(act) {
    if (!act) return false;
    if (act.fields && Array.isArray(act.fields.SpawnPositionsPool)) return true;
    const fields = window.SolsticeSchemaInspector
      ? window.SolsticeSchemaInspector.getEditableFieldsForClass(act.objclass || "")
      : [];
    for (let i = 0; i < fields.length; i++) {
      if (fields[i].name === "SpawnPositionsPool") return true;
    }
    return false;
  }

  function actionHasDeclaredField(act, fieldName) {
    if (!act) return false;
    if (act.fields && Object.prototype.hasOwnProperty.call(act.fields, fieldName)) return true;
    const fields = window.SolsticeSchemaInspector
      ? window.SolsticeSchemaInspector.getEditableFieldsForClass(act.objclass || "")
      : [];
    for (let i = 0; i < fields.length; i++) {
      if (fields[i].name === fieldName) return true;
    }
    return false;
  }

  // WaveCount caps the list in game (only min(WaveCount, waves) run): keep it in step when waves are added or removed
  function syncWaveCount(prevLength) {
    const wc = STATE.waveConfig;
    if (!wc || wc.waveCount === undefined || wc.waveCount === null || wc.waveCount === "") return;
    const count = Number(wc.waveCount);
    if (count === 0 || (count !== prevLength && count >= STATE.waves.length)) return;
    wc.waveCount = STATE.waves.length;
    const field = $("inpWaveCountMeta");
    if (field) field.value = wc.waveCount;
  }

  // The wave list moves sideways with the wheel anywhere over the wave bar, or by holding it and dragging
  function bindWaveListScroll() {
    const pills = $("waveBarPills");
    $("waveBar").addEventListener("wheel", (ev) => {
      if (ev.target === $("wbFlagEvery")) return; // there the wheel steps the number
      ev.preventDefault();
      const unit = ev.deltaMode === 1 ? 32 : ev.deltaMode === 2 ? pills.clientWidth : 1; // lines, pages, pixels
      pills.scrollLeft += (ev.deltaY + ev.deltaX) * unit;
    }, { passive: false });

    let drag = null;
    let swallowClick = false;
    pills.addEventListener("pointerdown", (ev) => {
      // the scrollbar drags itself, and a finger already scrolls the list natively
      const onScrollbar = ev.clientY >= pills.getBoundingClientRect().top + pills.clientHeight;
      if (ev.button === 0 && ev.pointerType !== "touch" && !onScrollbar) drag = { x: ev.clientX, left: pills.scrollLeft, moved: false };
    });
    window.addEventListener("pointermove", (ev) => {
      if (!drag) return;
      if (!(ev.buttons & 1)) { drag = null; return; } // released where no pointerup reached the page
      const dx = ev.clientX - drag.x;
      if (!drag.moved && Math.abs(dx) < 5) return; // a shaky click still picks the wave
      drag.moved = true;
      pills.scrollLeft = drag.left - dx;
    });
    const endDrag = () => {
      if (drag && drag.moved) {
        swallowClick = true; // letting go after a drag must not pick the wave under the pointer
        setTimeout(() => { swallowClick = false; });
      }
      drag = null;
    };
    window.addEventListener("pointerup", endDrag);
    window.addEventListener("pointercancel", endDrag);
    pills.addEventListener("click", (ev) => { if (swallowClick) ev.stopPropagation(); }, true);
  }

  function bindWaveSequencer() {
    $("wbAdd").onclick = () => {
      $("btnAddWave").onclick();
      if (!activeBrush && currentDockTab !== "zombies") switchToDockTab("zombies");
    };
    bindWaveListScroll();
    $("wbDup").onclick = () => $("btnDupWave").onclick();
    $("wbDel").onclick = () => $("btnDelWave").onclick();
    $("wbFlagEvery").oninput = () => {
      const quick = $("inpWaveFlagIntQuick");
      quick.value = $("wbFlagEvery").value;
      quick.dispatchEvent(new Event("input"));
      renderWaveBar();
    };
    $("btnAddWave").onclick = () => {
      const prevLength = STATE.waves.length;
      STATE.waves.push({
        actions: [{ objclass: "SpawnZombiesJitteredWaveActionProps", fields: {}, zombies: [] }],
      });
      syncWaveCount(prevLength);
      selectedWaveIdx = STATE.waves.length - 1;
      syncQuickWaveLabels();
      renderWaves();
      syncCanvasPreview();
    };
    $("btnDupWave").onclick = () => {
      const cur = STATE.waves[selectedWaveIdx];
      if (!cur) return;
      STATE.waves.splice(selectedWaveIdx + 1, 0, deepClone(cur));
      syncWaveCount(STATE.waves.length - 1);
      selectedWaveIdx++;
      syncQuickWaveLabels();
      renderWaves();
      syncCanvasPreview();
    };
    $("btnDelWave").onclick = () => {
      if (!STATE.waves.length) return;
      STATE.waves.splice(selectedWaveIdx, 1);
      syncWaveCount(STATE.waves.length + 1);
      selectedWaveIdx = Math.max(0, Math.min(selectedWaveIdx, STATE.waves.length - 1));
      gravPickTarget = null;
      syncQuickWaveLabels();
      renderWaves();
      syncCanvasPreview();
    };

    $("addWaveActionSelect").onchange = (ev) => {
      const cls = ev.target.value;
      ev.target.value = "";
      if (!cls) return;
      if (!STATE.waves.length) {
        STATE.waves.push({ actions: [] });
        selectedWaveIdx = 0;
      }
      const w = STATE.waves[selectedWaveIdx];
      if (!Array.isArray(w.actions)) w.actions = [];
      const newAct = { objclass: cls, fields: {} };
      if (actionSupportsZombieList(newAct)) {
        newAct.zombies = [];
      }
      if (actionSupportsSpawnPositions(newAct)) {
        newAct.fields.SpawnPositionsPool = [];
      }
      if (cls === "ParachuteRainZombieSpawnerProps") {
        newAct.fields = { SpiderZombieName: "lostcity_lostpilot", SpiderCount: 4, ColumnStart: 5, ColumnEnd: 8, GroupSize: 2, TimeBetweenGroups: 0.8, ZombieFallTime: 1.5, WaveStartMessage: "[WARNING_PARACHUTERAIN]" };
      } else if (cls === "SpiderRainZombieSpawnerProps") {
        newAct.fields = { SpiderZombieName: "future_imp", SpiderCount: 4, ColumnStart: 5, ColumnEnd: 8, GroupSize: 2, TimeBetweenGroups: 0.8, ZombieFallTime: 1.5, WaveStartMessage: "[WARNING_SPIDERRAIN]" };
      } else if (cls === "RaidingPartyZombieSpawnerProps") {
        newAct.fields = { SwashbucklerCount: 4, GroupSize: 2, TimeBetweenGroups: 0.9 };
      } else if (cls === "BeachStageEventZombieSpawnerProps") {
        newAct.fields = { ZombieName: "beach", ZombieCount: 4, ColumnStart: 5, ColumnEnd: 8, GroupSize: 2, TimeBetweenGroups: 0.6, WaveStartMessage: "[WARNING_LOW_TIDE]" };
      } else if (cls === "StormZombieSpawnerProps") {
        newAct.fields = { Type: "sandstorm", ColumnStart: 4, ColumnEnd: 7, GroupSize: 1, TimeBetweenGroups: 0.8 };
      } else if (cls === "SpawnZombiesFromGroundSpawnerProps") {
        newAct.fields = { ColumnStart: 2, ColumnEnd: 9 };
      } else if (cls === "SpawnModernPortalsWaveActionProps") {
        newAct.fields = { PortalType: "egypt", PortalRow: 2, PortalColumn: 6 };
      } else if (cls === "DinoWaveActionProps") {
        newAct.fields = { DinoType: "raptor", DinoRow: 2, DinoWaveDuration: 3 };
      } else if (cls === "FrostWindWaveActionProps") {
        newAct.fields = { Winds: [{ Row: 2, Direction: "right" }] };
      } else if (cls === "TidalChangeWaveActionProps") {
        newAct.fields = { TidalChange: { ChangeType: "absolute", ChangeAmount: 5 } };
      }
      w.actions.push(newAct);
      renderWaves();
      syncCanvasPreview();
    };
  }

  function addZombieToWave(wIdx, zid, explicitRow = undefined, targetActionIdx = -1) {
    if (!STATE.waves.length) {
      STATE.waves.push({ actions: [] });
      selectedWaveIdx = 0;
      wIdx = 0;
      syncWaveCount(0);
    }
    const w = STATE.waves[wIdx];
    if (!w) return;
    if (!Array.isArray(w.actions)) w.actions = [];

    // a zombie put outside the lawn walks in from the right: the wave's normal spawner, never an ambush / storm list
    const act = targetActionIdx >= 0 && w.actions[targetActionIdx] ? w.actions[targetActionIdx] : walkInAction(w);
    if (!Array.isArray(act.zombies)) act.zombies = [];

    const rowVal = explicitRow !== undefined ? explicitRow : getDefaultBrushRow();
    act.zombies.push({
      id: zid,
      row: rowVal === "" ? null : rowVal,
      count: 1,
    });
    renderWaves();
    syncCanvasPreview();
  }

  function walkInAction(w) {
    if (!Array.isArray(w.actions)) w.actions = [];
    for (let i = w.actions.length - 1; i >= 0; i--) {
      if (w.actions[i] && w.actions[i].objclass === "SpawnZombiesJitteredWaveActionProps") return w.actions[i];
    }
    const act = { objclass: "SpawnZombiesJitteredWaveActionProps", fields: {}, zombies: [] };
    w.actions.push(act);
    return act;
  }

  // The wave's ground ambush on one column: ColumnStart = col, ColumnEnd = col + 1, as
  // SpawnZombiesFromGroundWaveAction::vfunc_27 (0x5e13a0) takes ColumnStart + rand % (ColumnEnd - ColumnStart).
  // An action another wave also uses is left alone, so that wave does not get the zombie too.
  function ambushAction(w, col) {
    if (!Array.isArray(w.actions)) w.actions = [];
    const shared = (a) => Boolean(a._info && a._info.sharedBy > 1)
      || Boolean(a.alias && (STATE.waves || []).some((o) => o !== w && (o.actions || []).some((b) => b && b.alias === a.alias)));
    let act = w.actions.find((a) => isGroundAmbush(a) && a.fields && Number(a.fields.ColumnStart) === col
      && Number(a.fields.ColumnEnd) === col + 1 && !shared(a));
    if (!act) {
      act = { objclass: "SpawnZombiesFromGroundSpawnerProps", fields: { ColumnStart: col, ColumnEnd: col + 1 }, zombies: [] };
      w.actions.push(act);
    }
    if (!Array.isArray(act.zombies)) act.zombies = [];
    return act;
  }

  // A zombie put on the lawn comes up out of the ground on that cell (user 2026-12-25)
  function addAmbushZombie(wIdx, zid, col, row) {
    if (!STATE.waves.length) {
      STATE.waves.push({ actions: [] });
      selectedWaveIdx = 0;
      wIdx = 0;
      syncWaveCount(0);
    }
    const w = STATE.waves[wIdx];
    if (!w) return;
    ambushAction(w, col).zombies.push({ id: zid, row: String(row + 1), count: 1 });
    renderWaves();
    syncCanvasPreview();
  }

  function normalizeDinoSpawnEnum(rawDinoType) {
    const low = String(rawDinoType || "raptor").trim().toLowerCase().replace(/^dino_?/, "");
    if (low.startsWith("tyran")) return "tyranno";
    if (low.startsWith("steg")) return "stego";
    if (low.startsWith("pter")) return "ptero";
    if (low.startsWith("anky")) return "ankylo";
    if (low.startsWith("rapt")) return "raptor";
    return low || "raptor";
  }

  function addDinoToWave(wIdx, rawDinoType, rowZeroIdx = 2) {
    if (!STATE.waves.length) {
      STATE.waves.push({ actions: [] });
      selectedWaveIdx = 0;
      wIdx = 0;
    }
    const w = STATE.waves[wIdx];
    if (!w) return;
    if (!Array.isArray(w.actions)) w.actions = [];
    const normType = normalizeDinoSpawnEnum(rawDinoType);
    const rClamped = Math.max(0, Math.min(4, Number.isFinite(Number(rowZeroIdx)) ? Number(rowZeroIdx) : 2));
    w.actions.push({
      objclass: "DinoWaveActionProps",
      fields: {
        DinoType: normType,
        DinoRow: rClamped,
      },
    });
    renderWaves();
    syncCanvasPreview();
  }

  function calcWaveStats(w) {
    let pts = 0;
    let count = 0;
    const acts = (w && w.actions) || [];
    for (let i = 0; i < acts.length; i++) {
      const act = acts[i];
      if (!act) continue;
      const zs = act.zombies || [];
      for (let j = 0; j < zs.length; j++) {
        const ze = zs[j];
        const c = Math.max(1, toFiniteNumber(ze && ze.count, 1));
        count += c;
        const st = lookupZombieStats(ze.id);
        pts += toFiniteNumber(st.wavePointCost, 0) * c;
      }
      const cls = String(act.objclass || "");
      const f = act.fields || {};
      if (/RainZombieSpawnerProps|ZombieRainSpawnerProps/.test(cls)) {
        const c = Math.max(0, toFiniteNumber(f.SpiderCount ?? f.ZombieCount, 1));
        count += c;
        const zid = String(f.SpiderZombieName || f.ZombieName || (/Parachute/i.test(cls) ? "lostcity_lostpilot" : "future_imp_spider"));
        const st = lookupZombieStats(zid);
        pts += toFiniteNumber(st.wavePointCost, 0) * c;
      } else if (cls === "RaidingPartyZombieSpawnerProps") {
        const c = Math.max(0, toFiniteNumber(f.SwashbucklerCount, 4));
        count += c;
        const st = lookupZombieStats("pirate_swashbuckler");
        pts += toFiniteNumber(st.wavePointCost, 0) * c;
      } else if (cls === "BeachStageEventZombieSpawnerProps") {
        const c = Math.max(0, toFiniteNumber(f.ZombieCount, 1));
        count += c;
        const zid = String(f.ZombieName || "beach");
        const st = lookupZombieStats(zid);
        pts += toFiniteNumber(st.wavePointCost, 0) * c;
      }
    }
    return { pts: formatCleanNum(pts, 0), count };
  }

  window.addEventListener("solstice-lang-changed", () => {
    if (STATE) renderWaves();
  });

  let waveBarShown = { waves: null, idx: -1 }; // the pick the wave list was last scrolled to

  // Wave bar over the lawn (design mode): pick, add and remove waves without opening the level settings panel.
  // The lawn shows the picked wave's zombies (Board._buildSetupWaveQueue).
  function renderWaveBar() {
    const pills = $("waveBarPills");
    if (!pills || !STATE) return;
    const waves = STATE.waves || [];
    if (selectedWaveIdx >= waves.length) selectedWaveIdx = Math.max(0, waves.length - 1);
    // same flag waves as the battle (WaveManagerModule _h3_isFlagWave): the last, every Nth, AdditionalFlagWaves
    const wc = STATE.waveConfig || {};
    const wmDefaults = (CATALOG && CATALOG.classDefaults && CATALOG.classDefaults.WaveManagerProperties) || {};
    const flagIv = Number(wc.flagInterval ?? (wc.fields && wc.fields.FlagWaveInterval) ?? wmDefaults.FlagWaveInterval ?? 10);
    const extraFlags = (wc.fields && wc.fields.AdditionalFlagWaves) || wc.additionalFlagWaves || [];
    pills.innerHTML = "";
    waves.forEach((w, idx) => {
      const isFlag = idx + 1 === waves.length || (flagIv >= 1 && (idx + 1) % flagIv === 0)
        || (Array.isArray(extraFlags) && extraFlags.some((v) => Number(v) === idx));
      const count = calcWaveStats(w).count;
      const b = document.createElement("button");
      b.type = "button";
      b.className = `wb-pill${idx === selectedWaveIdx ? " active" : ""}${isFlag ? " flag" : ""}`;
      const flagPic = isFlag
        ? '<img src="/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT.png" alt="" draggable="false">'
        : "";
      b.innerHTML = `${flagPic}<b>${idx + 1}</b><span>${count}</span>`;
      b.title = `Đợt ${idx + 1}: ${count} zombie`;
      b.onclick = () => selectWave(idx);
      b.ondragover = (ev) => ev.preventDefault();
      b.ondrop = (ev) => {
        ev.preventDefault();
        let d = null;
        try { d = JSON.parse(ev.dataTransfer.getData("application/json")); } catch (_) {}
        if (!d || d.kind !== "zombie") return;
        selectWave(idx);
        addZombieToWave(idx, d.id, d.row !== undefined ? d.row : getDefaultBrushRow());
        captureEditorHistorySnapshot();
      };
      pills.appendChild(b);
    });
    $("wbDup").disabled = $("wbDel").disabled = !waves.length;
    const flagInput = $("wbFlagEvery");
    if (flagInput && document.activeElement !== flagInput) {
      flagInput.value = (STATE.waveConfig && STATE.waveConfig.flagInterval) ?? "";
    }
    $("wbHint").textContent = activeBrush && activeBrush.kind === "zombie"
      ? `Bấm ô sân: ${activeBrush.name} phục kích · Bấm ngoài sân: đi bộ vào · Chuột phải để bớt`
      : "Chọn zombie ở khay Quái: thả vào sân = phục kích, thả ngoài sân (bên phải) = đi bộ vào";
    $("wbHint").title = $("wbHint").textContent;
    // bring the picked wave into the middle only when the pick changes: any other redraw (another brush, a zombie
    // dropped) leaves the list where the user scrolled it
    const active = pills.querySelector(".wb-pill.active");
    if (active && (waveBarShown.waves !== waves || waveBarShown.idx !== selectedWaveIdx)) {
      pills.scrollLeft = Math.max(0, active.offsetLeft - pills.clientWidth / 2);
      waveBarShown = { waves, idx: selectedWaveIdx };
    }
  }

  function selectWave(idx) {
    selectedWaveIdx = idx;
    gravPickTarget = null;
    updateBrushReadout();
    renderWaves();
    if (SIM) SIM.syncEditorState(STATE);
    if (!activeBrush && currentDockTab !== "zombies") switchToDockTab("zombies");
  }

  // One zombie of the picked wave, edited on the lawn: dest === null takes it out, {row, col} puts it on that cell (a
  // ground ambush there), {row} outside the lawn leaves it walking in on that row. Storm, low tide and other spawners
  // place their zombies themselves, so for them only the row changes.
  function editWaveQueueEntry(ref, dest) {
    const w = STATE.waves && STATE.waves[selectedWaveIdx];
    const act = w && ref && Array.isArray(w.actions) ? w.actions[ref.ai] : null;
    const list = act && Array.isArray(act.zombies) ? act.zombies : null;
    const ze = list && list[ref.zi];
    const rowStr = dest ? String(dest.row + 1) : null;
    const col = dest && Number.isInteger(dest.col) ? dest.col : null;
    const ambush = isGroundAmbush(act);
    const toLawn = col !== null && (ambush || (act && act.objclass === "SpawnZombiesJitteredWaveActionProps"));
    const toStreet = Boolean(dest) && col === null && ambush;
    const oneColumn = ambush && act.fields && Number(act.fields.ColumnStart) === col && Number(act.fields.ColumnEnd) === col + 1;
    const leaves = toStreet || (toLawn && !oneColumn);
    if (!ze || (rowStr !== null && !leaves && String(ze.row) === rowStr)) {
      syncCanvasPreview(); // puts a dragged zombie back
      return;
    }
    // a following entry with Row "prev" follows this one: pin it to the lane it has now
    const next = list[ref.zi + 1];
    if (next && next.row === "prev") {
      let k = ref.zi;
      while (k >= 0 && list[k].row === "prev") k--;
      next.row = k >= 0 ? list[k].row : null;
    }
    const count = Math.max(1, toFiniteNumber(ze.count, 1));
    const name = lookupZombieStats(ze.id).name || ze.id;
    const takeOne = () => {
      if (count > 1) ze.count = count - 1;
      else list.splice(ref.zi, 1);
      // an ambush the editor made (nothing but its columns) goes once it is empty
      if (ambush && !list.length && !act.alias && !act.rtid
        && Object.keys(act.fields || {}).every((k) => k === "ColumnStart" || k === "ColumnEnd")) {
        w.actions.splice(ref.ai, 1);
      }
    };
    if (rowStr === null) {
      takeOne();
      setStatus(`Đã bớt ${name} (Đợt ${selectedWaveIdx + 1})`);
    } else if (leaves) {
      const moved = { ...deepClone(ze), count: 1, row: rowStr };
      takeOne();
      if (toStreet) {
        walkInAction(w).zombies.push(moved);
        setStatus(`${name} đi bộ vào từ ngoài sân -> Hàng ${rowStr} (Đợt ${selectedWaveIdx + 1})`);
      } else {
        ambushAction(w, col).zombies.push(moved);
        setStatus(`Đã chuyển ${name} phục kích -> Hàng ${rowStr}, Cột ${col + 1} (Đợt ${selectedWaveIdx + 1})`);
      }
    } else {
      if (count > 1) {
        ze.count = count - 1;
        list.splice(ref.zi + 1, 0, { ...deepClone(ze), count: 1, row: rowStr });
      } else {
        ze.row = rowStr;
      }
      setStatus(`Đã chuyển ${name} -> Hàng ${rowStr} (Đợt ${selectedWaveIdx + 1})`);
    }
    renderWaves();
    syncCanvasPreview();
    captureEditorHistorySnapshot();
  }

  function renderWaves() {
    renderWaveBar();
    const wavesArr = STATE.waves || [];
    if (selectedWaveIdx >= wavesArr.length) {
      selectedWaveIdx = Math.max(0, wavesArr.length - 1);
    }
    $("lblWaveCount").textContent = String(wavesArr.length);
    $("lblCurWaveTitle").textContent = `#${selectedWaveIdx + 1}`;
    syncQuickWaveLabels();

    const elmSum = (window.SolsticeElmEngine && typeof window.SolsticeElmEngine.computeSummary === "function")
      ? window.SolsticeElmEngine.computeSummary(STATE)
      : null;

    if (window.SolsticeElmEngine && typeof window.SolsticeElmEngine.renderWavesInline === "function") {
      window.SolsticeElmEngine.renderWavesInline($("wavesElmInlineBar"), $("wavesElmSelectedWaveBox"), {
        getState: () => STATE,
        getSelectedWaveIdx: () => selectedWaveIdx,
        getBrushZombieId: () => (activeBrush && activeBrush.kind === "zombie" && activeBrush.id ? activeBrush.id : ""),
        triggerImportXlsx: () => { if ($("inpElmXlsxFile")) $("inpElmXlsxFile").click(); },
        openElmStudioTab: () => switchToDockTab("elm"),
        onMutated: (msg, rebuildSim) => {
          captureEditorHistorySnapshot();
          rawJsonEditedByUser = false;
          rawJsonDirtyFromEditor = true;
          renderWaves();
          rebuildSimEventDropdown();
          syncCanvasPreview();
          if (ELM_MOUNT && levelPaneVisible("elm")) ELM_MOUNT.refresh();
          if (rebuildSim && SIM && SIM.mode === "battle") SIM.resetWithState(STATE);
          if (msg) setStatus(msg);
        },
      });
    }

    const strip = $("waveTimelinePills");
    strip.innerHTML = "";
    const flagIv = toFiniteNumber(STATE.waveConfig && STATE.waveConfig.flagInterval, (elmSum && elmSum.flagInterval) || 10);
    const isViMode = Boolean(window.SolsticeI18n && window.SolsticeI18n.getLang() === "vi");

    wavesArr.forEach((w, idx) => {
      const ew = elmSum && elmSum.waves && elmSum.waves[idx];
      const isFlag = ew ? ew.isFlag : ((flagIv > 0 && (idx + 1) % flagIv === 0) || idx + 1 === wavesArr.length);
      const elmCls = ew ? (Math.abs(ew.remainingPoints) < 0.01 ? "elm-ok" : (ew.remainingPoints > 0 ? "elm-under" : "elm-over")) : "";
      const b = document.createElement("button");
      b.className = `w-tab ${isFlag ? "flag" : ""} ${elmCls} ${idx === selectedWaveIdx ? "active" : ""}`;
      const st = calcWaveStats(w);
      const num = String(idx + 1).padStart(2, "0");
      b.textContent = ew ? `${isFlag ? "F" : "W"}${num} ${ew.usedPoints}/${ew.targetPoints}` : `${isFlag ? "F" : "W"}${num}:${st.count}`;
      b.title = ew
        ? (isViMode
          ? `Đợt #${idx + 1}${isFlag ? " [Cờ ×2.5]" : ""} — ELM: ${ew.usedPoints}/${ew.targetPoints} đ (${ew.remainingPoints >= 0 ? "+" : ""}${ew.remainingPoints} dư) · ${st.count} quái`
          : `Wave #${idx + 1}${isFlag ? " [Flag ×2.5]" : ""} — ELM: ${ew.usedPoints}/${ew.targetPoints} pts (${ew.remainingPoints >= 0 ? "+" : ""}${ew.remainingPoints} rem) · ${st.count} zombies`)
        : `Wave ${idx + 1} (${st.count})`;
      b.onclick = () => selectWave(idx);
      b.ondragover = (ev) => ev.preventDefault();
      b.ondrop = (ev) => {
        ev.preventDefault();
        try {
          const d = JSON.parse(ev.dataTransfer.getData("application/json"));
          if (d.kind === "zombie") {
            selectedWaveIdx = idx;
            addZombieToWave(idx, d.id, d.row !== undefined ? d.row : getDefaultBrushRow());
          } else if (d.kind === "dino") {
            selectedWaveIdx = idx;
            addDinoToWave(idx, d.dinoType || d.id, 2);
          }
        } catch (_) {}
      };
      strip.appendChild(b);
    });

    renderWaveDetail();
  }

  function computeRepresentativeActionSpeed(act) {
    const zs = (act && act.zombies) || [];
    const speeds = [];
    for (let i = 0; i < zs.length; i++) {
      const info = lookupZombieStats(zs[i].id);
      if (typeof info.speed === "number" && info.speed > 0) {
        speeds.push(info.speed);
      }
    }
    if (!speeds.length) return null;
    let sum = 0;
    for (let i = 0; i < speeds.length; i++) sum += speeds[i];
    return sum / speeds.length;
  }

  function renderSpawnPatternBlock(container, act) {
    const pat = act && act._info && act._info.spawnPattern;
    if (!pat) return;
    const box = document.createElement("div");
    box.className = "spawn-pat-box";
    const cellW = toFiniteNumber(LAWN_RECT && LAWN_RECT.cellW, 64) || 64;
    const avgSpeed = computeRepresentativeActionSpeed(act);
    const pxPerSec = avgSpeed ? avgSpeed * cellW : null;

    const rStart = Array.isArray(pat.RowStartOffset) ? pat.RowStartOffset : [];
    const rBetw = Array.isArray(pat.RowBetweenOffset) ? pat.RowBetweenOffset : [];

    const fmtCell = (offVal) => {
      const n = toFiniteNumber(offVal, 0);
      if (!pxPerSec || pxPerSec <= 0) return `${n}`;
      const sec = (n / pxPerSec).toFixed(2);
      return `${n} (${sec}s)`;
    };

    box.innerHTML = `
      <div><strong>ZombieSpawnerPattern:</strong> <code>${pat.name || "?"}</code> <span class="sch-prov">[${pat.source || "?"}${pxPerSec ? `, v=${avgSpeed.toFixed(3)}*${cellW}=${pxPerSec.toFixed(2)} u/s` : ""}]</span></div>
      <table class="spawn-pat-table">
        <thead>
          <tr><th>Mảng 5 làn</th><th>H1</th><th>H2</th><th>H3</th><th>H4</th><th>H5</th></tr>
        </thead>
        <tbody>
          <tr>
            <td>RowStartOffset</td>
            <td>${fmtCell(rStart[0])}</td>
            <td>${fmtCell(rStart[1])}</td>
            <td>${fmtCell(rStart[2])}</td>
            <td>${fmtCell(rStart[3])}</td>
            <td>${fmtCell(rStart[4])}</td>
          </tr>
          <tr>
            <td>RowBetweenOffset</td>
            <td>${fmtCell(rBetw[0])}</td>
            <td>${fmtCell(rBetw[1])}</td>
            <td>${fmtCell(rBetw[2])}</td>
            <td>${fmtCell(rBetw[3])}</td>
            <td>${fmtCell(rBetw[4])}</td>
          </tr>
        </tbody>
      </table>
    `;
    container.appendChild(box);
  }

  function renderWaveActionDirectControls(card, act, aIdx) {
    if (!act || !act.objclass) return;
    const cls = String(act.objclass);
    act.fields = act.fields || {};
    const f = act.fields;

    const commit = (rerenderTabs = false) => {
      syncSharedActionFieldsInMemory(act);
      if (rerenderTabs) renderWaves();
      else renderWaveDetail();
      syncCanvasPreview();
    };

    const makeColSelect = (curZeroCol, onChangeFn) => {
      const sel = document.createElement("select");
      for (let c = 0; c < 9; c++) {
        const opt = document.createElement("option");
        opt.value = String(c);
        opt.textContent = `C${c + 1}`;
        if (c === curZeroCol) opt.selected = true;
        sel.appendChild(opt);
      }
      sel.onchange = () => onChangeFn(Number(sel.value));
      return sel;
    };

    const makeRowSelectZero = (curZeroRow, onChangeFn) => {
      const sel = document.createElement("select");
      for (let r = 0; r < 5; r++) {
        const opt = document.createElement("option");
        opt.value = String(r);
        opt.textContent = `Hàng ${r + 1}`;
        if (r === curZeroRow) opt.selected = true;
        sel.appendChild(opt);
      }
      sel.onchange = () => onChangeFn(Number(sel.value));
      return sel;
    };

    const makeLawnPickButton = (pickMode, labelTxt = "Chọn ô") => {
      const isPicking = Boolean(
        gravPickTarget &&
        gravPickTarget.waveIdx === selectedWaveIdx &&
        gravPickTarget.actionIdx === aIdx &&
        (gravPickTarget.mode || "pool") === pickMode
      );
      const btn = document.createElement("button");
      btn.type = "button";
      btn.className = `tbtn ${isPicking ? "active" : ""}`;
      btn.style.height = "20px";
      btn.textContent = isPicking ? "Xong chọn" : labelTxt;
      btn.title = "Bấm vào ô trên sân bên trái để chọn trực tiếp Hàng / Cột cho sự kiện này";
      btn.onclick = () => {
        if (isPicking) {
          gravPickTarget = null;
        } else {
          gravPickTarget = { waveIdx: selectedWaveIdx, actionIdx: aIdx, mode: pickMode, _anchorCol: null };
          activeBrush = null;
        }
        updateBrushReadout();
        renderWaveDetail();
        if (SIM) SIM.syncEditorState(STATE);
      };
      return btn;
    };

    const makeSandboxRowPills = (isSandboxBadge = true) => {
      const grp = document.createElement("div");
      grp.className = "act-rc-group";
      const lbl = document.createElement("span");
      lbl.className = "lbl";
      lbl.textContent = "Hàng:";
      grp.appendChild(lbl);
      if (isSandboxBadge) {
        const sb = document.createElement("span");
        sb.className = "act-sb-tag";
        sb.title = "Điều khiển làn rơi/đáp trong Sandbox mà không làm bẩn schema RTON gốc";
        sb.textContent = "SB";
        grp.appendChild(sb);
      }
      const pills = document.createElement("div");
      pills.className = "act-row-pills";
      const curRows = Array.isArray(act.simRows) ? act.simRows : [];
      const rndBtn = document.createElement("button");
      rndBtn.type = "button";
      rndBtn.className = `act-row-pill sb ${curRows.length === 0 ? "active" : ""}`;
      rndBtn.textContent = "Ngẫu";
      rndBtn.onclick = () => {
        delete act.simRows;
        commit(false);
      };
      pills.appendChild(rndBtn);
      for (let r = 0; r < 5; r++) {
        const b = document.createElement("button");
        b.type = "button";
        const on = curRows.indexOf(r) >= 0;
        b.className = `act-row-pill sb ${on ? "active" : ""}`;
        b.textContent = `H${r + 1}`;
        b.onclick = () => {
          const next = Array.isArray(act.simRows) ? act.simRows.slice() : [];
          const idx = next.indexOf(r);
          if (idx >= 0) next.splice(idx, 1);
          else next.push(r);
          next.sort((a, b2) => a - b2);
          if (next.length === 0 || next.length === 5) delete act.simRows;
          else act.simRows = next;
          commit(false);
        };
        pills.appendChild(b);
      }
      grp.appendChild(pills);
      return grp;
    };

    const makeSingleZombieChip = (fieldKey, fallbackZid) => {
      const curZid = String(f[fieldKey] || fallbackZid || "tutorial");
      const chip = document.createElement("button");
      chip.type = "button";
      chip.className = "act-zchip";
      chip.title = "Click khi đang cầm cọ Quái (hoặc kéo-thả Quái vào thẻ này) để đổi loại Quái";
      chip.innerHTML = `<img src="/api/asset/zombie/${zombieArtId(curZid)}.png${assetVerQuery}" alt="" /><span>${curZid}</span>`;
      chip.onclick = () => {
        if (activeBrush && activeBrush.kind === "zombie" && activeBrush.id) {
          f[fieldKey] = activeBrush.id;
          commit(true);
        } else {
          const inp = document.createElement("input");
          inp.type = "text";
          inp.value = curZid || "";
          inp.style.cssText = "width:110px;font-size:11px;padding:1px 4px;background:#2b2b33;color:#fff;border:1px solid #7da775;";
          const finish = (applyVal) => {
            if (applyVal && inp.value.trim()) {
              f[fieldKey] = inp.value.trim();
              commit(true);
            } else {
              commit(false);
            }
          };
          inp.addEventListener("keydown", (ke) => {
            if (ke.key === "Enter") { ke.preventDefault(); finish(true); }
            else if (ke.key === "Escape") { ke.preventDefault(); finish(false); }
          });
          inp.addEventListener("blur", () => finish(true), { once: true });
          chip.replaceChildren(inp);
          inp.focus();
          inp.select();
        }
      };
      card.ondragover = (ev) => {
        ev.preventDefault();
        card.classList.add("drag-over");
      };
      card.ondragleave = () => card.classList.remove("drag-over");
      card.ondrop = (ev) => {
        ev.preventDefault();
        card.classList.remove("drag-over");
        try {
          const d = JSON.parse(ev.dataTransfer.getData("application/json"));
          if (d && d.kind === "zombie" && d.id) {
            f[fieldKey] = d.id;
            commit(true);
          }
        } catch (_) {}
      };
      return chip;
    };

    // 1. ParachuteRain / SpiderRain / BassRain / ZombieRain
    if (/RainZombieSpawnerProps|ZombieRainSpawnerProps/.test(cls)) {
      const bar = document.createElement("div");
      bar.className = "act-rc-bar";
      const defZ = /Parachute/i.test(cls) ? "lostcity_lostpilot" : "future_imp";

      const gZ = document.createElement("div");
      gZ.className = "act-rc-group";
      gZ.innerHTML = `<span class="lbl">Quái:</span>`;
      gZ.appendChild(makeSingleZombieChip("SpiderZombieName", defZ));
      bar.appendChild(gZ);

      const gCnt = document.createElement("div");
      gCnt.className = "act-rc-group";
      gCnt.innerHTML = `<span class="lbl">SL:</span>`;
      const inpCnt = document.createElement("input");
      inpCnt.type = "number";
      inpCnt.min = "0";
      inpCnt.max = "60";
      inpCnt.style.width = "44px";
      inpCnt.value = String(f.SpiderCount ?? 1);
      inpCnt.onchange = () => {
        f.SpiderCount = Math.max(0, parseInt(inpCnt.value || "0", 10) || 0);
        commit(true);
      };
      gCnt.appendChild(inpCnt);
      bar.appendChild(gCnt);

      const cLo = Math.max(0, Math.min(8, Number(f.ColumnStart ?? 5)));
      // the last column that can get a zombie
      const cHi = Math.max(cLo, Math.min(8, Number(f.ColumnEnd ?? 8) - 1));
      const gCol = document.createElement("div");
      gCol.className = "act-rc-group";
      gCol.innerHTML = `<span class="lbl">Cột:</span>`;
      gCol.appendChild(makeColSelect(cLo, (v) => {
        f.ColumnStart = v;
        if (Number(f.ColumnEnd ?? 8) <= v) f.ColumnEnd = v + 1;
        commit(false);
      }));
      const dash = document.createElement("span");
      dash.textContent = "→";
      gCol.appendChild(dash);
      gCol.appendChild(makeColSelect(cHi, (v) => {
        f.ColumnEnd = v + 1;
        if (Number(f.ColumnStart ?? 5) > v) f.ColumnStart = v;
        commit(false);
      }));
      bar.appendChild(gCol);

      const gGrp = document.createElement("div");
      gGrp.className = "act-rc-group";
      gGrp.innerHTML = `<span class="lbl">Nhóm:</span>`;
      const inpGrp = document.createElement("input");
      inpGrp.type = "number";
      inpGrp.min = "1";
      inpGrp.max = "25";
      inpGrp.style.width = "38px";
      inpGrp.value = String(f.GroupSize ?? 1);
      inpGrp.onchange = () => {
        f.GroupSize = Math.max(1, parseInt(inpGrp.value || "1", 10) || 1);
        commit(false);
      };
      gGrp.appendChild(inpGrp);
      bar.appendChild(gGrp);

      bar.appendChild(makeSandboxRowPills(true));
      bar.appendChild(makeLawnPickButton("ambush_0based", "Chọn ô"));
      card.appendChild(bar);
      return;
    }

    // 2. RaidingPartyZombieSpawnerProps
    if (cls === "RaidingPartyZombieSpawnerProps") {
      const bar = document.createElement("div");
      bar.className = "act-rc-bar";

      const gCnt = document.createElement("div");
      gCnt.className = "act-rc-group";
      gCnt.innerHTML = `<span class="lbl">Swashbuckler SL:</span>`;
      const inpCnt = document.createElement("input");
      inpCnt.type = "number";
      inpCnt.min = "1";
      inpCnt.max = "40";
      inpCnt.style.width = "44px";
      inpCnt.value = String(f.SwashbucklerCount ?? 4);
      inpCnt.onchange = () => {
        f.SwashbucklerCount = Math.max(1, parseInt(inpCnt.value || "1", 10) || 1);
        commit(true);
      };
      gCnt.appendChild(inpCnt);
      bar.appendChild(gCnt);

      const gGrp = document.createElement("div");
      gGrp.className = "act-rc-group";
      gGrp.innerHTML = `<span class="lbl">Nhóm:</span>`;
      const inpGrp = document.createElement("input");
      inpGrp.type = "number";
      inpGrp.min = "1";
      inpGrp.max = "20";
      inpGrp.style.width = "38px";
      inpGrp.value = String(f.GroupSize ?? 2);
      inpGrp.onchange = () => {
        f.GroupSize = Math.max(1, parseInt(inpGrp.value || "1", 10) || 1);
        commit(false);
      };
      gGrp.appendChild(inpGrp);
      bar.appendChild(gGrp);

      const cLo = Math.max(0, Math.min(8, Number(act.simColStart ?? 4)));
      const cHi = Math.max(cLo, Math.min(8, Number(act.simColEnd ?? 5)));
      const gCol = document.createElement("div");
      gCol.className = "act-rc-group";
      gCol.innerHTML = `<span class="lbl">Cột đáp:</span><span class="act-sb-tag" title="Điều khiển cột đáp dây thừng trong Sandbox">SB</span>`;
      gCol.appendChild(makeColSelect(cLo, (v) => {
        act.simColStart = v;
        if (Number(act.simColEnd ?? 5) < v) act.simColEnd = v;
        commit(false);
      }));
      const dash = document.createElement("span");
      dash.textContent = "→";
      gCol.appendChild(dash);
      gCol.appendChild(makeColSelect(cHi, (v) => {
        act.simColEnd = v;
        if (Number(act.simColStart ?? 4) > v) act.simColStart = v;
        commit(false);
      }));
      bar.appendChild(gCol);

      bar.appendChild(makeSandboxRowPills(true));
      bar.appendChild(makeLawnPickButton("raiding", "Chọn ô"));
      card.appendChild(bar);
      return;
    }

    // 3. BeachStageEventZombieSpawnerProps (Low Tide!)
    if (cls === "BeachStageEventZombieSpawnerProps") {
      const bar = document.createElement("div");
      bar.className = "act-rc-bar";

      const gZ = document.createElement("div");
      gZ.className = "act-rc-group";
      gZ.innerHTML = `<span class="lbl">Quái:</span>`;
      gZ.appendChild(makeSingleZombieChip("ZombieName", "beach"));
      bar.appendChild(gZ);

      const gCnt = document.createElement("div");
      gCnt.className = "act-rc-group";
      gCnt.innerHTML = `<span class="lbl">SL:</span>`;
      const inpCnt = document.createElement("input");
      inpCnt.type = "number";
      inpCnt.min = "0";
      inpCnt.max = "60";
      inpCnt.style.width = "44px";
      inpCnt.value = String(f.ZombieCount ?? 1);
      inpCnt.onchange = () => {
        f.ZombieCount = Math.max(0, parseInt(inpCnt.value || "0", 10) || 0);
        commit(true);
      };
      gCnt.appendChild(inpCnt);
      bar.appendChild(gCnt);

      const cLo = Math.max(0, Math.min(8, Number(f.ColumnStart ?? 5)));
      // the last column that can get a zombie
      const cHi = Math.max(cLo, Math.min(8, Number(f.ColumnEnd ?? 8) - 1));
      const gCol = document.createElement("div");
      gCol.className = "act-rc-group";
      gCol.innerHTML = `<span class="lbl">Cột:</span>`;
      gCol.appendChild(makeColSelect(cLo, (v) => {
        f.ColumnStart = v;
        if (Number(f.ColumnEnd ?? 8) <= v) f.ColumnEnd = v + 1;
        commit(false);
      }));
      const dash = document.createElement("span");
      dash.textContent = "→";
      gCol.appendChild(dash);
      gCol.appendChild(makeColSelect(cHi, (v) => {
        f.ColumnEnd = v + 1;
        if (Number(f.ColumnStart ?? 5) > v) f.ColumnStart = v;
        commit(false);
      }));
      bar.appendChild(gCol);

      bar.appendChild(makeSandboxRowPills(true));
      bar.appendChild(makeLawnPickButton("ambush_0based", "Chọn ô"));
      card.appendChild(bar);
      return;
    }

    // 4. StormZombieSpawnerProps (Sandstorm / Snowstorm)
    if (cls === "StormZombieSpawnerProps") {
      const bar = document.createElement("div");
      bar.className = "act-rc-bar";

      const gType = document.createElement("div");
      gType.className = "act-rc-group";
      gType.innerHTML = `<span class="lbl">Bão:</span>`;
      const selType = document.createElement("select");
      for (const [val, txt] of [["sandstorm", "Bão cát (sandstorm)"], ["snowstorm", "Bão tuyết (snowstorm)"]]) {
        const opt = document.createElement("option");
        opt.value = val;
        opt.textContent = txt;
        if (String(f.Type || "sandstorm").toLowerCase() === val) opt.selected = true;
        selType.appendChild(opt);
      }
      selType.onchange = () => {
        f.Type = selType.value;
        commit(false);
      };
      gType.appendChild(selType);
      bar.appendChild(gType);

      const cLo = Math.max(0, Math.min(8, Number(f.ColumnStart ?? 5)));
      const cHi = Math.max(cLo, Math.min(8, Number(f.ColumnEnd ?? 8)));
      const gCol = document.createElement("div");
      gCol.className = "act-rc-group";
      gCol.innerHTML = `<span class="lbl">Cột đáp:</span>`;
      gCol.appendChild(makeColSelect(cLo, (v) => {
        f.ColumnStart = v;
        if (Number(f.ColumnEnd ?? 8) < v) f.ColumnEnd = v;
        commit(false);
      }));
      const dash = document.createElement("span");
      dash.textContent = "→";
      gCol.appendChild(dash);
      gCol.appendChild(makeColSelect(cHi, (v) => {
        f.ColumnEnd = v;
        if (Number(f.ColumnStart ?? 5) > v) f.ColumnStart = v;
        commit(false);
      }));
      bar.appendChild(gCol);

      const gGrp = document.createElement("div");
      gGrp.className = "act-rc-group";
      gGrp.innerHTML = `<span class="lbl">Nhóm:</span>`;
      const inpGrp = document.createElement("input");
      inpGrp.type = "number";
      inpGrp.min = "1";
      inpGrp.max = "25";
      inpGrp.style.width = "38px";
      inpGrp.value = String(f.GroupSize ?? 1);
      inpGrp.onchange = () => {
        f.GroupSize = Math.max(1, parseInt(inpGrp.value || "1", 10) || 1);
        commit(false);
      };
      gGrp.appendChild(inpGrp);
      bar.appendChild(gGrp);

      bar.appendChild(makeSandboxRowPills(true));
      bar.appendChild(makeLawnPickButton("ambush_0based", "Chọn ô"));
      card.appendChild(bar);
      return;
    }

    // 5. SpawnZombiesFromGroundSpawnerProps: columns from 0, ColumnEnd one past the last (columnEndExcluded)
    if (cls === "SpawnZombiesFromGroundSpawnerProps") {
      const bar = document.createElement("div");
      bar.className = "act-rc-bar";
      const cLo = Math.max(0, Math.min(8, Number(f.ColumnStart ?? 2)));
      const cHi = Math.max(cLo, Math.min(8, Number(f.ColumnEnd ?? 9) - 1));
      const gCol = document.createElement("div");
      gCol.className = "act-rc-group";
      gCol.innerHTML = `<span class="lbl">Cột trồi lên:</span>`;
      gCol.appendChild(makeColSelect(cLo, (v) => {
        f.ColumnStart = v;
        if (Number(f.ColumnEnd ?? 9) <= v) f.ColumnEnd = v + 1;
        commit(false);
      }));
      const dash = document.createElement("span");
      dash.textContent = "→";
      gCol.appendChild(dash);
      gCol.appendChild(makeColSelect(cHi, (v) => {
        f.ColumnEnd = v + 1;
        if (Number(f.ColumnStart ?? 2) > v) f.ColumnStart = v;
        commit(false);
      }));
      bar.appendChild(gCol);
      bar.appendChild(makeLawnPickButton("ambush_columns", "Chọn cột"));
      card.appendChild(bar);
      return;
    }

    // 6. SpawnModernPortalsWaveActionProps
    if (cls === "SpawnModernPortalsWaveActionProps") {
      const bar = document.createElement("div");
      bar.className = "act-rc-bar";

      const gType = document.createElement("div");
      gType.className = "act-rc-group";
      gType.innerHTML = `<span class="lbl">Loại cổng:</span>`;
      const selType = document.createElement("select");
      const curPt = String(f.PortalType || "egypt");
      const portalChoices = [];
      const seenPt = new Set();
      for (const gi of sortGridItemsBySolsticeCodename((CATALOG && CATALOG.gridItems) || [])) {
        if (!gi || gi.gridClass !== "GridItemZombiePortal") continue;
        // SpawnModernPortalsWaveAction adds the "zombieportal_" prefix itself
        const type = gi.id.replace(/^zombieportal_/i, "");
        if (seenPt.has(type.toLowerCase())) continue;
        seenPt.add(type.toLowerCase());
        portalChoices.push([type, gi.portalWorld ? `${type} (${gi.portalWorld})` : type]);
      }
      if (!seenPt.has(curPt.toLowerCase()) && curPt) {
        portalChoices.unshift([curPt, `${curPt} (raw)`]);
      }
      for (const [val, label] of portalChoices) {
        const opt = document.createElement("option");
        opt.value = val;
        opt.textContent = label;
        if (val.toLowerCase() === curPt.toLowerCase()) opt.selected = true;
        selType.appendChild(opt);
      }
      selType.onchange = () => {
        f.PortalType = selType.value;
        commit(false);
      };
      gType.appendChild(selType);
      bar.appendChild(gType);

      const curRow = Math.max(0, Math.min(4, Number(f.PortalRow ?? 2)));
      const curCol = Math.max(0, Math.min(8, Number(f.PortalColumn ?? 6)));
      const gRow = document.createElement("div");
      gRow.className = "act-rc-group";
      gRow.innerHTML = `<span class="lbl">Hàng:</span>`;
      gRow.appendChild(makeRowSelectZero(curRow, (v) => {
        f.PortalRow = v;
        commit(false);
      }));
      bar.appendChild(gRow);

      const gCol = document.createElement("div");
      gCol.className = "act-rc-group";
      gCol.innerHTML = `<span class="lbl">Cột:</span>`;
      gCol.appendChild(makeColSelect(curCol, (v) => {
        f.PortalColumn = v;
        commit(false);
      }));
      bar.appendChild(gCol);

      bar.appendChild(makeLawnPickButton("portal", "Chọn ô trên sân"));
      card.appendChild(bar);
      return;
    }

    // 7. DinoWaveActionProps
    if (cls === "DinoWaveActionProps") {
      const bar = document.createElement("div");
      bar.className = "act-rc-bar";

      const gDino = document.createElement("div");
      gDino.className = "act-rc-group";
      gDino.innerHTML = `<span class="lbl">Khủng long:</span>`;
      const selD = document.createElement("select");
      const curD = normalizeDinoSpawnEnum(f.DinoType);
      const dinoOpts = [
        ["raptor", "Raptor (Đá quái tiến lên)"],
        ["stego", "Stegosaurus (Quất đuôi sang làn ngẫu nhiên)"],
        ["ptero", "Pterodactyl (Quắp quái ra cột 1 đi ngược)"],
        ["tyranno", "T. Rex (Gầm tăng tốc cả làn)"],
        ["ankylo", "Ankylosaurus (Đập quái đẩy dây cây)"],
      ];
      for (const [val, txt] of dinoOpts) {
        const opt = document.createElement("option");
        opt.value = val;
        opt.textContent = txt;
        if (val === curD) opt.selected = true;
        selD.appendChild(opt);
      }
      selD.onchange = () => {
        f.DinoType = selD.value;
        commit(false);
      };
      gDino.appendChild(selD);
      bar.appendChild(gDino);

      const curRow = Math.max(0, Math.min(4, Number(f.DinoRow ?? 0)));
      const gRow = document.createElement("div");
      gRow.className = "act-rc-group";
      gRow.innerHTML = `<span class="lbl">Làn:</span>`;
      gRow.appendChild(makeRowSelectZero(curRow, (v) => {
        f.DinoRow = v;
        commit(false);
      }));
      bar.appendChild(gRow);

      const gDur = document.createElement("div");
      gDur.className = "act-rc-group";
      gDur.innerHTML = `<span class="lbl">Số đợt tồn tại:</span>`;
      const inpDur = document.createElement("input");
      inpDur.type = "number";
      inpDur.min = "0";
      inpDur.max = "20";
      inpDur.style.width = "42px";
      inpDur.title = "0 = dùng Timeout mặc định trong OBB (30s-45s)";
      inpDur.value = String(f.DinoWaveDuration ?? 0);
      inpDur.onchange = () => {
        f.DinoWaveDuration = Math.max(0, parseInt(inpDur.value || "0", 10) || 0);
        commit(false);
      };
      gDur.appendChild(inpDur);
      bar.appendChild(gDur);

      bar.appendChild(makeLawnPickButton("dino", "Chọn làn trên sân"));
      card.appendChild(bar);
      return;
    }

    // 8. FrostWindWaveActionProps
    if (cls === "FrostWindWaveActionProps") {
      const bar = document.createElement("div");
      bar.className = "act-rc-bar";
      if (!Array.isArray(f.Winds)) f.Winds = [];
      const curDir = (f.Winds[0] && String(f.Winds[0].Direction || "right").toLowerCase() === "left") ? "left" : "right";

      const gDir = document.createElement("div");
      gDir.className = "act-rc-group";
      gDir.innerHTML = `<span class="lbl">Hướng gió lạnh:</span>`;
      const selDir = document.createElement("select");
      for (const [val, txt] of [["right", "Phải → Trái (right)"], ["left", "Trái → Phải (left)"]]) {
        const opt = document.createElement("option");
        opt.value = val;
        opt.textContent = txt;
        if (val === curDir) opt.selected = true;
        selDir.appendChild(opt);
      }
      selDir.onchange = () => {
        const d = selDir.value;
        for (let i = 0; i < f.Winds.length; i++) {
          if (f.Winds[i]) f.Winds[i].Direction = d;
        }
        commit(false);
      };
      gDir.appendChild(selDir);
      bar.appendChild(gDir);

      const gRows = document.createElement("div");
      gRows.className = "act-rc-group";
      gRows.innerHTML = `<span class="lbl">Hàng thổi:</span>`;
      const pills = document.createElement("div");
      pills.className = "act-row-pills";
      const activeRowSet = new Set(f.Winds.filter(Boolean).map((wObj) => Number(wObj.Row ?? 0)));
      for (let r = 0; r < 5; r++) {
        const b = document.createElement("button");
        b.type = "button";
        const on = activeRowSet.has(r);
        b.className = `act-row-pill ${on ? "active" : ""}`;
        b.textContent = `H${r + 1}`;
        b.onclick = () => {
          const idx = f.Winds.findIndex((wObj) => wObj && Number(wObj.Row ?? -1) === r);
          if (idx >= 0) f.Winds.splice(idx, 1);
          else f.Winds.push({ Row: r, Direction: selDir.value });
          f.Winds.sort((a, b2) => Number(a.Row ?? 0) - Number(b2.Row ?? 0));
          commit(false);
        };
        pills.appendChild(b);
      }
      gRows.appendChild(pills);
      bar.appendChild(gRows);
      card.appendChild(bar);
      return;
    }

    // 9. TidalChangeWaveActionProps
    if (cls === "TidalChangeWaveActionProps") {
      const bar = document.createElement("div");
      bar.className = "act-rc-bar";
      f.TidalChange = f.TidalChange || { ChangeType: "absolute", ChangeAmount: 5 };
      const tc = f.TidalChange;

      const gType = document.createElement("div");
      gType.className = "act-rc-group";
      gType.innerHTML = `<span class="lbl">Kiểu thủy triều:</span>`;
      const selT = document.createElement("select");
      for (const [val, txt] of [["absolute", "Tuyệt đối (absolute)"], ["relative", "Tương đối (relative)"]]) {
        const opt = document.createElement("option");
        opt.value = val;
        opt.textContent = txt;
        if (String(tc.ChangeType || "relative").toLowerCase() === val) opt.selected = true;
        selT.appendChild(opt);
      }
      selT.onchange = () => {
        tc.ChangeType = selT.value;
        commit(false);
      };
      gType.appendChild(selT);
      bar.appendChild(gType);

      const gAmt = document.createElement("div");
      gAmt.className = "act-rc-group";
      gAmt.innerHTML = `<span class="lbl">Số cột nước (từ phải):</span>`;
      const inpAmt = document.createElement("input");
      inpAmt.type = "number";
      inpAmt.min = "-9";
      inpAmt.max = "9";
      inpAmt.style.width = "44px";
      inpAmt.value = String(tc.ChangeAmount ?? 0);
      inpAmt.onchange = () => {
        tc.ChangeAmount = Number(inpAmt.value || 0) || 0;
        commit(false);
      };
      gAmt.appendChild(inpAmt);
      bar.appendChild(gAmt);
      card.appendChild(bar);
    }
  }

  function renderWaveJamBar(host, w) {
    if (!w || !Array.isArray(w.actions) || !w.actions.length) return;
    const primaryAct = w.actions.find((a) => a && a.objclass) || w.actions[0];
    if (!primaryAct) return;
    primaryAct.fields = primaryAct.fields || {};
    const curEvs = Array.isArray(primaryAct.fields.NotificationEvents) ? primaryAct.fields.NotificationEvents : [];
    const curJam = curEvs.find((e) => /^jam_/i.test(String(e || ""))) || "";

    const bar = document.createElement("div");
    bar.className = "act-rc-bar";
    bar.style.marginBottom = "6px";
    const grp = document.createElement("div");
    grp.className = "act-rc-group";
    grp.innerHTML = `<span class="lbl">Nhạc Jam (Eighties NotificationEvents):</span>`;
    const sel = document.createElement("select");
    const jamOpts = [
      ["", "— Giữ nguyên Jam hiện tại —"],
      ["jam_punk", "jam_punk (Punk — Punk Zombie + tốc độ)"],
      ["jam_pop", "jam_pop (SynthPop — Glitter cầu vồng)"],
      ["jam_rap", "jam_rap (Rap — MC Zombie xoay mic, Breakdancer)"],
      ["jam_8bit", "jam_8bit (8-Bit — Arcade đẩy máy game)"],
      ["jam_metal", "jam_metal (Hair Metal — Gargantuar sóng âm)"],
      ["jam_ballad", "jam_ballad (Power Ballad — Boombox)"],
      ["jam_none", "jam_none (Tắt nhạc Jam)"],
    ];
    for (const [val, txt] of jamOpts) {
      const opt = document.createElement("option");
      opt.value = val;
      opt.textContent = txt;
      if (val.toLowerCase() === String(curJam).toLowerCase()) opt.selected = true;
      sel.appendChild(opt);
    }
    sel.onchange = () => {
      const nonJam = (Array.isArray(primaryAct.fields.NotificationEvents) ? primaryAct.fields.NotificationEvents : [])
        .filter((e) => !/^jam_/i.test(String(e || "")));
      if (sel.value) nonJam.push(sel.value);
      if (nonJam.length > 0) primaryAct.fields.NotificationEvents = nonJam;
      else delete primaryAct.fields.NotificationEvents;
      syncSharedActionFieldsInMemory(primaryAct);
      renderWaves();
      syncCanvasPreview();
    };
    grp.appendChild(sel);
    bar.appendChild(grp);
    host.appendChild(bar);
  }

  function renderWaveDetail() {
    const host = $("waveActionsContainer");
    if (!host) return;
    host.innerHTML = "";

    const elmSum = (window.SolsticeElmEngine && typeof window.SolsticeElmEngine.computeSummary === "function")
      ? window.SolsticeElmEngine.computeSummary(STATE)
      : null;
    const ptsBadge = $("lblSelectedWavePoints");
    const w = STATE.waves[selectedWaveIdx];
    if (w) renderWaveJamBar(host, w);
    if (!w) {
      if (ptsBadge) {
        ptsBadge.className = "mono-pts";
        ptsBadge.textContent = elmSum ? `ELM ${elmSum.pointGuide} · 0W` : "0 pts";
      }
      host.innerHTML = `<div class="wave-hint-note">Màn chơi hiện có 0 đợt. Bấm <strong>[+ Đợt]</strong> để thêm đợt mới.</div>`;
      return;
    }

    const wStats = calcWaveStats(w);
    const ew = elmSum && elmSum.waves && elmSum.waves[selectedWaveIdx];
    if (ptsBadge) {
      if (ew) {
        const dCls = Math.abs(ew.remainingPoints) < 0.01 ? "elm-ok" : (ew.remainingPoints > 0 ? "elm-under" : "elm-over");
        ptsBadge.className = `mono-pts ${dCls}`;
        ptsBadge.textContent = `ELM ${ew.usedPoints}/${ew.targetPoints} (${ew.remainingPoints >= 0 ? "+" : ""}${ew.remainingPoints}) · ${wStats.count}z`;
      } else {
        ptsBadge.className = "mono-pts";
        ptsBadge.textContent = `${wStats.pts} pts`;
      }
    }

    const actions = Array.isArray(w.actions) ? w.actions : [];
    if (!actions.length) {
      const emptyDrop = document.createElement("div");
      emptyDrop.className = "wave-drop-prompt";
      emptyDrop.textContent =
        "+ Chọn lớp ở [+ Thêm WaveAction...] hoặc chọn Quái rồi click vào đây để tạo SpawnZombiesJitteredWaveActionProps";
      emptyDrop.onclick = () => {
        if (activeBrush && activeBrush.kind === "zombie") {
          addZombieToWave(selectedWaveIdx, activeBrush.id, getDefaultBrushRow());
        } else {
          w.actions = [{ objclass: "SpawnZombiesJitteredWaveActionProps", fields: {}, zombies: [] }];
          renderWaves();
          syncCanvasPreview();
        }
      };
      host.appendChild(emptyDrop);
      return;
    }

    actions.forEach((act, aIdx) => {
      const card = document.createElement("div");
      card.className = "wave-act-card";
      const editorKey = `${selectedWaveIdx}:${aIdx}`;

      const hdr = document.createElement("div");
      hdr.className = "wave-act-hdr";

      const titleDiv = document.createElement("div");
      titleDiv.className = "wave-act-title";
      const clsName = act.objclass || act.rtid || "WaveAction";
      titleDiv.innerHTML = `<span>#${aIdx + 1} ${act.alias ? act.alias + " : " : ""}${clsName}</span>`;

      const ci = window.SolsticeSchemaInspector ? window.SolsticeSchemaInspector.getClassInfo(act.objclass) : null;
      if (ci && ci.binary === "libSnowie.so") {
        const sb = document.createElement("span");
        sb.className = "sch-badge snowie";
        sb.textContent = "libSnowie.so";
        titleDiv.appendChild(sb);
      }
      if (act.domain && act.domain !== "CurrentLevel" && act.domain !== ".") {
        const eb = document.createElement("span");
        eb.className = "sch-badge ext";
        eb.textContent = `@${act.domain}`;
        titleDiv.appendChild(eb);
      }
      if (act._info && act._info.sharedBy > 1) {
        const shBadge = document.createElement("span");
        shBadge.className = "sch-badge shared";
        shBadge.textContent = `Dùng chung x${act._info.sharedBy}`;
        shBadge.title = "Object WaveAction này được nhiều đợt tham chiếu chung. Sửa trường sẽ áp dụng cho mọi đợt dùng chung, hoặc bấm [Tách riêng].";
        titleDiv.appendChild(shBadge);
      }

      const btns = document.createElement("div");
      btns.className = "wave-act-btns";

      if (act.objclass) {
        const btnCpp = document.createElement("button");
        btnCpp.className = "mini-act-btn sf-cpp-btn";
        btnCpp.textContent = "Mã C++";
        btnCpp.title = "Mở tệp lớp C++ dịch ngược trong trình xem mã nguồn";
        btnCpp.onclick = () => openDecompiledViewer(act.objclass, "all", act.objclass);
        btns.appendChild(btnCpp);
      }

      if (act._info && act._info.sharedBy > 1) {
        const btnUnshare = document.createElement("button");
        btnUnshare.className = "mini-act-btn";
        btnUnshare.textContent = "Tách riêng";
        btnUnshare.title = "Nhân bản thành object cục bộ riêng cho đợt này";
        btnUnshare.onclick = () => {
          const cleanZ = Array.isArray(act.zombies)
            ? act.zombies.map((z) => ({ id: z.id, row: z.row, count: z.count || 1 }))
            : undefined;
          w.actions[aIdx] = {
            objclass: act.objclass,
            fields: deepClone(act.fields || {}),
            ...(cleanZ !== undefined ? { zombies: cleanZ } : {}),
            ...(Array.isArray(act.simRows) ? { simRows: act.simRows.slice() } : {}),
            ...(typeof act.simColStart === "number" ? { simColStart: act.simColStart } : {}),
            ...(typeof act.simColEnd === "number" ? { simColEnd: act.simColEnd } : {}),
          };
          renderWaves();
          syncCanvasPreview();
        };
        btns.appendChild(btnUnshare);
      }

      const isFieldsOpen = Boolean(openWaveActionEditors[editorKey]);
      if (act.objclass) {
        const btnToggleFields = document.createElement("button");
        btnToggleFields.className = `mini-act-btn ${isFieldsOpen ? "active" : ""}`;
        const fCnt = Object.keys(act.fields || {}).length;
        btnToggleFields.textContent = `Fields (${fCnt})`;
        btnToggleFields.title = "Mở bộ chỉnh sửa đầy đủ các trường C++ Reflection của WaveAction này";
        btnToggleFields.onclick = () => {
          openWaveActionEditors[editorKey] = !isFieldsOpen;
          renderWaveDetail();
        };
        btns.appendChild(btnToggleFields);
      }

      if (aIdx > 0) {
        const upB = document.createElement("button");
        upB.className = "mini-act-btn";
        upB.textContent = "↑";
        upB.onclick = () => {
          const tmp = w.actions[aIdx - 1];
          w.actions[aIdx - 1] = w.actions[aIdx];
          w.actions[aIdx] = tmp;
          renderWaves();
          syncCanvasPreview();
        };
        btns.appendChild(upB);
      }
      if (aIdx + 1 < actions.length) {
        const dnB = document.createElement("button");
        dnB.className = "mini-act-btn";
        dnB.textContent = "↓";
        dnB.onclick = () => {
          const tmp = w.actions[aIdx + 1];
          w.actions[aIdx + 1] = w.actions[aIdx];
          w.actions[aIdx] = tmp;
          renderWaves();
          syncCanvasPreview();
        };
        btns.appendChild(dnB);
      }

      const delB = document.createElement("button");
      delB.className = "wgrp-del-btn";
      delB.textContent = "X";
      delB.title = "Xóa WaveAction khỏi đợt này";
      delB.onclick = () => {
        w.actions.splice(aIdx, 1);
        gravPickTarget = null;
        renderWaves();
        syncCanvasPreview();
      };
      btns.appendChild(delB);

      hdr.appendChild(titleDiv);
      hdr.appendChild(btns);
      card.appendChild(hdr);

      renderWaveActionDirectControls(card, act, aIdx);

      if (actionHasDeclaredField(act, "AdditionalPlantfood") || actionHasDeclaredField(act, "DynamicPlantfood") || actionSupportsSpawnPositions(act)) {
        const qBar = document.createElement("div");
        qBar.className = "act-quick-bar";
        act.fields = act.fields || {};

        if (actionHasDeclaredField(act, "AdditionalPlantfood")) {
          const rawApf = act.fields.AdditionalPlantfood;
          const wasStr = typeof rawApf === "string";
          const wrap = document.createElement("label");
          wrap.style.display = "inline-flex";
          wrap.style.alignItems = "center";
          wrap.style.gap = "3px";
          wrap.innerHTML = `<span>AdditionalPF:</span>`;
          const inp = document.createElement("input");
          inp.type = "text";
          inp.placeholder = "trống";
          inp.value = rawApf !== null && rawApf !== undefined ? String(rawApf) : "";
          inp.onchange = () => {
            const v = inp.value.trim();
            if (v === "") {
              delete act.fields.AdditionalPlantfood;
            } else {
              const asNum = Number(v);
              act.fields.AdditionalPlantfood = !Number.isNaN(asNum) && !wasStr ? asNum : v;
            }
            syncSharedActionFieldsInMemory(act);
            syncCanvasPreview();
          };
          wrap.appendChild(inp);
          qBar.appendChild(wrap);
        }

        if (actionHasDeclaredField(act, "DynamicPlantfood")) {
          const rawDpf = act.fields.DynamicPlantfood;
          const wrap = document.createElement("label");
          wrap.style.display = "inline-flex";
          wrap.style.alignItems = "center";
          wrap.style.gap = "3px";
          wrap.innerHTML = `<span>DynamicPF:</span>`;
          const inp = document.createElement("input");
          inp.type = "text";
          inp.style.width = "108px";
          inp.placeholder = "[0,0,...] / số";
          inp.value = rawDpf !== undefined ? JSON.stringify(rawDpf) : "";
          inp.onchange = () => {
            const v = inp.value.trim();
            if (v === "") {
              delete act.fields.DynamicPlantfood;
            } else {
              try {
                act.fields.DynamicPlantfood = JSON.parse(v);
              } catch (_) {
                act.fields.DynamicPlantfood = v;
              }
            }
            syncSharedActionFieldsInMemory(act);
            syncCanvasPreview();
          };
          wrap.appendChild(inp);
          qBar.appendChild(wrap);
        }

        if (actionSupportsSpawnPositions(act)) {
          const isPickingThis =
            gravPickTarget &&
            gravPickTarget.waveIdx === selectedWaveIdx &&
            gravPickTarget.actionIdx === aIdx;
          const posCnt = Array.isArray(act.fields.SpawnPositionsPool)
            ? act.fields.SpawnPositionsPool.length
            : 0;
          const pickBtn = document.createElement("button");
          pickBtn.className = `tbtn ${isPickingThis ? "active" : ""}`;
          pickBtn.style.height = "20px";
          pickBtn.textContent = isPickingThis ? "Xong chọn ô" : `Chọn ô (${posCnt})`;
          pickBtn.onclick = () => {
            if (isPickingThis) {
              gravPickTarget = null;
            } else {
              gravPickTarget = { waveIdx: selectedWaveIdx, actionIdx: aIdx };
              activeBrush = null;
            }
            updateBrushReadout();
            renderWaveDetail();
            if (SIM) SIM.syncEditorState(STATE);
          };
          qBar.appendChild(pickBtn);
        }

        card.appendChild(qBar);
      }

      if (actionSupportsZombieList(act)) {
        const zList = Array.isArray(act.zombies) ? act.zombies : [];
        const tbl = document.createElement("table");
        tbl.className = "wgrp-table";
        tbl.innerHTML = `
          <thead>
            <tr>
              <th>Quái (Thứ tự gốc)</th>
              <th>Row</th>
              <th>SL</th>
              <th>Thao tác</th>
            </tr>
          </thead>
        `;
        const tbody = document.createElement("tbody");

        zList.forEach((ze, zIdx) => {
          const tr = document.createElement("tr");
          const rawRow = ze.row;
          const wasIntRow = typeof rawRow === "number";
          const rowSelVal = rawRow === null || rawRow === undefined ? "" : String(rawRow);
          const knownRows = ["", "prev", "1", "2", "3", "4", "5"];
          const hasCustomRow = knownRows.indexOf(rowSelVal) < 0;

          tr.innerHTML = `
            <td>
              <div class="wgrp-zcell" title="${ze.id}">
                <img src="/api/asset/zombie/${zombieArtId(ze.id)}.png${assetVerQuery}" alt="" />
                <span>${ze.id}</span>
              </div>
            </td>
            <td>
              <select data-f="row">
                <option value="" ${rowSelVal === "" ? "selected" : ""}>Trống (Ngẫu)</option>
                <option value="prev" ${rowSelVal === "prev" ? "selected" : ""}>prev</option>
                <option value="1" ${rowSelVal === "1" ? "selected" : ""}>Hàng 1${wasIntRow && rawRow === 1 ? " (int)" : ""}</option>
                <option value="2" ${rowSelVal === "2" ? "selected" : ""}>Hàng 2${wasIntRow && rawRow === 2 ? " (int)" : ""}</option>
                <option value="3" ${rowSelVal === "3" ? "selected" : ""}>Hàng 3${wasIntRow && rawRow === 3 ? " (int)" : ""}</option>
                <option value="4" ${rowSelVal === "4" ? "selected" : ""}>Hàng 4${wasIntRow && rawRow === 4 ? " (int)" : ""}</option>
                <option value="5" ${rowSelVal === "5" ? "selected" : ""}>Hàng 5${wasIntRow && rawRow === 5 ? " (int)" : ""}</option>
                ${hasCustomRow ? `<option value="${rowSelVal}" selected>${rowSelVal} (raw)</option>` : ""}
              </select>
            </td>
            <td><input type="number" min="1" max="50" value="${ze.count || 1}" data-f="count" /></td>
            <td>
              <div style="display:inline-flex;gap:2px">
                <button class="mini-act-btn" data-mv="-1" title="Đưa lên">↑</button>
                <button class="mini-act-btn" data-mv="1" title="Đưa xuống">↓</button>
                <button class="wgrp-del-btn" data-delz="1" title="Xóa dòng này">X</button>
              </div>
            </td>
          `;

          tr.querySelector('[data-f="row"]').onchange = (e) => {
            const v = e.target.value;
            if (v === "") {
              ze.row = null;
            } else if (v === "prev") {
              ze.row = "prev";
            } else {
              const asNum = Number(v);
              ze.row = wasIntRow && !Number.isNaN(asNum) ? asNum : v;
            }
            syncCanvasPreview();
          };
          tr.querySelector('[data-f="count"]').onchange = (e) => {
            ze.count = Math.max(1, parseInt(e.target.value || "1", 10) || 1);
            renderWaves();
            syncCanvasPreview();
          };
          tr.querySelectorAll("[data-mv]").forEach((mb) => {
            mb.onclick = () => {
              const dir = Number(mb.dataset.mv);
              const tgt = zIdx + dir;
              if (tgt < 0 || tgt >= zList.length) return;
              const tmp = zList[tgt];
              zList[tgt] = zList[zIdx];
              zList[zIdx] = tmp;
              renderWaveDetail();
              syncCanvasPreview();
            };
          });
          tr.querySelector('[data-delz="1"]').onclick = () => {
            zList.splice(zIdx, 1);
            renderWaves();
            syncCanvasPreview();
          };
          tbody.appendChild(tr);
        });

        tbl.appendChild(tbody);
        card.appendChild(tbl);

        const dropPrompt = document.createElement("div");
        dropPrompt.className = "wave-drop-prompt";
        dropPrompt.textContent = "+ Click với cọ Quái hoặc kéo-thả Quái vào Action này";
        dropPrompt.onclick = () => {
          if (activeBrush && activeBrush.kind === "zombie") {
            addZombieToWave(selectedWaveIdx, activeBrush.id, getDefaultBrushRow(), aIdx);
          } else {
            switchToDockTab("zombies");
          }
        };
        card.ondragover = (ev) => {
          ev.preventDefault();
          card.classList.add("drag-over");
        };
        card.ondragleave = () => card.classList.remove("drag-over");
        card.ondrop = (ev) => {
          ev.preventDefault();
          card.classList.remove("drag-over");
          try {
            const d = JSON.parse(ev.dataTransfer.getData("application/json"));
            if (d.kind === "zombie") {
              addZombieToWave(
                selectedWaveIdx,
                d.id,
                d.row !== undefined ? d.row : getDefaultBrushRow(),
                aIdx
              );
            }
          } catch (_) {}
        };
        card.appendChild(dropPrompt);
      }

      renderSpawnPatternBlock(card, act);

      if (isFieldsOpen && act.objclass && window.SolsticeSchemaInspector) {
        const fieldsBox = document.createElement("div");
        const srcObjs = (STATE.source && STATE.source.objects) || [];
        window.SolsticeSchemaInspector.renderObjectEditor(fieldsBox, act.objclass, act.fields || {}, {
          excludeFields: { Zombies: true },
          catalog: CATALOG,
          currentObjects: srcObjs,
          setStatus,
          onCommit: (nextFields) => {
            act.fields = nextFields;
            syncSharedActionFieldsInMemory(act);
            renderWaveDetail();
            syncCanvasPreview();
          },
        });
        card.appendChild(fieldsBox);
      }

      host.appendChild(card);
    });
  }

  function parseOptionalNumberInput(el, allowZero = true) {
    if (!el) return null;
    const raw = String(el.value ?? "").trim();
    if (raw === "") return null;
    const n = Number(raw);
    if (Number.isNaN(n)) return null;
    if (!allowZero && n <= 0) return null;
    return n;
  }

  function parseNumberOrRawText(el) {
    if (!el) return null;
    const raw = String(el.value ?? "").trim();
    if (raw === "") return null;
    const n = Number(raw);
    return !Number.isNaN(n) ? n : raw;
  }

  function bindPropertySheet() {
    $("inpLevelName").onchange = (e) => {
      const v = e.target.value;
      STATE.meta.name = v === "" ? null : v;
      syncCanvasPreview();
    };
    $("inpLevelDesc").onchange = (e) => {
      const v = e.target.value;
      STATE.meta.description = v === "" ? null : v;
      syncCanvasPreview();
    };
    $("inpLevelNum").onchange = (e) => {
      STATE.meta.levelNumber = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("selStage").onchange = (e) => {
      const prevDefaultMower = inferDefaultMowerForStage(STATE.meta.stage);
      STATE.meta.stage = e.target.value || null;
      setSelectValueWithRawFallback($("quickStageSelect"), STATE.meta.stage);
      if (STATE.meta.mowers && STATE.meta.mowers === prevDefaultMower) {
        STATE.meta.mowers = inferDefaultMowerForStage(STATE.meta.stage);
        setSelectValueWithRawFallback($("selMowers"), STATE.meta.mowers);
      }
      syncCanvasPreview();
    };
    $("selIntroModule").onchange = (e) => {
      STATE.meta.introModule = e.target.value || null;
      syncCanvasPreview();
    };
    $("selMowers").onchange = (e) => {
      STATE.meta.mowers = e.target.value || null;
      $("chkQuickMowers").checked = !!STATE.meta.mowers;
      $("chkChRemoveMowers").checked = !STATE.meta.mowers;
      syncCanvasPreview();
    };
    $("selLoot").onchange = (e) => {
      STATE.meta.loot = e.target.value || null;
      syncCanvasPreview();
    };
    $("selMusic").onchange = (e) => {
      STATE.meta.musicType = e.target.value || null;
      syncCanvasPreview();
    };
    $("inpStartingSun").onchange = (e) => {
      STATE.meta.startingSun = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpStartingPF").onchange = (e) => {
      STATE.meta.startingPlantfood = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpZombieLevel").onchange = (e) => {
      STATE.meta.zombieLevel = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("selSunDropper").onchange = (e) => {
      const val = e.target.value || null;
      STATE.meta.sunDropper = val;
      STATE.meta.noSunDropper = !val;
      $("chkNoSunDropper").checked = !val;
      syncCanvasPreview();
    };
    $("selJam").onchange = (e) => {
      STATE.meta.jamActivator = e.target.value || null;
      syncCanvasPreview();
    };
    $("chkNoSunDropper").onchange = (e) => {
      STATE.meta.noSunDropper = e.target.checked;
      if (e.target.checked) {
        STATE.meta.sunDropper = null;
        setSelectValueWithRawFallback($("selSunDropper"), null);
      } else if (!STATE.meta.sunDropper) {
        const sds = catalogEntriesList(CATALOG && CATALOG.sunDroppers);
        if (sds.length) STATE.meta.sunDropper = sds[0].id;
        setSelectValueWithRawFallback($("selSunDropper"), STATE.meta.sunDropper);
      }
      syncCanvasPreview();
    };
    $("chkDisableBoosts").onchange = (e) => {
      STATE.meta.disablePlantBoosts = e.target.checked ? true : null;
      syncCanvasPreview();
    };
    $("chkNoBuyPF").onchange = (e) => {
      STATE.meta.suppressPlantfoodPurchase = e.target.checked ? true : null;
      syncCanvasPreview();
    };

    $("selSeedMode").onchange = (e) => {
      STATE.seedBank.mode = e.target.value || null;
      renderSeedBuckets();
      syncCanvasPreview();
    };
    $("selSeedSlots").onchange = (e) => {
      const v = e.target.value;
      STATE.seedBank.seedSlots = v === "" ? null : Number(v);
      renderSeedBuckets();
      syncCanvasPreview();
    };

    const setupSlotBox = (boxId, acceptKind, onAdd) => {
      const el = $(boxId);
      if (!el) return;
      el.ondragover = (ev) => {
        ev.preventDefault();
        el.classList.add("drag-over");
      };
      el.ondragleave = () => el.classList.remove("drag-over");
      el.ondrop = (ev) => {
        ev.preventDefault();
        el.classList.remove("drag-over");
        try {
          const d = JSON.parse(ev.dataTransfer.getData("application/json"));
          if (d.kind === acceptKind) onAdd(d);
        } catch (_) {}
      };
      el.onclick = () => {
        if (activeBrush && activeBrush.kind === acceptKind) onAdd(activeBrush);
      };
    };

    setupSlotBox("boxPresetSeeds", "plant", (d) => {
      if (!Array.isArray(STATE.seedBank.presetPlants)) STATE.seedBank.presetPlants = [];
      const lvl = d.level !== undefined ? d.level : selectedPlantLevel;
      STATE.seedBank.presetPlants.push({ id: d.id, level: lvl !== null && Number(lvl) >= 0 ? Number(lvl) + presetLevelBase() : lvl });
      renderSeedBuckets();
      syncCanvasPreview();
    });
    setupSlotBox("boxExcludeSeeds", "plant", (d) => {
      if (!Array.isArray(STATE.seedBank.excludePlants)) STATE.seedBank.excludePlants = [];
      if (STATE.seedBank.excludePlants.indexOf(d.id) < 0) {
        STATE.seedBank.excludePlants.push(d.id);
        renderSeedBuckets();
        syncCanvasPreview();
      }
    });
    setupSlotBox("boxIncludeSeeds", "plant", (d) => {
      if (!Array.isArray(STATE.seedBank.includePlants)) STATE.seedBank.includePlants = [];
      if (STATE.seedBank.includePlants.indexOf(d.id) < 0) {
        STATE.seedBank.includePlants.push(d.id);
        renderSeedBuckets();
        syncCanvasPreview();
      }
    });
    setupSlotBox("boxConveyorSeeds", "plant", (d) => {
      if (!Array.isArray(STATE.seedBank.conveyorPlants)) STATE.seedBank.conveyorPlants = [];
      const lvl = d.level !== undefined ? d.level : selectedPlantLevel;
      const ex = STATE.seedBank.conveyorPlants.find((x) => x.id === d.id && x.level === lvl);
      if (ex) ex.weight = Number(ex.weight || 0) + 15;
      else STATE.seedBank.conveyorPlants.push({ id: d.id, level: lvl, weight: 25, maxCount: null });
      renderSeedBuckets();
      syncCanvasPreview();
    });
    setupSlotBox("boxEscPool", "zombie", (d) => {
      if (!Array.isArray(STATE.waveConfig.escalation.zombiePool)) {
        STATE.waveConfig.escalation.zombiePool = [];
      }
      if (STATE.waveConfig.escalation.zombiePool.indexOf(d.id) < 0) {
        STATE.waveConfig.escalation.zombiePool.push(d.id);
        renderEscalationBucket();
        scheduleLiveJsonRefresh();
      }
    });

    $("inpWaveCountMeta").onchange = (e) => {
      STATE.waveConfig.waveCount = parseOptionalNumberInput(e.target, true);
      scheduleLiveJsonRefresh();
    };
    $("inpFlagInterval").onchange = (e) => {
      STATE.waveConfig.flagInterval = parseOptionalNumberInput(e.target, false);
      renderWaves();
      syncCanvasPreview();
    };
    $("inpFirstWaveSecs").onchange = (e) => {
      STATE.waveConfig.firstWaveSecs = parseOptionalNumberInput(e.target, true);
      if ($("inpWaveFirstSecs")) $("inpWaveFirstSecs").value = STATE.waveConfig.firstWaveSecs ?? "";
      scheduleLiveJsonRefresh();
    };
    $("inpFirstWaveConvSecs").onchange = (e) => {
      STATE.waveConfig.firstWaveConveyorSecs = parseOptionalNumberInput(e.target, true);
      scheduleLiveJsonRefresh();
    };
    $("inpMinWaveHp").onchange = (e) => {
      STATE.waveConfig.minNextWaveHp = parseOptionalNumberInput(e.target, true);
      if ($("inpWaveMinHp")) $("inpWaveMinHp").value = STATE.waveConfig.minNextWaveHp ?? "";
      scheduleLiveJsonRefresh();
    };
    $("inpMaxWaveHp").onchange = (e) => {
      STATE.waveConfig.maxNextWaveHp = parseOptionalNumberInput(e.target, true);
      if ($("inpWaveMaxHp")) $("inpWaveMaxHp").value = STATE.waveConfig.maxNextWaveHp ?? "";
      scheduleLiveJsonRefresh();
    };
    if ($("inpWaveFirstSecs")) {
      $("inpWaveFirstSecs").onchange = (e) => {
        STATE.waveConfig.firstWaveSecs = parseOptionalNumberInput(e.target, true);
        $("inpFirstWaveSecs").value = STATE.waveConfig.firstWaveSecs ?? "";
        scheduleLiveJsonRefresh();
      };
    }
    if ($("inpWaveMinHp")) {
      $("inpWaveMinHp").onchange = (e) => {
        STATE.waveConfig.minNextWaveHp = parseOptionalNumberInput(e.target, true);
        $("inpMinWaveHp").value = STATE.waveConfig.minNextWaveHp ?? "";
        scheduleLiveJsonRefresh();
      };
    }
    if ($("inpWaveMaxHp")) {
      $("inpWaveMaxHp").onchange = (e) => {
        STATE.waveConfig.maxNextWaveHp = parseOptionalNumberInput(e.target, true);
        $("inpMaxWaveHp").value = STATE.waveConfig.maxNextWaveHp ?? "";
        scheduleLiveJsonRefresh();
      };
    }
    if ($("inpWaveHugeDelay")) {
      $("inpWaveHugeDelay").onchange = (e) => {
        STATE.waveConfig.hugeWaveDelay = parseOptionalNumberInput(e.target, true);
        scheduleLiveJsonRefresh();
      };
    }

    window.addEventListener("keydown", (ev) => {
      if (ev.key === "Escape") {
        if ($("decompiledModal") && !$("decompiledModal").classList.contains("hidden")) {
          $("decompiledModal").classList.add("hidden");
          return;
        }
        if ($("openLevelModal") && !$("openLevelModal").classList.contains("hidden")) {
          $("openLevelModal").classList.add("hidden");
          return;
        }
      }
      if (ev.target && ["INPUT", "TEXTAREA", "SELECT"].indexOf(ev.target.tagName) >= 0) return;
      if (SIM && SIM.chooserAlmanacOpen && (ev.key === "ArrowLeft" || ev.key === "ArrowRight" || ev.key === "ArrowUp" || ev.key === "ArrowDown")) {
        if (SIM.almanacTab === "zombies" && (ev.key === "ArrowLeft" || ev.key === "ArrowRight") && typeof SIM._getAlmanacZombiePool === "function") {
          const stepDir = ev.key === "ArrowRight" ? 1 : -1;
          const zPool = SIM._getAlmanacZombiePool();
          if (zPool && zPool.length > 0) {
            const curLow = String(SIM.almanacSelectedZombieId || zPool[0].id || "").toLowerCase();
            const curIdx = Math.max(0, zPool.findIndex((z) => String(z.id).toLowerCase() === curLow));
            const nextIdx = Math.max(0, Math.min(zPool.length - 1, curIdx + stepDir));
            SIM.openAlmanac("zombies", zPool[nextIdx].id);
            ev.preventDefault();
            return;
          }
        } else if (SIM.almanacTab === "plants" && typeof SIM._getAlmanacPlantPool === "function") {
          // 3-row column-major horizontal Plant Almanac: Left/Right moves across columns (-3/+3), Up/Down moves within column (-1/+1)
          const stepDelta = ev.key === "ArrowRight" ? 3 : ev.key === "ArrowLeft" ? -3 : ev.key === "ArrowDown" ? 1 : -1;
          const pPool = SIM._getAlmanacPlantPool();
          if (pPool && pPool.length > 0) {
            const curLow = String(SIM.almanacSelectedPlantId || pPool[0].id || "").toLowerCase();
            const curIdx = Math.max(0, pPool.findIndex((p) => String(p.id).toLowerCase() === curLow));
            const nextIdx = Math.max(0, Math.min(pPool.length - 1, curIdx + stepDelta));
            SIM.openAlmanac("plants", pPool[nextIdx].id);
            ev.preventDefault();
            return;
          }
        }
      }
      if ((ev.key === "ArrowLeft" || ev.key === "ArrowRight") && SIM && !SIM.chooserAlmanacOpen) {
        const lookRight = ev.key === "ArrowRight";
        if (SIM.mode === "setup" && typeof SIM.setStreetPreview === "function") {
          SIM.setStreetPreview(lookRight);
          ev.preventDefault();
          return;
        }
        if (SIM.mode === "battle" && SIM.battlePhase === "chooser") {
          const chooserCamX = SIM.introChooserCamX ?? 364;
          SIM.chooserViewingLawn = !lookRight;
          SIM.cameraTargetX = SIM.chooserViewingLawn ? SIM.battleCamX : chooserCamX;
          SIM.chooserSlideTarget = SIM.chooserViewingLawn ? 0 : 1;
          ev.preventDefault();
          return;
        }
      }
      if ((ev.key === "z" || ev.key === "Z") && SIM && SIM.mode === "battle" && SIM.battlePhase === "chooser") {
        const chooserCamX = SIM.introChooserCamX ?? 364;
        SIM.chooserViewingLawn = !SIM.chooserViewingLawn;
        SIM.cameraTargetX = SIM.chooserViewingLawn ? SIM.battleCamX : chooserCamX;
        SIM.chooserSlideTarget = SIM.chooserViewingLawn ? 0 : 1;
      }
    });

    $("chkSuppressFlag").onchange = (e) => {
      STATE.waveConfig.suppressFlagZombie = e.target.checked ? true : null;
      scheduleLiveJsonRefresh();
    };
    $("chkEscalation").onchange = (e) => {
      STATE.waveConfig.escalation.enabled = e.target.checked;
      $("escalationPanel").classList.toggle("hidden", !e.target.checked);
      scheduleLiveJsonRefresh();
    };
    $("inpEscFlags").onchange = (e) => {
      STATE.waveConfig.escalation.flagCount = parseOptionalNumberInput(e.target, true);
      scheduleLiveJsonRefresh();
    };
    $("inpEscWavesPerFlag").onchange = (e) => {
      STATE.waveConfig.escalation.wavesPerFlag = parseOptionalNumberInput(e.target, true);
      scheduleLiveJsonRefresh();
    };
    $("inpEscStartPts").onchange = (e) => {
      STATE.waveConfig.escalation.startingPoints = parseNumberOrRawText(e.target);
      scheduleLiveJsonRefresh();
    };
    $("inpEscIncPts").onchange = (e) => {
      STATE.waveConfig.escalation.pointIncrement = parseNumberOrRawText(e.target);
      scheduleLiveJsonRefresh();
    };
    $("inpEscPF").onchange = (e) => {
      STATE.waveConfig.escalation.plantfoodCount = parseNumberOrRawText(e.target);
      scheduleLiveJsonRefresh();
    };

    $("inpBeatTitle").onchange = (e) => {
      const v = e.target.value.trim();
      STATE.challenges.beatTitle = v === "" ? null : v;
      syncCanvasPreview();
    };
    $("inpBeatDesc").onchange = (e) => {
      const v = e.target.value.trim();
      STATE.challenges.beatDescription = v === "" ? null : v;
      syncCanvasPreview();
    };
    $("chkChLastStand").onchange = (e) => {
      const on = e.target.checked;
      STATE.challenges.lastStand = on;
      $("rowLastStandCfg").classList.toggle("hidden", !on);
      if (!on) {
        STATE.challenges.lastStandStartingSun = null;
        STATE.challenges.lastStandStartingPlantfood = null;
        $("inpLastStandSun").value = "";
        $("inpLastStandPF").value = "";
      } else if (STATE.challenges.lastStandStartingSun == null) {
        STATE.challenges.lastStandStartingSun = 2000;
        $("inpLastStandSun").value = "2000";
      }
      syncCanvasPreview();
    };
    $("inpLastStandSun").onchange = (e) => {
      STATE.challenges.lastStandStartingSun = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpLastStandPF").onchange = (e) => {
      STATE.challenges.lastStandStartingPlantfood = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };

    $("chkChSunBombs").onchange = (e) => {
      const on = e.target.checked;
      STATE.challenges.sunBombChallenge = on;
      $("rowSunBombCfg").classList.toggle("hidden", !on);
      if (!on) {
        STATE.challenges.sunBombPlantDamage = null;
        STATE.challenges.sunBombZombieDamage = null;
        $("inpSunBombPlantDmg").value = "";
        $("inpSunBombZombieDmg").value = "";
      }
      syncCanvasPreview();
    };
    $("inpSunBombPlantDmg").onchange = (e) => {
      STATE.challenges.sunBombPlantDamage = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpSunBombZombieDmg").onchange = (e) => {
      STATE.challenges.sunBombZombieDamage = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };

    $("chkChRemoveMowers").onchange = (e) => setLawnMowersEnabled(!e.target.checked);
    $("chkChSaveMowers").onchange = (e) => {
      STATE.challenges.saveMowersChallenge = e.target.checked;
      syncCanvasPreview();
    };
    $("chkChNoPF").onchange = (e) => {
      STATE.challenges.noPlantfood = e.target.checked;
      syncCanvasPreview();
    };
    $("inpChSunProd").onchange = (e) => {
      STATE.challenges.sunProduced = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpChSunUsed").onchange = (e) => {
      STATE.challenges.maxSunUsed = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpChSunHold").onchange = (e) => {
      STATE.challenges.sunHoldoutSeconds = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpChFlower").onchange = (e) => {
      STATE.challenges.zombieDistance = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpChPlantsLost").onchange = (e) => {
      STATE.challenges.maxPlantsLost = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpChSimulPlants").onchange = (e) => {
      STATE.challenges.maxSimultaneousPlants = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };
    $("inpChKillCnt").onchange = (e) => {
      const cnt = parseOptionalNumberInput(e.target, false);
      STATE.challenges.killCount = cnt;
      if (cnt === null) {
        STATE.challenges.killTime = null;
        $("inpChKillTime").value = "";
      } else if (STATE.challenges.killTime == null) {
        STATE.challenges.killTime = Number($("inpChKillTime").value || 10) || 10;
        $("inpChKillTime").value = String(STATE.challenges.killTime);
      }
      syncCanvasPreview();
    };
    $("inpChKillTime").onchange = (e) => {
      STATE.challenges.killTime = parseOptionalNumberInput(e.target, false);
      syncCanvasPreview();
    };
    $("inpChLevelTimer").onchange = (e) => {
      STATE.challenges.levelTimer = parseOptionalNumberInput(e.target, false);
      syncCanvasPreview();
    };
    $("inpChTargetScore").onchange = (e) => {
      STATE.challenges.targetScore = parseOptionalNumberInput(e.target, false);
      syncCanvasPreview();
    };
    $("inpChCondCnt").onchange = (e) => {
      STATE.challenges.zombieConditionsCount = parseOptionalNumberInput(e.target, false);
      syncCanvasPreview();
    };

    const syncDefeatTypesFromInput = () => {
      const raw = $("inpChDefeatType").value.trim();
      const cnt = parseOptionalNumberInput($("inpChDefeatCnt"), false);
      STATE.challenges.defeatZombieCount = cnt;
      if (!raw) {
        STATE.challenges.defeatTypesToKill = null;
        if (cnt === null) STATE.challenges.defeatZombieDesc = null;
      } else {
        const list = raw
          .split(",")
          .map((s) => s.trim())
          .filter(Boolean);
        const curObj = isPlainRecord(STATE.challenges.defeatTypesToKill)
          ? STATE.challenges.defeatTypesToKill
          : { ListType: "includelist" };
        STATE.challenges.defeatTypesToKill = {
          ...curObj,
          ListType: curObj.ListType || "includelist",
          List: list,
        };
      }
      syncCanvasPreview();
    };
    $("inpChDefeatType").onchange = syncDefeatTypesFromInput;
    $("inpChDefeatCnt").onchange = syncDefeatTypesFromInput;

    const syncDestroyGridFromInput = () => {
      const raw = $("inpChDestroyGridType").value.trim();
      const cnt = parseOptionalNumberInput($("inpChDestroyGridCnt"), false);
      STATE.challenges.destroyGridType = raw === "" ? null : raw;
      STATE.challenges.destroyGridCount = cnt;
      if (!raw && cnt === null) {
        STATE.challenges.destroyGridDesc = null;
      }
      syncCanvasPreview();
    };
    $("inpChDestroyGridType").onchange = syncDestroyGridFromInput;
    $("inpChDestroyGridCnt").onchange = syncDestroyGridFromInput;

    $("inpChDefeatType").onclick = () => {
      if (activeBrush && activeBrush.kind === "zombie" && !$("inpChDefeatType").value) {
        $("inpChDefeatType").value = activeBrush.id;
        syncDefeatTypesFromInput();
      }
    };
    $("inpChDestroyGridType").onclick = () => {
      if (activeBrush && activeBrush.kind === "grid" && !$("inpChDestroyGridType").value) {
        $("inpChDestroyGridType").value = activeBrush.id;
        syncDestroyGridFromInput();
      }
    };

    $("inpProtectCount").onchange = (e) => {
      STATE.challenges.protectPlantCount = parseOptionalNumberInput(e.target, true);
      syncCanvasPreview();
    };

    if ($("btnOpenFullSchemaTab")) {
      $("btnOpenFullSchemaTab").onclick = () => switchToDockTab("schema");
    }

    if ($("rawJsonArea")) {
      $("rawJsonArea").oninput = () => {
        rawJsonEditedByUser = true;
        const rawTxt = $("rawJsonArea").value;
        try {
          const parsed = JSON.parse(rawTxt);
          if (!isPlainRecord(parsed) || !Array.isArray(parsed.objects)) {
            updateJsonMetaLabel("Thiếu mảng objects[]", "warn");
            if ($("validationBox")) {
              $("validationBox").className = "val-strip warn";
              $("validationBox").textContent = "LỖI: Root JSON cần có mảng objects[]";
            }
            return;
          }
          updateJsonMetaLabel("Đã sửa tay — bấm [Áp dụng vào sân]", "warn");
          if ($("validationBox")) {
            $("validationBox").className = "val-strip warn";
            $("validationBox").textContent = "JSON hợp lệ cú pháp — bấm [Áp dụng vào sân] để kiểm tra & nạp";
          }
        } catch (err) {
          const loc = describeJsonSyntaxError(rawTxt, err);
          updateJsonMetaLabel("Lỗi cú pháp JSON", "err");
          if ($("validationBox")) {
            $("validationBox").className = "val-strip err";
            $("validationBox").textContent =
              loc.line !== null
                ? `LỖI CÚ PHÁP JSON (dòng ${loc.line}, cột ${loc.col}): ${loc.detail}`
                : `LỖI CÚ PHÁP JSON: ${loc.detail}`;
          }
        }
      };
    }

    $("btnRefreshJson").onclick = () => refreshRawJsonPreview(true);
    $("btnCopyJson").onclick = () => {
      if (navigator.clipboard && typeof navigator.clipboard.writeText === "function") {
        navigator.clipboard.writeText($("rawJsonArea").value);
      }
      setStatus("Đã sao chép JSON.");
    };
    $("btnApplyRawJson").onclick = async () => {
      const ta = $("rawJsonArea");
      const rawTxt = ta ? ta.value : "";
      let parsed = null;
      try {
        parsed = JSON.parse(rawTxt);
      } catch (err) {
        const loc = describeJsonSyntaxError(rawTxt, err);
        const fullMsg =
          loc.line !== null
            ? `LỖI CÚ PHÁP JSON (dòng ${loc.line}, cột ${loc.col}): ${loc.detail}`
            : `LỖI CÚ PHÁP JSON: ${loc.detail}`;
        if ($("validationBox")) {
          $("validationBox").className = "val-strip err";
          $("validationBox").textContent = fullMsg;
        }
        updateJsonMetaLabel("Lỗi cú pháp JSON", "err");
        setStatus(fullMsg, true);
        if (ta && loc.offset >= 0 && typeof ta.focus === "function" && typeof ta.setSelectionRange === "function") {
          ta.focus();
          ta.setSelectionRange(loc.offset, loc.offset);
        }
        return;
      }

      try {
        const r = await fetch("/api/levels/import_raw", {
          method: "POST",
          headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ levelJson: parsed }),
        });
        const out = await r.json();
        if (!r.ok || out.error || !out.state) {
          throw new Error(out.error || `HTTP ${r.status}`);
        }
        rawJsonEditedByUser = false;
        rawJsonDirtyFromEditor = false;
        STATE = out.state;
        selectedWaveIdx = 0;
        gravPickTarget = null;
        syncUIFromState();
        if (SIM && SIM.mode === "battle") SIM.resetWithState(STATE);
        if (out.validation) renderValidationStrip(out.validation, STATE.source);
        setStatus("Đã nạp JSON vào sân.");
      } catch (err) {
        const errMsg = "JSON không hợp lệ: " + err.message;
        if ($("validationBox")) {
          $("validationBox").className = "val-strip err";
          $("validationBox").textContent = "LỖI: " + err.message;
        }
        setStatus(errMsg, true);
      }
    };
  }

  function cycleSeedEntryLevel(entry, base = 0) {
    const cur = entry.level;
    const wasStr = typeof cur === "string";
    const num = toFiniteNumber(cur, null);
    let nextNum = null;
    if (num === null) nextNum = -1;
    else if (num === -1) nextNum = base;
    else if (num === base) nextNum = base + 1;
    else if (num === base + 1) nextNum = base + 2;
    else nextNum = null;
    entry.level = nextNum === null ? null : wasStr ? String(nextNum) : nextNum;
  }

  function renderSeedBuckets() {
    const isConv = STATE.seedBank.mode === "conveyor";
    $("rowSeedSlots").classList.toggle("hidden", isConv);
    $("boxPresetSeeds").classList.toggle("hidden", isConv);
    $("boxExcludeSeeds").classList.toggle("hidden", isConv);
    $("boxIncludeSeeds").classList.toggle("hidden", isConv);
    $("boxConveyorSeeds").classList.toggle("hidden", !isConv);

    const presetArr = Array.isArray(STATE.seedBank.presetPlants) ? STATE.seedBank.presetPlants : [];
    const excludeArr = Array.isArray(STATE.seedBank.excludePlants) ? STATE.seedBank.excludePlants : [];
    const includeArr = Array.isArray(STATE.seedBank.includePlants) ? STATE.seedBank.includePlants : [];
    const convArr = Array.isArray(STATE.seedBank.conveyorPlants) ? STATE.seedBank.conveyorPlants : [];

    const profileSlots = SIM && typeof SIM._profileSeedSlots === "function" ? SIM._profileSeedSlots() : 7;
    const maxS = STATE.seedBank.seedSlots && STATE.seedBank.seedSlots > 0 ? STATE.seedBank.seedSlots : profileSlots;
    $("lblMaxPresetSlots").textContent = String(maxS);
    $("cntPreset").textContent = String(presetArr.length);
    $("listPresetSeeds").innerHTML = presetArr
      .map((p, i) => {
        const pcat = lookupPlantCatalog(p.id);
        const tag = formatPlantLevelTag(p.level, pcat, presetLevelBase());
        return `<span class="mini-tag"><img src="/api/asset/plant/${p.id}.png${assetVerQuery}" alt=""/>${p.id}:${tag}<button data-tp="${i}" title="Đổi Level (Trống / -1 / 0 / 1 / 2)">Lv</button><button data-rp="${i}">x</button></span>`;
      })
      .join("");
    $("listPresetSeeds").querySelectorAll("[data-tp]").forEach((b) => {
      b.onclick = (e) => {
        e.stopPropagation();
        const p = STATE.seedBank.presetPlants[Number(b.dataset.tp)];
        cycleSeedEntryLevel(p, presetLevelBase());
        renderSeedBuckets();
        syncCanvasPreview();
      };
    });
    $("listPresetSeeds").querySelectorAll("[data-rp]").forEach((b) => {
      b.onclick = (e) => {
        e.stopPropagation();
        STATE.seedBank.presetPlants.splice(Number(b.dataset.rp), 1);
        renderSeedBuckets();
        syncCanvasPreview();
      };
    });

    $("cntExclude").textContent = String(excludeArr.length);
    $("listExcludeSeeds").innerHTML = excludeArr
      .map(
        (id, i) =>
          `<span class="mini-tag"><img src="/api/asset/plant/${id}.png${assetVerQuery}" alt=""/>${id}<button data-rx="${i}">x</button></span>`
      )
      .join("");
    $("listExcludeSeeds").querySelectorAll("[data-rx]").forEach((b) => {
      b.onclick = (e) => {
        e.stopPropagation();
        STATE.seedBank.excludePlants.splice(Number(b.dataset.rx), 1);
        if (!STATE.seedBank.excludePlants.length) STATE.seedBank.excludePlants = null;
        renderSeedBuckets();
        syncCanvasPreview();
      };
    });

    $("cntInclude").textContent = String(includeArr.length);
    $("listIncludeSeeds").innerHTML = includeArr
      .map(
        (id, i) =>
          `<span class="mini-tag"><img src="/api/asset/plant/${id}.png${assetVerQuery}" alt=""/>${id}<button data-ri="${i}">x</button></span>`
      )
      .join("");
    $("listIncludeSeeds").querySelectorAll("[data-ri]").forEach((b) => {
      b.onclick = (e) => {
        e.stopPropagation();
        STATE.seedBank.includePlants.splice(Number(b.dataset.ri), 1);
        if (!STATE.seedBank.includePlants.length) STATE.seedBank.includePlants = null;
        renderSeedBuckets();
        syncCanvasPreview();
      };
    });

    $("cntConveyor").textContent = String(convArr.length);
    $("listConveyorSeeds").innerHTML = convArr
      .map((p, i) => {
        const pcat = lookupPlantCatalog(p.id);
        const tag = formatPlantLevelTag(p.level, pcat);
        return `<span class="mini-tag"><img src="/api/asset/plant/${p.id}.png${assetVerQuery}" alt=""/>${p.id}:${tag}(w=${p.weight ?? "?"})<button data-tc="${i}" title="Đổi Level">Lv</button><button data-rc="${i}">x</button></span>`;
      })
      .join("");
    $("listConveyorSeeds").querySelectorAll("[data-tc]").forEach((b) => {
      b.onclick = (e) => {
        e.stopPropagation();
        const p = STATE.seedBank.conveyorPlants[Number(b.dataset.tc)];
        cycleSeedEntryLevel(p);
        renderSeedBuckets();
        syncCanvasPreview();
      };
    });
    $("listConveyorSeeds").querySelectorAll("[data-rc]").forEach((b) => {
      b.onclick = (e) => {
        e.stopPropagation();
        STATE.seedBank.conveyorPlants.splice(Number(b.dataset.rc), 1);
        renderSeedBuckets();
        syncCanvasPreview();
      };
    });
  }

  function renderProtectBucket() {
    const protArr = Array.isArray(STATE.challenges.protectPlants) ? STATE.challenges.protectPlants : [];
    $("cntProtectPlants").textContent = String(protArr.length);
    $("inpProtectCount").value = STATE.challenges.protectPlantCount ?? "";
    $("listProtectPlants").innerHTML = protArr
      .map((p, i) => {
        const pcat = lookupPlantCatalog(p.id);
        const tag = formatPlantLevelTag(p.level, pcat);
        return `<span class="mini-tag"><img src="/api/asset/plant/${p.id}.png${assetVerQuery}" alt=""/>[R${p.row + 1},C${p.col + 1}] ${p.id}:${tag}<button data-tpp="${i}">Lv</button><button data-rpp="${i}">x</button></span>`;
      })
      .join("");
    $("listProtectPlants").querySelectorAll("[data-tpp]").forEach((b) => {
      b.onclick = (e) => {
        e.stopPropagation();
        cycleSeedEntryLevel(STATE.challenges.protectPlants[Number(b.dataset.tpp)]);
        renderProtectBucket();
        syncCanvasPreview();
      };
    });
    $("listProtectPlants").querySelectorAll("[data-rpp]").forEach((b) => {
      b.onclick = (e) => {
        e.stopPropagation();
        STATE.challenges.protectPlants.splice(Number(b.dataset.rpp), 1);
        if (!STATE.challenges.protectPlants.length) {
          STATE.challenges.protectPlantCount = null;
        }
        renderProtectBucket();
        syncCanvasPreview();
      };
    });
  }

  function renderEscalationBucket() {
    const pool = STATE.waveConfig.escalation.zombiePool || [];
    $("cntEscPool").textContent = String(pool.length);
    $("listEscPool").innerHTML = pool
      .map(
        (id, i) =>
          `<span class="mini-tag"><img src="/api/asset/zombie/${zombieArtId(id)}.png${assetVerQuery}" alt=""/>${id}<button data-re="${i}">x</button></span>`
      )
      .join("");
    $("listEscPool").querySelectorAll("[data-re]").forEach((b) => {
      b.onclick = (e) => {
        e.stopPropagation();
        pool.splice(Number(b.dataset.re), 1);
        renderEscalationBucket();
        scheduleLiveJsonRefresh();
      };
    });
  }

  function renderInlineExtraFields() {
    const host = $("inlineExtraFieldsBox");
    if (!host) return;
    host.innerHTML = "";
    const metaFields = (STATE.meta && STATE.meta.fields) || {};
    const wmFields = (STATE.waveConfig && STATE.waveConfig.fields) || {};
    const mKeys = Object.keys(metaFields);
    const wKeys = Object.keys(wmFields);

    const summary = document.createElement("div");
    summary.className = "sch-prov";
    summary.style.lineHeight = "1.45";
    summary.innerHTML = `
      <div><strong>LevelDefinition.fields đang đặt (${mKeys.length}):</strong> ${mKeys.length ? mKeys.map((k) => `<code style="color:#ffdf8a">${k}</code>`).join(", ") : "(không có)"}</div>
      <div><strong>WaveManagerProperties.fields đang đặt (${wKeys.length}):</strong> ${wKeys.length ? wKeys.map((k) => `<code style="color:#b6e3e6">${k}</code>`).join(", ") : "(không có)"}</div>
    `;
    host.appendChild(summary);
  }

  function renderValidationStrip(val, levelDoc) {
    const vb = $("validationBox");
    if (!vb) return;
    const objCnt = levelDoc && Array.isArray(levelDoc.objects) ? levelDoc.objects.length : 0;
    if (val && !val.valid) {
      vb.className = "val-strip err";
      vb.textContent = "LỖI: " + (val.errors || []).join(" | ");
    } else if (val && val.warnings && val.warnings.length) {
      vb.className = "val-strip ok";
      vb.textContent = "Hợp lệ (Cảnh báo: " + val.warnings.join(", ") + ")";
    } else {
      vb.className = "val-strip ok";
      vb.textContent = `Hợp lệ chuẩn OBB Solstice (${objCnt} objects)`;
    }
  }

  async function refreshRawJsonPreview(explicitManual = false) {
    if (explicitManual) {
      rawJsonEditedByUser = false;
    }
    const seq = ++rawJsonCompileSeq;
    try {
      const r = await fetch("/api/levels/compile", {
        method: "POST",
        headers: { "Content-Type": "application/json" },
        body: JSON.stringify({ state: STATE }),
      });
      const out = await r.json();
      if (seq !== rawJsonCompileSeq) return;
      if (!explicitManual && rawJsonEditedByUser) return;
      if (out.levelJson && $("rawJsonArea")) {
        const pretty = JSON.stringify(out.levelJson, null, 2);
        $("rawJsonArea").value = pretty;
        rawJsonDirtyFromEditor = false;
        rawJsonEditedByUser = false;
        const lineCnt = pretty.split("\n").length;
        updateJsonMetaLabel(`Tự đồng bộ (${lineCnt} dòng · ${formatByteSize(pretty.length)})`, "normal");
        renderValidationStrip(out.validation || { valid: true, errors: [], warnings: [] }, out.levelJson);
        if (explicitManual) {
          setStatus("Đã biên dịch lại JSON từ màn chơi.");
        }
      }
    } catch (_) {}
  }

  function syncUIFromState() {
    if (window.SolsticeDangerRoom) window.SolsticeDangerRoom.stateChanged();
    if (refreshCustomDefs()) rebuildCategoryFilter();
    const m = STATE.meta || {};
    $("inpLevelName").value = m.name ?? "";
    $("inpLevelDesc").value = m.description ?? "";
    $("inpLevelNum").value = m.levelNumber ?? "";
    setSelectValueWithRawFallback($("selStage"), m.stage);
    setSelectValueWithRawFallback($("quickStageSelect"), m.stage);
    setSelectValueWithRawFallback($("selIntroModule"), m.introModule);
    setSelectValueWithRawFallback($("selMowers"), m.mowers);
    $("chkQuickMowers").checked = !!m.mowers;
    $("chkChRemoveMowers").checked = !m.mowers;
    setSelectValueWithRawFallback($("selLoot"), m.loot);
    setSelectValueWithRawFallback($("selMusic"), m.musicType);
    $("inpStartingSun").value = m.startingSun ?? "";
    $("inpStartingPF").value = m.startingPlantfood ?? "";
    $("inpZombieLevel").value = m.zombieLevel ?? "";
    setSelectValueWithRawFallback($("selSunDropper"), m.sunDropper);
    setSelectValueWithRawFallback($("selJam"), m.jamActivator);
    $("chkNoSunDropper").checked = !!m.noSunDropper;
    $("chkDisableBoosts").checked = !!m.disablePlantBoosts;
    $("chkNoBuyPF").checked = !!m.suppressPlantfoodPurchase;

    const sb = STATE.seedBank || {};
    setSelectValueWithRawFallback($("selSeedMode"), sb.mode);
    setSelectValueWithRawFallback($("selSeedSlots"), sb.seedSlots);
    renderSeedBuckets();

    const wc = STATE.waveConfig || { escalation: {} };
    $("inpWaveCountMeta").value = wc.waveCount ?? "";
    $("inpFlagInterval").value = wc.flagInterval ?? "";
    $("inpFirstWaveSecs").value = wc.firstWaveSecs ?? "";
    $("inpFirstWaveConvSecs").value = wc.firstWaveConveyorSecs ?? "";
    $("inpMinWaveHp").value = wc.minNextWaveHp ?? "";
    $("inpMaxWaveHp").value = wc.maxNextWaveHp ?? "";
    if ($("inpWaveFirstSecs")) $("inpWaveFirstSecs").value = wc.firstWaveSecs ?? "";
    if ($("inpWaveMinHp")) $("inpWaveMinHp").value = wc.minNextWaveHp ?? "";
    if ($("inpWaveMaxHp")) $("inpWaveMaxHp").value = wc.maxNextWaveHp ?? "";
    if ($("inpWaveHugeDelay")) $("inpWaveHugeDelay").value = wc.hugeWaveDelay ?? "";
    $("chkSuppressFlag").checked = !!wc.suppressFlagZombie;

    const esc = wc.escalation || {};
    $("chkEscalation").checked = !!esc.enabled;
    $("escalationPanel").classList.toggle("hidden", !esc.enabled);
    $("inpEscFlags").value = esc.flagCount ?? "";
    $("inpEscWavesPerFlag").value = esc.wavesPerFlag ?? "";
    $("inpEscStartPts").value = esc.startingPoints ?? "";
    $("inpEscIncPts").value = esc.pointIncrement ?? "";
    $("inpEscPF").value = esc.plantfoodCount ?? "";
    renderEscalationBucket();

    const ch = STATE.challenges || {};
    $("inpBeatTitle").value = ch.beatTitle ?? "";
    $("inpBeatDesc").value = ch.beatDescription ?? "";
    $("chkChLastStand").checked = !!ch.lastStand;
    $("rowLastStandCfg").classList.toggle("hidden", !ch.lastStand);
    $("inpLastStandSun").value = ch.lastStandStartingSun ?? "";
    $("inpLastStandPF").value = ch.lastStandStartingPlantfood ?? "";

    $("chkChSunBombs").checked = !!ch.sunBombChallenge;
    $("rowSunBombCfg").classList.toggle("hidden", !ch.sunBombChallenge);
    $("inpSunBombPlantDmg").value = ch.sunBombPlantDamage ?? "";
    $("inpSunBombZombieDmg").value = ch.sunBombZombieDamage ?? "";

    $("chkChSaveMowers").checked = !!ch.saveMowersChallenge;
    $("chkChNoPF").checked = !!ch.noPlantfood;
    // retired goals (objective_workshop/kinds.js): shown only in a level that already has them, so they can be removed
    $("rowChSaveMowers").classList.toggle("hidden", !ch.saveMowersChallenge);
    $("rowChNoPF").classList.toggle("hidden", !ch.noPlantfood);
    $("inpChSunProd").value = ch.sunProduced ?? "";
    $("inpChSunUsed").value = ch.maxSunUsed ?? "";
    $("inpChSunHold").value = ch.sunHoldoutSeconds ?? "";
    $("inpChFlower").value = ch.zombieDistance ?? "";
    $("inpChPlantsLost").value = ch.maxPlantsLost ?? "";
    $("inpChSimulPlants").value = ch.maxSimultaneousPlants ?? "";
    $("inpChKillCnt").value = ch.killCount ?? "";
    $("inpChKillTime").value = ch.killTime ?? "";
    $("inpChLevelTimer").value = ch.levelTimer ?? "";
    $("inpChTargetScore").value = ch.targetScore ?? "";
    $("inpChCondCnt").value = ch.zombieConditionsCount ?? "";

    let defeatStr = "";
    if (ch.defeatTypesToKill && Array.isArray(ch.defeatTypesToKill.List)) {
      defeatStr = ch.defeatTypesToKill.List.join(", ");
    } else if (typeof ch.defeatTypesToKill === "string") {
      defeatStr = ch.defeatTypesToKill;
    }
    $("inpChDefeatType").value = defeatStr;
    $("inpChDefeatCnt").value = ch.defeatZombieCount ?? "";
    $("inpChDestroyGridType").value = ch.destroyGridType ?? "";
    $("inpChDestroyGridCnt").value = ch.destroyGridCount ?? "";
    renderProtectBucket();

    $("tileInspector").classList.add("hidden");

    renderPacketMatrix();
    renderWaves();
    renderInlineExtraFields();
    rebuildSimEventDropdown();
    if (levelPaneVisible("props") && !rawJsonEditedByUser) refreshRawJsonPreview(false);
    if (levelPaneVisible("elm") && ELM_MOUNT) ELM_MOUNT.refresh();
    if (levelPaneVisible("schema") && SCHEMA_MOUNT) SCHEMA_MOUNT.refresh();
    syncCanvasPreview();
    fitStageBox();
  }

  function isClickableFnOrVaToken(tok) {
    if (/^sub_[0-9a-fA-F]{3,16}$/.test(tok)) return true;
    if (/^[A-Za-z_][A-Za-z0-9_]*_0x[0-9a-fA-F]{3,16}$/.test(tok)) return true;
    return false;
  }

  function extractHexVaFromToken(rawTok) {
    const s = String(rawTok || "").trim().toLowerCase();
    let m = /^0x([0-9a-f]{2,16})$/.exec(s);
    if (m) return m[1].replace(/^0+/, "") || "0";
    m = /^sub_(?:0x)?([0-9a-f]{2,16})$/.exec(s);
    if (m) return m[1].replace(/^0+/, "") || "0";
    m = /_0x([0-9a-f]{2,16})$/.exec(s);
    if (m) return m[1].replace(/^0+/, "") || "0";
    return null;
  }

  function findDefinitionLineIndex(lines, rawToken) {
    if (!Array.isArray(lines) || !lines.length || !rawToken) return -1;
    const hex = extractHexVaFromToken(rawToken);
    if (!hex) return -1;
    const defCommentNeedleA = `@ 0x${hex} `;
    const defCommentNeedleB = `@ 0x${hex}`;
    const fnSubNeedle = `auto sub_${hex}(`;
    const suffixNeedle = `_0x${hex}(`;
    const asmAddrRe = new RegExp(`^\\s*0*${hex}:\\s+[0-9a-f]{8}\\b`, "i");
    const labelNeedle = `loc_${hex}:`;
    for (let i = 0; i < lines.length; i++) {
      const low = lines[i].toLowerCase();
      if (
        low.indexOf(defCommentNeedleA) >= 0 ||
        low.endsWith(defCommentNeedleB) ||
        low.indexOf(fnSubNeedle) >= 0 ||
        low.indexOf(suffixNeedle) >= 0 ||
        asmAddrRe.test(low)
      ) {
        return i;
      }
    }
    for (let i = 0; i < lines.length; i++) {
      if (lines[i].toLowerCase().trim().indexOf(labelNeedle) === 0) return i;
    }
    return -1;
  }

  function highlightSingleCodeLine(rawLine, fullHighlighting) {
    if (!rawLine) return "";
    if (!fullHighlighting) {
      const vaRe = /\b(?:0x[0-9a-fA-F]{4,16}|sub_[0-9a-fA-F]{3,16}|[A-Za-z_][A-Za-z0-9_]*_0x[0-9a-fA-F]{3,16})\b/g;
      let out = "";
      let lastIdx = 0;
      let m = vaRe.exec(rawLine);
      while (m) {
        out += escapeHtmlText(rawLine.substring(lastIdx, m.index));
        out += `<span class="tok-va" data-va="${escapeHtmlText(m[0])}">${escapeHtmlText(m[0])}</span>`;
        lastIdx = m.index + m[0].length;
        m = vaRe.exec(rawLine);
      }
      out += escapeHtmlText(rawLine.substring(lastIdx));
      return out;
    }

    const tokRe = /(\/\/.*$|\/\*[\s\S]*?\*\/|"(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*'|\b0x[0-9a-fA-F]+\b|\b[A-Za-z_][A-Za-z0-9_]*\b|\b-?\d+(?:\.\d+)?f?\b)/g;
    let out = "";
    let lastIdx = 0;
    let m = tokRe.exec(rawLine);
    while (m) {
      if (m.index > lastIdx) {
        out += escapeHtmlText(rawLine.substring(lastIdx, m.index));
      }
      const tok = m[0];
      const c0 = tok.charAt(0);
      const c1 = tok.length > 1 ? tok.charAt(1) : "";
      if ((c0 === "/" && c1 === "/") || (c0 === "/" && c1 === "*")) {
        out += `<span class="tok-cmt">${escapeHtmlText(tok)}</span>`;
      } else if (c0 === '"' || c0 === "'") {
        out += `<span class="tok-str">${escapeHtmlText(tok)}</span>`;
      } else if (c0 === "0" && (c1 === "x" || c1 === "X")) {
        if (tok.length >= 5) {
          out += `<span class="tok-va" data-va="${escapeHtmlText(tok)}">${escapeHtmlText(tok)}</span>`;
        } else {
          out += `<span class="tok-num">${escapeHtmlText(tok)}</span>`;
        }
      } else if ((c0 >= "0" && c0 <= "9") || (c0 === "-" && c1 >= "0" && c1 <= "9")) {
        out += `<span class="tok-num">${escapeHtmlText(tok)}</span>`;
      } else if (isClickableFnOrVaToken(tok)) {
        out += `<span class="tok-va" data-va="${escapeHtmlText(tok)}">${escapeHtmlText(tok)}</span>`;
      } else if (cppKeywordSet.has(tok)) {
        out += `<span class="tok-kw">${escapeHtmlText(tok)}</span>`;
      } else if (cppTypeSet.has(tok)) {
        out += `<span class="tok-ty">${escapeHtmlText(tok)}</span>`;
      } else {
        out += escapeHtmlText(tok);
      }
      lastIdx = m.index + tok.length;
      m = tokRe.exec(rawLine);
    }
    if (lastIdx < rawLine.length) {
      out += escapeHtmlText(rawLine.substring(lastIdx));
    }
    return out;
  }

  function findMatchingLineIndex(lines, rawToken, startAfterLine = -1) {
    if (!Array.isArray(lines) || !lines.length || !rawToken) return -1;
    const tok = String(rawToken).trim();
    if (!tok) return -1;
    if (tok.charAt(0) === ":") {
      const n = parseInt(tok.substring(1), 10);
      if (!Number.isNaN(n) && n >= 1) {
        return Math.min(lines.length - 1, n - 1);
      }
    }
    if (startAfterLine < 0) {
      const defIdx = findDefinitionLineIndex(lines, tok);
      if (defIdx >= 0) return defIdx;
    }
    const low = tok.toLowerCase();
    for (let i = Math.max(0, startAfterLine + 1); i < lines.length; i++) {
      if (lines[i].toLowerCase().indexOf(low) >= 0) return i;
    }
    for (let i = 0; i <= startAfterLine && i < lines.length; i++) {
      if (lines[i].toLowerCase().indexOf(low) >= 0) return i;
    }
    return -1;
  }

  function renderDecompCodeView(content, highlightToken = "") {
    const pre = $("decompCodePre");
    const gutter = $("decompLineGutter");
    const scrollHost = $("decompScrollHost");
    const lines = String(content || "").split("\n");
    decompCurrentLines = lines;

    const targetIdx = findMatchingLineIndex(lines, highlightToken, -1);
    decompLastFindLine = targetIdx;
    decompLastFindQuery = highlightToken || "";

    if (gutter) {
      const nums = new Array(lines.length);
      for (let i = 0; i < lines.length; i++) nums[i] = String(i + 1);
      gutter.textContent = nums.join("\n");
    }

    if (pre) {
      pre.setAttribute("data-raw-code", "1");
      const fullHl = String(content || "").length <= syntaxHighlightByteCap;
      const htmlLines = new Array(lines.length);
      for (let i = 0; i < lines.length; i++) {
        const rendered = highlightSingleCodeLine(lines[i], fullHl);
        if (i === targetIdx) {
          htmlLines[i] = `<span class="hl-target-line">${rendered || " "}</span>`;
        } else {
          htmlLines[i] = rendered;
        }
      }
      pre.innerHTML = htmlLines.join("\n");
    }

    if (scrollHost) {
      scrollHost.scrollTop = targetIdx > 0 ? Math.max(0, (targetIdx - 4) * decompLineHeightPx) : 0;
    }
  }

  function setDecompPlaceholderMessage(msg) {
    const pre = $("decompCodePre");
    const gutter = $("decompLineGutter");
    if (gutter) gutter.textContent = "1";
    if (pre) {
      pre.setAttribute("data-raw-code", "0");
      pre.textContent = msg;
    }
    if ($("decompCodeViewer")) {
      $("decompCodeViewer").value = msg;
    }
  }

  function syncDecompCategoryPills() {
    document.querySelectorAll("#decompCatBar .decomp-pill[data-dcat]").forEach((btn) => {
      btn.classList.toggle("active", btn.dataset.dcat === decompActiveCat);
    });
  }

  function openDecompiledViewer(initialQuery = "", initialCat = "all", highlightToken = "") {
    const dlg = $("decompiledModal");
    if (!dlg) return;
    dlg.classList.remove("hidden");
    decompActiveCat = initialCat || "all";
    syncDecompCategoryPills();
    if ($("decompSearchInput")) {
      $("decompSearchInput").value = initialQuery || "";
    }
    runDecompiledSearch(initialQuery || "", decompActiveCat, highlightToken || initialQuery || "");
  }

  async function runDecompiledSearch(q, cat = decompActiveCat, highlightHint = "") {
    const seq = ++decompSearchSeq;
    const url = `/api/decompiled/search?q=${encodeURIComponent(q || "")}&cat=${encodeURIComponent(cat || "all")}&limit=500`;
    const res = await fetch(url);
    const out = await res.json();
    if (seq !== decompSearchSeq) return;

    const box = $("decompFileList");
    if (box) box.innerHTML = "";
    const matches = out.matches || [];
    const totalIndexed = out.total || 0;
    const matchCount = out.matchCount !== undefined ? out.matchCount : matches.length;

    if ($("decompModalTitle")) {
      $("decompModalTitle").textContent = `Mã nguồn APK (718/718 tệp) & OBB (2,324 RSGP / 5,711 tệp) — ${totalIndexed} tệp mã nguồn khả dụng`;
    }
    if ($("decompMatchStats")) {
      $("decompMatchStats").textContent =
        matchCount > matches.length
          ? `Hiển thị ${matches.length} / ${matchCount} khớp`
          : `${matches.length} / ${totalIndexed} tệp`;
    }

    const vaHitByRel = {};
    const vaHits = Array.isArray(out.vaHits) ? out.vaHits : [];
    for (let i = 0; i < vaHits.length; i++) {
      const vh = vaHits[i];
      if (vh && vh.rel && !vaHitByRel[vh.rel]) {
        vaHitByRel[vh.rel] = vh;
      }
    }

    if (box) {
      const frag = document.createDocumentFragment();
      for (let i = 0; i < matches.length; i++) {
        const rel = matches[i];
        const vh = vaHitByRel[rel] || null;
        const div = document.createElement("div");
        div.className = "decomp-file-item";
        div.dataset.rel = rel;
        div.title = rel;
        const parts = rel.split("/");
        const fileName = parts[parts.length - 1] || rel;
        const parentDir = parts.length >= 2 ? parts.slice(0, parts.length - 1).join("/") : "";

        const fnDiv = document.createElement("div");
        fnDiv.className = "decomp-file-name fn";
        fnDiv.textContent = fileName;
        const subDiv = document.createElement("div");
        subDiv.className = "decomp-file-sub sub";
        subDiv.textContent = vh ? `${vh.symbol} @ ${vh.funcVa} · ${parentDir}` : parentDir;
        if (vh) subDiv.style.color = "#f4c55c";

        div.appendChild(fnDiv);
        div.appendChild(subDiv);
        div.onclick = () => {
          const hl = vh ? vh.queryVa || vh.funcVa : highlightHint;
          loadDecompiledFile(rel, false, hl);
        };
        frag.appendChild(div);
      }
      box.appendChild(frag);
    }

    if (matches.length > 0) {
      const firstRel = matches[0];
      const firstVh = vaHitByRel[firstRel] || null;
      const firstHl = firstVh ? firstVh.queryVa || firstVh.funcVa : highlightHint;
      loadDecompiledFile(firstRel, false, firstHl);
    } else {
      decompCurrentRel = "";
      decompCurrentContent = "";
      decompCurrentLines = [];
      if ($("decompFilePath")) $("decompFilePath").textContent = "Không có tệp khớp";
      if ($("decompFileMeta")) $("decompFileMeta").textContent = "";
      if ($("decompTruncBadge")) $("decompTruncBadge").classList.add("hidden");
      if ($("btnDecompLoadFull")) $("btnDecompLoadFull").classList.add("hidden");
      setDecompPlaceholderMessage("// No matching file found.");
    }
  }

  async function loadDecompiledFile(rel, loadFull = false, highlightToken = "") {
    const seq = ++decompReadSeq;
    decompCurrentRel = rel;
    document.querySelectorAll("#decompFileList .decomp-file-item").forEach((el) => {
      el.classList.toggle("active", el.dataset.rel === rel);
    });
    if ($("decompFilePath")) $("decompFilePath").textContent = `decompiled_apk_obb/${rel}`;
    if ($("decompFileMeta")) $("decompFileMeta").textContent = "Đang tải...";
    setDecompPlaceholderMessage(`// Loading ${rel} ...`);

    const url = `/api/decompiled/read?rel=${encodeURIComponent(rel)}${loadFull ? "&full=1" : ""}`;
    const r = await fetch(url);
    const out = await r.json();
    if (seq !== decompReadSeq) return;
    if (!r.ok || out.error) {
      const errMsg = out.error || "Lỗi đọc tệp.";
      if ($("decompFileMeta")) $("decompFileMeta").textContent = "";
      setDecompPlaceholderMessage(errMsg);
      setStatus(errMsg, true);
      return;
    }

    decompCurrentRel = out.rel || rel;
    decompCurrentContent = out.content || "";
    const isTrunc = Boolean(out.truncated);
    const lineCnt = out.lineCount || (decompCurrentContent ? decompCurrentContent.split("\n").length : 0);

    if ($("decompFilePath")) $("decompFilePath").textContent = `decompiled_apk_obb/${decompCurrentRel}`;
    if ($("decompFileMeta")) {
      $("decompFileMeta").textContent = `${formatByteSize(out.size || 0)} · ${lineCnt} dòng`;
    }
    if ($("decompTruncBadge")) {
      $("decompTruncBadge").classList.toggle("hidden", !isTrunc);
    }
    if ($("btnDecompLoadFull")) {
      $("btnDecompLoadFull").classList.toggle("hidden", !isTrunc);
    }
    if ($("decompCodeViewer")) {
      $("decompCodeViewer").value =
        `// PATH: decompiled_apk_obb/${decompCurrentRel} (${(out.size || 0).toLocaleString()} bytes)${isTrunc ? " [256KB preview]" : ""}\n` +
        decompCurrentContent;
    }

    if (!loadFull && isTrunc && highlightToken && findMatchingLineIndex(decompCurrentContent.split("\n"), highlightToken, -1) < 0) {
      return loadDecompiledFile(decompCurrentRel, true, highlightToken);
    }
    renderDecompCodeView(decompCurrentContent, highlightToken);
    if (loadFull) {
      setStatus(`Đã tải toàn bộ: ${decompCurrentRel} (${formatByteSize(out.size || 0)})`);
    }
  }

  function runInFileJump(rawInput) {
    const q = String(rawInput || "").trim();
    if (!q || !decompCurrentLines.length) return;
    const startAfter = q === decompLastFindQuery && q.charAt(0) !== ":" ? decompLastFindLine : -1;
    const idx = findMatchingLineIndex(decompCurrentLines, q, startAfter);
    if (idx < 0) {
      setStatus("Không tìm thấy dòng khớp trong tệp hiện tại.", true);
      return;
    }
    renderDecompCodeView(decompCurrentContent, `:${idx + 1}`);
    decompLastFindLine = idx;
    decompLastFindQuery = q;
    setStatus(`Đã nhảy tới dòng ${idx + 1}.`);
  }

  function bindModal() {
    $("btnOpenModal").onclick = () => {
      $("openLevelModal").classList.remove("hidden");
      renderModalLevels();
    };
    $("btnCloseModal").onclick = () => $("openLevelModal").classList.add("hidden");
    $("openLevelModal").onclick = (ev) => {
      if (ev.target === $("openLevelModal")) $("openLevelModal").classList.add("hidden");
    };
    document.querySelectorAll(".src-tab").forEach((b) => {
      b.onclick = () => {
        document.querySelectorAll(".src-tab").forEach((x) => x.classList.remove("active"));
        b.classList.add("active");
        modalSource = b.dataset.src;
        renderModalLevels();
      };
    });
    $("modalSearch").oninput = renderModalLevels;

    // the system's own open dialogs (a file, or a whole folder listed in its own tab)
    $("btnPickLevelFile").onclick = () => $("inpLevelFile").click();
    $("btnPickLevelFolder").onclick = () => $("inpLevelFolder").click();
    $("inpLevelFile").onchange = (ev) => {
      const file = ev.target.files && ev.target.files[0];
      ev.target.value = "";
      if (file) openLevelFile(file);
    };
    $("inpLevelFolder").onchange = (ev) => {
      const files = Array.from(ev.target.files || []);
      ev.target.value = "";
      listPickedFolder(files);
    };

    // A level file dragged in from Explorer opens like a picked one; without this the browser would leave the editor
    // to show it. The cursor dialog takes its own files.
    const isLevelDrag = (ev) => Boolean(ev.dataTransfer && Array.from(ev.dataTransfer.types || []).includes("Files")
      && !(ev.target.closest && ev.target.closest("#cursorConfigModal")));
    window.addEventListener("dragover", (ev) => {
      if (isLevelDrag(ev)) ev.preventDefault();
    });
    window.addEventListener("drop", (ev) => {
      if (!isLevelDrag(ev)) return;
      ev.preventDefault();
      const file = Array.from(ev.dataTransfer.files || []).find((f) => /\.(json|xlsx)$/i.test(f.name));
      if (file) openLevelFile(file);
      else setStatus("Chỉ mở được tệp màn chơi .json hoặc ELM .xlsx.", true);
    });

    if ($("btnDecompiledModal")) {
      $("btnDecompiledModal").onclick = () => {
        const curQ = $("decompSearchInput") ? $("decompSearchInput").value : "";
        openDecompiledViewer(curQ, decompActiveCat, "");
      };
      $("btnCloseDecompModal").onclick = () => $("decompiledModal").classList.add("hidden");
      $("decompiledModal").onclick = (ev) => {
        if (ev.target === $("decompiledModal")) $("decompiledModal").classList.add("hidden");
      };

      if ($("decompSearchInput")) {
        $("decompSearchInput").oninput = () => {
          if (decompSearchTimer) clearTimeout(decompSearchTimer);
          decompSearchTimer = setTimeout(() => {
            decompSearchTimer = null;
            runDecompiledSearch($("decompSearchInput").value, decompActiveCat, "");
          }, 80);
        };
        $("decompSearchInput").onkeydown = (ev) => {
          if (ev.key === "Enter") {
            if (decompSearchTimer) {
              clearTimeout(decompSearchTimer);
              decompSearchTimer = null;
            }
            const val = $("decompSearchInput").value;
            runDecompiledSearch(val, decompActiveCat, val);
          }
        };
      }

      document.querySelectorAll("#decompCatBar .decomp-pill[data-dcat]").forEach((btn) => {
        btn.onclick = () => {
          decompActiveCat = btn.dataset.dcat || "all";
          syncDecompCategoryPills();
          runDecompiledSearch($("decompSearchInput") ? $("decompSearchInput").value : "", decompActiveCat, "");
        };
      });

      document.querySelectorAll("[data-dq]").forEach((btn) => {
        btn.onclick = () => {
          $("decompSearchInput").value = btn.dataset.dq;
          runDecompiledSearch(btn.dataset.dq, "all", "");
        };
      });

      if ($("btnDecompLoadFull")) {
        $("btnDecompLoadFull").onclick = () => {
          if (decompCurrentRel) {
            const hl = $("decompInFileFind") ? $("decompInFileFind").value.trim() : "";
            loadDecompiledFile(decompCurrentRel, true, hl);
          }
        };
      }

      if ($("btnDecompCopyCode")) {
        $("btnDecompCopyCode").onclick = () => {
          const codeTxt = decompCurrentContent || ($("decompCodeViewer") ? $("decompCodeViewer").value : "");
          if (navigator.clipboard && typeof navigator.clipboard.writeText === "function") {
            navigator.clipboard.writeText(codeTxt);
          }
          setStatus("Đã sao chép mã nguồn.");
        };
      }

      if ($("decompInFileFind")) {
        $("decompInFileFind").onkeydown = (ev) => {
          if (ev.key === "Enter") {
            runInFileJump($("decompInFileFind").value);
          }
        };
        $("decompInFileFind").onchange = () => {
          runInFileJump($("decompInFileFind").value);
        };
      }

      if ($("decompCodePre")) {
        $("decompCodePre").onclick = (ev) => {
          const tgt = ev.target;
          if (tgt && tgt.dataset && tgt.dataset.va) {
            const va = tgt.dataset.va;
            const localDefIdx = findDefinitionLineIndex(decompCurrentLines, va);
            if (localDefIdx >= 0) {
              renderDecompCodeView(decompCurrentContent, `:${localDefIdx + 1}`);
              setStatus(`Đã nhảy tới định nghĩa ${va} tại dòng ${localDefIdx + 1}.`);
              return;
            }
            decompActiveCat = "all";
            syncDecompCategoryPills();
            if ($("decompSearchInput")) $("decompSearchInput").value = va;
            runDecompiledSearch(va, "all", va);
          }
        };
      }
    }
  }

  // Level names sort by their numbers (FUTURE2 before FUTURE10): digit runs compare as numbers, the text between
  // them as text, and a shorter world name comes first (every EGYPT<n> before EGYPT_NIGHT<n>).
  function compareLevelNames(a, b) {
    const ta = String(a).toUpperCase().match(/\d+|\D+/g) || [];
    const tb = String(b).toUpperCase().match(/\d+|\D+/g) || [];
    for (let i = 0; i < ta.length && i < tb.length; i++) {
      if (ta[i] === tb[i]) continue;
      if (/^\d/.test(ta[i]) && /^\d/.test(tb[i])) {
        const diff = Number(ta[i]) - Number(tb[i]);
        if (diff) return diff;
        continue;
      }
      return ta[i] < tb[i] ? -1 : 1;
    }
    return ta.length - tb.length;
  }

  // the level the server has just read becomes the one being edited
  function showOpenedLevel(out) {
    STATE = out.state;
    selectedWaveIdx = 0;
    gravPickTarget = null;
    openWaveActionEditors = {};
    rawJsonEditedByUser = false;
    rawJsonDirtyFromEditor = true;
    $("openLevelModal").classList.add("hidden");
    syncUIFromState();
    if (out.validation) renderValidationStrip(out.validation, STATE.source);
    if (SIM && SIM.mode === "battle") SIM.resetWithState(STATE);
  }

  // A level file from anywhere on the machine: picked in the system's dialog, listed from a chosen folder, or dragged
  // in. It is read here, so "Lưu tệp" keeps writing into the editor's folder and leaves the original alone.
  async function openLevelFile(file) {
    if (/\.xlsx$/i.test(file.name)) {
      $("openLevelModal").classList.add("hidden");
      await importElmXlsxFile(file);
      return;
    }
    let doc;
    let text = "";
    try {
      text = await file.text();
      doc = JSON.parse(text);
    } catch (err) {
      const loc = describeJsonSyntaxError(text, err);
      const at = loc.line !== null ? ` (dòng ${loc.line}, cột ${loc.col})` : "";
      setStatus(`Lỗi cú pháp JSON trong ${file.name}${at}: ${loc.detail}`, true);
      return;
    }
    if (!doc || !Array.isArray(doc.objects)) {
      setStatus(`${file.name} không phải tệp màn chơi (không có "objects").`, true);
      return;
    }
    await withLevelScreen(async () => {
      try {
        const r = await fetch("/api/levels/import_raw", {
          method: "POST",
          headers: { "Content-Type": "application/json" },
          body: JSON.stringify({ levelJson: doc }),
        });
        const out = await r.json();
        if (!r.ok || out.error || !out.state) throw new Error(out.error || `HTTP ${r.status}`);
        showOpenedLevel(out);
        $("saveFilename").value = file.name;
        setStatus(`Đã mở: ${file.name} (${STATE.waves.length} đợt)`);
      } catch (err) {
        setStatus(err.message || "Không mở được tệp!", true);
      }
    });
  }

  function listPickedFolder(files) {
    const levels = files.filter((f) => /\.(json|xlsx)$/i.test(f.name));
    if (!levels.length) {
      setStatus("Thư mục không có tệp màn chơi (.json hoặc .xlsx).", true);
      return;
    }
    const folder = String(levels[0].webkitRelativePath || "").split("/")[0];
    pickedLevelFiles = levels.map((f) => {
      const rel = String(f.webkitRelativePath || f.name).split("/").slice(1).join("/") || f.name;
      return { name: rel, path: rel, size: f.size, file: f };
    });
    const tab = $("tabPickedFolder");
    tab.textContent = `Thư mục: ${folder}`;
    tab.title = folder;
    tab.classList.remove("hidden");
    tab.click();
  }

  function renderModalLevels() {
    const q = $("modalSearch").value.trim().toLowerCase();
    const list = (modalSource === "picked" ? pickedLevelFiles : LEVELS_INDEX[modalSource]) || [];
    const filtered = list
      .filter((x) => !q || x.name.toLowerCase().indexOf(q) >= 0 || x.path.toLowerCase().indexOf(q) >= 0)
      .sort((a, b) => compareLevelNames(a.name, b.name));
    const box = $("modalLevelList");
    box.innerHTML = "";
    const frag = document.createDocumentFragment();
    // this tab only has the .json files lying in the editor's own folder; with none there, say where else to look
    if (modalSource === "workspace" && !list.length) {
      const note = document.createElement("div");
      note.className = "dlg-empty";
      const text = document.createElement("div");
      text.textContent = "Thư mục của editor chưa có tệp .json nào. Chọn tệp ở nơi khác trên máy, hoặc kéo thả tệp vào đây.";
      const pick = document.createElement("button");
      pick.type = "button";
      pick.className = "tbtn";
      pick.textContent = "Chọn tệp...";
      pick.onclick = () => $("inpLevelFile").click();
      note.append(text, pick);
      frag.appendChild(note);
    }
    for (let i = 0; i < filtered.length; i++) {
      const item = filtered[i];
      const div = document.createElement("div");
      div.className = "lvl-row";
      const nameEl = document.createElement("strong");
      nameEl.title = item.path;
      nameEl.textContent = item.name;
      const sizeEl = document.createElement("span");
      sizeEl.style.cssText = "color:#858598;flex-shrink:0";
      sizeEl.textContent = modalSource === "obb" ? "OBB" : Math.round((item.size || 0) / 1024) + "K";
      div.append(nameEl, sizeEl);
      div.onclick = item.file ? () => openLevelFile(item.file) : () => withLevelScreen(async () => {
        const r = await fetch(`/api/levels/load?source=${modalSource}&path=${encodeURIComponent(item.path)}`);
        const out = await r.json();
        if (!r.ok || out.error) {
          setStatus(out.error || "Không mở được tệp!", true);
          return;
        }
        showOpenedLevel(out);
        setStatus(`Đã mở: ${item.path} (${STATE.waves.length} đợt)`);
        // a <WORLD>_DANGERROOM level of the game: its run screen (the server answers with one of its variants)
        if (modalSource === "obb" && window.SolsticeDangerRoom) window.SolsticeDangerRoom.open(item.path);
      });
      frag.appendChild(div);
    }
    box.appendChild(frag);
  }

  /* ===================== v142 UNDO/REDO, SHORTCUTS, AUDIO PILL & :8766 HEALTH MONITOR ===================== */
  const UNDO_LIMIT = 40;
  const undoStack = [];
  const redoStack = [];
  // {json: the edited parts, source / floats: the level file they belong to}.  Loads and whole-level changes put a
  // new STATE.source in place (they never edit the old one), so the object itself is kept instead of a copy.
  let lastSnapshot = null;
  let suppressHistoryCapture = false;

  function captureEditorHistorySnapshot() {
    if (suppressHistoryCapture || !STATE) return;
    let snap = "";
    try {
      snap = JSON.stringify({
        meta: STATE.meta,
        seedBank: STATE.seedBank,
        challenges: STATE.challenges,
        lawn: STATE.lawn,
        waveConfig: STATE.waveConfig,
        waves: STATE.waves,
      });
    } catch (_e) {
      return;
    }
    const entry = { json: snap, source: STATE.source, floats: STATE.sourceFloatPaths };
    if (!lastSnapshot) {
      lastSnapshot = entry;
      updateUndoRedoButtons();
      return;
    }
    if (snap === lastSnapshot.json && entry.source === lastSnapshot.source) return;
    undoStack.push(lastSnapshot);
    if (undoStack.length > UNDO_LIMIT) undoStack.shift();
    redoStack.length = 0;
    lastSnapshot = entry;
    updateUndoRedoButtons();
  }

  function restoreEditorSnapshot(entry) {
    if (!entry || !STATE) return;
    try {
      const parsed = JSON.parse(entry.json);
      suppressHistoryCapture = true;
      Object.assign(STATE, parsed);
      for (const [key, val] of [["source", entry.source], ["sourceFloatPaths", entry.floats]]) {
        if (val === undefined) delete STATE[key];
        else STATE[key] = val;
      }
      lastSnapshot = entry;
      rawJsonDirtyFromEditor = true;
      if (selectedWaveIdx >= (STATE.waves || []).length) {
        selectedWaveIdx = Math.max(0, (STATE.waves || []).length - 1);
      }
      syncUIFromState();
      if ($("inpWaveFlagIntQuick") && STATE.waveConfig) {
        $("inpWaveFlagIntQuick").value = STATE.waveConfig.flagInterval ?? "";
      }
      syncCanvasPreview();
      scheduleLiveJsonRefresh();
    } catch (_e) {
    } finally {
      suppressHistoryCapture = false;
      updateUndoRedoButtons();
    }
  }

  function performEditorUndo() {
    if (!undoStack.length) return;
    if (lastSnapshot) redoStack.push(lastSnapshot);
    const prev = undoStack.pop();
    restoreEditorSnapshot(prev);
    setStatus("Đã hoàn tác (Undo).");
  }

  function performEditorRedo() {
    if (!redoStack.length) return;
    if (lastSnapshot) undoStack.push(lastSnapshot);
    const nxt = redoStack.pop();
    restoreEditorSnapshot(nxt);
    setStatus("Đã làm lại (Redo).");
  }

  function updateUndoRedoButtons() {
    if ($("btnUndo")) $("btnUndo").disabled = undoStack.length === 0;
    if ($("btnRedo")) $("btnRedo").disabled = redoStack.length === 0;
  }

  // at this level because "New level" calls it too, outside setupV142Enhancements
  function syncQuickFlagFromState() {
    const qFlag = $("inpWaveFlagIntQuick");
    if (!qFlag || !STATE || !STATE.waveConfig) return;
    qFlag.value = STATE.waveConfig.flagInterval ?? "";
  }

  function setupV142Enhancements() {
    if (setupV142Enhancements._bound) return;
    setupV142Enhancements._bound = true;

    // 1. Sync PvZ2Audio catalog & volumes + topbar Audio button
    if (window.PvZ2Audio && CATALOG) {
      window.PvZ2Audio.attachCatalog(CATALOG);
      if (SIM) window.PvZ2Audio.applyVolumesToBoard(SIM);
    }
    const audioBtn = $("btnAudioToggle");
    const refreshAudioBtn = () => {
      if (!audioBtn || !window.PvZ2Audio) return;
      const isMuted = window.PvZ2Audio.muted;
      audioBtn.classList.toggle("muted", isMuted);
      audioBtn.classList.toggle("active-sfx", !isMuted && Boolean(window.PvZ2Audio.wavBaseRoute || window.PvZ2Audio.hasBackendEventApi));
      // the game's speaker, struck out with its red X while muted (game_icons.mjs has the same pictures)
      const pic = (id) => `<img class="gico" alt="" draggable="false" src="/api/asset/ui/${id}.png">`;
      const speaker = pic("IMAGE_EFFECTS_80S_SPEAKER_80S_SPEAKER_43X64");
      audioBtn.innerHTML = isMuted
        ? `<span class="gico-stack">${speaker}${pic("IMAGE_UI_DANGERROOM_RED_X")}</span>Tắt tiếng`
        : `${speaker}Âm thanh`;
    };
    if (audioBtn && window.PvZ2Audio) {
      refreshAudioBtn();
      audioBtn.addEventListener("click", () => {
        window.PvZ2Audio.toggleMuted();
        refreshAudioBtn();
      });
      window.addEventListener("solstice-audio-ready", refreshAudioBtn);
    }

    // 2. Undo / Redo buttons + lightweight snapshot hook on editor interactions
    if ($("btnUndo")) $("btnUndo").addEventListener("click", performEditorUndo);
    if ($("btnRedo")) $("btnRedo").addEventListener("click", performEditorRedo);
    captureEditorHistorySnapshot();
    document.addEventListener("pointerup", () => setTimeout(captureEditorHistorySnapshot, 20), { passive: true });
    document.addEventListener("change", () => setTimeout(captureEditorHistorySnapshot, 20), { passive: true });

    // 3. Quick FlagInterval sync in WaveManager trigger bar
    const qFlag = $("inpWaveFlagIntQuick");
    const mainFlag = $("inpFlagInterval");
    syncQuickFlagFromState();
    if (qFlag) {
      qFlag.addEventListener("input", () => {
        if (!STATE) return;
        if (!STATE.waveConfig) STATE.waveConfig = {};
        const v = qFlag.value.trim();
        STATE.waveConfig.flagInterval = v === "" ? null : Math.max(1, parseInt(v, 10) || 1);
        if (mainFlag) mainFlag.value = qFlag.value;
        syncCanvasPreview();
        scheduleLiveJsonRefresh();
      });
    }
    if (mainFlag && qFlag) {
      mainFlag.addEventListener("input", () => { qFlag.value = mainFlag.value; });
    }

    // 4. Instant New Level (1-click creation without confirmation gate)

    // 5. Global Desktop Keyboard Shortcuts (Ctrl+Z, Ctrl+Y, Ctrl+S, Escape); battle keys, Space included, are keymap.mjs
    window.addEventListener("keydown", (ev) => {
      const tag = (ev.target && ev.target.tagName) ? ev.target.tagName.toUpperCase() : "";
      const inInput = tag === "INPUT" || tag === "TEXTAREA" || tag === "SELECT" || Boolean(ev.target && ev.target.isContentEditable);
      if ((ev.ctrlKey || ev.metaKey) && !ev.altKey) {
        const k = ev.key.toLowerCase();
        if (k === "s") {
          ev.preventDefault();
          if ($("btnSaveDisk")) $("btnSaveDisk").click();
          return;
        }
        if (!inInput && k === "z" && !ev.shiftKey) {
          ev.preventDefault();
          performEditorUndo();
          return;
        }
        if (!inInput && (k === "y" || (k === "z" && ev.shiftKey))) {
          ev.preventDefault();
          performEditorRedo();
          return;
        }
      }
      if (inInput) return;
      if (ev.key === "Escape") {
        if ($("tileInspector") && !$("tileInspector").classList.contains("hidden")) {
          $("tileInspector").classList.add("hidden");
        } else if (activeBrush) {
          setBrush(null);
        }
      }
    });

    // The page is newer than the running server (its animation data lacks what the engine needs): only a restart helps
    window.addEventListener("solstice-old-server", () => { if ($("serverOldBanner")) $("serverOldBanner").classList.remove("hidden"); }, { once: true });

    // 6. Server :8766 offline / auto-reconnect watchdog (prevents blank cached tab confusion in Brave/Edge). Pings the
    // tiny GET /api/health (HEAD on /api/catalog answered 501 and showed the banner while the server was fine); only a
    // network failure or a 4 s timeout counts, and only twice in a row, so a quick server restart does not flash it.
    const banner = $("serverOfflineBanner");
    if (banner && typeof fetch === "function") {
      let wasOffline = !CATALOG;
      let misses = 0;
      const checkHealth = async () => {
        if (document.hidden) return;
        let up = false;
        const ctl = typeof AbortController === "function" ? new AbortController() : null;
        const timer = ctl ? setTimeout(() => ctl.abort(), 4000) : null;
        try {
          const r = await fetch("/api/health", { cache: "no-store", signal: ctl ? ctl.signal : undefined });
          up = Boolean(r);
        } catch (_err) {
          up = false;
        }
        if (timer) clearTimeout(timer);
        if (up) {
          misses = 0;
          if (wasOffline) {
            wasOffline = false;
            banner.classList.add("hidden");
            if (!CATALOG) window.location.reload();
          }
          return;
        }
        misses += 1;
        if (misses >= 2 || !CATALOG) {
          wasOffline = true;
          banner.classList.remove("hidden");
        }
      };
      setInterval(checkHealth, 6000);
    }
  }

  function bootSolsticeApp() {
    if (window.__SOLSTICE_APP_STARTED__) return;
    window.__SOLSTICE_APP_STARTED__ = true;
    init()
      .then(() => {
        try { setupV142Enhancements(); } catch (_e) {}
      })
      .catch((err) => {
        if (window.SolsticeBoot) window.SolsticeBoot.finish(); // show the editor with its error banner
        try { setStatus(`Lỗi kết nối server (:8766): ${err && err.message ? err.message : err}`, true); } catch (_e) {}
        if ($("serverOfflineBanner")) $("serverOfflineBanner").classList.remove("hidden");
        try { setupV142Enhancements(); } catch (_e) {}
      });
  }
  if (document.readyState === "loading") {
    window.addEventListener("DOMContentLoaded", bootSolsticeApp);
  } else {
    bootSolsticeApp();
  }
})();

