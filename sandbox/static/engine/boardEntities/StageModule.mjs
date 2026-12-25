/**
 * StageModule.mjs
 * libPVZ2.so StageModule + libSnowie.so UseLawnZoom overrides — complete C++ virtual slot port.
 * RTTI Inheritance: StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a25e0 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: board.m_stageModule via Board._promoteStageModuleToLevelStage).
 */
import { LevelModule } from "./LevelModule.mjs";

const SEXY_ART_SCALE_768 = 1.28; // SexyAppBase::Scale (sub_6d0dc0 @ 0x6d0dc0 / sub_6d0dd4 @ 0x6d0dd4): 768 / 600
const STAGE_LEFT_WIDTH_768 = 278;
const STAGE_CENTER_WIDTH_768 = 1024;
const STAGE_RIGHT_WIDTH_768 = 673;
const STAGE_HEIGHT_768 = 768;
const CAMERA_PIVOT_X_768 = 993.0;
const CAMERA_PIVOT_Y_768 = 692.0;

// sub_10b921c (0x10b921c): resolve owning Board* from StageModule / LevelModule
function resolveStageBoard(stage, boardArg) {
  const board = (boardArg && typeof boardArg === "object" && !("dryRun" in boardArg))
    ? boardArg
    : ((stage && stage.m_board) || null);
  if (board && stage && stage.m_board !== board) {
    Object.defineProperty(stage, "m_board", {
      value: board,
      writable: true,
      enumerable: false,
      configurable: true,
    });
  }
  return board;
}

function unpackValueAndBoard(stage, arg1, arg2) {
  if (arg1 && typeof arg1 === "object") {
    return { value: arg2, board: resolveStageBoard(stage, arg1) };
  }
  return { value: arg1, board: resolveStageBoard(stage, arg2) };
}

// sub_5f5ebc (0x5f5ebc): resolve StageModuleProperties objdata from LEVELMODULES.json
function getStageModuleObjdata(stage, board) {
  if (board && typeof board._h3_getStageModuleObjdata === "function") {
    const od = board._h3_getStageModuleObjdata();
    if (od && typeof od === "object") return od;
  }
  if (board && board.stageId && board.catalog && board.catalog.levelModules) {
    const rec = board.catalog.levelModules[board.stageId];
    if (rec && rec.obb && rec.obb.objdata) return rec.obb.objdata;
  }
  if (stage && stage.m_props && typeof stage.m_props === "object") {
    return stage.m_props;
  }
  return {};
}

// sub_8230a0 (0x8230a0), sub_823230 (0x823230), sub_8235b0 (0x8235b0), sub_823730 (0x823730), sub_8238b0 (0x8238b0):
// lazy lookup & cache (+120..+152 via sub_5ab660 @ 0x5ab660) of StageModuleProperties zombie type names
// through ObjectTypeDirectory<ZombieType>::Get (sub_5e5924 @ 0x5e5924)
function resolveCachedStageZombieProp(stage, board, cacheKey, propName) {
  const stageKey = (board && board.stageId) || "";
  const state = (board && board.state) || null; // a level may define its own stage under a shared stage's name
  if (stage.m_cachedZombieStageId !== stageKey || stage.m_cachedZombieState !== state) {
    stage.m_cachedZombieStageId = stageKey;
    stage.m_cachedZombieState = state;
    stage.m_cachedZombieTypes = Object.create(null);
  }
  const cache = stage.m_cachedZombieTypes || (stage.m_cachedZombieTypes = Object.create(null));
  if (Object.prototype.hasOwnProperty.call(cache, cacheKey)) {
    return cache[cacheKey];
  }
  const od = getStageModuleObjdata(stage, board);
  const rawName = typeof od[propName] === "string" ? od[propName].trim() : "";
  let resolved = "";
  if (rawName) {
    if (board && board.zombieMap && typeof board.zombieMap.has === "function") {
      const low = rawName.toLowerCase();
      if (board.zombieMap.has(low)) {
        const zEntry = board.zombieMap.get(low);
        resolved = (zEntry && zEntry.id) || rawName;
      }
    } else {
      resolved = rawName;
    }
  }
  cache[cacheKey] = resolved;
  return resolved;
}

