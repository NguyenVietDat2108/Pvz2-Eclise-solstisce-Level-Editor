/* APK StageModule & MusicalJam Subsystem (engine/levelModules/StageModule.mjs) */
let _installStageModule_done = false;
export function installStageModule() {
  if (_installStageModule_done) return;
  _installStageModule_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, ZOMBIE_CELL_Y, clamp, LOSE_LINE_X, DOORWAY_WALK_X, PLANT_CELL_Y, PAM_SCALE, SEED_PKT_H, CONV_RECT, HUD_PF_RECT, HUD_COIN_RECT, HUD_SUN_HIT, POWER_TILE_COLORS,
  } = window.PvZ2ApkShared;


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
      if (role === "gravestone") {
        const gName = stageOd.GravestoneDefaultTypeName;
        if (typeof gName === "string" && gName && this.gridMap.has(gName.toLowerCase())) return gName;
        const graves = idx.gridByClass.get("GridItemGravestone") || [];
        return graves[0] ? graves[0].id : "";
      }
      const bName = stageOd.BasicZombieTypeName;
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

    _h4_isStagePiratePlankGap(col, row) {
      if (col < 5) return false;
      const stg = (this.catalog && this.catalog.levelModules && this.catalog.levelModules[this.stageId]) || null;
      const isPlankStage = Boolean(
        (stg && this._h4_hasExact(stg.classChain || [], "PirateStageProperties")) ||
        (this.state && this.state.lawn && Array.isArray(this.state.lawn.plankRows))
      );
      if (!isPlankStage) return false;
      return !Array.isArray(this.plankRows) || !this._h4_hasExact(this.plankRows, row);
    },

    _h4_stepFrostWinds(dt) {
      for (let i = this.activeFrostWinds.length - 1; i >= 0; i--) {
        const fw = this.activeFrostWinds[i];
        if (fw.delay > 0) {
          fw.delay -= dt;
          continue;
        }
        fw.elapsed += dt;
        if (!fw.applied && fw.elapsed >= 0.52) {
          fw.applied = true;
          const fromLeft = fw.dir === "left";
          const startC = fromLeft ? 0 : COLS - 1;
          const stepC = fromLeft ? 1 : -1;
          for (let count = 0; count < COLS; count++) {
            const colIdx = startC + count * stepC;
            const hasFreezeBlock = this.gridItems.some((g) => {
              if (g.col !== colIdx || g.row !== fw.row) return false;
              const gm = this._h4_getGridMeta(g);
              return Boolean(gm && gm.isFreezeEncase);
            });
            if (hasFreezeBlock) break;
            const cellPlants = this.plants.filter((p) => p.col === colIdx && p.row === fw.row && p.instantFuse <= 0);
            if (!cellPlants.length) continue;
            if (cellPlants.some((p) => this._h4_isWarmPlantEntity(p))) break;
            const vulnerable = cellPlants.find((p) => !(typeof this._isFrostImmunePlant === "function" && this._isFrostImmunePlant(p.id)));
            // EffectObject_FrostWind::vfunc_24 (0x67a9e0) -> sub_67aae0 (0x67aae0): advance plant frost stage by +2
            if (vulnerable && typeof this._advancePlantFrostStage === "function") {
              this._advancePlantFrostStage(vulnerable, 2);
            }
            break;
          }
        }
        if (fw.elapsed >= fw.dur) {
          this.activeFrostWinds.splice(i, 1);
        }
      }
    },

    _h4_resolveStageMusicSuffix() {
      const cat = this.catalog || {};
      const lmods = cat.levelModules || {};
      const stId = String(this.stageId || (this.state && this.state.meta && this.state.meta.stage) || "").trim();
      const rec = lmods[stId];
      const od = (rec && rec.obb && rec.obb.objdata) || {};
      if (od.MusicSuffix) return String(od.MusicSuffix);
      const low = stId.toLowerCase();
      if (low.includes("egypt")) return "Egypt";
      if (low.includes("pirate")) return "Pirate";
      if (low.includes("cowboy") || low.includes("west")) return "WildWest";
      if (low.includes("future")) return "Future";
      if (low.includes("dark")) return "DarkAges";
      if (low.includes("beach")) return "Beach";
      if (low.includes("iceage")) return "IceAge";
      if (low.includes("lostcity")) return "LostCity";
      if (low.includes("eighties") || low.includes("80s")) return "Eighties";
      if (low.includes("dino")) return "Dino";
      return "Modern";
    },

    // Exact libPVZ2.so ZombieAmbientAudioSubsystem, ZombieAudioCaptainAndParrotSubsystem,
    // ZombieAudioPirateImpsSubsystem, ZombiePianoSubsystem, ZombieMechDiscoSubsystem & ZOMBIEPROPERTIES periodic SFX
    _h4_stepAudioSubsystems(dt) {
      if (this.mode !== "battle" || this.battlePhase !== "playing" || this.paused || this.outcome || typeof this._playSfx !== "function") {
        return;
      }
      const zList = this.zombies || [];
      let liveRegularCount = 0;
      let sampleGroanZ = null;
      let hasLiveParrot = false;
      let hasLivePirateImp = false;
      let hasLiveLeprechaunImp = false;
      let hasLivePiano = false;
      let hasLiveDiscoMech = false;

      for (let i = 0; i < zList.length; i++) {
        const z = zList[i];
        if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (!z.isBoss && !z.isZombossMech && !z.isGumObstacle && !z.isStatueObstacle && !z.isPiano && !z.isParrot) {
          liveRegularCount++;
          if (!sampleGroanZ || ((i * 7 + Math.floor(this.time)) % 3 === 0)) sampleGroanZ = z;
        }
        if (z.isParrot) hasLiveParrot = true;
        if (z.isImp) {
          const zAudGroups = (z.obb && z.obb.type && z.obb.type.objdata && z.obb.type.objdata.AudioGroups) || [];
          if (Array.isArray(zAudGroups)) {
            if (zAudGroups.includes("ZombiePirateImpAudio")) hasLivePirateImp = true;
            if (zAudGroups.includes("ZombiePaddyImpAudio")) hasLiveLeprechaunImp = true;
          }
        }
        if (z.isPiano) hasLivePiano = true;
        if (z.isDiscoMech) hasLiveDiscoMech = true;

        const zPan = (z.x - LAWN_X) / CELL_W;
        if (z.soundOnWalk && !z.eating && (z.freezeTimer || 0) <= 0 && (z.stunTimer || 0) <= 0 && Math.abs(z.speed || 0) > 0.01) {
          if (typeof z._walkSfxTimer !== "number") z._walkSfxTimer = 0.8 + (i % 5) * 0.45;
          z._walkSfxTimer -= dt;
          if (z._walkSfxTimer <= 0) {
            // UNVERIFIED: exact Wwise RTPC / SoundOnWalk repeat interval inside Sound.bnk container
            z._walkSfxTimer = 2.8 + Math.random() * 1.8;
            this._playSfx(z.soundOnWalk, zPan);
          }
        } else if (z.soundOnIdle && (z.freezeTimer || 0) <= 0 && (z.stunTimer || 0) <= 0) {
          if (typeof z._idleSfxTimer !== "number") z._idleSfxTimer = 1.2 + (i % 4) * 0.6;
          z._idleSfxTimer -= dt;
          if (z._idleSfxTimer <= 0) {
            // UNVERIFIED: exact Wwise RTPC / SoundOnIdle repeat interval inside Sound.bnk container
            z._idleSfxTimer = 3.6 + Math.random() * 2.4;
            this._playSfx(z.soundOnIdle, zPan);
          }
        }
      }

      // 1. ZombieAmbientAudioSubsystem (Play_Zomb_Switch_Vox_Groan w/ world switch; Stop_Zomb_Switch_Vox_Groan when 0)
      if (liveRegularCount > 0) {
        this._ambientGroanActive = true;
        this._ambientGroanTimer = (typeof this._ambientGroanTimer === "number" ? this._ambientGroanTimer : 3.5) - dt;
        if (this._ambientGroanTimer <= 0) {
          // UNVERIFIED: exact Wwise ambient groan re-trigger curve inside Sound.bnk random container
          this._ambientGroanTimer = clamp(5.8 - Math.min(2.2, liveRegularCount * 0.14), 3.2, 6.2) + Math.random() * 1.6;
          const panC = sampleGroanZ ? ((sampleGroanZ.x - LAWN_X) / CELL_W) : 5.5;
          this._playSfx("Play_Zomb_Switch_Vox_Groan", panC, this._h4_resolveStageMusicSuffix());
        }
      } else if (this._ambientGroanActive) {
        this._ambientGroanActive = false;
        this._playSfx("Stop_Zomb_Switch_Vox_Groan");
      }

      // 2. ZombieAudioCaptainAndParrotSubsystem
      if (hasLiveParrot) {
        this._parrotAudioTimer = (typeof this._parrotAudioTimer === "number" ? this._parrotAudioTimer : 0.25) - dt;
        this._parrotAudioActive = true;
        if (this._parrotAudioTimer <= 0) {
          // UNVERIFIED: exact Wwise Play_Captain_Parrot loop re-trigger interval inside Sound.bnk
          this._parrotAudioTimer = 4.2 + Math.random() * 2.0;
          this._playSfx("Play_Captain_Parrot", 6.0);
        }
      } else if (this._parrotAudioActive) {
        this._parrotAudioActive = false;
        this._playSfx("Stop_Captain_Parrot");
      }

      // 3. ZombieAudioPirateImpsSubsystem (0x1126ee4: ZombiePirateImpAudio -> Play_Imp_Vox; ZombiePaddyImpAudio -> Play_Zomb_LOD_LeprechaunImp_Vox_Laugh)
      if (hasLivePirateImp) {
        this._pirateImpVoxTimer = (typeof this._pirateImpVoxTimer === "number" ? this._pirateImpVoxTimer : 1.0) - dt;
        this._pirateImpVoxActive = true;
        if (this._pirateImpVoxTimer <= 0) {
          // UNVERIFIED: exact Wwise Play_Imp_Vox repeat interval inside Sound.bnk
          this._pirateImpVoxTimer = 4.5 + Math.random() * 2.2;
          this._playSfx("Play_Imp_Vox", 5.0);
        }
      } else if (this._pirateImpVoxActive) {
        this._pirateImpVoxActive = false;
        this._playSfx("Stop_Imp_Vox");
      }
      if (hasLiveLeprechaunImp) {
        this._leprechaunImpVoxTimer = (typeof this._leprechaunImpVoxTimer === "number" ? this._leprechaunImpVoxTimer : 1.0) - dt;
        this._leprechaunImpVoxActive = true;
        if (this._leprechaunImpVoxTimer <= 0) {
          // UNVERIFIED: exact Wwise Play_Zomb_LOD_LeprechaunImp_Vox_Laugh repeat interval inside Sound.bnk
          this._leprechaunImpVoxTimer = 4.5 + Math.random() * 2.2;
          this._playSfx("Play_Zomb_LOD_LeprechaunImp_Vox_Laugh", 5.0);
        }
      } else if (this._leprechaunImpVoxActive) {
        this._leprechaunImpVoxActive = false;
        this._playSfx("Stop_Zomb_LOD_LeprechaunImp_Vox_Laugh");
      }

      // 4. ZombiePianoSubsystem (Play_MainTheme while alive, Stop_MainTheme when cleared)
      if (hasLivePiano && !this._pianoThemeActive) {
        this._pianoThemeActive = true;
        this._playSfx("Play_MainTheme", 6.5);
      } else if (!hasLivePiano && this._pianoThemeActive) {
        this._pianoThemeActive = false;
        this._playSfx("Stop_MainTheme");
      }

      // 5. ZombieMechDiscoSubsystem (Play_Zomb_Future_Disco_Intro / Play_Zomb_Future_Disco_Music_Stop)
      if (hasLiveDiscoMech && !this._discoMechMusicActive) {
        this._discoMechMusicActive = true;
        this._playSfx("Play_Zomb_Future_Disco_Intro", 6.5);
      } else if (!hasLiveDiscoMech && this._discoMechMusicActive) {
        this._discoMechMusicActive = false;
        this._playSfx("Play_Zomb_Future_Disco_Music_Stop");
      }
    },
  });
}
export default installStageModule;
