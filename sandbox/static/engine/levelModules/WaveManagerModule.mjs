import { addOffLawnGridItem } from "../board/OffLawnObjective.mjs";
import { beginNativeSunWave } from "./EconomySystem.mjs";
import { beginNativeSproutWave } from "./SproutWaveRuntime.mjs";
import {nativeShuffle,nativeIntRange,NativeMt19937} from "../core/NativeRandom.mjs";
/* APK WaveManagerModule & WaveAction Dispatcher (engine/levelModules/WaveManagerModule.mjs) */
import { pickLaneForZombie } from "../board/SpawnLanes.mjs";
import { enqueueDeferredWaveAction, isDeferredWaveAction } from "../board/DeferredActions.mjs";
import { applyTidalChange } from "./TideRuntime.mjs";
import { getPortalTypeForWorld, openPortalFromWave, throwPlantsOut } from "../gridItems/PortalSystem.mjs";
import { spawnNativeGridWaveEffect,removeNativeGridWaveClasses } from "../gridItems/NativeGridWaveEffect.mjs";
import { gridItemCellOk } from "../gridItems/GridItemSystem.mjs";
import { difficultySwap } from "./LawnSetupModules.mjs";
import { registeredWhackPuddles, resetWhackPuddleReservation } from "./WhackPuddleRegistry.mjs";

// The jam names JamStageMechanic accepts from wave events (static list at 0x258b080 in libPVZ2.so)
const ENGINE_JAM_NAMES = Object.freeze(["jam_ballad", "jam_metal", "jam_pop", "jam_punk", "jam_rap", "jam_8bit"]);

// g_app +0x9f8: time(0) kept once when the app starts
const APP_START_SECONDS = Math.floor(Date.now() / 1000);

