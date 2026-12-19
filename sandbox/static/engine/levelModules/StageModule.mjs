/* APK StageModule & MusicalJam Subsystem (engine/levelModules/StageModule.mjs) */
import { LevelModule as CppLevelModule } from "../boardEntities/LevelModule.mjs";
import { StageModule as CppStageModule } from "../boardEntities/StageModule.mjs";
import { installCppCores } from "../core/CppCores.mjs";

let _installStageModule_done = false;
export function installStageModule() {
  if (_installStageModule_done) return;
  _installStageModule_done = true;

  if (window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { LevelModule: CppLevelModule } }]);
    if (typeof window.PvZ2Apk.RtClassRegistry.defineVirtualMethods === "function") {
      const copyOwnMethods = (Proto) => {
        const out = {};
        for (const k of Object.getOwnPropertyNames(Proto)) {
          if (k !== "constructor" && typeof Proto[k] === "function") out[k] = Proto[k];
        }
        return out;
      };
      window.PvZ2Apk.RtClassRegistry.defineVirtualMethods("LevelModule", "GameObject", copyOwnMethods(CppLevelModule.prototype));
      window.PvZ2Apk.RtClassRegistry.defineVirtualMethods("StageModule", "LevelModule", copyOwnMethods(CppStageModule.prototype));
    }
  }

  const { COLS, ROWS, ZOMBIE_CELL_Y, clamp } = window.PvZ2ApkShared;
  let { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = window.PvZ2ApkShared;
  if (typeof window.PvZ2ApkShared.onViewportChange === "function") { window.PvZ2ApkShared.onViewportChange((vp) => { LAWN_X = vp.LAWN_X; LAWN_Y = vp.LAWN_Y; CELL_W = vp.CELL_W; CELL_H = vp.CELL_H; BOARD_TO_PX = vp.BOARD_TO_SCREEN_X; }); }


  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.StageModule, "apk_classes/levelModules/StageModule.js", {
    _r4_findMusicalJamModuleData() {
      const srcObjs = this.state && this.state.source && Array.isArray(this.state.source.objects)
        ? this.state.source.objects
        : [];
      for (let i = 0; i < srcObjs.length; i++) {
        const obj = srcObjs[i];
        if (obj && obj.objclass === "MusicalJamProperties" && obj.objdata) {
          return obj.objdata;
        }
      }
      const mods = (this.catalog && this.catalog.levelModules) || {};
      for (let i = 0; i < srcObjs.length; i++) {
        const obj = srcObjs[i];
        if (obj && obj.objclass === "LevelDefinition" && obj.objdata && Array.isArray(obj.objdata.Modules)) {
          const modRefs = obj.objdata.Modules;
          for (let j = 0; j < modRefs.length; j++) {
            const parsed = this._h3_parseRtid(modRefs[j]);
            if (parsed && mods[parsed.alias] && mods[parsed.alias].objclass === "MusicalJamProperties") {
              return (mods[parsed.alias].obb && mods[parsed.alias].obb.objdata) || {};
            }
          }
        }
      }
      const keys = Object.keys(mods);
      for (let i = 0; i < keys.length; i++) {
        const m = mods[keys[i]];
        if (m && m.objclass === "MusicalJamProperties") {
          return (m.obb && m.obb.objdata) || {};
        }
      }
      return {};
    },

    _r4_applyMusicalJam(jamName) {
      const ev = String(jamName || "").trim();
      if (!ev) return;
      const jamOd = this._r4_findMusicalJamModuleData();
      const enterMap = jamOd.JamsToMusicEnterEvents || {};
      const condMap = jamOd.JamsToZombieConditionApplied || {};
      const prevCond = this._r4ActiveJamCond || "";
      const isClearJam = ev.toLowerCase() === "none" || ev.toLowerCase() === "jam_none";
      const nextCondRaw = isClearJam ? "" : condMap[ev];
      const nextCond = (typeof nextCondRaw === "string" && nextCondRaw !== "none") ? nextCondRaw : "";

      const prevJamBeforeApply = this.activeJam || "";
      const nextJamVal = isClearJam ? "" : ev;
      const changedJam = prevJamBeforeApply !== nextJamVal;
      this.activeJam = nextJamVal;
      this._r4ActiveJamCond = nextCond;
      if (changedJam) {
        this._jamEnvPrevJam = prevJamBeforeApply;
        this._jamEnvStartTime = this.time || 0;
        if (!isClearJam && typeof this._getPam === "function") {
          this._getPam("popanim", "POPANIM_BACKGROUNDS_BACKGROUND_EIGHTIES_ENVIRONMENTAL_EFFECTS_BTM");
          this._getPam("popanim", "POPANIM_BACKGROUNDS_BACKGROUND_EIGHTIES_ENVIRONMENTAL_EFFECTS_TOP");
        }
      }
      const clearEnterEv = isClearJam ? (enterMap[ev] || enterMap.none || enterMap.jam_none || (changedJam ? "Play_Eighties_Genre_Transition_None" : "")) : enterMap[ev];
      if (clearEnterEv) {
        this._playSfx(clearEnterEv);
      }
      if (window.PvZ2Audio && typeof window.PvZ2Audio.syncBoardState === "function") {
        window.PvZ2Audio.syncBoardState(this);
      }

      if (Array.isArray(this.zombies)) {
        for (let i = 0; i < this.zombies.length; i++) {
          const z = this.zombies[i];
          if (!z) continue;
          if (z.jamStyle) {
            z.jamActive = z.jamStyle === ev;
          }
          if (prevCond && prevCond !== nextCond) {
            if (z.speedCondTimers && z.speedCondTimers[prevCond]) {
              delete z.speedCondTimers[prevCond];
            }
            if (z.activeConditions) {
              if (z.activeConditions instanceof Map) z.activeConditions.delete(prevCond);
              else delete z.activeConditions[prevCond];
            }
          }
          if (nextCond && !z.hypnotized && z.hp > 0) {
            if (!z.speedCondTimers) z.speedCondTimers = {};
            z.speedCondTimers[nextCond] = 999999;
            if (typeof this._applyZombieCondition === "function") {
              this._applyZombieCondition(z, nextCond, 999999);
            }
          }
        }
      }
    },

    _r4_pushBoomboxJamOverride(overrideJam) {
      this._boomboxOverrideDepth = (this._boomboxOverrideDepth || 0) + 1;
      if (this._boomboxOverrideDepth === 1) {
        this._jamBeforeBoombox = this.activeJam || "";
      }
      this._r4_applyMusicalJam(overrideJam || "jam_ballad");
    },

    _r4_popBoomboxJamOverride(fallbackPrevJam) {
      this._boomboxOverrideDepth = Math.max(0, (this._boomboxOverrideDepth || 1) - 1);
      if (this._boomboxOverrideDepth === 0) {
        const restoreJam = this._jamBeforeBoombox !== undefined ? this._jamBeforeBoombox : (fallbackPrevJam || "");
        this._jamBeforeBoombox = undefined;
        this._r4_applyMusicalJam(restoreJam || "jam_none");
      }
    },

    _w5c_hasJamZombiesModule() {
      const srcObjs = this.state && this.state.source && Array.isArray(this.state.source.objects)
        ? this.state.source.objects
        : [];
      const mods = (this.catalog && this.catalog.levelModules) || {};
      for (let i = 0; i < srcObjs.length; i++) {
        const obj = srcObjs[i];
        if (!obj) continue;
        if (obj.objclass === "JamZombiesModuleProps") return true;
        if (obj.objclass === "LevelDefinition" && obj.objdata && Array.isArray(obj.objdata.Modules)) {
          for (let j = 0; j < obj.objdata.Modules.length; j++) {
            const parsed = this._h3_parseRtid(obj.objdata.Modules[j]);
            const modRec = parsed && mods[parsed.alias];
            if (modRec && (modRec.objclass === "JamZombiesModuleProps" || (Array.isArray(modRec.classChain) && modRec.classChain.includes("JamZombiesModuleProps")))) {
              return true;
            }
          }
        }
      }
      return false;
    },

    _h3_getStageModuleObjdata() {
      const mod = this.catalog && this.catalog.levelModules && this.catalog.levelModules[this.stageId];
      return (mod && mod.obb && mod.obb.objdata) || {};
    },

    _h3_pickStageEntityId(role) {
      const idx = this._h3_ensureZombieEngineIndex();
      const stageOd = this._h3_getStageModuleObjdata();
      const hw = (this.stageInfo && this.stageInfo.prefix) || "";
      const sm = this.m_stageModule;

      // StageModule::vfunc_21 (0x823a68) & StageModule::vfunc_19 (0x823a30): polymorphic stage entity/alias lookup
      if (sm && (role === "basic" || role === "flag" || role === "armor1" || role === "armor2" || role === "armor3" || role === "armor4")) {
        if (typeof sm.resolveStageZombieAlias === "function") {
          const viaAlias = sm.resolveStageZombieAlias(role, this);
          if (typeof viaAlias === "string" && viaAlias && this.zombieMap.has(viaAlias.toLowerCase())) return viaAlias;
        }
        if (typeof sm.getDefaultStageEntityTypeName === "function") {
          const viaDef = sm.getDefaultStageEntityTypeName(role, this);
          if (typeof viaDef === "string" && viaDef && this.zombieMap.has(viaDef.toLowerCase())) return viaDef;
        }
      }
      if (sm && typeof sm.getDefaultStageEntityTypeName === "function" && (role === "veteran_flag" || role === "gravestone" || role === "railcart")) {
        const viaRole = sm.getDefaultStageEntityTypeName(role, this);
        if (typeof viaRole === "string" && viaRole) {
          if (role === "gravestone" || role === "railcart") {
            if (!this.gridMap || this.gridMap.has(viaRole.toLowerCase())) return viaRole;
          } else if (this.zombieMap.has(viaRole.toLowerCase())) {
            return viaRole;
          }
        }
      }

      if (role === "flag") {
        const fName = stageOd.FlagZombieTypeName;
        if (typeof fName === "string" && fName && this.zombieMap.has(fName.toLowerCase())) return fName;
        const allZ = (this.catalog && this.catalog.zombies) || [];
        const matchHw = allZ.find((z) => z.flagType === "flag_normal" && z.homeWorld === hw);
        const anyFlag = matchHw || allZ.find((z) => z.flagType === "flag_normal");
        return anyFlag ? anyFlag.id : "";
      }
      if (role === "veteran_flag") {
        const vetArr = stageOd.FlagVeteranZombieTypeNames;
        if (Array.isArray(vetArr) && vetArr[0] && this.zombieMap.has(String(vetArr[0]).toLowerCase())) {
          return String(vetArr[0]);
        }
        const allZ = (this.catalog && this.catalog.zombies) || [];
        const matchVet = allZ.find((z) => z.flagType === "flag_veteran" && z.homeWorld === hw)
          || allZ.find((z) => z.flagType === "flag_veteran");
        return matchVet ? matchVet.id : this._h3_pickStageEntityId("flag");
      }
      if (role === "armor1") {
        const aName = stageOd.Armor1ZombieTypeName;
        if (typeof aName === "string" && aName && this.zombieMap.has(aName.toLowerCase())) return aName;
      }
      if (role === "armor2") {
        const a2Name = stageOd.Armor2ZombieTypeName;
        if (typeof a2Name === "string" && a2Name && this.zombieMap.has(a2Name.toLowerCase())) return a2Name;
      }
      if (role === "armor4") {
        const a4Name = stageOd.Armor4ZombieTypeName;
        if (typeof a4Name === "string" && a4Name && this.zombieMap.has(a4Name.toLowerCase())) return a4Name;
      }
      if (role === "gravestone") {
        const gName = stageOd.GravestoneDefaultTypeName;
        if (typeof gName === "string" && gName && this.gridMap.has(gName.toLowerCase())) return gName;
        const graves = idx.gridByClass.get("GridItemGravestone") || [];
        return graves[0] ? graves[0].id : "";
      }
      const bName = (sm && typeof sm.resolveStageZombieAlias === "function" && sm.resolveStageZombieAlias("basic", this)) || stageOd.BasicZombieTypeName;
      if (typeof bName === "string" && bName && this.zombieMap.has(bName.toLowerCase())) return bName;
      const allZ = (this.catalog && this.catalog.zombies) || [];
      const matchBasic = allZ.find((z) => z.homeWorld === hw && z.isBasicZombie) || allZ.find((z) => z.isBasicZombie) || allZ[0];
      return matchBasic ? matchBasic.id : "";
    },

    _h3_pickZombieByCppClass(cppClass) {
      const idx = this._h3_ensureZombieEngineIndex();
      const cands = idx.zombiesByClass.get(cppClass) || [];
      const hw = (this.stageInfo && this.stageInfo.prefix) || "";
      const match = cands.find((z) => z.homeWorld === hw && z.isBasicZombie !== false)
        || cands.find((z) => z.isBasicZombie !== false)
        || cands[0];
      return match ? match.id : this._h3_pickStageEntityId("basic");
    },
  });
}
export default installStageModule;