// sub_8222b8 (0x8222b8) & sub_a38d18 (0xa38d18): update music switch state i32_54 and post state switch events 2..7
function applyStageMusicSwitchState(stage, board, nextStateId) {
  const nextState = nextStateId | 0;
  if (!stage.u8_58 && !stage.m_musicSwitchSuppressed) {
    const idx = nextState - 2;
    if (idx >= 0 && idx <= 5) {
      const switchEvents = [
        "Set_Switch_Music_GameStart",
        "Set_Switch_Music_HugeWave",
        "Set_Switch_Music_HugeWave_2",
        "Set_Switch_Music_FinalWave",
        "Set_Switch_Music_LoseGame",
        "Set_Switch_Music_WinGame",
      ];
      const evName = switchEvents[idx];
      stage.m_lastMusicSwitchEvent = evName;
      if (board && board.audioMgr && typeof board.audioMgr.postEvent === "function") {
        board.audioMgr.postEvent(evName);
      }
    }
  }
  stage.i32_54 = nextState;
  stage.m_musicSwitchState = nextState;
  return nextState;
}

// sub_81f0b4 (0x81f0b4) & sub_14d5764 (0x14d5764): resolve LevelStarted (MusicSuffix +344 / MusicSuffixMinigame +368)
// and Music_Type ("Music_%s", default "MainPath" or "MiniGame_A" / "MiniGame_B" / MinigameMusicSuffix +488)
function resolveStageMusicSwitches(board, od) {
  // LEVELMODULES.json TutorialStage MusicSuffix ("Tutorial")
  let levelStarted = typeof od.MusicSuffix === "string" ? od.MusicSuffix.trim() : "";
  let musicPath = "MainPath";
  let minigameOverridePath = "";

  // sub_75c2b8 (0x75c2b8) & sub_75c7c0 (0x75c7c0): LiveConfig toggle "DisableMinigameMusic"
  const liveCfg = (board && board.liveConfig) || null;
  const disableMinigameMusic = Boolean(liveCfg && liveCfg.DisableMinigameMusic);
  if (!disableMinigameMusic) {
    const isDangerRoom = Boolean(
      board && (
        board.isEndlessZone ||
        board.isDangerRoom ||
        (board.state && board.state.meta && board.state.meta.isEndless)
      )
    );
    if (isDangerRoom) {
      // sub_81fdd8 (0x81fdd8), sub_12443f4 (0x12443f4), sub_8200bc (0x8200bc): Endless / Danger Room count >= 3
      const levelCount = Number((board && (board.endlessLevelIndex ?? board.currentWaveIndex)) || 0);
      if (levelCount >= 3) {
        musicPath = (levelCount & 1) === 0 ? "MiniGame_B" : "MiniGame_A";
        minigameOverridePath = musicPath;
      }
    } else {
      const musicAudioSuffix = typeof od.MusicAudioSuffix === "string"
        ? od.MusicAudioSuffix.trim()
        : (typeof od.MusicSuffixMinigame === "string" ? od.MusicSuffixMinigame.trim() : "");
      const overridePath = typeof od.MinigameMusicSuffix === "string" ? od.MinigameMusicSuffix.trim() : "";
      if (overridePath) {
        musicPath = overridePath;
        minigameOverridePath = overridePath;
        if (musicAudioSuffix) {
          levelStarted = musicAudioSuffix;
        }
      }
    }
  }

  return {
    levelStarted,
    musicPath,
    musicType: `Music_${musicPath}`,
    minigameOverridePath,
  };
}