function crc32(text) {
  let c = ~0;
  for (const byte of new TextEncoder().encode(text)) {
    c ^= byte;
    for (let k = 0; k < 8; k++) c = (c >>> 1) ^ (c & 1 ? 0xedb88320 : 0);
  }
  return ~c >>> 0;
}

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
        SpawnWhackAZombiesProperties: ["SpawnWhackAZombiesProperties", "SpawnZombiesDelayedFromGridItemsProps", "SpawnZombiesFromGridItemSpawnerProps", "SpawnZombiesJitteredWaveActionProps", "ZombieSpawnerActionProps", "WaveActionProperties"],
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

    // SpawnZombiesJitteredWaveAction::vfunc_28 (0x5e0e70): Row 1-5, "prev" = the lane of the zombie before it in the same action
    // (lane 1 when there is none), no Row = Board sub_aaf0a8 picks
    _h3_resolveStatefulRow(rawRow, rowTracker, zombieId = "", rng = null) {
      if (typeof rawRow === "string" && rawRow.trim().toLowerCase() === "prev") {
        return rowTracker ? rowTracker.prev : 0;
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
            const lane = rng ? 0 : rounded - 1;
            if(rowTracker&&rng)rowTracker.prev=lane;
            return lane;
          }
        }
      }
      const pickedLane = pickLaneForZombie(this, zombieId, rng);
      if (rowTracker) rowTracker.prev = pickedLane;
      return pickedLane;
    },

    // Where a wave zombie comes in (screen px): the stage's spawn x (StageModule::vfunc_25 0x681a50 = 820) plus its
    // HitRect width (vfunc_27 0x5e1098), then sub_5e011c 0x5e011c adds random(0, 30) and its row's offset, and the row
    // moves on by 80 plus the pattern's RowBetweenOffset
    _h3_waveEntryX(zombieId, lane, rowOffsets, pattern = null, jitterOffsets = null) {
      const spec = this._h3_resolveZombieSpec(zombieId);
      const hitRect = spec ? spec.getProp("HitRect") : null;
      const stageX = this.m_stageModule?.getStageZombieSpawnRightX?.(lane, this) ?? 820;
      // 5e0214..5e0284 resolve JitterOffsets (+0x98): defaults 80/30.
      const jitter = Number(jitterOffsets?.ZombieSpawningRandomJitter ?? 30)|0;
      const increment = Number(jitterOffsets?.ZombieSpawningOffsetIncrement ?? 80)|0;
      const raw = this._h3_waveRandomStream().legacy31();
      // ARM UDIV by zero returns 0; 1557fc0 remainder is then raw31.
      let boardX = stageX + Number((hitRect && hitRect.mWidth) || 0) + (jitter>0 ? raw%jitter : raw);
      if (lane >= 0 && lane < ROWS) {
        boardX += rowOffsets[lane];
        rowOffsets[lane] += increment + (pattern ? Number(pattern.RowBetweenOffset[lane] ?? 0) : 0);
      }
      // ZombieBull::vfunc_49 0xae3020 (Bull Veteran inherits it) sets x back to 920 when the bull joins the board,
      // after the wave has placed it (sub_5e011c), so a bull is not behind the zombies listed before it
      if (spec && Array.isArray(spec.classChain) && spec.classChain.includes("ZombieBull")) boardX = 920;
      return this._boardToScreenX(boardX);
    },

    _h3_resolveJitterOffsets(ref) {
      if (!ref) return null;
      const obj=typeof ref==="object" ? ref : null;
      if (obj) return obj.objdata??obj;
      const idx=this._h3_ensureZombieEngineIndex();
      const alias=this._h3_parseRtid(ref)?.alias??String(ref);
      const loc=idx.localObjectsByAlias.get(alias)||idx.localObjectsByAlias.get(alias.toLowerCase());
      if (loc?.objdata) return loc.objdata;
      for(const sheet of this.catalog?.propertySheets??[]) {
        if (sheet.id===alias||sheet.aliases?.includes(alias)) return sheet.obb?.objdata??null;
      }
      return null;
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

    // SpawnZombiesJitteredWaveAction 5e0dc8: dynamic difficulty index
    // (8d2660 returns 999 when disabled, index3 for normalized feature).
    // The host may supply its actual mapped difficulty; otherwise disabled.
    _h3_resolveJitterPlantfoodCount(fields) {
      const flags=this.hooks?.nativeLiveFeatureToggles??this.catalog?.solsticeRules?.liveFeatureToggles??{DynamicDifficulty:true,DynamicDifficultyNormalize:true};
      let difficulty=this.hooks?.nativeDynamicDifficultyIndex;
      if(difficulty===undefined) {
        // 8d2660: disabled->999; normalized->3; otherwise profile
        // PlayerInfo.dli.l signed short minus 1 (12442c4/10b09ac).
        if(!flags.DynamicDifficulty)difficulty=999;
        else if(flags.DynamicDifficultyNormalize)difficulty=3;
        else if(Number.isInteger(this.hooks?.nativePlayerInfo?.dli?.l))difficulty=this.hooks.nativePlayerInfo.dli.l-1;
        else {this._nativeDifficultyFault="Non-normalized native difficulty requires PlayerInfo.dli.l";difficulty=999;}
      }
      difficulty=Number(difficulty)|0;
      const dyn=fields?.DynamicPlantfood;
      return Number(Array.isArray(dyn)&&difficulty>=0&&difficulty<dyn.length?dyn[difficulty]:fields?.AdditionalPlantfood??0)|0;
    },
    // 5dfd5c..5dfee0 decrements only eligible CanSpawnPlantFood, in
    // authored spawn order. No shuffle and no RNG draw for these carriers.
    _h3_nativeJitterPfIndices(entries,count) {
      const selected=new Set();
      for(let i=0;i<entries.length&&count>0;i++) {
        if(this._h3_resolveZombieSpec(entries[i].id)?.getProp("CanSpawnPlantFood")===true){selected.add(i);count--;}
      }
      return selected;
    },

    // Storm a748b0..a74998 / Hamster d0faa0..d0fd04: OR authored
    // HasPlantfood with remaining AdditionalPlantfood; decrement only
    // when the authored flag was false. No CanSpawnPlantFood check.
    _h3_nativeStormPfIndices(entries,count,rawInstructions) {
      const selected=new Set();
      for(let i=0;i<entries.length;i++) {
        const explicit=Boolean(rawInstructions?.[i]?.HasPlantfood??entries[i].hasPlantfood);
        if(explicit||count>0) selected.add(i);
        if(!explicit&&count>0)count--;
      }
      return selected;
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
          out.push({ id: zAlias, row: rawRow, hasPlantfood:Boolean(item.HasPlantfood??item.hasPlantfood) });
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

    // WaveManager sub_8d5820 (0x8d5820): the next wave comes early once the current wave's remaining health is at most
    // int(random(MinNextWaveHealthPercentage, MaxNextWaveHealthPercentage) * the wave's health). A level that leaves
    // them out gets the mod's DefaultWaveManagerProperties (0.24 / 0.32), which the property constructor (0x8ce71c)
    // copies over its own 0.7 / 0.85
    _rollNextWaveHpThreshold() {
      const wc = (this.state && this.state.waveConfig) || {};
      const defs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults.WaveManagerProperties) || {};
      const lo = Number(wc.minNextWaveHp ?? defs.MinNextWaveHealthPercentage ?? 0.24);
      const hi = Number(wc.maxNextWaveHp ?? defs.MaxNextWaveHealthPercentage ?? 0.32);
      // 8d5ad8 -> 15580a8: signed f32 delta, double raw31 ratio, f32 add.
      return Math.fround(Math.fround(lo)+Math.fround(this._h3_waveRandomStream().legacy31()/2147483647*Math.fround(Math.fround(hi)-Math.fround(lo))));
    },

    // What the wave adds up is Zombie::vfunc_54 (0xc4126c): body health and the zombie's own shield, not its armor.
    // ZombieModernNewspaper (0xbbea44), ZombieZCorpHelpdesk (0xbedd38) and ZombiePoncho (0xaeee44) add theirs.
    _h3_waveHpCountsArmor(classChain) {
      return ["ZombieModernNewspaper", "ZombieZCorpHelpdesk", "ZombiePoncho"].some((c) => classChain.includes(c));
    },

    _h3_zombieWaveHp(z) {
      const armorToo = this._h3_waveHpCountsArmor(z.classChain || []);
      return Math.max(0, Math.trunc(z.hp || 0)) + (armorToo ? Math.max(0, Math.trunc(z.armorHp || 0)) : 0);
    },

    // sub_1405e70 (0x1405e70): the health of the current wave's zombies still alive, those that can surrender included (it
    // only leaves out the dying ones, 0xc3e204, and the ones on the plant side: RealObject +0x24 bit 0, which hypnosis
    // sets through sub_10b013c(zombie, 1) in sub_c41d3c). The same function gives the wave's starting health (0x8d5820).
    // The engine creates all of a wave's zombies at once, so the ones the sandbox still has to bring on count with their
    // full health
    _h3_currentWaveRemainingHp() {
      const idx = this.currentWaveIdx;
      let hp = 0;
      for (const z of this.zombies || []) {
        if (!z || z.waveIdx !== idx || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized) continue;
        hp += this._h3_zombieWaveHp(z);
      }
      const pending = (this.pendingWaveSpawns || []).some((p) => p.waveIdx === idx) ||
        (this.pendingAmbushActions || []).some((p) => isDeferredWaveAction(p) && p.waveIdx === idx);
      if (pending) hp += Math.max(0, (this.currentWavePlannedHp || 0) - (this.currentWaveSpawnedHp || 0));
      return hp;
    },

    // LevelEscalationModuleProperties with a non-empty ZombiePool (sub_a35d3c); null when the module does nothing
    _h3_escalationConfig() {
      const esc = (this.state && this.state.waveConfig && this.state.waveConfig.escalation) || {};
      if (!esc.enabled || !Array.isArray(esc.zombiePool) || !esc.zombiePool.length) return null;
      const num = (v, d) => (v === undefined || v === null || v === "" || !Number.isFinite(Number(v))) ? d : Math.trunc(Number(v));
      // constructor defaults (0xa34c88): 1 flag of 1 wave, 1 plant food, 600 points, +10 per wave, at most 9000
      return {
        flagCount: Math.max(0, num(esc.flagCount, 1)),
        wavesPerFlag: Math.max(0, num(esc.wavesPerFlag, 1)),
        plantfood: Math.max(0, num(esc.plantfoodCount, 1)),
        start: num(esc.startingPoints, 600),
        inc: num(esc.pointIncrement, 10),
        max: num(esc.maxPoints, 9000),
        pool: esc.zombiePool,
      };
    },

    // WaveManagerModuleProperties.DynamicZombies, one entry per dynamic difficulty. sub_8d2660 picks entry 3 while the
    // DynamicDifficulty and DynamicDifficultyNormalize features are on (both are in LiveFeatureToggles), and sub_8d10dc
    // adds nothing when the list has no such entry. Entry defaults (rodata 0x1bb4a30): 0, 0, 0, MaxPoints 100000
    _h3_dynamicZombiesConfig() {
      const objects = (this.state && this.state.source && this.state.source.objects) || [];
      const mod = objects.find((o) => o && o.objclass === "WaveManagerModuleProperties");
      const list = mod && mod.objdata && mod.objdata.DynamicZombies;
      const entry = Array.isArray(list) ? list[3] : null;
      if (!entry || !Array.isArray(entry.ZombiePool) || !entry.ZombiePool.length) return null;
      const num = (v, d) => (v === undefined || v === null || v === "" || !Number.isFinite(Number(v))) ? d : Math.trunc(Number(v));
      const mgr = objects.find((o) => o && o.objclass === "WaveManagerProperties");
      const suppressed = (mgr && mgr.objdata && mgr.objdata.SuppressedDynamicZombieWaves) || [];
      return {
        start: num(entry.StartingPoints, 0),
        inc: num(entry.PointIncrementPerWave, 0),
        max: num(entry.MaxPoints, 100000),
        firstWave: num(entry.StartingWave, 0),
        pool: entry.ZombiePool.map((z) => String(z).replace(/^RTID\(/, "").split("@")[0].replace(/\)$/, "")),
        suppressed: new Set(suppressed.map(Number)),
      };
    },

    // sub_8d2900 as called by sub_8d10dc: the zombies bought for each wave of the list. Points only start to grow at
    // StartingWave; a suppressed wave buys nothing but still grows them
    _h3_buildDynamicZombies(cfg, size) {
      const rng = this._h3_levelRandom();
      const types = this._h3_wavePointTypes(cfg.pool);
      const unseen = new Set(types);
      const interval = this._h3_flagWaveInterval();
      const wc = (this.state && this.state.waveConfig) || {};
      const extra = ((wc.fields && wc.fields.AdditionalFlagWaves) || wc.additionalFlagWaves || []).map(Number);
      const waves = [];
      let points = cfg.start;
      for (let i = 0; i < size; i++) {
        const picks = [];
        if (i >= cfg.firstWave) {
          if (!cfg.suppressed.has(i)) {
            const last = i === size - 1;
            const flag = last || (interval >= 1 && i % interval === interval - 1) || extra.includes(i);
            this._h3_buyWaveZombies(flag ? Math.trunc(points * 2.5) : points, types, unseen, last, picks, rng);
          }
          points = Math.min(cfg.max, points + cfg.inc);
        }
        waves.push({ zombies: picks.map((t) => t.id), plantfood: 0 });
      }
      return waves;
    },

    // The zombie types of a point pool with their price and weight, each type once
    _h3_wavePointTypes(pool) {
      const types = [];
      for (const id of pool) {
        const spec = this._h3_resolveZombieSpec(id);
        if (!spec || types.some((t) => t.id === spec.id)) continue;
        const prop = (key, d) => {
          const v = spec.getProp(key);
          return v === undefined || v === null || v === "" ? d : Number(v);
        };
        // ZombiePropertySheet (+0xbc WavePointCost, +0xc0 Weight), constructor defaults 100 and 4000
        types.push({ id: spec.id, cost: prop("WavePointCost", 100)|0, weight: prop("Weight", 4000)|0 });
      }
      return types;
    },

    // One wave of sub_8d2900. The last wave first brings in every type of the pool that has not come yet
    _h3_buyWaveZombies(budget, types, unseen, last, picks, rng) {
      if (last) {
        for (const t of unseen) {
          if (t.cost < budget) {
            picks.push(t);
            budget -= t.cost;
          }
        }
      }
      this._h3_spendEscalationPoints(budget, types, picks, rng);
      for (const t of picks) unseen.delete(t);
    },

    // 0xa35928 / 0xa35e8c -> aa3184(1) -> 111b214 -> time(NULL)
    // independently seed legacy Sexy MTRand instances for PF and zombie picks.
    // sub_aa3184(26), the seed of a level's own random zombies: the time the app started + crc32(level name) + 1 once the
    // level is beaten, so every try in one session meets the same zombies. WavesAlwaysRandomized (+0x64) asks for
    // sub_aa3184(1), the current time. The sandbox keeps no beaten levels, so nothing is added for them
    _h3_levelRandom() {
      const source = (this.state && this.state.source) || {};
      const mgr = (source.objects || []).find((o) => o && o.objclass === "WaveManagerProperties");
      if (mgr && mgr.objdata && mgr.objdata.WavesAlwaysRandomized) return this._h3_escalationRandom();
      const start = typeof this.hooks?.nativeAppStartUnixSeconds === "function"
        ? this.hooks.nativeAppStartUnixSeconds() : APP_START_SECONDS;
      const def = (source.objects || []).find((o) => o && o.objclass === "LevelDefinition");
      return new NativeMt19937((start + crc32(String((def && def.objdata && def.objdata.Name) || ""))) | 0, { legacy: true });
    },

    _h3_escalationRandom() {
      const seconds = typeof this.hooks?.nativeEscalationUnixSeconds === "function"
        ? this.hooks.nativeEscalationUnixSeconds() : Math.floor(Date.now() / 1000);
      return new NativeMt19937(seconds | 0, {legacy:true});
    },

    // 0xa35b84..b94: initialize the runtime WaveManager MTRand separately
    // after the wave list is built. It is passed to WaveAction v13 at 8d59e4,
    // and subsequently reused for the HP threshold and next-wave delay.
    _h3_waveRandomStream(reset = false) {
      if (reset || !this._nativeWaveMt) {
        const seconds = typeof this.hooks?.nativeWaveUnixSeconds === "function"
          ? this.hooks.nativeWaveUnixSeconds() : Math.floor(Date.now()/1000);
        this._nativeWaveMt = new NativeMt19937(seconds|0,{legacy:true});
      }
      return this._nativeWaveMt;
    },

    // 8d6588: prune unaffordable entries and draw legacy31 modulo signed total.
    // Native iterates type pointers in its ordered tree (addresses vary with
    // resource allocation); the JS scene has no corresponding pointer order.
    _h3_spendEscalationPoints(budget, types, picks, rng) {
      let cands = types.slice();
      while (budget > 0) {
        cands = cands.filter((t) => t.cost <= budget);
        if (!cands.length) break;
        const total = cands.reduce((sum, t) => (sum + (t.weight|0))|0, 0);
        if (total <= 0 || cands.some(t => t.cost <= 0)) {
          this._nativeEscalationFault = "Invalid nonpositive cost or total weight";
          break; // native invalid data may divide by zero or never terminate
        }
        const roll = rng ? rng.legacy31() % total : nativeIntRange(this,0,total-1);
        let cumulative = 0;
        const pick = cands.find(t => roll < (cumulative = (cumulative + (t.weight|0))|0));
        if (!pick) {this._nativeEscalationFault = "Invalid weighted distribution"; break;}
        picks.push(pick);
        budget -= pick.cost;
      }
    },

    // sub_8d2900: the zombies and plant food the module adds to each of its WavesPerFlag x FlagCount waves. size is the
    // length of the whole wave list, its last wave counts as a flag wave
    _h3_buildEscalation(cfg, size, extraFlags) {
      const total = cfg.flagCount * cfg.wavesPerFlag;
      const pfRng = this._h3_escalationRandom();
      // a35dd0..a35e68: pre-flag allotments first, remaining via separate
      // legacy modulo draws (consumes a draw even if total==1).
      const pf = new Map();
      let left = total > 0 ? cfg.plantfood : 0;
      const give = w => {pf.set(w,(pf.get(w)||0)+1);left--;};
      if (cfg.wavesPerFlag <= total && cfg.wavesPerFlag > 0) {
        for(let off=0;left>0;off+=cfg.wavesPerFlag) {
          give(cfg.wavesPerFlag-2+off);
          if (2*cfg.wavesPerFlag-1+off >= total) break;
        }
      }
      while (left>0) give(pfRng.legacy31()%total);
      const zombieRng = this._h3_escalationRandom();
      const types = this._h3_wavePointTypes(cfg.pool);
      const waves = [];
      const unseen = new Set(types);
      let points = cfg.start;
      for (let i = 0; i < total; i++) {
        const last = i === size - 1;
        const flag = last || (cfg.wavesPerFlag > 0 && i % cfg.wavesPerFlag === cfg.wavesPerFlag - 1) || extraFlags.includes(i);
        const picks = [];
        this._h3_buyWaveZombies(flag ? Math.trunc(points * 2.5) : points, types, unseen, last, picks, zombieRng);
        waves.push({ zombies: picks.map((t) => t.id), plantfood: pf.get(i)||0 });
        points = Math.min(cfg.max, points + cfg.inc);
      }
      return waves;
    },

    _h3_flagWaveInterval() {
      // the escalation module overwrites FlagWaveInterval with its WavesPerFlag (0xa35a58)
      const esc = this._h3_escalationConfig();
      if (esc) return esc.wavesPerFlag;
      const wc = (this.state && this.state.waveConfig) || {};
      const defs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults.WaveManagerProperties) || {};
      const raw = wc.flagWaveInterval ?? wc.flagInterval ?? (wc.fields && wc.fields.FlagWaveInterval);
      return raw !== undefined && raw !== null && raw !== "" ? Number(raw) : Number(defs.FlagWaveInterval ?? 10);
    },

    // The wave list (0x8d14d4) marks as flag waves (type 2) the last wave, every FlagWaveInterval-th wave and the
    // AdditionalFlagWaves (0-based wave indices)
    _h3_isFlagWave(waveIdx) {
      const total = (this.runtimeWaves || []).length;
      if (waveIdx < 0 || waveIdx >= total) return false;
      if (waveIdx === total - 1) return true;
      const iv = this._h3_flagWaveInterval();
      if (iv >= 1 && waveIdx % iv === iv - 1) return true;
      const wc = (this.state && this.state.waveConfig) || {};
      const extra = (wc.fields && wc.fields.AdditionalFlagWaves) || wc.additionalFlagWaves;
      return Array.isArray(extra) && extra.some((v) => Number(v) === waveIdx);
    },

    _buildRuntimeWaves() {
      this._nativeSproutWaves=[];
      this._nativeSunWaves=[];
      if (!this.state) {
        this.runtimeWaves = [];
        return;
      }
      const wc = this.state.waveConfig || {};
      const esc = wc.escalation || {};
      const manual = Array.isArray(this.state.waves) ? this.state.waves : [];
      const waveCountCfg = Number(wc.waveCount || 0);

      const explicitZeroWaves = !esc.enabled && manual.length === 0 && wc.waveCount === 0;
      // The engine runs min(WaveCount, listed waves), or the whole list when WaveCount is 0 (0x8d1720-0x8d17f0); a list
      // shorter than the escalation is grown to its wave count (sub_8d2900)
      const listed = manual.length && waveCountCfg > 0 ? Math.min(waveCountCfg, manual.length) : manual.length;
      const escCfg = this._h3_escalationConfig();
      const escTotal = escCfg ? escCfg.flagCount * escCfg.wavesPerFlag : 0;
      // An imported level that lists no wave and sets no WaveCount sends none, with or without a wave manager (I, Zombie,
      // boss, Vasebreaker, checkpoints). Danger rooms generate theirs at run time, not ported: they keep one stand-in
      const listsNone = !!this.state.source && manual.length === 0 && !(waveCountCfg > 0) && !escCfg
        && !(this.state.source.objects || []).some((o) => /^DangerRoom/.test(o?.objclass || ""));
      const total = explicitZeroWaves || listsNone
        ? 0
        : (manual.length < escTotal ? escTotal : Math.max(1, listed || waveCountCfg || 1));
      const extraFlags = ((wc.fields && wc.fields.AdditionalFlagWaves) || wc.additionalFlagWaves || []);
      const escWaves = escCfg
        ? this._h3_buildEscalation(escCfg, Math.max(manual.length, escTotal), Array.isArray(extraFlags) ? extraFlags.map(Number) : [])
        : [];

      const dynCfg = total > 0 ? this._h3_dynamicZombiesConfig() : null;
      const dynWaves = dynCfg ? this._h3_buildDynamicZombies(dynCfg, total) : [];

      this.runtimeWaves = [];
      for (let i = 0; i < total; i++) {
        const mw = manual[i]
          ? JSON.parse(JSON.stringify(manual[i]))
          : { actions: [], zombies: [], ambushes: [] };

        if (!Array.isArray(mw.zombies)) {
          mw.zombies = [];
          if (Array.isArray(mw.actions)) {
            const previewRowTracker = { prev: 0 };
            for (const act of mw.actions) {
              if (!act) continue;
              const chain = new Set(this._h3_waveActionChain(act.objclass, act.alias, act.domain));
              if (!chain.has("SpawnZombiesJitteredWaveActionProps") && !chain.has("StormZombieSpawnerProps")) continue;
              const zList = this._h3_expandActionZombieList(act, act.fields || {});
              for (const zItem of zList) {
                // 0 = no lane yet: it is picked when the zombie comes in
                const hasRow = zItem.row !== null && zItem.row !== undefined && zItem.row !== "";
                mw.zombies.push({
                  id: zItem.id,
                  row: hasRow ? this._h3_resolveStatefulRow(zItem.row, previewRowTracker, zItem.id) + 1 : 0,
                  count: 1,
                  plantfood: 0,
                  delay: 0,
                });
              }
            }
          }
        }

        for (const add of [escWaves[i], dynWaves[i]]) {
          if (!add || !add.zombies.length) continue;
          // a wave with actions runs only those (its zombie list is for the preview), a hand-made wave runs its list
          if (Array.isArray(mw.actions) && mw.actions.length > 0) {
            mw.actions.push({
              objclass: "SpawnZombiesJitteredWaveActionProps",
              fields: { AdditionalPlantfood: add.plantfood },
              zombies: add.zombies.map((id) => ({ id, row: null, count: 1 })),
            });
          }
          add.zombies.forEach((id, k) => mw.zombies.push({ id, row: 0, count: 1, plantfood: k < add.plantfood ? 1 : 0, delay: 0 }));
        }
        this.runtimeWaves.push(mw);
      }
      this._h3_waveRandomStream(true);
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

    // the wave health (_h3_zombieWaveHp) of a zombie that is not on the board yet
    _h3_estimateZombieWaveHp(zid) {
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
      if (!this._h3_waveHpCountsArmor(zSpec.classChain || [])) return baseHp;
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
      const ctx = waveCtx || { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } };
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

      // JamStageMechanic 0x10f2358 -> 0x10f2ec8: the first event that is one of the six jam names becomes the current
      // jam; other events and any later jam names in the same list are ignored.
      const notifEvents = getField("NotificationEvents");
      if (Array.isArray(notifEvents)) {
        const jam = notifEvents.find((ev) => ENGINE_JAM_NAMES.includes(ev));
        if (jam) this._r4_applyMusicalJam(jam);
      }

      const chain = new Set(this._h3_waveActionChain(objclass, action.alias, action.domain));
      const rowTracker = { prev: 0 };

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
          waveCtx.plannedHp += this._h3_estimateZombieWaveHp(spawnType);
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
          else enqueueDeferredWaveAction(this, { rem: d, fn: fireHeroWave });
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

        // Base slot30 0x5e1850 -> 0x5e1980 checks the actual GridTypes vector.
        // Whack slot30 0x11f4744 queries the Whack module's registered puddles instead.
        // Keep actual actor identity for delayed action's previous-grid weak handle.
        const getMatchingGrids = () => {
          const live = g => g && !g._dying && !g._r4DestructionHandled && !(g.hp <= 0 && g.maxHp > 0);
          const matches = g => {
            if (!live(g)) return false;
            const gl = String(g.id || g.TypeName || "").toLowerCase();
            if (!isWhackSpawner) return wantedSet.has(gl);
            return g.gridClass === "GridItemWhackPuddle"
              || g.classChain?.includes("GridItemWhackPuddle")
              || this.gridMap.get(gl)?.classChain?.includes("GridItemWhackPuddle");
          };
          if (isWhackSpawner) return registeredWhackPuddles(this).filter(matches).map(g=>({
            entity:g,col:Number(g.GridX ?? g.col),row:Number(g.GridY ?? g.row),
            offLawn:!this.gridItems.includes(g),
          }));
          const on = this.gridItems.filter(matches).map(g => ({ entity:g, col:g.col, row:g.row, offLawn:false }));
          // LilyPad's native GridItem may be represented by its planting proxy.
          if (!isWhackSpawner && wantedSet.has("lilypad")) {
            for (const p of this.plants) if (p && p.hp > 0
              && p.frameworkChain?.includes("PlantLilyPad") && p._linkedGridPad?.gridClass === "GridItemLilyPad") {
              if (!on.some(g => g.entity === p._linkedGridPad)) on.push({entity:p._linkedGridPad,col:p.col,row:p.row,offLawn:false});
            }
          }
          const off = (this.offLawnSimGrids || []).filter(matches).map(g => ({
            entity:g, col:Number(g.GridX ?? g.col ?? 8), row:Number(g.GridY ?? g.row ?? 6), offLawn:true,
          }));
          return [...on, ...off];
        };
        const matchingGrids = getMatchingGrids();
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

        const pfCount = this._h3_resolveJitterPlantfoodCount(fields);
        const pfSet = this._h3_nativeJitterPfIndices(zEntries,pfCount);
        // Snowie SpawnWhackAZombiesProperties callback b6ca8..b6ed8
        // has an invalid positive SunCarrierCount loop (unchanged count and
        // original vector size after erase). Stock Props has no such field.
        // Do not run invented loot allocation or reproduce invalid access.
        if(chain.has("SpawnWhackAZombiesProperties")&&Number(getField("SunCarrierCount")??0)>0)
          console.warn("Native Snowie Whack SunCarrierCount > 0 is unsupported: callback has a nonterminating selection loop.");
        const speedMult = Number((chain.has("SpawnWhackAZombiesProperties")?getField("ZombieSpeedMultiplier"):undefined) ?? 1.0) * nimbleMult;
        const waitSec = Math.max(0, Number(getField("ZombieSpawnWaitTime") || 0));
        const forcedCond = getField("ForcedCondition");
        const extraCond = getField("ZombieCondition");
        const delayed = isWhackSpawner || chain.has("SpawnZombiesDelayedFromGridItemsProps");
        const spawnOnGrid = (ze, zIdx, gCell) => {
          const overrides = {
            ...(speedMult > 0 && speedMult !== 1.0 ? { speedMultiplier: speedMult } : {}),
            ...(forcedCond && forcedCond.Condition && forcedCond.Condition !== "none" ? { forcedCondition: forcedCond } : {}),
            ...(typeof extraCond === "string" && extraCond && extraCond !== "none" ? { forcedCondition: { Condition: extraCond, Duration: 10.0 } } : {}),
            ...(gCell.offLawn ? { allowOffLawnRow: true } : {}),
            riseFromGridItem: true,
          };
          if (gCell.offLawn || gCell.row >= ROWS) {
            this.spawnZombie(ze.id, gCell.row, LAWN_X + (gCell.col + 0.5) * CELL_W, pfSet.has(zIdx), overrides);
          } else {
            this._spawnRisingZombie(ze.id, gCell.col, gCell.row, { ...overrides, hasPf: pfSet.has(zIdx) });
          }
        };

        if (delayed) {
          // v13 0x11f37b0 spawns the first group immediately. v14 0x11f39f8
          // schedules the next group from current time; TimeBeforeFullSpawn is
          // an absolute deadline for all remaining zombies, not a start delay.
          // v15 0x11f3c34 also flushes outstanding entries on wave advancement.
          const groupSize = Math.max(0, Math.trunc(Number(getField("GroupSize") ?? 1)));
          const groupGap = Math.max(0, Number(getField("TimeBetweenGroups") ?? 1));
          const fullLead = Math.max(0, Number(getField("TimeBeforeFullSpawn") ?? Infinity));
          let next = 0, lastEntity = null, elapsed = 0, nextGroup = groupGap;
          if (!matchingGrids.length) return; // no native grid handle exists; never invent a position
          waveCtx.plannedHp += zEntries.reduce((hp, ze) => hp + this._h3_estimateZombieWaveHp(ze.id), 0);
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, Math.min(Math.ceil((zEntries.length - groupSize) / Math.max(1, groupSize)) * groupGap, fullLead));
          const spawnGroup = count => {
            // 0x11f3cb8 rebuilds the vector each group and snapshots the index
            // of the preceding grid handle once for that whole group. The
            // serialized Row enum 1..5 encodes offsets 0..4; absent means random
            // (native 5), "prev" means reuse the preceding index (>5).
            const targets = getMatchingGrids();
            if (!targets.length) {
              // Native 0x11f3cb8 has no valid branch for an empty target
              // vector (0x11f3f08 divides by count); stale Whack WeakRefs
              // may also resolve null (0x11f4844). Do not invent a spawn.
              if (isWhackSpawner) console.warn("Whack wave canceled: no live registered puddle handles (native spawn has no empty-vector fallback).");
              next=zEntries.length;
              return;
            }
            const previous = Math.max(0, targets.findIndex(t => t.entity === lastEntity));
            const end = Math.min(zEntries.length, next + count);
            for (; next < end; next++) {
              const ze = zEntries[next];
              const row = ze.row;
              let pick = previous;
              if (row === null || row === undefined || row === "" || String(row)==="?") pick = nativeIntRange(this,0,targets.length-1);
              else if (String(row).toLowerCase() !== "prev" && Number(row) >= 1 && Number(row) <= 5) pick = previous + Number(row) - 1;
              const target = targets[pick % targets.length];
              spawnOnGrid(ze, next, target);
              lastEntity = target.entity;
            }
          };
          const flush = () => spawnGroup(zEntries.length - next);
          const schedule = () => {
            if (next >= zEntries.length) return;
            const rem = Math.min(nextGroup, fullLead) - elapsed;
            if (!Number.isFinite(rem)) return;
            const action = { rem: Math.max(0, rem), flushGridWave: flush, zombieIds: zEntries.map(e => e.id), fn: () => {
              elapsed += action.elapsed || 0;
              if (elapsed >= nextGroup) {
                spawnGroup(groupSize);
                nextGroup = elapsed + groupGap;
              }
              if (elapsed >= fullLead) flush();
              else schedule();
            }};
            enqueueDeferredWaveAction(this, action);
          };
          // Native v13 0x11f3828 resets a separate random reserve vector
          // in the Whack module; it does not change slot30 candidate order.
          if (this.isWhackAZombie) resetWhackPuddleReservation(this);
          spawnGroup(groupSize);
          schedule();
          return;
        }

        // Native v14 5e17b8 triggers only when current time > absolute
        // spawn deadline. 5dfcac calls slot23 5e1aa0 to rebuild current
        // manager handle vector at execution, then slot25 caps count.
        // Slot28 5e1b88 draws inclusive [0,count-1] and erases it.
        // All selected zombies spawn in that one callback, not a fake .16s stagger.
        const initiallyPlanned=zEntries.slice(0,matchingGrids.length).reduce((n,e)=>n+this._h3_estimateZombieWaveHp(e.id),0);
        waveCtx.plannedHp+=initiallyPlanned;
        waveCtx.maxDelay=Math.max(waveCtx.maxDelay,waitSec);
        enqueueDeferredWaveAction(this,{rem:waitSec,strictDeadline:true,zombieIds:zEntries.map(e=>e.id),fn:()=>{
          const targets=getMatchingGrids();
          const count=Math.min(zEntries.length,targets.length);
          const actualPlan=zEntries.slice(0,count).reduce((n,e)=>n+this._h3_estimateZombieWaveHp(e.id),0);
          if(this.m_waveSpawn&&this.m_waveSpawnIdx===this.currentWaveIdx)
            this.currentWavePlannedHp=Math.max(0,Number(this.currentWavePlannedHp||0)+actualPlan-initiallyPlanned);
          for(let zIdx=0;zIdx<count;zIdx++){
            const gCell=targets.splice(nativeIntRange(this,0,targets.length-1),1)[0];
            spawnOnGrid(zEntries[zIdx],zIdx,gCell);
          }
        }});
        return;
      }

      if (chain.has("SpawnZombiesFromGroundSpawnerProps")) {
        // SpawnZombiesFromGroundWaveAction::vfunc_27 (0x5e13a0): column = ColumnStart + rand % (ColumnEnd - ColumnStart),
        // columns counted from 0 (x = 232 + 64 * column), so ColumnEnd is left out; defaults 2 and 9
        // and nothing holds them on the lawn: levels park trigger zombies on columns 10 to 47
        const cLo = Math.round(Number(getField("ColumnStart") ?? 2));
        const cEnd= Math.round(Number(getField("ColumnEnd")??9));
        const rng=this._h3_waveRandomStream();
        const zEntries = this._h3_expandActionZombieList(actionRef, fields);
        const pfCount = this._h3_resolveJitterPlantfoodCount(fields);
        const pfSet = this._h3_nativeJitterPfIndices(zEntries,pfCount);
        const forcedCond = getField("ForcedCondition");
        const rawMsg = getField("WaveStartMessage");
        const cleanMsg = this._h3_resolveBannerMessage(rawMsg, "");
        if (cleanMsg) this._showBanner(cleanMsg, "warning", 7.5);

        zEntries.forEach((ze, zIdx) => {
          const lane = this._h3_resolveStatefulRow(ze.row,rowTracker,ze.id,rng);
          // 5e13c4 always draws; UDIV zero/negative divisor leaves raw31.
          const raw=rng.legacy31(),span=cEnd-cLo;
          const col=cLo+(span>0?raw%span:raw);
          waveCtx.plannedHp += this._h3_estimateZombieWaveHp(ze.id);
          const overrides = {
            hasPf: pfSet.has(zIdx),
            ...(nimbleMult !== 1.0 ? { speedMultiplier: nimbleMult } : {}),
            ...(forcedCond && forcedCond.Condition && forcedCond.Condition !== "none" ? { forcedCondition: forcedCond } : {}),
          };
          this._spawnRisingZombie(ze.id,col,lane,overrides);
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
        const gGap = Math.max(0, Number(getField("TimeBetweenGroups") ?? 1.0));
        // vfunc_14 (0xa74580): a group every TimeBetweenGroups; all that is left comes at TimeBeforeFullSpawn
        const tFull = Number(getField("TimeBeforeFullSpawn") ?? Infinity);
        const zEntries = this._h3_expandActionZombieList(actionRef, fields);
        const pfCount = Number(getField("AdditionalPlantfood")??0)|0;
        const pfSet = this._h3_nativeStormPfIndices(zEntries,pfCount,fields.Zombies);
        const simRowsStorm = Array.isArray(actionRef.simRows)
          ? actionRef.simRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS)
          : [];
        // Hamster v17 d0ffe0..d100e0 uses the identical target vectors and
        // consumes both RNG draws, even though v13 positions at street x.
        const stormCells = this._h3_pickStormCells(zEntries.length,cLo,cHi,ROWS);
        const groups=new Map();

        zEntries.forEach((ze, zIdx) => {
          const hasExplicitZeRow = ze && ze.row !== null && ze.row !== undefined && ze.row !== "";
          const lane = (!hasExplicitZeRow && simRowsStorm.length > 0)
            ? simRowsStorm[zIdx % simRowsStorm.length]
            : (stormCells && !hasExplicitZeRow ? stormCells[zIdx].row : this._h3_resolveStatefulRow(ze.row, rowTracker, ze.id));
          const delay=Math.min(Math.floor(zIdx/gSize)*gGap,tFull);
          const targetCol=stormCells[zIdx].col;
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delay);
          waveCtx.plannedHp += this._h3_estimateZombieWaveHp(ze.id);
          this._getPam("zombie", ze.id);
          const spawnFn = () => {
            if (isHamsterSpawner) {
              const spec=this._h3_resolveZombieSpec(ze.id);
              const z=this.spawnZombie(ze.id,lane,this._boardToScreenX(820+Number(spec?.getProp("HitRect")?.mWidth??0)),pfSet.has(zIdx),nimbleMult!==1?{speedMultiplier:nimbleMult}:null);
              const instruction=fields.Zombies?.[zIdx];
              if(z&&z.classChain?.includes("ZombieHamsterBall")&&instruction) {
                const inside=this._h3_parseRtid(instruction.ZombieInsideBallType)?.alias??instruction.ZombieInsideBallType;
                if(typeof inside==="string"){z.m_zombieInsideBallType=inside;z.zombieInsideBall=inside;}
                if(Number.isFinite(Number(instruction.SpeedBeforeImpact))) z.m_baseSpeed=Math.fround(Number(instruction.SpeedBeforeImpact));
                if(Number.isInteger(instruction.Behavior)) {
                  // d0fc84 ldr s0 reads the authored int32 bits as f32,
                  // then FCVTZS writes m_behaviorMode at +46c.
                  const raw=new Int32Array([instruction.Behavior|0]);
                  z.m_behaviorMode=Math.trunc(new Float32Array(raw.buffer)[0])|0;z.behaviorMode=z.m_behaviorMode;
                }
              }
            } else {
              this._spawnStormZombie(ze.id, stormType, targetCol, {
                row: lane,
                hasPf: pfSet.has(zIdx),
                ...(nimbleMult !== 1.0 ? { speedMultiplier: nimbleMult } : {}),
              });
            }
          };
          if(!groups.has(delay))groups.set(delay,[]);groups.get(delay).push({fn:spawnFn,id:ze.id});
        });
        for(const [delay,spawns] of groups) {
          const fn=()=>spawns.forEach(s=>s.fn());
          if(delay<=.02)fn();else enqueueDeferredWaveAction(this,{rem:delay,fn,zombieIds:spawns.map(s=>s.id)});
        }
        return;
      }

      if (chain.has("RaidingPartyZombieSpawnerProps")) {
        const bannerTxt = this._h3_resolveBannerMessage("[WARNING_RAIDINGPARTY]", "Raiding Party!");
        if (bannerTxt) this._showBanner(bannerTxt, "warning", 7.5);
        // RaidingPartyZombieSpawner::vfunc_16 (0x11e084c) / vfunc_18 (0x11e0a14) look up the zombie type named
        // "swashbuckler" in the ZombieTypes directory (RaidingPartyZombieSpawnerProps has no zombie-name field).
        // Picking "the first ZombieSwashbuckler-class zombie" could land on a template or the Feastivus variant.
        const hasZombieId = (id) => Boolean(id && this.zombieMap && this.zombieMap.has(String(id).toLowerCase()));
        const swashId = hasZombieId("swashbuckler") ? "swashbuckler" : "";
        if (!swashId) return;
        this._getPam("zombie", swashId);
        const swashSpec = this._h3_resolveZombieSpec(swashId);

        // RaidingPartyZombieSpawnerProps defaults (schema ctor): SwashbucklerCount 0, GroupSize 1, TimeBetweenGroups 1.0
        const cnt = Math.max(0, Math.round(Number(getField("SwashbucklerCount") ?? 0) || 0));
        if (cnt <= 0) return;
        const gSize = Math.max(1, Number(getField("GroupSize") ?? 1) || 1);
        const gGap = Number(getField("TimeBetweenGroups") ?? 1.0);
        const tFull=Number(getField("TimeBeforeFullSpawn")??Infinity);
        const rng=this._h3_waveRandomStream();
        const groups=new Map();
        const hasSimCols = typeof actionRef.simColStart === "number" || typeof actionRef.simColEnd === "number";
        // simColStart / simColEnd: landing columns picked in the editor (not an engine field)
        const raidColLo = clamp(Math.round(Number(actionRef.simColStart ?? 4)), 0, COLS - 1);
        const raidColHi = clamp(Math.round(Number(actionRef.simColEnd ?? raidColLo)), raidColLo, COLS - 1);
        const simRowsRaid = Array.isArray(actionRef.simRows)
          ? actionRef.simRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS)
          : [];
        // RaidingPartyZombieSpawner::vfunc_17 (0x11e0654): every lane once, planks or not, then any lane
        const raidLanes = Array.from({ length: ROWS }, (_, row) => row);
        for(let i=0;i<cnt;i++) {
          // 11e074c..79c: one legacy draw per actor, erase chosen row
          // until exhausted; the target list stores last column and row.
          const draw=rng.legacy31();
          const nativeRow=raidLanes.length?raidLanes.splice(draw%raidLanes.length,1)[0]:draw%ROWS;
          const row=simRowsRaid.length?simRowsRaid[i%simRowsRaid.length]:nativeRow;
          const delay=Math.min(Math.floor(i/gSize)*gGap,tFull);
          waveCtx.maxDelay=Math.max(waveCtx.maxDelay,delay);
          waveCtx.plannedHp+=this._h3_estimateZombieWaveHp(swashId);
          const spawn=()=>{
            if(hasSimCols) {
              // Explicit editor-only landing override, not the native raid path.
              const col=raidColLo+rng.legacy31()%(raidColHi-raidColLo+1);
              const landX=LAWN_X+(col+.5)*CELL_W;
              // the ordinary street spawn hook swings (vfunc_49 0xbd2300, vfunc_204 0xbd26e0); only the column is given
              this.spawnZombie(swashId,row,null,false,{swingLandingX:landX});
              return;
            }
            // 11e0534..56c: position at street spawn 820+HitRect width.
            // The actor's v49 itself chooses landing and starts swing.
            const hit=swashSpec?.getProp("HitRect");
            this.spawnZombie(swashId,row,this._boardToScreenX(820+Number(hit?.mWidth??0)));
          };
          if(!groups.has(delay))groups.set(delay,[]);groups.get(delay).push(spawn);
        }
        for(const [delay,spawns] of groups) {
          const fn=()=>spawns.forEach(spawn=>spawn());
          if(delay<=.02)fn();else enqueueDeferredWaveAction(this,{rem:delay,fn,zombieIds:spawns.map(()=>swashId)});
        }
        return;
      }

      if (chain.has("ZombieRainSpawnerProps")) {
        const isParachute = chain.has("ParachuteRainZombieSpawnerProps");
        const isBass = chain.has("BassRainZombieSpawnerProps");
        // The props constructors set the banner: SpiderRain "[WARNING_SPIDERRAIN]" (0x91fb84), ParachuteRain
        // "[WARNING_PARACHUTERAIN]" (0x110bfec), plain ZombieRain none (0x5e2f34). A level value, even " ", wins
        const ownMsg = chain.has("SpiderRainZombieSpawnerProps")
          ? "[WARNING_SPIDERRAIN]"
          : (isParachute ? "[WARNING_PARACHUTERAIN]" : "");
        const cleanMsg = this._h3_resolveBannerMessage(getField("WaveStartMessage") ?? ownMsg, isParachute ? "Parachute Rain!" : "Bot Swarm!");
        if (cleanMsg) this._showBanner(cleanMsg, "warning", 7.5);

        // Constructor defaults (0x5e2f34): SpiderCount 1, GroupSize 1, TimeBetweenGroups 1.0, ZombieFallTime 1.5,
        // ColumnStart 5, ColumnEnd 8. 0x5e2444: column = ColumnStart + rand % (ColumnEnd - ColumnStart), so ColumnEnd
        // is never picked
        const cLo = clamp(Math.round(Number(getField("ColumnStart") ?? 5)), 0, COLS - 1);
        const cEnd = clamp(Math.round(Number(getField("ColumnEnd") ?? 8)), cLo, COLS);
        const colSpan = cEnd - cLo;
        const rawRainCnt = getField("SpiderCount") ?? getField("ZombieCount");
        const cnt = (rawRainCnt !== undefined && rawRainCnt !== null) ? Math.max(0, Math.round(Number(rawRainCnt) || 0)) : 1;
        if (cnt <= 0) return;
        const gSize = Math.max(1, Number(getField("GroupSize") || 1));
        const gGap = Math.max(0, Number(getField("TimeBetweenGroups") ?? 1.0));
        const tFull = Number(getField("TimeBeforeFullSpawn") ?? Infinity);
        const fallDur = Math.max(0.05, Number(getField("ZombieFallTime") ?? 1.5));
        const simRowsRain = Array.isArray(actionRef.simRows)
          ? actionRef.simRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS)
          : [];
        // The first row is rand % 5 (vfunc_17 0x5e2e14); sub_5e2444 then moves one lane further for each zombie
        const rng=this._h3_waveRandomStream();
        const firstRow=rng.legacy31()%ROWS;
        const groups=new Map();

        // sub_5e2908: every rain class drops "future_imp" when SpiderZombieName is empty
        let zid = String(getField("SpiderZombieName") || getField("ZombieName") || "");
        if (!zid) {
          zid = isBass
            ? this._h3_pickZombieByCppClass("ZombieEighties8BitBasic")
            : (this.zombieMap && this.zombieMap.has("future_imp") ? "future_imp" : this._h3_pickZombieByCppClass("ZombieFutureImp"));
        }
        if (!zid) return;
        this._getPam("zombie", zid);

        for (let i = 0; i < cnt; i++) {
          // vfunc_14 (0x5e2754): a whole group at once, the rest at TimeBeforeFullSpawn
          const delay = Math.min(Math.floor(i / gSize) * gGap, tFull);
          const pickRow = simRowsRain.length > 0 ? simRowsRain[i % simRowsRain.length] : (firstRow + i) % ROWS;
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delay);
          waveCtx.plannedHp += this._h3_estimateZombieWaveHp(zid);
          const spawnFn = () => {
            // 5e25e0..5e25f8 calls legacy modulo even when span==0;
            // ARM UDIV zero yields 0, so remainder is raw31.
            const raw=rng.legacy31();const col=cLo+(colSpan>0?raw%colSpan:raw);
            // 0x5e2444: x = col * 64 + 232 - 10, falling from z = 600
            const z = this.spawnZombie(zid, pickRow, LAWN_X + (col + 0.5) * CELL_W - 10.0 * BOARD_TO_PX);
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
          if(!groups.has(delay))groups.set(delay,[]);groups.get(delay).push(spawnFn);
        }
        for(const [delay,spawns] of groups) {
          const fn=()=>spawns.forEach(spawn=>spawn());
          if(delay<=.02)fn();else enqueueDeferredWaveAction(this,{rem:delay,fn,zombieIds:spawns.map(()=>zid)});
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
        // BeachStageEventZombieSpawnerProps defaults (schema ctor): ZombieCount 1, GroupSize 1, TimeBetweenGroups 1.0, ColumnStart 5, ColumnEnd 8
        const cnt = (rawBeachCnt !== undefined && rawBeachCnt !== null) ? Math.max(0, Math.round(Number(rawBeachCnt) || 0)) : 1;
        if (cnt <= 0) return;

        // BeachStageEventZombieSpawnerProps ColumnStart/ColumnEnd are 0-based grid columns (0..8, C++ default 5..8).
        // sub_12b4708 (0x12b4708): column = ColumnStart + rand % (ColumnEnd - ColumnStart), ColumnStart itself when the
        // range is empty
        const nextTideBase = typeof this.tideCol === "number" && this.tideCol < COLS ? this.tideCol : 5;
        const cLo = clamp(Math.round(Number(getField("ColumnStart") ?? 5)), 0, COLS - 1);
        const colSpan = Math.max(0, clamp(Math.round(Number(getField("ColumnEnd") ?? 8)), cLo, COLS) - cLo);
        const gSize = Math.max(1, Number(getField("GroupSize") || 1));
        const gGap = Math.max(0, Number(getField("TimeBetweenGroups") ?? 1.0));
        const tFull = Number(getField("TimeBeforeFullSpawn") ?? Infinity);
        // sub_12b4a60: an empty ZombieName means "beach"
        const zid = String(getField("ZombieName") || "") || "beach";
        // 12b488c..90 always passes zero to Zombie::SetPlantfood.
        const pfSet = new Set();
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
        // The first row is rand % 5 (vfunc_17 0x12b5120); sub_12b4708 moves 17 rows on, i.e. two lanes, before each zombie
        const rng=this._h3_waveRandomStream();
        const firstRowBeach = rng.legacy31()%ROWS;
        const groups=new Map();
        for (let i = 0; i < cnt; i++) {
          const pickRow = simRowsBeach.length > 0 ? simRowsBeach[i % simRowsBeach.length] : (firstRowBeach + 17 * (i + 1)) % ROWS;
          // vfunc_13 / vfunc_14 (0x12b42b8 / 0x12b4ba0): a whole group at once, the rest at TimeBeforeFullSpawn
          const delay = Math.min(Math.floor(i / gSize) * gGap, tFull);
          const overrides = { ...(pfSet.has(i) ? { hasPf: true } : {}), lowTideSpawn: true };
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, delay);
          waveCtx.plannedHp += this._h3_estimateZombieWaveHp(zid);
          const spawn=()=>{
            // 12b48ec..4904 at actual spawn: exclusive column end,
            // no random draw for an empty range.
            const col=cLo+(colSpan>0?rng.legacy31()%colSpan:0);
            this._spawnRisingZombie(zid,col,pickRow,overrides);
          };
          if(!groups.has(delay))groups.set(delay,[]);groups.get(delay).push(spawn);
        }
        for(const [delay,spawns] of groups) {
          const fn=()=>spawns.forEach(spawn=>spawn());
          if(delay<=.02)fn();else enqueueDeferredWaveAction(this,{rem:delay,fn,zombieIds:spawns.map(()=>zid)});
        }
        return;
      }

      if (chain.has("SpawnZombiesJitteredWaveActionProps")) {
        const zEntries = this._h3_expandActionZombieList(actionRef, fields);
        if (!zEntries.length) return;
        const pfCount = this._h3_resolveJitterPlantfoodCount(fields);
        const pfSet = this._h3_nativeJitterPfIndices(zEntries,pfCount);
        const pattern = this._h3_resolveSpawnPattern(actionRef, fields);
        const forcedCond = getField("ForcedCondition");
        const jitterOffsets = this._h3_resolveJitterOffsets(getField("JitterOffsets"));
        // The engine creates every zombie of the action at once (sub_5dfcac 0x5dfcac) and only places them apart
        // (_h3_waveEntryX); the ones further right simply walk in later
        const rowOffsets = Array.from({ length: ROWS }, (_, r) => (pattern ? Number(pattern.RowStartOffset[r] ?? 0) : 0));

        zEntries.forEach((ze, zIdx) => {
          const lane = this._h3_resolveStatefulRow(ze.row, rowTracker, ze.id, this._h3_waveRandomStream());
          waveCtx.plannedHp += this._h3_estimateZombieWaveHp(ze.id);

          const hasForced = Boolean(forcedCond && forcedCond.Condition && forcedCond.Condition !== "none");
          const overrides = (hasForced || nimbleMult !== 1.0)
            ? {
              ...(hasForced ? { forcedCondition: forcedCond } : {}),
              ...(nimbleMult !== 1.0 ? { speedMultiplier: nimbleMult } : {}),
            }
            : null;
          this.spawnZombie(ze.id, lane, this._h3_waveEntryX(ze.id, lane, rowOffsets, pattern, jitterOffsets), pfSet.has(zIdx), overrides);
        });
        return;
      }

      if (chain.has("SpawnModernPortalsWaveActionProps")) {
        openPortalFromWave(this, {
          portalType: getField("PortalType"),
          col:Number(getField("PortalColumn")),
          row:Number(getField("PortalRow")),
          effectAnim:getField("SpawnEffectAnimID")??"",
          effectClip:getField("SpawnEffectAnimPlay")??"animation",
          destroyClasses:getField("GridClassesToDestroy")??[],
          shakeScreen:Boolean(getField("ShakeScreen")),
          randomPlacement: getField("RandomPlacement") !== false,
          displacePlants: getField("DisplacePlants") !== false,
          // the Danger Room designer writes these three (danger_room.py)
          spawnCount:getField("ZombiesToSpawnOverride"),
          listStart:getField("ZombieRandomListStartOverride"),
          listEnd:getField("ZombieRandomListEndOverride"),
        });
        return;
      }

      if (chain.has("SpawnGravestonesWaveActionProps") || chain.has("SpawnGridItemsWaveActionProps")) {
        const fxPam=String(getField("SpawnEffectAnimID")??"");
        const fxClip=String(getField("SpawnEffectAnimPlay")??"animation");
        removeNativeGridWaveClasses(this,getField("GridClassesToDestroy"),fxPam,fxClip);

        const rawPool = getField("GravestonePool") || [];
        const rawPos = getField("SpawnPositionsPool") || [];
        const rect = getField("SpawnPositionsRect");
        const candidates = [];
        // d04768 uses rectangle first when width>=1; endpoints inclusive.
        if(rect&&Number(rect.mWidth)>=1){
          const endX=Number(rect.mX||0)+Number(rect.mWidth),endY=Number(rect.mY||0)+Number(rect.mHeight||0);
          for(let cx=Number(rect.mX||0);cx<=endX;cx++)for(let cy=Number(rect.mY||0);cy<=endY;cy++)
            if(cx>=0&&cx<COLS&&cy>=0&&cy<ROWS)candidates.push({col:cx,row:cy});
        }else if(Array.isArray(rawPos)){
          for(const pt of rawPos){
            if(!pt)continue;
            const cx=Number(pt.mX??pt.col??-1),cy=Number(pt.mY??pt.row??-1);
            // the pool is taken as it is (0xd04768); only RandomPlacement checks the cells (0xaa2d10): levels put the traps
            // and clocks of their scripts outside the lawn this way
            if(getField("RandomPlacement")===false||(cx>=0&&cx<COLS&&cy>=0&&cy<ROWS))candidates.push({col:cx,row:cy});
          }
        }
        const useRandom=getField("RandomPlacement")!==false;
        const displacePlants=getField("DisplacePlants")!==false;

        // SpawnGravestonesWaveAction::vfunc_19 (0xd04408): Count copies of every pool entry, none for Count 0
        const items = [];
        for (const gp of rawPool) {
          if (!gp) continue;
          const parsed = this._h3_parseRtid(gp.Type || gp.id);
          const gid = parsed ? parsed.alias : String(gp.Type || gp.id || "");
          if (!gid) continue;
          const count = Math.max(0, Number(gp.Count ?? gp.count ?? 1));
          for (let k = 0; k < count; k++) items.push(gid);
        }

        // SpawnGridItemsWaveAction::vfunc_13 (0xd03278): with RandomPlacement, items and cells are shuffled, and cells
        // holding plants are only used (DisplacePlants) when the free ones are too few
        let cells = candidates;
        if (useRandom) {
          cells = candidates.filter((c) => gridItemCellOk(this, c.col, c.row, false));
          if (displacePlants) {
            for (const c of candidates) {
              if (cells.length >= items.length) break;
              if (!cells.includes(c) && gridItemCellOk(this, c.col, c.row, true)) cells.push(c);
            }
          }
          for (const list of [items,cells]) nativeShuffle(this,list); // sub_d04650 -> b043cc
        }

        let cellIdx = 0;
        for (const gid of items) {
          if (cellIdx >= cells.length) break;
          const cell = cells[cellIdx];
          // Native final check d035e8 passes checkMold=false (initial candidate gates use true).
          if (useRandom && !gridItemCellOk(this, cell.col, cell.row, displacePlants, false)) continue;
          cellIdx++;
          if (cell.col < 0 || cell.col >= COLS || cell.row < 0 || cell.row >= ROWS) {
            addOffLawnGridItem(this, gid, cell.col, cell.row);
            continue;
          }
          // the plants in the cell are moved to another one before the item appears (sub_1336828); without
          // RandomPlacement and DisplacePlants the item appears under them (Lost City gold tiles)
          if (displacePlants) throwPlantsOut(this, cell.col, cell.row);
          if (this._h2_ensureGridIndex().byId.get(gid.toLowerCase())?.isRailcart) {   // carts live in this.carts
            if (!this._getCartAt(cell.col, cell.row)) (this.carts ??= []).push({ col: cell.col, row: cell.row, rowPos: cell.row, targetRow: cell.row });
            continue;
          }
          // sub_d03960 -> sub_aa2550 adds the item next to what is on the cell (MEATSHIELD_EASY stacks two traps)
          const grid=this.spawnGridItem(gid,cell.col,cell.row,{keepExisting:true});
          spawnNativeGridWaveEffect(this,grid,fxPam,fxClip);
        }
        if(items.length){
          // user-confirmed 2026-12-31: nothing is heard when a level only sets the hidden clocks of its script.
          // UNVERIFIED: SpawnGridItemsWaveAction::vfunc_13 posts the event without such a check.
          if(candidates.some(c=>c.col>=0&&c.col<COLS&&c.row>=0&&c.row<ROWS))this._playSfx("Play_UI_Grave_Spawn");
          if(getField("ShakeScreen"))this._shakeBoard(5,-6,0);
        }
        return;
      }

      if (chain.has("FrostWindWaveActionProps")) {
        this._getPam("popanim", "POPANIM_EFFECTS_FROSTBITE_CHILL_WIND");
        // The wave starts all of its actions in one frame (sub_8d5820 @ 0x8d5820 calls vfunc_13 on each) and every
        // FrostWindWaveAction lets its first wind go at once (vfunc_13 @ 0x134a1d0); only the next winds of the same action wait
        // 0.4 s each (m_nextWindTime, sub_134a2c8 @ 0x134a2c8). Two actions on one row blow as one gust and freeze solid.
        let turn = 0;
        for (const w of getField("Winds") || []) {
          if (!w) continue;
          const r = clamp(Number(w.Row ?? w.row ?? 0), 0, ROWS - 1);
          const dir = String(w.Direction || w.dir || "right").toLowerCase();
          if (!this.frostWinds) this.frostWinds = this.activeFrostWinds;
          else if (this.frostWinds !== this.activeFrostWinds) this.frostWinds = this.activeFrostWinds;
          // sub_134a2c8 (0x134a2c8): 0.8f PAM playback speed (77f / 24fps = 3.21s)
          this.activeFrostWinds.push({
            row: r,
            dir,
            delay: 0.4 * turn++,
            elapsed: 0,
            dur: 3.21,
            applied: false,
          });
        }
        return;
      }

      if (chain.has("TidalChangeWaveActionProps")) {
        // TidalChangeWaveAction::vfunc_13 (0x7c0388): absolute = ChangeAmount, relative (ctor default) = current level +
        // ChangeAmount, then the sea moves there over 4.0 s (TideRuntime, sub_80ca5c / sub_80cbb8). The only effect is the
        // tide sound: the big foam wave belongs to the Low Tide ambush alone
        applyTidalChange(this, getField("TidalChange") || {});
        this._getPam("popanim", "POPANIM_BACKGROUNDS_WATER_TIDE_LINE");
        return;
      }

      if (chain.has("DinoWaveActionProps")) {
        const r = clamp(Number(getField("DinoRow") ?? 0), 0, ROWS - 1);
        this.spawnDino(getField("DinoType"), r, { waveDuration: getField("DinoWaveDuration") });
        return;
      }

      if(chain.has("SunDropperWaveActionProps")) {
        beginNativeSunWave(this,getField("SunAmountToDrop"));return;
      }

      if (chain.has("ModifyConveyorWaveActionProps")) {
        if (this.conveyorPool) {
          const aliasOf = (raw) => {
            const parsed = this._h3_parseRtid(raw);
            return String(parsed ? parsed.alias : raw || "");
          };
          // ModifyConveyorWaveAction::vfunc_13 (0x9329e8) posts the adds, then the removes. The add message (0x92ccb0)
          // carries no Level or ForceBoosted; a type already in the pool is overwritten except MaxDelivered and the
          // cooldown (0x92d874)
          for (const ad of getField("Add") || []) {
            if (!ad) continue;
            const pid = aliasOf(ad.Type || ad.PlantType || ad.id || "");
            if (!pid) continue;
            const carried = {
              weight: Number(ad.Weight ?? ad.weight ?? 1000),
              minCount: Number(ad.MinCount ?? 0),
              minWeightFactor: Number(ad.MinWeightFactor ?? 10),
              maxCount: Number(ad.MaxCount ?? ad.maxCount ?? 0),
              maxWeightFactor: Number(ad.MaxWeightFactor ?? 0.1),
              forceBoosted: false,
              level: -1,
              tier: this._h1_levelToTier(pid, -1, this.state && this.state.fixedPlantLevel).tier,
            };
            const ex = this.conveyorPool.find((cp) => String(cp.id || "").toLowerCase() === pid.toLowerCase());
            if (ex) {
              Object.assign(ex, carried);
            } else {
              this.conveyorPool.push({
                id: pid,
                ...carried,
                maxDelivered: Number(ad.MaxDelivered ?? -1),
                maxCountCooldownSeconds: Number(ad.MaxCountCooldownSeconds ?? 0),
              });
            }
          }
          // 0x92cef8 -> 0x930544: the type leaves the pool, packets already on the belt stay
          const remSet = new Set();
          for (const rm of getField("Remove") || []) {
            const pid = aliasOf(typeof rm === "string" ? rm : rm && (rm.Type || rm.id));
            if (pid) remSet.add(pid.toLowerCase());
          }
          if (remSet.size > 0) {
            this.conveyorPool = this.conveyorPool.filter((cp) => !remSet.has(String(cp.id || "").toLowerCase()));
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
            // libPVZ2 has no SeedBankWaveAction class: a packet swapped in mid-level arrives ready
            newPkt.cooldownRem = 0;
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
        beginNativeSproutWave(this,{WaveSproutCount:getField("WaveSproutCount"),WaveDuration:getField("WaveDuration"),PlantWeights:getField("PlantWeights")});
        return;
      }

    },

    // StageModule switches the music once per wave, on the flag-wave announcement (0x8d5050 -> 0x821bc4) or else when
    // the wave starts (0x8d5820 -> 0x821c30): FinalWave on the last wave; flag waves alternate HugeWave, HugeWave_2
    _h3_switchWaveMusic(waveIdx, isLast, isFlag) {
      if (waveIdx <= (this._musicLastWave ?? -1)) return;
      if (isLast) {
        this._musicWavePhase = "finalwave";
      } else if (isFlag) {
        this._musicWavePhase = this._musicNextHuge2 ? "hugewave2" : "hugewave";
        this._musicNextHuge2 = !this._musicNextHuge2;
      }
      this._musicLastWave = waveIdx;
    },

    triggerNextWave(skipHugeBanner = false) {
      if (!this.runtimeWaves || this.currentWaveIdx + 1 >= this.runtimeWaves.length) return;
      // Delayed grid wave action vfunc15 (0x11f3c34) completes the last
      // action before moving to a new wave, with that action's original wave id.
      for (let i = (this.pendingAmbushActions || []).length - 1; i >= 0; i--) {
        const action = this.pendingAmbushActions[i];
        if (!isDeferredWaveAction(action) || action.waveIdx !== this.currentWaveIdx || !action.flushGridWave) continue;
        this.pendingAmbushActions.splice(i, 1);
        const wasWave = this.m_waveSpawn, oldIdx = this.m_waveSpawnIdx;
        this.m_waveSpawn = true; this.m_waveSpawnIdx = this.currentWaveIdx;
        try { action.flushGridWave(); }
        finally { this.m_waveSpawn = wasWave; this.m_waveSpawnIdx = oldIdx; }
      }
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
      const isLastWave = totWaves >= 1 && wNum === totWaves;
      const isFlag = this._h3_isFlagWave(this.currentWaveIdx);
      const isFinal = isFlag && isLastWave;
      // the number of this flag wave (1-based): picks the veteran override and the music
      let flagNumber = 0;
      for (let i = 0; i <= this.currentWaveIdx; i++) if (this._h3_isFlagWave(i)) flagNumber++;

      // Start-wave event (WaveManager sub_8d5820 -> handler sub_a9e25c @ 0xa9e25c): the first wave plays "Play_Awooga",
      // a flag wave (WaveType 2) "Play_Siren"; an announced flag wave (skipHugeBanner) already played it with the banner
      if (wNum === 1) {
        this._musicWavePhase = "gamestart";
        this._playSfx("Play_Awooga");
      }
      this._h3_switchWaveMusic(this.currentWaveIdx, isLastWave, isFlag);
      if (isFinal) {
        this._showBanner("FINAL WAVE", "final", 1.8);
        if (!skipHugeBanner) this._playSfx("Play_Siren");
      } else if (isFlag) {
        if (!skipHugeBanner) {
          this._showBanner("A HUGE WAVE OF ZOMBIES IS APPROACHING!", "huge", 7.5);
          this._playSfx("Play_Siren");
        }
      }

      if (isFlag && typeof window !== "undefined" && window.PvZ2Es6Classes && window.PvZ2Es6Classes.levelModules && window.PvZ2Es6Classes.levelModules.SpawnGravestoneZombiesOnFlagWavesModule) {
        window.PvZ2Es6Classes.levelModules.SpawnGravestoneZombiesOnFlagWavesModule.triggerOnFlagWave(this);
      }
      // Zombie +0x1a4 is the wave a zombie came with: WaveManager adds up the current wave's health by it
      this.m_waveSpawnIdx = this.currentWaveIdx;
      this.currentWaveSpawnedHp = 0;
      let flagZombieHp = 0;
      if (isFlag && !wc.suppressFlagZombie) {
        // WaveManagerProps +0x68 FlagWaveVeteranOverrideTypes: one int per flag, 0 past the end (0x8d4118). The stage
        // (sub_823220) gives FlagZombieTypeName for 0, FlagVeteranZombieTypeNames[n - 1] for n, else the plain one
        const flagTypes = wc.fields && Array.isArray(wc.fields.FlagWaveVeteranOverrideTypes)
          ? wc.fields.FlagWaveVeteranOverrideTypes
          : [];
        const vetNo = Number(flagTypes[flagNumber - 1] || 0);
        const vetNames = vetNo >= 1 ? this._h3_getStageModuleObjdata().FlagVeteranZombieTypeNames : null;
        let flagId = String((Array.isArray(vetNames) && vetNames[vetNo - 1]) || "");
        if (!flagId || !this.zombieMap.has(flagId.toLowerCase())) flagId = this._h3_pickStageEntityId("flag");
        if (flagId) flagId = difficultySwap(this, flagId);
        // The wave builder (0x8d14d4) gives the flag zombie a jittered spawn action of its own (row unspecified), so
        // it comes in at the stage's spawn x with the rest of the wave
        const flagLane = flagId ? this._h3_resolveStatefulRow(null, null, flagId,this._h3_waveRandomStream()) : -1;
        const flagZombie = flagId
          ? this.spawnZombie(flagId, flagLane, this._h3_waveEntryX(flagId, flagLane, new Array(ROWS).fill(0)))
          : null;
        if (flagZombie) {
          flagZombie.waveIdx = this.currentWaveIdx;
          flagZombieHp = this._h3_zombieWaveHp(flagZombie);
          this.currentWaveSpawnedHp += flagZombieHp;
        }
      }

      const w = this.runtimeWaves[this.currentWaveIdx];
      const pendingFrom = this.pendingWaveSpawns.length;
      // zombies of the wave lists can carry loot (LootTable.mjs)
      this.m_waveSpawn = true;
      const waveCtx = {
        plannedHp: flagZombieHp,
        maxDelay: 0,
        rowTracker: { prev: 0 },
      };

      if (Array.isArray(w.actions) && w.actions.length > 0) {
        for (const act of w.actions) {
          this._h3_executeRawWaveAction(act, waveCtx);
        }
      } else {
        const nimbleMult = this._r4_getNimbleSpeedMultiplier();
        const rowOffsets = new Array(ROWS).fill(0);
        for (const ze of w.zombies || []) {
          const dSec = Number(ze.delay || 0);
          const cnt = Math.max(1, Number(ze.count || 1));
          waveCtx.plannedHp += this._h3_estimateZombieWaveHp(ze.id) * cnt;
          waveCtx.maxDelay = Math.max(waveCtx.maxDelay, dSec);

          const pfSet = this._rollPfIndices(cnt, Number(ze.plantfood || 0));
          for (let k = 0; k < cnt; k++) {
            const lane = this._h3_resolveStatefulRow(ze.row, waveCtx.rowTracker, ze.id,this._h3_waveRandomStream());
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
              this.spawnZombie(ze.id, lane, this._h3_waveEntryX(ze.id, lane, rowOffsets), pfSet.has(k), nimbleMult !== 1.0 ? { speedMultiplier: nimbleMult } : null);
            }
          }
        }

        (w.simExtraZombies || []).forEach((sz, idxExtra) => {
          const lane = this._h3_resolveStatefulRow(sz.row, waveCtx.rowTracker, sz.id);
          const z = this.spawnZombie(sz.id, lane, LAWN_X + COLS * CELL_W + 35 + (idxExtra % 6) * 32, false, sz);
          if (z && !z.invincible && !z.canSurrender) {
            waveCtx.plannedHp += this._h3_estimateZombieWaveHp(sz.id);
          }
        });

        for (const amb of [...(w.ambushes || []), ...(w.simAmbushes || [])]) {
          this._executeAmbush(amb);
        }
      }
      for (let i = pendingFrom; i < this.pendingWaveSpawns.length; i++) this.pendingWaveSpawns[i].waveIdx = this.currentWaveIdx;
      this.m_waveSpawn = false;

      // WaveManager +0x34 (0x8d5820): sub_1405e70 over the wave just created, not an estimate from the wave lists
      this.currentWavePlannedHp = waveCtx.plannedHp;
      this.currentWaveMaxHp = this._h3_currentWaveRemainingHp();
      this.waveTriggerHpPct = this._rollNextWaveHpThreshold();
      this.currentWaveHpThreshold = Math.trunc(Math.fround(this.waveTriggerHpPct * Math.fround(this.currentWaveMaxHp)));
      this.waveElapsed = 0;
      this.hugeWaveAnnounced = false;
      // sub_8d5820: the next wave comes 45 s after this one when it is a flag wave, else 25 s plus random(0, 6)
      this.currentWaveDuration = this._h3_isFlagWave(this.currentWaveIdx + 1) ? 45 : Math.fround(25+Math.fround(this._h3_waveRandomStream().legacy31()/2147483647*6));
      this.waveCountdown = this.currentWaveDuration;
      if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
    },

    // StormZombieSpawner::vfunc_17 (0xa74a88): each zombie takes a row not used yet (any row once all are used) and a
    // column of that row not used yet in [ColumnStart, ColumnEnd] (any column of the range once they are used up)
    _h3_pickStormCells(count, cLo, cHi, rows) {
      const rng=this._h3_waveRandomStream();
      const freeRows = Array.from({ length: rows }, (_, r) => r);
      const freeCols = freeRows.map(() => Array.from({ length: cHi - cLo + 1 }, (_, i) => cLo + i));
      const cells = [];
      for (let i = 0; i < count; i++) {
        const row = freeRows.length
          ? freeRows.splice(rng.legacy31()%freeRows.length, 1)[0]
          : rng.legacy31()%rows;
        const list = freeCols[row];
        const col = list.length
          ? list.splice(rng.legacy31()%list.length, 1)[0]
          : cLo + rng.legacy31()%(cHi-cLo+1);
        cells.push({ col, row });
      }
      return cells;
    },

    _spawnStormZombie(zid, stormKind, targetCol, specOverrides = null) {
      const rowArg = (specOverrides && typeof specOverrides.row === "number") ? specOverrides.row : -1;
      const hasPf = !!(specOverrides && specOverrides.hasPf);
      // sub_c4cbe0 (0xc4cbe0): starts 600 BU right of (col * 64 + 232, row * 76 + 222) and flies there in state 11
      // (Zombie::vfunc_163 0xc553b8, see ZombiePipeline); vfunc_162 plays Play_Gravestone_rumble
      const tgtX = LAWN_X + (clamp(targetCol, 0, COLS - 1) + 0.5) * CELL_W;
      const startX = tgtX + 600.0 * BOARD_TO_PX;
      const z = this.spawnZombie(zid, rowArg, startX, hasPf, specOverrides);
      if (z) {
        z.stormKind = stormKind;
        z.stormElapsed = 0;
        z.stormOutroTimer = 0;
        z.targetX = tgtX;
        z.stormStartX = startX;
        this._playSfx("Play_Gravestone_rumble");
      }
    },

    _spawnRisingZombie(zid, col, row = -1, specOverrides = null) {
      const hasPf = !!(specOverrides && specOverrides.hasPf);
      if (specOverrides && (specOverrides.isUnderDancerPiano || row >= ROWS)) {
        this.spawnZombie(zid, row >= 0 ? row : ROWS + 1, LAWN_X + (col + 0.5) * CELL_W, hasPf, {
          ...specOverrides,
          allowOffLawnRow: true,
          isUnderDancerPiano: true,
        });
        return;
      }
      const useCol = Number(col) || 0;
      const z = this.spawnZombie(zid, row, LAWN_X + (useCol + 0.5) * CELL_W, hasPf, {
        ...specOverrides,
        riseFromGround: true,
      });
      if (z) {
        const isLowTideWater = Boolean(specOverrides && specOverrides.lowTideSpawn && typeof this.tideCol === "number" && useCol >= this.tideCol);
        if (specOverrides && specOverrides.lowTideSpawn) {
          z._hasLowTideSeaweed = true;
        }
        // Every spawn that comes out of the ground or the water goes through Zombie::vfunc_57 (0xc4cad4) into state 9:
        // vfunc_156 (0xc5471c) puts the zombie at z = -120, plays Play_Gravestone_rumble and starts the ground effect,
        // vfunc_157 (0xc54928) lifts it to the ground over 1 s of state time, eased 2t - t^2. In the sea the ground
        // effect is the tide ripple (Effect_GroundEffectTide, which the wading draw shows), in soil the dirt burst
        z.riseDur = 1.0;
        z.riseTimer = 1.0;
        z.riseDepthBu = 120;
        this._playSfx("Play_Gravestone_rumble");
        if (!isLowTideWater) {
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

    _resolveDinoHomeScreenX(creatureClass, isSetupPreview = false) {
      // DinosaurPterodactyl::vfunc_96 (0xd57510) puts itself at x 776; the others start at the stage's right edge
      // (StageModule::vfunc_25 0x681a50 = 820)
      if (String(creatureClass || "") === "DinosaurPterodactyl") return this._boardToScreenX(776);
      return isSetupPreview ? (LAWN_X + 8.5 * CELL_W) : this._boardToScreenX(820);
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
        const cLo = clamp(Math.round(Number(f.ColumnStart ?? 2)) + 1, 1, COLS);
        // ColumnEnd is left out of the pick, so as a 1-based column it names the last one used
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
        // ColumnEnd is left out of the pick, so as a 1-based column it names the last one used
        const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 8)), cLo, COLS);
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
        const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 8)), cLo, COLS);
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
          // same zombie the Raiding Party really spawns: the "swashbuckler" zombie type (0x11e084c)
          const swId = (this.zombieMap && this.zombieMap.has("swashbuckler") ? "swashbuckler" : "")
            || this._h3_pickZombieByCppClass("ZombieSwashbuckler") || "";
          const swCnt = Math.max(0, Number(f.SwashbucklerCount ?? 0));
          zombieItems.push({ id: swId, displayName: resolveZombieTitle(swId), rowLabel: "R?", colLabel: defaultColLabel, count: swCnt, pf: false });
        } else if (cls === "BeachStageEventZombieSpawnerProps") {
          const bId = cleanRtidAlias(f.ZombieName) || this._h3_pickStageEntityId("basic");
          const bCnt = Math.max(0, Number(f.ZombieCount ?? 1));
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
      this._h3_executeRawWaveAction(act, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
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
        this._executeAmbush({ kind: "parachute_rain", zombieId: pilotId, count: 4, colStart: 3, colEnd: 8, fallTime: 1.5 });
      } else if (kind === "raiding_party") {
        this._executeAmbush({ kind: "raiding_party", count: 4, groupSize: 2, timeBetweenGroups: 0.8 });
      } else if (kind === "spider_rain") {
        const impId = this._h3_pickZombieByCppClass("ZombieFutureImp");
        this._executeAmbush({ kind: "spider_rain", zombieId: impId, count: 5, colStart: 3, colEnd: 8, fallTime: 1.2 });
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
      } else if (kind === "tidal_change") {
        // TidalChangeWaveAction::vfunc_13 (0x7c0388): the level is the number of water columns from the right edge
        this._executeAmbush({ kind: "tidal_change", changeType: "absolute", amount: 5 });
      } else if (kind === "low_tide") {
        // BeachStageEventZombieSpawnerProps only raises zombies out of the surf; it never moves the sea
        this._executeAmbush({ kind: "low_tide", zombieId: basicZ, count: 3, colStart: 4, colEnd: 8, message: "Low Tide!" });
      } else if (kind === "modern_portal") {
        this._executeAmbush({ kind: "modern_portal", portalType: getPortalTypeForWorld(this, (this.stageInfo && this.stageInfo.prefix) || ""), col: 6, row: 2 });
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
      const r = opts?.snowieSpawn ? Number(row ?? 0) : clamp(Number(row ?? 2), 0, ROWS - 1);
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
      // (a level module that adds creatures keeps the ones already there)
      for (let di = opts?.snowieSpawn || opts?.keepRowmates ? -1 : this.activeDinos.length - 1; di >= 0; di--) {
        if (this.activeDinos[di] && this.activeDinos[di].row === r) {
          const oldDn = this.activeDinos[di];
          if (typeof oldDn.cppDropHeldZombie === "function") oldDn.cppDropHeldZombie();
          if (typeof this._h4_releaseStegoTailGrabbed === "function") {
            this._h4_releaseStegoTailGrabbed(oldDn);
          }
          this.activeDinos.splice(di, 1);
        }
      }

      if (dinoSpec.popAnim) this._getPam("popanim", dinoSpec.popAnim);
      const cCls = dinoSpec.creatureClass || "";
      const sheet = dinoSpec.sheet || {};
      // sub_aaf94c: a dinosaur starts up to 39 units further right (the Pterodactyl places itself)
      // Board aaf9d4 draws global integer [0,39] before actor setup.
      const initialJitter=opts?.snowiePoint?0:nativeIntRange(this,0,39);
      const nativeInitialX=this._resolveDinoHomeScreenX(cCls)+(cCls==="DinosaurRaptor"?initialJitter*(CELL_W/64):0);
      const startX = opts?.snowiePoint?.x ?? nativeInitialX;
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
        _dinoBaseX: startX,
        elapsed: 0,
        phase: initStegoPhase,
        phaseElapsed: initPhaseElapsed,
        clip: cCls === "DinosaurStegosaurus" ? (wantCharm ? "tail_charmed_enter" : "head_enter") : "",
        facingRight: false,
        charmed: wantCharm,
        _justCharmed: false,
        charmColumn: wantCharm && opts && Number.isFinite(opts.col) ? Number(opts.col) : null,
        wavesLeft: dinoSpec.waveDuration > 0 ? dinoSpec.waveDuration : 0,
        dur: dinoSpec.dur,
        acted: false,
        _actionsUsed: 0,
        _actionCd: 0,
      };
      if (opts?.snowiePoint) { dn.boardY = opts.snowiePoint.y; dn.boardZ = opts.snowiePoint.z; }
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
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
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
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
        return;
      }

      if (kind === "parachute_rain" || kind === "spider_rain") {
        this._h3_executeRawWaveAction({
          objclass: kind === "spider_rain" ? "SpiderRainZombieSpawnerProps" : "ParachuteRainZombieSpawnerProps",
          fields: {
            SpiderZombieName: amb.zombieId || (kind === "parachute_rain" ? this._h3_pickZombieByCppClass("ZombieLostCityLostPilot") : ""),
            SpiderCount: amb.count ?? 4,
            ColumnStart: amb.colStart ?? 3,
            ColumnEnd: amb.colEnd ?? 8,
            ZombieFallTime: amb.fallTime ?? 1.45,
            ...(amb.message ? { WaveStartMessage: amb.message } : {}),
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
        return;
      }

      if (kind === "ground_spawn") {
        this._h3_executeRawWaveAction({
          objclass: "SpawnZombiesFromGroundSpawnerProps",
          fields: {
            ColumnStart: amb.colStart ?? 2,
            ColumnEnd: amb.colEnd ?? 9,
          },
          zombies: amb.zombieSpecs && amb.zombieSpecs.length
            ? amb.zombieSpecs
            : (amb.zombies || []).map((zid) => ({ id: zid })),
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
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
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
        return;
      }

      if (kind === "gravestone_spawn") {
        this._h3_executeRawWaveAction({
          objclass: "SpawnGravestonesWaveActionProps",
          fields: {
            GravestonePool: (amb.pool || []).map((gp) => ({ Type: gp.id, Count: gp.count || 1 })),
            SpawnPositionsPool: (amb.positions || []).map((p) => ({ mX: p.col, mY: p.row })),
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
        return;
      }

      if (kind === "frost_wind") {
        this._h3_executeRawWaveAction({
          objclass: "FrostWindWaveActionProps",
          fields: {
            Winds: (amb.winds || []).map((w) => ({ Row: w.row, Direction: w.dir || "right" })),
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
        return;
      }

      if (kind === "tidal_change") {
        this._h3_executeRawWaveAction({
          objclass: "TidalChangeWaveActionProps",
          fields: {
            TidalChange: {
              ChangeType: amb.changeType || "relative",
              ChangeAmount: amb.amount ?? 0,
            },
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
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
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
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
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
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
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
        return;
      }

      if (kind === "modify_conveyor") {
        this._h3_executeRawWaveAction({
          objclass: "ModifyConveyorWaveActionProps",
          fields: {
            Add: amb.add || [],
            Remove: amb.remove || [],
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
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
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
        return;
      }

      if (kind === "plank_rows") {
        this._h3_executeRawWaveAction({
          objclass: "PlankWaveActionProps",
          fields: {
            PlankRows: amb.rows,
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
        return;
      }

      if (kind === "lawn_swap") {
        this._h3_executeRawWaveAction({
          objclass: "LawnSwapWaveActionProps",
          fields: {
            TargetStage: amb.targetStage || "",
          },
        }, { plannedHp: 0, maxDelay: 0, rowTracker: { prev: 0 } });
        return;
      }

      if (kind === "jam") {
        if (amb.jamName) this._r4_applyMusicalJam(amb.jamName);
      }
    },
  });
}
export default installWaveManagerModule;
