import { beginLawnSetup } from "../levelModules/LawnSetupModules.mjs";
import { beginNativeBoardShake } from "../anim/NativeBoardShake.mjs";
import {setNativePlantCollisionPassThrough} from "../plants/NativePlantCollisionByte.mjs";
import { beginNativeJoustPlantLocks, resetNativeJoustPlantLocks } from "../levelModules/NativeJoustPlantLocks.mjs";
import { nativeFloatRange } from "../core/NativeRandom.mjs";
import {nativeRigAssetsReady} from "../anim/NativeRigAssetGate.mjs";
import { nativeResolvedLevelMutators,lookupNativeMutatorRecord,materializeNativeMutatorChallenges,applyNativeMutatorGridMaps } from "../levelModules/NativeLevelMutator.mjs";
/* ============================================================================
 * APK Board & Core Engine (engine/boardAndCore/Board.mjs)
 * Mirrors libPVZ2.so Board : public Sexy::RtObject (60FPS Gameplay & Editor)
 * ============================================================================ */
import { initTide } from "../levelModules/TideRuntime.mjs";
import { resolveStaticWwiseBgmPlan, resolveWorldMusicSuffix } from "../audio/WwiseBgmTable.mjs";
import { WwiseMusicPlayer, walkSwitchTree, wwiseHash, GROUP_WORLD, FADE_OUT_SHAPES } from "../audio/WwiseMusicEngine.mjs";
import { WwiseSfxPlayer } from "../audio/WwiseSfxEngine.mjs";
import { isOffLawnDriven, isOffLawnShooter, resetOffLawnObjective } from "./OffLawnObjective.mjs";
import {
  VIEWPORT_SPACE,
  getViewportUseLawnZoom,
  setViewportUseLawnZoom,
  onViewportSpaceChange,
  computeIntroCamera,
  BATTLE_CAM_X,
  HUD_SHIFT_LEFT,
  HUD_SHIFT_RIGHT,
} from "../core/BoardCoordinates.mjs";
import {
  getPlantTierProps,
  getZombieMeta,
} from "../core/UpdateCaches.mjs";
import {
  evaluateEndOfLevelChallenges,
  spendSun,
  triggerObjectiveFail,
} from "../levelModules/ChallengeSystem.mjs";
import {
  stepPreStartZombies,
  stepVictoryOutro,
} from "../levelModules/WaveSystem.mjs";
import { resetSpawnLanes } from "./SpawnLanes.mjs";
import { stepCoinCounter } from "../collectables/LawnCoins.mjs";
import { launchRewardBag, tapRewardBag } from "../collectables/RewardBag.mjs";
import { stepBoard, stepBoardBeforeStart } from "./BoardStep.mjs";
import { stepPlayingFrame, stepBrainsLossActor } from "./BoardOutcome.mjs";
import { getPortalMeta } from "../gridItems/PortalSystem.mjs";
import { PIRATE_STAGE_IMAGE_URLS } from "../boardEntities/PirateStageRender.mjs";

// The battle draws in the 1366x768 design frame on a wider canvas (VIEWPORT_SPACE.ORIGIN_X, BoardCoordinates), so
// every absolute transform of its context is moved right by that margin; offscreen canvases are left alone
function installViewOrigin(ctx) {
  if (!ctx || ctx._viewOriginInstalled || typeof ctx.setTransform !== "function") return;
  const set = ctx.setTransform.bind(ctx);
  ctx.setTransform = (a, b, c, d, e, f) => {
    const ox = VIEWPORT_SPACE.ORIGIN_X;
    if (a === undefined) return set(1, 0, 0, 1, ox, 0);
    if (typeof a === "object") return set(a.a, a.b, a.c, a.d, a.e + ox, a.f);
    return set(a, b, c, d, e + ox, f);
  };
  ctx.resetTransform = () => set(1, 0, 0, 1, VIEWPORT_SPACE.ORIGIN_X, 0);
  ctx._viewOriginInstalled = true;
}

const dispatchingAttackRects = new WeakSet();
let _installBoard_done = false;
export function installBoard() {
  if (_installBoard_done) return;
  _installBoard_done = true;

  // 16:9 (1366x768) PvZ2 Solstice isotropic camera viewport geometry (libPVZ2 0xaa0c40 + libSnowie sub_80548 / sub_807e8)
  let LAWN_X = VIEWPORT_SPACE.LAWN_X;
  let LAWN_Y = VIEWPORT_SPACE.LAWN_Y;
  let CELL_W = VIEWPORT_SPACE.CELL_W;
  let CELL_H = VIEWPORT_SPACE.CELL_H;
  const COLS = 9;
  const ROWS = 5;
  let STAGE_DRAW_X = VIEWPORT_SPACE.STAGE_DRAW_X;
  let STAGE_DRAW_Y = VIEWPORT_SPACE.STAGE_DRAW_Y;
  let LOSE_LINE_X = VIEWPORT_SPACE.LOSE_LINE_X;
  let DOORWAY_WALK_X = VIEWPORT_SPACE.DOORWAY_WALK_X;
  let BOARD_TO_PX = VIEWPORT_SPACE.BOARD_TO_SCREEN_X;
  // Plant::GetDrawPosition (0xe442dc): exact canonical plant pivot 160 + row*76 + 52 = 212 + row*76
  const PLANT_CELL_Y = 52.0 / 76.0;
  // Zombie::vfunc_27 (0xc4e098): exact canonical ground baseline 160 + row*76 + 62 = 222 + row*76
  const ZOMBIE_CELL_Y = 62.0 / 76.0;

  onViewportSpaceChange((vp) => {
    LAWN_X = vp.LAWN_X;
    LAWN_Y = vp.LAWN_Y;
    CELL_W = vp.CELL_W;
    CELL_H = vp.CELL_H;
    STAGE_DRAW_X = vp.STAGE_DRAW_X;
    STAGE_DRAW_Y = vp.STAGE_DRAW_Y;
    LOSE_LINE_X = vp.LOSE_LINE_X;
    DOORWAY_WALK_X = vp.DOORWAY_WALK_X;
    BOARD_TO_PX = vp.BOARD_TO_SCREEN_X;
  });

  // Battle state that its own code creates on the board only when first needed: missing here means not started yet.
  const BATTLE_LEFTOVERS = [
    // screen effects and squashed plants
    "boardShakeTimer", "boardShakeMag", "shakeTimer", "shakeAmpX", "shakeAmpY", "screenFlash", "_shadowBombFlashTimer",
    "_stalliaScreenFade", "squishedPlants", "blueberryClouds", "_w4bLavaPools",
    // objectives
    "_flowerLineState", "_flowerStateElapsed", "_endangeredUnderAttack", "_endangeredDangerCells", "_objFlashCooldown",
    "_w6cZombossDefeatElapsed", "_allStarSmashedPlant53d", "_iceageWeaselTriggeredSlider",
    // plants
    "_placedPowerPlantCount", "_squashReservedCells", "_electricCurrantFenceSystem", "_cppCoconutWatchList",
    "_missileToeListeners", "_marigoldGameSystem", "_sunBeanSubsystem", "_sweetPotatoSubsystem", "_w4bActiveConcealmint",
    "_activeShrinkMultiplier", "_bloverBlownTicker", "_lastPlantedNonImitater", "_pendingImitaterSpec",
    "_lastStackedPlant", "_lastFirstAidPlant", "_suppressPlantingSplatOnce", "_suppressNextPlantingFx", "_w6bRevivingNow",
    // zombies, loot and the pointer
    "_snowieActionEventSubsystem", "_explorerTrackedSet", "_trackedGargantuars", "_raSubsystemTracked", "_yetiVoxActiveSet", "m_waveSpawn",
    "m_waveSpawnIdx", "m_lootPlan", "_pfFromLawn", "_rightClickSweep", "isPaintingSandbox", "_sandboxPlantDropActive",
  ];

  // Same query as app.js `assetVerQuery`, so art the start-up screen already fetched is the art the board asks for.
  const ASSET_VER = "288";
  // obb_assets.py PAM_COMPILER_REV this engine was written against; a lower one means the server is still running old code
  const PAM_REV = 7;
  const PAM_SCALE = 0.78;
  let _pamUidCounter = 0;

  // 1366x768 In-Game HUD Geometry (calibrated 1:1 to PvZ2 Solstice baseline)
  // HUD_L / HUD_R: the side clusters' shift to the screen's edges on the wide view (BoardCoordinates)
  const HUD_L = HUD_SHIFT_LEFT;
  const HUD_R = HUD_SHIFT_RIGHT;
  const HUD_SUN_HIT = { x: 10 + HUD_L, y: 0, w: 160, h: 68 };
  const HUD_ZG_RECT = { x: 8 + HUD_L, y: 8, w: 64, h: 64 };
  const HUD_ALMANAC_RECT = { x: 76 + HUD_L, y: 8, w: 64, h: 64 };
  const SEED_COL_X = 6 + HUD_L;
  const SEED_COL_Y = 86;
  const SEED_PKT_W = 119;
  const SEED_PKT_H = 75;
  const SEED_PKT_GAP = 1;

  const CONV_RECT = { x: 18 + HUD_L, y: 0, w: 132, h: 768 };
  const HUD_PF_RECT = { x: 192 + HUD_L, y: 684, w: 158, h: 88 };
  const HUD_SHOVEL_RECT = { x: 1246 + HUD_R, y: 684, w: 79, h: 79 };
  const HUD_METER_RECT = { x: 440, y: 14, w: 320, h: 33 };  // UIProgressBar 250x35 units (UI_LAYOUT.json), frame art 33 px tall
  const HUD_COIN_RECT = { x: 1026 + HUD_R, y: 9, w: 174, h: 59 };
  const HUD_FAST_RECT = { x: 1208 + HUD_R, y: 10, w: 70, h: 70 };
  const HUD_PAUSE_RECT = { x: 1286 + HUD_R, y: 10, w: 70, h: 70 };
  const HUD_VIEW_ZOMBIES_RECT = { x: 1286 + HUD_R, y: 88, w: 70, h: 70 };

  // In-canvas Pause Modal & Outcome Button Geometry
  const PAUSE_BOX = { x: 278, y: 295, w: 808, h: 305 };
  const PAUSE_EXIT_RECT = { x: 321.9, y: 545.5, w: 205.7, h: 63.2 };
  const PAUSE_RESTART_RECT = { x: 594.2, y: 545.5, w: 191.2, h: 63.2 };
  const PAUSE_RESUME_RECT = { x: 852.0, y: 545.0, w: 192.1, h: 63.2 };
  const PAUSE_MUSIC_TRACK = { x: 619, y: 408, w: 289, h: 32 };
  const PAUSE_SFX_TRACK = { x: 619, y: 462, w: 289, h: 32 };
  const OBJ_CONT_RECT = { x: 609, y: 581, w: 147, h: 59 };
  const OBJ_WIN_LOG_RECT = { x: 442, y: 576, w: 75, h: 72 };
  const OBJ_WIN_CONT_RECT = { x: 775, y: 581, w: 149, h: 59 };
  const LOSE_EXIT_RECT = { x: 446, y: 624, w: 222, h: 60 };
  const LOSE_RESTART_RECT = { x: 698, y: 624, w: 222, h: 60 };

  // Pre-Battle Seed Chooser & PVZ2UILevelUpgradeDialog Geometry
  // Device capture: the dialog rim is ~2/3 of the 768 DIALOGBORDER band and its inner edge sits ~8 units right of the
  // last card column, so the level tab hanging off that column (+7.5 past the card) stays whole against the rim
  const CHOOSER_PANEL = { x: 128 + HUD_L, y: 75, w: 669, h: 678 };
  const CHOOSER_PANEL_RIM_SCALE = 2 / 3;
  const CHOOSER_CARD_RECT = { x: 148.3 + HUD_L, y: 91.8, w: 626.5, h: 241 };
  const CHOOSER_FAV_RECT = { x: 158 + HUD_L, y: 105, w: 56, h: 44 };
  const CHOOSER_SORT_RECT = { x: 710 + HUD_L, y: 102, w: 51, h: 51 };
  const CHOOSER_PREVIEW_RECT = { x: 160 + HUD_L, y: 169, w: 200, h: 148 };
  const CHOOSER_COSTUME_RECT = { x: 318 + HUD_L, y: 175, w: 36, h: 31 };
  const CHOOSER_SWITCH_TIER_RECT = { x: 370.5 + HUD_L, y: 271.5, w: 211, h: 48 };
  const CHOOSER_BOOST_RECT = { x: 594 + HUD_L, y: 271.5, w: 153, h: 46 };
  const CHOOSER_GRID_RECT = { x: 142 + HUD_L, y: 329, w: 641, h: 415 };
  const CHOOSER_PKT_X0 = 149.4 + HUD_L;
  const CHOOSER_PKT_Y0 = 350.9;
  const CHOOSER_CELL_W = 126.57;
  const CHOOSER_CELL_H = 83.03;
  const CHOOSER_RELOAD_RECT = { x: 5.1 + HUD_L, y: 703.5, w: 119.5, h: 63.2 };
  const CHOOSER_ROCK_RECT = { x: 1138.9 + HUD_R, y: 691.5, w: 216.9, h: 63.2 };
  // "Tier swap completed!" dialog: the card's visible edges and CONTINUE straddling its bottom, as in the real game
  const TIER_MODAL_BOX = { x: 3.1, y: 158, w: 1360, h: 452 };
  const TIER_MODAL_CONT_RECT = { x: 607.9, y: 571, w: 150.3, h: 63.2 };
  const TIER_T_SLIDE = 0.22;
  const TIER_T_CONTENT = 0.78;
  const TIER_T_COUNT0 = 1.30;
  const TIER_T_COUNT_DUR = 0.40;
  const TIER_T_CONT = 1.72;

  const POWER_TILE_COLORS = {
    alpha: "#22c55e",
    beta: "#ef4444",
    gamma: "#38bdf8",
    delta: "#facc15",
    epsilon: "#c084fc",
  };

  let _sharedActiveGridMap = null;

  function _resolvePowerTileColor(typeOrTileClass, gridMapOverride = null) {
    if (!typeOrTileClass) return null;
    const gMap = gridMapOverride || _sharedActiveGridMap;
    if (typeOrTileClass !== null && Object(typeOrTileClass) === typeOrTileClass && typeof typeOrTileClass !== "function") {
      const directTc = String(typeOrTileClass.tileClass || typeOrTileClass.group || "").trim().toLowerCase();
      if (directTc && POWER_TILE_COLORS[directTc]) return POWER_TILE_COLORS[directTc];
      const objId = String(typeOrTileClass.id || typeOrTileClass.gridId || typeOrTileClass.typeName || "").trim().toLowerCase();
      if (objId && gMap && typeof gMap.get === "function") {
        const rec = gMap.get(objId);
        const recTc = String((rec && rec.tileClass) || "").trim().toLowerCase();
        if (recTc && POWER_TILE_COLORS[recTc]) return POWER_TILE_COLORS[recTc];
      }
      return null;
    }
    const tok = String(typeOrTileClass).trim().toLowerCase();
    if (!tok) return null;
    if (gMap && typeof gMap.get === "function") {
      const rec = gMap.get(tok);
      const recTc = String((rec && rec.tileClass) || "").trim().toLowerCase();
      if (recTc && POWER_TILE_COLORS[recTc]) return POWER_TILE_COLORS[recTc];
    }
    if (POWER_TILE_COLORS[tok]) return POWER_TILE_COLORS[tok];
    return null;
  }

  const PAM_LOOP_TOKENS = new Set([
    "idle", "loop", "walk", "eat", "chew", "swim", "fly", "roll", "dance",
    "burn", "burning", "stun", "sleep", "hover", "spin", "bob", "float",
    "march", "run", "crawl", "slide", "animation",
  ]);

  const PAM_ONE_SHOT_TOKENS = new Set([
    "die", "death", "dying", "charred", "electrocuted", "ash", "attack",
    "shoot", "shooting", "fire", "firing", "lob", "throw", "throwing",
    "bite", "chomp", "swallow", "burp", "smash", "crush", "squish",
    "plantfood", "special", "explode", "explosion", "detonate", "spawn",
    "rise", "emerge", "grow", "plant", "enter", "exit", "intro", "outro", "open", "close",
    "start", "begin", "end", "fall", "drop", "jump", "leap", "land",
    "activate", "deactivate", "arm", "arming", "launch", "cast", "summon",
    "transform", "morph", "transition", "hit", "hurt", "flinch", "stagger",
    "collapse", "sink", "drown", "melt", "thaw", "wake", "wakeup", "reload",
    "crash", "to",
  ]);

  // PvZ2 font rendering styles: white face, thin outline and drop shadow
  const PVZ_TXT = {
    title: { fill: "#ffffff", outline: "#0b1300", outlineW: 1.7, shadow: "rgba(0,0,0,0.5)", sdx: 1.7, sdy: 2.6, sblur: 0 },
    button: { fill: "#ffffff", outline: "", outlineW: 0, shadow: "rgba(8,28,16,0.78)", sdx: 0.85, sdy: 1.8, sblur: 0.8 },
    level: { fill: "#ffffff", outline: "#000000", outlineW: 1.7, shadow: "rgba(0,0,0,0.45)", sdx: 1.0, sdy: 1.7, sblur: 0 },
    valueYellow: { fill: "#f0c222", outline: "#000000", outlineW: 2.4, shadow: "rgba(0,0,0,0.6)", sdx: 0.8, sdy: 0.9, sblur: 0 },
    valueGreen: { fill: "#00d600", outline: "#000000", outlineW: 2.4, shadow: "rgba(0,0,0,0.6)", sdx: 0.8, sdy: 0.9, sblur: 0 },
    counter: { fill: "#ffffff", outline: "#000000", outlineW: 2.4, shadow: "rgba(0,0,0,0.5)", sdx: 0.8, sdy: 1.2, sblur: 0 },
    // BLACK_26_SHADED (FONTS.json Effect "Shadow"): a drop shadow, no outline
    // UNVERIFIED: the shadow's offset and softness are PrimeText's, set by eye from the HUD counter in footage
    objective: { fill: "#ffffff", outline: "", outlineW: 0, shadow: "rgba(0,0,0,0.8)", sdx: 1.2, sdy: 1.8, sblur: 0.6 },
    objectiveOk: { fill: "#4ade80", outline: "", outlineW: 0, shadow: "rgba(0,0,0,0.8)", sdx: 1.2, sdy: 1.8, sblur: 0.6 },
    objectiveFail: { fill: "#f87171", outline: "", outlineW: 0, shadow: "rgba(0,0,0,0.8)", sdx: 1.2, sdy: 1.8, sblur: 0.6 },
  };

  function clamp(v, lo, hi) {
    return v < lo ? lo : v > hi ? hi : v;
  }

  class Board extends window.PvZ2Apk.SexyRtObject {
    _initApkModulesAndEntityLists() {
      const Apk = window.PvZ2Apk;
      Apk.RtClassRegistry.bootstrapFromSchema(null);
      if (!this.m_stageModule) this.m_stageModule = new Apk.StageModule(this);
      if (!this.m_seedBankModule) this.m_seedBankModule = new Apk.SeedBankModule(this);
      if (!this.m_waveManagerModule) {
        this.m_waveManagerModule = new Apk.WaveManagerModule(this);
        this.m_waveManagerModule.m_waveManager = new Apk.WaveManager();
      }
      if (!this.m_boardHud) this.m_boardHud = new Apk.BoardHud();

      const bindTypedCollection = (propName, entityKind) => {
        if (Object.prototype.hasOwnProperty.call(this, "_" + propName + "_apk")) return;
        let backing = Apk.RtClassRegistry.wrapTypedEntityList(this[propName] || [], entityKind, this);
        Object.defineProperty(this, "_" + propName + "_apk", {
          value: true,
          enumerable: false,
          configurable: true,
        });
        Object.defineProperty(this, propName, {
          get() { return backing; },
          set(nextArr) { backing = Apk.RtClassRegistry.wrapTypedEntityList(nextArr || [], entityKind, this); },
          enumerable: true,
          configurable: true,
        });
      };

      bindTypedCollection("plants", "Plant");
      bindTypedCollection("zombies", "Zombie");
      bindTypedCollection("projectiles", "Projectile");
      bindTypedCollection("gridItems", "GridItem");
      bindTypedCollection("suns", "CollectableSun");
      bindTypedCollection("groundCoins", "Collectable");
      bindTypedCollection("pfOrbs", "Collectable");
      bindTypedCollection("seedDropOrbs", "Collectable");
      bindTypedCollection("pfDrops", "CollectablePlantfood");
      // board entities whose C++ classes are ported as modules (engine/boardEntities, BoardEntityRegistry)
      bindTypedCollection("mowers", "LawnMower");
      bindTypedCollection("partDrops", "ZombieParticle");
      bindTypedCollection("activeDinos", "Dinosaur");
    }

    constructor(canvas, catalog, hooks = {}) {
      super();
      this._initApkModulesAndEntityLists();
      this.canvas = canvas;
      this.ctx = canvas.getContext("2d");
      installViewOrigin(this.ctx);
      this.hooks = hooks || {};
      this.useLawnZoom = getViewportUseLawnZoom();
      this.LAWN_X = LAWN_X;
      this.LAWN_Y = LAWN_Y;
      this.CELL_W = CELL_W;
      this.CELL_H = CELL_H;
      this.STAGE_DRAW_X = STAGE_DRAW_X;
      this.STAGE_DRAW_Y = STAGE_DRAW_Y;
      this.LOSE_LINE_X = LOSE_LINE_X;
      this.DOORWAY_WALK_X = DOORWAY_WALK_X;
      this.BOARD_TO_PX = BOARD_TO_PX;

      this._h1_initUiResourceSets();
      this._h1_adaptEngineData();
      this.catalog = this._h1_adaptCatalog(catalog || {});
      this.projectileCatalog = this._baseProjectileCatalog;

      this._imgCache = new Map();
      this._pamCache = new Map();
      this._pamBoundsCache = new Map();
      this._chooserPreviewCanvas = document.createElement("canvas");
      this._chooserPreviewCanvas.width = 408;
      this._chooserPreviewCanvas.height = 304;
      this._modalPreviewCanvas = document.createElement("canvas");
      this._modalPreviewCanvas.width = 456;
      this._modalPreviewCanvas.height = 380;
      this._displayedChooserKey = "";
      this._loadEmbeddedObbFonts();
      this._prewarmCoreUiAndEffectAssets();

      this.mode = "setup";
      this.showGrid = false;
      this.showStreetPreview = false;
      this.showHpBars = false;
      try {
        const vpRaw = typeof localStorage !== "undefined" && localStorage ? localStorage.getItem("solstice.viewPrefs.v1") : null;
        if (vpRaw) {
          const vpObj = JSON.parse(vpRaw);
          if (vpObj && typeof vpObj === "object") {
            if (typeof vpObj.showGrid === "boolean") this.showGrid = vpObj.showGrid;
            if (typeof vpObj.showHpBars === "boolean") this.showHpBars = vpObj.showHpBars;
          }
        }
      } catch (_e) {}
      this.cameraX = 0;
      this.cameraTargetX = 0;
      this.running = false;
      this.paused = false;
      this.speed = 1;
      this.godSandbox = true;
      this.autoSun = false;
      this.infSun = false;
      this.autoFillPf = false; // toolbar "Tự nạp PF": the bank stays full
      this.coins = 0;
      this.bonusStartingSun = true;
      // Profile upgrades (the "cups" of GAMEFEATURES.json) keyed by engine feature name; the editor's cup menu sets them.
      // Default = the profile the sandbox always simulated: one +25 sun upgrade, 7 seed slots, 3 Plant Food, Mower Launch.
      this.accountUpgrades = { starting_sun_lvl1: true, "7_slots": true, manual_mowers_1: true, world_trophy_modern: true };
      this._sunDisp = 100;
      this._coinDisp = 0;
      this.musicVol = 0.68;
      this.sfxVol = 0.46;

      this.battlePhase = "playing";
      this.introElapsed = 0;
      this.levelTitleElapsed = null;
      this.introHoldDur = 0.0;
      this.introPanDur = 1.5;
      this.introMidDur = 1.5;
      this.introStreetHoldDur = 0;
      this.introReturnDur = 1.5;
      this.introStartCamX = 0;
      this.introStreetCamX = 468;
      this.introChooserCamX = 364;
      this.objectivesDismissed = false;
      this.objectivesFadeElapsed = 0;
      this.restartConfirmOpen = false;
      this.exitConfirmOpen = false;
      this.winWhiteElapsed = 0;
      this.winObjectivesResult = false;
      this.winTravelLogOpen = false;
      this.travelLogTab = "main";
      this.loseZenGardenOpen = false;
      this.chooserZenGardenOpen = false;
      this.chooserAlmanacOpen = false;
      this.challengeViolatedPreStart = false;
      this.flowerFadeTimer = 0;
      this.chooserOutElapsed = 0;
      this.chooserOutHoldDur = 0.80;
      this.chooserOutDur = 0.90;
      this.chooserViewingLawn = false;
      this.chooserBankOut = 0;
      this.chooserSlide = 1;
      this.chooserSlideTarget = 1;
      this.seedBankSlide = 1;
      this.seedBankSlideTarget = 1;
      this.hudSlide = 1;
      this.hudSlideTarget = 1;
      this.pauseAnimProg = 0;
      this.winElapsed = 0;
      this.readyTimer = 0;
      this.readyDuration = 1.82;
      this.chooserTier = 1;
      this.chooserPlantTiers = {};
      this.chooserInspectedId = this._defaultChooserPlantId || "";
      this.chooserScroll = 0;
      this.chooserScrollVel = 0;
      this.chooserSortByFamily = false;
      this.chooserFavorites = new Set();
      try {
        const favRaw = JSON.parse(localStorage.getItem("solstice_fav_plants") || "[]");
        if (Array.isArray(favRaw)) {
          for (let i = 0; i < favRaw.length; i++) {
            this.chooserFavorites.add(String(favRaw[i]).toLowerCase());
          }
        }
      } catch (_) {}
      this.plantCostumes = {};
      try {
        const cosRaw = JSON.parse(localStorage.getItem("solstice_plant_costumes") || "{}");
        if (cosRaw && typeof cosRaw === "object" && !Array.isArray(cosRaw)) {
          const cKeys = Object.keys(cosRaw);
          for (let i = 0; i < cKeys.length; i++) {
            const ck = String(cKeys[i] || "").toLowerCase();
            if (ck && cosRaw[cKeys[i]]) this.plantCostumes[ck] = cosRaw[cKeys[i]];
          }
        }
      } catch (_) {}
      this.chooserBoostedPlants = new Set();
      this.plantUpgradeLevels = {};
      if (this.imitaterId) {
        this.plantUpgradeLevels[this.imitaterId.toLowerCase()] = 5;
      }
      this.tierUpgradeModal = null;
      this.flyingChooserCards = [];
      this.chooserPool = [];
      this._chooserRawPool = [];
      this._lastChosenDeck = [];
      this.deadPlantGraveyard = [];
      this.railMask = Array.from({ length: COLS }, () => Array(ROWS).fill(false));
      this.railcartType = this._defaultRailcartType || "";

      this.selectedSeedIdx = -1;
      this.isDraggingSeedPacket = false;
      this.toolMode = null;
      this.dragInteraction = null;
      this.isPaintingSetup = false;

      this.hoverCell = null;
      this.mousePos = { x: -999, y: -999 };
      this._ptrHeld = false;
      this._ptrDownPt = null;
      this._uiBtnRects = [];
      this._uiBtnRectsNext = [];
      this._pendingUiBtn = null;
      this._turboFlashStart = 0;
      this.animTime = 0;

      this.fps = 60;
      this._fpsFrames = 0;
      this._fpsTimer = 0;
      this._lastTs = 0;
      this._rafId = null;

      this._bindCanvasEvents();
      this.resetWithState(null);
    }

    /* ===================== C++ ENGINE, CATALOG & UI ADAPTERS ===================== */
    _h1_hasChainClass(chain, clsName) {
      if (!Array.isArray(chain) || !clsName) return false;
      for (let i = 0; i < chain.length; i++) {
        if (chain[i] === clsName) return true;
      }
      return false;
    }

    _h1_parseRtid(val) {
      if (typeof val !== "string") return null;
      const s = val.trim();
      if (!s.startsWith("RTID(") || !s.endsWith(")")) return null;
      const inner = s.substring(5, s.length - 1);
      const atIdx = inner.lastIndexOf("@");
      if (atIdx < 0) return { alias: inner, domain: "" };
      return { alias: inner.substring(0, atIdx), domain: inner.substring(atIdx + 1) };
    }

    _h1_resolveRtidAlias(val) {
      const parsed = this._h1_parseRtid(val);
      if (parsed) return parsed.alias;
      return typeof val === "string" ? val.trim() : "";
    }

    _h1_isObj(v) {
      return v !== null && v !== undefined && Object(v) === v && typeof v !== "function";
    }

    // Exact Board.cpp / sub_10b035c @ 0x10b035c / BoardEntity::vfunc_44 @ 0x62838c coordinate transforms
    _screenToBoardX(px) {
      return 200.0 + ((Number(px || 0) - LAWN_X) / CELL_W) * 64.0;
    }

    _boardToScreenX(bx) {
      return LAWN_X + ((Number(bx || 0) - 200.0) / 64.0) * CELL_W;
    }

    // sub_abb580 -> native ShakeBoard controller.
    _shakeBoard(ampX,ampY,duration=0) {
      return beginNativeBoardShake(this,ampX,ampY,duration);
    }

    // Screen point of an entity's m_position on its lane. A plant or grid item sits at (232 + col * 64,
    // 222 + row * 76); a zombie keeps its own continuous x.
    _entityFootScreen(e) {
      const row = Number(e.visualRow ?? e.row ?? 0);
      return {
        x: typeof e.x === "number" ? e.x : LAWN_X + (Number(e.col || 0) + 0.5) * CELL_W,
        y: LAWN_Y + (row + ZOMBIE_CELL_Y) * CELL_H - Number(e.zHeightBoard || 0) * (CELL_H / 76.0),
      };
    }

    // Effect_PopAnim at an entity's m_position plus a board-unit offset, drawn at (x, y - z) (sub_ac46dc). Its anchorUV
    // is (0, 0) unless the caller centres it (sub_12325f8, 0.5 0.5): the default is set from rodata 0x1c2a010 by
    // sub_1231ed0, so the stage's top-left is on the point. follow: sub_ac4898 attaches the effect to the entity and the
    // offset then moves with it.
    _spawnEffectPam(pam, clip, entity, offX = 0, offY = 0, { centered = false, follow = false } = {}) {
      this._getPam("popanim", pam);
      const at = this._entityFootScreen(entity);
      const dx = offX * (CELL_W / 64.0);
      const dy = offY * (CELL_H / 76.0);
      const sp = {
        pam, clip, x: at.x + dx, y: at.y + dy, scale: (CELL_H / 152.0) / PAM_SCALE,
        elapsed: 0, dur: 0.1, waitAtlasReady: true, // the duration grows to the clip's own once the PAM is in
      };
      if (!centered) {
        sp.pamAnchor = [0, 0];
        sp.pamAnchorInPamUnits = true;
      }
      // hidden from JSON dumps: the entity links back to the board
      if (follow) Object.defineProperty(sp, "follow", { value: { entity, dx, dy }, writable: true, configurable: true });
      this.splats.push(sp);
      return sp;
    }

    // libSnowie sub_80548 (0x80548), sub_807e8 (0x807e8), sub_af864 (0xaf864), sub_98020 (0x98020), sub_9be9c (0x9be9c):
    // Switches live between default 1.20x camera and Solstice UseLawnZoom 1.15x camera while reprojecting all active entities
    // across 600p Board Space with zero visual jump or hitbox drift.
    setUseLawnZoom(enabled, persist = true) {
      const nextZoom = Boolean(enabled);
      const oldLX = this.LAWN_X;
      const oldLY = this.LAWN_Y;
      const oldCW = Math.max(1e-6, this.CELL_W);
      const oldCH = Math.max(1e-6, this.CELL_H);
      const vp = setViewportUseLawnZoom(nextZoom, persist);
      this.useLawnZoom = vp.USE_LAWN_ZOOM;
      this.LAWN_X = vp.LAWN_X;
      this.LAWN_Y = vp.LAWN_Y;
      this.CELL_W = vp.CELL_W;
      this.CELL_H = vp.CELL_H;
      this.STAGE_DRAW_X = vp.STAGE_DRAW_X;
      this.STAGE_DRAW_Y = vp.STAGE_DRAW_Y;
      this.LOSE_LINE_X = vp.LOSE_LINE_X;
      this.DOORWAY_WALK_X = vp.DOORWAY_WALK_X;
      this.BOARD_TO_PX = vp.BOARD_TO_SCREEN_X;

      if (this.engineBoard) {
        const eb = this.engineBoard;
        const b2sx = vp.CELL_W / Math.max(1.0, Number(eb.cellW || 64.0));
        const b2sy = vp.CELL_H / Math.max(1.0, Number(eb.cellH || 76.0));
        eb.boardToScreenX = b2sx;
        eb.boardToScreenY = b2sy;
        eb.mowerParkedScreenX = vp.LAWN_X + (Number(eb.mowerParkedBoardX ?? 168.0) - Number(eb.originX ?? 200.0)) * b2sx;
        eb.mowerDespawnScreenX = vp.LAWN_X + (Number(eb.mowerDespawnBoardX ?? 800.0) - Number(eb.originX ?? 200.0)) * b2sx;
      }

      if (Math.abs(vp.LAWN_X - oldLX) > 1e-6 || Math.abs(vp.CELL_W - oldCW) > 1e-6) {
        const rx = (px) => vp.LAWN_X + ((px - oldLX) / oldCW) * vp.CELL_W;
        const ry = (py) => vp.LAWN_Y + ((py - oldLY) / oldCH) * vp.CELL_H;
        const scaleR = vp.CELL_W / oldCW;
        const remapXY = (ent, keysX, keysY) => {
          if (!ent || typeof ent !== "object") return;
          for (const kx of keysX) {
            if (typeof ent[kx] === "number" && Number.isFinite(ent[kx])) ent[kx] = rx(ent[kx]);
          }
          for (const ky of keysY) {
            if (typeof ent[ky] === "number" && Number.isFinite(ent[ky])) ent[ky] = ry(ent[ky]);
          }
        };
        for (const p of this.plants || []) {
          remapXY(p, ["worldX", "x"], ["worldY", "y"]);
        }
        for (const list of [this.zombies, this.dyingZombies, this.mowedZombies]) {
          for (const z of list || []) {
            remapXY(z, ["x", "startX", "targetX", "zombossHomeX"], ["y", "startY", "targetY"]);
            if (z && z.swingState && typeof z.swingState.landingX === "number") {
              z.swingState.landingX = rx(z.swingState.landingX);
            }
          }
        }
        for (const g of this.gridItems || []) {
          remapXY(g, ["worldX", "x"], ["worldY", "y"]);
        }
        for (const pr of this.projectiles || []) {
          remapXY(pr, ["x", "startX", "targetX"], ["y", "startY", "targetY"]);
          if (typeof pr.vx === "number" && Number.isFinite(pr.vx)) pr.vx *= scaleR;
          if (typeof pr.vy === "number" && Number.isFinite(pr.vy)) pr.vy *= scaleR;
        }
        const newParkX = Math.round((this.engineBoard && this.engineBoard.mowerParkedScreenX) ?? (vp.LAWN_X - 0.5 * vp.CELL_W));
        for (const m of this.mowers || []) {
          if (!m) continue;
          m.parkX = newParkX;
          if (!m.active && !m.entering && !m.used) m.x = newParkX;
          else if (typeof m.x === "number") m.x = rx(m.x);
        }
        for (const list of [this.suns, this.groundCoins, this.pfOrbs, this.seedDropOrbs, this.splats, this.explosions, this.partDrops]) {
          for (const item of list || []) {
            remapXY(item, ["x", "startX", "targetX"], ["y", "startY", "targetY"]);
          }
        }
        // Plant Food leaves (collectables/Collectable.mjs _spawnPfDrop) roam in screen space
        for (const pf of this.pfDrops || []) {
          remapXY(pf, ["x", "spawnX", "roamX"], ["y", "spawnY", "targetY", "hoverY", "roamY"]);
          if (typeof pf.vx === "number" && Number.isFinite(pf.vx)) pf.vx *= scaleR;
          if (typeof pf.vy === "number" && Number.isFinite(pf.vy)) pf.vy *= scaleR;
        }
        if (this.endLevelBag) remapXY(this.endLevelBag, ["x", "spawnX"], ["y", "spawnY"]);
        // the live dinosaur list is activeDinos (WaveManagerModule spawnDino); homeX / startX / stopX are screen x
        for (const dn of this.activeDinos || []) {
          remapXY(dn, ["x", "homeX", "startX", "stopX", "targetX"], ["y"]);
        }
        for (const st of this._activeCritterStreams || []) {
          remapXY(st, ["x"], []);
        }
        if (typeof this._tideSeaEdgeX === "number") {
          this._tideSeaEdgeX = rx(this._tideSeaEdgeX);
        }
      }

      if (this.hooks && typeof this.hooks.onLawnZoomChanged === "function") {
        this.hooks.onLawnZoomChanged(this.useLawnZoom, vp);
      }
      if (typeof this.render === "function" && this.canvas) {
        this.render();
      }
      return vp;
    }

    // The live stage module takes the level's C++ stage class (LEVELMODULES.json <X>StageProperties -> <X>Stage, e.g.
    // EgyptStage; StageModuleProperties -> StageModule), so the boardEntities stage modules' ported slots reach it
    // A stage the level defines itself (LevelDefinition.StageModule "RTID(Name@CurrentLevel)") is drawn and typed like
    // the shared stage with the same background art; its own fields are the ones the level wrote.
    _levelStageBase() {
      if (!this.stageMap || this.stageMap.has(this.stageId)) return null;
      const own = this._ownStageObject();
      if (!own) return null;
      if (this._levelStage && this._levelStage.own === own) return this._levelStage.base;
      const od = own.objdata;
      const stages = Array.from(this.stageMap.values());
      const sameArt = (s) => s.backgroundImagePrefix === od.BackgroundImagePrefix;
      const base = stages.find((s) => sameArt(s) && s.objclass === own.objclass) || stages.find(sameArt)
        || stages.find((s) => s.objclass === own.objclass) || null;
      const modules = this.catalog && this.catalog.levelModules;
      const shared = base && modules && modules[base.id];
      if (shared) {
        modules[this.stageId] = { ...shared, id: this.stageId, aliases: [this.stageId], obb: { ...shared.obb, objdata: od } };
      }
      this._levelStage = { own, base };
      return base;
    }

    _resolveStageInfo() {
      const known = this.stageMap.get(this.stageId);
      if (known) return known;
      const base = this._levelStageBase();
      if (!base) return { prefix: "", isTideStage: false };
      const od = this._ownStageObject().objdata;
      return { ...base, prefix: od.StagePrefix || base.prefix, musicSuffix: od.MusicSuffix || base.musicSuffix };
    }

    /** The stage id the background image is asked for. */
    _stageArtId(id = this.stageId) {
      const base = id === this.stageId ? this._levelStageBase() : null;
      return base ? base.id : id;
    }

    _promoteStageModuleToLevelStage() {
      if (typeof window !== "undefined") window.__solsticeActiveBoard = this;
      const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
      if (!Reg || typeof Reg.promoteToClass !== "function" || !this.m_stageModule) return;
      const stgLow = String(this.stageId || "").toLowerCase();
      const chain = this.stageInfo && Array.isArray(this.stageInfo.classChain) ? this.stageInfo.classChain : [];
      const propsCls = chain.find((c) => /Stage(Module)?Properties$/.test(String(c || ""))) || "";
      let targetCls = propsCls ? propsCls.replace(/Properties$/, "") : "StageModule";
      if (/beach.*night/.test(stgLow) || propsCls === "BeachNightStageProperties") {
        targetCls = "BeachNightStage";
      } else if ((targetCls === "StageModule" || !Reg.getClass(targetCls)) && /west|cowboy/.test(stgLow)) {
        targetCls = "WestStage";
      } else if ((targetCls === "StageModule" || !Reg.getClass(targetCls)) && /iceage/.test(stgLow)) {
        targetCls = "IceAgeStage";
      }
      Reg.promoteToClass(this.m_stageModule, targetCls, "StageModule", this);
      if (typeof this.m_stageModule.initObject === "function") {
        this.m_stageModule.initObject(this);
      }
    }

    getTileElevationBu(col, row) {
      const lm = typeof window !== "undefined" && window.PvZ2Es6Classes && window.PvZ2Es6Classes.levelModules;
      if (lm && lm.ElevationModule) {
        return lm.ElevationModule.computeTileElevationBu(this, col, row);
      }
      return 0;
    }

    _screenToBoardY(py) {
      return 160.0 + ((Number(py || 0) - LAWN_Y) / CELL_H) * 76.0;
    }

    _boardToScreenY(by) {
      return LAWN_Y + ((Number(by || 0) - 160.0) / 76.0) * CELL_H;
    }

    // Canonical Board::GridToPixelX/Y @ 0xe4438c..0xe443a0: (col*64 + 232, row*76 + 222)
    _gridToBoardOrigin(col, row) {
      return {
        x: 232.0 + Number(col || 0) * 64.0,
        y: 222.0 + Number(row || 0) * 76.0,
      };
    }

    // Screen-space ground baseline for GridItems (PopAnimRenderOffset) & Zombies (row + 62/76)
    _gridToScreenGroundOrigin(col, row) {
      return {
        x: LAWN_X + (Number(col || 0) + 0.5) * CELL_W,
        y: LAWN_Y + (Number(row || 0) + 62.0 / 76.0) * CELL_H,
      };
    }

    // Screen-space plant draw baseline (Plant::GetDrawPosition @ 0xe442dc: 222 - 10 = 212 -> row + 52/76 ~= PLANT_CELL_Y)
    _gridToScreenPlantOrigin(col, row) {
      return {
        x: LAWN_X + (Number(col || 0) + 0.5) * CELL_W,
        y: LAWN_Y + (Number(row || 0) + PLANT_CELL_Y) * CELL_H,
      };
    }

    // Convert 600p Board-Unit offset (ArtCenter / PopAnimRenderOffset) to 1200p solstice-pam/2 anchor units
    _boardOffsetToPamAnchor(off) {
      if (!off || !Number.isFinite(Number(off.x)) || !Number.isFinite(Number(off.y))) return null;
      return [Number(off.x) * 2.0, Number(off.y) * 2.0];
    }

    // Convert 3D Board-Unit vector delta (dx, dy, dz) to 2D Viewport Screen pixel delta
    _boardDeltaToScreen(dxBoard, dyBoard, dzBoard = 0) {
      return {
        dx: Number(dxBoard || 0) * (CELL_W / 64.0),
        dy: (Number(dyBoard || 0) - Number(dzBoard || 0)) * (CELL_H / 76.0),
      };
    }

    // Exact sub_86f68c @ 0x86f68c strict integer AABB intersection
    _rectsOverlapStrictBoard(a, b) {
      if (!a || !b) return false;
      if (a.mWidth <= 0 || a.mHeight <= 0 || b.mWidth <= 0 || b.mHeight <= 0) return false;
      return (
        (a.mX + a.mWidth) > b.mX &&
        a.mX < (b.mX + b.mWidth) &&
        (a.mY + a.mHeight) > b.mY &&
        a.mY < (b.mY + b.mHeight)
      );
    }

    // Exact Plant::vfunc_20 @ 0x1276dac (m_collisionRect from .rodata {51, 64} + HitRectAdjust + m_baseScale)
    _getPlantCollisionRectBoard(p) {
      if (!p) return { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
      const posX = p.worldX != null ? this._screenToBoardX(p.worldX) : (232.0 + Number(p.col || 0) * 64.0);
      const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
      const posY = 222.0 + effRow * 76.0;
      let hr = p.hitRectAdjust || null;
      if (!hr) {
        const tp = getPlantTierProps(this, p);
        hr = (tp && tp.HitRectAdjust) || null;
        if (!hr && p.obb && p.obb.props && p.obb.props.objdata) {
          hr = p.obb.props.objdata.HitRectAdjust || null;
        }
      }
      const adjX = Number((hr && hr.mX) || 0) | 0;
      const adjY = Number((hr && hr.mY) || 0) | 0;
      const adjW = Number((hr && hr.mWidth) || 0) | 0;
      const adjH = Number((hr && hr.mHeight) || 0) | 0;
      const extraGridW = Math.max(0, (Number(p.gridWidth || 1) | 0) - 1) * 64;
      const extraGridH = Math.max(0, (Number(p.gridHeight || 1) | 0) - 1) * 76;
      let w = 51 + adjW + extraGridW;
      let h = 64 + adjH + extraGridH;
      let mX = Math.trunc((posX - 25.0) + adjX);
      let mY = Math.trunc((posY - 64.0) + adjY + 10.0);
      const s3 = Number(p.baseScale ?? 1.0);
      if (Number.isFinite(s3) && Math.abs(s3 - 1.0) > 1e-4 && s3 > 0) {
        w = Math.trunc(w * s3);
        h = Math.trunc(h * s3);
        mX = Math.trunc(posX + (-25.0 + adjX) * s3);
        mY = Math.trunc(posY + (-54.0 + adjY) * s3);
      }
      return { mX, mY, mWidth: Math.max(0, w), mHeight: Math.max(0, h) };
    }

    // Polymorphic C++ Zombie::vfunc_20 @ 0xc4d9ac virtual dispatch (overridden by ZombieIceAgeDodo::vfunc_20 @ 0xb8ab9c)
    _getZombieCollisionRectBoard(z) {
      if (!z) return { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
      if (typeof z.vfunc_20_GetCollisionRect === "function") {
        return z.vfunc_20_GetCollisionRect(this);
      }
      return this._baseGetZombieCollisionRectBoard(z);
    }

    // Exact Zombie::vfunc_20 @ 0xc4d9ac (HitRect + m_facing sign + Shrinking Violet sub_67a3dc)
    _baseGetZombieCollisionRectBoard(z) {
      if (!z) return { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
      const posX = this._screenToBoardX(z.x);
      const visRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
      const posY = 222.0 + visRow * 76.0;
      const posZ = Number(z.zHeightBoard || 0);
      const hr = z.hitRect;
      const rawW = hr && hr.mWidth !== undefined ? (Number(hr.mWidth) | 0) : (z.isZombossMech ? 115 : 42);
      const rawH = hr && hr.mHeight !== undefined ? (Number(hr.mHeight) | 0) : (z.isZombossMech ? 340 : 125);
      const rawMx = hr && hr.mX !== undefined ? Number(hr.mX) : (z.isZombossMech ? 30 : 0);
      const rawMy = hr && hr.mY !== undefined ? Number(hr.mY) : (z.isZombossMech ? 10 : 0);
      // 0xc4da40 keeps the width of a zero-height rect (the mod's ZombieDummyDefault), which a falling shot still crosses
      if (rawW <= 0 || rawH < 0) {
        return { mX: Math.trunc(posX + rawMx), mY: Math.trunc(posY + rawMy), mWidth: 0, mHeight: 0 };
      }
      const halfW = (rawW >= 0 ? rawW : (rawW + 1)) >> 1;
      const s2 = z.walkingRight ? -1.0 : 1.0;
      const mX = Math.trunc((posX - halfW) + s2 * rawMx);
      const baseTop = ((posY - posZ) - rawH) + rawMy;
      // sub_679190: the tracker's height scale is 0.5 once shrunken. Writers of a shrink set z.shrunk (some
      // z.shrunken as well). The engine eases the scale in while shrinking (sub_67a040); here it applies at once.
      const shrinkMult = (z.shrunk || z.shrunken) ? clamp(Number(z.shrunkenScale ?? 0.5), 0.25, 1.0) : 1.0;
      const dh = rawH - shrinkMult * rawH;
      const mY = Math.trunc(dh + Math.trunc(baseTop));
      const mHeight = Math.trunc(rawH - dh);
      return { mX, mY, mWidth: rawW, mHeight: Math.max(0, mHeight) };
    }

    // The board query must dispatch Zombie::vfunc_88 to the actual class, including
    // Swashbuckler, LostPilot and Surfer. The guard supports old overrides that
    // ask the board for the base rectangle rather than calling super.
    _getZombieAttackRectBoard(z) {
      if (!z) return { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
      if (!dispatchingAttackRects.has(z) && typeof z.getAttackRect === "function") {
        dispatchingAttackRects.add(z);
        try {
          const rect = z.getAttackRect(this);
          if (rect) return rect;
        } finally {
          dispatchingAttackRects.delete(z);
        }
      }
      return this._baseGetZombieAttackRectBoard(z);
    }

    // Exact base Zombie::vfunc_88 @ 0xc4de78 (AttackRect + m_facing sign).
    // Class-specific offsets belong to their overrides, not to the base.
    _baseGetZombieAttackRectBoard(z) {
      if (!z) return { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
      const posX = this._screenToBoardX(z.x);
      const visRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
      const posY = 222.0 + visRow * 76.0;
      const posZ = Number(z.zHeightBoard || 0);
      const ar = z.attackRect;
      const rawW = ar && ar.mWidth !== undefined ? (Number(ar.mWidth) | 0) : 50;
      const rawH = ar && ar.mHeight !== undefined ? (Number(ar.mHeight) | 0) : 125;
      const rawMx = ar && ar.mX !== undefined ? Number(ar.mX) : 10;
      const rawMy = ar && ar.mY !== undefined ? Number(ar.mY) : 10;
      if (rawW <= 0 || rawH <= 0 || Math.abs(rawMx) >= 50000) {
        return { mX: Math.trunc(posX + rawMx), mY: Math.trunc(posY + rawMy), mWidth: 0, mHeight: 0 };
      }
      const halfW = (rawW >= 0 ? rawW : (rawW + 1)) >> 1;
      const s2 = z.walkingRight ? -1.0 : 1.0;
      const mX = Math.trunc((posX - halfW) + s2 * rawMx);
      const mY = Math.trunc(((posY - posZ) - rawH) + rawMy);
      return { mX, mY, mWidth: rawW, mHeight: rawH };
    }

    // Torch end x minus heel x of the explorer's current frame in board units (negative = in front), clamped to
    // -MaxTorchReach (ZombieExplorer::vfunc_88 / props +0x234). The rig layers are read like sub_9dfbd4.
    _h1_explorerTorchShiftBoard(z) {
      const rigApi = window.SolsticeAnimRig;
      const zpam = typeof this._getPam === "function" ? this._getPam("zombie", z.id) : null;
      if (!rigApi || typeof rigApi.getClipLayerX !== "function" || !zpam) return 0;
      let clip = "idle";
      let t = Number(this.animTime || 0) + Number(z.animOffset || 0);
      if (z.eating) {
        clip = "eat";
        t = Number(z.eatAnimTime || 0);
      } else if (z._gsActive && z.walkClipName && typeof z.walkAnimTime === "number") {
        clip = z.walkClipName;
        t = z.walkAnimTime;
      }
      const tx = rigApi.getClipLayerX(zpam, clip, "torch_end_lit");
      const hx = rigApi.getClipLayerX(zpam, clip, "zombie_expl_foot_inner_heel");
      if (!tx || !hx || !tx.length || hx.length !== tx.length) return 0;
      const fps = Math.max(1, Number(zpam.fps || 30));
      const n = tx.length;
      const f = ((Math.floor(Math.max(0, t) * fps) % n) + n) % n;
      const dxBu = (tx[f] - hx[f]) * 0.5 * Number(z.artScale || 1);
      const zm = getZombieMeta(this, z);
      const maxReach = Number(((zm && zm.props) || {}).MaxTorchReach ?? 50);
      return Math.max(dxBu, -maxReach);
    }

    _isZombieOffGround(z) {
      if (!z) return false;
      return Boolean(
        z.flying ||
        z.isSpawnedFlying ||
        (z.swingState && !z.swingState.released) ||
        (z.parachutePhase && !z._parachuteLanded) ||
        z.prospectorPhase === "fly" ||
        ((z.airDropTimer || 0) > 0) ||
        z.launchArc
      );
    }

    _isZombieAirborneForWind(z) {
      return this._isZombieOffGround(z);
    }

    _syncSwashbucklerSwingKinematics(z) {
      if (!z || !z.swingState) return null;
      const rigApi = window.SolsticeAnimRig;
      const zpam = typeof this._getPam === "function" ? this._getPam("zombie", z.id) : null;
      const sample = (rigApi && typeof rigApi.sampleZombieSwingOffsetBoard === "function")
        ? rigApi.sampleZombieSwingOffsetBoard(z, zpam)
        : { clip: z.swingState.clipName || "swing success", t: z.swingState.elapsed || 0, dur: 2.2, dxBoard: 0, dzBoard: 0, airborne: !z.swingState.released, released: Boolean(z.swingState.released) };
      z.swingState.clipName = sample.clip;
      z.swingState.dur = sample.dur;
      z.swingState.released = Boolean(sample.released);
      z.x = z.swingState.landingX + Number(sample.dxBoard || 0) * (CELL_W / 64.0);
      z.zHeightBoard = Number(sample.dzBoard || 0);
      return sample;
    }

    _initSwashbucklerSwingState(z, landingX, swingBackCycles = 1) {
      if (!z) return;
      const cycles = Math.max(0, Math.round(Number(swingBackCycles ?? 1)));
      const failDrop = Boolean(z._swashFallInDrink);
      const startPhase = cycles > 0 ? "swing_back" : (failDrop ? "swing_failure" : "swing_success");
      z.swingTimer = 0;
      z.swingState = {
        landingX: Number(landingX ?? z.x),
        cyclesLeft: cycles,
        phase: startPhase,
        clipName: startPhase === "swing_back" ? "swing back" : (startPhase === "swing_failure" ? "swing failure" : "swing success"),
        elapsed: 0,
        dur: startPhase === "swing_back" ? (77.0 / 30.0) : (startPhase === "swing_failure" ? (64.0 / 30.0) : (66.0 / 30.0)),
        released: false,
        failDrop,
      };
      this._syncSwashbucklerSwingKinematics(z);
    }

    // Exact BoardEntity::GetGridRect @ 0x628308 (sub_10b035c + Zombie::vfunc_24 GridExtents)
    _getZombieGridRect(z) {
      if (!z) return { mX: -99, mY: -99, mWidth: 0, mHeight: 0 };
      const posX = this._screenToBoardX(z.x);
      const visRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
      const posY = 222.0 + visRow * 76.0;
      const gx = Math.floor((posX - 200.0) * 0.015625);
      const gy = Math.floor((posY - 160.0) / 76.0);
      const ge = z.gridExtents;
      const extX = ge && ge.mX !== undefined ? (Number(ge.mX) | 0) : (z.isZombossMech ? (z.zombossColSpan || 3) : 1);
      const extY = ge && ge.mY !== undefined ? (Number(ge.mY) | 0) : (z.isZombossMech ? (z.zombossRowSpan || 2) : 1);
      return {
        mX: gx,
        mY: (gy + 1) - extY,
        mWidth: Math.max(0, extX),
        mHeight: Math.max(0, extY),
      };
    }

    // Exact PlantFramework::vfunc_74 @ 0x7c8e60 & vfunc_75 @ 0x7c9038 for TriggerType == "rect"
    _getActionTriggerRects(plant, actionObj) {
      const rr = (actionObj && actionObj.RectTriggerRange) || { mX: 0, mY: 0, mWidth: 1, mHeight: 1 };
      const gX = Number(plant.col || 0) + (Number(rr.mX || 0) | 0);
      const gY = Number(plant.row || 0) + (Number(rr.mY || 0) | 0);
      const gW = Math.max(1, Number(rr.mWidth || 1) | 0);
      const gH = Math.max(1, Number(rr.mHeight || 1) | 0);
      const gridRect = { mX: gX, mY: gY, mWidth: gW, mHeight: gH };
      const boardRect = {
        mX: 200 + gX * 64,
        mY: 160 + gY * 76,
        mWidth: gW * 64,
        mHeight: gH * 76,
      };
      return { gridRect, boardRect };
    }

    _h1_copyWithoutSrc(obj) {
      const out = {};
      if (!this._h1_isObj(obj)) return out;
      const keys = Object.keys(obj);
      for (let i = 0; i < keys.length; i++) {
        const k = keys[i];
        if (k === "_src") continue;
        out[k] = obj[k];
      }
      return out;
    }

    _h1_rangeMid(val, fallback) {
      if (typeof val === "number" && Number.isFinite(val)) return val;
      if (this._h1_isObj(val)) {
        const lo = Number(val.Min ?? val.min ?? val.x ?? fallback ?? 0);
        const hi = Number(val.Max ?? val.max ?? lo);
        if (Number.isFinite(lo) && Number.isFinite(hi)) return (lo + hi) * 0.5;
      }
      return fallback;
    }

    _h1_initUiResourceSets() {
      this._validPacketFrameUrls = new Set([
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
      this._validCardBackdropUrls = new Set([
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_BEACH.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_BEACH_WATER.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_BOOST.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_COWBOY.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_COWBOY_NIGHT.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_DARK.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_DARK_DAY.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_DINO.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_DINO_NIGHT.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_EGYPT.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_EGYPT_NIGHT.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_EIGHTIES.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_FUTURE.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_ICEAGE.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_LOSTCITY.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_LOSTCITY_NIGHT.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_PIRATE.png",
        "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP.png",
      ]);
    }

    _resolvePacketFrameUrl(plantOrPacketOrWorld, opts = null) {
      if (opts && opts.boost) {
        return "/api/asset/ui/IMAGE_UI_PACKETS_BOOST.png";
      }
      let pcat = null;
      let rawToken = "";
      let isImitatedCopy = false;
      let isImitaterCard = false;
      let isPremium = false;

      if (typeof plantOrPacketOrWorld === "string") {
        const s = plantOrPacketOrWorld.trim();
        if (s.startsWith("/api/")) return s;
        if (s.startsWith("IMAGE_")) return `/api/asset/ui/${s}.png`;
        if (this.plantMap && this.plantMap.has(s.toLowerCase())) {
          pcat = this.plantMap.get(s.toLowerCase());
        } else {
          rawToken = s;
        }
      } else if (this._h1_isObj(plantOrPacketOrWorld)) {
        const obj = plantOrPacketOrWorld;
        isImitatedCopy = Boolean(obj.imitaterOf);
        if (obj.packetFrameUrl && !opts) return obj.packetFrameUrl;
        const lookupId = obj.imitaterOf || obj.id || "";
        if (lookupId && this.plantMap) {
          pcat = this.plantMap.get(String(lookupId).toLowerCase()) || null;
        }
        isImitaterCard = Boolean(obj.isImitater || (pcat && pcat.isImitater && !isImitatedCopy));
        isPremium = Boolean(obj.premium || (pcat && pcat.premium));
        rawToken = String(obj.packetFrame || obj.homeWorld || (pcat && pcat.homeWorld) || "").trim();
        if (rawToken.startsWith("/api/")) return rawToken;
        if (rawToken.startsWith("IMAGE_")) return `/api/asset/ui/${rawToken}.png`;
      }

      if (pcat) {
        if (!isImitatedCopy && pcat.isImitater) isImitaterCard = true;
        if (pcat.premium) isPremium = true;
        if (!rawToken) rawToken = String(pcat.homeWorld || "").trim();
      }

      if (opts && opts.selected) {
        return isPremium
          ? "/api/asset/ui/IMAGE_UI_PACKETS_SELECTED_PREMIUM.png"
          : "/api/asset/ui/IMAGE_UI_PACKETS_SELECTED.png";
      }
      if (isImitatedCopy || (opts && opts.homeless)) {
        return "/api/asset/ui/IMAGE_UI_PACKETS_HOMELESS.png";
      }
      if (isImitaterCard) {
        return "/api/asset/ui/IMAGE_UI_PACKETS_READY_PREMIUM.png";
      }
      if (rawToken) {
        const cand = `/api/asset/ui/IMAGE_UI_PACKETS_${rawToken.toUpperCase()}.png`;
        if (this._validPacketFrameUrls.has(cand)) return cand;
      }
      if (isPremium) {
        return "/api/asset/ui/IMAGE_UI_PACKETS_READY_PREMIUM.png";
      }
      return "/api/asset/ui/IMAGE_UI_PACKETS_MODERN.png";
    }

    _resolveTierBadgeUrl(tier) {
      const t = Number(tier || 1);
      if (t >= 3) return "/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_GOLD.png";
      if (t === 2) return "/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_SILVER.png";
      return "/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_BRONZE.png";
    }

    _resolvePowerTileColor(typeOrTileClass) {
      return _resolvePowerTileColor(typeOrTileClass, this.gridMap);
    }

    _h1_normalizePlantExtraProps(rawExtra) {
      if (!this._h1_isObj(rawExtra)) return null;
      const base = this._h1_copyWithoutSrc(rawExtra);
      const canShovel = base.CanShovel !== undefined ? Boolean(base.CanShovel) : (base.canShovel !== undefined ? Boolean(base.canShovel) : true);
      const canPlantfood = base.CanPlantfood !== undefined ? Boolean(base.CanPlantfood) : (base.canPlantfood !== undefined ? Boolean(base.canPlantfood) : true);
      // Snowie ExtraPlantProps constructor 0x51370/0x513e0/0x513c8.
      const countsToPlantLoss = base.CountsToPlantLoss !== undefined ? Boolean(base.CountsToPlantLoss) : (base.countsToPlantLoss !== undefined ? Boolean(base.countsToPlantLoss) : false);
      const isVisible = base.IsVisible !== undefined ? Boolean(base.IsVisible) : (base.isVisible !== undefined ? Boolean(base.isVisible) : true);
      const hasShadow = base.HasShadow !== undefined ? Boolean(base.HasShadow) : (base.hasShadow !== undefined ? Boolean(base.hasShadow) : true);
      const canSink = base.CanSink !== undefined ? Boolean(base.CanSink) : (base.canSink !== undefined ? Boolean(base.canSink) : false);
      const canBob = base.CanBob !== undefined ? Boolean(base.CanBob) : (base.canBob !== undefined ? Boolean(base.canBob) : true);
      const sinkDistance = Number(base.SinkDistance ?? base.sinkDistance ?? 0);
      return {
        ...base,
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
        SinkDistance: sinkDistance,
        sinkDistance,
      };
    }

    _h1_normalizeZombieExtraProps(rawExtra) {
      if (!this._h1_isObj(rawExtra)) return null;
      const base = this._h1_copyWithoutSrc(rawExtra);
      const canBeAshed = base.CanBeAshed !== undefined ? Boolean(base.CanBeAshed) : (base.canBeAshed !== undefined ? Boolean(base.canBeAshed) : true);
      const canBeShocked = base.CanBeShocked !== undefined ? Boolean(base.CanBeShocked) : (base.canBeShocked !== undefined ? Boolean(base.canBeShocked) : true);
      const countsToZombiesKilled = base.CountsToZombiesKilled !== undefined ? Boolean(base.CountsToZombiesKilled) : (base.countsToZombiesKilled !== undefined ? Boolean(base.countsToZombiesKilled) : true);
      const ashAnim = String(base.AshAnim ?? base.ashAnim ?? "");
      const shockAnim = String(base.ShockAnim ?? base.shockAnim ?? "");
      return {
        ...base,
        CanBeAshed: canBeAshed,
        canBeAshed,
        CanBeShocked: canBeShocked,
        canBeShocked,
        CountsToZombiesKilled: countsToZombiesKilled,
        countsToZombiesKilled,
        AshAnim: ashAnim,
        ashAnim,
        ShockAnim: shockAnim,
        shockAnim,
      };
    }

    _resolveCardBackdropUrl(plantOrBackdrop, opts = null) {
      if (opts && opts.boost) {
        return "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_BOOST.png";
      }
      let pcat = null;
      let rawBg = "";
      if (typeof plantOrBackdrop === "string") {
        const s = plantOrBackdrop.trim();
        if (s.startsWith("/api/")) return s;
        if (s.startsWith("IMAGE_")) return `/api/asset/ui/${s}.png`;
        if (this.plantMap && this.plantMap.has(s.toLowerCase())) {
          pcat = this.plantMap.get(s.toLowerCase());
        } else {
          rawBg = s;
        }
      } else if (this._h1_isObj(plantOrBackdrop)) {
        pcat = plantOrBackdrop;
      }
      if (pcat && !rawBg) {
        rawBg = String(pcat.almanacBackdrop || pcat.homeWorld || "").trim();
      }
      if (rawBg) {
        const cand = `/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_${rawBg.toUpperCase()}.png`;
        if (this._validCardBackdropUrls.has(cand)) return cand;
      }
      if (pcat && pcat.isImitater) {
        return "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP.png";
      }
      return "/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN.png";
    }

    _h1_adaptEngineData() {
      const eng = (typeof window !== "undefined" && window.APK_COMPILED_RIGS) || {};
      const board = eng.board || {};
      const colX = board.columnFromX || {};
      const rowY = board.rowFromY || {};
      const mower = board.lawnMower || {};
      const mowerProps = mower.reflectedProperties || {};
      const projKin = board.projectileKinematics || {};
      const intSlots = Array.isArray(projKin.integrationSlots) ? projKin.integrationSlots : [];
      const int0 = intSlots[0] || {};
      const despawnArr = Array.isArray(mower.despawnXComparisons) ? mower.despawnXComparisons : [];

      const originX = Number(colX.origin ?? 200.0);
      const cellBoardW = Number(colX.cell ?? 64.0);
      const originY = Number(rowY.origin ?? 160.0);
      const cellBoardH = Number(rowY.cell ?? 76.0);
      const gridCols = Number((board.gridColumns && board.gridColumns.value) ?? COLS);
      const gridRows = Number((board.gridRows && board.gridRows.value) ?? ROWS);
      const zombieWinBoardX = Number((board.zombieWinPositionX && board.zombieWinPositionX.value) ?? -80.0);
      const mowerParkedBoardX = Number((mower.parkedX && mower.parkedX.value) ?? 168.0);
      const mowerDespawnBoardX = Number((despawnArr[0] && despawnArr[0].threshold) ?? 800.0);
      const boardToScreenX = CELL_W / Math.max(1.0, cellBoardW);

      this.engineBoard = {
        originX,
        originY,
        cellW: cellBoardW,
        cellH: cellBoardH,
        cols: gridCols,
        rows: gridRows,
        boardToScreenX,
        boardToScreenY: CELL_H / Math.max(1.0, cellBoardH),
        zombieWinPositionX: zombieWinBoardX,
        mowerParkedBoardX,
        mowerParkedScreenX: LAWN_X + (mowerParkedBoardX - originX) * boardToScreenX,
        mowerRowScale: Number((mower.rowToY && mower.rowToY.scale) ?? cellBoardH),
        mowerRowOffset: Number((mower.rowToY && mower.rowToY.offset) ?? 244.0),
        mowerDespawnBoardX,
        mowerDespawnScreenX: LAWN_X + (mowerDespawnBoardX - originX) * boardToScreenX,
        mowerEntryAnimDuration: Number((mowerProps.MowerEntryAnimDuration && mowerProps.MowerEntryAnimDuration.default) ?? 2.5),
        mowerExplodeAtGridX: Number((mowerProps.MowerExplodeAtGridX && mowerProps.MowerExplodeAtGridX.default) ?? -1),
        projectileHalfAccel: Number(int0.halfAccelerationFactor ?? 0.5),
        projectileUnitScaleToBoard: Number(int0.unitScaleToBoard ?? 1.0),
        worldCullComparisons: Array.isArray(projKin.worldCullComparisons) ? projKin.worldCullComparisons : [],
      };

      this.enginePowersMap = new Map();
      const pwObjs = (eng.powers && Array.isArray(eng.powers.objects)) ? eng.powers.objects : [];
      for (let i = 0; i < pwObjs.length; i++) {
        const po = pwObjs[i];
        const f = po && po.fields;
        const tn = f && f.TypeName && f.TypeName.value ? String(f.TypeName.value) : "";
        if (tn) this.enginePowersMap.set(tn.toLowerCase(), po);
        if (Array.isArray(po.aliases)) {
          for (let j = 0; j < po.aliases.length; j++) {
            this.enginePowersMap.set(String(po.aliases[j]).toLowerCase(), po);
          }
        }
      }

      this.engineProjectilesMap = new Map();
      const prObjs = (eng.projectileTypes && Array.isArray(eng.projectileTypes.objects)) ? eng.projectileTypes.objects : [];
      for (let i = 0; i < prObjs.length; i++) {
        const pr = prObjs[i];
        if (Array.isArray(pr.aliases)) {
          for (let j = 0; j < pr.aliases.length; j++) {
            this.engineProjectilesMap.set(String(pr.aliases[j]).toLowerCase(), pr);
          }
        }
      }

      this.engineZombieActionsMap = new Map();
      const zaObjs = (eng.zombieActions && Array.isArray(eng.zombieActions.objects)) ? eng.zombieActions.objects : [];
      for (let i = 0; i < zaObjs.length; i++) {
        const za = zaObjs[i];
        if (Array.isArray(za.aliases)) {
          for (let j = 0; j < za.aliases.length; j++) {
            this.engineZombieActionsMap.set(String(za.aliases[j]).toLowerCase(), za);
          }
        }
      }
    }

    _h1_adaptProjectileRecord(alias, rawProj, classDefaults) {
      const obbData = (rawProj && rawProj.obb && rawProj.obb.objdata) || {};
      const cDef = this._h1_copyWithoutSrc((classDefaults && rawProj && classDefaults[rawProj.objclass]) || {});
      const merged = { ...cDef, ...obbData };
      const initVel = Array.isArray(rawProj && rawProj.initialVelocity)
        ? rawProj.initialVelocity
        : (Array.isArray(merged.InitialVelocity) ? merged.InitialVelocity : []);
      const initAcc = Array.isArray(rawProj && rawProj.initialAcceleration)
        ? rawProj.initialAcceleration
        : (Array.isArray(merged.InitialAcceleration) ? merged.InitialAcceleration : []);
      const initScale = Array.isArray(rawProj && rawProj.initialScale)
        ? rawProj.initialScale
        : (Array.isArray(merged.InitialScale) ? merged.InitialScale : []);
      const unitScale = (this.engineBoard && this.engineBoard.projectileUnitScaleToBoard) || 1.0;
      const vxBoard = this._h1_rangeMid(initVel[0], 0) * unitScale;
      const vyBoard = this._h1_rangeMid(initVel[1], 0) * unitScale;
      const vzBoard = this._h1_rangeMid(initVel[2], 0) * unitScale;
      const stunRaw = (rawProj && rawProj.stunDuration !== undefined) ? rawProj.stunDuration : merged.StunDuration;
      const stunMin = this._h1_isObj(stunRaw) ? Number(stunRaw.Min ?? stunRaw.min ?? 0) : Number(stunRaw || 0);
      const stunMax = this._h1_isObj(stunRaw) ? Number(stunRaw.Max ?? stunRaw.max ?? stunMin) : stunMin;

      const rawConds = Array.isArray(rawProj && rawProj.conditions)
        ? rawProj.conditions
        : (Array.isArray(merged.Conditions) ? merged.Conditions : []);
      const adaptedConds = [];
      for (let ci = 0; ci < rawConds.length; ci++) {
        const rc = rawConds[ci];
        if (!this._h1_isObj(rc)) continue;
        const cName = String(rc.cond ?? rc.condition ?? rc.Condition ?? "");
        if (!cName) continue;
        const durObj = rc.duration ?? rc.Duration;
        const minV = rc.min !== undefined
          ? Number(rc.min)
          : (this._h1_isObj(durObj) ? Number(durObj.Min ?? durObj.min ?? 0) : Number(durObj ?? 0));
        const maxV = rc.max !== undefined
          ? Number(rc.max)
          : (this._h1_isObj(durObj) ? Number(durObj.Max ?? durObj.max ?? minV) : minV);
        const rawVal = rc.value !== undefined ? rc.value : rc.Value;
        const valNum = rawVal !== undefined && rawVal !== null ? Number(rawVal) : null;
        adaptedConds.push({
          cond: cName,
          condition: cName,
          Condition: cName,
          min: minV,
          max: maxV,
          minDur: minV,
          maxDur: maxV,
          dur: (minV + maxV) * 0.5,
          value: Number.isFinite(valNum) ? valNum : null,
          Duration: { Min: minV, Max: maxV },
        });
      }

      const isLobbed = this._h1_hasChainClass(rawProj && rawProj.classChain, "LobbedProjectileProps");
      const baseDamage = Number((rawProj && rawProj.baseDamage) ?? merged.BaseDamage ?? 0);
      const splashDamage = Number((rawProj && rawProj.splashDamage) ?? merged.SplashDamage ?? 0);
      const splashRadius = Number((rawProj && rawProj.splashRadius) ?? merged.SplashRadius ?? 0);
      const splashCutoff = Number((rawProj && rawProj.splashCutoff) ?? merged.SplashRadiusBaseDamageCutoff ?? merged.SplashRadiusCutoffPercentage ?? 0);
      const damageFlags = Array.isArray(rawProj && rawProj.damageFlags)
        ? [...rawProj.damageFlags]
        : (Array.isArray(merged.DamageFlags) ? [...merged.DamageFlags] : []);
      const attachedPam = String((rawProj && (rawProj.attachedPam || rawProj.pam)) || merged.AttachedPAM || "");
      const rawOffset = (rawProj && rawProj.attachedPamOffset) || merged.AttachedPAMOffset || null;
      const attachedPamOffset = this._h1_isObj(rawOffset) ? this._h1_copyWithoutSrc(rawOffset) : null;
      const renderImage = String((rawProj && (rawProj.renderImage || rawProj.renderImg)) || merged.RenderImage || "");

      return {
        ...rawProj,
        id: (rawProj && rawProj.id) || alias,
        propsMerged: merged,
        isLobbed,
        isCatapult: isLobbed,
        baseDamage,
        splashDamage,
        splashRadius,
        splashCutoff,
        damageFlags,
        attachedPam,
        pam: attachedPam,
        attachedPamOffset,
        renderImage,
        renderImg: renderImage,
        initialVelocity: initVel,
        initialAcceleration: initAcc,
        initialVelocityScale: (rawProj && rawProj.initialVelocityScale) ?? merged.InitialVelocityScale ?? null,
        vxBoard,
        vyBoard,
        vzBoard,
        speed: vxBoard !== 0 ? Math.abs(vxBoard) : Math.hypot(vxBoard, vyBoard),
        scale: initScale.length ? this._h1_rangeMid(initScale[0], 1.0) : 1.0,
        spin: this._h1_rangeMid((rawProj && rawProj.initialAngularVelocity) ?? merged.InitialAngularVelocity, 0),
        stunMin,
        stunMax,
        stunDuration: (stunMin + stunMax) * 0.5,
        conditionSpecs: adaptedConds,
        conditions: adaptedConds,
      };
    }

    _h1_adaptZombieRecord(rawZ, classDefaults, armorMap, zombieActionsMap, extraZombieMap = null) {
      const propsData = (rawZ && rawZ.obb && rawZ.obb.props && rawZ.obb.props.objdata) || {};
      const propsDef = this._h1_copyWithoutSrc((classDefaults && rawZ && classDefaults[rawZ.propsClass]) || {});
      const mergedProps = { ...propsDef, ...propsData };
      const rawArmors = Array.isArray(rawZ && rawZ.armors) ? rawZ.armors : [];
      const adaptedArmors = [];
      const armorLayers = [];
      const armorFlags = [];
      let armorHp = 0;
      let invincibleArmor = false;
      let primaryArmorType = "";

      for (let i = 0; i < rawArmors.length; i++) {
        const ar = rawArmors[i];
        if (!ar) continue;
        const amEntry = (armorMap && ar.id && armorMap[ar.id]) ? armorMap[ar.id] : ar;
        const flList = Array.isArray(ar.flags) ? ar.flags : (Array.isArray(amEntry.flags) ? amEntry.flags : []);
        let hasNoDamage = false;
        let passDamage = false;
        for (let fi = 0; fi < flList.length; fi++) {
          const fl = String(flList[fi] || "").toLowerCase();
          if (!armorFlags.includes(fl)) armorFlags.push(fl);
          if (fl === "undamageable") hasNoDamage = true;
          if (fl === "passdamage") passDamage = true;
        }
        const baseHp = Number(ar.hp ?? amEntry.hp ?? 0);
        const isInv = hasNoDamage || (baseHp === 0 && flList.length > 0 && !passDamage && !flList.includes("damageable"));
        if (isInv) invincibleArmor = true;
        else if (!passDamage) armorHp += baseHp;
        if (!primaryArmorType && (ar.type || amEntry.type)) primaryArmorType = String(ar.type || amEntry.type);
        const lyList = Array.isArray(ar.layers) ? ar.layers : (Array.isArray(amEntry.layers) ? amEntry.layers : []);
        for (let li = 0; li < lyList.length; li++) {
          if (!armorLayers.includes(lyList[li])) armorLayers.push(lyList[li]);
        }
        const arOd = (ar.obb && ar.obb.objdata) || (amEntry && amEntry.obb && amEntry.obb.objdata) || {};
        adaptedArmors.push({
          ...ar,
          hp: baseHp,
          flags: flList,
          layers: lyList,
          layerHealth: Array.isArray(ar.layerHealth) ? ar.layerHealth : (amEntry.layerHealth || []),
          dropSoundEvent: String(ar.dropSoundEvent || amEntry.dropSoundEvent || arOd.DropSoundEvent || ""),
          soundOnTakeDamage: Array.isArray(ar.soundOnTakeDamage)
            ? ar.soundOnTakeDamage
            : (Array.isArray(amEntry.soundOnTakeDamage)
              ? amEntry.soundOnTakeDamage
              : (Array.isArray(arOd.SoundOnTakeDamage) ? arOd.SoundOnTakeDamage : [])),
          invincible: isInv,
        });
      }

      let armorToggleLayers = [];
      if (armorMap && rawZ && rawZ.animRigClass) {
        const amKeys = Object.keys(armorMap);
        for (let i = 0; i < amKeys.length; i++) {
          const rec = armorMap[amKeys[i]];
          const tl = rec && rec.toggleLayers;
          if (this._h1_isObj(tl)) {
            const rigList = tl[rawZ.animRigClass] || [];
            const allList = tl.all || [];
            armorToggleLayers = [...allList, ...rigList];
            if (armorToggleLayers.length) break;
          }
        }
      }

      const resolvedActions = [];
      const rawActs = Array.isArray(rawZ && rawZ.actions) ? rawZ.actions : [];
      for (let i = 0; i < rawActs.length; i++) {
        const ra = rawActs[i];
        const actId = ra && ra.id ? ra.id : this._h1_resolveRtidAlias(ra);
        const actObj = (actId && zombieActionsMap && zombieActionsMap[actId]) || (actId && this._levelZombieActions && this._levelZombieActions[actId]) || null;
        if (actObj) resolvedActions.push(actObj);
      }

      const flagVal = String((rawZ && rawZ.flagType) || "").toLowerCase();
      const isFlag = Boolean(flagVal && flagVal !== "noflag");
      const lowId = String((rawZ && rawZ.id) || "").toLowerCase();
      const lowTypeName = String((rawZ && rawZ.typeName) || "").toLowerCase();
      const rawExtraZ = (rawZ && rawZ.extraProps) ||
        (extraZombieMap && (extraZombieMap[lowId] || (lowTypeName && extraZombieMap[lowTypeName]))) ||
        null;
      const extraProps = this._h1_normalizeZombieExtraProps(rawExtraZ);
      const armDropFraction = typeof (rawZ && rawZ.armDropFraction) === "number"
        ? rawZ.armDropFraction
        : Number(mergedProps.ArmDropFraction ?? 0.5);
      const explodesWhenMowed = Boolean((rawZ && rawZ.explodesWhenMowed !== undefined) ? rawZ.explodesWhenMowed : mergedProps.ExplodesWhenMowed);
      const normalDeathWhenMowed = Boolean((rawZ && rawZ.normalDeathWhenMowed !== undefined) ? rawZ.normalDeathWhenMowed : mergedProps.NormalDeathWhenMowed);
      const skipHeadDropState = Boolean((rawZ && rawZ.skipHeadDropState !== undefined) ? rawZ.skipHeadDropState : mergedProps.SkipHeadDropState);

      return {
        ...rawZ,
        propsMerged: mergedProps,
        extraProps,
        armDropFraction,
        explodesWhenMowed,
        normalDeathWhenMowed,
        skipHeadDropState,
        armors: adaptedArmors,
        armorHp,
        armorType: primaryArmorType,
        armorLayers,
        armorFlags,
        armorToggleLayers,
        invincibleArmor,
        resolvedActions,
        isFlag,
        flying: Boolean(rawZ && rawZ.isSpawnedFlying),
      };
    }

    _h1_adaptGridItemRecord(rawG, classDefaults, defaultPowerTileDelay = 1.5) {
      const propsData = (rawG && rawG.obb && rawG.obb.props && rawG.obb.props.objdata) || {};
      const propsDef = this._h1_copyWithoutSrc((classDefaults && rawG && classDefaults[rawG.propsClass]) || {});
      const mergedProps = { ...propsDef, ...propsData };
      const chain = (rawG && rawG.classChain) || [];
      const isPowerTile = this._h1_hasChainClass(chain, "GridItemPowerTile");
      const rawTc = (rawG && rawG.tileClass !== undefined && rawG.tileClass !== null) ? rawG.tileClass : mergedProps.TileClass;
      const tileClass = (typeof rawTc === "string" && rawTc) ? rawTc : "";
      const rawDelay = (rawG && rawG.linkedTilePropagationDelay !== undefined && rawG.linkedTilePropagationDelay !== null)
        ? Number(rawG.linkedTilePropagationDelay)
        : (mergedProps.LinkedTilePropagationDelay !== undefined ? Number(mergedProps.LinkedTilePropagationDelay) : (isPowerTile ? defaultPowerTileDelay : null));
      const height = (rawG && rawG.height !== undefined) ? rawG.height : (mergedProps.Height ?? null);
      const imagePrefix = (rawG && rawG.imagePrefix !== undefined) ? rawG.imagePrefix : (mergedProps.ImagePrefix ?? null);
      const popAnimIdleAnim = String((rawG && rawG.popAnimIdleAnim) ?? mergedProps.PopAnimIdleAnim ?? "");
      const portalWorld = String((rawG && rawG.portalWorld) ?? mergedProps.World ?? "");
      const damagePhases = (rawG && rawG.damagePhases !== undefined)
        ? rawG.damagePhases
        : (mergedProps.DamagePhases ?? null);
      const canBeMowed = Boolean((rawG && rawG.canBeMowed !== undefined) ? rawG.canBeMowed : mergedProps.CanBeMowed);

      return {
        ...rawG,
        propsMerged: mergedProps,
        isGravestone: this._h1_hasChainClass(chain, "GridItemGravestone"),
        isPowerTile,
        tileClass,
        linkedTilePropagationDelay: rawDelay,
        height,
        imagePrefix,
        popAnimIdleAnim,
        portalWorld,
        damagePhases,
        canBeMowed,
      };
    }

    _h1_adaptPlantRecord(rawP, classDefaults, projectilesDict, powersDict, orderIndexMap, extraPlantMap = null) {
      const lowId = String((rawP && rawP.id) || "").toLowerCase();
      const propsData = (rawP && rawP.obb && rawP.obb.props && rawP.obb.props.objdata) || {};
      const propsDef = this._h1_copyWithoutSrc((classDefaults && rawP && classDefaults[rawP.propsClass]) || {});
      const mergedProps = { ...propsDef, ...propsData };
      const fwChain = (rawP && rawP.frameworkChain) || [];
      const typeChain = (rawP && rawP.typeClassChain) || [];

      const isImitater = this._h1_hasChainClass(fwChain, "PlantImitater");
      const isPowerPlant = this._h1_hasChainClass(fwChain, "PlantPowerPlant") || this._h1_hasChainClass(typeChain, "PlantTypePowerPlant");
      const isSunShroom = this._h1_hasChainClass(fwChain, "PlantSunshroom");
      const isSunProducerFramework = this._h1_hasChainClass(fwChain, "PlantSunflower");
      const isLilyPad = this._h1_hasChainClass(fwChain, "PlantLilyPad") || this._h1_hasChainClass(typeChain, "PlantTypeLilyPad");
      const manualTargetAim =
        this._h1_hasChainClass(fwChain, "PlantBanana") ||
        this._h1_hasChainClass(fwChain, "PlantMissileToe") ||
        this._h1_hasChainClass(fwChain, "PlantHollyKnight");

      const actions = Array.isArray(rawP && rawP.actions) ? rawP.actions : [];
      let hasManualAction = false;
      let primaryProj = null;
      let pfProj = null;
      let baseFireInterval = 0;
      let baseActionDamage = 0;
      let baseSplashDamage = 0;
      let sunActionInterval = 0;
      const sunOffsets = [];

      for (let i = 0; i < actions.length; i++) {
        const act = actions[i];
        if (!this._h1_isObj(act)) continue;
        if (String(act.TriggerType || "").toLowerCase() === "manual") {
          hasManualAction = true;
        }
        const prAlias = this._h1_resolveRtidAlias(act.Projectile);
        const prObj = prAlias && projectilesDict ? projectilesDict[prAlias] : null;
        if (prObj) {
          if (!primaryProj) {
            primaryProj = prObj;
            baseActionDamage = Number(act.Damage ?? prObj.baseDamage ?? 0);
            baseSplashDamage = Number(prObj.splashDamage ?? 0);
          } else if (!pfProj) {
            pfProj = prObj;
          }
        } else if (!baseActionDamage && typeof act.Damage === "number") {
          baseActionDamage = Number(act.Damage);
        }
        const cdMin = Number(act.CooldownTimeMin ?? 0);
        const cdMax = Number(act.CooldownTimeMax ?? cdMin);
        const cdAvg = (cdMin + cdMax) * 0.5;
        if (act.SpawnOffset && !prAlias && cdAvg > 0) {
          if (!sunActionInterval) sunActionInterval = cdAvg;
          sunOffsets.push({ x: Number(act.SpawnOffset.x || 0), y: Number(act.SpawnOffset.y || 0) });
        } else if (!baseFireInterval && cdAvg > 0) {
          baseFireInterval = cdAvg;
        }
      }

      const manualTapFire = !manualTargetAim && (
        this._h1_hasChainClass(fwChain, "PlantCoconutCannon") ||
        this._h1_hasChainClass(fwChain, "PlantStrawburst") ||
        this._h1_hasChainClass(fwChain, "PlantMagnifyingGrass") ||
        this._h1_hasChainClass(fwChain, "PlantCitron") ||
        hasManualAction
      );

      const pwList = (rawP && rawP.powers && Array.isArray(rawP.powers.List)) ? rawP.powers.List : [];
      const resolvedPowers = [];
      let baseSunAmount = 0;
      let baseExplodeDamage = 0;
      let baseExplodeRadius = 0;
      for (let i = 0; i < pwList.length; i++) {
        const pw = pwList[i];
        if (!pw) continue;
        const pwRec = (pw.Props && powersDict && powersDict[pw.Props]) || null;
        const pwData = (pwRec && pwRec.obb && pwRec.obb.objdata) || {};
        resolvedPowers.push({ ...pw, record: pwRec, objdata: pwData });
        if (pwRec && this._h1_hasChainClass(pwRec.classChain, "PowerPropsSunProducer")) {
          baseSunAmount = Number(pwData.Amount || baseSunAmount || 0);
        }
        if (pwRec && this._h1_hasChainClass(pwRec.classChain, "PowerPropsDamageRadius")) {
          baseExplodeDamage = Number(pwData.BaseDamage || baseExplodeDamage || 0);
          baseExplodeRadius = Number(pwData.Radius || baseExplodeRadius || 0);
        }
      }

      const lv = rawP && rawP.levels ? rawP.levels : null;
      const floatStats = (lv && Array.isArray(lv.float)) ? lv.float : [];
      const stringStats = (lv && Array.isArray(lv.string)) ? lv.string : [];

      const readTierMaps = (tierNum) => {
        const tKey = String(tierNum);
        const fMap = {};
        const sMap = {};
        for (let i = 0; i < floatStats.length; i++) {
          const fs = floatStats[i];
          const bt = fs && fs.byTier;
          if (!bt || !(tKey in bt)) continue;
          const stInfo = fs.stat || {};
          const nm = String(stInfo.Name || "");
          const tp = String(stInfo.Type || "");
          const sub = stInfo.SubType !== undefined && stInfo.SubType !== null ? `:${stInfo.SubType}` : "";
          if (nm) {
            if (!(nm in fMap)) fMap[nm] = bt[tKey];
            if (sub) fMap[nm + sub] = bt[tKey];
          }
          if (tp) {
            if (!(tp in fMap)) fMap[tp] = bt[tKey];
            if (sub) fMap[tp + sub] = bt[tKey];
          }
        }
        for (let i = 0; i < stringStats.length; i++) {
          const ss = stringStats[i];
          const bt = ss && ss.byTier;
          if (!bt || !(tKey in bt)) continue;
          const stInfo = ss.stat || {};
          const nm = String(stInfo.Name || "");
          if (nm && !(nm in sMap)) sMap[nm] = bt[tKey];
        }
        return { fMap, sMap };
      };

      const rawTiers = Array.isArray(rawP && rawP.tiers) ? rawP.tiers : [];
      const rawTierCount = rawTiers.length;
      const adaptedTiers = [];

      const buildTierEntry = (rawT, fallbackTierNum) => {
        const tNum = Number((rawT && rawT.tier) || fallbackTierNum || 1);
        const { fMap, sMap } = readTierMaps(tNum);
        const rawCost = rawT && rawT.cost !== "" && rawT.cost !== null && rawT.cost !== undefined ? Number(rawT.cost) : NaN;
        const rawHp = rawT && rawT.hp !== "" && rawT.hp !== null && rawT.hp !== undefined ? Number(rawT.hp) : NaN;
        const rawCd = rawT && rawT.cooldown !== "" && rawT.cooldown !== null && rawT.cooldown !== undefined ? Number(rawT.cooldown) : NaN;
        const rawStartCd = rawT && rawT.startingCooldown !== "" && rawT.startingCooldown !== null && rawT.startingCooldown !== undefined
          ? Number(rawT.startingCooldown)
          : NaN;

        const cost = Number.isFinite(rawCost) ? rawCost : Number(fMap.Cost ?? rawP.cost ?? 0);
        const hp = Number.isFinite(rawHp) ? rawHp : Number(fMap.Hitpoints ?? rawP.hp ?? 300);
        const cooldown = Number.isFinite(rawCd) ? rawCd : Number(fMap.PacketCooldown ?? rawP.cooldown ?? 0);
        const startingCooldown = Number.isFinite(rawStartCd) ? rawStartCd : Number(fMap.StartingCooldown ?? rawP.startingCooldown ?? 0);

        const dmg = Number(
          fMap.ActionDamageNormal ??
          fMap["ActionDamage:0"] ??
          fMap.ActionDamage ??
          fMap.Almanac_Damage ??
          fMap.Almanac_ActionDamage ??
          baseActionDamage ??
          0
        );
        const pfDmg = Number(
          fMap.ActionDamagePF ??
          fMap.ActionDamagePlantfood ??
          fMap.Almanac_ActionDamagePF ??
          0
        );
        const splash = Number(
          fMap.ActionSplashDamage ??
          fMap.ActionSplashDamageNormal ??
          baseSplashDamage ??
          0
        );
        const cdMinT = fMap["ActionCooldownMin:0"] ?? fMap.ActionCooldownMin;
        const cdMaxT = fMap["ActionCooldownMax:0"] ?? fMap.ActionCooldownMax ?? cdMinT;
        const fireInterval = (cdMinT !== undefined && cdMaxT !== undefined)
          ? (Number(cdMinT) + Number(cdMaxT)) * 0.5
          : (baseFireInterval || 1.5);
        const projSpeed = Number(
          fMap["ActionXVelocity:0"] ??
          fMap.ActionXVelocity ??
          fMap.ActionXVelocityNormal ??
          (primaryProj && primaryProj.speed) ??
          0
        );

        let sunAmount = Number(fMap.Almanac_SunProduction ?? baseSunAmount ?? 0);
        for (let i = 0; i < stringStats.length; i++) {
          const ss = stringStats[i];
          const stInfo = (ss && ss.stat) || {};
          const val = ss && ss.byTier && ss.byTier[String(tNum)];
          if (val && powersDict && powersDict[val]) {
            const pRec = powersDict[val];
            const pOd = (pRec.obb && pRec.obb.objdata) || {};
            if (fMap.Almanac_SunProduction === undefined && this._h1_hasChainClass(pRec.classChain, "PowerPropsSunProducer") && typeof pOd.Amount === "number") {
              sunAmount = Number(pOd.Amount);
            }
          } else if (stInfo.Name === "Almanac_SunProduction" && val && !Number.isNaN(Number(val))) {
            sunAmount = Number(val);
          }
        }
        const sunInterval = (isSunProducerFramework || sunActionInterval > 0)
          ? ((cdMinT !== undefined && cdMaxT !== undefined) ? (Number(cdMinT) + Number(cdMaxT)) * 0.5 : (sunActionInterval || Number(fMap.Almanac_ProductionRate || 24)))
          : Number(fMap.Almanac_ProductionRate || 0);

        const powerPlantFreeTiles = Number(fMap.TileTurnip_NumberOfFreeTiles ?? mergedProps.NumberOfFreeTiles ?? 1);
        const powerPlantFirstCost = Number(fMap.TileTurnip_FirstNonFreeCost ?? mergedProps.FirstNonFreeCost ?? 250);
        const powerPlantCostMult = Number(fMap.TileTurnip_CostMultiplier ?? mergedProps.CostMultiplier ?? 2.0);

        const rawTierProps = this._h1_copyWithoutSrc(rawT && rawT.props);
        const rawTierFloatStats = this._h1_copyWithoutSrc(rawT && rawT.floatStats);
        const rawTierStringStats = this._h1_copyWithoutSrc(rawT && rawT.stringStats);
        const mergedFloatStats = { ...fMap, ...rawTierFloatStats };
        const mergedStringStats = { ...sMap, ...rawTierStringStats };

        const chewTimeSeconds = rawTierProps.ChewTimeSeconds ??
          mergedFloatStats.Chomper_ChewTimeSeconds ??
          mergedFloatStats.ChewTimeSeconds ??
          mergedProps.ChewTimeSeconds ??
          (rawP && rawP.chewTimeSeconds);
        const burpingTimeSeconds = rawTierProps.BurpingTimeSeconds ??
          mergedFloatStats.Chomper_BurpingTimeSeconds ??
          mergedFloatStats.BurpingTimeSeconds ??
          mergedProps.BurpingTimeSeconds ??
          (rawP && rawP.burpingTimeSeconds);
        const splashRadius = rawTierProps.SplashRadius ??
          mergedFloatStats.SplashRadius ??
          mergedFloatStats.ActionSplashRadius ??
          mergedProps.SplashRadius ??
          (primaryProj ? primaryProj.splashRadius : undefined);
        const explodeRadiusTier = rawTierProps.ExplodeRadius ??
          mergedFloatStats.ExplodeRadius ??
          mergedProps.ExplodeRadius ??
          (baseExplodeRadius || (rawP && rawP.explodeRadius));
        const pfZombiesToTarget = rawTierProps.PlantfoodZombiesToTarget ??
          mergedFloatStats.PlantfoodZombiesToTarget ??
          mergedProps.PlantfoodZombiesToTarget ??
          (rawP && rawP.plantfoodZombiesToTarget);

        const rawBaseActions = Array.isArray(mergedProps.Actions) ? mergedProps.Actions : [];
        const baseAct0Stun = rawBaseActions[0] && typeof rawBaseActions[0].StunDuration === "number"
          ? Number(rawBaseActions[0].StunDuration)
          : 0;
        const baseAct1Stun = rawBaseActions[1] && typeof rawBaseActions[1].StunDuration === "number"
          ? Number(rawBaseActions[1].StunDuration)
          : 0;
        const baseAct0Range = rawBaseActions[0] && rawBaseActions[0].RectTriggerRange
          ? Number(rawBaseActions[0].RectTriggerRange.mWidth || 0)
          : 0;
        const hasTierStunOverride = (
          mergedFloatStats["ActionStunDuration:0"] !== undefined ||
          mergedFloatStats.ActionStunDuration !== undefined ||
          mergedFloatStats.SolarFlareStunDuration !== undefined ||
          rawTierProps.StunDuration !== undefined
        );
        const stunDuration = hasTierStunOverride
          ? Number(
            mergedFloatStats["ActionStunDuration:0"] ??
            mergedFloatStats.ActionStunDuration ??
            mergedFloatStats.SolarFlareStunDuration ??
            rawTierProps.StunDuration ??
            0
          )
          : baseAct0Stun;
        const hasTierPfStunOverride = (
          mergedFloatStats.ActionStunDurationPF !== undefined ||
          mergedFloatStats["ActionStunDuration:1"] !== undefined
        );
        const pfStunDuration = hasTierPfStunOverride
          ? Number(mergedFloatStats.ActionStunDurationPF ?? mergedFloatStats["ActionStunDuration:1"] ?? 0)
          : baseAct1Stun;
        const sunProductionModifier = Number(
          mergedFloatStats.Almanac_Modifier ??
          mergedFloatStats.SunProductionModifier ??
          rawTierProps.SunProductionModifier ??
          mergedProps.SunProductionModifier ??
          0
        );
        const attackSunProduction = Number(mergedFloatStats.Almanac_AttackProduction ?? 0);

        const tierProps = {
          ...mergedProps,
          ...rawTierProps,
          Cost: cost,
          Hitpoints: hp,
          PacketCooldown: cooldown,
          StartingCooldown: startingCooldown,
          ActionDamage: rawTierProps.ActionDamage ?? mergedFloatStats.ActionDamage ?? dmg,
        };
        if (chewTimeSeconds !== undefined && chewTimeSeconds !== null) tierProps.ChewTimeSeconds = Number(chewTimeSeconds);
        if (burpingTimeSeconds !== undefined && burpingTimeSeconds !== null) tierProps.BurpingTimeSeconds = Number(burpingTimeSeconds);
        if (splashRadius !== undefined && splashRadius !== null) tierProps.SplashRadius = Number(splashRadius);
        if (explodeRadiusTier !== undefined && explodeRadiusTier !== null) tierProps.ExplodeRadius = Number(explodeRadiusTier);
        if (pfZombiesToTarget !== undefined && pfZombiesToTarget !== null) tierProps.PlantfoodZombiesToTarget = Number(pfZombiesToTarget);

        return {
          ...(rawT || {}),
          tier: tNum,
          levelIndex: rawT && typeof rawT.levelIndex === "number" ? rawT.levelIndex : (tNum - 1),
          props: tierProps,
          floatStats: mergedFloatStats,
          stringStats: mergedStringStats,
          subStats: Array.isArray(rawT && rawT.subStats) ? rawT.subStats : [],
          isInstant: Boolean((rawT && rawT.isInstant !== undefined) ? rawT.isInstant : ((rawP && rawP.isInstant !== undefined) ? rawP.isInstant : mergedProps.IsInstant)),
          isConsumable: Boolean((rawT && rawT.isConsumable !== undefined) ? rawT.isConsumable : ((rawP && rawP.isConsumable !== undefined) ? rawP.isConsumable : mergedProps.IsConsumable)),
          cost,
          hp,
          cooldown,
          startingCooldown,
          damage: dmg,
          pfDamage: pfDmg,
          splash,
          splashRadius: splashRadius !== undefined && splashRadius !== null ? Number(splashRadius) : 0,
          explodeRadius: explodeRadiusTier !== undefined && explodeRadiusTier !== null ? Number(explodeRadiusTier) : 0,
          chewTimeSeconds: chewTimeSeconds !== undefined && chewTimeSeconds !== null ? Number(chewTimeSeconds) : null,
          burpingTimeSeconds: burpingTimeSeconds !== undefined && burpingTimeSeconds !== null ? Number(burpingTimeSeconds) : null,
          plantfoodZombiesToTarget: pfZombiesToTarget !== undefined && pfZombiesToTarget !== null ? Number(pfZombiesToTarget) : null,
          fireInterval,
          projSpeed,
          sunAmount,
          sunInterval,
          stunDuration,
          pfStunDuration,
          sunProductionModifier,
          attackSunProduction,
          actionRangeTiles: baseAct0Range,
          projectile: primaryProj,
          powerPlantFreeTiles,
          powerPlantFirstCost,
          powerPlantCostMult,
          floatByTier: mergedFloatStats,
          stringByTier: mergedStringStats,
        };
      };

      if (rawTierCount > 0) {
        for (let i = 0; i < rawTierCount; i++) {
          adaptedTiers.push(buildTierEntry(rawTiers[i], i + 1));
        }
      } else {
        adaptedTiers.push(buildTierEntry(null, 1));
      }

      const almanacIndex = orderIndexMap.has(lowId) ? orderIndexMap.get(lowId) : null;
      const inChooserOrder = almanacIndex !== null;
      const lowTypeName = String((rawP && rawP.typeName) || "").toLowerCase();
      const rawExtraP = (rawP && rawP.extraProps) ||
        (extraPlantMap && (extraPlantMap[lowId] || (lowTypeName && extraPlantMap[lowTypeName]))) ||
        null;
      const extraProps = this._h1_normalizePlantExtraProps(rawExtraP);
      const isInstant = Boolean((rawP && rawP.isInstant !== undefined) ? rawP.isInstant : mergedProps.IsInstant);
      const isConsumable = Boolean((rawP && rawP.isConsumable !== undefined) ? rawP.isConsumable : mergedProps.IsConsumable);
      const typeObjData = (rawP && rawP.obb && rawP.obb.type && rawP.obb.type.objdata) || {};
      const chooserScale = Number((rawP && rawP.chooserScale) ?? typeObjData.SeedChooserBigScale ?? 1.25);
      const chooserVerticalOffset = Number((rawP && rawP.chooserVerticalOffset) ?? typeObjData.SeedChooserBigVerticalOffset ?? 0.55);
      const chooserHorizontalOffset = Number((rawP && rawP.chooserHorizontalOffset) ?? typeObjData.SeedChooserBigHorizontalOffset ?? 0);

      return {
        ...rawP,
        chooserScale: Number.isFinite(chooserScale) && chooserScale > 0 ? chooserScale : 1.25,
        chooserVerticalOffset: Number.isFinite(chooserVerticalOffset) ? chooserVerticalOffset : 0.55,
        chooserHorizontalOffset: Number.isFinite(chooserHorizontalOffset) ? chooserHorizontalOffset : 0,
        propsMerged: mergedProps,
        extraProps,
        almanacIndex,
        inChooserOrder,
        rawTierCount,
        hasSwitchableTiers: isImitater || rawTierCount > 1,
        tiers: adaptedTiers,
        isImitater,
        isPowerPlant,
        isSunShroom,
        isSunProducerFramework,
        hasSunPower: baseSunAmount > 0 || isSunProducerFramework,
        isLilyPad,
        manualTargetAim,
        manualTapFire,
        boostCost: Number((rawP && (rawP.zenGardenBoostCost ?? rawP.boostCost)) ?? mergedProps.ZenGardenBoostCost ?? 0),
        isInstant,
        isConsumable,
        canLiveOnWaves: Boolean((rawP && rawP.canLiveOnWaves !== undefined) ? rawP.canLiveOnWaves : mergedProps.CanLiveOnWaves),
        pfDuration: Number((rawP && rawP.plantFoodDurationSeconds) ?? mergedProps.PlantFoodDurationSeconds ?? 0),
        pfPlayCount: Number((rawP && rawP.plantFoodPlayCount) ?? mergedProps.PlantFoodPlayCount ?? 0),
        projectile: primaryProj,
        pfProjectile: pfProj,
        resolvedPowers,
        sunOffsets,
        explodeDamage: baseExplodeDamage,
        explodeRadius: Number((rawP && rawP.explodeRadius) ?? baseExplodeRadius ?? 0),
      };
    }

    // Repair inherited base PropertySheet defaults zeroed in static schema dump for subclasses whose C++ ctors
    // were hooked at runtime (ZombiePropertySheet 0xda5ba8 / ZombieCamelProps 0xdab6d8 / ZombiePianoProps 0xdaf934 /
    // ZombieIceAgeTroglobiteProps 0xb8d574 / ZombieRomanMedusaProps 0xbe0f70).
    _h1_repairHookedClassDefaults(classDefaults) {
      if (!this._h1_isObj(classDefaults)) return classDefaults;
      const repairPairs = [
        ["ZombiePropertySheet", [
          "ZombieCamelProps",
          "ZombiePianoProps",
          "ZombieIceAgeTroglobiteProps",
          "ZombieEightiesArcadeProps",
          "ZombieRomanMedusaProps",
        ]],
        ["PlantPropertySheet", ["BananaProps"]],
        ["ProjectilePropertySheet", ["SnowieProjectileProps"]],
      ];
      for (let pi = 0; pi < repairPairs.length; pi++) {
        const baseName = repairPairs[pi][0];
        const subNames = repairPairs[pi][1];
        const baseObj = classDefaults[baseName];
        if (!this._h1_isObj(baseObj)) continue;
        const baseKeys = Object.keys(baseObj);
        for (let si = 0; si < subNames.length; si++) {
          const subObj = classDefaults[subNames[si]];
          if (!this._h1_isObj(subObj)) continue;
          for (let ki = 0; ki < baseKeys.length; ki++) {
            const k = baseKeys[ki];
            if (k === "_src") continue;
            const bv = baseObj[k];
            const sv = subObj[k];
            if (typeof bv === "number" && bv !== 0 && sv === 0) {
              subObj[k] = bv;
            } else if (typeof bv === "boolean" && bv === true && sv === false) {
              subObj[k] = true;
            } else if (typeof bv === "string" && bv.length > 0 && sv === "") {
              subObj[k] = bv;
            }
          }
        }
      }
      return classDefaults;
    }

    _h1_adaptCatalog(rawCatalog) {
      const classDefaults = this._h1_repairHookedClassDefaults((rawCatalog && rawCatalog.classDefaults) || {});
      const sRulesRaw = (rawCatalog && rawCatalog.solsticeRules) || {};
      const armorMapRaw = (rawCatalog && rawCatalog.armorMap) || {};
      const zombieActionsRaw = (rawCatalog && rawCatalog.zombieActions) || {};
      const powersRaw = (rawCatalog && rawCatalog.powers) || {};
      const levelModulesRaw = (rawCatalog && rawCatalog.levelModules) || {};

      const orderIndexMap = new Map();
      const pto = Array.isArray(sRulesRaw.plantTypeOrder) ? sRulesRaw.plantTypeOrder : [];
      for (let i = 0; i < pto.length; i++) {
        const k = String(pto[i] || "").toLowerCase();
        if (k && !orderIndexMap.has(k)) orderIndexMap.set(k, i);
      }

      // 1. Projectiles
      const adaptedProjectiles = {};
      const rawProjDict = (rawCatalog && rawCatalog.projectiles) || {};
      const projKeys = Object.keys(rawProjDict);
      for (let i = 0; i < projKeys.length; i++) {
        const pk = projKeys[i];
        adaptedProjectiles[pk] = this._h1_adaptProjectileRecord(pk, rawProjDict[pk], classDefaults);
      }
      this._baseProjectileCatalog = adaptedProjectiles;

      const extraPlantMap = {};
      const extraZombieMap = {};
      if (this._h1_isObj(sRulesRaw.extraProps)) {
        const pByT = sRulesRaw.extraProps.plantsByType || sRulesRaw.extraProps.plantPropsByType;
        if (this._h1_isObj(pByT)) {
          const pkList = Object.keys(pByT);
          for (let i = 0; i < pkList.length; i++) {
            const k = pkList[i];
            if (k !== "_src") extraPlantMap[k.toLowerCase()] = pByT[k];
          }
        }
        const zByT = sRulesRaw.extraProps.zombiesByType || sRulesRaw.extraProps.zombiePropsByType;
        if (this._h1_isObj(zByT)) {
          const zkList = Object.keys(zByT);
          for (let i = 0; i < zkList.length; i++) {
            const k = zkList[i];
            if (k !== "_src") extraZombieMap[k.toLowerCase()] = zByT[k];
          }
        }
      }
      this._extraPlantMap = extraPlantMap;
      this._extraZombieMap = extraZombieMap;

      // 2. Plants
      const rawPlants = Array.isArray(rawCatalog && rawCatalog.plants) ? rawCatalog.plants : [];
      const adaptedPlants = [];
      this.plantMap = new Map();
      this.imitaterId = "";
      this._defaultChooserPlantId = "";
      for (let i = 0; i < rawPlants.length; i++) {
        const ap = this._h1_adaptPlantRecord(rawPlants[i], classDefaults, adaptedProjectiles, powersRaw, orderIndexMap, extraPlantMap);
        adaptedPlants.push(ap);
        const low = ap.id.toLowerCase();
        this.plantMap.set(low, ap);
        if (ap.typeName) this.plantMap.set(String(ap.typeName).toLowerCase(), ap);
        if (Array.isArray(ap.aliases)) {
          for (let j = 0; j < ap.aliases.length; j++) {
            this.plantMap.set(String(ap.aliases[j]).toLowerCase(), ap);
          }
        }
        if (ap.isImitater && !this.imitaterId) {
          this.imitaterId = ap.id;
        }
        if (!this._defaultChooserPlantId && ap.inChooserOrder && !ap.isImitater) {
          this._defaultChooserPlantId = low;
        }
      }
      if (!this._defaultChooserPlantId && adaptedPlants.length > 0) {
        this._defaultChooserPlantId = adaptedPlants[0].id.toLowerCase();
      }

      // 3. Zombies
      const rawZombies = Array.isArray(rawCatalog && rawCatalog.zombies) ? rawCatalog.zombies : [];
      const adaptedZombies = [];
      this._baseZombieMap = new Map();
      this._swashbucklerDefaultId = "";
      for (let i = 0; i < rawZombies.length; i++) {
        const az = this._h1_adaptZombieRecord(rawZombies[i], classDefaults, armorMapRaw, zombieActionsRaw, extraZombieMap);
        adaptedZombies.push(az);
        this._baseZombieMap.set(az.id.toLowerCase(), az);
        if (az.typeName) this._baseZombieMap.set(String(az.typeName).toLowerCase(), az);
        if (Array.isArray(az.aliases)) {
          for (let j = 0; j < az.aliases.length; j++) {
            this._baseZombieMap.set(String(az.aliases[j]).toLowerCase(), az);
          }
        }
        if (!this._swashbucklerDefaultId && az.zombieClass === "ZombieSwashbuckler" && !/_template$/i.test(az.id)) {
          this._swashbucklerDefaultId = az.id;
        }
      }
      this.zombieMap = new Map(this._baseZombieMap);

      // 4. GridItems
      const defaultPtDelay = Number(sRulesRaw.powerTileInitDelay ?? 1.5);
      const rawGridItems = Array.isArray(rawCatalog && rawCatalog.gridItems) ? rawCatalog.gridItems : [];
      const adaptedGridItems = [];
      this._baseGridMap = new Map();
      this._powerTileByClass = new Map();
      // Two GridItemTypes can share a name (spend_100..1000: the statue levels put at column -2, later the sun meter);
      // the first declaration is used
      const addGrid = (key, ag) => {
        const low = String(key).toLowerCase();
        if (!this._baseGridMap.has(low)) this._baseGridMap.set(low, ag);
      };
      for (let i = 0; i < rawGridItems.length; i++) {
        const ag = this._h1_adaptGridItemRecord(rawGridItems[i], classDefaults, defaultPtDelay);
        adaptedGridItems.push(ag);
        addGrid(ag.id, ag);
        if (ag.typeName) addGrid(ag.typeName, ag);
        if (Array.isArray(ag.aliases)) {
          for (let j = 0; j < ag.aliases.length; j++) addGrid(ag.aliases[j], ag);
        }
        if (ag.isPowerTile && ag.tileClass) {
          this._powerTileByClass.set(String(ag.tileClass).toLowerCase(), ag.id);
        }
      }
      this.gridMap = new Map(this._baseGridMap);
      _sharedActiveGridMap = this.gridMap;

      // 5. Stages, Mowers, SunDroppers, Collectables, Strings
      this.stageMap = new Map();
      const rawStages = Array.isArray(rawCatalog && rawCatalog.stages) ? rawCatalog.stages : [];
      const adaptedStages = [];
      const firstVisualStg = rawStages.find((s) => Boolean(s && s.backgroundResourceGroup)) || rawStages[0] || null;
      this._defaultStageId = firstVisualStg ? firstVisualStg.id : "";
      this._defaultRailcartType = "";
      for (let i = 0; i < rawStages.length; i++) {
        const stg = rawStages[i];
        const lmRec = levelModulesRaw[stg.id];
        const modObb = (lmRec && lmRec.obb && lmRec.obb.objdata) || {};
        const rawPlankSpec = (stg && stg.plantsWhichCannotBePlantedOnPlanks !== undefined)
          ? stg.plantsWhichCannotBePlantedOnPlanks
          : (modObb.PlantsWhichCannotBePlantedOnPlanks ?? null);
        const plankList = Array.isArray(rawPlankSpec)
          ? rawPlankSpec
          : (this._h1_isObj(rawPlankSpec) && Array.isArray(rawPlankSpec.List) ? rawPlankSpec.List : []);
        const enrichedStage = {
          ...stg,
          moduleObb: modObb,
          isTideStage: this._h1_hasChainClass(stg.classChain, "BeachStageProperties"),
          isPirateStage: this._h1_hasChainClass(stg.classChain, "PirateStageProperties"),
          isDarkStage: this._h1_hasChainClass(stg.classChain, "DarkStageProperties") || this._h1_hasChainClass(stg.classChain, "DarkStage"),
          mowerPopAnim: (stg && stg.mowerPopAnim) ?? modObb.MowerPopAnim ?? null,
          mower: (stg && (stg.mower ?? stg.mowerProps)) ?? modObb.LawnMower ?? modObb.MowerProps ?? null,
          plantsWhichCannotBePlantedOnPlanks: rawPlankSpec,
          flagZombieTypeName: (stg && stg.flagZombieTypeName) || modObb.FlagZombieTypeName || "",
          basicZombieTypeName: (stg && stg.basicZombieTypeName) || modObb.BasicZombieTypeName || "",
          railcartDefaultTypeName: (stg && stg.railcartDefaultTypeName) || modObb.RailcartDefaultTypeName || "",
          gravestoneDefaultTypeName: (stg && stg.gravestoneDefaultTypeName) || modObb.GravestoneDefaultTypeName || "",
          disabledStreetCells: Array.isArray(modObb.DisabledStreetCells) ? modObb.DisabledStreetCells : [],
          plankExcludePlants: plankList,
        };
        if (!this._defaultRailcartType && enrichedStage.railcartDefaultTypeName) {
          this._defaultRailcartType = enrichedStage.railcartDefaultTypeName;
        }
        adaptedStages.push(enrichedStage);
        this.stageMap.set(stg.id, enrichedStage);
      }

      const rawMowers = Array.isArray(rawCatalog && rawCatalog.mowers) ? rawCatalog.mowers : [];
      this.mowerMap = new Map();
      this._defaultMowerPopAnim = "";
      this._defaultStandardMowerSpec = null;
      for (let i = 0; i < rawMowers.length; i++) {
        const mw = rawMowers[i];
        this.mowerMap.set(mw.id, mw);
        if (!this._defaultMowerPopAnim && mw.popAnim) {
          this._defaultMowerPopAnim = mw.popAnim;
        }
        if (
          !this._defaultStandardMowerSpec &&
          !mw.unlimitedMowers &&
          (typeof mw.explodeAtGridX !== "number" || mw.explodeAtGridX < 0)
        ) {
          this._defaultStandardMowerSpec = mw;
        }
      }
      if (!this._defaultStandardMowerSpec && rawMowers.length > 0) {
        this._defaultStandardMowerSpec = rawMowers[0];
      }

      const rawSunDroppers = Array.isArray(rawCatalog && rawCatalog.sunDroppers) ? rawCatalog.sunDroppers : [];
      this.sunDropperMap = new Map();
      for (let i = 0; i < rawSunDroppers.length; i++) {
        this.sunDropperMap.set(rawSunDroppers[i].id, rawSunDroppers[i]);
      }

      this.collectableMap = new Map();
      const rawCollectables = Array.isArray(rawCatalog && rawCatalog.collectableTypes) ? rawCatalog.collectableTypes : [];
      for (let i = 0; i < rawCollectables.length; i++) {
        const ct = rawCollectables[i];
        const od = (ct.obb && ct.obb.objdata) || {};
        this.collectableMap.set(String(ct.id).toLowerCase(), { ...ct, props: od });
      }

      // 6. SolsticeRules & Strings
      this.frostExcludeSet = new Set();
      const frostEx = Array.isArray(sRulesRaw.frostExcludePlants) ? sRulesRaw.frostExcludePlants : [];
      for (let i = 0; i < frostEx.length; i++) this.frostExcludeSet.add(String(frostEx[i]).toLowerCase());

      this.lastStandExcludeSet = new Set();
      const lsEx = Array.isArray(sRulesRaw.lastStandExcludePlants) ? sRulesRaw.lastStandExcludePlants : [];
      for (let i = 0; i < lsEx.length; i++) this.lastStandExcludeSet.add(String(lsEx[i]).toLowerCase());

      this.piratePlankExcludeSet = new Set();
      for (const stg of this.stageMap.values()) {
        for (let i = 0; i < stg.plankExcludePlants.length; i++) {
          this.piratePlankExcludeSet.add(String(stg.plankExcludePlants[i]).toLowerCase());
        }
      }

      const speedCondMap = {};
      let speedCondGroups = [];
      const zScObj = this._h1_isObj(sRulesRaw.zombieSpeedConditionsMap) ? sRulesRaw.zombieSpeedConditionsMap : null;
      if (zScObj && Array.isArray(zScObj.groups)) {
        speedCondGroups = zScObj.groups;
      } else {
        const scArr = Array.isArray(sRulesRaw.speedConditions) ? sRulesRaw.speedConditions : [];
        if (scArr.length > 0 && Array.isArray(scArr[0].groups)) {
          speedCondGroups = scArr[0].groups;
        }
      }
      for (let gi = 0; gi < speedCondGroups.length; gi++) {
        const grp = speedCondGroups[gi];
        if (!Array.isArray(grp)) continue;
        for (let ci = 0; ci < grp.length; ci++) {
          const ent = grp[ci];
          const condKey = ent && (ent.Condition || ent.condition);
          if (condKey) {
            const ck = String(condKey).toLowerCase();
            if (!(ck in speedCondMap)) speedCondMap[ck] = Number(ent.Value ?? ent.value);
          }
        }
      }
      if (zScObj && this._h1_isObj(zScObj.byCondition)) {
        const bcKeys = Object.keys(zScObj.byCondition);
        for (let bi = 0; bi < bcKeys.length; bi++) {
          const bk = bcKeys[bi];
          if (bk === "_src") continue;
          const ck = bk.toLowerCase();
          if (!(ck in speedCondMap)) speedCondMap[ck] = Number(zScObj.byCondition[bk]);
        }
      }
      this.speedCondMap = speedCondMap;
      this.speedCondGroups = speedCondGroups;

      this.maxSunCurrency = Number(sRulesRaw.maxSunCurrency ?? 19900);
      this.powerTileInitDelay = Number(sRulesRaw.powerTileInitDelay ?? 2.0);
      // GamePropertySheet ZombieConditionsWhichInvincibleOverrides (+0x98, read through sub_93b624): conditions that
      // invincibility (condition 40) ends and refuses (sub_c4987c case 40, sub_c43614)
      this.invincibleOverriddenConditions = Array.isArray(sRulesRaw.invincibleOverriddenConditions) ? sRulesRaw.invincibleOverriddenConditions.slice() : [];
      this.powerTileStepDelay = Number(sRulesRaw.powerTileStepDelay ?? 0.2);

      this.introModulesMap = this._h1_copyWithoutSrc(sRulesRaw.introModules || {});
      const introKeys = Object.keys(this.introModulesMap);
      this._defaultIntroSpec = introKeys.length > 0 ? this.introModulesMap[introKeys[0]] : null;

      this.victoryOutrosMap = this._h1_copyWithoutSrc(sRulesRaw.victoryOutros || {});
      const voKeys = Object.keys(this.victoryOutrosMap);
      this.victoryOutroProps = voKeys.length > 0 ? this.victoryOutrosMap[voKeys[0]] : {};

      this.sunBombModulesMap = this._h1_copyWithoutSrc(sRulesRaw.sunBombModules || {});
      const sbKeys = Object.keys(this.sunBombModulesMap);
      const firstSb = sbKeys.length > 0 ? this.sunBombModulesMap[sbKeys[0]] : null;
      const firstSbModObb = (firstSb && levelModulesRaw[firstSb.id] && levelModulesRaw[firstSb.id].obb && levelModulesRaw[firstSb.id].obb.objdata) || {};
      this.sunBombProps = firstSb
        ? { ...firstSbModObb, ...firstSb }
        : { plantRadius: 25, zombieRadius: 80, plantDamage: 1000, zombieDamage: 500 };

      // Join creatureTypes + dinoPropertySheets + dinos enum
      this.dinoPropsMap = {};
      const dinoSheetsById = new Map();
      const rawDinoSheets = Array.isArray(sRulesRaw.dinoPropertySheets) ? sRulesRaw.dinoPropertySheets : [];
      for (let i = 0; i < rawDinoSheets.length; i++) {
        const ds = rawDinoSheets[i];
        dinoSheetsById.set(ds.id, ds);
        this.dinoPropsMap[ds.id] = { ...((ds.obb && ds.obb.objdata) || {}), objclass: ds.objclass };
      }
      const rawCreatures = Array.isArray(rawCatalog && rawCatalog.creatureTypes) ? rawCatalog.creatureTypes : [];
      const rawDinosEnum = Array.isArray(rawCatalog && rawCatalog.dinos) ? rawCatalog.dinos : [];
      for (let i = 0; i < rawCreatures.length; i++) {
        const ct = rawCreatures[i];
        const ctOd = (ct.obb && ct.obb.objdata) || {};
        const propAlias = this._h1_resolveRtidAlias(ctOd.Properties);
        const sheet = dinoSheetsById.get(propAlias);
        const sheetOd = (sheet && sheet.obb && sheet.obb.objdata) || {};
        const rec = {
          ...sheetOd,
          creatureId: ct.id,
          creatureClass: ctOd.CreatureClass || "",
          animRigClass: ctOd.AnimRigClass || "",
          popAnim: ctOd.PopAnim || "",
          sheetId: propAlias,
        };
        const lowCt = String(ct.id).toLowerCase();
        this.dinoPropsMap[lowCt] = rec;
        for (let di = 0; di < rawDinosEnum.length; di++) {
          const de = rawDinosEnum[di];
          if (lowCt.endsWith(String(de.id).toLowerCase())) {
            this.dinoPropsMap[de.id] = rec;
            this.dinoPropsMap[de.value] = rec;
          }
        }
      }

      this.strings = (rawCatalog && rawCatalog.strings) || {};
      this.adviceStrings = this.strings;
      this._baseArmorMap = armorMapRaw;

      const adaptedRules = {
        ...sRulesRaw,
        libProps: sRulesRaw.libProps || null,
        extraProps: sRulesRaw.extraProps || null,
        zombieSpeedConditionsMap: zScObj || {
          groups: speedCondGroups,
          byCondition: speedCondMap,
        },
        speedConditionsMap: speedCondMap,
        speedConditionGroups: speedCondGroups,
        victoryOutro: this.victoryOutroProps,
        sunBombProps: this.sunBombProps,
        dinoProps: this.dinoPropsMap,
        adviceStrings: this.strings,
      };

      return {
        ...rawCatalog,
        plants: adaptedPlants,
        zombies: adaptedZombies,
        gridItems: adaptedGridItems,
        stages: adaptedStages,
        projectiles: adaptedProjectiles,
        solsticeRules: adaptedRules,
      };
    }

    /* ===================== PAM v6 NORMALIZER (solstice-pam/2) ===================== */
    _h1_classifyPamClipLoop(label, clip) {
      const low = String(label || "").trim().toLowerCase();
      if (!low) return clip.stopFrame === null || clip.stopFrame === undefined;
      const tokens = [];
      let cur = "";
      for (let i = 0; i < low.length; i++) {
        const ch = low.charCodeAt(i);
        const isAlphaNum = (ch >= 97 && ch <= 122) || (ch >= 48 && ch <= 57);
        if (isAlphaNum) {
          cur += low[i];
        } else if (cur) {
          tokens.push(cur);
          cur = "";
        }
      }
      if (cur) tokens.push(cur);

      const baseTokens = [];
      for (let i = 0; i < tokens.length; i++) {
        const rawTok = tokens[i];
        let endIdx = rawTok.length;
        while (endIdx > 0) {
          const dc = rawTok.charCodeAt(endIdx - 1);
          if (dc >= 48 && dc <= 57) endIdx--;
          else break;
        }
        const stripped = rawTok.slice(0, endIdx);
        if (stripped) baseTokens.push(stripped);
      }

      let hasLoopWord = false;
      let hasToWord = false;
      for (let i = 0; i < baseTokens.length; i++) {
        if (baseTokens[i] === "loop") hasLoopWord = true;
        if (baseTokens[i] === "to") hasToWord = true;
      }
      if (hasLoopWord) return true;
      if (baseTokens.length > 0 && baseTokens[baseTokens.length - 1] === "idle" && !hasToWord) {
        return true;
      }
      for (let i = 0; i < baseTokens.length; i++) {
        if (PAM_ONE_SHOT_TOKENS.has(baseTokens[i])) return false;
      }
      for (let i = 0; i < baseTokens.length; i++) {
        if (PAM_LOOP_TOKENS.has(baseTokens[i])) return true;
      }
      if (clip.stopFrame === null || clip.stopFrame === undefined) return true;
      return true;
    }

    _h1_isDummyPamImg(im) {
      if (!im || !(im.aw > 0) || !(im.ah > 0)) return true;
      if (im.aw <= 2 && im.ah <= 2) return true;
      const tag = String(im.id || im.name || "");
      return /(?:^|_)1X1(?:_\d+)?(?:\||$)/i.test(tag);
    }

    _h1_normalizePam(data) {
      if (!this._h1_isObj(data) || data._h1Normalized) return data;
      if (!data._pamUid) data._pamUid = `pam_${++_pamUidCounter}`;
      const allFrames = Array.isArray(data.frames) ? data.frames : [];
      const defaultFps = Number(data.mainSpriteFps || data.fps || 30);
      if (data.format === "solstice-pam/2") {
        data.pamUnitsPerArtPixel = 2.0;
      }

      if (
        data.anchorSrc === "pam:visualBoundsCenter" &&
        Array.isArray(data.pamVisualCenter) &&
        data.pamVisualCenter.length >= 2 &&
        Number.isFinite(Number(data.pamVisualCenter[0])) &&
        Number.isFinite(Number(data.pamVisualCenter[1]))
      ) {
        data.rawAnchor = Array.isArray(data.anchor) && data.anchor.length >= 2
          ? [Number(data.anchor[0]), Number(data.anchor[1])]
          : null;
        data.anchor = [Number(data.pamVisualCenter[0]), Number(data.pamVisualCenter[1])];
      } else if (
        Array.isArray(data.anchor) &&
        data.anchor.length >= 2 &&
        data.anchor[0] !== null &&
        data.anchor[1] !== null &&
        Number.isFinite(Number(data.anchor[0])) &&
        Number.isFinite(Number(data.anchor[1]))
      ) {
        data.rawAnchor = [Number(data.anchor[0]), Number(data.anchor[1])];
        data.anchor = [data.rawAnchor[0] * 2.0, data.rawAnchor[1] * 2.0];
      } else if (
        Array.isArray(data.pamVisualCenter) &&
        data.pamVisualCenter.length >= 2 &&
        Number.isFinite(Number(data.pamVisualCenter[0])) &&
        Number.isFinite(Number(data.pamVisualCenter[1]))
      ) {
        data.rawAnchor = null;
        const pvcX = Number(data.pamVisualCenter[0]);
        const pvcY = Number(data.pamVisualCenter[1]);
        const is390Stage = Array.isArray(data.size) && Number(data.size[0]) === 390 && Number(data.size[1]) === 390;
        if (is390Stage && (pvcY > 520 || pvcY < -120 || Math.abs(pvcX) > 700)) {
          data.anchor = [180.0, 250.0];
        } else {
          data.anchor = [pvcX, pvcY];
        }
      } else {
        data.rawAnchor = null;
      }

      if (this._h1_isObj(data.clips)) {
        const clipNames = Object.keys(data.clips);
        for (let ci = 0; ci < clipNames.length; ci++) {
          const label = clipNames[ci];
          const clip = data.clips[label];
          if (!this._h1_isObj(clip)) continue;
          if (!Array.isArray(clip.frames)) {
            const cFrames = [];
            if (allFrames.length > 0) {
              const sIdx = Math.max(0, Number(clip.start ?? 0));
              const eIdx = Math.min(allFrames.length - 1, Number(clip.end ?? sIdx));
              for (let fi = sIdx; fi <= eIdx; fi++) {
                cFrames.push(allFrames[fi] || []);
              }
            }
            clip.frames = cFrames;
          }
          if (clip.loop === undefined) {
            clip.loop = this._h1_classifyPamClipLoop(label, clip);
          }
          if (!clip.fps) {
            clip.fps = defaultFps;
          }
          if (Array.isArray(clip.frames) && clip.frames.length > 0 && Array.isArray(data.images)) {
            let sumCx = 0;
            let sumCy = 0;
            let sumW = 0;
            let prevAng = null;
            let primaryKey = null;
            let sumAbsAng = 0;
            let sumSignedAng = 0;
            let span0 = 0;
            let cx0 = NaN;
            let spanEnd = 0;
            let cxEnd = NaN;
            let isUniformCycle = true;
            const stopFrameRel = (typeof clip.stopFrame === "number" && typeof clip.start === "number")
              ? clamp(clip.stopFrame - clip.start, 0, clip.frames.length - 1)
              : (clip.frames.length - 1);
            for (let fi = 0; fi < clip.frames.length; fi++) {
              const fc = clip.frames[fi];
              if (!Array.isArray(fc)) continue;
              let fMinX = Infinity;
              let fMaxX = -Infinity;
              let fMinY = Infinity;
              let fMaxY = -Infinity;
              for (let di = 0; di < fc.length; di++) {
                const dc = fc[di];
                if (!dc || (dc[7] !== undefined && dc[7] <= 0.02)) continue;
                const im = data.images[dc[0]];
                if (this._h1_isDummyPamImg(im)) continue;
                const hw = im.aw * 0.5;
                const hh = im.ah * 0.5;
                const cx = dc[5] + dc[1] * hw + dc[3] * hh;
                const cy = dc[6] + dc[2] * hw + dc[4] * hh;
                if (!Number.isFinite(cx) || !Number.isFinite(cy) || Math.abs(cx) > 4000 || Math.abs(cy) > 4000) continue;
                const areaW = Math.max(1, im.aw * im.ah) * (dc[7] ?? 1);
                sumCx += cx * areaW;
                sumCy += cy * areaW;
                sumW += areaW;
                if (fi <= stopFrameRel) {
                  const p0x = dc[5];
                  const p0y = dc[6];
                  const p1x = dc[5] + dc[1] * im.aw;
                  const p1y = dc[6] + dc[2] * im.aw;
                  const p2x = dc[5] + dc[3] * im.ah;
                  const p2y = dc[6] + dc[4] * im.ah;
                  const p3x = p1x + dc[3] * im.ah;
                  const p3y = p1y + dc[4] * im.ah;
                  const mnX = Math.min(p0x, p1x, p2x, p3x);
                  const mxX = Math.max(p0x, p1x, p2x, p3x);
                  const mnY = Math.min(p0y, p1y, p2y, p3y);
                  const mxY = Math.max(p0y, p1y, p2y, p3y);
                  if (mnX < fMinX) fMinX = mnX;
                  if (mxX > fMaxX) fMaxX = mxX;
                  if (mnY < fMinY) fMinY = mnY;
                  if (mxY > fMaxY) fMaxY = mxY;
                }
                const key = `${dc[0]}:${dc[8]}:${dc.length > 10 ? dc[10] : -1}`;
                if (primaryKey === null) primaryKey = key;
                if (key === primaryKey && Math.hypot(dc[1], dc[2]) > 0.01) {
                  const ang = Math.atan2(dc[2], dc[1]);
                  if (prevAng !== null) {
                    let dAng = ang - prevAng;
                    while (dAng > Math.PI) dAng -= Math.PI * 2;
                    while (dAng < -Math.PI) dAng += Math.PI * 2;
                    sumAbsAng += Math.abs(dAng);
                    sumSignedAng += dAng;
                  }
                  prevAng = ang;
                }
              }
              if (fi <= stopFrameRel && Number.isFinite(fMinX) && Number.isFinite(fMinY)) {
                const fSpan = Math.max(fMaxX - fMinX, fMaxY - fMinY);
                const fCx = (fMinX + fMaxX) * 0.5;
                if (!(span0 > 0)) {
                  span0 = fSpan;
                  cx0 = fCx;
                } else if (span0 > 0) {
                  const ratio = fSpan / span0;
                  if (ratio < 0.78 || ratio > 1.28 || Math.abs(fCx - cx0) > 14) {
                    isUniformCycle = false;
                  }
                }
                spanEnd = fSpan;
                cxEnd = fCx;
              }
            }
            if (clip.visualCenter === undefined || sumW > 0) {
              clip.visualCenter = sumW > 0 ? [sumCx / sumW, sumCy / sumW] : (clip.visualCenter ?? null);
            }
            if (clip.internalSpin === undefined) {
              const netSpinRad = Math.abs(sumSignedAng);
              clip.internalSpin = netSpinRad >= Math.PI * 1.5;
              clip.internalSpinDir = sumSignedAng >= 0 ? 1 : -1;
              clip.internalSpinSpeed = (clip.frames.length > 1 && clip.fps > 0)
                ? (netSpinRad / (clip.frames.length / clip.fps))
                : 0;
            }
            const hasGrowthJump = span0 > 0 && spanEnd > 0 && ((spanEnd / span0) >= 1.85 || (span0 / spanEnd) >= 1.85);
            const hasTravelShift = Number.isFinite(cx0) && Number.isFinite(cxEnd) && Math.abs(cxEnd - cx0) > 36;
            // Every PAM label ends on a stop frame (the looping missile-toe flight clips included), so loop:false alone
            // does not make a projectile clip hold: only authored launch / landing poses (growth or travel) keep their
            // last frame, everything else (Plantfood_Citron_Plasma_Orb) repeats while the projectile flies
            clip._projHoldEnd = Boolean(clip.frames.length > 2 && (hasGrowthJump || hasTravelShift));
          }
          const lowLabel = String(label).toLowerCase();
          if (!(lowLabel in data.clips)) {
            data.clips[lowLabel] = clip;
          }
        }
      }

      data._h1Normalized = true;
      return data;
    }

    /* ===================== NON-MUTATING LEVEL STATE BRIDGE (solstice-level-state/2) ===================== */
    _h1_levelToTier(plantId, rawLevel, fixedPlantLevel = null) {
      const lowId = String(plantId || "").toLowerCase();
      const pcat = this.plantMap ? this.plantMap.get(lowId) : null;
      const maxTierCnt = (pcat && Array.isArray(pcat.tiers) && pcat.tiers.length > 0) ? Math.min(3, pcat.tiers.length) : 3;
      const maxLvlIdx = (pcat && pcat.levels && typeof pcat.levels.levelCount === "number" && pcat.levels.levelCount > 0)
        ? (pcat.levels.levelCount - 1)
        : (maxTierCnt - 1);
      let effLvl = rawLevel;
      if (effLvl === null || effLvl === undefined || effLvl === "" || Number(effLvl) < 0) {
        if (fixedPlantLevel !== null && fixedPlantLevel !== undefined && Number(fixedPlantLevel) > 0) {
          effLvl = Number(fixedPlantLevel) - 1;
        } else {
          const chosenT = (this.chooserPlantTiers && this.chooserPlantTiers[lowId]) || this.chooserTier || 1;
          return { tier: clamp(Number(chosenT), 1, maxTierCnt), isAccountLevel: true, rawLevelIndex: -1 };
        }
      }
      const lvlIdx = clamp(Math.floor(Number(effLvl) || 0), 0, Math.max(0, maxLvlIdx));
      const obbLv = pcat && pcat.obb && pcat.obb.levels && pcat.obb.levels.objdata;
      const ptArr = obbLv && Array.isArray(obbLv.PlantTier) ? obbLv.PlantTier : null;
      if (ptArr && ptArr.length > 0) {
        const mappedT = Number(ptArr[Math.min(lvlIdx, ptArr.length - 1)] || 1);
        return { tier: clamp(mappedT, 1, maxTierCnt), isAccountLevel: false, rawLevelIndex: lvlIdx };
      }
      return { tier: clamp((lvlIdx % 3) + 1, 1, maxTierCnt), isAccountLevel: false, rawLevelIndex: lvlIdx };
    }

    _h1_extractDefeatTargetSpec(ch) {
      const raw = ch && (ch.defeatTypesToKill ?? ch.defeatZombieType ?? null);
      if (!raw) return { listType: "excludelist", ids: [] }; // the class default: every zombie counts
      if (typeof raw === "string") {
        const s = raw.trim().toLowerCase();
        return { listType: "includelist", ids: s ? [s] : [] };
      }
      if (Array.isArray(raw)) {
        const out = [];
        for (let i = 0; i < raw.length; i++) {
          const s = String(raw[i] || "").trim().toLowerCase();
          if (s) out.push(s);
        }
        return { listType: "includelist", ids: out };
      }
      if (this._h1_isObj(raw)) {
        const lt = String(raw.ListType || "includelist").toLowerCase();
        const lst = Array.isArray(raw.List) ? raw.List : [];
        const out = [];
        for (let i = 0; i < lst.length; i++) {
          const s = String(lst[i] || "").trim().toLowerCase();
          if (s) out.push(s);
        }
        return { listType: lt, ids: out };
      }
      return { listType: "includelist", ids: [] };
    }

    _h1_cloneJson(val) {
      if (val === null || val === undefined) return val;
      if (typeof structuredClone === "function") {
        try {
          return structuredClone(val);
        } catch (_) {}
      }
      return JSON.parse(JSON.stringify(val));
    }

    _h1_buildSimStateView(rawState) {
      // Reset per-level overlay maps cleanly back to immutable catalog bases
      this._levelZombieActions = Object.create(null);
      this.zombieMap = new Map(this._baseZombieMap);
      this.gridMap = new Map(this._baseGridMap);
      _sharedActiveGridMap = this.gridMap;
      this.projectileCatalog = { ...this._baseProjectileCatalog };
      this.levelCustomArmorMap = { ...this._baseArmorMap };

      if (!this._h1_isObj(rawState)) return null;
      const simState = this._h1_cloneJson(rawState);

      const meta = simState.meta || (simState.meta = {});
      const metaFields = meta.fields || (meta.fields = {});
      const sb = simState.seedBank || (simState.seedBank = { mode: "chooser" });
      const lawn = simState.lawn || (simState.lawn = {});
      const ch = simState.challenges || (simState.challenges = {});
      const wc = simState.waveConfig || (simState.waveConfig = {});

      const fixedPlantLevel = (metaFields.FixedPlantLevel !== undefined && metaFields.FixedPlantLevel !== null && metaFields.FixedPlantLevel !== "")
        ? Number(metaFields.FixedPlantLevel)
        : null;
      simState.fixedPlantLevel = fixedPlantLevel;
      simState.mutators = {
        maxSunOverride: null,
        startSunModifier: 0,
        startingPfOverride: null,
        seedSlotCountOverride: null,
        mowerSpawnOverride: null,
        sunDropperOverride: null,
        firstWaveSecsOverride: null,
      };

      // 1. Index @CurrentLevel source.objects and custom entity definitions without mutating rawState or catalog
      const srcObjs = (simState.source && Array.isArray(simState.source.objects)) ? simState.source.objects : [];
      const localByAlias = new Map();
      const classDefaults = (this.catalog && this.catalog.classDefaults) || {};
      const zombieActionsRaw = (this.catalog && this.catalog.zombieActions) || {};
      const levelModulesRaw = (this.catalog && this.catalog.levelModules) || {};

      for (let i = 0; i < srcObjs.length; i++) {
        const o = srcObjs[i];
        if (!this._h1_isObj(o)) continue;
        const aliases = Array.isArray(o.aliases) ? o.aliases : [];
        for (let ai = 0; ai < aliases.length; ai++) {
          const al = String(aliases[ai] || "");
          if (al && !localByAlias.has(al)) localByAlias.set(al, o);
        }
        const oc = String(o.objclass || "");
        const od = o.objdata || {};
        if (oc === "ArmorPropertySheet") {
          for (let ai = 0; ai < aliases.length; ai++) {
            const al = String(aliases[ai] || "");
            if (!al) continue;
            this.levelCustomArmorMap[al] = {
              id: al,
              aliases,
              objclass: oc,
              type: od.ArmorType || "",
              hp: Number(od.BaseHealth ?? 0),
              flags: Array.isArray(od.ArmorFlags) ? od.ArmorFlags : [],
              layers: Array.isArray(od.ArmorLayers) ? od.ArmorLayers : [],
              layerHealth: Array.isArray(od.ArmorLayerHealth) ? od.ArmorLayerHealth : [],
              dropSoundEvent: String(od.DropSoundEvent || ""),
              soundOnTakeDamage: Array.isArray(od.SoundOnTakeDamage) ? od.SoundOnTakeDamage : [],
              obb: o,
            };
          }
        } else if (oc === "ProjectilePropertySheet" || oc === "LobbedProjectileProps" || oc.endsWith("ProjectileProps")) {
          for (let ai = 0; ai < aliases.length; ai++) {
            const al = String(aliases[ai] || "");
            if (!al) continue;
            const baseProj = {
              id: al,
              aliases,
              objclass: oc,
              classChain: oc === "LobbedProjectileProps" ? ["LobbedProjectileProps", "ProjectilePropertySheet"] : [oc, "ProjectilePropertySheet"],
              className: od.ProjectileClassName || "Projectile",
              pam: od.PAM || "",
              clips: Array.isArray(od.PAMAnimationToPlay) ? od.PAMAnimationToPlay : [],
              impactPam: od.ImpactPAM || "",
              impactClips: Array.isArray(od.ImpactPAMAnimationToPlay) ? od.ImpactPAMAnimationToPlay : [],
              renderImg: od.RenderImage || "",
              baseDamage: Number(od.BaseDamage ?? 0),
              splashDamage: Number(od.SplashDamage ?? 0),
              splashRadius: Number(od.SplashRadius ?? 0),
              splashCutoff: Number(od.SplashRadiusCutoffPercentage ?? 0),
              splashBaseDamageCutoff: Number(od.SplashRadiusBaseDamageCutoff ?? 0),
              attachedPam: od.AttachedPAM ? String(od.AttachedPAM) : "",
              shakeBoardOnSplash: Boolean(od.ShakeBoardOnSplash),
              damageFlags: Array.isArray(od.DamageFlags) ? od.DamageFlags : [],
              collisionFlags: Array.isArray(od.CollisionFlags) ? od.CollisionFlags : [],
              rotateToVel: Boolean(od.RotateToMatchVelocity),
              diesOnImpact: od.DiesOnImpact !== false,
              overrideStunCond: od.OverrideStunCondition || "",
              obb: o,
            };
            this.projectileCatalog[al] = this._h1_adaptProjectileRecord(al, baseProj, classDefaults);
          }
        }
      }

      // Resolve catalog zombies whose Properties reference @CurrentLevel, plus custom ZombieType & GridItemType in source.objects
      const resolveZombiePropsObj = (rtidStr) => {
        const parsed = this._h1_parseRtid(rtidStr);
        if (!parsed || !parsed.alias) return null;
        if (localByAlias.has(parsed.alias)) return localByAlias.get(parsed.alias);
        return null;
      };

      // The engine builds a level-local type from its own ZombieClass, Properties and PopAnim; TypeName only names it
      // (SECRET17 "shield" and EGYPT30 "tombraiser" both say "miniboss"). The catalog record that supplies the class data
      // and the artwork therefore has to share the class, and the PopAnim when some zombie of the class uses it.
      const pickZombieTemplate = (named, zombieClass, popAnim) => {
        const fits = (z) => (!zombieClass || z.zombieClass === zombieClass) && (!popAnim || z.popAnim === popAnim);
        if (named && fits(named)) return named;
        const all = Array.from(this._baseZombieMap.values());
        return all.find(fits) || (named && named.zombieClass === zombieClass ? named : null)
          || all.find((z) => z.zombieClass === zombieClass) || named || null;
      };
      const pickZombieArtId = (template, popAnim) => {
        if (template && (!popAnim || template.popAnim === popAnim)) return template.id;
        const owner = Array.from(this._baseZombieMap.values()).find((z) => z.popAnim === popAnim);
        return owner ? owner.id : null;
      };

      const buildArmorsFromProps = (propsOd) => {
        const rawArList = Array.isArray(propsOd && propsOd.ZombieArmorProps) ? propsOd.ZombieArmorProps : [];
        const out = [];
        for (let i = 0; i < rawArList.length; i++) {
          const al = this._h1_resolveRtidAlias(rawArList[i]);
          const arSpec = al ? this.levelCustomArmorMap[al] : null;
          if (arSpec) out.push(arSpec);
        }
        return out;
      };

      // zombie actions the level defines itself (RTID(Name@CurrentLevel)): the same entry shape as a catalog action
      for (const [al, o] of localByAlias) {
        const ocA = String((o && o.objclass) || "");
        if (!/ActionDefinition$/.test(ocA) || !al) continue;
        const aliasesA = Array.isArray(o.aliases) ? o.aliases : [al];
        this._levelZombieActions[al] = {
          id: al, aliases: aliasesA, objclass: ocA,
          classChain: [ocA, "ZombieActionDefinition", "PropertySheetBase", "GameObject", "RtObject"],
          refs: [], _src: {}, obb: { aliases: aliasesA, objclass: ocA, objdata: o.objdata || {} },
        };
      }
      const actionsWithLevel = Object.assign(Object.create(null), zombieActionsRaw, this._levelZombieActions);
      const usesLevelAction = (z) => Array.isArray(z && z.actions) && z.actions.some((a) => a && a.id && a.domain === "CurrentLevel" && this._levelZombieActions[a.id]);
      for (const [zKey, baseZ] of this._baseZombieMap.entries()) {
        const basePropRef = this._h1_parseRtid(baseZ && baseZ.properties);
        const levelProps = basePropRef && (basePropRef.domain === "CurrentLevel" || basePropRef.domain === ".") ? resolveZombiePropsObj(baseZ.properties) : null;
        if (levelProps || usesLevelAction(baseZ)) {
          const pObj = levelProps || (baseZ.obb && baseZ.obb.props) || null;
          if (pObj && pObj.objdata) {
            const pod = pObj.objdata;
            const cDef = this._h1_copyWithoutSrc(classDefaults[pObj.objclass] || {});
            const merged = { ...cDef, ...pod };
            const overlaid = this._h1_adaptZombieRecord({
              ...baseZ,
              propsClass: pObj.objclass,
              hp: Number(merged.Hitpoints ?? baseZ.hp ?? 190),
              speed: Number(merged.Speed ?? baseZ.speed ?? 0.18),
              eatDps: Number(merged.EatDPS ?? baseZ.eatDps ?? 100),
              wavePointCost: Number(merged.WavePointCost ?? baseZ.wavePointCost ?? 0),
              artScale: Number(merged.ArtScale ?? baseZ.artScale ?? 1.0),
              hitRect: merged.HitRect || baseZ.hitRect,
              attackRect: merged.AttackRect || baseZ.attackRect,
              timeToKill: Number(merged.TimeToKillInSeconds ?? baseZ.timeToKill ?? 0),
              isSpawnedFlying: Boolean(merged.IsSpawnedFlying ?? baseZ.isSpawnedFlying),
              armors: buildArmorsFromProps(pod),
              obb: { ...(baseZ.obb || {}), props: pObj },
            }, classDefaults, this.levelCustomArmorMap, actionsWithLevel, this._extraZombieMap);
            this.zombieMap.set(zKey, overlaid);
            for (let ai = 0; ai < (Array.isArray(baseZ.aliases) ? baseZ.aliases.length : 0); ai++) {
              const alK = String(baseZ.aliases[ai] || "").toLowerCase();
              if (alK && !this.zombieMap.has(alK)) this.zombieMap.set(alK, overlaid);
            }
            }
        }
      }

      for (let i = 0; i < srcObjs.length; i++) {
        const o = srcObjs[i];
        if (!this._h1_isObj(o)) continue;
        const oc = String(o.objclass || "");
        const aliases = Array.isArray(o.aliases) ? o.aliases : [];
        const od = o.objdata || {};
        if (oc === "ZombieType") {
          const baseName = String(od.TypeName || aliases[0] || "");
          const namedZombie = baseName ? this._baseZombieMap.get(baseName.toLowerCase()) : null;
          const baseTemplate = pickZombieTemplate(namedZombie, od.ZombieClass, od.PopAnim);
          const localProps = resolveZombiePropsObj(od.Properties);
          const pObj = localProps || (baseTemplate && baseTemplate.obb && baseTemplate.obb.props) || null;
          const pod = (pObj && pObj.objdata) || {};
          const pCls = (pObj && pObj.objclass) || (baseTemplate && baseTemplate.propsClass) || "ZombiePropertySheet";
          const cDef = this._h1_copyWithoutSrc(classDefaults[pCls] || {});
          const merged = { ...cDef, ...pod };
          const armors = localProps ? buildArmorsFromProps(pod) : ((baseTemplate && baseTemplate.armors) || []);
          const actions = localProps
            ? (Array.isArray(pod.Actions) ? pod.Actions : []).map((ref) => this._h1_parseRtid(ref)).filter(Boolean)
              .map((ref) => ({ id: ref.alias, domain: ref.domain }))
            : ((baseTemplate && baseTemplate.actions) || []);
          const customId = aliases[0] || baseName;
          if (customId) {
            const customZ = this._h1_adaptZombieRecord({
              ...(baseTemplate || {}),
              id: customId,
              assetId: pickZombieArtId(baseTemplate, od.PopAnim) || customId,
              name: (namedZombie && namedZombie.name) || customId,
              aliases,
              actions,
              extraProps: (namedZombie && namedZombie.extraProps) || null,
              typeName: baseName || customId,
              zombieClass: od.ZombieClass || (baseTemplate && baseTemplate.zombieClass) || "ZombieBasic",
              animRigClass: od.AnimRigClass || (baseTemplate && baseTemplate.animRigClass) || "",
              popAnim: od.PopAnim || (baseTemplate && baseTemplate.popAnim) || "",
              homeWorld: od.HomeWorld || (baseTemplate && baseTemplate.homeWorld) || "",
              flagType: od.FlagType || (baseTemplate && baseTemplate.flagType) || "noflag",
              propsClass: pCls,
              hp: Number(merged.Hitpoints ?? (baseTemplate && baseTemplate.hp) ?? 190),
              speed: Number(merged.Speed ?? (baseTemplate && baseTemplate.speed) ?? 0.18),
              eatDps: Number(merged.EatDPS ?? (baseTemplate && baseTemplate.eatDps) ?? 100),
              wavePointCost: Number(merged.WavePointCost ?? (baseTemplate && baseTemplate.wavePointCost) ?? 0),
              artScale: Number(merged.ArtScale ?? (baseTemplate && baseTemplate.artScale) ?? 1.0),
              hitRect: merged.HitRect || (baseTemplate && baseTemplate.hitRect) || null,
              attackRect: merged.AttackRect || (baseTemplate && baseTemplate.attackRect) || null,
              timeToKill: Number(merged.TimeToKillInSeconds ?? (baseTemplate && baseTemplate.timeToKill) ?? 0),
              isSpawnedFlying: Boolean(merged.IsSpawnedFlying ?? (baseTemplate && baseTemplate.isSpawnedFlying)),
              armors,
              obb: { type: o, props: pObj },
            }, classDefaults, this.levelCustomArmorMap, zombieActionsRaw, this._extraZombieMap);
            // COWBOY4.json waves name both RTID(piano@ZombieTypes) (the game's own, 1600 health) and
            // RTID(piano@CurrentLevel) (the level's hidden one, 10 health): the game's record stays reachable beside the
            // level's under the domain it is asked for with
            for (const nm of new Set([customId, ...aliases].map((a) => String(a).toLowerCase()))) {
              const stock = this._baseZombieMap.get(nm);
              if (stock && !this.zombieMap.has(`${nm}@zombietypes`)) this.zombieMap.set(`${nm}@zombietypes`, this.zombieMap.get(nm) || stock);
            }
            this.zombieMap.set(customId.toLowerCase(), customZ);
            for (let ai = 0; ai < aliases.length; ai++) {
              this.zombieMap.set(String(aliases[ai]).toLowerCase(), customZ);
            }
          }
        } else if (oc === "GridItemType") {
          const baseName = String(od.TypeName || aliases[0] || "");
          const baseTemplate = baseName ? this._baseGridMap.get(baseName.toLowerCase()) : null;
          const pParsed = this._h1_parseRtid(od.Properties);
          const pObj = (pParsed && localByAlias.get(pParsed.alias)) ||
            (baseTemplate && baseTemplate.obb && baseTemplate.obb.props) || null;
          const pod = (pObj && pObj.objdata) || {};
          const customId = aliases[0] || baseName;
          if (customId) {
            const customG = this._h1_adaptGridItemRecord({
              ...(baseTemplate || {}),
              id: customId,
              aliases,
              typeName: baseName || customId,
              gridClass: od.GridItemClass || (baseTemplate && baseTemplate.gridClass) || "",
              propsClass: (pObj && pObj.objclass) || (baseTemplate && baseTemplate.propsClass) || "",
              hp: pod.Hitpoints !== undefined ? Number(pod.Hitpoints) : (baseTemplate && baseTemplate.hp),
              popAnim: pod.PopAnim || (baseTemplate && baseTemplate.popAnim) || "",
              popAnimIdleAnim: pod.PopAnimIdleAnim || (baseTemplate && baseTemplate.popAnimIdleAnim) || "",
              portalWorld: pod.World || (baseTemplate && baseTemplate.portalWorld) || "",
              obb: { type: o, props: pObj },
            }, classDefaults);
            this.gridMap.set(customId.toLowerCase(), customG);
          }
        }
      }

      // 2. Collect runtime modules referenced in LevelDefinition.objdata.Modules
      simState.runtimeModules = [];
      simState.powerTileLinks = [];
      simState.initialZombies = [];
      simState.beghouledConfig = null;
      simState.simpleSpawnerConfig = null;
      simState.vaseBreakerConfig = null;
      simState.zombossConfig = null;
      let pendingZombossIntro = null;
      let levelDefObj = null;
      for (let i = 0; i < srcObjs.length; i++) {
        if (srcObjs[i] && srcObjs[i].objclass === "LevelDefinition") {
          levelDefObj = srcObjs[i];
          break;
        }
      }
      const nativeMutators=nativeResolvedLevelMutators(this,rawState,levelDefObj,localByAlias);
      // 0x60c9f4 appends normal modules, while main/bonus nested
      // Challenge property sheets are materialized separately.
      simState.nativeMutatorSelection=nativeMutators;
      simState.nativeMutatorChallenges=materializeNativeMutatorChallenges(this,rawState,levelDefObj,localByAlias,nativeMutators);
      const modRefs = [...((levelDefObj && levelDefObj.objdata && Array.isArray(levelDefObj.objdata.Modules))
        ? levelDefObj.objdata.Modules : []),...(nativeMutators?.normalModules??[])];
      for (let i = 0; i < modRefs.length; i++) {
        const parsed = this._h1_parseRtid(modRefs[i]);
        if (!parsed || !parsed.alias) continue;
        let mObj = null;
        let mChain = null;
        if (parsed.domain === "CurrentLevel" || parsed.domain === ".") {
          mObj = localByAlias.get(parsed.alias) || null;
        } else if(parsed.domain==="LevelMutatorModules"){
          const rec=lookupNativeMutatorRecord(this.catalog?.levelMutatorModules,parsed.alias);
          mObj=rec?.obb??rec;mChain=rec?.classChain??null;
        } else if (levelModulesRaw[parsed.alias]) {
          mObj = levelModulesRaw[parsed.alias].obb || null;
          mChain = levelModulesRaw[parsed.alias].classChain || null;
        }
        if (!mObj) continue;
        const mOc = String(mObj.objclass || "");
        const mOd = mObj.objdata || {};
        simState.runtimeModules.push({
          alias: parsed.alias,
          domain: parsed.domain,
          objclass: mOc,
          classChain: mChain,
          objdata: mOd,
        });
        if (mOc === "TideProperties") {
          // TideProperties ctor (0x809034): StartingWaveLocation 2.0f and ShowTideMarker true unless the level overrides
          simState.tideStartingWaveLocation = mOd.StartingWaveLocation !== undefined ? Number(mOd.StartingWaveLocation) : 2.0;
          simState.tideShowMarker = mOd.ShowTideMarker !== false;
        } else if (mOc === "PowerTileProperties" && Array.isArray(mOd.LinkedTiles)) {
          for (let ti = 0; ti < mOd.LinkedTiles.length; ti++) {
            const lt = mOd.LinkedTiles[ti];
            const loc = lt && lt.Location;
            if (!loc) continue;
            const grp = String(lt.Group || "").toLowerCase();
            const tileGridId = this._powerTileByClass.get(grp) || "";
            simState.powerTileLinks.push({
              group: grp,
              col: Number(loc.mX ?? 0),
              row: Number(loc.mY ?? 0),
              delay: Number(lt.PropagationDelay ?? this.powerTileInitDelay ?? 1.0),
              gridId: tileGridId,
            });
          }
        } else if (mOc === "InitialZombieProperties" && Array.isArray(mOd.InitialZombiePlacements)) {
          for (let zi = 0; zi < mOd.InitialZombiePlacements.length; zi++) {
            const zp = mOd.InitialZombiePlacements[zi];
            if (!zp || !zp.TypeName) continue;
            simState.initialZombies.push({
              id: String(zp.TypeName),
              col: Number(zp.GridX ?? 0),
              row: Number(zp.GridY ?? 0),
              condition: zp.Condition || null,
            });
          }
        } else if (mOc === "SunBombChallengeProperties") {
          simState.sunBombModuleConfig = {
            plantRadius: Number(mOd.PlantBombExplosionRadius ?? this.sunBombProps.plantRadius ?? 25),
            zombieRadius: Number(mOd.ZombieBombExplosionRadius ?? this.sunBombProps.zombieRadius ?? 80),
            plantDamage: Number(mOd.PlantDamage ?? this.sunBombProps.plantDamage ?? 1000),
            zombieDamage: Number(mOd.ZombieDamage ?? this.sunBombProps.zombieDamage ?? 500),
          };
        } else if (mOc === "VictoryOutroProperties" && this.victoryOutrosMap[parsed.alias]) {
          simState.victoryOutroConfig = this.victoryOutrosMap[parsed.alias];
        } else if (mOc === "ConveyorSeedBankProperties") {
          // the seed bank section carries these when the belt is the level's first bank; fill only what it left out
          if (sb.manualPacketSpawning == null && mOd.ManualPacketSpawning !== undefined) sb.manualPacketSpawning = Boolean(mOd.ManualPacketSpawning);
          if (sb.dropDelayConditions == null && Array.isArray(mOd.DropDelayConditions)) sb.dropDelayConditions = mOd.DropDelayConditions;
          if (sb.speedConditions == null && Array.isArray(mOd.SpeedConditions)) sb.speedConditions = mOd.SpeedConditions;
        } else if (mOc === "ZombieResistancesModuleProperties") {
          // ZombieResistancesModuleProperties: FamilyResistances (map of zombie type name or "global" to a list of
          // { FamilyType, DamageResistance, ConditionResistance }) feeds the FamilyResistanceSubSystem; every module
          // adds its lists (the zombie reads them in Zombie.cppFamilyResistances)
          const table = simState.zombieFamilyResistances || (simState.zombieFamilyResistances = {});
          const fr = mOd.FamilyResistances && typeof mOd.FamilyResistances === "object" ? mOd.FamilyResistances : {};
          for (const [key, list] of Object.entries(fr)) {
            if (!Array.isArray(list)) continue;
            (table[key] || (table[key] = [])).push(...list.map((e) => ({ ...e })));
          }
        } else if (mOc === "LastStandMinigameProperties") {
          if (typeof mOd.AdditionalStartingSun === "number") {
            ch.lastStandAdditionalSun = mOd.AdditionalStartingSun;
          }
        } else if (
          mOc === "WhackAZombieMinigameProps" ||
          mOc === "MinigameWhackAZombieModuleProperties" ||
          mOc === "WhackAZombieMinigameProperties" ||
          mOc === "WhackAZombieProperties"
        ) {
          const prevWhack = simState.whackModule || {};
          const tapsDecay = Array.isArray(mOd.HammerTapsToDecay) ? mOd.HammerTapsToDecay.map(Number) : (prevWhack.hammerTapsToDecay || null);
          const hitVals = Array.isArray(mOd.HammerHitValue) ? mOd.HammerHitValue.map(Number) : (prevWhack.hammerHitValue || null);
          const baseDmg = mOd.WhackDamage !== undefined
            ? Number(mOd.WhackDamage)
            : (hitVals && hitVals.length ? Number(hitVals[0]) * 300 : Number(prevWhack.whackDamage ?? 300));
          simState.whackModule = {
            whackDamage: Number.isFinite(baseDmg) && baseDmg > 0 ? baseDmg : 300,
            whackCooldown: Math.max(0, Number(mOd.WhackCooldown ?? prevWhack.whackCooldown ?? 0)),
            whackRect: mOd.WhackRect || prevWhack.whackRect || null,
            malletPopAnim: String(mOd.MalletPopAnim || prevWhack.malletPopAnim || "POPANIM_EFFECTS_WHACK_MALLET"),
            impactPopAnim: String(mOd.ImpactPopAnim || prevWhack.impactPopAnim || ""),
            swingSound: String(mOd.SwingSound || prevWhack.swingSound || ""),
            impactSound: String(mOd.ImpactSound || prevWhack.impactSound || ""),
            hammerTapsToDecay: tapsDecay,
            hammerHitValue: hitVals,
          };
        } else if (
          mOc === "BeghouledPresetProperties" ||
          mOc === "BeghouledProperties" ||
          mOc === "BeghouledChallengeProps"
        ) {
          const bg = simState.beghouledConfig || {
            matchesToWin: 100,
            initialPlants: [],
            presetPlantList: [],
            upgradeList: [],
            upgradeMap: [],
          };
          if (mOd.MatchesToWin !== undefined || mOd.MatchesRequired !== undefined || mOd.TargetMatches !== undefined) {
            bg.matchesToWin = Math.max(1, Number(mOd.MatchesToWin ?? mOd.MatchesRequired ?? mOd.TargetMatches ?? 100));
          }
          if (Array.isArray(mOd.InitialPlants)) {
            bg.initialPlants = mOd.InitialPlants.map((x) => String((x && (x.PlantType || x.id)) || x || "")).filter(Boolean);
          }
          if (Array.isArray(mOd.UpgradeMap)) {
            bg.upgradeMap = mOd.UpgradeMap
              .filter((u) => u && u.BasePlant && u.UpgradedPlant)
              .map((u) => ({ basePlant: String(u.BasePlant), upgradedPlant: String(u.UpgradedPlant) }));
          }
          simState.beghouledConfig = bg;
        } else if (mOc === "BeghouledSeedBankProperties") {
          const bg = simState.beghouledConfig || {
            matchesToWin: 100,
            initialPlants: [],
            presetPlantList: [],
            upgradeList: [],
            upgradeMap: [],
          };
          if (Array.isArray(mOd.PresetPlantList)) {
            bg.presetPlantList = mOd.PresetPlantList
              .map((e) => String((e && (e.PlantType || e.id)) || e || ""))
              .filter(Boolean);
          }
          if (Array.isArray(mOd.BeghouledUpgradeList)) {
            bg.upgradeList = mOd.BeghouledUpgradeList.map((x) => String(x || "")).filter(Boolean);
          }
          bg.selectionMethod = String(mOd.SelectionMethod || "");
          simState.beghouledConfig = bg;
          sb.mode = "preset";
        } else if (mOc === "BeghouledZombieSpawnerProperties" || mOc === "SimpleZombieSpawnerProperties") {
          simState.simpleSpawnerConfig = {
            stages: Array.isArray(mOd.Stages) ? this._h1_cloneJson(mOd.Stages) : [],
            matchCountsToStageAdvance: Array.isArray(mOd.MatchCountsToStageAdvance)
              ? this._h1_cloneJson(mOd.MatchCountsToStageAdvance)
              : [],
            waveSpawningSuppresses: Boolean(mOd.WaveSpawningSuppresses),
          };
        } else if (mOc === "VaseBreakerPresetProperties") {
          const exCells = Array.isArray(mOd.GridSquareExcludelist)
            ? mOd.GridSquareExcludelist
            : (Array.isArray(mOd.GridSquareBlacklist) ? mOd.GridSquareBlacklist : []);
          simState.vaseBreakerConfig = {
            mode: "preset",
            minCol: Number(mOd.MinColumnIndex ?? 3),
            maxCol: Number(mOd.MaxColumnIndex ?? 8),
            vases: Array.isArray(mOd.Vases) ? this._h1_cloneJson(mOd.Vases) : [],
            numColoredPlant: Math.max(0, Number(mOd.NumColoredPlantVases ?? 0)),
            numColoredZombie: Math.max(0, Number(mOd.NumColoredZombieVases ?? 0)),
            excludeCells: this._h1_cloneJson(exCells),
            vaseGridItemType: String(mOd.VaseGridItemType || ""),
          };
        } else if (mOc === "VaseBreakerEndlessProperties") {
          const stagesArr = Array.isArray(mOd.Stages) ? mOd.Stages : [];
          const testLvl = Math.max(0, Number(mOd.TestEndlessLevel ?? 0));
          let chosenStage = stagesArr[0] || {};
          for (let si = 0; si < stagesArr.length; si++) {
            const stg = stagesArr[si];
            if (stg && Number(stg.StartingLevel ?? 1) <= Math.max(1, testLvl)) {
              chosenStage = stg;
            }
          }
          const endlessVases = [];
          const pTypes = Array.isArray(chosenStage.PlantTypes) ? chosenStage.PlantTypes : [];
          for (let pi = 0; pi < pTypes.length; pi++) {
            const pt = pTypes[pi];
            if (pt && pt.Type && Number(pt.Count || 0) > 0) {
              endlessVases.push({ PlantTypeName: String(pt.Type), Count: Number(pt.Count) });
            }
          }
          const zTypes = Array.isArray(chosenStage.FixedZombieTypes) ? chosenStage.FixedZombieTypes : [];
          for (let zi = 0; zi < zTypes.length; zi++) {
            const zt = zTypes[zi];
            if (zt && zt.Type && Number(zt.Count || 0) > 0) {
              endlessVases.push({ ZombieTypeName: String(zt.Type), Count: Number(zt.Count) });
            }
          }
          const cTypes = Array.isArray(chosenStage.CollectableTypes) ? chosenStage.CollectableTypes : [];
          for (let ci = 0; ci < cTypes.length; ci++) {
            const ct = cTypes[ci];
            if (ct && ct.Type && Number(ct.Count || 0) > 0) {
              endlessVases.push({ CollectableTypeName: String(ct.Type), Count: Number(ct.Count) });
            }
          }
          simState.vaseBreakerConfig = {
            mode: "endless",
            minCol: Number(chosenStage.MinColumnIndex ?? 4),
            maxCol: Number(chosenStage.MaxColumnIndex ?? 8),
            vases: endlessVases,
            numColoredPlant: Math.max(0, Number(chosenStage.NumberOfColoredPlants ?? 0)),
            numColoredZombie: Math.max(0, Number(chosenStage.NumberOfColoredZombies ?? 0)),
            excludeCells: [],
            vaseGridItemType: String(mOd.VaseGridItemType || ""),
          };
        } else if (mOc === "InvisighoulMinigameProperties") {
          // InvisighoulMinigame::vfunc_7 (0x10c39b8): invisible living zombies revealed only on hit flash / frost / splash / death
          simState.isInvisighoul = true;
        } else if (mOc === "BowlingMinigameProperties") {
          // BowlingMinigameModule::vfunc_7 (0x1391f08): Wall-nut Bowling foul line & ricochet mode
          simState.bowlingConfig = {
            foulLineCol: Number(mOd.BowlingFoulLine ?? 3),
          };
        } else if (mOc === "ZombossBattleModuleProperties") {
          const spPos = mOd.ZombossSpawnGridPosition || {};
          simState.zombossConfig = {
            mechType: String(mOd.ZombossMechType || ""),
            spawnCol: Number(spPos.mX ?? 6),
            spawnRow: Number(spPos.mY ?? 3),
            reservedCols: Math.max(0, Number(mOd.ReservedColumnCount ?? 2)),
            deathCol: Number(mOd.ZombossDeathColumn ?? 5),
            deathRow: Number(mOd.ZombossDeathRow ?? 3),
            phaseCount: pendingZombossIntro ? pendingZombossIntro.phaseCount : 0,
            skipShowingStreet: pendingZombossIntro ? pendingZombossIntro.skipShowingStreet : false,
          };
        } else if (mOc === "ZombossBattleIntroProperties") {
          const pCnt = Math.max(0, Number(mOd.ZombossPhaseCount ?? 0));
          const skipSt = Boolean(mOd.SkipShowingStreet);
          if (simState.zombossConfig) {
            simState.zombossConfig.phaseCount = pCnt;
            simState.zombossConfig.skipShowingStreet = skipSt;
          } else {
            pendingZombossIntro = { phaseCount: pCnt, skipShowingStreet: skipSt };
          }
        } else if (mOc === "LevelMutatorMaxSunProps" && typeof mOd.MaxSunOverride === "number") {
          simState.mutators.maxSunOverride = mOd.MaxSunOverride;
        } else if (mOc === "LevelMutatorStartSunProps" && typeof mOd.StartSunModifier === "number") {
          simState.mutators.startSunModifier += mOd.StartSunModifier;
        } else if (mOc === "LevelMutatorStartingPlantfoodProps" && typeof mOd.StartingPlantfoodOverride === "number") {
          simState.mutators.startingPfOverride = mOd.StartingPlantfoodOverride;
        } else if (mOc === "LevelMutatorSeedSlotCountProps" && typeof mOd.SeedSlotCountOverride === "number") {
          simState.mutators.seedSlotCountOverride = mOd.SeedSlotCountOverride;
        } else if (mOc === "LevelMutatorMowerSpawnProps" && mOd.SpawnOverride !== undefined) {
          simState.mutators.mowerSpawnOverride = String(mOd.SpawnOverride).toLowerCase();
        } else if (mOc === "LevelMutatorSunDropperProps" && mOd.LevelModuleOverride !== undefined) {
          const sdOv = this._h1_parseRtid(mOd.LevelModuleOverride);
          simState.mutators.sunDropperOverride = sdOv ? sdOv.alias : "";
        } else if (mOc === "LevelMutatorZombieCountdownFirstWaveSecsProps" && typeof mOd.FirstWaveSecs === "number") {
          simState.mutators.firstWaveSecsOverride = mOd.FirstWaveSecs;
        }
      }

      if (simState.vaseBreakerConfig && (!Array.isArray(sb.presetPlants) || sb.presetPlants.length === 0)) {
        for (let i = 0; i < srcObjs.length; i++) {
          const so = srcObjs[i];
          if (so && so.objclass === "SeedBankProperties" && so.objdata && Array.isArray(so.objdata.PresetPlantList) && so.objdata.PresetPlantList.length > 0) {
            sb.mode = "preset";
            sb.presetPlants = so.objdata.PresetPlantList.map((e) => ({
              id: String((e && (e.PlantType || e.id)) || ""),
              level: e && typeof e.Level === "number" ? e.Level : null,
            })).filter((e) => e.id);
            break;
          }
        }
      }

      // 2b. A second seed bank (EGYPT25, ICEAGE13, SOLARBANK...): the game builds a widget for each SeedBank module,
      // while the seed bank section holds the first one only
      const banks = simState.runtimeModules.filter((m) => m.objclass === "SeedBankProperties" || m.objclass === "ConveyorSeedBankProperties");
      const firstIsBelt = String(sb.mode || "").toLowerCase() === "conveyor";
      const second = banks.slice(1).find((m) => (m.objclass === "ConveyorSeedBankProperties") !== firstIsBelt);
      delete sb.sideBelt;
      delete sb.sidePresetPlants;
      const rawPlant = (e) => (typeof e === "string" ? { id: e, level: null } : {
        id: String((e && e.PlantType) || ""),
        level: e && typeof e.Level === "number" ? e.Level : null,
        weight: e && e.Weight,
        minCount: e && e.MinCount,
        minWeightFactor: e && e.MinWeightFactor,
        maxCount: e && e.MaxCount,
        maxWeightFactor: e && e.MaxWeightFactor,
        maxDelivered: e && e.MaxDelivered,
        maxCountCooldownSeconds: e && e.MaxCountCooldownSeconds,
        forceBoosted: e && e.ForceBoosted,
      });
      if (second && firstIsBelt) {
        sb.sidePresetPlants = (second.objdata.PresetPlantList || []).map(rawPlant).filter((p) => p.id);
      } else if (second) {
        sb.sideBelt = {
          plants: (second.objdata.InitialPlantList || []).map(rawPlant).filter((p) => p.id),
          dropDelayConditions: second.objdata.DropDelayConditions,
          speedConditions: second.objdata.SpeedConditions,
          manualPacketSpawning: second.objdata.ManualPacketSpawning,
        };
      }

      // 3. SeedBank level -> tier mapping (preserving level: -1 / null vs fixed 0..N)
      const withTiers = (list) => (Array.isArray(list) ? list : []).map((pp) => {
        const item = typeof pp === "string" ? { id: pp, level: null } : { ...pp };
        const lvInfo = this._h1_levelToTier(item.id, item.levelIndex ?? item.level, fixedPlantLevel);
        item.tier = item.tier || lvInfo.tier;
        item.isAccountLevel = lvInfo.isAccountLevel;
        item.rawLevelIndex = lvInfo.rawLevelIndex;
        return item;
      });
      // PresetPlantList "Level". A preset (lock and loaded) bank counts from 0: 1-6 Bloomerang 0, 1, 2 are tiers I, II,
      // III. The Seed Chooser counts from 1: libPVZ2 0x984d30 gives the packet Level - 1, and the player's own tier for
      // 0 or below (HMG-4 Homing Thistle 1 is tier I, S-9 Akee 3 is tier III). Both user-confirmed 2026-12-25. Locking
      // the tier comes from the mod's next update (user-confirmed 2026-12-25): this APK has no code for the lock.
      const fromOne = (list) => (Array.isArray(list) ? list : []).map((pp) => (
        pp && typeof pp === "object" && pp.level !== null && pp.level !== undefined && pp.level !== ""
          ? { ...pp, levelIndex: Number(pp.level) >= 1 ? Number(pp.level) - 1 : -1 } : pp
      ));
      const bankTiers = (list, method) => withTiers(/^(|normal|default|chooser)$/i.test(String(method || "")) ? fromOne(list) : list);
      sb.presetPlants = bankTiers(sb.presetPlants, sb.mode);
      sb.conveyorPlants = withTiers(sb.conveyorPlants);
      if (sb.sidePresetPlants) sb.sidePresetPlants = bankTiers(sb.sidePresetPlants, second.objdata.SelectionMethod);
      if (sb.sideBelt) sb.sideBelt.plants = withTiers(sb.sideBelt.plants);

      // 4. Lawn mold (nullable in solstice-level-state/2), power tiles, grid items, plants + challenges.protectPlants
      // Level modules the level only references (RTID(Name@LevelModules), e.g. SECRET6 TimerAttackModule) may place
      // grid items of their own (InitialGridItemProperties at LevelModules level). A state built before the codec
      // imported them lacks those, so they are taken from the catalog's copy of the module here.
      const gridItems = Array.isArray(lawn.gridItems) ? [...lawn.gridItems] : [];
      try {
        const lvlObjs = (simState.source && Array.isArray(simState.source.objects)) ? simState.source.objects : [];
        const lvlDef = lvlObjs.find((o) => o && o.objclass === "LevelDefinition");
        const moduleRefs = (lvlDef && lvlDef.objdata && Array.isArray(lvlDef.objdata.Modules)) ? lvlDef.objdata.Modules : [];
        const levelModules = (this.catalog && this.catalog.levelModules) || {};
        for (const ref of moduleRefs) {
          const parsed = typeof this._h1_parseRtid === "function" ? this._h1_parseRtid(ref) : null;
          if (!parsed || parsed.domain !== "LevelModules" || !parsed.alias) continue;
          const mod = levelModules[parsed.alias] || levelModules[String(parsed.alias).toLowerCase()];
          const modOd = mod && mod.obb && mod.obb.objdata;
          if (!mod || mod.objclass !== "InitialGridItemProperties" || !Array.isArray(modOd && modOd.InitialGridItemPlacements)) continue;
          for (const pl of modOd.InitialGridItemPlacements) {
            if (!pl || !pl.TypeName) continue;
            const typeName = String(pl.TypeName);
            const alias = typeName.includes("@") ? this._h1_parseRtid(pl.TypeName) : null;
            const gid = alias ? alias.alias : typeName.replace(/^RTID\((.*)\)$/, "$1").split("@")[0];
            if (gridItems.some((g) => g && String(g.id).toLowerCase() === String(gid).toLowerCase() && Number(g.col) === Number(pl.GridX) && Number(g.row) === Number(pl.GridY))) continue;
            gridItems.push({ col: Number(pl.GridX), row: Number(pl.GridY), id: gid, readOnly: true, external: true });
          }
        }
      } catch (_e) { /* the level's own list stays as the state built it */ }
      // The checked native placement sees ordinary existing grid items.
      lawn.gridItems=gridItems;
      applyNativeMutatorGridMaps(lawn,simState.nativeMutatorChallenges);
      lawn.hasMoldChallenge=Array.isArray(lawn.mold)&&lawn.mold.some(r=>Array.isArray(r)&&r.some(v=>Number(v)!==0));
      if(!Array.isArray(lawn.mold))lawn.mold=Array.from({length:ROWS},()=>Array(COLS).fill(0));
      const onLawnGridItems = [];
      const offLawnSimGrids = Array.isArray(lawn.offLawnSimGrids) ? [...lawn.offLawnSimGrids] : [];
      for (let i = 0; i < gridItems.length; i++) {
        const gi = gridItems[i];
        if (!gi) continue;
        const gc = Number(gi.col ?? 0);
        const gr = Number(gi.row ?? 0);
        if (gc >= 0 && gc < COLS && gr >= 0 && gr < ROWS) {
          onLawnGridItems.push(gi);
        } else {
          offLawnSimGrids.push({ ...gi, col: gc, row: gr });
        }
      }
      for (let i = 0; i < simState.powerTileLinks.length; i++) {
        const ptl = simState.powerTileLinks[i];
        if (!ptl.gridId || ptl.col < 0 || ptl.col >= COLS || ptl.row < 0 || ptl.row >= ROWS) continue;
        const already = onLawnGridItems.some((g) => Number(g.col) === ptl.col && Number(g.row) === ptl.row && String(g.id).toLowerCase() === ptl.gridId.toLowerCase());
        if (!already) {
          onLawnGridItems.push({ id: ptl.gridId, col: ptl.col, row: ptl.row, propagationDelay: ptl.delay });
        }
      }
      lawn.gridItems = onLawnGridItems;
      lawn.offLawnSimGrids = offLawnSimGrids;

      const mappedPlants = [];
      const rawLawnPlants = Array.isArray(lawn.plants) ? lawn.plants : [];
      simState.offLawnShooters = [];
      simState.offLawnHiddenPlants = [];
      for (let i = 0; i < rawLawnPlants.length; i++) {
        const lp = { ...rawLawnPlants[i] };
        if (isOffLawnShooter(this, lp.id, Number(lp.col), Number(lp.row))) {
          simState.offLawnShooters.push({ id: lp.id, col: Number(lp.col), row: Number(lp.row), levelIndex: Number(lp.level) || 0 });
          continue;
        }
        const lvInfo = this._h1_levelToTier(lp.id, lp.level, fixedPlantLevel);
        lp.tier = lp.tier || lvInfo.tier;
        lp.isAccountLevel = lvInfo.isAccountLevel;
        lp.frozen = Boolean(lp.frozen || String(lp.condition || "").toLowerCase() === "icecubed");
        lp.endangered = Boolean(lp.endangered);
        mappedPlants.push(lp);
      }

      simState.offLawnProtectedPlants = [];
      const protList = Array.isArray(ch.protectPlants) ? ch.protectPlants : [];
      for (let i = 0; i < protList.length; i++) {
        const pp = protList[i];
        if (!pp || !pp.id) continue;
        const pc = Number(pp.col ?? 0);
        const pr = Number(pp.row ?? 0);
        // sub_8272bc (0x8273ec): this list counts levels from 1 (InitialPlantPlacements counts from 0)
        const protLevel = Number(pp.level) >= 1 ? Number(pp.level) - 1 : null;
        const lvInfo = this._h1_levelToTier(pp.id, protLevel, fixedPlantLevel);
        if (isOffLawnShooter(this, pp.id, pc, pr)) {
          simState.offLawnShooters.push({ id: pp.id, col: pc, row: pr, levelIndex: protLevel || 0 });
        }
        if (pc < 0 || pc >= COLS || pr < 0 || pr >= ROWS) {
          // sub_8272bc plants these like any other (Solar Quest's Sun-shrooms on row 8 feed its Turquoise Skulls);
          // OffLawnObjective plays the sun objective and the Power Lilies itself
          if (isOffLawnDriven(this, pp.id, pc, pr)) {
            simState.offLawnProtectedPlants.push({ ...pp, col: pc, row: pr, tier: lvInfo.tier, endangered: true });
            simState.offLawnHiddenPlants.push({ id: pp.id, col: pc, row: pr, tier: lvInfo.tier });
            continue;
          }
        }
        const existing = mappedPlants.find((mp) => Number(mp.col) === pc && Number(mp.row) === pr && String(mp.id).toLowerCase() === String(pp.id).toLowerCase());
        if (existing) {
          existing.endangered = true;
          existing._nativeProtectedPlantPassThrough = true; // ProtectPlants 0x827460
          if (pp.level !== null && pp.level !== undefined) {
            existing.level = pp.level;
            existing.tier = lvInfo.tier;
          }
        } else {
          mappedPlants.push({
            col: pc,
            row: pr,
            id: pp.id,
            level: pp.level ?? null,
            condition: null,
            tier: lvInfo.tier,
            isAccountLevel: lvInfo.isAccountLevel,
            frozen: false,
            endangered: true,
            _nativeProtectedPlantPassThrough: true,
          });
        }
      }
      lawn.plants = mappedPlants;

      // 5. Challenges compatibility aliases onto sim clone only
      ch.saveMowers = Boolean(ch.saveMowersChallenge || ch.saveMowers);
      ch.sunBombs = Boolean(ch.sunBombChallenge || ch.sunBombs);
      const defeatSpec = this._h1_extractDefeatTargetSpec(ch);
      ch.defeatTargetSpec = defeatSpec;
      if (!ch.defeatZombieType && defeatSpec.ids.length === 1) {
        ch.defeatZombieType = defeatSpec.ids[0];
      }

      // 6. Waves[].actions bridge ("Row": "prev", AdditionalPlantfood, DynamicPlantfood, _info.spawnPattern, ambush actions)
      const boardCellW = (this.engineBoard && this.engineBoard.cellW) || 64.0;
      const rawWaves = Array.isArray(simState.waves) ? simState.waves : [];
      const mappedWaves = [];
      for (let wi = 0; wi < rawWaves.length; wi++) {
        const w = rawWaves[wi] ? { ...rawWaves[wi] } : { actions: [] };
        const acts = Array.isArray(w.actions) ? w.actions : [];
        for (const act of acts) this._nameStockZombies(act, localByAlias);
        const bridgedZombies = Array.isArray(w.zombies) ? [...w.zombies] : [];
        const bridgedAmbushes = Array.isArray(w.ambushes) ? [...w.ambushes] : [];

        if (acts.length > 0 && bridgedZombies.length === 0 && bridgedAmbushes.length === 0) {
          for (let ai = 0; ai < acts.length; ai++) {
            const act = acts[ai];
            if (!this._h1_isObj(act)) continue;
            const oc = String(act.objclass || "");
            const fields = act.fields || {};
            const spInfo = act._info && act._info.spawnPattern && act._info.spawnPattern.resolved ? act._info.spawnPattern : null;

            if (oc === "SpawnZombiesJitteredWaveActionProps" || (!oc && Array.isArray(act.zombies))) {
              const zArr = Array.isArray(act.zombies) ? act.zombies : [];
              const addPf = Number(fields.AdditionalPlantfood || 0);
              const laneCounts = [0, 0, 0, 0, 0];
              let lastLane = 0;
              const expanded = [];

              for (let zi = 0; zi < zArr.length; zi++) {
                const ze = zArr[zi];
                if (!ze || !ze.id) continue;
                const cnt = Math.max(1, Number(ze.count || 1));
                const rawRowStr = ze.row === null || ze.row === undefined ? "" : String(ze.row).trim().toLowerCase();
                const isPrev = rawRowStr === "prev";
                let resolvedRow = 0;
                if (isPrev) {
                  resolvedRow = lastLane;
                } else if (rawRowStr !== "") {
                  const parsedR = Number(rawRowStr);
                  if (Number.isFinite(parsedR) && parsedR >= 1 && parsedR <= ROWS) {
                    resolvedRow = Math.floor(parsedR);
                    lastLane = resolvedRow;
                  }
                }
                for (let k = 0; k < cnt; k++) {
                  const laneIdx = resolvedRow >= 1 && resolvedRow <= ROWS ? (resolvedRow - 1) : ((expanded.length + wi) % ROWS);
                  if (resolvedRow === 0 && !isPrev) lastLane = laneIdx + 1;
                  const useRow = resolvedRow >= 1 && resolvedRow <= ROWS ? resolvedRow : (isPrev && lastLane >= 1 ? lastLane : 0);
                  let delaySec = 0;
                  let spawnOffsetBoard = 0;
                  if (spInfo) {
                    const seen = laneCounts[laneIdx];
                    laneCounts[laneIdx] = seen + 1;
                    const startOff = Number((spInfo.RowStartOffset && spInfo.RowStartOffset[laneIdx]) || 0);
                    const betweenOff = Number((spInfo.RowBetweenOffset && spInfo.RowBetweenOffset[laneIdx]) || 0);
                    spawnOffsetBoard = startOff + seen * betweenOff;
                    const zcat = this.zombieMap.get(String(ze.id).toLowerCase());
                    const spdBoard = Math.max(4.0, Number((zcat && zcat.speed) || 0.18) * boardCellW);
                    delaySec = Math.max(0, spawnOffsetBoard) / spdBoard;
                  }
                  expanded.push({
                    id: ze.id,
                    row: useRow,
                    rawRow: ze.row ?? null,
                    followPrev: isPrev,
                    count: 1,
                    plantfood: 0,
                    delay: delaySec,
                    spawnOffsetBoard,
                  });
                }
              }
              if (addPf > 0 && expanded.length > 0) {
                const pfAssign = Math.min(expanded.length, Math.round(addPf));
                for (let pi = 0; pi < pfAssign; pi++) {
                  expanded[pi].plantfood = 1;
                }
              }
              for (let ei = 0; ei < expanded.length; ei++) {
                bridgedZombies.push(expanded[ei]);
              }
            } else {
              bridgedAmbushes.push(this._h1_bridgeWaveActionAmbush(act));
            }
          }
        }

        w.zombies = bridgedZombies;
        w.ambushes = bridgedAmbushes.filter(Boolean);
        mappedWaves.push(w);
      }
      simState.waves = mappedWaves;
      simState.waveConfig = wc;
      return simState;
    }

    // The palette shows the game's own zombies: in a level that defines one of the same name (COWBOY4.json's hidden `piano`,
    // hit rect at 10000) the game's is the one that is dropped
    _stockZombieKey(id) {
      return this.zombieMap.has(`${String(id).toLowerCase()}@zombietypes`) ? `${id}@ZombieTypes` : id;
    }

    // The level view keeps only the alias of "RTID(piano@ZombieTypes)". Where the level also defines a zombie of that name,
    // the entries that ask for the game's own one get its key ("piano@ZombieTypes"); one that was edited since keeps the
    // reading of the action's other entries of that name
    _nameStockZombies(act, localByAlias) {
      const list = Array.isArray(act && act.zombies) ? act.zombies : [];
      const raw = act && act.alias && localByAlias.get(act.alias);
      if (!raw) { // an action made in the editor: its zombies come from the palette
        for (const ze of list) if (ze && ze.id) ze.id = this._stockZombieKey(ze.id);
        return;
      }
      const src = (raw && raw.objdata && Array.isArray(raw.objdata.Zombies)) ? raw.objdata.Zombies : [];
      if (!src.length) return;
      const refs = src.map((e) => this._h1_parseRtid(e && e.Type));
      list.forEach((ze, i) => {
        if (!ze || !ze.id || !this.zombieMap.has(`${String(ze.id).toLowerCase()}@zombietypes`)) return;
        const ref = (refs[i] && refs[i].alias === ze.id) ? refs[i] : refs.find((r) => r && r.alias === ze.id);
        if (ref && ref.domain === "ZombieTypes") ze.id = `${ze.id}@ZombieTypes`;
      });
    }

    _h1_bridgeWaveActionAmbush(act) {
      const oc = String((act && act.objclass) || "");
      const f = (act && act.fields) || {};
      const zList = Array.isArray(act && act.zombies) ? act.zombies : [];
      const zIds = [];
      const zSpecs = [];
      let lastLane = 0;
      for (let i = 0; i < zList.length; i++) {
        const ze = zList[i];
        if (!ze || !ze.id) continue;
        const cnt = Math.max(1, Number(ze.count || 1));
        const rStr = ze.row === null || ze.row === undefined ? "" : String(ze.row).trim().toLowerCase();
        let rowVal = 0;
        if (rStr === "prev") rowVal = lastLane;
        else if (rStr !== "" && Number.isFinite(Number(rStr))) {
          rowVal = Number(rStr);
          if (rowVal >= 1 && rowVal <= ROWS) lastLane = rowVal;
        }
        for (let k = 0; k < cnt; k++) {
          zIds.push(ze.id);
          zSpecs.push({ id: ze.id, row: rowVal });
        }
      }

      if (oc === "StormZombieSpawnerProps") {
        return {
          kind: String(f.Type || "sandstorm").toLowerCase(),
          objclass: oc,
          colStart: Number(f.ColumnStart ?? 4),
          colEnd: Number(f.ColumnEnd ?? 8),
          groupSize: Number(f.GroupSize ?? 1),
          timeBetweenGroups: Number(f.TimeBetweenGroups ?? 0.5),
          zombies: zIds,
          zombieSpecs: zSpecs,
          fields: f,
        };
      }
      if (oc === "RaidingPartyZombieSpawnerProps") {
        return {
          kind: "raiding_party",
          objclass: oc,
          count: Number(f.SwashbucklerCount ?? 3),
          zombieId: this._swashbucklerDefaultId || "",
          groupSize: Number(f.GroupSize ?? 1),
          timeBetweenGroups: Number(f.TimeBetweenGroups ?? 1),
          fields: f,
        };
      }
      if (oc === "ParachuteRainZombieSpawnerProps" || oc === "SpiderRainZombieSpawnerProps") {
        const cnt = Number(f.SpiderCount ?? zIds.length ?? 1);
        const zName = String(f.SpiderZombieName || zIds[0] || "");
        return {
          kind: oc === "ParachuteRainZombieSpawnerProps" ? "parachute_rain" : "spider_rain",
          objclass: oc,
          zombieId: zName,
          count: cnt,
          colStart: Number(f.ColumnStart ?? 4),
          colEnd: Number(f.ColumnEnd ?? 8),
          fallTime: Number(f.ZombieFallTime ?? 1.5),
          groupSize: Number(f.GroupSize ?? 1),
          timeBetweenGroups: Number(f.TimeBetweenGroups ?? 0.5),
          message: f.WaveStartMessage || "",
          fields: f,
        };
      }
      if (oc === "BeachStageEventZombieSpawnerProps" || oc === "SpawnZombiesFromGroundSpawnerProps") {
        const zName = String(f.ZombieName || zIds[0] || "");
        const cnt = Number(f.ZombieCount ?? (zIds.length || 1));
        const ground = oc === "SpawnZombiesFromGroundSpawnerProps"; // its ctor defaults are 2 and 9
        return {
          kind: oc === "BeachStageEventZombieSpawnerProps" ? "low_tide" : "ground_spawn",
          objclass: oc,
          zombieId: zName,
          count: cnt,
          colStart: Number(f.ColumnStart ?? (ground ? 2 : 4)),
          colEnd: Number(f.ColumnEnd ?? (ground ? 9 : 8)),
          message: f.WaveStartMessage || "",
          zombies: zIds.length ? zIds : (zName ? Array.from({ length: Math.max(0, cnt) }, () => zName) : []),
          zombieSpecs: zSpecs,
          fields: f,
        };
      }
      if (oc === "SpawnZombiesFromGridItemSpawnerProps") {
        const gTypes = Array.isArray(f.GridTypes) ? f.GridTypes.map((x) => this._h1_resolveRtidAlias(x)) : [];
        return {
          kind: "grid_spawn",
          objclass: oc,
          gridTypes: gTypes,
          suppressIfNoGrid: Boolean(f.SuppressActionIfNoGridItemsFound),
          plantfood: Number(f.AdditionalPlantfood || 0),
          message: f.WaveStartMessage || "",
          zombies: zIds,
          zombieSpecs: zSpecs,
          fields: f,
        };
      }
      if (oc === "FrostWindWaveActionProps") {
        return { kind: "frost_wind", objclass: oc, winds: Array.isArray(f.Winds) ? f.Winds : [], fields: f };
      }
      if (oc === "DinoWaveActionProps") {
        return { kind: "dino_wave", objclass: oc, dinoType: f.DinoType || "", row: Number(f.DinoRow ?? 0), fields: f };
      }
      if (oc === "TidalChangeWaveActionProps") {
        const tc = f.TidalChange || {};
        return {
          kind: "tidal_change",
          objclass: oc,
          // TidalChangeDescription ctor defaults: ChangeType relative, ChangeAmount 0.0
          amount: Number(tc.ChangeAmount ?? 0),
          changeType: tc.ChangeType || "relative",
          fields: f,
        };
      }
      if (oc === "SpawnModernPortalsWaveActionProps") {
        return {
          kind: "portal",
          objclass: oc,
          col: Number(f.PortalColumn ?? 5),
          row: Number(f.PortalRow ?? 0),
          portalType: f.PortalType || "",
          fields: f,
        };
      }
      if (oc === "SpawnGravestonesWaveActionProps") {
        const pool = Array.isArray(f.GravestonePool)
          ? f.GravestonePool.map((gp) => ({ id: this._h1_resolveRtidAlias(gp.Type), count: Number(gp.Count ?? 1) }))
          : [];
        const positions = Array.isArray(f.SpawnPositionsPool)
          ? f.SpawnPositionsPool.map((pt) => ({ col: Number(pt.mX ?? 0), row: Number(pt.mY ?? 0) }))
          : [];
        return { kind: "spawn_gravestones", objclass: oc, pool, positions, fields: f };
      }
      if (oc === "SunDropperWaveActionProps") {
        return { kind: "sun_drop", objclass: oc, dropSun: Number(f.SunAmountToDrop ?? 0), fields: f };
      }
      if (oc === "ModifyConveyorWaveActionProps") {
        return {
          kind: "modify_conveyor",
          objclass: oc,
          add: Array.isArray(f.Add) ? f.Add : [],
          remove: Array.isArray(f.Remove) ? f.Remove : [],
          fields: f,
        };
      }
      return {
        kind: oc,
        objclass: oc,
        zombies: zIds,
        zombieSpecs: zSpecs,
        fields: f,
      };
    }

    /* ===================== FONTS & ASSET LOADING ===================== */
    _loadEmbeddedObbFonts() {
      if (!window.FontFace || !document.fonts || window.__SOLSTICE_VFS_FONTS_READY__) return;
      const defs = [
        ["PvZTerror", "/api/font/houseofterror.ttf", "400"],
        ["PvZTerror", "/api/font/houseofterror.ttf", "700"],
        ["PvZCafeteria", "/api/font/FBUSV8C5EI.ttf", "400"],
        ["PvZCafeteria", "/api/font/FBUSV8C5EI.ttf", "700"],
        ["PvZBrianne", "/api/font/briannetod.ttf", "400"],
        ["PvZBrianne", "/api/font/briannetod.ttf", "700"],
        ["PvZPico", "/api/font/pico12.ttf", "400"],
      ];
      for (const [fam, url, weight] of defs) {
        const ff = new FontFace(fam, `url(${url})`, { weight });
        ff.load().then((loaded) => {
          document.fonts.add(loaded);
          if (this._pvzTextCache) this._pvzTextCache.clear();
          if (document.fonts.load) document.fonts.load(`48px '${fam}'`).catch(() => {});
        }).catch(() => {});
      }
    }

    _getImg(url) {
      if (!url) return null;
      const vUrl = url.startsWith("/api/") && !url.includes("?") ? `${url}?v=${ASSET_VER}` : url;
      let entry = this._imgCache.get(vUrl);
      const nowMs = Date.now();
      const bindImgHandlers = (imgObj, ent) => {
        imgObj.onload = () => {
          const nw = Number(imgObj.naturalWidth || imgObj.width || 0);
          const nh = Number(imgObj.naturalHeight || imgObj.height || 0);
          if (nw <= 1 && nh <= 1) {
            ent.ok = false;
            ent.empty = true;
            ent.failedAt = 0;
          } else {
            ent.ok = true;
            ent.empty = false;
            ent.failedAt = 0;
          }
        };
        imgObj.onerror = () => { ent.failedAt = Date.now(); };
      };
      if (entry && !entry.empty && entry.failedAt && (entry.retries || 0) < 3 && (nowMs - entry.failedAt) > 3500) {
        const retryCount = (entry.retries || 0) + 1;
        const img = new Image();
        entry = { img, ok: false, empty: false, retries: retryCount, failedAt: 0 };
        bindImgHandlers(img, entry);
        img.src = vUrl + (vUrl.includes("?") ? "&" : "?") + "_rt=" + retryCount;
        this._imgCache.set(vUrl, entry);
      } else if (!entry) {
        const img = new Image();
        entry = { img, ok: false, empty: false, retries: 0, failedAt: 0 };
        bindImgHandlers(img, entry);
        img.src = vUrl;
        this._imgCache.set(vUrl, entry);
      }
      if (entry && entry.ok && entry.img) {
        const nw = Number(entry.img.naturalWidth || entry.img.width || 0);
        const nh = Number(entry.img.naturalHeight || entry.img.height || 0);
        if (nw <= 1 && nh <= 1) {
          entry.ok = false;
          entry.empty = true;
          return null;
        }
        return entry.img;
      }
      return null;
    }

    _nativeRigAssetsReady(){return nativeRigAssetsReady(this);}

    _getPam(kind, id, metadataOnly=false) {
      if (!id) return null;
      let cleanId = kind === "popanim" ? String(id).toUpperCase() : String(id).toLowerCase();
      if (kind === "zombie") {
        // a zombie type the level declares (custom ones, or a catalog id given another PopAnim, as S-11's holiday
        // `piano`) names the catalog zombie whose animation it uses in its record's assetId
        const rec = this.zombieMap && this.zombieMap.get(cleanId);
        if (rec && rec.assetId) cleanId = String(rec.assetId).toLowerCase();
      }
      const key = `${kind}:${cleanId}`;
      let entry = this._pamCache.get(key);
      if (!entry) {
        if (typeof fetch !== "function") return null;
        entry = { ok: false, loading: true, data: null, wantAtlases: !metadataOnly, atlasRequested: false };
        this._pamCache.set(key, entry);
        fetch(`/api/pam/${kind}/${encodeURIComponent(cleanId)}.json?v=${ASSET_VER}`)
          .then((r) => (r.ok ? r.json() : null))
          .then((data) => {
            if (data && Array.isArray(data.images) && data.clips && Object.keys(data.clips).length > 0) {
              if (Number(data.pamCompilerRev || 0) < PAM_REV && Number.isFinite(data.pamCompilerRev)) window.dispatchEvent(new Event("solstice-old-server"));
              this._h1_normalizePam(data);
              if(entry.wantAtlases){
                for (const im of data.images) {
                  if (im.atlas) this._getImg(`/api/atlas/${im.atlas}.png`);
                }
                entry.atlasRequested=true;
              }
              entry.data = data;
              entry.ok = true;
            }
            entry.loading = false;
          })
          .catch(() => {
            entry.loading = false;
          });
      }
      // The simulation may preload reachable metadata before its actual
      // actor exists. Request atlas pixels only once a normal consumer
      // (renderer/current game state) wants this asset.
      if(!metadataOnly){
        entry.wantAtlases=true;
        if(entry.ok&&entry.data&&!entry.atlasRequested){
          entry.atlasRequested=true;
          for(const im of entry.data.images||[])if(im.atlas)this._getImg(`/api/atlas/${im.atlas}.png`);
        }
      }
      return (entry.ok && entry.data && Array.isArray(entry.data.images)) ? entry.data : null;
    }

    _isPamAtlasReady(pam) {
      if (!pam || !pam.images || !pam.images.length || !pam.clips) return false;
      for (let i = 0; i < pam.images.length; i++) {
        const im = pam.images[i];
        if (im && im.atlas && !this._getImg(`/api/atlas/${im.atlas}.png`)) {
          return false;
        }
      }
      return true;
    }

    _prewarmCoreUiAndEffectAssets() {
      const uiUrls = [
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_SUN.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_SUN_DOWN.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_COIN.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_GEM.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_BACKGROUND_3SLICE.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BANK.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON_DOWN.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BANK_FILLED_SLOT.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BANK_FILLING_SLOT.png",
        "/api/asset/ui/IMAGE_EFFECTS_PLANTFOOD_PICKUP_PLANTFOOD_PICKUP_146X146.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_SHOVEL_BUTTON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_SHOVEL_BUTTON_DOWN.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_RECYCLE_SHOVEL_BUTTON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_RECYCLE_SHOVEL_BUTTON_DOWN.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_SHOVEL_ICON.png",
        "/api/asset/ui/IMAGE_EFFECTS_CARD_MOWER.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FILL.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_POLE.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_ZOMBIEHEAD.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PAUSE_BUTTON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_PAUSE_BUTTON_DOWN.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_2X.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_2X_SELECTED.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_VIEWZOMBIES_BUTTON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_VIEWZOMBIES_BUTTON_DOWN.png",
        "/api/asset/ui/IMAGE_UI_CONVEYOR_CONVEYOR_BELT.png",
        "/api/asset/ui/IMAGE_UI_CONVEYOR_CONVEYOR_TOP.png",
        "/api/asset/ui/IMAGE_UI_CONVEYOR_CONVEYOR_SIDE.png",
        "/api/asset/ui/IMAGE_PLANTSHADOW.png",
        "/api/asset/ui/IMAGE_EFFECTS_GENERIC_EXPLOSION_FRONT_GENERIC_EXPLOSION_FRONT_236X223.png",
        "/api/asset/ui/IMAGE_EFFECTS_STAR_OBJECTIVE_MOLD_STAR_OBJECTIVE_MOLD_146X84.png",
        "/api/asset/ui/IMAGE_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT_FROSTBITE_ICE_BLOCK_PLANT_167X172.png",
        "/api/asset/ui/IMAGE_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE_FROSTBITE_ICE_BLOCK_ZOMBIE_153X243.png",
        "/api/asset/ui/IMAGE_PROJECTILEPEA.png",
        "/api/asset/ui/IMAGE_EFFECTS_SUN_SUN_203X203.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_BACKGROUND.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_PRODUCED_ICON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_SPENT_ICON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_TIMER_ICON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_PLANT_COUNT_ICON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_PLANT_LOST_ICON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_ZOMBIE_HEAD.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_APPLY_CONDITION_ICON.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_GENERAL_PROGRESS.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUCCESS.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_FAILED.png",
        "/api/asset/ui/IMAGE_UI_PACKETS_EMPTY_PACKET.png",
        "/api/asset/ui/IMAGE_UI_PACKETS_COOLDOWN.png",
        "/api/asset/ui/IMAGE_UI_PACKETS_SELECT.png",
        "/api/asset/ui/IMAGE_UI_PACKETS_SELECTED.png",
        "/api/asset/ui/IMAGE_UI_PACKETS_SELECTED_PREMIUM.png",
        "/api/asset/ui/IMAGE_UI_PACKETS_LOCKED.png",
        "/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_BRONZE.png",
        "/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_SILVER.png",
        "/api/asset/ui/IMAGE_UI_PACKETS_LEVEL_TAB_GOLD.png",
        "/api/asset/ui/IMAGE_RAILCART_COWBOY_TOP.png",
        "/api/asset/ui/IMAGE_RAILCART_COWBOY_MID.png",
        "/api/asset/ui/IMAGE_RAILCART_COWBOY_BOTTOM.png",
        "/api/asset/ui/IMAGE_RAILCART_COWBOY_MINING_CART.png",
        "/api/asset/ui/IMAGE_RAILCART_FRONTLAWN_TOP.png",
        "/api/asset/ui/IMAGE_RAILCART_FRONTLAWN_MID.png",
        "/api/asset/ui/IMAGE_RAILCART_FRONTLAWN_BOTTOM.png",
        "/api/asset/ui/IMAGE_RAILCART_FRONTLAWN_MINING_CART.png",
        "/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGBORDER.png",
        "/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOG_CENTER.png",
        "/api/asset/ui/IMAGE_UI_DIALOG_ASSET_INNER_BKGD.png",
        "/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE.png",
        "/api/asset/ui/IMAGE_UI_PAUSEMENU_WINDOWTOPPER.png",
        "/api/asset/ui/IMAGE_UI_PAUSEMENU_WINDOWTOPPER_BACK_HALF.png",
        "/api/asset/ui/IMAGE_UI_PAUSEMENU_SUNFLOWER_TOPPER.png",
        "/api/asset/ui/IMAGE_UI_PAUSEMENU_BLANK_CARD.png",
        "/api/asset/ui/IMAGE_UI_PAUSEMENU_OBJECTIVE_CARD_LEFT.png",
        "/api/asset/ui/IMAGE_UI_PAUSEMENU_OBJECTIVE_CARD_MID.png",
        "/api/asset/ui/IMAGE_UI_PAUSEMENU_OBJECTIVE_CARD_RIGHT.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_NAVDOT.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_NAVDOT_FILL.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_STAR_ICON.png",
        "/api/asset/ui/IMAGE_UI_PAUSEMENU_SLIDER_BOLT.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_AUDIO_BAR.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_AUDIO_FILL.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_ZG_NORMAL.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_ZG_SELECTED.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_QUESTS_NORMAL.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_BUTTONS_HUD_QUESTS_SELECTED.png",
        "/api/asset/ui/IMAGE_UI_QUESTS_CLOSE_BTN.png",
        "/api/asset/ui/IMAGE_UI_HUD_ALMANACBUTTON_BUTTONS_HUD_ALMANAC_NORMAL.png",
        "/api/asset/ui/IMAGE_UI_HUD_ALMANACBUTTON_BUTTONS_HUD_ALMANAC_SELECTED.png",
        "/api/asset/ui/IMAGE_ENDLEVEL_MONEYBAG.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_GREENBUTTON.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_GREENBUTTON_DOWN.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_PURPLEBUTTON.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_PURPLEBUTTON_DOWN.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_BROWNBUTTON.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_BLUETAB_DOWN.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_GEMSBUYBUTTON.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_GEMSBUYBUTTON_DOWN.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_BUTTON_GENERIC_CURRENCY_NORMAL.png",
        "/api/asset/ui/IMAGE_UI_GENERIC_BUTTON_GENERIC_CURRENCY_DOWN.png",
        "/api/asset/ui/IMAGE_UI_CARDS_CARD_TABLE_FRAME.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_SEEDPACKET9SLICE_BKGD.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_SEED_CHOOSER_RECALL_BUTTON_ICON.png",
        "/api/asset/ui/IMAGE_UI_CARDS_CHOOSER_CHOOSER_PLANT_CARD.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_BUTTON_ADD.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_BUTTON_ADD_PRESS.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_BUTTON_REMOVE.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_BUTTON_REMOVE_PRESS.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_FAVORITES_ICON.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_BUTTON_SORT_BY_FAMILY.png",
        "/api/asset/ui/IMAGE_UI_CHOOSER_BUTTON_SORT_BY_FAMILY_PRESS.png",
        "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_BACKGROUND.png",
        "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SUNCOST.png",
        "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_ARMINGTIME.png",
        "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SUNPRODUCTION.png",
        "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_PLANTFOOD.png",
        "/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SPECIAL.png",
        "/api/asset/ui/IMAGE_UI_ALMANAC_PLANTS_RECHARGE_ICON.png",
        "/api/asset/ui/IMAGE_UI_ALMANAC_PLANTS_TOUGHNESS_ICON.png",
        "/api/asset/ui/IMAGE_UI_ALMANAC_PLANTS_DAMAGE_ICON.png",
        "/api/asset/ui/IMAGE_UI_COSTUME_INDICATOR.png",
        "/api/asset/ui/IMAGE_UI_HUD_INGAME_SPROUT_ICON_NOPLUS.png",
        "/api/asset/ui/IMAGE_EFFECTS_ZOMBIE_HUNTER_SNOWBALL_PROJECTILE.png",
        ...PIRATE_STAGE_IMAGE_URLS,
        "/api/asset/ui/IMAGE_EFFECTS_KERNELPULT_PROJECTILE_BUTTER.png",
        "/api/asset/ui/IMAGE_UI_GAMEOVER_FAIL_SCREEN_BRAIN_ONLY.png",
      ];
      for (let i = 0; i < uiUrls.length; i++) this._getImg(uiUrls[i]);
      for (const pUrl of this._validPacketFrameUrls) this._getImg(pUrl);
      for (const bUrl of this._validCardBackdropUrls) this._getImg(bUrl);

      const corePams = [
        "POPANIM_UI_EYEBALL_ICON",
        "POPANIM_BACKGROUNDS_PROTECT_TILE",
        "POPANIM_EFFECTS_STAR_OBJECTIVE_MOLD",
        "POPANIM_EFFECTS_LEVEL_WINDOW_RAYS",
        "POPANIM_EFFECTS_LEVEL_WINDOW_ELECTRICITY",
        "POPANIM_EFFECTS_LEVEL_BAR_POP",
        "POPANIM_EFFECTS_PRIZE_TWINKLE",
        "POPANIM_EFFECTS_SUN",
        "POPANIM_EFFECTS_SUN_BOMB",
        "POPANIM_EFFECTS_PLANTFOOD_PICKUP",
        "POPANIM_EFFECTS_PLANTFOOD_FX",
        "POPANIM_EFFECTS_STAR_OBJECTIVE_FLOWER",
        "POPANIM_EFFECTS_PLANT_PLANTED",
        "POPANIM_EFFECTS_MOWER_SPAWN",
        "POPANIM_EFFECTS_PLANT_UNPLANTED",
        "POPANIM_EFFECTS_WATER_SPLASH",
        "POPANIM_EFFECTS_PLANT_DROWNING",
        "POPANIM_EFFECTS_PLANT_BURNT",
        "POPANIM_EFFECTS_GENERIC_EXPLOSION_FRONT",
        "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE",
        "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM",
        "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH",
        "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR",
        "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP",
        "POPANIM_EFFECTS_POTATOMINE_EXPLOSION",
        "POPANIM_EFFECTS_PRIMAL_POTATOMINE_EXPLOSION",
        "POPANIM_EFFECTS_JALAPENO_FIRE",
        "POPANIM_EFFECTS_ZOMBIE_ASH",
        "POPANIM_EFFECTS_ZOMBIE_SHOCK",
        "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT",
        "POPANIM_EFFECTS_STALLIA_ZOMBIE_EFFECT",
        "POPANIM_EFFECTS_SOLAR_TOMATO_EFFECT",
        "POPANIM_EFFECTS_SOLAR_TOMATO_MINOR_EFFECT",
        "POPANIM_EFFECTS_ZOMBIE_STUN_EFFECT",
        "POPANIM_EFFECTS_CHILIBEAN_STUN_CLOUD",
        "POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT",
        "POPANIM_EFFECTS_T_PEA_PROJECTILE",
        "POPANIM_EFFECTS_T_SPLAT_PEA",
        "POPANIM_MOWERS_MOWER_TUTORIAL",
        "POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT",
        "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT",
        "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT_BEHIND",
        "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE",
        "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_ZOMBIE_BEHIND",
        "POPANIM_EFFECTS_ZOMBIE_HUNTER_SNOWBALL_SPLAT",
        "POPANIM_EFFECTS_SANDSTORM_REAR",
        "POPANIM_EFFECTS_SANDSTORM_TOP",
        "POPANIM_EFFECTS_SNOWSTORM_REAR",
        "POPANIM_EFFECTS_SNOWSTORM_TOP",
        "POPANIM_EFFECTS_FROSTBITE_CHILL_WIND",
        "POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT",
        "POPANIM_EFFECTS_CAULIPOWER_PROJECTILE",
        "POPANIM_EFFECTS_ELECTRICBLUEBERRY_CLOUD_PROJECTILE",
        "POPANIM_EFFECTS_GRAVEBUSTER_DIRT",
        "POPANIM_EFFECTS_MODERN_PORTAL",
        "POPANIM_BACKGROUNDS_WAVE_BIG",
        "POPANIM_BACKGROUNDS_WATER_TIDE_LINE",
        "POPANIM_BACKGROUNDS_WATER_UNDERLAYER",
        "POPANIM_BACKGROUNDS_WAVE_UPPERLAYER",
        "POPANIM_BACKGROUNDS_WATER_ZOMBIE_RIPPLE",
        "POPANIM_BACKGROUNDS_WATER_IMP_RIPPLE",
        "POPANIM_BACKGROUNDS_WATER_GARGANTUAR_RIPPLE",
      ];
      for (let i = 0; i < corePams.length; i++) this._getPam("popanim", corePams[i]);
    }

    _savePlantCostumes() {
      try {
        localStorage.setItem("solstice_plant_costumes", JSON.stringify(this.plantCostumes || {}));
      } catch (_) {}
    }

    getPlantCostumeOptions(plantId) {
      const low = String(plantId || "").trim().toLowerCase();
      if (!low) return [];
      const pcat = this.plantMap ? this.plantMap.get(low) : null;
      if (pcat && pcat.isImitater) return [];
      const pamEntry = this._pamCache ? this._pamCache.get(`plant:${low}`) : null;
      const pam = (pamEntry && pamEntry.ok && pamEntry.data) ? pamEntry.data : this._getPam("plant", low);
      const rigApi = window.SolsticeAnimRig;
      if (rigApi && typeof rigApi.getAvailableCostumeGroups === "function") {
        return rigApi.getAvailableCostumeGroups(pcat, pam);
      }
      return (pcat && Array.isArray(pcat.costumeLayers)) ? pcat.costumeLayers.slice() : [];
    }

    getEquippedPlantCostume(plantId) {
      const low = String(plantId || "").trim().toLowerCase();
      if (!low || !this.plantCostumes) return "";
      const val = this.plantCostumes[low];
      return val ? String(val) : "";
    }

    cyclePlantCostume(plantId) {
      const low = String(plantId || "").trim().toLowerCase();
      if (!low) return "";
      this._getPam("plant", low);
      const opts = this.getPlantCostumeOptions(low);
      if (!opts.length) {
        delete this.plantCostumes[low];
        this._savePlantCostumes();
        return "";
      }
      const cur = String((this.plantCostumes && this.plantCostumes[low]) || "").toLowerCase();
      const curIdx = opts.findIndex((x) => String(x).toLowerCase() === cur);
      const nextVal = curIdx < 0 ? opts[0] : (curIdx + 1 < opts.length ? opts[curIdx + 1] : "");
      if (nextVal) this.plantCostumes[low] = nextVal;
      else delete this.plantCostumes[low];
      if (Array.isArray(this.plants)) {
        for (let i = 0; i < this.plants.length; i++) {
          const pl = this.plants[i];
          if (pl && String(pl.id || "").toLowerCase() === low) {
            pl.costumeTag = nextVal || 0;
          }
        }
      }
      if (this._pamBoundsCache) this._pamBoundsCache.clear();
      this._savePlantCostumes();
      // no sound: the game's costume button is silent (user-confirmed 2026-12-26)
      return nextVal;
    }

    // camera of the battle view (BoardCoordinates BATTLE_CAM_X)
    get battleCamX() {
      return VIEWPORT_SPACE.USE_LAWN_ZOOM ? 0 : BATTLE_CAM_X; // UNVERIFIED: no zoom-out recording to measure
    }

    setStreetPreview(enabled) {
      this.showStreetPreview = !!enabled;
      if (this.showStreetPreview) this.hoverCell = null;
      if (this.mode === "setup" && this._setupQueueList) this.streetPreviewZombies = this._buildSetupWaveQueue(this._setupQueueList);
      this.cameraTargetX = this.mode !== "setup" ? this.battleCamX : (this.showStreetPreview ? 390 : 0);
      if (this.hooks.onToggleStreetPreview) this.hooks.onToggleStreetPreview(this.showStreetPreview);
    }

    setMode(mode, editorState) {
      this.mode = mode === "battle" ? "battle" : "setup";
      this.cameraTargetX = this.mode !== "setup" ? this.battleCamX : (this.showStreetPreview ? 390 : 0);
      if (this.mode === "battle") {
        this.cameraX = this.battleCamX;
        this.speed = 1;
      }
      this.selectedSeedIdx = -1;
      this.isDraggingSeedPacket = false;
      this.toolMode = null;
      this.dragInteraction = null;
      this.isPaintingSetup = false;
      if (window.PvZ2Audio && typeof window.PvZ2Audio.stopAllSfx === "function") {
        window.PvZ2Audio.stopAllSfx(0.015);
      }
      this.resetWithState(editorState || this.editorRef);
      if (!this.running) this.startLoop();
    }

    /* ===================== W6-C MINIGAMES & ZOMBOSS RUNTIME ===================== */
    _w6c_seedRngFromState(st) {
      const meta = (st && st.meta) || {};
      const seedStr = `${meta.name || ""}|${meta.stage || ""}|${(st && st.runtimeModules ? st.runtimeModules.map((m) => m.alias).join(",") : "")}`;
      let h = 2166136261 >>> 0;
      for (let i = 0; i < seedStr.length; i++) {
        h ^= seedStr.charCodeAt(i);
        h = Math.imul(h, 16777619) >>> 0;
      }
      this._w6cRngState = (h || 0x9e3779b9) >>> 0;
    }

    _w6c_nextRand() {
      let t = ((this._w6cRngState || 0x9e3779b9) + 0x6d2b79f5) >>> 0;
      this._w6cRngState = t;
      t = Math.imul(t ^ (t >>> 15), t | 1);
      t ^= t + Math.imul(t ^ (t >>> 7), t | 61);
      return ((t ^ (t >>> 14)) >>> 0) / 4294967296;
    }

    _w6c_randInt(maxExclusive) {
      const n = Math.floor(Number(maxExclusive) || 0);
      if (n <= 1) return 0;
      return Math.min(n - 1, Math.floor(this._w6c_nextRand() * n));
    }

    _w6c_shuffleInPlace(arr) {
      if (!Array.isArray(arr) || arr.length <= 1) return arr;
      for (let i = arr.length - 1; i > 0; i--) {
        const j = this._w6c_randInt(i + 1);
        const tmp = arr[i];
        arr[i] = arr[j];
        arr[j] = tmp;
      }
      return arr;
    }

    _w6c_findCatalogGridIdByClass(targetGridClass) {
      if (!this.gridMap || !targetGridClass) return "";
      let fallbackId = "";
      for (const rec of this.gridMap.values()) {
        if (!rec || !rec.id) continue;
        if (rec.gridClass === targetGridClass) return rec.id;
        if (!fallbackId && Array.isArray(rec.classChain) && rec.classChain.includes(targetGridClass)) {
          fallbackId = rec.id;
        }
      }
      return fallbackId;
    }

    _w6c_getPlantBeghouledCost(plantId) {
      const pcat = this.plantMap ? this.plantMap.get(String(plantId || "").toLowerCase()) : null;
      const bgCost = Number(pcat && pcat.propsMerged && pcat.propsMerged.BeghouledCost);
      if (Number.isFinite(bgCost) && bgCost > 0) return bgCost;
      const baseCost = Number((pcat && pcat.cost) || 125);
      return Math.max(500, baseCost * 10);
    }

    _w6c_makeBeghouledUpgradePacket(plantId) {
      const pkt = this._makePacketEntry(plantId, 1, true, null, false);
      pkt.cost = this._w6c_getPlantBeghouledCost(plantId);
      pkt.startingCooldown = 0;
      pkt.cooldownMax = 0;
      pkt.cooldownRem = 0;
      pkt.beghouledUpgrade = true;
      return pkt;
    }

    _w6c_hasExplicitSunDropper(st) {
      const rMods = (st && Array.isArray(st.runtimeModules)) ? st.runtimeModules : [];
      for (let i = 0; i < rMods.length; i++) {
        const rm = rMods[i];
        if (!rm) continue;
        if (rm.objclass === "SunDropperProperties" || (Array.isArray(rm.classChain) && rm.classChain.includes("SunDropperProperties"))) {
          return true;
        }
      }
      return false;
    }

    _w6c_initSpecialLevelState(st) {
      resetNativeJoustPlantLocks(this);
      this._w6c_seedRngFromState(st);
      this.playState = "playing";
      this.isBeghouled = false;
      this.beghouledMatches = 0;
      this.beghouledTargetMatches = 0;
      this.beghouledSelectedCell = null;
      this.beghouledPlantPool = [];
      this.beghouledUpgradeMap = [];
      this.beghouledHiddenUpgrades = [];
      this.beghouledInvalidAnim = null;
      this.beghouledHintTimer = 0;
      this.beghouledHintCells = null;
      this.beghouledShuffleCost = 200;
      this.beghouledCraterCost = 200;
      this.simpleZombieSpawner = null;

      this.isVaseBreaker = false;
      this.isInvisighoul = Boolean(this.state && this.state.isInvisighoul);
      this.isBowlingMinigame = Boolean(this.state && this.state.bowlingConfig);
      this.bowlingFoulLineCol = (this.state && this.state.bowlingConfig && typeof this.state.bowlingConfig.foulLineCol === "number")
        ? this.state.bowlingConfig.foulLineCol
        : 3;
      this.isIZombie = Boolean(this.state && this.state.isIZombie);
      this.izBrains = this.isIZombie ? Array.from({ length: ROWS }, () => true) : null;
      this.vaseBreakerTotal = 0;

      this.isZombossBattle = false;
      this.zombossReservedCols = 0;
      this.zombossPhaseCount = 0;
      this._w6cZombossSpawned = false;

      this.whackCooldownRem = 0;
      this.whackSwingAnim = null;
      this.whackTapTimestamps = [];

      if (!st) return;
      const metaFields = (st.meta && st.meta.fields) || {};
      this.isWhackAZombie = Boolean(st.whackModule || metaFields.IsWhackAZombie);
      this.whackConfig = st.whackModule || null;
      if (this.whackConfig && this.whackConfig.malletPopAnim) {
        this._getPam("popanim", this.whackConfig.malletPopAnim);
      }

      if (st.simpleSpawnerConfig && Array.isArray(st.simpleSpawnerConfig.stages) && st.simpleSpawnerConfig.stages.length > 0) {
        this.simpleZombieSpawner = {
          stages: st.simpleSpawnerConfig.stages,
          matchCountsToStageAdvance: st.simpleSpawnerConfig.matchCountsToStageAdvance || [],
          waveSpawningSuppresses: Boolean(st.simpleSpawnerConfig.waveSpawningSuppresses),
          activeStage: 0,
          timer: 1.5 + this._w6c_randInt(4),
        };
      }

      if (st.beghouledConfig) {
        const bg = st.beghouledConfig;
        this.isBeghouled = true;
        this.beghouledTargetMatches = Math.max(1, Number(bg.matchesToWin || 100));
        this.beghouledUpgradeMap = Array.isArray(bg.upgradeMap) ? bg.upgradeMap.map((u) => ({ ...u })) : [];
        this.beghouledHiddenUpgrades = Array.isArray(bg.upgradeList) ? bg.upgradeList.slice() : [];
        const initPool = (Array.isArray(bg.initialPlants) && bg.initialPlants.length ? bg.initialPlants : bg.presetPlantList || [])
          .filter((pid) => this.plantMap && this.plantMap.has(String(pid || "").toLowerCase()));
        this.beghouledPlantPool = initPool.slice();
        this.seedMode = "preset";
        if (!this._w6c_hasExplicitSunDropper(st)) {
          this.skySunEnabled = false;
        }
        this.seedPackets = [];
        for (let i = 0; i < (bg.presetPlantList || []).length; i++) {
          const upId = bg.presetPlantList[i];
          if (upId && this.plantMap && this.plantMap.has(upId.toLowerCase())) {
            this.seedPackets.push(this._w6c_makeBeghouledUpgradePacket(upId));
          }
        }
        this.maxSeedSlots = Math.max(7, this.seedPackets.length);
        this._w6c_fillInitialBeghouledBoard();
      }

      if (st.vaseBreakerConfig) {
        const vb = st.vaseBreakerConfig;
        this.isVaseBreaker = true;
        this.seedMode = "preset";
        // VaseBreakerFlowActionStartGame (0x12d27b8) readies every packet of the bank
        for (const pkt of this.seedPackets || []) pkt.cooldownRem = 0;
        this.mowers = [];
        if (!this._w6c_hasExplicitSunDropper(st)) {
          this.skySunEnabled = false;
        }
        const classDefs = (this.catalog && this.catalog.classDefaults) || {};
        const defVaseType = (classDefs.VaseBreakerPresetProperties && classDefs.VaseBreakerPresetProperties.VaseGridItemType) ||
          (classDefs.VaseBreakerProperties && classDefs.VaseBreakerProperties.VaseGridItemType) || "";
        const vaseGid = vb.vaseGridItemType || defVaseType || this._w6c_findCatalogGridIdByClass("GridItemVase");
        if (vaseGid) {
          const exSet = new Set();
          for (let i = 0; i < (vb.excludeCells || []).length; i++) {
            const pt = vb.excludeCells[i];
            if (pt) exSet.add(`${Number(pt.mX ?? pt.x ?? -1)}:${Number(pt.mY ?? pt.y ?? -1)}`);
          }
          const minC = clamp(Number(vb.minCol ?? 3), 0, COLS - 1);
          const maxC = clamp(Number(vb.maxCol ?? 8), minC, COLS - 1);
          const cells = [];
          const gIdxVb = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
          for (let c = minC; c <= maxC; c++) {
            for (let r = 0; r < ROWS; r++) {
              if (exSet.has(`${c}:${r}`)) continue;
              const hasSolidGrid = this.gridItems.some((g) => {
                if (!g || g.col !== c || g.row !== r) return false;
                const gm = gIdxVb && gIdxVb.byId ? gIdxVb.byId.get(String(g.id || "").toLowerCase()) : null;
                return Boolean(gm && (gm.isVase || gm.isGravestone || gm.isCrater));
              });
              if (hasSolidGrid) continue;
              cells.push({ col: c, row: r });
            }
          }
          const plantPool = [];
          const zombiePool = [];
          const collectPool = [];
          for (let i = 0; i < (vb.vases || []).length; i++) {
            const vEntry = vb.vases[i];
            if (!vEntry) continue;
            const cnt = Math.max(0, Math.floor(Number(vEntry.Count ?? 0)));
            if (cnt <= 0) continue;
            for (let k = 0; k < cnt; k++) {
              if (vEntry.PlantTypeName) {
                plantPool.push({ vasePlantId: String(vEntry.PlantTypeName), vaseColorKind: "normal" });
              } else if (vEntry.ZombieTypeName) {
                zombiePool.push({ vaseZombieId: String(vEntry.ZombieTypeName), vaseColorKind: "normal" });
              } else if (vEntry.CollectableTypeName) {
                collectPool.push({ vaseCollectableId: String(vEntry.CollectableTypeName), vaseColorKind: "normal" });
              }
            }
          }
          this._w6c_shuffleInPlace(plantPool);
          this._w6c_shuffleInPlace(zombiePool);
          for (let i = 0; i < plantPool.length && i < vb.numColoredPlant; i++) {
            plantPool[i].vaseColorKind = "plant";
          }
          for (let i = 0; i < zombiePool.length && i < vb.numColoredZombie; i++) {
            const zc = this.zombieMap ? this.zombieMap.get(zombiePool[i].vaseZombieId.toLowerCase()) : null;
            const isGargVase = Boolean(zc && Array.isArray(zc.classChain) && zc.classChain.includes("ZombieGargantuar"));
            zombiePool[i].vaseColorKind = isGargVase ? "garg" : "zombie";
          }
          const allContents = [...plantPool, ...zombiePool, ...collectPool];
          this._w6c_shuffleInPlace(allContents);
          this._w6c_shuffleInPlace(cells);
          const totalPlace = Math.min(allContents.length, cells.length);
          for (let i = 0; i < totalPlace; i++) {
            this.spawnGridItem(vaseGid, cells[i].col, cells[i].row, allContents[i]);
          }
          this.vaseBreakerTotal = totalPlace;
        }
        this.maxSeedSlots = Math.max(this.maxSeedSlots || 7, this.seedPackets.length);
      }

      if (st.zombossConfig && st.zombossConfig.mechType) {
        const zc = st.zombossConfig;
        this.isZombossBattle = true;
        this.zombossReservedCols = clamp(Number(zc.reservedCols ?? 2), 0, 5);
        const spawnX = LAWN_X + (clamp(zc.spawnCol, 5, COLS - 1) + 0.5) * CELL_W;
        const boss = this.spawnZombie(zc.mechType, clamp(zc.spawnRow, 0, ROWS - 1), spawnX, false);
        if (boss) {
          boss.zombossHomeX = spawnX;
          boss.x = spawnX;
          if (zc.phaseCount > 0 && Array.isArray(boss.zombossStages) && boss.zombossStages.length > zc.phaseCount) {
            boss.zombossStages = boss.zombossStages.filter((_, idx) => idx < zc.phaseCount);
            boss.zombossStageCount = boss.zombossStages.length;
            this._h3_initZombossStage(boss, 0);
          }
          boss._w6cObservedStageIdx = boss.zombossStageIdx || 0;
          this.zombossPhaseCount = (Array.isArray(boss.zombossStages) && boss.zombossStages.length) || zc.phaseCount || 3;
          if (Array.isArray(boss.zombossStageJamOrder) && boss.zombossStageJamOrder[0]) {
            this.activeJam = String(boss.zombossStageJamOrder[0]).toLowerCase();
          }
          this._w6cZombossSpawned = true;
        }
      }
    }

    _w6c_findVaseAt(col, row) {
      if (!Array.isArray(this.gridItems) || !this.gridItems.length) return null;
      const idx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      for (let i = 0; i < this.gridItems.length; i++) {
        const g = this.gridItems[i];
        if (!g || g.col !== col || g.row !== row) continue;
        const gm = idx && idx.byId ? idx.byId.get(String(g.id || "").toLowerCase()) : null;
        if ((gm && gm.isVase) || (Array.isArray(g.classChain) && g.classChain.includes("GridItemVase"))) {
          return g;
        }
      }
      return null;
    }

    _w6c_countRemainingVases() {
      if (!Array.isArray(this.gridItems) || !this.gridItems.length) return 0;
      const idx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      let cnt = 0;
      for (let i = 0; i < this.gridItems.length; i++) {
        const g = this.gridItems[i];
        if (!g) continue;
        const gm = idx && idx.byId ? idx.byId.get(String(g.id || "").toLowerCase()) : null;
        if ((gm && gm.isVase) || (Array.isArray(g.classChain) && g.classChain.includes("GridItemVase"))) {
          cnt++;
        }
      }
      return cnt;
    }

    _w6c_canBattlePlantAtCell(plantId, col, row) {
      if (this.isBeghouled) return false;
      if (this.isZombossBattle && col >= COLS - (this.zombossReservedCols || 0)) {
        return false;
      }
      const vaseAtCell = this._w6c_findVaseAt(col, row);
      if (vaseAtCell) {
        if (typeof vaseAtCell.evaluatePlantingRestrictions === "function") {
          return vaseAtCell.evaluatePlantingRestrictions(plantId, [], this);
        }
        return false;
      }
      return true;
    }

    _w6c_isBeghouledCellBlocked(col, row) {
      if (col < 0 || col >= 8 || row < 0 || row >= ROWS) return true;
      if (this.mold && this.mold[row] && this.mold[row][col]) return true;
      const idx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      for (let i = 0; i < (this.gridItems || []).length; i++) {
        const g = this.gridItems[i];
        if (!g || g.col !== col || g.row !== row) continue;
        const gm = idx && idx.byId ? idx.byId.get(String(g.id || "").toLowerCase()) : null;
        if (gm && (gm.isCrater || gm.isGravestone || gm.isFreezeEncase || gm.isOctoTarget || gm.isZombieCondTarget || gm.isVase)) {
          return true;
        }
      }
      const p = this._w6c_getBeghouledBoardPlantAt(col, row);
      if (p && typeof this._isPlantFrozenSolid === "function" && this._isPlantFrozenSolid(p)) {
        return true;
      }
      return false;
    }

    _w6c_getBeghouledBoardPlantAt(col, row) {
      if (col < 0 || col >= 8 || row < 0 || row >= ROWS || !Array.isArray(this.plants)) return null;
      for (let i = 0; i < this.plants.length; i++) {
        const p = this.plants[i];
        if (!p || p.hp <= 0 || p.col !== col || p.row !== row) continue;
        if (p.isPad || p.isMint) continue;
        return p;
      }
      return null;
    }

    _w6c_buildBeghouledIdMatrix() {
      const mat = Array.from({ length: ROWS }, () => Array(8).fill(""));
      for (let r = 0; r < ROWS; r++) {
        for (let c = 0; c < 8; c++) {
          if (this._w6c_isBeghouledCellBlocked(c, r)) continue;
          const p = this._w6c_getBeghouledBoardPlantAt(c, r);
          if (p && p.id) mat[r][c] = String(p.id).toLowerCase();
        }
      }
      return mat;
    }

    _w6c_findRunsInMatrix(mat) {
      const runs = [];
      for (let r = 0; r < ROWS; r++) {
        let c = 0;
        while (c < 8) {
          const pid = mat[r][c];
          if (!pid) {
            c++;
            continue;
          }
          let endC = c + 1;
          while (endC < 8 && mat[r][endC] === pid) endC++;
          const len = endC - c;
          if (len >= 3) {
            const cells = [];
            for (let k = c; k < endC; k++) cells.push({ col: k, row: r });
            runs.push({ dir: "h", len, plantId: pid, cells });
          }
          c = endC;
        }
      }
      for (let c = 0; c < 8; c++) {
        let r = 0;
        while (r < ROWS) {
          const pid = mat[r][c];
          if (!pid) {
            r++;
            continue;
          }
          let endR = r + 1;
          while (endR < ROWS && mat[endR][c] === pid) endR++;
          const len = endR - r;
          if (len >= 3) {
            const cells = [];
            for (let k = r; k < endR; k++) cells.push({ col: c, row: k });
            runs.push({ dir: "v", len, plantId: pid, cells });
          }
          r = endR;
        }
      }
      return runs;
    }

    _w6c_findBeghouledValidMove() {
      const mat = this._w6c_buildBeghouledIdMatrix();
      for (let r = 0; r < ROWS; r++) {
        for (let c = 0; c < 8; c++) {
          const a = mat[r][c];
          if (!a) continue;
          if (c + 1 < 8 && mat[r][c + 1] && mat[r][c + 1] !== a) {
            const b = mat[r][c + 1];
            mat[r][c] = b;
            mat[r][c + 1] = a;
            const ok = this._w6c_findRunsInMatrix(mat).length > 0;
            mat[r][c] = a;
            mat[r][c + 1] = b;
            if (ok) return { c1: c, r1: r, c2: c + 1, r2: r };
          }
          if (r + 1 < ROWS && mat[r + 1][c] && mat[r + 1][c] !== a) {
            const b = mat[r + 1][c];
            mat[r][c] = b;
            mat[r + 1][c] = a;
            const ok = this._w6c_findRunsInMatrix(mat).length > 0;
            mat[r][c] = a;
            mat[r + 1][c] = b;
            if (ok) return { c1: c, r1: r, c2: c, r2: r + 1 };
          }
        }
      }
      return null;
    }

    _w6c_fillInitialBeghouledBoard() {
      const pool = this.beghouledPlantPool || [];
      if (!pool.length) return;
      for (let attempt = 0; attempt < 12; attempt++) {
        if (attempt > 0) {
          for (let pi = this.plants.length - 1; pi >= 0; pi--) {
            const p = this.plants[pi];
            if (p && p.col >= 0 && p.col < 8 && !p.endangered && !p.isPad) {
              this.plants.splice(pi, 1);
            }
          }
        }
        const mat = this._w6c_buildBeghouledIdMatrix();
        for (let r = 0; r < ROWS; r++) {
          for (let c = 0; c < 8; c++) {
            if (mat[r][c] || this._w6c_isBeghouledCellBlocked(c, r)) continue;
            const allowed = pool.filter((cand) => {
              const low = cand.toLowerCase();
              if (c >= 2 && mat[r][c - 1] === low && mat[r][c - 2] === low) return false;
              if (r >= 2 && mat[r - 1][c] === low && mat[r - 2][c] === low) return false;
              return true;
            });
            const pickList = allowed.length ? allowed : pool;
            const chosen = pickList[this._w6c_randInt(pickList.length)];
            if (this.spawnPlant(chosen, c, r, 1, false, false, false, true)) {
              mat[r][c] = chosen.toLowerCase();
            }
          }
        }
        if (pool.length <= 1 || this._w6c_findBeghouledValidMove()) break;
      }
    }

    _w6c_advanceSimpleSpawnerByMatches() {
      const sp = this.simpleZombieSpawner;
      if (!sp || !Array.isArray(sp.matchCountsToStageAdvance)) return;
      for (let i = 0; i < sp.matchCountsToStageAdvance.length; i++) {
        const entry = sp.matchCountsToStageAdvance[i];
        if (!entry) continue;
        const req = Number(entry.MatchCount ?? 0);
        const stgNum = Number(entry.StageNumber ?? 0);
        if (this.beghouledMatches >= req && stgNum > sp.activeStage) {
          sp.activeStage = clamp(stgNum, 0, Math.max(0, sp.stages.length - 1));
        }
      }
    }

    _w6c_resolveBeghouledCascades(startStep = 0) {
      const pool = this.beghouledPlantPool || [];
      let totalNewMatches = 0;
      let cascades = 0;
      for (let cascadeIdx = startStep; cascadeIdx < 24; cascadeIdx++) {
        const mat = this._w6c_buildBeghouledIdMatrix();
        const runs = this._w6c_findRunsInMatrix(mat);
        if (!runs.length) break;
        cascades++;

        const cellCounts = new Map();
        for (let ri = 0; ri < runs.length; ri++) {
          for (const cell of runs[ri].cells) {
            const key = `${cell.col}:${cell.row}`;
            cellCounts.set(key, (cellCounts.get(key) || 0) + 1);
          }
        }

        let grantBonusPf = false;
        for (let ri = 0; ri < runs.length; ri++) {
          const run = runs[ri];
          this.beghouledMatches += 1;
          totalNewMatches += 1;
          const hasIntersection = run.cells.some((cell) => (cellCounts.get(`${cell.col}:${cell.row}`) || 0) > 1);
          if (run.len >= 4 || hasIntersection) grantBonusPf = true;
          const rawOrbs = hasIntersection
            ? 5
            : (run.len + cascadeIdx - 2 + (run.len > 4 ? 2 : 0));
          const orbCount = clamp(rawOrbs, 1, 5);
          const sunAward = orbCount * 50;
          const sunCap = Number(this.maxSunCurrency || 9900);
          this.sun = Math.min(sunCap, (this.sun || 0) + sunAward);
          this.sunProducedTotal = (this.sunProducedTotal || 0) + sunAward;

          const midCell = run.cells[Math.floor(run.cells.length * 0.5)] || run.cells[0];
          if (midCell && typeof this._spawnSunOrb === "function") {
            const ox = LAWN_X + (midCell.col + 0.5) * CELL_W;
            const oy = LAWN_Y + (midCell.row + 0.45) * CELL_H;
            const visOrb = this._spawnSunOrb(ox, oy, 50, oy, false, { produced: false });
            if (visOrb) {
              visOrb.val = 0;
              visOrb.collecting = true;
              visOrb.collectElapsed = 0;
              visOrb.collectStartX = ox;
              visOrb.collectStartY = oy;
            }
          }
        }
        this._w6c_advanceSimpleSpawnerByMatches();

        for (const key of cellCounts.keys()) {
          const parts = key.split(":");
          const mc = Number(parts[0]);
          const mr = Number(parts[1]);
          const mp = this._w6c_getBeghouledBoardPlantAt(mc, mr);
          if (mp) {
            const pIdx = this.plants.indexOf(mp);
            if (pIdx !== -1) this.plants.splice(pIdx, 1);
            this.explosions.push({
              x: LAWN_X + (mc + 0.5) * CELL_W,
              y: LAWN_Y + (mr + 0.5) * CELL_H,
              t: 0.28,
              scale: 0.48,
            });
          }
        }

        if (grantBonusPf && this.plants.length > 0) {
          const candidates = this.plants.filter((p) => p && p.col >= 0 && p.col < 8 && !p.isPad && !p.isInstant && (p.pfTimer || 0) <= 0);
          if (candidates.length > 0 && typeof this._activateSinglePlantPF === "function") {
            const pickP = candidates[this._w6c_randInt(candidates.length)];
            this._activateSinglePlantPF(pickP, false);
          }
        }

        // Gravity drop per column (0..7)
        for (let c = 0; c < 8; c++) {
          for (let r = ROWS - 1; r >= 0; r--) {
            if (this._w6c_isBeghouledCellBlocked(c, r)) continue;
            if (this._w6c_getBeghouledBoardPlantAt(c, r)) continue;
            let srcR = r - 1;
            while (srcR >= 0) {
              if (!this._w6c_isBeghouledCellBlocked(c, srcR)) {
                const aboveP = this._w6c_getBeghouledBoardPlantAt(c, srcR);
                if (aboveP) {
                  const dropRows = r - srcR;
                  aboveP.row = r;
                  delete aboveP.worldX;
                  aboveP._w6cDropOffsetY = (aboveP._w6cDropOffsetY || 0) - dropRows * CELL_H;
                  break;
                }
              }
              srcR--;
            }
          }
          if (pool.length > 0) {
            for (let r = 0; r < ROWS; r++) {
              if (this._w6c_isBeghouledCellBlocked(c, r)) continue;
              if (this._w6c_getBeghouledBoardPlantAt(c, r)) continue;
              const chosen = pool[this._w6c_randInt(pool.length)];
              if (this.spawnPlant(chosen, c, r, 1, false, false, false, true) && this.plants.length) {
                const np = this.plants[this.plants.length - 1];
                if (np && np.col === c && np.row === r) {
                  np._w6cDropOffsetY = -(r + 1.4) * CELL_H;
                }
              }
            }
          }
        }

        if (this.beghouledMatches >= this.beghouledTargetMatches) {
          this._w6c_triggerLevelVictory();
          break;
        }
      }

      if (!this.outcome && this.isBeghouled && this.beghouledPlantPool.length > 1 && !this._w6c_findBeghouledValidMove()) {
        this._w6c_shuffleBeghouledBoard(false);
      }
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
      return { matchesGained: totalNewMatches, cascades };
    }

    _w6c_tryBeghouledSwap(c1, r1, c2, r2) {
      if (!this.isBeghouled || this.outcome) return { ok: false, reason: "inactive" };
      if (c1 < 0 || c1 >= 8 || c2 < 0 || c2 >= 8 || r1 < 0 || r1 >= ROWS || r2 < 0 || r2 >= ROWS) {
        return { ok: false, reason: "out_of_bounds" };
      }
      if (Math.abs(c1 - c2) + Math.abs(r1 - r2) !== 1) {
        return { ok: false, reason: "non_adjacent" };
      }
      if (this._w6c_isBeghouledCellBlocked(c1, r1) || this._w6c_isBeghouledCellBlocked(c2, r2)) {
        return { ok: false, reason: "blocked" };
      }
      const p1 = this._w6c_getBeghouledBoardPlantAt(c1, r1);
      const p2 = this._w6c_getBeghouledBoardPlantAt(c2, r2);
      if (!p1 || !p2) return { ok: false, reason: "empty" };

      p1.col = c2;
      p1.row = r2;
      delete p1.worldX;
      p2.col = c1;
      p2.row = r1;
      delete p2.worldX;

      const runsAfter = this._w6c_findRunsInMatrix(this._w6c_buildBeghouledIdMatrix());
      if (runsAfter.length === 0) {
        p1.col = c1;
        p1.row = r1;
        delete p1.worldX;
        p2.col = c2;
        p2.row = r2;
        delete p2.worldX;
        this.beghouledInvalidAnim = { c1, r1, c2, r2, elapsed: 0, dur: 0.26 };
        this._playSfx("Play_Buzzer");
        return { ok: false, reverted: true, reason: "no_match" };
      }

      this.beghouledSelectedCell = null;
      this.beghouledHintTimer = 0;
      this.beghouledHintCells = null;
      this._playSfx("Play_UI_MiniGame_Beghouled_Match");
      const res = this._w6c_resolveBeghouledCascades(0);
      return { ok: true, matchesGained: res.matchesGained, cascades: res.cascades };
    }

    _w6c_purchaseBeghouledUpgrade(pktIdx) {
      if (!this.isBeghouled || this.outcome) return false;
      const pkt = this.seedPackets && this.seedPackets[pktIdx];
      if (!pkt || !pkt.beghouledUpgrade) return false;
      if (!this.infSun && this._spendableSun() < pkt.cost) {
        this._playSfx("Play_Buzzer");
        this._showBanner((this.adviceStrings && this.adviceStrings.ADVICE_NOT_ENOUGH_SUN) || "Not enough currency!", "advice", 3.5);
        return false;
      }
      if (!this.infSun) {
        spendSun(this, pkt.cost);
      }

      const upLow = String(pkt.id || "").toLowerCase();
      const baseSet = new Set();
      for (let i = 0; i < this.beghouledUpgradeMap.length; i++) {
        const um = this.beghouledUpgradeMap[i];
        if (um && um.upgradedPlant.toLowerCase() === upLow) {
          baseSet.add(um.basePlant.toLowerCase());
        }
      }

      if (baseSet.size > 0) {
        for (let pi = this.plants.length - 1; pi >= 0; pi--) {
          const bp = this.plants[pi];
          if (!bp || bp.col < 0 || bp.col >= 8 || bp.isPad) continue;
          if (baseSet.has(String(bp.id || "").toLowerCase())) {
            const pc = bp.col;
            const pr = bp.row;
            this.plants.splice(pi, 1);
            this.spawnPlant(pkt.id, pc, pr, 1, false, false, false, true);
          }
        }
        const nextPool = [];
        for (let i = 0; i < this.beghouledPlantPool.length; i++) {
          const curId = this.beghouledPlantPool[i];
          const repl = baseSet.has(curId.toLowerCase()) ? pkt.id : curId;
          if (!nextPool.some((x) => x.toLowerCase() === repl.toLowerCase())) {
            nextPool.push(repl);
          }
        }
        this.beghouledPlantPool = nextPool;
      } else if (!this.beghouledPlantPool.some((x) => x.toLowerCase() === upLow)) {
        this.beghouledPlantPool.push(pkt.id);
      }

      // Remove purchased card and any sibling card sharing the same BasePlant
      const siblingUpgrades = new Set([upLow]);
      if (baseSet.size > 0) {
        for (let i = 0; i < this.beghouledUpgradeMap.length; i++) {
          const um = this.beghouledUpgradeMap[i];
          if (um && baseSet.has(um.basePlant.toLowerCase())) {
            siblingUpgrades.add(um.upgradedPlant.toLowerCase());
          }
        }
      }
      this.seedPackets = this.seedPackets.filter((sp) => !sp || !siblingUpgrades.has(String(sp.id || "").toLowerCase()));

      // Unlock next-tier BeghouledUpgradeList entries whose BasePlant === pkt.id
      const hiddenAllow = new Set((this.beghouledHiddenUpgrades || []).map((x) => x.toLowerCase()));
      for (let i = 0; i < this.beghouledUpgradeMap.length; i++) {
        const um = this.beghouledUpgradeMap[i];
        if (!um || um.basePlant.toLowerCase() !== upLow) continue;
        const nextUp = um.upgradedPlant;
        const nextLow = nextUp.toLowerCase();
        if (
          (hiddenAllow.size === 0 || hiddenAllow.has(nextLow)) &&
          this.plantMap &&
          this.plantMap.has(nextLow) &&
          !this.seedPackets.some((sp) => sp && sp.id.toLowerCase() === nextLow)
        ) {
          this.seedPackets.push(this._w6c_makeBeghouledUpgradePacket(nextUp));
        }
      }
      this.maxSeedSlots = Math.max(7, this.seedPackets.length);
      this.selectedSeedIdx = -1;
      this._playSfx("Play_UI_MiniGame_Beghouled_Upgrade");
      this._w6c_resolveBeghouledCascades(0);
      return true;
    }

    _w6c_shuffleBeghouledBoard(chargeSun = false) {
      if (!this.isBeghouled || this.outcome) return false;
      if (chargeSun && !this.infSun) {
        const cost = Number(this.beghouledShuffleCost || 200);
        if (this._spendableSun() < cost) {
          this._playSfx("Play_Buzzer");
          this._showBanner((this.adviceStrings && this.adviceStrings.ADVICE_NOT_ENOUGH_SUN) || "Not enough currency!", "advice", 3.0);
          return false;
        }
        spendSun(this, cost);
      }
      const coords = [];
      const ids = [];
      for (let r = 0; r < ROWS; r++) {
        for (let c = 0; c < 8; c++) {
          if (this._w6c_isBeghouledCellBlocked(c, r)) continue;
          const p = this._w6c_getBeghouledBoardPlantAt(c, r);
          if (p) {
            coords.push({ col: c, row: r });
            ids.push(p.id);
            const idx = this.plants.indexOf(p);
            if (idx !== -1) this.plants.splice(idx, 1);
          }
        }
      }
      if (!coords.length) return false;
      this._w6c_shuffleInPlace(ids);
      for (let i = 0; i < coords.length; i++) {
        this.spawnPlant(ids[i], coords[i].col, coords[i].row, 1, false, false, false, true);
      }
      this.beghouledSelectedCell = null;
      this.beghouledHintTimer = 0;
      this.beghouledHintCells = null;
      this._playSfx("Play_UI_MiniGame_Beghouled_Shuffle");
      if (this._w6c_findRunsInMatrix(this._w6c_buildBeghouledIdMatrix()).length > 0) {
        this._w6c_resolveBeghouledCascades(0);
      }
      return true;
    }

    _w6c_fillBeghouledCrater(chargeSun = true) {
      if (!this.isBeghouled || this.outcome) return false;
      const idx = typeof this._h2_ensureGridIndex === "function" ? this._h2_ensureGridIndex() : null;
      let craterIdx = -1;
      for (let i = 0; i < (this.gridItems || []).length; i++) {
        const g = this.gridItems[i];
        if (!g || g.col < 0 || g.col >= 8) continue;
        const gm = idx && idx.byId ? idx.byId.get(String(g.id || "").toLowerCase()) : null;
        if (gm && gm.isCrater) {
          craterIdx = i;
          break;
        }
      }
      if (craterIdx < 0) return false;
      if (chargeSun && !this.infSun) {
        const cost = Number(this.beghouledCraterCost || 200);
        if (this._spendableSun() < cost) {
          this._playSfx("Play_Buzzer");
          this._showBanner((this.adviceStrings && this.adviceStrings.ADVICE_NOT_ENOUGH_SUN) || "Not enough currency!", "advice", 3.0);
          return false;
        }
        spendSun(this, cost);
      }
      const pitItem = this.gridItems[craterIdx];
      this.gridItems.splice(craterIdx, 1);
      this._playSfx("Play_UI_MiniGame_Beghouled_CraterRemove");
      if (this.beghouledPlantPool.length > 0 && !this._w6c_getBeghouledBoardPlantAt(pitItem.col, pitItem.row)) {
        const chosen = this.beghouledPlantPool[this._w6c_randInt(this.beghouledPlantPool.length)];
        this.spawnPlant(chosen, pitItem.col, pitItem.row, 1, false, false, false, true);
      }
      this._w6c_resolveBeghouledCascades(0);
      return true;
    }

    _w6c_triggerLevelVictory() {
      if (this.outcome || this.endLevelBag) return;
      evaluateEndOfLevelChallenges(this);
      if (this.challengeFailedReason) {
        this.playState = "lost";
        triggerObjectiveFail(this, "OBJECTIVE FAILED!", this.challengeFailedReason);
        return;
      }
      launchRewardBag(this);
      // Beghouled and I, Zombie still have units playing on the lawn, so their reward is taken at once
      if (this.isBeghouled || this.isIZombie) tapRewardBag(this);
      this.playState = "won";
      if (this.hooks && this.hooks.onHudUpdate) this.hooks.onHudUpdate();
    }

    // Editor (design mode): the selected wave's zombies. Walk-ins wait out on the sidewalk right of the lawn, at the
    // same place whether the camera looks there or not; ground ambushes stand on their own cells (user 2026-12-25).
    // Left click / drop adds, right click removes, dragging moves them (BoardInput, app.js).
    _buildSetupWaveQueue(list) {
      this._setupQueueList = list;
      const firstCol = COLS + 0.45;
      const step = 0.45;
      const perRow = Array.from({ length: ROWS }, () => []);
      const anyRow = [];
      const ambush = [];
      for (const pz of list) {
        if (!pz || !pz.id) continue;
        if (pz.ambush) ambush.push(pz);
        else if (pz.row >= 1 && pz.row <= ROWS) perRow[pz.row - 1].push(pz);
        else anyRow.push(pz);
      }
      // entries without a Row (the game picks a lane) stand in the emptiest rows
      for (const pz of anyRow) {
        let best = 0;
        for (let r = 1; r < ROWS; r++) if (perRow[r].length < perRow[best].length) best = r;
        perRow[best].push({ ...pz, anyRow: true });
      }
      const SHOWN = 8;
      this.setupQueueRows = []; // the "+n" badges (BoardRender)
      this.setupAmbushCells = [];
      const out = [];
      const stand = (pz, row, wx) => {
        const zcat = this.zombieMap.get(String(pz.id).toLowerCase()) || { id: pz.id, hp: 190, armorHp: 0, armorType: "" };
        this._getPam("zombie", zcat.id);
        this._getImg(`/api/asset/zombie/${zcat.id}.png`);
        const spz = this._makeStreetPreviewZombie(zcat, row, wx, pz.pf, pz.delay, (out.length * 0.37) % 3.0, pz.spec);
        spz.visualRow = row;
        spz.m_isStreetZombie = true;
        spz._queueRef = pz.ref || null;
        spz._queueAnyRow = Boolean(pz.anyRow);
        out.push(spz);
      };
      this.setupViewRight = VIEWPORT_SPACE.VIEWPORT_WIDTH - VIEWPORT_SPACE.ORIGIN_X; // the screen's edge at camera 0
      perRow.forEach((items, row) => {
        const xs = items.map((_, k) => LAWN_X + (firstCol + k * step) * CELL_W);
        for (let k = 0; k < Math.min(SHOWN, items.length); k++) stand(items[k], row, xs[k]);
        if (items.length) {
          this.setupQueueRows.push({ row, xs, shown: SHOWN, badgeX: LAWN_X + (firstCol + (SHOWN - 0.2) * step) * CELL_W });
        }
      });
      // ambushes stand on their cell, up to 4 of them side by side; one without a Row takes its column's emptiest row
      const cells = new Map();
      const taken = (col, row) => (cells.get(`${col},${row}`) || { count: 0 }).count;
      for (const pz of ambush) {
        const col = pz.ambush.col;
        let row = pz.row >= 1 && pz.row <= ROWS ? pz.row - 1 : -1;
        const free = row < 0;
        if (free) {
          row = 0;
          for (let r = 1; r < ROWS; r++) if (taken(col, r) < taken(col, row)) row = r;
        }
        let cell = cells.get(`${col},${row}`);
        if (!cell) cells.set(`${col},${row}`, cell = { col, row, count: 0 });
        const n = cell.count++;
        if (n < 4) stand(free ? { ...pz, anyRow: true } : pz, row, LAWN_X + (col + 0.5 + [0, 0.24, -0.24, 0.12][n]) * CELL_W);
      }
      this.setupAmbushCells = [...cells.values()];
      out.sort((a, b) => a.row - b.row || a.x - b.x);
      return out;
    }

    // The queued zombie under a board point. A zombie stands taller than its cell, so its head reaches into the row above.
    hitSetupQueue(wx, wy) {
      if (this.mode !== "setup") return null;
      let best = null;
      let bestScore = Infinity;
      for (const z of this.streetPreviewZombies || []) {
        if (!z._queueRef) continue;
        const dx = Math.abs(wx - z.x) / CELL_W;
        const ry = (wy - LAWN_Y) / CELL_H - z.row;
        if (dx > 0.4 || ry < -0.45 || ry >= 1) continue;
        const score = (ry < 0 ? 1 : 0) + dx;
        if (score < bestScore) {
          best = z;
          bestScore = score;
        }
      }
      return best;
    }

    syncEditorState(editorState) {
      this.editorRef = editorState;
      if (this.mode === "setup") {
        this._rebuildSetupPreview();
      }
    }

    /* ===================== STATE RESET & SETUP PREVIEW ===================== */
    _spawnStreetPreviewDinos(walkIn = true) {
      this.streetPreviewDinos = [];
      const st = this.state;
      if (!st || !Array.isArray(st.waves)) return;
      const seenTypes = new Set();
      const speciesEntries = [];
      for (let wi = 0; wi < st.waves.length; wi++) {
        const acts = (st.waves[wi] && Array.isArray(st.waves[wi].actions)) ? st.waves[wi].actions : [];
        for (let ai = 0; ai < acts.length; ai++) {
          const act = acts[ai];
          if (!act || act.objclass !== "DinoWaveActionProps") continue;
          const f = act.fields || {};
          const rawType = String(f.DinoType || "").trim();
          if (!rawType) continue;
          const spec = typeof this._h3_resolveDinoSpec === "function"
            ? this._h3_resolveDinoSpec(rawType, f.DinoWaveDuration || 0)
            : { dinoType: rawType, creatureClass: "", popAnim: "" };
          const key = String(spec.creatureClass || spec.dinoType || rawType).toLowerCase();
          if (seenTypes.has(key)) continue;
          seenTypes.add(key);
          speciesEntries.push({
            spec,
            prefRow: clamp(Math.round(Number(f.DinoRow ?? 2)), 0, ROWS - 1),
          });
          if (speciesEntries.length >= ROWS) break;
        }
        if (speciesEntries.length >= ROWS) break;
      }
      if (!speciesEntries.length) return;

      const usedRows = new Set();
      const fallbackRowOrder = [2, 1, 3, 0, 4];
      for (let idx = 0; idx < speciesEntries.length; idx++) {
        const entry = speciesEntries[idx];
        const spec = entry.spec;
        if (spec.popAnim) this._getPam("popanim", spec.popAnim);
        let row = entry.prefRow;
        if (usedRows.has(row)) {
          for (let ri = 0; ri < fallbackRowOrder.length; ri++) {
            if (!usedRows.has(fallbackRowOrder[ri])) {
              row = fallbackRowOrder[ri];
              break;
            }
          }
        }
        usedRows.add(row);
        const cCls = String(spec.creatureClass || "");
        let stopX = 1560;
        let startX = 1560;
        let enterClip = "enter";
        let enterDur = 1.5;
        let idleClips = ["idle"];
        let idleFrames = [60];
        if (cCls === "DinosaurRaptor") {
          stopX = 1556 + (idx % 2) * 32;
          startX = walkIn ? (1855 + idx * 44) : stopX;
          enterClip = "walk_left";
          enterDur = walkIn ? ((startX - stopX) / 128.0) : 0;
          idleClips = ["idle_left"];
          idleFrames = [30];
        } else if (cCls === "DinosaurStegosaurus") {
          stopX = 1535;
          startX = stopX;
          enterClip = "head_enter";
          enterDur = 146.0 / 30.0;
          idleClips = ["idle_head1", "idle_head2", "idle_head3", "idle_head"];
          idleFrames = [137, 98, 98, 101];
        } else if (cCls === "DinosaurTyrannosaurus") {
          stopX = 1565;
          startX = stopX;
          enterClip = "enter";
          enterDur = 51.0 / 30.0;
          idleClips = ["idle", "idle2", "idle3"];
          idleFrames = [29, 29, 60];
        } else if (cCls === "DinosaurAnkylosaurus") {
          stopX = 1602;
          startX = walkIn ? 1676 : stopX;
          enterClip = "enter";
          enterDur = 84.0 / 30.0;
          idleClips = ["idle_1", "idle_2", "idle_"];
          idleFrames = [87, 69, 69];
        } else if (cCls === "DinosaurPterodactyl") {
          stopX = 1556;
          startX = walkIn ? 1632 : stopX;
          enterClip = "enter_idle";
          enterDur = 36.0 / 30.0;
          idleClips = ["idle_1", "idle_2", "idle_3", "idle_4"];
          idleFrames = [180, 120, 92, 124];
        }

        this.streetPreviewDinos.push({
          id: spec.id || "",
          dinoType: spec.dinoType || "",
          creatureClass: cCls,
          animRigClass: spec.animRigClass || "",
          popAnim: spec.popAnim || "",
          artCenter: (spec.sheet && spec.sheet.ArtCenter) || spec.artCenter || null,
          sheet: spec.sheet || {},
          row,
          x: startX,
          startX,
          stopX,
          delay: walkIn ? (idx * 0.42) : 0,
          visible: !walkIn,
          phase: walkIn ? "walk_in" : "idle",
          phaseElapsed: walkIn ? 0 : ((idx * 0.53) % 1.4),
          elapsed: 0,
          enterClip,
          enterDur,
          idleClips,
          idleFrames,
          _idleSeqIdx: 0,
          clip: walkIn ? enterClip : idleClips[0],
          facingRight: false,
          isStreetPreview: true,
        });
      }
      this.streetPreviewDinos.sort((a, b) => a.row - b.row);
    }

    // GridItem::vfunc_20 @ 0x806550: degenerate HitRect (64 + HitRectOffsetWidth <= 0, e.g. gravestone_tutorial -200 -> -136)
  // cannot be directly targeted or collided by straight/homing/lobbed projectiles, only damaged by radial splash / AoE.
  _canDirectHitGridItem(g) {
    if (!g || !g.destructible || (typeof g.hp === "number" && g.hp <= 0)) return false;
    if (g.hasDirectHitRect === false) return false;
    const lowId = String(g.id || "").trim().toLowerCase();
    if (lowId === "gravestone_tutorial") return false;
    const props = g.props || (g.obb && g.obb.props && g.obb.props.objdata) || null;
    if (props) {
      if (64 + Math.trunc(Number(props.HitRectOffsetWidth || 0)) <= 0) return false;
      if (Math.abs(Math.trunc(Number(props.HitRectOffsetX || 0))) >= 1000) return false;
    }
    return true;
  }

  resetWithState(editorState) {
      // a level that is loaded, restarted or left starts unpaused and without anything of the battle before it
      this.paused = false;
      for (const field of BATTLE_LEFTOVERS) delete this[field];
      if (window.PvZ2Audio && typeof window.PvZ2Audio.stopAllSfx === "function") {
        window.PvZ2Audio.stopAllSfx(0.015);
      }
      this._playedOutcomeStinger = "";
      this._musicWavePhase = "";
      this._musicLastWave = -1;
      this._musicNextHuge2 = false;
      this._musicSession = (this._musicSession || 0) + 1;
      this._ambientGroanTimer = 3.5;
      this._ambientGroanActive = false;
      this._playedObjectivesPopupSfx = false;
      this._playedIntroPanSfx = false;
      this._playedOutroPanSfx = false;
      this._readySfxStep = 0;
      this.editorRef = editorState || this.editorRef;
      this.state = this._h1_buildSimStateView(this.editorRef);

      this.time = 0;
      // Board ctor a9a870 zeroes +0x120 (battle-start TimeMgr stamp).
      this._nativeBattleStartTime = 0;
      this.seedPackets = [];
      this.plants = [];
      this.zombies = [];
      this.dyingZombies = [];
      this.protectorShields = [];
      this.mowedZombies = [];
      this.pendingWaveSpawns = [];
      this.pendingAmbushActions = [];
      this.activeFrostWinds = [];
      this.hurrikaleWaves = [];
      this.activeDinos = [];
      this.setupPreviewDinos = [];
      this.setupPreviewPortals = [];
      this.streetPreviewDinos = [];
      // ZombieChickenFarmer / ZombieWeaselHoarder critter streams belong to the board of the level that released them;
      // a stream left running kept spawning chickens / weasels into the restarted level
      this._activeCritterStreams = [];
      // The 80s jam and Boombox override belong to the previous battle. Its stage lights fade out on this.time,
      // which restarts at 0, so a kept fade start would hold the old genre's lights on the new level
      this.activeJam = "";
      this._jamEnvPrevJam = "";
      this._jamEnvStartTime = 0;
      this._pfFullWarnedAt = undefined;
      this._nativeBoardShakes=[];
      this._nativeBoardShakeOffset=null;
      this._r4ActiveJamCond = "";
      this._boomboxOverrideDepth = 0;
      this._jamBeforeBoombox = undefined;
      this.activeTideWave = null;
      this.streetPreviewZombies = [];
      this.projectiles = [];
      this.splats = [];
      this.trapFires = [];
      this._getPam("popanim", "POPANIM_EFFECTS_DIRT_SPAWN_GRASS");
      this._getPam("popanim", "POPANIM_EFFECTS_DIRT_SPAWN_DIRT");
      this._getPam("popanim", "POPANIM_EFFECTS_DIRT_SPAWN_PIRATE");
      this._getPam("popanim", "POPANIM_EFFECTS_DIRT_SPAWN_FUTURE");
      this.gridItems = [];
      this.decorGridItems = [];
      this.deadPlantGraveyard = [];
      this.enlightenTimer = 0;
      this.suns = [];
      this.groundCoins = [];
      this.pfDrops = [];
      this.flyingCoins = [];
      this.flyingPfDrops = [];
      this.fx = [];
      this.partDrops = [];
      this.explosions = [];
      this.bossRockets = [];
      this._nativeOrbitalFlames = [];
      this._nativeBossFireballs = [];
      this.bossDebris = [];
      this.crushedPlants = [];
      this.mowers = [];
      this.selectedSeedIdx = -1;
      this.isDraggingSeedPacket = false;
      this.toolMode = null;
      this.aimingArtilleryPlant = null;
      this.outcome = null;
      this.endLevelBag = null;
      resetSpawnLanes(this);
      this.lastKilledZombiePos = null;
      this.powerPlantCount = 0;
      this.loseZombie = null;
      this.loseElapsed = 0;
      this._objectiveLossRecovery = null;
      this.bannerText = "";
      this.bannerKind = "advice";
      this.bannerTimer = 0;
      this.bannerDuration = 2.8;

      this.sunProducedTotal = 0;
      this.sunUsedTotal = 0;
      this.sunHoldoutTimer = 0;
      this.sunHoldoutAchieved = false;
      this.plantsLostCount = 0;
      this._lossPrevPlants = null;
      this._lossPrevPads = 0;
      this._objectiveDone = new Set();
      this.mowersLostCount = 0;
      this.pfUsedCount = 0;
      this.scoreTotal = 0;
      this._scoredGraves = 0;
      this.zombieConditionsApplied = 0;
      this.recentKillTimestamps = [];
      this.killInTimeAchieved = false;
      this.defeatedByType = {};
      this.defeatedTypeNames = {};
      this.destroyedGridByType = {};
      this.flowerTrampled = false;
      this.challengeFailedReason = "";
      this.failFocusPoint = null;
      this.showObjectivePopup = false;
      this.objectiveIntroTimer = 0;
      this._objHudHitRect = null;
      this._objFade = null;
      this.offLawnSimGrids = [];
      this._initialEndangeredCount = 0;

      if (!this.state) return;

      const meta = this.state.meta || {};
      const metaFields = meta.fields || {};
      // A Danger Room level (LevelDefinition.IsDangerRoom, set by every <WORLD>_DANGERROOM level). The run's state
      // comes from the editor's run screen (dangerRoomRun); without it the level plays on its own.
      this.isDangerRoom = Boolean(metaFields.IsDangerRoom);
      // the Danger Room level number picks the music (StageModule, sub_81fdd8 reading DangerRoomInfo sub_12443f4)
      this.endlessLevelIndex = this.isDangerRoom ? Number(meta.levelNumber || 1) : undefined;
      // only in a battle of the level the run screen generated (editorRef is that very state)
      const drRun =
        this.isDangerRoom && this.mode === "battle" && this.dangerRoomRun && this.dangerRoomRun.state === this.editorRef
          ? this.dangerRoomRun
          : null;
      const ch = this.state.challenges || {};
      this.stageId = meta.stage || this._defaultStageId || "";
      if (this.stageId) this._getImg(`/api/asset/stage/${this._stageArtId()}.jpg?native=1&v=${ASSET_VER}`);

      const mut = this.state.mutators || {};
      const catalogMaxSun = Number((this.catalog && this.catalog.solsticeRules && this.catalog.solsticeRules.maxSunCurrency) || 9900);
      this.maxSunCurrency = (typeof mut.maxSunOverride === "number" && mut.maxSunOverride > 0)
        ? mut.maxSunOverride
        : catalogMaxSun;

      const isLastStand = Boolean(ch.lastStand);
      const lsExtraSun = isLastStand ? Number(ch.lastStandAdditionalSun || 0) : 0;
      const baseStartSun = (isLastStand && ch.lastStandStartingSun !== null && ch.lastStandStartingSun !== undefined)
        ? (Number(ch.lastStandStartingSun) + lsExtraSun)
        : Number(meta.startingSun ?? 100);
      const allowBonusSun =
        this.bonusStartingSun !== false &&
        metaFields.AddBonusStartingSun !== false &&
        !isLastStand &&
        this.state.seedBank.mode !== "conveyor";
      const sunMediumRec = this.collectableMap ? this.collectableMap.get("sun_medium") : null;
      const bonusSunVal = Number((sunMediumRec && sunMediumRec.props && sunMediumRec.props.SunValue) ?? 25);
      // Sun Bonus (starting_sun_lvl1) and Sun Boost (startingsun2) each bank one more medium sun at the start
      const bonusSunCount = (this._hasAccountUpgrade("starting_sun_lvl1") ? 1 : 0) + (this._hasAccountUpgrade("startingsun2") ? 1 : 0);

      this.sun = clamp(
        baseStartSun + Number(mut.startSunModifier || 0) + (allowBonusSun ? bonusSunVal * bonusSunCount : 0),
        0,
        this.maxSunCurrency || 19900
      );
      this._sunDisp = this.sun;
      this._sunSeen = this.sun;
      this._sunRollLeft = 0;
      this._sunTarget = this.sun; // left at the old battle's total, the bank rolled back to it after a restart
      this._coinDisp = this.coins || 0;
      this.m_coinRoll = null;
      this.restartConfirmOpen = false;
      this.exitConfirmOpen = false;
      this.objectivesDismissed = false;
      this.objectivesFadeElapsed = 0;
      this.winWhiteElapsed = 0;
      this.winObjectivesResult = false;
      this.winTravelLogOpen = false;
      this.travelLogTab = "main";
      this.loseZenGardenOpen = false;
      this.chooserZenGardenOpen = false;
      this.chooserAlmanacOpen = false;
      this.challengeViolatedPreStart = false;
      this.flowerFadeTimer = 0;
      this._flagRise = null;

      const rawStartPf = (typeof mut.startingPfOverride === "number" && mut.startingPfOverride >= 0)
        ? mut.startingPfOverride
        : ((isLastStand && ch.lastStandStartingPlantfood !== null && ch.lastStandStartingPlantfood !== undefined)
          ? Number(ch.lastStandStartingPlantfood)
          : Number(meta.startingPlantfood ?? 0));
      const baseStartPf = Math.max(0, rawStartPf);
      const pfCapBase = this._profilePlantFoodSlots();
      this.maxPlantFood = this._plantFoodUnlocked() ? clamp(Math.max(pfCapBase, baseStartPf), 3, 5) : 0;
      this.plantFood = this._plantFoodUnlocked() ? baseStartPf : 0;
      if (drRun) {
        // DangerRoomModule::vfunc_18 (0x13e1358) sets the carried Plant Food (sub_aa390c clamps to the slots), then
        // the picked card adds its own (sub_d6b648: plant food cards +1..+3, sun cards +200..+600 via sub_aa4070)
        this.plantFood = clamp(Number(drRun.plantFood || 0) + Number(drRun.rewardPlantFood || 0), 0, this.maxPlantFood);
        this.sun = Math.min(this.maxSunCurrency || 19900, this.sun + Number(drRun.rewardSun || 0));
        this._sunDisp = this.sun;
        this._sunSeen = this.sun;
        this._sunTarget = this.sun;
      }
      this.isWhackAZombie = Boolean(this.state.whackModule || metaFields.IsWhackAZombie);
      this.whackConfig = this.state.whackModule || null;
      this.swappingEscapeRoot = null;

      this.stageInfo = this._resolveStageInfo();
      this._promoteStageModuleToLevelStage();
      if (this.m_stageModule) {
        if (typeof this.m_stageModule.initObject === "function") this.m_stageModule.initObject(this);
        if (typeof this.m_stageModule.resetModuleRuntimeState === "function") this.m_stageModule.resetModuleRuntimeState(this);
        if (typeof this.m_stageModule.ensureStageBackgroundTextures === "function") this.m_stageModule.ensureStageBackgroundTextures(this);
      }
      this._stageMusicResolvedStageId = "";
      // TideModule::vfunc_17 (0x80a304): the sea starts at StartingWaveLocation columns from the right
      if (typeof this.state.tideStartingWaveLocation === "number") {
        initTide(this, this.state.tideStartingWaveLocation);
      } else {
        initTide(this, null);
        this.tideCol = this.stageInfo.isTideStage ? 4 : 99;
      }

      if (this.state.sunBombModuleConfig) {
        this.sunBombProps = { ...this.sunBombProps, ...this.state.sunBombModuleConfig };
      }
      if (this.state.victoryOutroConfig) {
        this.victoryOutroProps = this.state.victoryOutroConfig;
      }

      const parkedScreenX = Math.round((this.engineBoard && this.engineBoard.mowerParkedScreenX) ?? (LAWN_X - 0.5 * CELL_W));
      const defaultEntryDur = Number((this.engineBoard && this.engineBoard.mowerEntryAnimDuration) ?? 2.5);
      const defaultExplodeX = Number((this.engineBoard && this.engineBoard.mowerExplodeAtGridX) ?? -1);

      this.mowerPopAnim = this._defaultMowerPopAnim || "POPANIM_MOWERS_MOWER_TUTORIAL";
      this._mowerEntryStarted = false;
      this.manualMowerLaunchesRem = this._hasAccountUpgrade("manual_mowers_1") ? 1 : 0;
      const mowerSpawnOv = mut.mowerSpawnOverride || "";
      const mowersDisabledByMutator = mowerSpawnOv === "none" || Boolean(metaFields.IsVasebreaker);
      let inlineMowerSpec = null;
      if (this._h1_isObj(meta.mowers)) {
        const mwOd = meta.mowers.objdata || meta.mowers;
        inlineMowerSpec = {
          popAnim: mwOd.MowerPopAnim || "",
          entryAnimDuration: typeof mwOd.EnterBoardAnimDuration === "number" ? mwOd.EnterBoardAnimDuration : defaultEntryDur,
          unlimitedMowers: Boolean(mwOd.UnlimitedMowers),
          explodeAtGridX: typeof mwOd.MowerExplodeAtGridX === "number" ? mwOd.MowerExplodeAtGridX : defaultExplodeX,
          idleAnimWeights: Array.isArray(mwOd.IdleAnimWeights) ? mwOd.IdleAnimWeights : null,
          activatedAudioEvent: mwOd.MowerActivatedAudioEvent || "Play_Lawn_Lawnmower",
        };
      }
      const runtimeMowerSpec = mowersDisabledByMutator
        ? null
        : (typeof meta.mowers === "string" && meta.mowers
          ? this.mowerMap.get(meta.mowers)
          : (inlineMowerSpec || (this.mode === "battle" && !meta.stage && !ch.removeMowers ? this._defaultStandardMowerSpec : null)));
      if (!mowersDisabledByMutator && (meta.mowers || runtimeMowerSpec)) {
        const mSpec = runtimeMowerSpec;
        if (mSpec && mSpec.popAnim) this.mowerPopAnim = mSpec.popAnim;
        this.mowerEntryDur = (mSpec && mSpec.entryAnimDuration) || defaultEntryDur;
        this.mowerUnlimited = Boolean((mSpec && mSpec.unlimitedMowers) || mowerSpawnOv === "infinite");
        this.mowerExplodeCol = (mSpec && typeof mSpec.explodeAtGridX === "number") ? mSpec.explodeAtGridX : defaultExplodeX;
        this.mowerIdleWeights = (mSpec && Array.isArray(mSpec.idleAnimWeights) && mSpec.idleAnimWeights.length) ? mSpec.idleAnimWeights : null;
        this.mowerAudioEvent = (mSpec && mSpec.activatedAudioEvent) || "Play_Lawn_Lawnmower";
        this._getPam("popanim", this.mowerPopAnim);
        for (let r = 0; r < ROWS; r++) {
          this.mowers.push({
            row: r,
            x: parkedScreenX,
            parkX: parkedScreenX,
            entryOffsetY: 0,
            hiddenPreStart: this.mode === "battle",
            entering: false,
            entryDelay: (ROWS - 1 - r) * 0.10,
            entryElapsed: 0,
            entryDur: Math.max(0.6, this.mowerEntryDur - 0.56),
            holdCharge: 0,
            holding: false,
            idleClip: "idle",
            idleTimer: 2.0 + r * 0.35,
            respawnTimer: 0,
            regenOnce: mowerSpawnOv === "regen_once",
            active: false,
            used: false,
            activeTime: 0,
          });
        }
      }
      // LawnMowerModule::vfunc_18 (0x13b8060): in a run, a row has its mower only while its bit of DangerRoomInfo.l
      // is set (sub_d6b99c); the others start already used
      if (drRun && Array.isArray(drRun.mowerRows)) {
        for (const m of this.mowers) {
          if (!drRun.mowerRows[m.row]) {
            m.used = true;
            m.hiddenPreStart = false;
          }
        }
      }

      const effSunDropperRef = mut.sunDropperOverride !== null && mut.sunDropperOverride !== undefined
        ? mut.sunDropperOverride
        : meta.sunDropper;
      const isNoSunDropperRef = !effSunDropperRef || String(effSunDropperRef).toLowerCase() === "nosundropper";
      this.skySunEnabled = !isNoSunDropperRef && !meta.noSunDropper && !metaFields.SuppressSunSpawn;
      // Board ctor 0xa9a2cc initializes the sky collectable string +0x3c0 to "sun".
      this.skyCollectableType = "sun";
      this._snowieSundropperDisabled = false;
      let sd = null;
      if (typeof effSunDropperRef === "string" && effSunDropperRef) {
        sd = this.sunDropperMap.get(effSunDropperRef) || null;
      } else if (this._h1_isObj(effSunDropperRef)) {
        const sdOd = effSunDropperRef.objdata || effSunDropperRef;
        sd = {
          // SunDropperProperties +0x7c, default 0; a negative value waits the normal countdown (sub_77e8f8)
          initialDelay: typeof sdOd.InitialSunDropDelay === "number" ? sdOd.InitialSunDropDelay : 0,
          baseInterval: typeof sdOd.SunCountdownBase === "number" ? sdOd.SunCountdownBase : 4.25,
          countdownRange: typeof sdOd.SunCountdownRange === "number" ? sdOd.SunCountdownRange : 2.75,
          increasePerSun: typeof sdOd.SunCountdownIncreasePerSun === "number" ? sdOd.SunCountdownIncreasePerSun : 0.1,
          interval: typeof sdOd.SunCountdownMax === "number" ? sdOd.SunCountdownMax : 9.5,
        };
      }
      if (!sd) {
        sd = {
          initialDelay: 1.5,
          baseInterval: 4.25,
          countdownRange: 2.75,
          increasePerSun: 0.1,
          interval: 9.5,
        };
      }
      this.skySunDropCount = 0;
      this._nativeSkySunDeadline=null;
      this.skySunBaseInterval = typeof sd.baseInterval === "number" ? sd.baseInterval : 4.25;
      this.skySunRange = Number(sd.countdownRange || 0);
      this.skySunIncPerSun = sd.increasePerSun ?? 0.1;
      this.skySunMaxInterval = typeof sd.interval === "number" ? sd.interval : 9.5;
      const firstSunDelay = typeof sd.initialDelay === "number" ? sd.initialDelay : 1.5;
      this.skySunFirstDelay = firstSunDelay;
      this.skySunTimer = firstSunDelay >= 0
        ? firstSunDelay
        : Math.fround(Math.min(Math.fround(this.skySunBaseInterval),Math.fround(this.skySunMaxInterval))+nativeFloatRange(this,0,this.skySunRange));
      this.skySunInterval = this.skySunBaseInterval;

      this.mold = this.state.lawn.mold || Array.from({ length: ROWS }, () => Array(COLS).fill(0));
      this.plankRows = Array.isArray(this.state.lawn.plankRows)
        ? this.state.lawn.plankRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS)
        : (this.stageInfo && this.stageInfo.isPirateStage ? [] : [0, 1, 2, 3, 4]);
      const railcartType = this.state.lawn.railcartType || this.stageInfo.railcartDefaultTypeName || this._defaultRailcartType || "";
      this._rebuildRailState(this.state.lawn.rails, this.state.lawn.carts, railcartType, false);
      this.tierUpgradeModal = null;
      this.flyingChooserCards = [];
      this.offLawnSimGrids = (this.state.lawn.offLawnSimGrids || []).map((og) => ({ ...og }));
      resetOffLawnObjective(this, this.state.offLawnShooters, this.state.offLawnHiddenPlants);
      this.decorGridItems = (this.state.lawn.decorGridItems || []).map((d) => {
        if (d.popAnim) this._getPam("popanim", d.popAnim);
        return { ...d };
      });

      for (const g of this.state.lawn.gridItems || []) {
        this.spawnGridItem(g.id, g.col, g.row, { keepExisting: true }); // sub_aa230c: see _rebuildSetupPreview
      }
      for (const p of this.state.lawn.plants || []) {
        if (this.spawnPlant(p.id, p.col, p.row, p.tier || 1, !!p.frozen, !!p.endangered, false, true) && this.plants.length) {
          const lastP = this.plants[this.plants.length - 1];
          if(p._nativeProtectedPlantPassThrough)setNativePlantCollisionPassThrough(lastP,true);
          const pCat = this.plantMap && this.plantMap.get(String(p.id || "").toLowerCase());
          if (lastP && pCat && pCat.extraProps && !lastP.extraProps) lastP.extraProps = pCat.extraProps;
        }
      }
      for (const iz of this.state.initialZombies || []) {
        // InitialZombiePlacer (0x125a018): x = 232 + 64 * GridX, y = 222 + 76 * GridY, off the lawn too
        const zx = LAWN_X + (iz.col + 0.5) * CELL_W;
        const spawnedZ = this.spawnZombie(iz.id, iz.row, zx, false, { allowOffLawnRow: iz.row < 0 || iz.row >= ROWS });
        if (spawnedZ && (iz.col < 0 || iz.col >= COLS || iz.row < 0 || iz.row >= ROWS)) spawnedZ._placedOffLawn = true;
        // sub_125a018 (0x125a018): any condition but -1 goes through sub_c40cc0 with a duration of FLT_MAX
        if (spawnedZ && iz.condition && this._applyZombieCondition) {
          this._applyZombieCondition(spawnedZ, String(iz.condition).toLowerCase(), 3.4028234663852886e38);
        }
      }
      beginLawnSetup(this);
      this._initialEndangeredCount = Math.max(
        Number(ch.protectPlantCount || 0),
        this.plants.filter((p) => p.endangered).length + (this.state.offLawnProtectedPlants || []).length
      );

      this._buildSeedPacketsFromState(this.state);
      if (this.mode === "battle") {
        this._w6c_initSpecialLevelState(this.state);
      }
      this._buildRuntimeWaves();

      this.currentWaveIdx = -1;
      this.hugeWaveAnnounced = false;
      // a level that leaves these out gets DefaultWaveManagerProperties (18 s, 6 s on a conveyor), see WaveManager
      const waveDefs = (this.catalog && this.catalog.classDefaults && this.catalog.classDefaults.WaveManagerProperties) || {};
      if (typeof mut.firstWaveSecsOverride === "number" && mut.firstWaveSecsOverride >= 0) {
        this.waveCountdown = mut.firstWaveSecsOverride;
      } else if (this.seedMode === "conveyor") {
        this.waveCountdown = Number(this.state.waveConfig.firstWaveConveyorSecs ?? waveDefs.ZombieCountdownFirstWaveConveyorSecs ?? 6);
      } else {
        this.waveCountdown = Number(this.state.waveConfig.firstWaveSecs ?? waveDefs.ZombieCountdownFirstWaveSecs ?? 18);
      }
      // level start (0x8d0a5c) sets the wave start time 4 s before the countdown's end, so the 4 s floor ends with it
      this.waveElapsed = 4 - this.waveCountdown;
      this.waveTriggerHpPct = this._rollNextWaveHpThreshold();
      this.currentWaveMaxHp = 0;
      this.currentWaveHpThreshold = 0;
      this.currentWaveSpawnedHp = 0;
      this.currentWavePlannedHp = 0;

      if (this.mode === "battle") {
        const introSpec = (meta.introModule && this.introModulesMap && this.introModulesMap[meta.introModule]) ||
          this._defaultIntroSpec || {
            panStartOffset: 78,
            panEndOffset: 468,
            panRightDuration: 1.5,
            panLeftDuration: 1.5,
            skipShowingStreet: false,
          };
        // Camera stops of StandardLevelIntro (sub_9e6604), see computeIntroCamera. The OBB PanStartOffset /
        // PanEndOffset are not what sub_9e6298 uses.
        const introCam = computeIntroCamera();
        const skipStreet = !!introSpec.skipShowingStreet;
        this.introStartCamX = skipStreet ? 0 : introCam.startX;
        this.introStreetCamX = skipStreet ? 0 : introCam.streetX;
        this.introChooserCamX = skipStreet ? 0 : introCam.chooserX;
        this.introHoldDur = 0;
        // PanRightDuration to the street; then 1.5 s back to the chooser, or (no chooser) a 0.1 s beat and
        // PanLeftDuration back to the lawn.
        this.introPanDur = skipStreet ? 0.01 : Math.max(0.1, Number(introSpec.panRightDuration ?? 1.5));
        this.introMidDur = skipStreet ? 0.05 : 1.5;
        this.introStreetHoldDur = (skipStreet || this.seedMode === "chooser") ? 0 : 0.1;
        this.introSummaryDur = 0;
        this.introReturnDur = Math.max(0.05, Number(introSpec.panLeftDuration ?? 1.5));
        if (this._hasSpecialLevelObjectives()) {
          this.battlePhase = "objectives_modal";
        } else {
          this.battlePhase = "intro_pan";
        }
        this.introElapsed = 0;
        this.levelTitleElapsed = this.battlePhase === "intro_pan" ? 0 : null;
        this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_OBJECTIVE_CARD_LEFT.png");
        this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_OBJECTIVE_CARD_MID.png");
        this._getImg("/api/asset/ui/IMAGE_UI_PAUSEMENU_OBJECTIVE_CARD_RIGHT.png");
        this._getImg("/api/asset/ui/IMAGE_UI_GENERIC_STAR_ICON.png");
        this._getImg("/api/asset/ui/IMAGE_UI_GAMEOVER_FAIL_SCREEN_BRAIN_ONLY.png");
        this.chooserOutElapsed = 0;
        this.chooserOutHoldDur = 0.80;
        this.chooserOutDur = 0.90;
        this.chooserViewingLawn = false;
        this.chooserSlide = 0;
        this.chooserSlideTarget = 0;
        this.seedBankSlide = 0;
        this.seedBankSlideTarget = 0;
        this.hudSlide = 0;
        this.hudSlideTarget = 0;
        this.pauseAnimProg = this.paused ? 1 : 0;
        this.winElapsed = 0;
        this.chooserScroll = 0;
        this.chooserScrollVel = 0;
        this.tierUpgradeModal = null;
        this.cameraX = this.introStartCamX;
        this.cameraTargetX = this.introStartCamX;
        if (this.seedMode === "chooser") {
          this._buildChooserPool(this.state);
        }
        this._buildBattleStreetPreview();
      } else {
        this.battlePhase = "playing";
        this.chooserSlide = 1;
        this.chooserSlideTarget = 1;
        this.seedBankSlide = 1;
        this.seedBankSlideTarget = 1;
        this.hudSlide = 1;
        this.hudSlideTarget = 1;
        this.pauseAnimProg = 0;
        this.winElapsed = 0;
        this._rebuildSetupPreview();
      }
      if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
    }

    _hasAccountUpgrade(key) {
      return Boolean(this.accountUpgrades && this.accountUpgrades[key]);
    }

    // Seed slots when the level does not fix the count: 6 + Additional Seed Slot (7_slots) + Extra Seed Slot (seedslot2)
    _profileSeedSlots() {
      return 6 + (this._hasAccountUpgrade("7_slots") ? 1 : 0) + (this._hasAccountUpgrade("seedslot2") ? 1 : 0);
    }

    // The 10-10 cup (upgrade_pf_unlock -> feature world_trophy_modern) unlocks Plant Food. Before it (user-verified in the
    // mod) Plant Food does not exist: no bank on the HUD, no leaves from zombies / graves / plants, no carrier glow, no use
    _plantFoodUnlocked() {
      return this._hasAccountUpgrade("world_trophy_modern");
    }

    // Plant Food bank: 3 + Plant Food Boost / Bonus (pf_slots_lvl1, pf_slots_lvl2)
    _profilePlantFoodSlots() {
      const extra = (this._hasAccountUpgrade("pf_slots_lvl1") ? 1 : 0) + (this._hasAccountUpgrade("pf_slots_lvl2") ? 1 : 0);
      return clamp(Number(this.profilePlantFoodSlots) || (3 + extra), 3, 5);
    }

    // Share of a plant's sun cost the shovel gives back: 25% per shovel upgrade, or the level's SunRefundRatio when higher
    _profileShovelRefundRatio() {
      const ch = (this.state && this.state.challenges) || {};
      const fields = (this.state && this.state.meta && this.state.meta.fields) || {};
      const levelRatio = Number(ch.sunRefundRatio ?? fields.SunRefundRatio ?? 0) || 0;
      const shovelUps = ["sunshovel_lvl1", "sunshovel_lvl2"].filter((k) => this._hasAccountUpgrade(k)).length;
      return clamp(Math.max(levelRatio, 0.25 * shovelUps), 0, 1);
    }

    _rebuildSetupPreview() {
      if (!this.editorRef) return;
      const st = this._h1_buildSimStateView(this.editorRef);
      if (!st) return;
      this.state = st;

      const meta = st.meta || {};
      const ch = st.challenges || {};
      this.stageId = meta.stage || this._defaultStageId || "";
      if (this.stageId) this._getImg(`/api/asset/stage/${this._stageArtId()}.jpg?native=1&v=${ASSET_VER}`);

      const mut = st.mutators || {};
      const isLastStand = Boolean(ch.lastStand);
      const lsExtraSun = isLastStand ? Number(ch.lastStandAdditionalSun || 0) : 0;
      const baseStartSun = (isLastStand && ch.lastStandStartingSun !== null && ch.lastStandStartingSun !== undefined)
        ? (Number(ch.lastStandStartingSun) + lsExtraSun)
        : Number(meta.startingSun ?? 100);
      this.sun = Math.max(0, baseStartSun + Number(mut.startSunModifier || 0));
      const baseStartPf = Math.max(0, (typeof mut.startingPfOverride === "number" && mut.startingPfOverride >= 0)
        ? mut.startingPfOverride
        : ((isLastStand && ch.lastStandStartingPlantfood !== null && ch.lastStandStartingPlantfood !== undefined)
          ? Number(ch.lastStandStartingPlantfood)
          : Number(meta.startingPlantfood ?? 0)));
      this.plantFood = this._plantFoodUnlocked() ? baseStartPf : 0;
      const pfCapBase = this._profilePlantFoodSlots();
      this.maxPlantFood = this._plantFoodUnlocked() ? clamp(Math.max(pfCapBase, baseStartPf), 3, 5) : 0;

      this.stageInfo = this._resolveStageInfo();
      this._promoteStageModuleToLevelStage();
      if (this.m_stageModule) {
        if (typeof this.m_stageModule.initObject === "function") this.m_stageModule.initObject(this);
        if (typeof this.m_stageModule.resetModuleRuntimeState === "function") this.m_stageModule.resetModuleRuntimeState(this);
        if (typeof this.m_stageModule.ensureStageBackgroundTextures === "function") this.m_stageModule.ensureStageBackgroundTextures(this);
      }
      this._stageMusicResolvedStageId = "";
      if (typeof st.tideStartingWaveLocation === "number") {
        initTide(this, st.tideStartingWaveLocation);
      } else {
        initTide(this, null);
        this.tideCol = this.stageInfo.isTideStage ? 4 : 99;
      }

      const parkedScreenX = Math.round((this.engineBoard && this.engineBoard.mowerParkedScreenX) ?? (LAWN_X - 0.5 * CELL_W));
      this.mowers = [];
      this.mowerPopAnim = this._defaultMowerPopAnim || "POPANIM_MOWERS_MOWER_TUTORIAL";
      if (meta.mowers && mut.mowerSpawnOverride !== "none") {
        const mSpec = typeof meta.mowers === "string"
          ? this.mowerMap.get(meta.mowers)
          : (this._h1_isObj(meta.mowers) ? { popAnim: (meta.mowers.objdata || meta.mowers).MowerPopAnim || "" } : null);
        if (mSpec && mSpec.popAnim) this.mowerPopAnim = mSpec.popAnim;
        this._getPam("popanim", this.mowerPopAnim);
        for (let r = 0; r < ROWS; r++) {
          this.mowers.push({ row: r, x: parkedScreenX, parkX: parkedScreenX, active: false, used: false, activeTime: 0 });
        }
      }

      this.mold = st.lawn.mold || Array.from({ length: ROWS }, () => Array(COLS).fill(0));
      this.plankRows = Array.isArray(st.lawn.plankRows)
        ? st.lawn.plankRows.map((r) => Number(r)).filter((r) => r >= 0 && r < ROWS)
        : (this.stageInfo && this.stageInfo.isPirateStage ? [] : [0, 1, 2, 3, 4]);
      const railcartType = st.lawn.railcartType || this.stageInfo.railcartDefaultTypeName || this._defaultRailcartType || "";
      this._rebuildRailState(st.lawn.rails, st.lawn.carts, railcartType, false);
      this.decorGridItems = (st.lawn.decorGridItems || []).map((d) => {
        if (d.popAnim) this._getPam("popanim", d.popAnim);
        return { ...d };
      });

      this.gridItems = [];
      for (const g of st.lawn.gridItems || []) {
        // sub_aa230c -> sub_aa2550: nothing already on the cell goes away, so the I, Zombie levels' five sun generators of
        // one cell are five
        this.spawnGridItem(g.id, g.col, g.row, { keepExisting: true });
      }
      this.offLawnSimGrids = (st.lawn.offLawnSimGrids || []).map((og) => ({ ...og }));
      resetOffLawnObjective(this, st.offLawnShooters, st.offLawnHiddenPlants);

      const prevOffsets = new Map(this.plants.map((p) => [`${p.col}:${p.row}:${p.id}`, p.animOffset]));
      this.plants = [];
      for (const p of st.lawn.plants || []) {
        const created = this.spawnPlant(p.id, p.col, p.row, p.tier || 1, !!p.frozen, !!p.endangered, false, true);
        if (created && this.plants.length) {
          const last = this.plants[this.plants.length - 1];
          if(p._nativeProtectedPlantPassThrough)setNativePlantCollisionPassThrough(last,true);
          const k = `${p.col}:${p.row}:${p.id}`;
          if (prevOffsets.has(k)) last.animOffset = prevOffsets.get(k);
        }
      }

      this.zombies = [];
      for (const iz of st.initialZombies || []) {
        // InitialZombiePlacer (0x125a018): x = 232 + 64 * GridX, y = 222 + 76 * GridY, off the lawn too
        const zx = LAWN_X + (iz.col + 0.5) * CELL_W;
        const spawnedZ = this.spawnZombie(iz.id, iz.row, zx, false, { allowOffLawnRow: iz.row < 0 || iz.row >= ROWS });
        if (spawnedZ && (iz.col < 0 || iz.col >= COLS || iz.row < 0 || iz.row >= ROWS)) spawnedZ._placedOffLawn = true;
        // sub_125a018 (0x125a018): any condition but -1 goes through sub_c40cc0 with a duration of FLT_MAX
        if (spawnedZ && iz.condition && this._applyZombieCondition) {
          this._applyZombieCondition(spawnedZ, String(iz.condition).toLowerCase(), 3.4028234663852886e38);
        }
      }
      this._buildSeedPacketsFromState(st);
      this._w6c_initSpecialLevelState(st);
      this._buildRuntimeWaves();

      this.streetPreviewZombies = [];
      this.setupPreviewDinos = [];
      this.setupPreviewPortals = [];
      this.setupPreviewZones = [];
      const selW = this.hooks.getSelectedWaveIndex ? this.hooks.getSelectedWaveIndex() : 0;
      const w = (st.waves && st.waves[selW]) || null;
      const rtW = (this.runtimeWaves && this.runtimeWaves[selW]) || null;
      const list = [];

      const parseEditorRow1Based = (rawR, prevRef) => {
        if (rawR === "prev" && prevRef.val >= 1 && prevRef.val <= ROWS) return prevRef.val;
        const n = Number(rawR);
        if (Number.isFinite(n) && n >= 1 && n <= ROWS) {
          prevRef.val = Math.round(n);
          return prevRef.val;
        }
        return 0;
      };

      const pushWaveEntries = (waveObj, runtimeWaveObj) => {
        if (!waveObj && !runtimeWaveObj) return;
        const acts = (waveObj && Array.isArray(waveObj.actions)) ? waveObj.actions : [];
        const prevRef = { val: 0 };
        for (let ai = 0; ai < acts.length; ai++) {
          const act = acts[ai];
          if (!act) continue;
          const cls = String(act.objclass || "");
          const f = act.fields || {};
          const zArr = Array.isArray(act.zombies) ? act.zombies : [];
          const pfAllowance = Math.max(0, Number(f.AdditionalPlantfood || 0));
          let pfRem = pfAllowance;
          // a ground ambush's zombies stand on its columns (SpawnZombiesFromGroundWaveAction::vfunc_27 0x5e13a0: from 0,
          // ColumnEnd left out), a range's ones spread over it
          const ground = cls === "SpawnZombiesFromGroundSpawnerProps";
          const gLo = clamp(Math.round(Number(f.ColumnStart ?? 2)), 0, COLS - 1);
          const gHi = clamp(Math.round(Number(f.ColumnEnd ?? 9)) - 1, gLo, COLS - 1);
          let gN = 0;
          for (let zi = 0; zi < zArr.length; zi++) {
            const ze = zArr[zi];
            if (!ze || !ze.id) continue;
            // the editor's wave queue shows every zombie it can edit; the pre-battle street preview keeps 4 per entry
            const cnt = Math.min(this.mode === "setup" ? 20 : 4, Math.max(1, Number(ze.count || 1)));
            const r1 = parseEditorRow1Based(ze.row, prevRef);
            const simR = (!r1 && Array.isArray(act.simRows) && act.simRows.length)
              ? (Number(act.simRows[zi % act.simRows.length]) + 1)
              : r1;
            for (let k = 0; k < cnt; k++) {
              const givePf = Boolean(ze.plantfood) || pfRem > 0;
              if (pfRem > 0 && !ze.plantfood) pfRem--;
              list.push({ id: ze.id, row: simR, pf: givePf, delay: Number(ze.delay || 0), spec: ze, ref: { ai, zi },
                ambush: ground ? { col: gLo + (gN++ % (gHi - gLo + 1)) } : null });
            }
          }
          if (/RainZombieSpawnerProps|ZombieRainSpawnerProps/.test(cls)) {
            const zid = String(f.SpiderZombieName || f.ZombieName || (/Parachute/i.test(cls) ? "lostcity_lostpilot" : "future_imp"));
            const cnt = Math.min(4, Math.max(0, Number(f.SpiderCount ?? f.ZombieCount ?? 4)));
            const sRows = Array.isArray(act.simRows) ? act.simRows : [];
            for (let k = 0; k < cnt; k++) {
              const r1 = sRows.length ? (Number(sRows[k % sRows.length]) + 1) : 0;
              list.push({ id: zid, row: r1, pf: false, delay: 0, spec: null });
            }
          } else if (cls === "RaidingPartyZombieSpawnerProps") {
            const swId = this._swashbucklerDefaultId || (typeof this._h3_pickZombieByCppClass === "function" && this._h3_pickZombieByCppClass("ZombieSwashbuckler")) || "swashbuckler";
            const cnt = Math.min(5, Math.max(1, Number(f.SwashbucklerCount ?? 5)));
            const sRows = Array.isArray(act.simRows) ? act.simRows : [];
            for (let k = 0; k < cnt; k++) {
              const r1 = sRows.length ? (Number(sRows[k % sRows.length]) + 1) : 0;
              list.push({ id: swId, row: r1, pf: false, delay: 0, spec: null });
            }
          } else if (cls === "BeachStageEventZombieSpawnerProps") {
            const zid = String(f.ZombieName || "beach");
            const cnt = Math.min(4, Math.max(0, Number(f.ZombieCount ?? 4)));
            const sRows = Array.isArray(act.simRows) ? act.simRows : [];
            for (let k = 0; k < cnt; k++) {
              const r1 = sRows.length ? (Number(sRows[k % sRows.length]) + 1) : 0;
              list.push({ id: zid, row: r1, pf: false, delay: 0, spec: null });
            }
          }
        }
        if (list.length === 0 && runtimeWaveObj && Array.isArray(runtimeWaveObj.zombies)) {
          for (let zi = 0; zi < runtimeWaveObj.zombies.length; zi++) {
            const ze = runtimeWaveObj.zombies[zi];
            if (ze && ze.id) list.push({ id: ze.id, row: ze.row || 0, pf: Boolean(ze.plantfood), delay: Number(ze.delay || 0), spec: ze });
          }
        }
      };

      pushWaveEntries(w, rtW);
      // editing an empty wave must show an empty lawn, not another wave's zombies
      if (list.length === 0 && Array.isArray(st.waves) && this.mode !== "setup") {
        for (let wi = 0; wi < st.waves.length; wi++) {
          pushWaveEntries(st.waves[wi], this.runtimeWaves && this.runtimeWaves[wi]);
          if (list.length >= 12) break;
        }
      }
      const escSetup = (st.waveConfig && st.waveConfig.escalation) || {};
      if (list.length === 0 && Array.isArray(escSetup.zombiePool) && !(this.mode === "setup" && (st.waves || []).length)) {
        for (let pi = 0; pi < escSetup.zombiePool.length && pi < 12; pi++) {
          list.push({ id: escSetup.zombiePool[pi], row: 0, pf: false, delay: 0, spec: null });
        }
      }

      if (this.mode === "battle" && typeof this._buildBattleStreetPreview === "function") {
        this._buildBattleStreetPreview();
      } else {
        this.streetPreviewZombies = this._buildSetupWaveQueue(list);
      }
      if (this.mode === "battle") {
        if (this.seedMode === "chooser") {
          // StandardLevelIntro ("SpawnStreetDinos" sub_6f1368): wait until camera arrives at Seed Chooser before walking dinos in!
          this.streetPreviewDinos = [];
        } else {
          // StandardLevelIntro ("PlaceStreetDinos" sub_6f0ea8): already idling on street during non-chooser camera pan
          this._spawnStreetPreviewDinos(false);
        }
      } else {
        this.streetPreviewDinos = [];
      }

      // Build Setup-mode previews on the lawn for Dinosaurs, Portals & Ambush row/column zones in the selected wave
      const selActs = (w && Array.isArray(w.actions)) ? w.actions : [];
      const wNum = selW + 1;
      for (let ai = 0; ai < selActs.length; ai++) {
        const act = selActs[ai];
        if (!act || !act.objclass) continue;
        const cls = String(act.objclass);
        const f = act.fields || {};
        if (cls === "DinoWaveActionProps") {
          const r = clamp(Number(f.DinoRow ?? 0), 0, ROWS - 1);
          const spec = typeof this._h3_resolveDinoSpec === "function"
            ? this._h3_resolveDinoSpec(f.DinoType, f.DinoWaveDuration || 0)
            : { dinoType: String(f.DinoType || "raptor"), popAnim: "" };
          if (spec.popAnim) this._getPam("popanim", spec.popAnim);
          const sameRowCnt = this.setupPreviewDinos.filter((d) => d.row === r).length;
          const baseHomeX = typeof this._resolveDinoHomeScreenX === "function"
            ? this._resolveDinoHomeScreenX(spec.creatureClass || "", true)
            : (LAWN_X + 8.5 * CELL_W);
          this.setupPreviewDinos.push({
            id: spec.id || "",
            dinoType: spec.dinoType || String(f.DinoType || ""),
            creatureClass: spec.creatureClass || "",
            animRigClass: spec.animRigClass || "",
            popAnim: spec.popAnim || "",
            artCenter: (spec.sheet && spec.sheet.ArtCenter) || spec.artCenter || null,
            sheet: spec.sheet || {},
            row: r,
            waveNum: wNum,
            x: baseHomeX - sameRowCnt * 0.35 * CELL_W,
            elapsed: 0,
            isSetupPreview: true,
          });
        } else if (cls === "SpawnModernPortalsWaveActionProps") {
          const pCol = clamp(Number(f.PortalColumn ?? 6), 0, COLS - 1);
          const pRow = clamp(Number(f.PortalRow ?? 2), 0, ROWS - 1);
          const portalMeta = getPortalMeta(this, f.PortalType);
          if (portalMeta) {
            this.setupPreviewPortals.push({ ...portalMeta, col: pCol, row: pRow, waveNum: wNum, label: `W${wNum} · Portal (${f.PortalType})` });
          }
        } else if (/RainZombieSpawnerProps|ZombieRainSpawnerProps/.test(cls)) {
          const cLo = clamp(Math.round(Number(f.ColumnStart ?? 5)), 0, COLS - 1);
          const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 8)) - 1, cLo, COLS - 1);
          const tag = /Parachute/i.test(cls) ? "Parachute" : (/Spider/i.test(cls) ? "SpiderRain" : "Rain");
          this.setupPreviewZones.push({
            colStart: cLo,
            colEnd: cHi,
            rows: Array.isArray(act.simRows) && act.simRows.length ? act.simRows : null,
            color: "rgba(56, 189, 248, 0.85)",
            fill: "rgba(56, 189, 248, 0.10)",
            label: `W${wNum} · ${tag} x${f.SpiderCount ?? 1} (C${cLo + 1}-C${cHi + 1})`,
          });
        } else if (cls === "RaidingPartyZombieSpawnerProps") {
          const cLo = clamp(Math.round(Number(act.simColStart ?? 4)), 0, COLS - 1);
          const cHi = clamp(Math.round(Number(act.simColEnd ?? 5)), cLo, COLS - 1);
          this.setupPreviewZones.push({
            colStart: cLo,
            colEnd: cHi,
            rows: Array.isArray(act.simRows) && act.simRows.length ? act.simRows : null,
            color: "rgba(251, 146, 60, 0.88)",
            fill: "rgba(251, 146, 60, 0.11)",
            label: `W${wNum} · Raiding x${f.SwashbucklerCount ?? 4} (C${cLo + 1}-C${cHi + 1})`,
          });
        } else if (cls === "SpawnZombiesFromGroundSpawnerProps") {
          // one column is marked by its zombies' cells; a range also shows its columns
          const cLo = clamp(Math.round(Number(f.ColumnStart ?? 2)), 0, COLS - 1);
          const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 9)) - 1, cLo, COLS - 1);
          if (cHi > cLo) {
            const zRows = (act.zombies || []).map((z) => Number(z && z.row));
            const explicit = zRows.length && zRows.every((n) => n >= 1 && n <= ROWS);
            this.setupPreviewZones.push({
              colStart: cLo,
              colEnd: cHi,
              rows: explicit ? [...new Set(zRows.map((n) => n - 1))].sort((a, b) => a - b) : null,
              color: "rgba(214, 160, 96, 0.90)",
              fill: "rgba(150, 100, 50, 0.14)",
              label: `W${wNum} · Ambush (C${cLo + 1}-C${cHi + 1})`,
              always: true,
            });
          }
        } else if (cls === "StormZombieSpawnerProps") {
          const cLo = clamp(Math.round(Number(f.ColumnStart ?? 5)), 0, COLS - 1);
          const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 8)), cLo, COLS - 1);
          const sType = String(f.Type || "sandstorm").toLowerCase() === "snowstorm" ? "Snowstorm" : "Sandstorm";
          this.setupPreviewZones.push({
            colStart: cLo,
            colEnd: cHi,
            rows: Array.isArray(act.simRows) && act.simRows.length ? act.simRows : null,
            color: "rgba(250, 204, 21, 0.85)",
            fill: "rgba(250, 204, 21, 0.09)",
            label: `W${wNum} · ${sType} (C${cLo + 1}-C${cHi + 1})`,
          });
        } else if (cls === "BeachStageEventZombieSpawnerProps") {
          const cLo = clamp(Math.round(Number(f.ColumnStart ?? 5)), 0, COLS - 1);
          const cHi = clamp(Math.round(Number(f.ColumnEnd ?? 8)) - 1, cLo, COLS - 1);
          this.setupPreviewZones.push({
            colStart: cLo,
            colEnd: cHi,
            rows: Array.isArray(act.simRows) && act.simRows.length ? act.simRows : null,
            color: "rgba(45, 212, 191, 0.88)",
            fill: "rgba(45, 212, 191, 0.10)",
            label: `W${wNum} · Low Tide x${f.ZombieCount ?? 1} (C${cLo + 1}-C${cHi + 1})`,
          });
        }
      }
    }

    /* ===================== MAIN 60 FPS LOOP ===================== */
    startLoop() {
      if (this.running) return;
      this.running = true;
      const generation = this._loopGeneration = (this._loopGeneration || 0) + 1;
      this._lastTs = performance.now();
      const tick = (ts) => {
        if (!this.running || generation !== this._loopGeneration) return;
        const rawDt = Math.min(0.05, Math.max(0.001, (ts - this._lastTs) / 1000));
        this._lastTs = ts;
        if (!this.paused) {
          this._realRenderClock = (this._realRenderClock || 0) + rawDt;
        }

        const advanceIdlePlantClocks = (dtIdle) => {
          if (!this.plants || !this.plants.length) return;
          for (let pi = 0; pi < this.plants.length; pi++) {
            const pl = this.plants[pi];
            if ((pl.frostStage || 0) < 3) {
              const pr = 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
              pl.animClock = (typeof pl.animClock === "number" ? pl.animClock : (pl.animOffset || 0)) + dtIdle * pr;
            }
          }
        };

        this._fpsFrames++;
        this._fpsTimer += rawDt;
        if (this._fpsTimer >= 0.45) {
          this.fps = Math.round(this._fpsFrames / this._fpsTimer);
          this._fpsFrames = 0;
          this._fpsTimer = 0;
          if (this.hooks.onTelemetry) this.hooks.onTelemetry();
        }

        if (this.mode === "battle") {
          this.pauseAnimProg = this.paused ? 1 : 0;
        } else {
          this.pauseAnimProg = 0;
        }
        if (this.flowerFadeTimer && this.flowerFadeTimer > 0) {
          this.flowerFadeTimer = Math.max(0, this.flowerFadeTimer - rawDt);
        }
        this._stepSunBank(rawDt);
        stepCoinCounter(this, rawDt);
        // Level title clock: the intro queues the Description as a message when it starts, and the message keeps its
        // own 5 s whatever the phase does (StandardLevelIntro 0x9e63b4; BoardRender draws it).
        if (this.levelTitleElapsed != null && !this.paused) this.levelTitleElapsed += rawDt;
        // stepBoard counts banners down only while the battle runs, so one raised before it (a wave called from the
        // editor, "not enough sun" during the Last Stand setup) stayed on screen
        if (!this.paused && this.bannerTimer > 0 && this.battlePhase !== "playing") this.bannerTimer -= rawDt;

        if (this.mode === "battle" && !this.paused && this.battlePhase !== "playing") stepBoardBeforeStart(this, rawDt);

        if (this.battlePhase !== "intro_pan" && this.battlePhase !== "chooser_outro" && this.battlePhase !== "objectives_modal") {
          const diffCam = (this.cameraTargetX || 0) - (this.cameraX || 0);
          this.cameraX = Math.abs(diffCam) < 0.6 ? (this.cameraTargetX || 0) : (this.cameraX + diffCam * Math.min(1, rawDt * 8.5));
        }

        if (this.mode === "setup") {
          this.animTime += rawDt;
          this.chooserSlide = 1;
          this.seedBankSlide = 1;
          this.hudSlide = 1;
          if (this.suns && this.suns.length) this.suns.length = 0;
          if (this.groundCoins && this.groundCoins.length) this.groundCoins.length = 0;
          if (this.plantFoodDrops && this.plantFoodDrops.length) this.plantFoodDrops.length = 0;
        } else if (this.battlePhase === "objectives_modal") {
          this.cameraX = this.introStartCamX || 0;
          this.cameraTargetX = this.cameraX;
          if (!this.paused) {
            if (!this._playedObjectivesPopupSfx) {
              this._playedObjectivesPopupSfx = true;
              this._playSfx("Play_UI_Menu_PopUp_General");
            }
            this.animTime += rawDt;
            advanceIdlePlantClocks(rawDt);
            stepPreStartZombies(this, rawDt);
            if (this.objectivesDismissed) {
              this.objectivesFadeElapsed = (this.objectivesFadeElapsed || 0) + rawDt;
              if (this.objectivesFadeElapsed >= 1.40) {
                this.battlePhase = "intro_pan";
                this.introElapsed = 0;
                this.levelTitleElapsed = 0;
                if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
              }
            }
          }
        } else if (this.battlePhase === "intro_pan") {
          if (!this.paused) {
            if (!this._playedIntroPanSfx) {
              this._playedIntroPanSfx = true;
              if ((this.introStreetCamX ?? 468) > 20) {
                this._playSfx("Play_UI_Game_Intro_Cam_Pan");
              }
            }
            this.animTime += rawDt;
            advanceIdlePlantClocks(rawDt);
            stepPreStartZombies(this, rawDt);
            this.introElapsed = (this.introElapsed || 0) + rawDt;
            const tPan = this.introPanDur || 1.5;
            const tStreetHold = this.introStreetHoldDur || 0;
            const tRetStart = tPan + tStreetHold;
            const tRet = this.introReturnDur || 1.5;
            const startX = this.introStartCamX || 0;
            const streetX = this.introStreetCamX ?? 468;
            if (this.introElapsed < tPan) {
              const u = clamp(this.introElapsed / tPan, 0, 1);
              const ease = u * u * (3 - 2 * u);
              this.cameraX = startX + (streetX - startX) * ease;
              this.cameraTargetX = this.cameraX;
            } else if (this.introElapsed < tRetStart) {
              this.cameraX = streetX;
              this.cameraTargetX = streetX;
            } else if (this.seedMode === "chooser") {
              const chooserX = this.introChooserCamX ?? 364;
              const uC = clamp((this.introElapsed - tRetStart) / (this.introMidDur || 1.5), 0, 1);
              const easeC = uC * uC * (3 - 2 * uC);
              this.cameraX = streetX + (chooserX - streetX) * easeC;
              this.cameraTargetX = this.cameraX;
              if (uC >= 1) {
                this.cameraX = chooserX;
                this.cameraTargetX = chooserX;
                this.battlePhase = "chooser";
                this.chooserViewingLawn = false;
                this.chooserBankOut = 0;
                this.chooserSlide = 0;
                this.chooserSlideTarget = 1;
                this.seedBankSlide = 0;
                this.seedBankSlideTarget = 1;
                this.hudSlide = 0;
                this.hudSlideTarget = 0;
                this._spawnStreetPreviewDinos(true);
                this._playSfx("Play_UI_Game_SeedChooser_Arrive");
                if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
              }
            } else {
              const uR = clamp((this.introElapsed - tRetStart) / tRet, 0, 1);
              const easeR = uR * uR * (3 - 2 * uR);
              this.cameraX = streetX + (this.battleCamX - streetX) * easeR;
              this.cameraTargetX = this.cameraX;
              this.seedBankSlide = 0;
              this.hudSlide = 0;
              if (uR >= 1) {
                this.cameraX = this.battleCamX;
                this.cameraTargetX = this.battleCamX;
                const isLastStand = !!(this.state && this.state.challenges && this.state.challenges.lastStand) && this.seedMode !== "conveyor";
                if (isLastStand) {
                  this.seedBankSlide = 1;
                  this.hudSlide = 1;
                  this.battlePhase = "last_stand_setup";
                  beginNativeJoustPlantLocks(this);
                  this.streetPreviewZombies = [];
                  this.streetPreviewDinos = [];
                  this._startLawnMowerEntry();
                } else {
                  this.streetPreviewDinos = [];
                  this.battlePhase = "ready";
                  this.readyDuration = 1.82;
                  this.readyTimer = 1.82;
                  this._readySfxStep = 1;
                  this._playSfx("Play_UI_Game_Wave_Ready_x1");
                  this._startLawnMowerEntry();
                }
                if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
              }
            }
          }
        } else if (this.battlePhase === "chooser_outro") {
          if (!this.paused) {
            this.animTime += rawDt;
            advanceIdlePlantClocks(rawDt);
            stepPreStartZombies(this, rawDt);
            this.chooserOutElapsed = (this.chooserOutElapsed || 0) + rawDt;
            const holdD = this.chooserOutHoldDur ?? 0.80;
            const panD = Math.max(0.25, this.chooserOutDur || 0.90);
            this.chooserSlide = Math.max(0, (this.chooserSlide || 0) - rawDt / 0.18);
            this.seedBankSlide = 1;
            this.chooserBankOut = Math.max(0, (this.chooserBankOut || 0) - rawDt / 0.28);
            this.hudSlide = 0;
            if (this.chooserOutElapsed < holdD) {
              this.cameraX = this.chooserOutStartCamX || 0;
              this.cameraTargetX = this.cameraX;
            } else {
              if (!this._playedOutroPanSfx) {
                this._playedOutroPanSfx = true;
                if (Math.abs((this.chooserOutStartCamX || 0) - this.battleCamX) > 20) {
                  this._playSfx("Play_UI_Game_Intro_Cam_Pan");
                }
              }
              const u = clamp((this.chooserOutElapsed - holdD) / panD, 0, 1);
              const ease = u * u * (3 - 2 * u);
              this.cameraX = (this.chooserOutStartCamX || 0) * (1 - ease) + this.battleCamX * ease;
              this.cameraTargetX = this.battleCamX;
              if (u >= 1) {
                this.cameraX = this.battleCamX;
                this.cameraTargetX = this.battleCamX;
                this.chooserSlide = 0;
                const isLastStand = !!(this.state && this.state.challenges && this.state.challenges.lastStand);
                if (isLastStand) {
                  this.seedBankSlide = 1;
                  this.hudSlide = 1;
                  this.battlePhase = "last_stand_setup";
                  beginNativeJoustPlantLocks(this);
                  this.streetPreviewZombies = [];
                  this.streetPreviewDinos = [];
                  for (const pkt of this.seedPackets) pkt.cooldownRem = 0;
                  this._startLawnMowerEntry();
                } else {
                  this.streetPreviewDinos = [];
                  this.battlePhase = "ready";
                  this.readyDuration = 1.82;
                  this.readyTimer = 1.82;
                  this._readySfxStep = 1;
                  this._playSfx("Play_UI_Game_Wave_Ready_x1");
                  this._startLawnMowerEntry();
                }
                if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
              }
            }
          }
        } else if (this.battlePhase === "chooser") {
          if (!this.paused) {
            this.animTime += rawDt;
            advanceIdlePlantClocks(rawDt);
            stepPreStartZombies(this, rawDt);
            const cTgt = this.chooserSlideTarget ?? 1;
            if (this.chooserSlide !== cTgt) {
              const dS = cTgt - (this.chooserSlide || 0);
              const stepS = rawDt / 0.30;
              this.chooserSlide = Math.abs(dS) <= stepS ? cTgt : ((this.chooserSlide || 0) + Math.sign(dS) * stepS);
            }
            this.seedBankSlide = Math.min(1, (this.seedBankSlide ?? 0) + rawDt / 0.28);
            // looking at the lawn from the chooser slides the seed bank and its Recall button away (user-confirmed 2026-12-26)
            const bankOut = this.chooserBankOut || 0;
            this.chooserBankOut = this.chooserViewingLawn ? Math.min(1, bankOut + rawDt / 0.28) : Math.max(0, bankOut - rawDt / 0.28);
            if (this.tierUpgradeModal) {
              this.tierUpgradeModal.elapsed += rawDt;
              // one meter sound as each stat row starts counting
              const meterRow = this.tierUpgradeModal._meterRows || 0;
              const meterRows = (this.tierUpgradeModal.statRows || []).length;
              if (meterRow < meterRows && this.tierUpgradeModal.elapsed >= TIER_T_COUNT0 + meterRow * TIER_T_COUNT_DUR) {
                this.tierUpgradeModal._meterRows = meterRow + 1;
                this._playSfx("Play_UI_PlantLevel_LevelMeter_Increase");
              }
              // the window has slid in (StartInitialEffects): the electricity effect starts, with its PlaySample
              if (!this.tierUpgradeModal._playedFxSfx && this.tierUpgradeModal.elapsed >= TIER_T_SLIDE) {
                this.tierUpgradeModal._playedFxSfx = true;
                this._playSfx("Play_UI_Game_PlantLeveling_Electricity");
              }
            }
            if (this.seedPackets && this.seedPackets.length) {
              for (let si = 0; si < this.seedPackets.length; si++) {
                const sp = this.seedPackets[si];
                if (!sp) continue;
                const tgtY = this._getSeedPacketTargetY(si);
                if (typeof sp._visY !== "number") {
                  sp._visY = tgtY;
                } else {
                  const dy = tgtY - sp._visY;
                  sp._visY = Math.abs(dy) < 0.4 ? tgtY : (sp._visY + dy * Math.min(1, rawDt * 20.0));
                }
              }
            }
            if (this.flyingChooserCards && this.flyingChooserCards.length) {
              for (let fi = this.flyingChooserCards.length - 1; fi >= 0; fi--) {
                const fc = this.flyingChooserCards[fi];
                if (fc.delay && fc.delay > 0) {
                  fc.delay = Math.max(0, fc.delay - rawDt);
                  continue;
                }
                fc.elapsed += rawDt;
                if (fc.dir === "to_bank" && fc.pktRef && !this.seedPackets.includes(fc.pktRef)) {
                  this.flyingChooserCards.splice(fi, 1);
                  continue;
                }
                if (fc.elapsed >= fc.dur) {
                  this.flyingChooserCards.splice(fi, 1);
                }
              }
            }
            if ((!this.dragInteraction || this.dragInteraction.kind !== "chooser_scroll") && Math.abs(this.chooserScrollVel || 0) > 4) {
              const maxScroll = this._chooserMaxScroll();
              this.chooserScroll = clamp(this.chooserScroll + this.chooserScrollVel * rawDt, 0, maxScroll);
              this.chooserScrollVel *= Math.pow(0.06, rawDt);
              if (this.chooserScroll <= 0 || this.chooserScroll >= maxScroll) this.chooserScrollVel = 0;
            }
          }
        } else if (this.battlePhase === "last_stand_setup") {
          if (!this.paused) {
            this.animTime += rawDt;
            advanceIdlePlantClocks(rawDt);
            this._updateLawnMowersEntry(rawDt);
            this.seedBankSlide = 1;
            this.hudSlide = 1;
            const carts = this._cartList();
            if (carts.length) {
              const draggingCart = this.dragInteraction && this.dragInteraction.kind === "cart_slide" ? this.dragInteraction.cart : null;
              for (const ct of carts) {
                if (ct !== draggingCart && typeof ct.targetRow === "number") {
                  const cur = ct.rowPos ?? ct.row;
                  const diff = ct.targetRow - cur;
                  ct.rowPos = Math.abs(diff) > 0.005 ? (cur + Math.sign(diff) * Math.min(Math.abs(diff), 11.5 * rawDt)) : ct.targetRow;
                }
                this._syncCartMountedPlants(ct);
              }
            }
          }
        } else if (this.battlePhase === "ready") {
          if (!this.paused) {
            this.animTime += rawDt;
            advanceIdlePlantClocks(rawDt);
            this._updateLawnMowersEntry(rawDt);
            this.readyTimer -= rawDt;
            const rDur = Math.max(0.1, this.readyDuration || 1.82);
            const rElapsed = rDur - this.readyTimer;
            // IntroModule 0xdc8d14: Ready at 0, Set at 0.5, Plant at 1.0, the level starts at 1.82
            if ((this._readySfxStep || 0) < 1) {
              this._readySfxStep = 1;
              this._playSfx("Play_UI_Game_Wave_Ready_x1");
            } else if ((this._readySfxStep || 0) < 2 && rElapsed >= 0.5) {
              this._readySfxStep = 2;
              this._playSfx("Play_UI_Game_Wave_Set");
            } else if ((this._readySfxStep || 0) < 3 && rElapsed >= 1.0) {
              this._readySfxStep = 3;
              this._playSfx("Play_UI_Game_Wave_Plant");
            }
            if (this.readyTimer <= 0) {
              // Native Board::start battle aab0b8/aab118 stores global
              // TimeMgr current time before entering state5.
              this._nativeBattleStartTime = Math.fround(this.animTime);
              this.battlePhase = "playing";
              this.cameraX = this.battleCamX;
              this.cameraTargetX = this.battleCamX;
              this.seedBankSlide = 1;
              this.hudSlide = 1;
              this.streetPreviewZombies = [];
              if (this.hooks.onHudUpdate) this.hooks.onHudUpdate();
            }
          }
        } else {
          if (!this.paused) {
            if (!this.outcome) {
              if (!this._mowerEntryStarted) {
                this._startLawnMowerEntry();
              }
              this._updateLawnMowersEntry(rawDt);
              this.seedBankSlide = 1;
              this.hudSlide = 1;
              stepPlayingFrame(this, rawDt, stepBoard);
            } else {
              this.animTime += rawDt;
              this.loseElapsed = (this.loseElapsed || 0) + rawDt;
              if (this._beltShown) { // the level is over, the belt stops (0x930c0c)
                this._beltShown = false;
                this._playSfx("Stop_ConveyorBelt_LP");
              }
              if (this.outcome === "win") {
                this.winElapsed = (this.winElapsed || 0) + rawDt;
                advanceIdlePlantClocks(rawDt);
                stepVictoryOutro(this, rawDt);
              } else if (this.outcome === "lose") {
                if (this.loseZombie) {
                  stepBrainsLossActor(this, rawDt);
                } else if ((this.loseElapsed || 0) < 2.2) {
                  stepPreStartZombies(this, rawDt, true);
                }
              }
            }
          }
        }
        if (window.PvZ2Audio) window.PvZ2Audio.syncBoardState(this);
        this.render();
        if (this.running && generation === this._loopGeneration) this._rafId = requestAnimationFrame(tick);
      };
      this._rafId = requestAnimationFrame(tick);
    }

    stopLoop() {
      this.running = false;
      this._loopGeneration = (this._loopGeneration || 0) + 1;
      if (this._rafId) cancelAnimationFrame(this._rafId);
      this._rafId = null;
    }

    // throttle: AudioMgr sub_a38a14 (0xa38a14), seconds before the same event may play again anywhere on the board
    _playSfx(eventName, panCol, switchHint, throttle = 0) {
      if (!eventName || !window.PvZ2Audio) return;
      window.PvZ2Audio.playSfx(eventName, this, panCol, switchHint, throttle);
    }

    // The one Wwise switch "Plant_Level" (0xa38ea8) picks the variant of the plant sounds. libPVZ2 sets it to the level of
    // the plant being set up (0x126f438), of the plant whose projectile is created (0xc9d028) and, after the impact sound,
    // of the projectile that hit (0xca0760).
    _setPlantLevelSwitch(tier) {
      const sfx = window.PvZ2Audio && window.PvZ2Audio.sfx;
      if (sfx) sfx.setSwitch("Plant_Level", `Plant_Level_0${clamp(Math.round(Number(tier) || 1), 1, 3)}`);
    }
  }

  /* ===================== REAL OBB WWISE / WEBAUDIO ENGINE (window.PvZ2Audio) ===================== */
  // Segment cues from the music bank (/api/audio/music_graph): media id -> [{ entry, exit, from, to }] in file seconds,
  // one per segment clip using the file. A pass plays only [from, to], the part of the file inside its segment.
  let musicGraph = null;
  function loadMusicGraph() {
    if (!musicGraph) {
      musicGraph = fetch("/api/audio/music_graph")
        .then((r) => (r.ok ? r.json() : null))
        .catch(() => null);
    }
    return musicGraph;
  }

  function loadSfxGraph() {
    return fetch("/api/audio/sfx_graph").then((r) => (r.ok ? r.json() : null));
  }

  let musicCueIndex = null;
  function loadMusicCueIndex() {
    if (!musicCueIndex) {
      musicCueIndex = loadMusicGraph()
        .then((graph) => {
          const byMedia = new Map();
          const nodes = (graph && graph.nodes) || {};
          for (const seg of Object.values(nodes)) {
            if (!seg || seg.type !== "segment" || !seg.markers || seg.markers.length < 2) continue;
            for (const tid of seg.children || []) {
              for (const c of (nodes[tid] && nodes[tid].clips) || []) {
                const base = c.beginTrim - c.playAt; // file ms at segment time 0
                if (!byMedia.has(c.media)) byMedia.set(c.media, []);
                byMedia.get(c.media).push({
                  entry: (base + seg.markers[0]) / 1000,
                  exit: (base + seg.markers[seg.markers.length - 1]) / 1000,
                  from: Math.max(c.beginTrim, base) / 1000,
                  to: Math.min(c.srcDuration + c.endTrim, base + seg.duration) / 1000,
                });
              }
            }
          }
          return byMedia;
        });
    }
    return musicCueIndex;
  }

  // A music playlist on the Wwise timeline: each pass puts its entry cue where the previous pass's exit cue was, so the
  // next pickup (pre-entry) and the previous tail (post-exit) overlap. That is the playlist transition rule in the
  // music bank (sync on the exit cue, play post-exit and pre-entry). Items: { buffer, from, to, entry, exit } in file
  // seconds; after the last one the list repeats from loopFrom. Passes are scheduled ahead on the audio clock, and
  // pause() keeps the position for resume().
  function createCuedLoopPlayer(ctx, out, items, loopFrom) {
    const passes = []; // { item, pos }: pos = music time of the pass's entry cue, 0 = the first entry cue
    const live = new Set();
    let base = 0; // audio-clock time of music position 0
    let pausedAt = null;
    let timer = 0;
    const nextPass = () => {
      const i = passes.length;
      const loopLen = items.length - loopFrom;
      if (i >= items.length && loopLen <= 0) return null;
      const item = items[i < items.length ? i : loopFrom + ((i - loopFrom) % loopLen)];
      const prev = passes[i - 1];
      return { item, pos: prev ? prev.pos + (prev.item.exit - prev.item.entry) : 0 };
    };
    const play = ({ item, pos }) => {
      const at = base + pos - (item.entry - item.from);
      const late = Math.max(0, ctx.currentTime - at);
      const length = item.to - item.from - late;
      if (length <= 0.005) return;
      const src = ctx.createBufferSource();
      src.buffer = item.buffer;
      src.connect(out);
      src.start(Math.max(at, ctx.currentTime), item.from + late, length);
      live.add(src);
      src.onended = () => { live.delete(src); src.disconnect(); };
    };
    const pump = () => {
      for (let pass = nextPass(); pass; pass = nextPass()) {
        if (base + pass.pos - (pass.item.entry - pass.item.from) > ctx.currentTime + 2.0) return;
        passes.push(pass);
        play(pass);
      }
    };
    const halt = () => {
      clearInterval(timer);
      for (const src of live) {
        src.onended = null;
        try { src.stop(0); } catch (_e) {}
        src.disconnect();
      }
      live.clear();
    };
    return {
      start() {
        if (!items.length) return;
        base = ctx.currentTime + 0.03 + (items[0].entry - items[0].from);
        pump();
        timer = setInterval(pump, 250);
      },
      pause() {
        if (pausedAt !== null) return;
        pausedAt = ctx.currentTime - base;
        halt();
      },
      resume() {
        if (pausedAt === null) return;
        base = ctx.currentTime - pausedAt;
        pausedAt = null;
        passes.forEach(play); // passes already over are skipped
        pump();
        timer = setInterval(pump, 250);
      },
      position() {
        return pausedAt !== null ? pausedAt : ctx.currentTime - base;
      },
      stop() { halt(); },
      disconnect() {},
    };
  }

  // Wwise ducking (INIT.BNK CAkBus AkDuckInfo, every entry -96 dB, i.e. silent). While a voice of one of these events
  // plays, the ducked bus sinks over 1 s along the entry's AkCurveInterpolation (4, 5 or 6 below) and comes back over
  // 0.5 s once `recovery` has passed. The boombox and the disco mech silence the piano too
  const BUS_DUCKS = {
    play_zomb_piano_music_loop_start: { recovery: 0.2, music: 6 }, // the piano (bus 3794333989)
    play_zomb_eighties_boombox_powerup: { recovery: 0.0, music: 5, piano: 5 }, // the boombox (bus 1608302094)
    play_zomb_future_disco_intro: { recovery: 1.0, music: 4, piano: 4 }, // the disco mech (bus 4202027188)
  };
  // written in full so that wwise_sfx.posted_events sees the loop too
  const PIANO_LOOP_EVENT = "Play_Zomb_Piano_Music_Loop_Start".toLowerCase();

  class PvZ2AudioManager {
    constructor() {
      this.ctx = null;
      this.sfxGain = null;
      this.unlocked = false;
      this.muted = false;
      this.musicVol = 0.68;
      this.sfxVol = 0.46;
      this.catalog = null;
      this.wavBaseRoute = "/api/audio/wav/";
      this.hasBackendEventApi = true;
      this.hasBackendBgmApi = true;
      this.probed = false;
      this.probing = false;
      this.eventToUrls = new Map();
      this.fnvHashToUrls = new Map();
      this.eventToStopUrls = new Map();
      this.fnvHashToStopUrls = new Map();
      this.fnvHashToSwitchUrls = new Map();
      this.mediaIdToWavRel = new Map();
      this.bankWavRels = new Map();
      this.bufferCache = new Map();
      this.failedUrls = new Set();
      this.lastEventPlayMs = new Map();
      this.activeVoicesByEvent = new Map();
      this.activeVoiceRecords = new Set();
      this.totalActiveSfxVoices = 0;
      this._wasBoardPaused = false;
      this.eventRoundRobin = new Map();
      this.bgmGain = null;
      this.bgmSourceNode = null;
      this.bgmBufferCache = new Map();
      this.bgmReqToken = 0;
      this.bgmPaused = false;
      this.bgmAudio = null;
      this.bgmCurrentKey = "";
      this.bgmTargetUrl = "";
      this.worldMusic = new WwiseMusicPlayer(loadMusicGraph);
      this.worldMusicSession = -1;
      this.roomMusic = null; // the music room's own player
      this.musicRoomOn = false; // the music room is playing: the level's music waits and board sounds are silent
      this.sfx = new WwiseSfxPlayer(loadSfxGraph);
      this.sfx.duckable = new Set([PIANO_LOOP_EVENT]);
      // sound 833031666 loops for ever (loop 0); PIANO.PAM posts it and Play_Zomb_Piano_Music_Destroy stops it
      this.sfx.alsoLoops = new Set([PIANO_LOOP_EVENT]);
      this.sfxReadyAt = new Map(); // throttled event -> board time from which it may play again
      this.sfxEpoch = 0; // counts the "stop everything" calls, so ambient sounds know they were cut
      this.bnkParsed = false;
      this._loadSavedPrefs();
      this._bindGestureUnlock();
    }

    _loadSavedPrefs() {
      try {
        const raw = localStorage.getItem("solstice.audioPrefs.v1");
        if (raw) {
          const p = JSON.parse(raw);
          if (typeof p.muted === "boolean") this.muted = p.muted;
          if (typeof p.musicVol === "number") this.musicVol = clamp(p.musicVol, 0, 1);
          if (typeof p.sfxVol === "number") this.sfxVol = clamp(p.sfxVol, 0, 1);
        }
      } catch (_e) {}
    }

    savePrefs() {
      try {
        localStorage.setItem("solstice.audioPrefs.v1", JSON.stringify({
          muted: this.muted,
          musicVol: this.musicVol,
          sfxVol: this.sfxVol,
        }));
      } catch (_e) {}
    }

    applyVolumesToBoard(board) {
      if (!board) return;
      board.musicVol = this.musicVol;
      board.sfxVol = this.sfxVol;
    }

    onBoardSliderChanged(board) {
      if (!board) return;
      if (typeof board.musicVol === "number") this.musicVol = clamp(board.musicVol, 0, 1);
      if (typeof board.sfxVol === "number") this.sfxVol = clamp(board.sfxVol, 0, 1);
      this._updateGainNodes();
      this.savePrefs();
    }

    setMuted(flag) {
      this.muted = Boolean(flag);
      this._updateGainNodes();
      this.savePrefs();
      return this.muted;
    }

    toggleMuted() {
      const next = this.setMuted(!this.muted);
      if (!next) {
        this.unlocked = true;
        const c = this._ensureContext();
        if (c && c.state === "suspended") c.resume().catch(() => {});
        if (this.bgmAudio && this.musicVol > 0.001 && this.bgmCurrentKey && this.bgmAudio.paused) {
          this.bgmAudio.play().catch(() => {});
        }
        this.playSfx("Play_UI_Button_Click_Release");
      }
      return next;
    }

    _updateGainNodes() {
      const effSfx = this.muted || this.musicRoomOn ? 0 : this.sfxVol;
      const effMus = this.muted ? 0 : this.musicVol;
      if (this.sfxGain && this.ctx) {
        this.sfxGain.gain.value = effSfx;
      }
      if (this.bgmGain && this.ctx) {
        this.bgmGain.gain.value = clamp(effMus * 0.85, 0, 1);
      }
      if (this.bgmAudio) {
        this.bgmAudio.volume = clamp(effMus * 0.85, 0, 1);
        if (effMus <= 0.001 && !this.bgmAudio.paused) {
          this.bgmAudio.pause();
        } else if (effMus > 0.001 && this.unlocked && this.bgmCurrentKey && this.bgmAudio.paused) {
          this.bgmAudio.play().catch(() => {});
        }
      }
    }

    _ensureContext() {
      if (typeof window === "undefined") return null;
      const AC = window.AudioContext || window.webkitAudioContext;
      if (!AC) return null;
      if (!this.ctx) {
        try {
          this.ctx = new AC();
          this.sfxGain = this.ctx.createGain();
          this.sfxGain.gain.value = this.muted ? 0 : this.sfxVol;
          this.sfxGain.connect(this.ctx.destination);
          this.sfx.connect(this.ctx, this.sfxGain);
          this.bgmGain = this.ctx.createGain();
          this.bgmGain.gain.value = this.muted ? 0 : clamp(this.musicVol * 0.85, 0, 1);
          this.duckGain = this.ctx.createGain(); // every music source goes through bgmGain, then this
          this.bgmGain.connect(this.duckGain);
          this.duckGain.connect(this.ctx.destination);
        } catch (_e) {
          return null;
        }
      }
      if (this.ctx && this.ctx.state === "suspended" && this.unlocked) {
        this.ctx.resume().catch(() => {});
      }
      return this.ctx;
    }

    _bindGestureUnlock() {
      if (typeof window === "undefined" || typeof document === "undefined" || typeof window.addEventListener !== "function") return;
      const unlock = () => {
        this.unlocked = true;
        const c = this._ensureContext();
        if (c && c.state === "suspended") c.resume().catch(() => {});
        if (this.bgmAudio && !this.muted && this.musicVol > 0.001 && this.bgmCurrentKey && this.bgmAudio.paused) {
          this.bgmAudio.play().catch(() => {});
        }
      };
      for (const evName of ["pointerdown", "mousedown", "click", "touchstart", "keydown"]) {
        window.addEventListener(evName, unlock, { passive: true, capture: true });
      }
    }

    fnv1Hash32(name) {
      const s = String(name || "").trim().toLowerCase();
      let h = 2166136261 >>> 0;
      for (let i = 0; i < s.length; i++) {
        h = Math.imul(h, 16777619) >>> 0;
        h = (h ^ s.charCodeAt(i)) >>> 0;
      }
      return h >>> 0;
    }

    _normalizeTargetToUrl(t) {
      const s = String(t || "").trim();
      if (!s) return "";
      if (s.startsWith("/api/") || s.startsWith("http://") || s.startsWith("https://")) return s;
      const clean = s.replace(/^\/+/, "");
      if (clean.startsWith("__wem__/")) {
        return `/api/audio/wem/${clean.slice(8)}`;
      }
      if (/^\d+$/.test(clean)) {
        return `/api/audio/wem/${clean}.wav`;
      }
      return `${this.wavBaseRoute || "/api/audio/wav/"}${clean}`;
    }

    attachCatalog(cat) {
      if (!cat || this.catalog === cat) return;
      this.catalog = cat;
      this.mediaIdToWavRel.clear();
      this.bankWavRels.clear();
      this.eventToUrls.clear();
      this.fnvHashToUrls.clear();
      this.eventToStopUrls.clear();
      this.fnvHashToStopUrls.clear();
      this.fnvHashToSwitchUrls.clear();
      this.failedUrls.clear();

      const wavs = Array.isArray(cat.audioWavFiles) ? cat.audioWavFiles : [];
      for (let i = 0; i < wavs.length; i++) {
        const rel = String(wavs[i] || "").replace(/^\/+/, "");
        if (!rel) continue;
        const m = rel.match(/\/(\d+)\.(wav|wem|ogg|mp3)$/i) || rel.match(/^(\d+)\.(wav|wem|ogg|mp3)$/i);
        if (m) this.mediaIdToWavRel.set(String(m[1]), rel);
        const bm = rel.match(/SOUNDBANKS\/([^/]+)\//i);
        if (bm) {
          const bk = bm[1].toUpperCase();
          if (!this.bankWavRels.has(bk)) this.bankWavRels.set(bk, []);
          this.bankWavRels.get(bk).push(rel);
        }
      }

      const evMap = cat.audioEventMap && typeof cat.audioEventMap === "object" ? cat.audioEventMap : {};
      for (const [evKey, target] of Object.entries(evMap)) {
        if (!evKey || !target) continue;
        const rawList = Array.isArray(target) ? target : [target];
        const urls = [];
        for (let i = 0; i < rawList.length; i++) {
          const u = this._normalizeTargetToUrl(rawList[i]);
          if (u && urls.indexOf(u) < 0) urls.push(u);
        }
        if (!urls.length) continue;
        if (/^\d+$/.test(evKey)) {
          this.fnvHashToUrls.set(Number(evKey) >>> 0, urls);
        } else {
          const lowK = evKey.trim().toLowerCase();
          this.eventToUrls.set(lowK, urls);
          this.fnvHashToUrls.set(this.fnv1Hash32(lowK), urls);
        }
      }

      const stopMap = cat.audioStopMap && typeof cat.audioStopMap === "object" ? cat.audioStopMap : {};
      for (const [evKey, rawStops] of Object.entries(stopMap)) {
        if (!evKey || !rawStops) continue;
        const rawList = Array.isArray(rawStops) ? rawStops : [rawStops];
        const urls = [];
        for (let i = 0; i < rawList.length; i++) {
          const tok = String(rawList[i] || "").trim();
          if (tok === "*") {
            urls.push("*");
          } else {
            const u = this._normalizeTargetToUrl(tok);
            if (u && urls.indexOf(u) < 0) urls.push(u);
          }
        }
        if (!urls.length) continue;
        if (/^\d+$/.test(evKey)) {
          this.fnvHashToStopUrls.set(Number(evKey) >>> 0, urls);
        } else {
          const lowK = evKey.trim().toLowerCase();
          this.eventToStopUrls.set(lowK, urls);
          this.fnvHashToStopUrls.set(this.fnv1Hash32(lowK), urls);
        }
      }

      const swMap = cat.audioSwitchEventMap && typeof cat.audioSwitchEventMap === "object" ? cat.audioSwitchEventMap : {};
      for (const [evKey, branchObj] of Object.entries(swMap)) {
        if (!evKey || !branchObj || typeof branchObj !== "object") continue;
        const evHash = /^\d+$/.test(evKey) ? (Number(evKey) >>> 0) : this.fnv1Hash32(evKey);
        const branchTbl = new Map();
        for (const [swKey, rawTargets] of Object.entries(branchObj)) {
          const swHash = /^\d+$/.test(swKey) ? (Number(swKey) >>> 0) : this.fnv1Hash32(swKey);
          const rawList = Array.isArray(rawTargets) ? rawTargets : [rawTargets];
          const urls = [];
          for (let i = 0; i < rawList.length; i++) {
            const u = this._normalizeTargetToUrl(rawList[i]);
            if (u && urls.indexOf(u) < 0) urls.push(u);
          }
          if (urls.length) branchTbl.set(swHash, urls);
        }
        if (branchTbl.size > 0) this.fnvHashToSwitchUrls.set(evHash, branchTbl);
      }

      this._probeBackendRoutes();
      this.sfx.ensureGraph();
    }

    async _probeBackendRoutes() {
      if (this.probed || this.probing || typeof fetch !== "function") return;
      this.probing = true;
      try {
        try {
          const stRes = await fetch("/api/audio/status", { cache: "no-store" });
          if (stRes && stRes.ok) {
            const st = await stRes.json().catch(() => null);
            if (st && st.ok) {
              this.hasBackendEventApi = Boolean(st.events !== false);
              this.hasBackendBgmApi = Boolean(st.bgm !== false);
              if (st.wavBaseRoute) this.wavBaseRoute = String(st.wavBaseRoute);
            }
          }
        } catch (_e) {}

        const sampleRel = (this.catalog && Array.isArray(this.catalog.audioWavFiles) && this.catalog.audioWavFiles[0]) || "";
        if (!this.wavBaseRoute && sampleRel) {
          for (const prefix of ["/api/audio/wav/", "/api/audio/"]) {
            try {
              const r = await fetch(prefix + sampleRel, { method: "HEAD" });
              const ct = (r && r.headers && r.headers.get("content-type")) || "";
              if (r && r.ok && !ct.includes("text/html")) {
                this.wavBaseRoute = prefix;
                break;
              }
            } catch (_e) {}
          }
        }
      } finally {
        this.probed = true;
        this.probing = false;
        if (typeof window !== "undefined" && typeof window.dispatchEvent === "function") {
          window.dispatchEvent(new CustomEvent("solstice-audio-ready"));
        }
      }
    }

    _terminateVoiceRecord(rec, fadeSec = 0.018) {
      if (!rec || rec.stopped) return;
      rec.stopped = true;
      this.activeVoiceRecords.delete(rec);
      const cur = this.activeVoicesByEvent.get(rec.eventLow) || 1;
      if (cur <= 1) this.activeVoicesByEvent.delete(rec.eventLow);
      else this.activeVoicesByEvent.set(rec.eventLow, cur - 1);
      this.totalActiveSfxVoices = Math.max(0, this.totalActiveSfxVoices - 1);
      try {
        if (this.ctx && rec.voiceGain && fadeSec > 0.002) {
          const tNow = this.ctx.currentTime;
          rec.voiceGain.gain.cancelScheduledValues(tNow);
          rec.voiceGain.gain.setValueAtTime(Math.max(0.0001, rec.voiceGain.gain.value || 1.0), tNow);
          rec.voiceGain.gain.linearRampToValueAtTime(0.0001, tNow + fadeSec);
          rec.src.stop(tNow + fadeSec + 0.004);
        } else if (rec.src) {
          rec.src.stop(0);
        }
      } catch (_e) {
        try { if (rec.src) rec.src.stop(0); } catch (_e2) {}
      }
    }

    stopVoicesMatching(predicate, fadeSec = 0.018) {
      if (!this.activeVoiceRecords || this.activeVoiceRecords.size === 0) return 0;
      const victims = [];
      for (const rec of this.activeVoiceRecords) {
        if (!rec.stopped && predicate(rec)) victims.push(rec);
      }
      for (let i = 0; i < victims.length; i++) {
        this._terminateVoiceRecord(victims[i], fadeSec);
      }
      return victims.length;
    }

    stopAllSfx(fadeSec = 0.02, keepStingers = false) {
      this.sfxEpoch++;
      this.sfxReadyAt.clear();
      this.sfx.stopEvents((ev) => !(keepStingers && (ev === "play_ui_game_objective_fail" || ev === "play_ui_menu_replay_release")), fadeSec);
      return this.stopVoicesMatching((rec) => {
        if (
          keepStingers &&
          (rec.eventLow === "play_winmusic" ||
            rec.eventLow === "play_losemusic" ||
            rec.eventLow === "play_ui_game_objective_fail" ||
            rec.eventLow === "play_ui_menu_replay_release")
        ) {
          return false;
        }
        return true;
      }, fadeSec);
    }

    _resolveStopUrls(eventName) {
      const low = String(eventName || "").trim().toLowerCase();
      if (!low) return null;
      if (this.eventToStopUrls.has(low)) return this.eventToStopUrls.get(low);
      const h = this.fnv1Hash32(low);
      if (this.fnvHashToStopUrls.has(h)) return this.fnvHashToStopUrls.get(h);
      return null;
    }

    stopSfx(eventName, fadeSec = 0.02) {
      const raw = String(eventName || "").trim();
      if (!raw) return 0;
      const low = raw.toLowerCase();
      let stopped = 0;
      const bankActions = this.sfx.actionsOf(low);
      const stopsItself = Boolean(bankActions && bankActions.some((a) => a.act === "stop" || a.act === "break"));
      if (stopsItself) this.sfx.post(low, { stopsOnly: true });
      const explicitStops = this._resolveStopUrls(low);
      if (explicitStops && explicitStops.length) {
        if (explicitStops.indexOf("*") >= 0) {
          return this.stopAllSfx(fadeSec, true);
        }
        const stopSet = new Set(explicitStops);
        stopped += this.stopVoicesMatching((rec) => stopSet.has(rec.url), fadeSec);
      }
      let baseStem = low;
      if (baseStem.startsWith("stop_")) {
        baseStem = "play_" + baseStem.slice(5);
        if (baseStem.endsWith("_stop")) baseStem = baseStem.slice(0, -5);
        else if (baseStem.endsWith("_end")) baseStem = baseStem.slice(0, -4);
      } else if (baseStem.endsWith("_end")) {
        baseStem = baseStem.slice(0, -4);
      } else if (baseStem.endsWith("_stop")) {
        baseStem = baseStem.slice(0, -5);
      } else if (baseStem.endsWith("_disarm")) {
        baseStem = baseStem.slice(0, -7);
      }
      const matchNames = new Set([
        low,
        baseStem,
        `${baseStem}_start`,
        `${baseStem}_loop`,
        `${baseStem}_activate`,
        `${baseStem}_intro`,
        `${baseStem}_01`,
      ]);
      if (baseStem === "play_maintheme") {
        matchNames.add("play_zomb_piano_music");
      } else if (baseStem === "play_ui_game_plantfood") {
        matchNames.add("play_foodarm");
      }
      const named = (ev) => matchNames.has(ev) || (baseStem.startsWith("play_") && ev.startsWith(baseStem + "_"));
      stopped += this.stopVoicesMatching((rec) => named(rec.eventLow), fadeSec);
      // the banks say what a stop event ends; the names decide only for a sound stopped by its play name
      if (!stopsItself) stopped += this.sfx.stopEvents(named, fadeSec);
      return stopped;
    }

    _switchNames(hint) {
      const names = [hint, `Vox_${hint}`, `Groan_${hint}`, `Zomb_${hint}`, `Zombie_${hint}`, `World_${hint}`];
      const low = hint.toLowerCase();
      if (low === "cowboy" || low === "west") names.push("WildWest", "Cowboy", "West");
      else if (low === "dark") names.push("DarkAges");
      else if (low === "eighties" || low === "80s") names.push("Eighties", "80s");
      return names;
    }

    _resolveEventUrls(eventName, switchHint = "") {
      const raw = String(eventName || "").trim();
      if (!raw) return [];
      const low = raw.toLowerCase();
      const swClean = String(switchHint || "").trim();
      const cacheKey = swClean ? `${low}@@${swClean.toLowerCase()}` : low;
      if (this.eventToUrls.has(cacheKey)) return this.eventToUrls.get(cacheKey);

      const cands = [low];
      if (low.endsWith("_release")) cands.push(low.slice(0, -8));
      if (/_0\d$/.test(low)) cands.push(low.slice(0, -3));
      if (low.includes("zomb_")) cands.push(low.replace("zomb_", "zombie_"));
      else if (low.includes("zombie_")) cands.push(low.replace("zombie_", "zomb_"));

      if (swClean) {
        const swCands = this._switchNames(swClean);
        for (let i = 0; i < cands.length; i++) {
          const eh = this.fnv1Hash32(cands[i]);
          const branchTbl = this.fnvHashToSwitchUrls.get(eh);
          if (branchTbl) {
            for (let si = 0; si < swCands.length; si++) {
              const sh = this.fnv1Hash32(swCands[si]);
              if (branchTbl.has(sh)) {
                const hitSw = branchTbl.get(sh);
                this.eventToUrls.set(cacheKey, hitSw);
                return hitSw;
              }
            }
          }
        }
      }

      for (let i = 0; i < cands.length; i++) {
        const h = this.fnv1Hash32(cands[i]);
        if (this.fnvHashToUrls.has(h)) {
          const hit = this.fnvHashToUrls.get(h);
          this.eventToUrls.set(cacheKey, hit);
          return hit;
        }
      }

      if (this.hasBackendEventApi) {
        const qsSw = swClean ? `?sw=${encodeURIComponent(swClean)}` : "";
        const fallback = [`/api/audio/event/${encodeURIComponent(raw)}${qsSw}`];
        this.eventToUrls.set(cacheKey, fallback);
        return fallback;
      }
      return [];
    }

    // Play_PrizePickup: the world music stops, the prize sound plays, and the world's own victory jingle (the
    // event's music target, a switch on LevelStarted) runs until the event's delayed stop.
    _playPrizeJingle(board) {
      const acts = this.sfx.graph && this.sfx.graph.events && this.sfx.graph.events[wwiseHash("Play_PrizePickup")];
      const jingle = acts && acts.find((a) => a.act === "play" && a.music);
      const ctx = this._ensureContext();
      if (!jingle || !ctx || !this.bgmGain) return false;
      const stop = acts.find((a) => a.act === "stop" && a.target === jingle.target);
      const sounds = acts.filter((a) => !a.music && a.target !== jingle.target && a.target !== 840318675);
      if (!this.muted && this.sfxVol > 0.001 && this.sfx.ctx) this.sfx._run(sounds, { event: "play_prizepickup" }, 0);
      const stageId = String(board.stageId || (board.state && board.state.meta && board.state.meta.stage) || "TutorialStage").trim();
      const world = resolveWorldMusicSuffix(stageId, false); // the LevelStarted switch, StageModule 0x8227c0
      this.worldMusic.connect(ctx, this.bgmGain);
      this.bgmGain.gain.value = this.muted ? 0 : clamp(this.musicVol * 0.85, 0, 1);
      const session = board._musicSession || 0;
      board._prizeJingleSession = session;
      this.worldMusicSession = session;
      this.worldMusic.ensureGraph().then(() => {
        const nodes = this.worldMusic.nodes;
        if (!nodes || (board._musicSession || 0) !== session) return;
        const node = walkSwitchTree(nodes, jingle.target, { [GROUP_WORLD]: wwiseHash(world) });
        this.worldMusic.jingle(node, ((stop && stop.delay) || 7800) / 1000);
      });
      return true;
    }

    playSfx(eventName, board, panCol, switchHint = "", throttle = 0) {
      if (board && board.catalog && (!this.catalog || (!this.fnvHashToUrls.size && board.catalog.audioEventMap))) {
        this.attachCatalog(board.catalog);
      }
      const key = String(eventName || "").trim();
      if (!key) return;
      const low = key.toLowerCase();
      if (throttle > 0 && board) {
        const clock = board.time || 0;
        if (clock <= (this.sfxReadyAt.get(low) ?? -1)) return;
        this.sfxReadyAt.set(low, clock + throttle);
      }
      if (low === "play_prizepickup" && board && this._playPrizeJingle(board)) return;
      if (this._playFromBanks(low, board, panCol, switchHint)) return;

      // 1. Honor Wwise CAkActionStop / Stop_* / *_End / *_Stop / *_Disarm BEFORE any mute/play return so active loops NEVER pile up!
      if (low.startsWith("stop_")) {
        this.stopSfx(key, 0.02);
        return;
      }
      const explicitStops = this._resolveStopUrls(low);
      if (explicitStops && explicitStops.length) {
        if (explicitStops.indexOf("*") >= 0) {
          this.stopAllSfx(0.02, true);
        } else {
          const stopSet = new Set(explicitStops);
          this.stopVoicesMatching((rec) => stopSet.has(rec.url), 0.02);
        }
      }
      if (low.endsWith("_end") || low.endsWith("_stop") || low.endsWith("_disarm")) {
        this.stopSfx(key, 0.02);
      }

      if (this.muted || this.sfxVol <= 0.001) return;
      const isOutcomeStinger = low === "play_winmusic" || low === "play_losemusic";
      const now = typeof performance !== "undefined" ? performance.now() : Date.now();
      const prevMs = this.lastEventPlayMs.get(low) || 0;
      if (!isOutcomeStinger && now - prevMs < 55) return;
      const activeCnt = this.activeVoicesByEvent.get(low) || 0;
      if (!isOutcomeStinger && (activeCnt >= 3 || this.totalActiveSfxVoices >= 18)) return;

      const urls = this._resolveEventUrls(key, switchHint).filter((u) => u && !this.failedUrls.has(u));
      if (!urls.length) return;
      const rr = (this.eventRoundRobin.get(low) || 0) + (urls.length > 1 ? (1 + Math.floor(Math.random() * (urls.length - 1))) : 0);
      this.eventRoundRobin.set(low, rr);
      const url = urls[rr % urls.length];

      const ctx = this._ensureContext();
      if (!ctx || !this.sfxGain) return;
      if (ctx.state === "suspended" && this.unlocked) {
        ctx.resume().catch(() => {});
      }

      this.lastEventPlayMs.set(low, now);
      const toStereoCleanBuffer = (rawBuf) => {
        if (!rawBuf || rawBuf.numberOfChannels <= 2) return rawBuf;
        try {
          const stereo = ctx.createBuffer(2, rawBuf.length, rawBuf.sampleRate);
          stereo.copyToChannel(rawBuf.getChannelData(0), 0);
          stereo.copyToChannel(rawBuf.getChannelData(1), 1);
          return stereo;
        } catch (_e) {
          return rawBuf;
        }
      };

      const playDecoded = (buf) => {
        if (!buf || this.muted || this.sfxVol <= 0.001 || (!isOutcomeStinger && this.totalActiveSfxVoices >= 18)) return;
        try {
          const src = ctx.createBufferSource();
          src.buffer = buf;
          if (!low.startsWith("play_ui_") && !isOutcomeStinger && !low.includes("music") && !low.includes("maintheme")) {
            src.playbackRate.value = 0.985 + Math.random() * 0.03;
          }
          const voiceGain = ctx.createGain();
          voiceGain.gain.value = 1.0;
          src.connect(voiceGain);
          let outNode = voiceGain;
          if (typeof ctx.createStereoPanner === "function" && typeof panCol === "number" && Number.isFinite(panCol)) {
            const pan = ctx.createStereoPanner();
            pan.pan.value = clamp(((panCol - 4.0) / 4.5) * 0.55, -0.6, 0.6);
            voiceGain.connect(pan);
            outNode = pan;
          }
          outNode.connect(this.sfxGain);
          const voiceRec = { src, voiceGain, url, eventLow: low, stopped: false };
          this.activeVoiceRecords.add(voiceRec);
          this.activeVoicesByEvent.set(low, (this.activeVoicesByEvent.get(low) || 0) + 1);
          this.totalActiveSfxVoices += 1;
          src.onended = () => {
            if (!voiceRec.stopped) {
              voiceRec.stopped = true;
              this.activeVoiceRecords.delete(voiceRec);
              const cur = this.activeVoicesByEvent.get(low) || 1;
              if (cur <= 1) this.activeVoicesByEvent.delete(low);
              else this.activeVoicesByEvent.set(low, cur - 1);
              this.totalActiveSfxVoices = Math.max(0, this.totalActiveSfxVoices - 1);
            }
          };
          src.start(0);
        } catch (_e) {}
      };

      const cached = this.bufferCache.get(url);
      if (cached && cached.buffer) {
        playDecoded(cached.buffer);
        return;
      }
      if (cached && cached.loading) return;

      const entry = { loading: true, buffer: null };
      this.bufferCache.set(url, entry);
      fetch(url)
        .then((r) => {
          const ct = (r && r.headers && r.headers.get("content-type")) || "";
          if (!r || !r.ok || ct.includes("text/html")) throw new Error("missing");
          return r.arrayBuffer();
        })
        .then((ab) => ctx.decodeAudioData(ab))
        .then((rawBuf) => {
          const buf = toStereoCleanBuffer(rawBuf);
          entry.buffer = buf;
          entry.loading = false;
          playDecoded(buf);
        })
        .catch(() => {
          this.bufferCache.delete(url);
          this.failedUrls.add(url);
        });
    }

    /** Play an event the way the Wwise banks describe it; false when that is not possible (yet) and the tables must do. */
    _playFromBanks(low, board, panCol, switchHint) {
      if (!this.sfx.actionsOf(low)) return false;
      const endless = this.sfx.loops(low);
      const quiet = (this.muted || this.sfxVol <= 0.001 || !this.unlocked) && !endless;
      const ctx = this._ensureContext();
      if (!ctx || !this.sfxGain) return true;
      if (!quiet) {
        // the same event at the same place within one frame is one sound
        const spot = `${low}@${Number.isFinite(panCol) ? Math.round(panCol) : ""}`;
        const now = performance.now();
        if (now - (this.lastEventPlayMs.get(spot) ?? -1000) < 8) return true;
        this.lastEventPlayMs.set(spot, now);
      }
      const stageId = String((board && (board.stageId || (board.state && board.state.meta && board.state.meta.stage))) || "").trim();
      if (stageId) this.sfx.setSwitch("LevelStarted", resolveWorldMusicSuffix(stageId, false)); // StageModule 0x8227c0
      const hint = String(switchHint || "").trim();
      this.sfx.post(low, {
        pan: Number.isFinite(panCol) ? clamp(((panCol - 4.0) / 4.5) * 0.55, -0.6, 0.6) : 0,
        object: Number.isFinite(panCol) ? Math.round(panCol) : undefined,
        hints: hint ? this._switchNames(hint) : [],
        stopsOnly: quiet,
      });
      return true;
    }

    /** True when the banks keep this event going by themselves until its stop event. */
    sfxLoops(eventName) {
      return this.sfx.loops(eventName);
    }

    setJukeboxOverride(ov, board = null) {
      this.jukeboxOverride = ov && ov.active ? { ...ov } : null;
      if (board) this.syncBoardState(board);
      return this.jukeboxOverride;
    }

    musicGraph() {
      return loadMusicGraph();
    }

    /** The music room's player, on the music volume bus (null without WebAudio). Call it from a click. */
    musicRoomPlayer() {
      this.unlocked = true;
      const ctx = this._ensureContext();
      if (!ctx || !this.bgmGain) return null;
      if (!this.roomMusic) this.roomMusic = new WwiseMusicPlayer(loadMusicGraph);
      this.roomMusic.connect(ctx, this.bgmGain);
      return this.roomMusic;
    }

    setMusicRoom(on) {
      this.musicRoomOn = Boolean(on);
      if (!on && this.roomMusic) this.roomMusic.stop(0.25);
      this._updateGainNodes();
    }

    _resolveStageAmbientEvent(stageId, board = null) {
      const stgLow = String(stageId || "").toLowerCase();
      const modObb = (board && board.stageInfo && board.stageInfo.moduleObb) || {};
      let suf = String(modObb.AmbientAudioSuffix || (board && board.m_stageModule && board.m_stageModule.m_ambientAudioSuffix) || "");
      if (!suf) {
        // Fallback StageModuleProperties::AmbientAudioSuffix values from LEVELMODULES.json
        if (stgLow.includes("egypt")) suf = "Egypt_Wind_BG";
        else if (stgLow.includes("pirate")) suf = "PVZ_Pirate_BG_WaterBubble_LP_02";
        else if (stgLow.includes("west") || stgLow.includes("cowboy")) suf = "WildWest_Wind";
        else if (stgLow.includes("tutorial") || stgLow.includes("frontlawn")) suf = "Amb_Tutorial_Garden_BG_LP";
      }
      if (!suf) return "";
      // StageModule::sub_8216d8 @ 0x8216d8 concatenates "Play_" + AmbientAudioSuffix
      return suf.startsWith("Play_") ? suf : `Play_${suf}`;
    }

    _resolveAutoMinigameMusicType(board, stageId) {
      if (!board) return "";
      const st = board.state || {};
      const ch = st.challenges || {};
      // StageModule::sub_81f0b4 MiniGameMusicEnableList auto-routing:
      // Ultimate Battle (MiniGame_A): Last Stand, Column Like You See 'Em, Danger Room / Portal Combat
      if (ch.lastStand || board.isColumnMinigame || board.isDangerRoom) {
        return "MiniGame_A";
      }
      // Demonstration Mini-Game (MiniGame_B): Bowling, Vasebreaker, Beghouled, Whack-a-Zombie, I,Zombie
      if (board.isBowlingMinigame || board.isVaseBreaker || board.isBeghouled || board.isWhackAZombie || board.isIZombie) {
        return "MiniGame_B";
      }
      if (board.m_stageModule && typeof board.m_stageModule.startStageWorldMusic === "function" && board._stageMusicResolvedStageId !== stageId) {
        board._stageMusicResolvedStageId = stageId;
        board._resolvedStageMusic = board.m_stageModule.startStageWorldMusic(board, { dryRun: true });
      }
      return (board._resolvedStageMusic && board._resolvedStageMusic.minigameOverridePath) || "";
    }

    resolveEffectiveMusicPlan(board) {
      if (!board) return { trackKey: "", url: "", musicType: "", musicPhase: "", ambientKey: "", jamGenre: "" };
      const st = board.state || {};
      const meta = st.meta || {};
      const jb = this.jukeboxOverride && this.jukeboxOverride.active ? this.jukeboxOverride : null;
      const stageId = (jb && jb.stageId && jb.stageId !== "auto")
        ? String(jb.stageId)
        : String(board.stageId || meta.stage || "TutorialStage").trim();
      const ambientKey = (!jb || jb.ambientEnabled !== false) ? this._resolveStageAmbientEvent(stageId, board) : "";

      if ((jb && jb.theme === "zengarden") || board.chooserZenGardenOpen || board.loseZenGardenOpen) {
        const zgStatic = resolveStaticWwiseBgmPlan({ stageId, isZenGarden: true });
        const zgUrl = (zgStatic && zgStatic.url) || (this.hasBackendBgmApi
          ? `/api/audio/bgm?track=zengarden&stage=${encodeURIComponent(stageId)}&phase=zengarden`
          : "");
        return {
          trackKey: zgUrl ? "zengarden" : "",
          url: zgUrl,
          introUrl: (zgStatic && zgStatic.introUrl) || "",
          loopUrls: (zgStatic && Array.isArray(zgStatic.loopUrls)) ? zgStatic.loopUrls : null,
          loopStartSec: (zgStatic && typeof zgStatic.loopStartSec === "number") ? zgStatic.loopStartSec : null,
          loopEndSec: (zgStatic && typeof zgStatic.loopEndSec === "number") ? zgStatic.loopEndSec : null,
          musicType: "zengarden",
          musicPhase: "zengarden",
          ambientKey: "",
          jamGenre: "",
        };
      }

      if (board.mode !== "battle" && !(jb && jb.auditionInSetup)) {
        if (board.chooserAlmanacOpen) {
          const almKey = `chooser:${stageId.toLowerCase()}`;
          const almStatic = resolveStaticWwiseBgmPlan({ stageId, musicPhase: "chooser" });
          const almUrl = (almStatic && almStatic.url) || (this.hasBackendBgmApi
            ? `/api/audio/bgm?track=${encodeURIComponent(almKey)}&stage=${encodeURIComponent(stageId)}&phase=chooser`
            : "");
          return {
            trackKey: almUrl ? almKey : "",
            url: almUrl,
            introUrl: (almStatic && almStatic.introUrl) || "",
            loopUrls: (almStatic && Array.isArray(almStatic.loopUrls)) ? almStatic.loopUrls : null,
            loopStartSec: (almStatic && typeof almStatic.loopStartSec === "number") ? almStatic.loopStartSec : null,
            loopEndSec: (almStatic && typeof almStatic.loopEndSec === "number") ? almStatic.loopEndSec : null,
            musicType: "",
            musicPhase: "chooser",
            ambientKey: "",
            jamGenre: "",
          };
        }
        return { trackKey: "", url: "", musicType: "", musicPhase: "", ambientKey: "", jamGenre: "" };
      }
      if (!jb && (board.outcome === "win" || board.outcome === "lose")) {
        return { trackKey: "", url: "", musicType: "", musicPhase: "", ambientKey: "", jamGenre: "" };
      }

      const bossEnt = Array.isArray(board.zombies)
        ? board.zombies.find((z) => z && (z.isBoss || z.isZombossMech || /^ZombieZombossMech/.test(String(z.zombieClass || ""))))
        : null;
      const hasZomboss = (jb && jb.theme === "zomboss") || Boolean(board.isZombossBattle) || Boolean(bossEnt);
      const activeJam = String((jb && jb.jam !== undefined ? jb.jam : board.activeJam) || "").toLowerCase();
      const autoMg = this._resolveAutoMinigameMusicType(board, stageId);
      const songOverride = String(board._levelSongOverrideMusicType || board._levelSongOverride || "");
      let musicType = "";
      if (jb && jb.theme && jb.theme !== "auto") {
        musicType = (jb.theme === "world" || jb.theme === "zomboss") ? "" : jb.theme;
      } else {
        musicType = String(songOverride || meta.musicType || meta.music || autoMg || "").trim();
      }

      const phase = String(board.battlePhase || "");
      // MusicDelayForLastStandStart: keep pre-battle chooser music active during last_stand_setup until LET'S ROCK!
      const delayForLastStand = Boolean(board._levelSongOverrideMusicDelay);
      const isChooserPhase = !(jb && jb.auditionInSetup) && (
        phase === "objectives_modal" ||
        phase === "intro_pan" ||
        phase === "chooser" ||
        phase === "chooser_outro" ||
        // the game switches to Music_GameStart when Ready Set Plant has finished (onFinishReadySetPlant -> Board state 5)
        phase === "ready" ||
        (delayForLastStand && phase === "last_stand_setup")
      );
      let musicPhase;
      if (jb && jb.phase && jb.phase !== "auto") {
        musicPhase = String(jb.phase);
      } else if (isChooserPhase) {
        musicPhase = "chooser";
      } else if (hasZomboss && !(activeJam && activeJam !== "jam_none" && activeJam !== "none")) {
        const zbIdx = Math.max(0, Math.trunc(Number((bossEnt && (bossEnt.zombossStageIdx ?? bossEnt.i32_488)) || 0)));
        musicPhase = zbIdx >= 2 ? "wave3" : (zbIdx === 1 ? "wave2" : "wave1");
      } else {
        musicPhase = String(board._musicWavePhase || "gamestart");
      }

      let trackKey = "";
      if (musicPhase === "chooser") {
        trackKey = `chooser:${stageId.toLowerCase()}:${musicType.toLowerCase()}`;
      } else if (activeJam && activeJam !== "jam_none" && activeJam !== "none") {
        trackKey = `jam:${activeJam}`;
      } else if (hasZomboss) {
        trackKey = `zomboss:${stageId.toLowerCase()}:${musicPhase}`;
      } else if (musicType) {
        trackKey = `music:${stageId.toLowerCase()}:${musicType.toLowerCase()}:${musicPhase}`;
      } else {
        trackKey = `stage:${stageId.toLowerCase()}:${musicPhase}`;
      }

      const staticPlan = resolveStaticWwiseBgmPlan({
        stageId,
        musicType,
        musicPhase,
        jamGenre: activeJam,
        isZomboss: hasZomboss,
        isZenGarden: false,
      });
      let url = (staticPlan && staticPlan.url) || "";
      if (!url && this.hasBackendBgmApi) {
        url = `/api/audio/bgm?track=${encodeURIComponent(trackKey)}&stage=${encodeURIComponent(stageId)}&music=${encodeURIComponent(musicType)}&jam=${encodeURIComponent(activeJam)}&phase=${encodeURIComponent(musicPhase)}`;
      } else if (!url && trackKey.startsWith("zomboss") && this.wavBaseRoute && this.bankWavRels.has("ZOMBOSS_MUSIC")) {
        url = this.wavBaseRoute + this.bankWavRels.get("ZOMBOSS_MUSIC")[0];
      }
      return {
        trackKey,
        url,
        introUrl: (staticPlan && staticPlan.introUrl) || "",
        loopUrls: (staticPlan && Array.isArray(staticPlan.loopUrls)) ? staticPlan.loopUrls : null,
        loopStartSec: (staticPlan && typeof staticPlan.loopStartSec === "number") ? staticPlan.loopStartSec : null,
        loopEndSec: (staticPlan && typeof staticPlan.loopEndSec === "number") ? staticPlan.loopEndSec : null,
        stageId,
        musicType,
        musicPhase,
        ambientKey,
        jamGenre: activeJam,
        isMinigameAuto: Boolean(!meta.musicType && autoMg),
        isJukeboxOverride: Boolean(jb),
      };
    }

    // The stage's world music (StageModule's Play_Music_World and Set_Switch_Music_*) is played from the Wwise
    // music tree itself; bosses, jams, the jukebox and the Zen Garden still go through the event tables.
    _worldMusicRequest(board, plan) {
      if (this.jukeboxOverride && this.jukeboxOverride.active) return null;
      if (board.mode !== "battle" || board.chooserZenGardenOpen || board.loseZenGardenOpen) return null;
      const jam = String(board.activeJam || "").toLowerCase();
      if (jam && jam !== "jam_none" && jam !== "none") return null;
      const boss = Boolean(board.isZombossBattle) || (Array.isArray(board.zombies) &&
        board.zombies.some((z) => z && (z.isBoss || z.isZombossMech || /^ZombieZombossMech/.test(String(z.zombieClass || "")))));
      if (boss) return null;
      const meta = (board.state && board.state.meta) || {};
      const stageId = String(board.stageId || meta.stage || "TutorialStage").trim();
      const mt = String(board._levelSongOverrideMusicType || board._levelSongOverride || meta.musicType || meta.music ||
        this._resolveAutoMinigameMusicType(board, stageId) || "").trim().toLowerCase();
      const type = mt.includes("minigame_b") || mt === "b" ? "MiniGame_B"
        : (mt.includes("minigame") || mt === "a" ? "MiniGame_A" : "MainPath");
      // the level is won when the reward is thrown: the game switches to Music_WinGame then, before the pickup
      const phase = board.outcome === "lose" ? "losegame"
        : (board.outcome === "win" || board.endLevelBag ? "wingame" : (plan.musicPhase || "gamestart"));
      return { world: resolveWorldMusicSuffix(stageId, type !== "MainPath"), type, phase };
    }

    _syncWorldMusic(board, req) {
      // StageModule keeps the music going through the win/lose screen: only the other sounds stop
      if (board.outcome && board._playedOutcomeStinger !== board.outcome) {
        board._playedOutcomeStinger = board.outcome;
        if (board.outcome === "win") this.sfx.stopEvents((ev) => this.sfx.loops(ev), 0.05); // the prize sounds carry on
        else this.stopAllSfx(0.02, true);
      }
      this.bgmReqToken++; // drop any table track still loading
      this.bgmCurrentKey = `wwise:${req.world}:${req.type}:${req.phase}`;
      this.bgmTargetUrl = "";
      this.bgmPaused = false;
      if (!this.unlocked || (board.paused && !board.outcome)) {
        this.worldMusic.pause();
        return;
      }
      if ((this.muted || this.musicVol <= 0.001) && !this.worldMusic.active) return;
      const ctx = this._ensureContext();
      if (!ctx || !this.bgmGain) return;
      if (ctx.state === "suspended") ctx.resume().catch(() => {});
      this.bgmGain.gain.value = this.muted ? 0 : clamp(this.musicVol * 0.85, 0, 1);
      this.worldMusic.connect(ctx, this.bgmGain);
      this.worldMusic.resume();
      if (!this.worldMusic.nodes) {
        this.worldMusic.ensureGraph();
        return;
      }
      const session = board._musicSession || 0;
      if (session !== this.worldMusicSession) { // a level (re)start plays the music from the top
        this.worldMusic.stop(0.05);
        this.worldMusicSession = session;
      }
      if (board._prizeJingleSession === session) return; // the prize jingle replaced the world music
      this.worldMusic.play(this.worldMusic.resolve(req.world, req.type, req.phase));
    }

    _desiredBgmTrack(board) {
      const plan = this.resolveEffectiveMusicPlan(board);
      this.ambientCurrentKey = plan.ambientKey || "";
      return { key: plan.url ? plan.trackKey : "", url: plan.url, plan };
    }

    _updateMusicDuck() {
      if (!this.ctx || !this.duckGain) return;
      const rules = { music: null, piano: null };
      for (const inst of this.sfx.instances) {
        const duck = BUS_DUCKS[inst.event];
        if (!duck || inst.branch.stopped) continue;
        for (const bus of ["music", "piano"]) {
          if (duck[bus] === undefined || (bus === "music" && this.musicRoomOn)) continue; // the music room plays its own tracks
          if (!rules[bus] || duck.recovery > rules[bus].recovery) rules[bus] = { curve: duck[bus], recovery: duck.recovery };
        }
      }
      const now = this.ctx.currentTime;
      const dt = Math.max(0, now - (this._duckAt ?? now));
      this._duckAt = now;
      const music = this._stepDuck("music", rules.music, dt);
      if (music !== null) this.duckGain.gain.setTargetAtTime(music, now, 0.015);
      const piano = this._stepDuck("piano", rules.piano, dt);
      if (piano === null) return;
      for (const inst of this.sfx.instances) if (inst.duck && inst.event === PIANO_LOOP_EVENT) inst.duck.gain.setTargetAtTime(piano, now, 0.015);
    }

    // the ducked bus's gain this frame, or null while nothing has ducked it
    _stepDuck(bus, rule, dt) {
      const all = this._ducks || (this._ducks = {});
      const d = all[bus] || (all[bus] = { level: 0, quiet: 0, rule: null });
      if (rule) {
        d.rule = rule;
        d.quiet = 0;
        d.level = Math.min(1, d.level + dt);
      } else if (d.level > 0) {
        d.quiet += dt;
        if (d.quiet >= d.rule.recovery) d.level = Math.max(0, d.level - dt / 0.5);
      } else return null;
      return Math.max(0, FADE_OUT_SHAPES[d.rule.curve](d.level));
    }

    syncBoardState(board) {
      if (!board) return;
      this._updateMusicDuck();
      // ZombiePiano::vfunc_12 (0xaed2dc): the loop ends with its pianist, however that zombie leaves the board
      if ([...this.sfx.instances].some((inst) => inst.event === PIANO_LOOP_EVENT)
        && !(board.zombies || []).some((z) => z && z.isPiano && z.hp > 0)) {
        this.sfx.stopEvents((ev) => ev === PIANO_LOOP_EVENT, 0.5);
      }
      if (board && board.catalog && (!this.catalog || (!this.fnvHashToUrls.size && board.catalog.audioEventMap))) {
        this.attachCatalog(board.catalog);
      }
      if (typeof board.musicVol === "number" && Math.abs(board.musicVol - this.musicVol) > 0.005) {
        this.musicVol = clamp(board.musicVol, 0, 1);
        this._updateGainNodes();
      }
      if (typeof board.sfxVol === "number" && Math.abs(board.sfxVol - this.sfxVol) > 0.005) {
        this.sfxVol = clamp(board.sfxVol, 0, 1);
        this._updateGainNodes();
      }
      if (typeof Audio === "undefined") return;

      const stopBgmNode = (crossfadeSec = 0) => {
        const ctxNow = this.ctx;
        if (crossfadeSec > 0.01 && ctxNow && this.bgmTrackGain && this.bgmSourceNode) {
          const retiringGain = this.bgmTrackGain;
          const retiringSrc = this.bgmSourceNode;
          this.bgmTrackGain = null;
          this.bgmSourceNode = null;
          try {
            const t0 = ctxNow.currentTime;
            const curve = new Float32Array(17);
            for (let ci = 0; ci <= 16; ci++) {
              curve[ci] = Math.cos((ci / 16) * Math.PI * 0.5);
            }
            retiringGain.gain.cancelScheduledValues(t0);
            retiringGain.gain.setValueCurveAtTime(curve, t0, crossfadeSec);
          } catch (_e) {}
          setTimeout(() => {
            try { if (retiringSrc) { retiringSrc.stop(0); retiringSrc.disconnect(); } } catch (_e2) {}
            try { retiringGain.disconnect(); } catch (_e3) {}
          }, Math.ceil(crossfadeSec * 1000) + 25);
        } else {
          if (this.bgmSourceNode) {
            try { this.bgmSourceNode.stop(0); } catch (_e) {}
            try { this.bgmSourceNode.disconnect(); } catch (_e) {}
            this.bgmSourceNode = null;
          }
          if (this.bgmTrackGain) {
            try { this.bgmTrackGain.disconnect(); } catch (_e) {}
            this.bgmTrackGain = null;
          }
        }
        if (this.bgmAudio && !this.bgmAudio.paused) {
          this.bgmAudio.pause();
        }
      };

      if (this.musicRoomOn) { // the level's music keeps its place and carries on when the room is closed
        if (this.worldMusic.active) this.worldMusic.pause();
        if (this.bgmSourceNode && !this.bgmPaused) {
          if (typeof this.bgmSourceNode.pause === "function") this.bgmSourceNode.pause();
          else stopBgmNode();
          this.bgmPaused = true;
        }
        if (this.bgmAudio && !this.bgmAudio.paused) this.bgmAudio.pause();
        return;
      }

      if (board.paused && !this._wasBoardPaused) {
        this._wasBoardPaused = true;
        const inGame = (ev) => ev !== "play_pause" && !ev.startsWith("play_ui_menu_");
        this.stopVoicesMatching((rec) => inGame(rec.eventLow), 0.02);
        this.sfx.stopEvents((ev) => inGame(ev) && !this.sfx.loops(ev), 0.02);
      } else if (!board.paused && this._wasBoardPaused) {
        this._wasBoardPaused = false;
      }
      this.sfx.hold(Boolean(board.paused));
      if (board.mode !== "battle") this.sfx.stopEvents((ev) => this.sfx.loops(ev), 0.05);
      const prevBgmKey = this.bgmCurrentKey || "";
      const wantCheck = this._desiredBgmTrack(board);
      if (prevBgmKey === "zengarden" && wantCheck.key !== "zengarden") {
        this.stopSfx("Stop_Zen_Garden_Music", 0.02);
      }

      // after the prize pickup only its jingle plays: Play_PrizePickup has stopped the whole world music tree
      const prize = board.mode === "battle" && board._prizeJingleSession === (board._musicSession || 0);
      const worldReq = prize ? { world: "", type: "", phase: "wingame" } : this._worldMusicRequest(board, wantCheck.plan);
      if (worldReq) {
        if (this.bgmSourceNode || (this.bgmAudio && !this.bgmAudio.paused)) stopBgmNode(0.18);
        this._syncWorldMusic(board, worldReq);
        return;
      }
      if (this.worldMusic.active) {
        this.worldMusic.stop(0.18);
        this.bgmCurrentKey = "";
      }

      // Zomboss battles: the outcome stinger from the event table
      if (board.mode === "battle" && (board.outcome === "win" || board.outcome === "lose")) {
        if (board._playedOutcomeStinger !== board.outcome) {
          board._playedOutcomeStinger = board.outcome;
          stopBgmNode();
          this.bgmCurrentKey = "";
          this.bgmTargetUrl = "";
          this.stopAllSfx(0.02, true);
          const stOut = board.state || {};
          const metaOut = stOut.meta || {};
          const stgOut = String(board.stageId || metaOut.stage || "TutorialStage").trim();
          const autoMgOut = this._resolveAutoMinigameMusicType(board, stgOut);
          const mtOut = String(board._levelSongOverride || metaOut.musicType || metaOut.music || autoMgOut || "").trim();
          const isZbOut = Boolean(board.isZombossBattle) ||
            (Array.isArray(board.zombies) && board.zombies.some((z) => z && (z.isBoss || z.isZombossMech || /^ZombieZombossMech/.test(String(z.zombieClass || "")))));
          const stingerPlan = resolveStaticWwiseBgmPlan({
            stageId: stgOut,
            musicType: mtOut,
            musicPhase: board.outcome === "win" ? "wingame" : "losegame",
            isZomboss: isZbOut,
          });
          if (stingerPlan && stingerPlan.url && !this.muted && this.musicVol > 0.001) {
            const ctxSt = this._ensureContext();
            if (ctxSt && this.bgmGain && typeof fetch === "function" && this.unlocked) {
              fetch(stingerPlan.url)
                .then((r) => (r && r.ok ? r.arrayBuffer() : Promise.reject()))
                .then((ab) => ctxSt.decodeAudioData(ab))
                .then((buf) => {
                  if (board.outcome !== board._playedOutcomeStinger || this.muted || this.musicRoomOn) return;
                  const sNode = ctxSt.createBufferSource();
                  sNode.buffer = buf;
                  sNode.loop = false;
                  this.bgmGain.gain.value = clamp(this.musicVol * 0.88, 0, 1);
                  sNode.connect(this.bgmGain);
                  sNode.start(0);
                })
                .catch(() => {
                  this.playSfx(board.outcome === "win" ? "Play_WinMusic" : "Play_LoseMusic", board);
                });
              return;
            }
          }
          this.playSfx(board.outcome === "win" ? "Play_WinMusic" : "Play_LoseMusic", board);
          return;
        }
      }

      const want = this._desiredBgmTrack(board);
      const sameTrack = this.bgmCurrentKey === want.key && this.bgmTargetUrl === want.url;
      // A muted track keeps running silently (the gain is 0), so it does not start over when the volume comes back
      const silent = this.muted || this.musicVol <= 0.001;
      if (!want.url || this.failedUrls.has(want.url) || (silent && !(sameTrack && this.bgmSourceNode))) {
        stopBgmNode();
        this.bgmCurrentKey = "";
        this.bgmTargetUrl = "";
        this.bgmPaused = false;
        return;
      }

      const ctx = this._ensureContext();
      if (ctx && this.bgmGain && typeof fetch === "function") {
        // WebAudio BGM path: prevents Chromium from downmixing >2-channel interactive Wwise stems (4/6/8ch) as 5.1 surround into one lump!
        if (!this.unlocked || board.paused) {
          if (this.bgmSourceNode && !this.bgmPaused) {
            // Pausing the game keeps the music's position; it carries on from there when play resumes
            if (typeof this.bgmSourceNode.pause === "function") this.bgmSourceNode.pause();
            else stopBgmNode();
            this.bgmPaused = true;
          }
          return;
        }
        if (this.bgmPaused) {
          this.bgmPaused = false;
          if (sameTrack && this.bgmSourceNode) this.bgmSourceNode.resume();
          else if (sameTrack) this.bgmCurrentKey = "";
        }
        if (this.bgmCurrentKey !== want.key || this.bgmTargetUrl !== want.url) {
          const hadPlayingTrack = Boolean(this.bgmSourceNode);
          this.bgmCurrentKey = want.key;
          this.bgmTargetUrl = want.url;
          const reqId = ++this.bgmReqToken;
          const normalizeStereo = (rawBuf) => {
            if (!rawBuf || rawBuf.numberOfChannels <= 2) return rawBuf;
            const stereoBuf = ctx.createBuffer(2, rawBuf.length, rawBuf.sampleRate);
            stereoBuf.copyToChannel(rawBuf.getChannelData(0), 0);
            stereoBuf.copyToChannel(rawBuf.getChannelData(1), 1);
            return stereoBuf;
          };
          const startBufferLoop = (bgmEntry) => {
            if (!bgmEntry || !bgmEntry.items || reqId !== this.bgmReqToken) return;
            if (this.muted || this.musicVol <= 0.001 || board.paused || this.musicRoomOn) {
              this.bgmCurrentKey = ""; // not started: ask for it again once it can be heard
              return;
            }
            const xfadeSec = hadPlayingTrack ? 0.18 : 0.0;
            stopBgmNode(xfadeSec);
            try {
              if (ctx.state === "suspended" && this.unlocked) ctx.resume().catch(() => {});
              this.bgmGain.gain.value = clamp(this.musicVol * 0.85, 0, 1);
              const t0 = ctx.currentTime;
              const trackGain = ctx.createGain();
              if (xfadeSec > 0.01) {
                const inCurve = new Float32Array(17);
                for (let ci = 0; ci <= 16; ci++) {
                  inCurve[ci] = Math.sin((ci / 16) * Math.PI * 0.5);
                }
                trackGain.gain.setValueCurveAtTime(inCurve, t0, xfadeSec);
              } else {
                trackGain.gain.value = 1.0;
              }
              trackGain.connect(this.bgmGain);
              this.bgmTrackGain = trackGain;
              const player = createCuedLoopPlayer(ctx, trackGain, bgmEntry.items, bgmEntry.loopFrom);
              player.start();
              this.bgmSourceNode = player;
            } catch (_e) {}
          };
          const planMeta = want.plan || {};
          const cacheKeyBgm = `${want.key}::${want.url}`;
          const cachedBgm = this.bgmBufferCache.get(cacheKeyBgm);
          if (cachedBgm) {
            startBufferLoop(cachedBgm);
          } else {
            // Music segment URLs carry the cues: "...wem/<id>.wav?s=<entry ms>&e=<exit ms>". The whole file is fetched and
            // the segment's own range is played, so the pickup before the entry cue and the tail after the exit cue
            // overlap the neighbouring passes. Without the bank data a pass plays exactly [entry, exit].
            const loadCued = async (u) => {
              const cue = /^(\/api\/audio\/wem\/(\d+)\.wav)\?s=([\d.]+)&e=([\d.]+)$/.exec(String(u));
              const r = await fetch(cue ? cue[1] : u);
              const ct = r.headers.get("content-type") || "";
              if (!r.ok || ct.includes("text/html")) throw new Error("missing_bgm");
              const buffer = normalizeStereo(await ctx.decodeAudioData(await r.arrayBuffer()));
              if (!cue) return { buffer, from: 0, to: buffer.duration, entry: 0, exit: buffer.duration, headers: r.headers };
              const s = Number(cue[3]) / 1000;
              const e = Number(cue[4]) / 1000;
              const exit = Math.min(e, buffer.duration);
              const entry = Math.min(s, Math.max(0, exit - 0.5));
              const seg = ((await loadMusicCueIndex()).get(Number(cue[2])) || [])
                .find((c) => Math.abs(Math.max(0, c.entry) - s) < 0.002 && Math.abs(c.exit - e) < 0.002);
              if (!seg) return { buffer, from: entry, to: exit, entry, exit, headers: r.headers };
              return { buffer, from: seg.from, to: Math.min(seg.to, buffer.duration), entry: seg.entry, exit: seg.exit, headers: r.headers };
            };
            (async () => {
              const main = await loadCued(want.url);
              const items = [];
              const introUrl = String(main.headers.get("x-bgm-intro-url") || planMeta.introUrl || "").trim();
              if (introUrl) {
                try { items.push(await loadCued(introUrl)); } catch (_ie) {}
              }
              const loopStart = Number(main.headers.get("x-bgm-loop-start") || planMeta.loopStartSec || NaN);
              const loopEnd = Number(main.headers.get("x-bgm-loop-end") || planMeta.loopEndSec || NaN);
              let loopFrom = items.length;
              if (loopEnd > loopStart && loopStart >= 0) {
                // one server-sliced file holding intro and loop: play to the loop end, then repeat [loopStart, loopEnd]
                const end = Math.min(loopEnd, main.to);
                items.push({ buffer: main.buffer, from: 0, to: loopStart, entry: 0, exit: loopStart });
                loopFrom = items.length;
                items.push({ buffer: main.buffer, from: loopStart, to: end, entry: loopStart, exit: end });
              } else {
                items.push(main);
                const extra = Array.isArray(planMeta.loopUrls) && planMeta.loopUrls.length > 1 ? planMeta.loopUrls.slice(1) : [];
                for (const u of extra) {
                  try { items.push(await loadCued(u)); } catch (_ee) {}
                }
              }
              const entryObj = { items: items.filter((it) => it.exit - it.entry > 0.05), loopFrom };
              this.bgmBufferCache.set(cacheKeyBgm, entryObj);
              startBufferLoop(entryObj);
            })().catch(() => {
              this.failedUrls.add(want.url);
            });
          }
        }
        return;
      }

      if (this.bgmCurrentKey !== want.key || this.bgmTargetUrl !== want.url) {
        this.bgmCurrentKey = want.key;
        this.bgmTargetUrl = want.url;
        if (!this.bgmAudio) {
          this.bgmAudio = new Audio();
          this.bgmAudio.loop = true;
          this.bgmAudio.preload = "auto";
          this.bgmAudio.onerror = () => {
            if (this.bgmTargetUrl) this.failedUrls.add(this.bgmTargetUrl);
          };
        }
        this.bgmAudio.src = want.url;
        this.bgmAudio.volume = clamp(this.musicVol * 0.85, 0, 1);
        if (this.unlocked && !board.paused) {
          this.bgmAudio.play().catch(() => {});
        }
      } else if (this.bgmAudio) {
        if (board.paused && !this.bgmAudio.paused) {
          this.bgmAudio.pause();
        } else if (!board.paused && this.unlocked && this.bgmAudio.paused && !this.failedUrls.has(want.url)) {
          this.bgmAudio.play().catch(() => {});
        }
      }
    }
  }

  window.PvZ2Audio = new PvZ2AudioManager();

  window.PvZ2Apk.RtClassRegistry.ensureRegisteredClass("Board", "Sexy::RtObject", null);
  Board._rtClass = window.PvZ2Apk.RtClassRegistry.getClass("Board");
  Board._rtClassName = "Board";
  window.PvZ2Apk.Board = Board;

  const apkMethodOwners = new Map();
  for (const key of Reflect.ownKeys(Board.prototype)) apkMethodOwners.set(key, "apk_classes/boardAndCore/Board.js");

  // Accepts either a plain method bag (the legacy install modules) or an ES6 class whose
  // prototype methods become Board hooks. Class prototypes carry a non-enumerable `constructor`
  // that must not be copied over Board.prototype.
  function registerClassSubsystem(TargetClass, moduleTag, methodsOrClass) {
    const proto = typeof methodsOrClass === "function" && methodsOrClass.prototype ? methodsOrClass.prototype : methodsOrClass;
    const descriptors = Object.getOwnPropertyDescriptors(proto);
    delete descriptors.constructor;
    const keys = Reflect.ownKeys(descriptors);
    for (const key of keys) {
      if (apkMethodOwners.has(key)) {
        throw new Error(`Board.${String(key)} is defined by both ${apkMethodOwners.get(key)} and ${moduleTag}`);
      }
      descriptors[key].enumerable = false;
    }
    if (TargetClass && TargetClass !== Board && TargetClass.prototype) {
      Object.defineProperties(TargetClass.prototype, descriptors);
    }
    Object.defineProperties(Board.prototype, descriptors);
    for (const key of keys) apkMethodOwners.set(key, moduleTag);
  }

  window.PvZ2ApkShared = Object.freeze({
    get USE_LAWN_ZOOM() { return VIEWPORT_SPACE.USE_LAWN_ZOOM; },
    get STAGE_ZOOM() { return VIEWPORT_SPACE.STAGE_ZOOM; },
    get LAWN_X() { return LAWN_X; },
    get LAWN_Y() { return LAWN_Y; },
    get CELL_W() { return CELL_W; },
    get CELL_H() { return CELL_H; },
    get STAGE_DRAW_X() { return STAGE_DRAW_X; },
    get STAGE_DRAW_Y() { return STAGE_DRAW_Y; },
    get LOSE_LINE_X() { return LOSE_LINE_X; },
    get DOORWAY_WALK_X() { return DOORWAY_WALK_X; },
    get BOARD_TO_PX() { return BOARD_TO_PX; },
    setUseLawnZoom: setViewportUseLawnZoom,
    getUseLawnZoom: getViewportUseLawnZoom,
    onViewportChange: onViewportSpaceChange,
    COLS, ROWS, PLANT_CELL_Y,
    ZOMBIE_CELL_Y, ASSET_VER, PAM_SCALE, HUD_SUN_HIT, HUD_ZG_RECT, HUD_ALMANAC_RECT, SEED_COL_X, SEED_COL_Y, SEED_PKT_W,
    SEED_PKT_H, SEED_PKT_GAP, CONV_RECT, HUD_PF_RECT, HUD_SHOVEL_RECT, HUD_METER_RECT, HUD_COIN_RECT, HUD_FAST_RECT, HUD_L, HUD_R,
    HUD_PAUSE_RECT, HUD_VIEW_ZOMBIES_RECT, PAUSE_BOX, PAUSE_EXIT_RECT, PAUSE_RESTART_RECT, PAUSE_RESUME_RECT,
    PAUSE_MUSIC_TRACK, PAUSE_SFX_TRACK, OBJ_CONT_RECT, OBJ_WIN_LOG_RECT,
    OBJ_WIN_CONT_RECT, LOSE_EXIT_RECT, LOSE_RESTART_RECT, CHOOSER_PANEL, CHOOSER_PANEL_RIM_SCALE, CHOOSER_CARD_RECT, CHOOSER_FAV_RECT,
    CHOOSER_SORT_RECT, CHOOSER_PREVIEW_RECT, CHOOSER_COSTUME_RECT, CHOOSER_SWITCH_TIER_RECT, CHOOSER_BOOST_RECT,
    CHOOSER_GRID_RECT, CHOOSER_PKT_X0, CHOOSER_PKT_Y0, CHOOSER_CELL_W, CHOOSER_CELL_H, CHOOSER_RELOAD_RECT,
    CHOOSER_ROCK_RECT, TIER_MODAL_BOX, TIER_MODAL_CONT_RECT, TIER_T_SLIDE, TIER_T_CONTENT, TIER_T_COUNT0,
    TIER_T_COUNT_DUR, TIER_T_CONT, POWER_TILE_COLORS, _resolvePowerTileColor, PVZ_TXT, clamp,
    Board, registerClassSubsystem, apkMethodOwners,
  });
}
export default installBoard;