// sub_821ca8 (0x821ca8): resolve BackgroundImagePrefix (+0x98 = 152), optional LevelOfTheDay override (sub_11c2c58 @ 0x11c2c58),
// and bind "%s_TEXTURE" (+96), "%s_TEXTURE_RIGHT" (+104), and "%s_TEXTURE_LEFT" (+112) via sub_14d5764 (0x14d5764),
// sub_1640d3c (0x1640d3c), and sub_1644e7c (0x1644e7c)
function ensureStageTexturesLoaded(stage, board) {
  const b = resolveStageBoard(stage, board);
  const stageKey = (b && b.stageId) || "";
  if (
    stage.m_boundTextureStageId === stageKey &&
    stage.m_texCenterId &&
    stage.m_texRightId &&
    stage.m_texLeftId
  ) {
    return stage.m_stageTextures;
  }

  const od = getStageModuleObjdata(stage, b);
  // LEVELMODULES.json TutorialStage BackgroundImagePrefix ("IMAGE_BACKGROUNDS_FRONTLAWN")
  let bgPrefix = typeof od.BackgroundImagePrefix === "string" ? od.BackgroundImagePrefix.trim() : "";
  if (b && b.lodBackgroundOverridePrefix && typeof b.lodBackgroundOverridePrefix === "string") {
    // sub_1330f5c (0x1330f5c), sub_1330ff8 (0x1330ff8), sub_11c2c58 (0x11c2c58)
    bgPrefix = b.lodBackgroundOverridePrefix.trim() || bgPrefix;
  }
  if (!bgPrefix) {
    bgPrefix = "IMAGE_BACKGROUNDS_FRONTLAWN";
  }

  const texCenterId = `${bgPrefix}_TEXTURE`;
  const texRightId = `${bgPrefix}_TEXTURE_RIGHT`;
  const texLeftId = `${bgPrefix}_TEXTURE_LEFT`;

  let compositeImg = null;
  if (b && typeof b._getImg === "function" && stageKey) {
    const artKey = typeof b._stageArtId === "function" ? b._stageArtId(stageKey) : stageKey;
    compositeImg = b._getImg(`/api/asset/stage/${artKey}.jpg?native=1`) || b._getImg(`/api/asset/stage/${artKey}.jpg`);
  }

  stage.m_boundTextureStageId = stageKey;
  stage.m_backgroundImagePrefix = bgPrefix;
  stage.m_texCenterId = texCenterId;
  stage.m_texRightId = texRightId;
  stage.m_texLeftId = texLeftId;
  stage.m_stageTextures = {
    prefix: bgPrefix,
    centerId: texCenterId,
    rightId: texRightId,
    leftId: texLeftId,
    leftWidth: STAGE_LEFT_WIDTH_768,
    centerWidth: STAGE_CENTER_WIDTH_768,
    rightWidth: STAGE_RIGHT_WIDTH_768,
    height: STAGE_HEIGHT_768,
    compositeImg,
  };
  return stage.m_stageTextures;
}

// libSnowie sub_807e8 @ 0x807e8 (inline hook replacing libPVZ2 sub_aa0c40 @ 0xaa0c40) &
// libSnowie sub_80548 @ 0x80548 (inline hook replacing libPVZ2 sub_aa09e0 @ 0xaa09e0):
// evaluates LibProps "UseLawnZoom" (libSnowie sub_afdf0 @ 0xafdf0) and widescreen aspect gate (libSnowie sub_af864 @ 0xaf864)
// to compute camera zoom (1.15 vs 1.20 around pivot 993x692) and 1366x768 viewport translation for the 3-piece stage background.
function computeSnowieStageCameraTransform(board, leftW, centerW, rightW) {
  const useLawnZoom = Boolean(
    board
      ? (board.useLawnZoom !== undefined ? board.useLawnZoom : true)
      : true
  );
  // libSnowie sub_807e8 (0x807e8) & sub_af864 (0xaf864): zoom = 1.15f when UseLawnZoom enabled on widescreen, else 1.20f (0xaa0c40)
  const zoom = useLawnZoom ? 1.15 : 1.20;
  // libSnowie sub_80548 (0x80548): *(int32_t*)(board + 0x4c) = centerW + rightW; mX = +317 in 768p when UseLawnZoom enabled
  const boardWidth768 = (centerW | 0) + (rightW | 0);
  const leftBoundScaled = Math.trunc(zoom * (-leftW));
  const stageDrawX = useLawnZoom
    ? (317.0 - leftW) * zoom - (zoom - 1.0) * CAMERA_PIVOT_X_768 // -104.10 on 1366x768 (mX = +317, leftW = 278, pivotX = 993)
    : (208.0 - leftW) * zoom - (zoom - 1.0) * CAMERA_PIVOT_X_768; // -183.80 on 1366x768 (default zoom = 1.20)
  const stageDrawY = -(zoom - 1.0) * CAMERA_PIVOT_Y_768; // -103.80 (zoom 1.15) or -138.40 (zoom 1.20) around pivotY = 692
  return {
    useLawnZoom,
    zoom,
    boardWidth768,
    leftBoundScaled,
    stageDrawX,
    stageDrawY,
  };
}

export class StageModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a25e0",
    virtualSlotCount: 28,
    rttiChain: ["StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // StageModule::vfunc_7 @ 0x820f30
  initObject(board = null, _arg2 = null, _arg3 = null) {
    // StageModule::vfunc_7 (0x820f30): resolves Board* via sub_10b921c (0x10b921c) and registers board delegates
    // (sub_5c433c @ 0x5c433c, sub_681de8 @ 0x681de8) plus MessageRouter listeners (sub_96c3ec @ 0x96c3ec, sub_96c4d8 @ 0x96c4d8)
    const b = resolveStageBoard(this, board);
    const od = getStageModuleObjdata(this, b);
    // LEVELMODULES.json TutorialStage AmbientAudioSuffix ("Amb_Tutorial_Garden_BG_LP") at props + 392
    const ambientSuffix = typeof od.AmbientAudioSuffix === "string" ? od.AmbientAudioSuffix.trim() : "";

    this.m_ambientAudioSuffix = ambientSuffix;
    this.m_stageCallbacks = {
      onStartWorldMusic: () => this.startStageWorldMusic(b), // 0x82156c & 0x821584 (msg 0x5fe700)
      onStopWorldMusic: () => {
        // 0x82159c & 0x8216bc: stop world music on teardown/pause
        this.i32_54 = 0;
        this.m_musicSwitchState = 0;
      },
      onStartAmbientAudio: () => {
        // 0x8216d8: posts Play_<AmbientAudioSuffix> when u8_50 != 0
        if (this.u8_50 !== 0 && ambientSuffix) {
          this.m_ambientPlaying = true;
        }
      },
      onStopAmbientAudio: () => {
        // 0x821904: posts Stop_<AmbientAudioSuffix>
        this.m_ambientPlaying = false;
      },
      onGameStartMusicSwitch: () => applyStageMusicSwitchState(this, b, 2), // 0x8218fc -> Set_Switch_Music_GameStart
      onRenderStageBackground: (ctx) => this.drawStageBackground(ctx, b), // 0x821b28 at RenderQueue layer 100000
      onWinMusicSwitch: () => applyStageMusicSwitchState(this, b, 7), // 0x821bb4 (msg 0x5fe60c) -> Set_Switch_Music_WinGame
      onLoseMusicSwitch: () => applyStageMusicSwitchState(this, b, 6), // 0x821bbc (msg 0x5fe610) -> Set_Switch_Music_LoseGame
      onWaveMusicSwitch: (isHugeWave, waveIndex) => {
        // 0x821bc4 & 0x821c30 (msgs 0x8cccfc / 0x8cccf4): HugeWave (3), HugeWave_2 (4), FinalWave (5)
        if (!isHugeWave) return this.i32_54 || 0;
        const nextState = waveIndex === -1 ? 5 : ((waveIndex & 1) === 1 ? 4 : 3);
        return applyStageMusicSwitchState(this, b, nextState);
      },
      onReloadTextures: () => this.ensureStageBackgroundTextures(b), // msg 0x5fe624 -> vtable slot 27 (offset 216)
    };

    if (b && b.renderQueue && typeof b.renderQueue.add === "function") {
      b.renderQueue.add(100000, this.m_stageCallbacks.onRenderStageBackground);
    }
    return this.m_stageCallbacks;
  }

  // StageModule::vfunc_11 @ 0x822284
  onRemovingFromBoard(board = null, _arg2 = null, _arg3 = null) {
    // StageModule::vfunc_11 (0x822284): invokes StageModule::vfunc_22 (0x8226b0) then sub_8222b8(this, this->i32_54) (0x8222b8)
    const b = resolveStageBoard(this, board);
    const prevSwitchState = this.i32_54 | 0;
    this.startStageWorldMusic(b, { dryRun: true });
    return applyStageMusicSwitchState(this, b, prevSwitchState);
  }

  // StageModule::vfunc_17 @ 0x820dd8
  resetModuleRuntimeState(board = null, _arg2 = null, _arg3 = null) {
    // StageModule::vfunc_17 (0x820dd8): clears runtime flags (+0x18, +0x52, +0x54, +0x58), sets u16_50 = 257 (u8_50=1, u8_51=1),
    // and resets Wwise RTPCs "FemaleZombieCount" = 0.0 and "BasicZombieCount" = 0.0 via sub_a38df8 (0xa38df8)
    const b = resolveStageBoard(this, board);
    this.u8_18 = 0;
    this.u8_52 = 0;
    this.i32_54 = 0;
    this.u8_58 = 0;
    this.u16_50 = 257;
    this.u8_50 = 1;
    this.u8_51 = 1;
    this.m_stageActive = true;
    this.m_musicEnabled = true;
    this.m_musicSwitchState = 0;
    this.m_musicSwitchSuppressed = false;
    this.m_cachedZombieStageId = "";
    this.m_cachedZombieTypes = Object.create(null);
    this.m_boundTextureStageId = "";
    this.m_rtpcFemaleZombieCount = 0.0;
    this.m_rtpcBasicZombieCount = 0.0;

    if (b && b.audioMgr && typeof b.audioMgr.setRtpc === "function") {
      b.audioMgr.setRtpc("FemaleZombieCount", 0.0);
      b.audioMgr.setRtpc("BasicZombieCount", 0.0);
    }
    return true;
  }

  // StageModule::vfunc_19 @ 0x823a30
  getDefaultStageEntityTypeName(arg1 = null, arg2 = null) {
    // StageModule::vfunc_19 (0x823a30): jump table on default stage entity kind:
    //   0 ("basic")  -> sub_8230a0 (0x8230a0) BasicZombieTypeName
    //   1 ("armor1") -> sub_8235b0 (0x8235b0) Armor1ZombieTypeName
    //   2 ("armor2") -> sub_823730 (0x823730) Armor2ZombieTypeName
    //  16 ("armor4") -> sub_8238b0 (0x8238b0) Armor4ZombieTypeName
    // Also exposes OBB StageModuleProperties entity defaults ("flag", "veteran_flag", "gravestone", "railcart", "dirt_spawn").
    const { value: kind, board } = unpackValueAndBoard(this, arg1, arg2);
    if (kind === 0 || kind === "basic") {
      return resolveCachedStageZombieProp(this, board, "basic", "BasicZombieTypeName");
    }
    if (kind === 1 || kind === "armor1") {
      return resolveCachedStageZombieProp(this, board, "armor1", "Armor1ZombieTypeName");
    }
    if (kind === 2 || kind === "armor2") {
      return resolveCachedStageZombieProp(this, board, "armor2", "Armor2ZombieTypeName");
    }
    if (kind === 16 || kind === "armor4") {
      return resolveCachedStageZombieProp(this, board, "armor4", "Armor4ZombieTypeName");
    }
    if (kind === "flag") {
      return resolveCachedStageZombieProp(this, board, "flag", "FlagZombieTypeName");
    }
    if (kind === "veteran_flag") {
      const od = getStageModuleObjdata(this, board);
      const vetList = od.FlagVeteranZombieTypeNames;
      if (Array.isArray(vetList) && vetList.length > 0 && typeof vetList[0] === "string") {
        const cand = vetList[0].trim();
        if (cand && (!board || !board.zombieMap || board.zombieMap.has(cand.toLowerCase()))) {
          return cand;
        }
      }
      return "";
    }
    if (kind === "gravestone") {
      const od = getStageModuleObjdata(this, board);
      // LEVELMODULES.json TutorialStage GravestoneDefaultTypeName ("gravestone_tutorial")
      const graveName = typeof od.GravestoneDefaultTypeName === "string" ? od.GravestoneDefaultTypeName.trim() : "";
      if (graveName && (!board || !board.gridMap || board.gridMap.has(graveName.toLowerCase()))) {
        return graveName;
      }
      return "";
    }
    if (kind === "railcart") {
      const od = getStageModuleObjdata(this, board);
      // LEVELMODULES.json TutorialStage RailcartDefaultTypeName ("railcart_tutorial")
      return typeof od.RailcartDefaultTypeName === "string" ? od.RailcartDefaultTypeName.trim() : "";
    }
    if (kind === "dirt_spawn") {
      const od = getStageModuleObjdata(this, board);
      // LEVELMODULES.json TutorialStage DirtSpawnEffectName ("POPANIM_EFFECTS_DIRT_SPAWN_GRASS")
      return typeof od.DirtSpawnEffectName === "string" ? od.DirtSpawnEffectName.trim() : "";
    }
    // RtWeakPtr_InitNull (0x14d90dc)
    return "";
  }

  // StageModule::vfunc_20 @ 0x8229b0
  resolveStageGargantuarType(board = null) {
    // StageModule::vfunc_20 (0x8229b0): reads StagePrefix (+176 via sub_5f5ebc @ 0x5f5ebc), concatenates "_gargantuar"
    // via sub_66f5bc (0x66f5bc), queries ObjectTypeDirectory<ZombieType> (sub_5e5924 @ 0x5e5924, sub_5d8abc @ 0x5d8abc),
    // and falls back to "tutorial_gargantuar" if the stage prefix has no registered Gargantuar type.
    const b = resolveStageBoard(this, board);
    const od = getStageModuleObjdata(this, b);
    const prefix = (typeof od.StagePrefix === "string" && od.StagePrefix.trim())
      ? od.StagePrefix.trim()
      : ((b && b.stageInfo && typeof b.stageInfo.prefix === "string") ? b.stageInfo.prefix.trim() : "");
    const candidate = prefix ? `${prefix}_gargantuar` : "";

    if (b && b.zombieMap && typeof b.zombieMap.has === "function") {
      if (candidate && b.zombieMap.has(candidate.toLowerCase())) {
        const entry = b.zombieMap.get(candidate.toLowerCase());
        return (entry && entry.id) || candidate;
      }
      if (b.zombieMap.has("tutorial_gargantuar")) {
        const fallbackEntry = b.zombieMap.get("tutorial_gargantuar");
        return (fallbackEntry && fallbackEntry.id) || "tutorial_gargantuar";
      }
    }
    return candidate || "tutorial_gargantuar";
  }

  // StageModule::vfunc_21 @ 0x823a68
  resolveStageZombieAlias(arg1 = null, arg2 = null) {
    // StageModule::vfunc_21 (0x823a68): maps generic zombie aliases to stage-specific ZombieType names:
    //   "basic"  (len 5) -> sub_8230a0 (0x8230a0) BasicZombieTypeName
    //   "flag"   (len 4) -> sub_823230 (0x823230) FlagZombieTypeName
    //   "armor1" (len 6) -> sub_8235b0 (0x8235b0) Armor1ZombieTypeName
    //   "armor2" (len 6) -> sub_823730 (0x823730) Armor2ZombieTypeName
    //   "armor4" (len 6) -> sub_8238b0 (0x8238b0) Armor4ZombieTypeName
    const { value: aliasRaw, board } = unpackValueAndBoard(this, arg1, arg2);
    const alias = String(aliasRaw || "");
    if (alias === "basic") {
      return resolveCachedStageZombieProp(this, board, "basic", "BasicZombieTypeName");
    }
    if (alias === "flag") {
      return resolveCachedStageZombieProp(this, board, "flag", "FlagZombieTypeName");
    }
    if (alias === "armor1") {
      return resolveCachedStageZombieProp(this, board, "armor1", "Armor1ZombieTypeName");
    }
    if (alias === "armor2") {
      return resolveCachedStageZombieProp(this, board, "armor2", "Armor2ZombieTypeName");
    }
    if (alias === "armor4") {
      return resolveCachedStageZombieProp(this, board, "armor4", "Armor4ZombieTypeName");
    }
    // RtWeakPtr_InitNull (0x14d90dc)
    return "";
  }

  // StageModule::vfunc_22 @ 0x8226b0
  startStageWorldMusic(board = null, opts = null) {
    // StageModule::vfunc_22 (0x8226b0): checks u8_51 != 0, resolves (LevelStarted, Music_Type) via sub_81f0b4 (0x81f0b4)
    // and sub_14d5764 (0x14d5764 "Music_%s"), sets Wwise switches via sub_a38ea8 (0xa38ea8), posts custom override
    // (this + 0x20) or "Play_Music_World" via sub_9582cc (0x9582cc), and sets this->i32_54 = 1.
    const isOptsFirst = Boolean(board && typeof board === "object" && ("dryRun" in board) && !("stageId" in board));
    const b = resolveStageBoard(this, isOptsFirst ? null : board);
    const options = isOptsFirst ? board : opts;
    const isDryRun = Boolean(options && options.dryRun);

    if (this.u8_51 === 0 || this.m_musicEnabled === false) {
      return null;
    }

    const od = getStageModuleObjdata(this, b);
    const { levelStarted, musicPath, musicType, minigameOverridePath } = resolveStageMusicSwitches(b, od);

    this.m_levelStartedSwitch = levelStarted;
    this.m_musicTypeSwitch = musicType;
    if (b) {
      b._stageMusicSwitches = {
        LevelStarted: levelStarted,
        Music_Type: musicType,
      };
      if (!isDryRun && b.audioMgr && typeof b.audioMgr.setSwitch === "function") {
        b.audioMgr.setSwitch("LevelStarted", levelStarted);
        b.audioMgr.setSwitch("Music_Type", musicType);
      }
    }

    const customOverrideEvent = typeof this.m_customMusicEvent === "string" ? this.m_customMusicEvent.trim() : "";
    const eventName = customOverrideEvent || "Play_Music_World";

    if (!isDryRun) {
      if (b && b.audioMgr && typeof b.audioMgr.postEvent === "function") {
        b.audioMgr.postEvent(eventName);
      }
      this.i32_54 = 1;
      this.m_musicSwitchState = 1;
    }

    this.m_worldMusicDescriptor = {
      eventName,
      levelStarted,
      musicPath,
      musicType,
      minigameOverridePath,
      musicKey: levelStarted ? `${musicType}_${levelStarted}` : musicType,
      musicSwitchState: this.i32_54 | 0,
    };
    return this.m_worldMusicDescriptor;
  }

  // StageModule::vfunc_23 @ 0x681a40
  hasWalkableStageGroundAtCell(_col = 0, _row = 0, _board = null) {
    // StageModule::vfunc_23 (0x681a40): base StageModule returns 1 (`mov w0, #1; ret`) — all cells walkable
    return true;
  }

  // StageModule::vfunc_24 @ 0x681a48
  canSpawnZombieTypeInRow(_row = 0, _zombieType = null, _board = null) {
    // StageModule::vfunc_24 (0x681a48): base StageModule returns 1 (`mov w0, #1; ret`) — all rows eligible
    return true;
  }

  // StageModule::vfunc_25 @ 0x681a50
  getStageZombieSpawnRightX(_row = 0, _board = null) {
    // StageModule::vfunc_25 (0x681a50): base StageModule returns 820 (600p Board Space X; `mov w0, #0x334; ret`)
    return 820;
  }

  // StageModule::vfunc_26 @ 0x823e78
  drawStageBackground(gfxOrCtx = null, board = null, _arg3 = null) {
    // StageModule::vfunc_26 (0x823e78): checks texture handles (+96 center, +112 left, +104 right via sub_5d8abc @ 0x5d8abc),
    // fills top/bottom black letterbox bars (-leftW, Scale(-10), Scale(1600), Scale(20)) and (-leftW, Scale(-10) + leftH,
    // Scale(1600), Scale(20)) via sub_6d0dc0 (0x6d0dc0) & sub_154ee28 (0x154ee28), and draws the 3-piece 768p stage
    // composite (left at -leftW, center at 0, right at trunc(centerW - 0.2f) via sub_154fec4 @ 0x154fec4) under the
    // camera transform established by libSnowie sub_807e8 @ 0x807e8 and libSnowie sub_80548 @ 0x80548.
    const b = resolveStageBoard(this, board);
    const tex = ensureStageTexturesLoaded(this, b);
    if (!tex || !tex.centerId || !tex.leftId || !tex.rightId) {
      return false;
    }

    const leftW = tex.leftWidth;
    const centerW = tex.centerWidth;
    const rightW = tex.rightWidth;
    const texH = tex.height;
    const cam = computeSnowieStageCameraTransform(b, leftW, centerW, rightW);

    const barOffsetY = Math.trunc(-10 * SEXY_ART_SCALE_768); // sub_6d0dc0(-10) -> -12
    const barWidth = Math.trunc(1600 * SEXY_ART_SCALE_768); // sub_6d0dc0(1600) -> 2048
    const barHeight = Math.trunc(20 * SEXY_ART_SCALE_768); // sub_6d0dc0(20) -> 25
    const rightDrawX = Math.trunc(centerW - 0.2); // 0x823e78: trunc(float(centerW) + -0.2f) -> 1023

    this.m_lastBackgroundDraw = {
      leftDrawX: -leftW,
      centerDrawX: 0,
      rightDrawX,
      compositeWidth: leftW + centerW + rightW,
      compositeHeight: texH,
      topBar: { x: -leftW, y: barOffsetY, w: barWidth, h: barHeight },
      bottomBar: { x: -leftW, y: barOffsetY + texH, w: barWidth, h: barHeight },
      camera: cam,
    };

    const ctx = (gfxOrCtx && typeof gfxOrCtx.fillRect === "function") ? gfxOrCtx : null;
    if (!ctx) {
      return this.m_lastBackgroundDraw;
    }

    const compositeImg = tex.compositeImg || (
      b && typeof b._getImg === "function" && b.stageId
        ? (b._getImg(`/api/asset/stage/${b._stageArtId ? b._stageArtId() : b.stageId}.jpg?native=1`)
          || b._getImg(`/api/asset/stage/${b._stageArtId ? b._stageArtId() : b.stageId}.jpg`))
        : null
    );
    if (!compositeImg || !(compositeImg.width > 1)) {
      return false;
    }

    const originX = cam.stageDrawX + leftW * cam.zoom;
    const originY = cam.stageDrawY;
    ctx.save();
    ctx.fillStyle = "#000000";
    ctx.fillRect(
      originX + (-leftW) * cam.zoom,
      originY + barOffsetY * cam.zoom,
      barWidth * cam.zoom,
      barHeight * cam.zoom
    );
    ctx.fillRect(
      originX + (-leftW) * cam.zoom,
      originY + (barOffsetY + texH) * cam.zoom,
      barWidth * cam.zoom,
      barHeight * cam.zoom
    );
    ctx.drawImage(
      compositeImg,
      cam.stageDrawX,
      cam.stageDrawY,
      (leftW + centerW + rightW) * cam.zoom,
      texH * cam.zoom
    );
    ctx.restore();
    return true;
  }

  // StageModule::vfunc_27 @ 0x821ca4
  ensureStageBackgroundTextures(board = null) {
    // StageModule::vfunc_27 (0x821ca4): tail-calls sub_821ca8 (0x821ca8) to bind %s_TEXTURE, %s_TEXTURE_RIGHT, %s_TEXTURE_LEFT
    return ensureStageTexturesLoaded(this, board);
  }
}
