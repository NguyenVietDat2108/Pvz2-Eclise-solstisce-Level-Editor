/**
 * BoardEngine.mjs
 * Top-level pure ES6 Board gameplay orchestrator derived from libPVZ2.so + libSnowie.so.
 * Instantiates concrete per-entity ES6 classes across all 5 branches:
 *   - Plant -> PlantRegistry (187 Plant*.mjs classes)
 *   - ZombieRegistry (132 Zombie*.mjs classes)
 *   - GridItemRegistry (60 GridItem*.mjs classes)
 *   - ProjectileRegistry (75 Projectile*.mjs classes)
 *   - ZombieActionRegistry (43 *ActionHandler.mjs classes)
 * Plus SunDropperModule, StarChallengeModule, SeedChooser, AlmanacWidget, and IngameHudRenderer.
 */
import { PopAnimRuntime } from "../anim/PopAnimRuntime.mjs";
import {
  BOARD_SPACE,
  VIEWPORT_SPACE,
  boxesOverlap600p,
  gridToBoardX,
  gridToBoardY,
} from "../core/BoardCoordinates.mjs";
import { RtReflectionRegistry } from "../core/RtReflection.mjs";
import { createGridItemInstance } from "../gridItems/GridItemRegistry.mjs";
import { SeedBankModule } from "../levelModules/SeedBankModule.mjs";
import { StageModule } from "../levelModules/StageModule.mjs";
import { StarChallengeModule } from "../levelModules/StarChallengeModule.mjs";
import { SunDropperModule } from "../levelModules/SunDropperModule.mjs";
import { WaveManagerModule } from "../levelModules/WaveManagerModule.mjs";
import { Plant } from "../plants/Plant.mjs";
import { SnowieBoardExtensions } from "../snowie/SnowieExtensions.mjs";
import { AlmanacWidget } from "../ui/AlmanacWidget.mjs";
import { IngameHudRenderer } from "../ui/IngameHudRenderer.mjs";
import { SeedChooser } from "../ui/SeedChooser.mjs";
import { resolvePacketFrameSpriteId } from "../ui/SeedPacket.mjs";
import { createZombieInstance } from "../zombies/ZombieRegistry.mjs";
import {
  Collectable,
  Dinosaur,
  LawnMower,
  OverheadLightningCloud,
  PopAnimSplatEffect,
  ZombieDroppedParticle,
  resolveDinoSpec,
} from "./BoardActors.mjs";
import { BoardInputController } from "./BoardInputController.mjs";
import { BoardRenderer } from "./BoardRenderer.mjs";

export class BoardEngine {
  constructor(canvas, catalog, editorCallbacks = {}) {
    this.canvas = canvas;
    this.ctx = canvas ? canvas.getContext("2d") : null;
    this.catalog = catalog || {};
    this.callbacks = editorCallbacks || {};

    this._buildCatalogLookups();

    this.reflection = new RtReflectionRegistry();
    this.popAnim = new PopAnimRuntime();
    this.stageModule = new StageModule(this);
    this.seedBankModule = new SeedBankModule(this);
    this.sunDropperModule = new SunDropperModule(this);
    this.challengeModule = new StarChallengeModule(this);
    this.waveManager = new WaveManagerModule(this);
    this.snowie = new SnowieBoardExtensions(this);

    this.seedChooserUi = new SeedChooser(this);
    this.almanacUi = new AlmanacWidget(this);
    this.hudRenderer = new IngameHudRenderer(this);
    this.renderer = new BoardRenderer(this);

    // Viewport & Camera properties expected by app.js
    this.LAWN_X = VIEWPORT_SPACE.LAWN_X;
    this.mowerParkedScreenX = Math.round(VIEWPORT_SPACE.MOWER_PARKED_X);
    this._renderOffsetX = 0;
    this.cameraX = 0;
    this.cameraTargetX = 0;
    this.introStreetCamX = 364;

    // Simulation state
    this.mode = "setup"; // "setup" | "battle"
    this.battlePhase = "idle"; // "idle" | "objectives_modal" | "chooser" | "last_stand_setup" | "playing"
    this.paused = false;
    this.speed = 1;
    this.fps = 60;
    this.time = 0;

    // Resources & Sandbox flags
    this.sun = 50;
    this.sunProducedTotal = 0;
    this.sunUsedTotal = 0;
    this.sunFlashTimer = 0;
    this.noSunDropper = false;
    this.plantFood = 1;
    this.maxPlantFood = 3;
    this._plantFoodUnlocked = true;
    this.maxSeedSlots = 8;
    this._profileSeedSlots = 8;
    this.infSun = false;
    this.autoSun = false;
    this.godSandbox = true;
    this.showGrid = true;
    this.showHpBars = false;
    this.tileTurnipPlacedCount = 0;

    // Seed Chooser & Almanac UI state
    this.seedMode = "chooser";
    this.seedPackets = [];
    this.selectedPacketIndex = -1;
    this.activeTool = ""; // "" | "shovel" | "pf"
    this.pendingSwapEscapeRoot = null;
    this.flyingChooserCards = [];
    this.chooserAlmanacOpen = false;
    this.almanacCategory = "plants";
    this.chooserInspectedId = "peashooter";
    this.chooserTier = 1;
    this.chooserPageOffset = 0;
    this.chooserViewingLawn = false;
    this.chooserSlide = 0;
    this.chooserSlideTarget = 0;
    this.hudSlide = 1;
    this.hudSlideTarget = 1;
    this.seedBankSlide = 1;
    this.seedBankSlideTarget = 1;
    this.objectivesDismissed = false;
    this.challengeFailedReason = "";
    this.readyTimer = 0;
    this.hugeWaveBannerTimer = 0;
    this.hugeWaveBannerText = "";
    this._mowerEntryStarted = true;
    this.tierUpgradeModal = null;

    // Entity collections
    this.state = null;
    this.engineBoard = this;
    this.plants = [];
    this.zombies = [];
    this.gridItems = [];
    this.projectiles = [];
    this.collectables = [];
    this.mowers = [];
    this.activeDinos = [];
    this.activePortals = [];
    this.activeFrostWinds = [];
    this.droppedParticles = [];
    this.overheadClouds = [];
    this.splatEffects = [];
    this.delayedCallbacks = [];
    this.streetPreviewZombies = [];
    this.streetPreviewDinos = [];
    this.lastEatenPlantByCell = new Map();
    this.runtimeWaves = [];
    this.pendingWaveSpawns = [];
    this.pendingAmbushActions = [];
    this.currentWaveIdx = -1;
    this.waveCountdown = 0;
    this.waveTriggerHpPct = 0.58;
    this.isHugeWaveActive = false;
    this.activeJam = "";
    this.accountUpgrades = {};
    this.equippedCostumes = new Map();

    this.pointerPos = { x: 640, y: 384 };
    this.hoverCell = { col: -1, row: -1, inBounds: false };
    this.inputController = new BoardInputController(this);

    this._rafId = null;
    this._lastFrameMs = 0;
    this._fpsSampleFrames = 0;
    this._fpsSampleElapsed = 0;
    this._startLoop();
  }

  _buildCatalogLookups() {
    this.plantsById = new Map();
    this.zombiesById = new Map();
    this.gridItemsById = new Map();

    for (const p of this.catalog.plants || []) {
      if (p && p.id) this.plantsById.set(String(p.id).toLowerCase(), p);
    }
    for (const z of this.catalog.zombies || []) {
      if (z && z.id) this.zombiesById.set(String(z.id).toLowerCase(), z);
    }
    for (const g of this.catalog.gridItems || []) {
      if (g && g.id) this.gridItemsById.set(String(g.id).toLowerCase(), g);
    }
  }

  findPlantCatalogRecord(plantId) {
    if (!plantId) return null;
    return this.plantsById.get(String(plantId).toLowerCase()) || null;
  }

  findZombieCatalogRecord(zombieId) {
    if (!zombieId) return null;
    return this.zombiesById.get(String(zombieId).toLowerCase()) || null;
  }

  findGridItemCatalogRecord(gridId) {
    if (!gridId) return null;
    const low = String(gridId).toLowerCase();
    return (
      this.gridItemsById.get(low) ||
      Array.from(this.gridItemsById.values()).find((g) => String(g.id).toLowerCase().includes(low)) ||
      null
    );
  }

  _startLoop() {
    if (typeof requestAnimationFrame !== "function") return;
    const tick = (nowMs) => {
      if (!this._lastFrameMs) this._lastFrameMs = nowMs;
      const rawDt = Math.max(0, (nowMs - this._lastFrameMs) / 1000);
      this._lastFrameMs = nowMs;

      this._fpsSampleFrames++;
      this._fpsSampleElapsed += rawDt;
      if (this._fpsSampleElapsed >= 0.5) {
        this.fps = Math.min(240, Math.max(1, Math.round(this._fpsSampleFrames / this._fpsSampleElapsed)));
        this._fpsSampleFrames = 0;
        this._fpsSampleElapsed = 0;
      }

      const dt = Math.min(0.05, rawDt);
      this._stepCamera(dt);
      this.seedChooserUi.stepFlyingCards(dt);

      if (!this.paused) {
        if (this.mode === "battle") {
          const scaledDt = dt * Math.max(0.1, Number(this.speed) || 1);
          const subSteps = Math.max(1, Math.ceil(scaledDt / (1 / 60)));
          const stepDt = scaledDt / subSteps;
          for (let s = 0; s < subSteps; s++) {
            this.step(stepDt);
          }
        } else {
          this.stepSetupPreviewAnimations(dt);
        }
      }

      this.render();
      this._rafId = requestAnimationFrame(tick);
    };
    this._rafId = requestAnimationFrame(tick);
  }

  _stepCamera(dt) {
    const diff = this.cameraTargetX - this.cameraX;
    if (Math.abs(diff) <= 0.5) {
      this.cameraX = this.cameraTargetX;
    } else {
      this.cameraX += diff * Math.min(1, dt * 8.5);
    }
  }

  stepSetupPreviewAnimations(dt) {
    this.time += dt;
    for (const p of this.plants) p.animClock += dt;
    for (const g of this.gridItems) g.animClock += dt;
    for (const z of this.streetPreviewZombies) z.animClock += dt;
    for (const d of this.streetPreviewDinos) d.animClock += dt;
  }

  step(dt) {
    this.time += dt;
    if (this.sunFlashTimer > 0) this.sunFlashTimer = Math.max(0, this.sunFlashTimer - dt);
    if (this.readyTimer > 0) this.readyTimer = Math.max(0, this.readyTimer - dt);
    if (this.hugeWaveBannerTimer > 0) this.hugeWaveBannerTimer = Math.max(0, this.hugeWaveBannerTimer - dt);

    for (let i = this.delayedCallbacks.length - 1; i >= 0; i--) {
      const item = this.delayedCallbacks[i];
      item.remaining -= dt;
      if (item.remaining <= 0) {
        this.delayedCallbacks.splice(i, 1);
        item.fn();
      }
    }

    if (this.battlePhase !== "playing") {
      for (const p of this.plants) p.animClock += dt;
      for (const g of this.gridItems) g.animClock += dt;
      for (const z of this.streetPreviewZombies) z.animClock += dt;
      for (const d of this.streetPreviewDinos) d.animClock += dt;
      return;
    }

    this.sunDropperModule.step(dt);
    this.seedBankModule.step(dt);
    this.waveManager.step(dt);
    this.challengeModule.step(dt);

    const prevFlagState = this._wasHugeWaveBannerShown;
    if (this.isHugeWaveActive && !prevFlagState) {
      this._wasHugeWaveBannerShown = true;
      const isFinal = this.runtimeWaves.length > 0 && this.currentWaveIdx >= this.runtimeWaves.length - 1;
      this.hugeWaveBannerText = isFinal
        ? "FINAL WAVE!"
        : "A HUGE WAVE OF ZOMBIES IS APPROACHING!";
      this.hugeWaveBannerTimer = 2.4;
    } else if (!this.isHugeWaveActive) {
      this._wasHugeWaveBannerShown = false;
    }

    for (const m of this.mowers) m.update(dt, this);
    for (const g of this.gridItems) g.update(dt, this);
    for (const p of this.plants) p.update(dt, this);
    for (const d of this.activeDinos) d.update(dt, this);
    for (const z of this.zombies) z.update(dt, this);
    for (const pr of this.projectiles) pr.update(dt, this);
    for (const cl of this.overheadClouds) cl.update(dt, this);
    for (const pt of this.droppedParticles) pt.update(dt);
    for (const sp of this.splatEffects) sp.update(dt);
    for (const col of this.collectables) col.update(dt, this);

    this._pruneDeadEntities(this.gridItems);
    this._pruneDeadEntities(this.plants);
    this._pruneDeadEntities(this.activeDinos);
    this._pruneDeadEntities(this.zombies);
    this._pruneDeadEntities(this.projectiles);
    this._pruneDeadEntities(this.overheadClouds);
    this._pruneDeadEntities(this.droppedParticles);
    this._pruneDeadEntities(this.splatEffects);
    this._pruneDeadEntities(this.collectables);
  }

  _pruneDeadEntities(list) {
    for (let i = list.length - 1; i >= 0; i--) {
      if (list[i] && list[i].isDead) {
        list.splice(i, 1);
      }
    }
  }

  scheduleDelayedCallback(delaySeconds, fn) {
    this.delayedCallbacks.push({ remaining: Math.max(0, delaySeconds), fn });
  }

  setMode(nextMode, editorState = this.state) {
    this.mode = nextMode === "battle" || nextMode === "play" ? "battle" : "setup";
    if (editorState) {
      this.state = editorState;
    }
    if (this.mode === "battle") {
      this.resetWithState(this.state);
    } else {
      this.battlePhase = "idle";
      this.cameraTargetX = 0;
      this.cameraX = 0;
      this.syncEditorState(this.state);
      if (typeof window !== "undefined" && window.PvZ2Audio) {
        window.PvZ2Audio.syncBoardState(this);
      }
      this.render();
    }
  }

  resetWithState(editorState) {
    this.state = editorState || this.state || {};
    this.time = 0;
    this.challengeFailedReason = "";
    this.selectedPacketIndex = -1;
    this.activeTool = "";
    this.pendingSwapEscapeRoot = null;
    this.flyingChooserCards = [];
    this.delayedCallbacks = [];
    this.projectiles = [];
    this.collectables = [];
    this.zombies = [];
    this.activeDinos = [];
    this.droppedParticles = [];
    this.overheadClouds = [];
    this.splatEffects = [];
    this.lastEatenPlantByCell.clear();
    this.tileTurnipPlacedCount = 0;
    this.readyTimer = 0;
    this.hugeWaveBannerTimer = 0;
    this._wasHugeWaveBannerShown = false;

    this.stageModule.configureFromState(this.state);
    this.snowie.configureFromLevelState(this.state);
    this.challengeModule.configureFromState(this.state);
    this.challengeModule.applyAccountUpgradesToStartingResources();
    this.seedBankModule.configureFromState(this.state);
    this.sunDropperModule.configureFromState(this.state);
    this.waveManager.configureFromState(this.state);

    const meta = this.state.meta || {};
    this.sunProducedTotal = 0;
    this.sunUsedTotal = 0;
    this.noSunDropper = Boolean(meta.noSunDropper || this.state.challenges?.lastStand);

    this._populatePreplacedLawnFromState(this.state);
    this._populateMowersFromState(this.state);
    this._rebuildStreetPreview(this.state);

    if (this.mode === "battle") {
      const hasObjectives = this.challengeModule.hasAnyActiveChallenge() && !this.objectivesDismissed;
      const needsChooser =
        this.seedMode === "chooser" &&
        this.seedPackets.filter((p) => !p.locked).length === 0 &&
        this.seedPackets.length < this.maxSeedSlots;

      if (hasObjectives) {
        this.battlePhase = "objectives_modal";
        this.cameraX = needsChooser ? this.introStreetCamX : 0;
        this.cameraTargetX = this.cameraX;
      } else if (needsChooser) {
        this.battlePhase = "chooser";
        this.cameraX = this.introStreetCamX;
        this.cameraTargetX = this.introStreetCamX;
        this._playSfx("Play_UI_Game_SeedChooser_Arrive");
      } else if (this.state.challenges?.lastStand) {
        this.battlePhase = "last_stand_setup";
        this.cameraX = 0;
        this.cameraTargetX = 0;
      } else {
        this.battlePhase = "playing";
        this.readyTimer = 1.65;
        this.cameraX = 0;
        this.cameraTargetX = 0;
      }

      if (typeof window !== "undefined" && window.PvZ2Audio) {
        window.PvZ2Audio.syncBoardState(this);
      }
    }

    this.render();
  }

  dismissObjectivesModal() {
    this.objectivesDismissed = true;
    const needsChooser =
      this.seedMode === "chooser" &&
      this.seedPackets.filter((p) => !p.locked).length === 0 &&
      this.seedPackets.length < this.maxSeedSlots;

    if (needsChooser) {
      this.battlePhase = "chooser";
      this.cameraTargetX = this.introStreetCamX;
      this._playSfx("Play_UI_Game_SeedChooser_Arrive");
    } else if (this.state?.challenges?.lastStand) {
      this.battlePhase = "last_stand_setup";
      this.cameraTargetX = 0;
    } else {
      this.startBattleFromChooser();
    }
  }

  startBattleFromChooser() {
    if (this.state?.challenges?.lastStand && this.battlePhase === "chooser") {
      this.battlePhase = "last_stand_setup";
      this.chooserViewingLawn = false;
      this.cameraTargetX = 0;
      return;
    }
    this.battlePhase = "playing";
    this.chooserViewingLawn = false;
    this.cameraTargetX = 0;
    this.streetPreviewZombies = [];
    this.streetPreviewDinos = [];
    this.readyTimer = 1.7;
    this._playSfx("Play_UI_ReadySetPlant");
    if (typeof window !== "undefined" && window.PvZ2Audio) {
      window.PvZ2Audio.syncBoardState(this);
    }
  }

  syncEditorState(editorState) {
    this.state = editorState || this.state || {};
    this.stageModule.configureFromState(this.state);
    this.snowie.configureFromLevelState(this.state);
    this.challengeModule.configureFromState(this.state);

    if (this.mode === "setup") {
      const meta = this.state.meta || {};
      this.sun = Number.isFinite(Number(meta.startingSun)) ? Number(meta.startingSun) : 50;
      this._populatePreplacedLawnFromState(this.state);
      this._populateMowersFromState(this.state);
      if (this.cameraTargetX > 0) {
        this._rebuildStreetPreview(this.state);
      }
    }
  }

  _populatePreplacedLawnFromState(editorState) {
    this.plants = [];
    this.gridItems = [];
    const lawn = (editorState && editorState.lawn) || {};

    for (const item of lawn.gridItems || []) {
      const gid = item.id || item.gridType;
      const col = Number(item.col ?? item.mX ?? 0);
      const row = Number(item.row ?? item.mY ?? 0);
      if (gid) this.spawnGridItem(gid, col, row);
    }

    for (const entry of lawn.plants || []) {
      const pid = entry.id || entry.plantType;
      const col = Number(entry.col ?? entry.mX ?? 0);
      const row = Number(entry.row ?? entry.mY ?? 0);
      const rawLvl = Number(entry.level ?? entry.tier ?? 0);
      const tier = rawLvl >= 1 && rawLvl <= 3 ? rawLvl : (rawLvl % 3) + 1;
      if (pid) {
        this.placePlant(pid, col, row, tier, { isPreplacedSetup: true, silent: true });
      }
    }

    // Ensure any protected plants from challenges.protectPlants exist on the lawn
    for (const prot of this.challengeModule.protectedCells) {
      if (prot.plantType && !this.getPrimaryPlantAt(prot.col, prot.row)) {
        this.placePlant(prot.plantType, prot.col, prot.row, 1, { isPreplacedSetup: true, silent: true });
      }
    }
  }

  _populateMowersFromState(editorState) {
    this.mowers = [];
    const meta = (editorState && editorState.meta) || {};
    const challenges = (editorState && editorState.challenges) || {};
    if (!meta.mowers || challenges.removeMowers) return;
    for (let r = 0; r < BOARD_SPACE.GRID_ROWS; r++) {
      this.mowers.push(new LawnMower(r, meta.mowers));
    }
  }

  _rebuildStreetPreview(editorState) {
    this.streetPreviewZombies = [];
    const seenIds = new Set();
    for (const w of (editorState && editorState.waves) || []) {
      for (const act of (w && w.actions) || []) {
        for (const z of (act && act.zombies) || []) {
          if (z && z.id && !seenIds.has(z.id) && seenIds.size < 10) {
            seenIds.add(z.id);
          }
        }
      }
    }
    if (seenIds.size === 0) seenIds.add("tutorial");

    let idx = 0;
    for (const zid of seenIds) {
      const rec = this.findZombieCatalogRecord(zid);
      if (!rec) continue;
      const row = idx % 5;
      const streetX = 835 + (idx % 3) * 48;
      this.streetPreviewZombies.push(
        createZombieInstance(rec, {
          row,
          boardX: streetX,
          catalog: this.catalog,
          isStreetPreview: true,
        })
      );
      idx++;
    }
  }

  setStreetPreview(enabled) {
    this.cameraTargetX = enabled ? this.introStreetCamX : 0;
    if (enabled) this._rebuildStreetPreview(this.state);
    else this.streetPreviewZombies = [];
  }

  // =========================================================================
  // Entity Spawning & Board Queries
  // =========================================================================

  isWaterCell(col, row) {
    return this.stageModule.isWaterCell(col, row);
  }

  canPlantAt(col, row, plantId) {
    if (col < 0 || col >= 9 || row < 0 || row >= 5) return false;
    if (this.stageModule.isMoldBlockedCell(col, row)) return false;
    if (this.stageModule.isPlanklessPirateAbyss(col, row)) return false;

    const rec = this.findPlantCatalogRecord(plantId);
    if (!rec) return false;
    const idLow = rec.id.toLowerCase();

    if (idLow === "hotpotato") {
      return this.gridItems.some(
        (g) => !g.isDead && g.col === col && g.row === row && (g.isPlantTrapBlock || g.isZombieIceBlock)
      );
    }

    if (idLow === "intensivecarrot") {
      return this.lastEatenPlantByCell.has(`${col}:${row}`);
    }

    const hasBlockingGrid = this.gridItems.some(
      (g) => !g.isDead && g.col === col && g.row === row && g.blocksPlanting
    );
    if (hasBlockingGrid && idLow !== "gravebuster") return false;
    if (!hasBlockingGrid && idLow === "gravebuster") return false;

    const inWater = this.isWaterCell(col, row);
    const hasLilyPad = this.plants.some((p) => !p.isDead && p.col === col && p.row === row && p.id === "lilypad");
    const isAquatic = /lilypad|tanglekelp|seashroom|guacodile|xshot/.test(idLow);
    if (inWater && !hasLilyPad && !isAquatic && !rec.isInstant) return false;
    if (!inWater && (idLow === "lilypad" || idLow === "tanglekelp") && !this.godSandbox) return false;

    const layer = String(rec.multiPlantLayer || "normal").toLowerCase();
    const sameLayerPlant = this.plants.find(
      (p) =>
        !p.isDead &&
        p.col === col &&
        p.row === row &&
        String(p.multiPlantLayer || "normal").toLowerCase() === layer
    );

    if (sameLayerPlant) {
      return this.challengeModule.canUseWallnutFirstAid(sameLayerPlant, idLow);
    }
    return true;
  }

  placePlant(plantId, col, row, tier = 1, { isPreplacedSetup = false, silent = false } = {}) {
    const rec = this.findPlantCatalogRecord(plantId);
    if (!rec) return null;

    // Wall-nut First Aid heal-in-place check
    const layer = String(rec.multiPlantLayer || "normal").toLowerCase();
    const existingSameLayer = this.plants.find(
      (p) =>
        !p.isDead &&
        p.col === col &&
        p.row === row &&
        String(p.multiPlantLayer || "normal").toLowerCase() === layer
    );
    if (existingSameLayer && this.challengeModule.canUseWallnutFirstAid(existingSameLayer, rec.id)) {
      existingSameLayer.hp = existingSameLayer.maxHp;
      existingSameLayer.pfGlowTimer = 0.25;
      if (!silent) this._playSfx("Play_Plant");
      return existingSameLayer;
    }

    const plant = new Plant(rec, {
      col,
      row,
      tier,
      equippedCostume: this.getEquippedPlantCostume(rec.id),
      isPreplacedSetup,
    });
    this.plants.push(plant);

    if (!isPreplacedSetup && this.mode === "battle") {
      this.challengeModule.notifyPlantPlaced(plant);
    }
    if (!silent) {
      this._playSfx(this.isWaterCell(col, row) ? "Play_Plant_Water" : "Play_Plant");
    }
    return plant;
  }

  digUpPlantAt(col, row) {
    if (this.challengeModule.isProtectedCell(col, row) && this.mode === "battle") {
      this._playSfx("Play_Buzzer");
      return false;
    }
    const candidates = this.plants.filter((p) => !p.isDead && p.col === col && p.row === row);
    if (candidates.length === 0) return false;

    candidates.sort((a, b) => (a.id === "lilypad" ? -1 : 1) - (b.id === "lilypad" ? -1 : 1));
    const target = candidates[candidates.length - 1];
    target.isDead = true;

    const refundRatio = this.challengeModule.computeShovelRefundRatio();
    if (refundRatio > 0 && target.profile && target.profile.cost > 0) {
      const refund = Math.floor((target.profile.cost * refundRatio) / 5) * 5;
      if (refund > 0) {
        this.sun = Math.min(9990, this.sun + refund);
        if (this.battlePhase === "last_stand_setup") {
          this.sunUsedTotal = Math.max(0, this.sunUsedTotal - refund);
        }
      }
    }

    this._playSfx("Play_Shovel");
    return true;
  }

  getPrimaryPlantAt(col, row, excludePlant = null) {
    return (
      this.plants.find(
        (p) => !p.isDead && p !== excludePlant && p.col === col && p.row === row && p.id !== "lilypad"
      ) ||
      this.plants.find((p) => !p.isDead && p !== excludePlant && p.col === col && p.row === row) ||
      null
    );
  }

  canApplyPlantFoodAt(col, row) {
    if (!this._plantFoodUnlocked || this.state?.challenges?.noPlantfood) return false;
    const pl = this.getPrimaryPlantAt(col, row);
    return Boolean(pl && pl.canApplyPlantFood());
  }

  triggerPlantFoodAt(col, row) {
    const pl = this.getPrimaryPlantAt(col, row);
    if (!pl) return false;
    const ok = pl.triggerPlantFood(this, false);
    if (ok) {
      this.challengeModule.notifyPlantFoodUsed();
    }
    return ok;
  }

  propagatePowerTilePlantFood(col, row, sourcePlant) {
    const tile = this.gridItems.find(
      (g) => !g.isDead && g.isPowerTile && g.col === col && g.row === row
    );
    if (!tile || !tile.powerTileGroup) return;

    for (const peer of this.gridItems) {
      if (peer === tile || peer.isDead || !peer.isPowerTile || peer.powerTileGroup !== tile.powerTileGroup) {
        continue;
      }
      const occupant = this.getPrimaryPlantAt(peer.col, peer.row);
      if (occupant && occupant !== sourcePlant && occupant.canApplyPlantFood()) {
        this.scheduleDelayedCallback(0.12, () => {
          occupant.triggerPlantFood(this, true);
        });
      }
    }
  }

  spawnZombieById(zombieId, row = 2, boardX = null, { hasPlantFood = false } = {}) {
    const rec = this.findZombieCatalogRecord(zombieId) || this.findZombieCatalogRecord("tutorial");
    if (!rec) return null;
    const z = createZombieInstance(rec, {
      row: Math.max(0, Math.min(4, row)),
      boardX,
      catalog: this.catalog,
      hasPlantFood: hasPlantFood && this._plantFoodUnlocked,
    });
    this.zombies.push(z);
    return z;
  }

  spawnGridItem(gridId, col, row, options = {}) {
    const rec = this.findGridItemCatalogRecord(gridId) || {
      id: gridId,
      name: gridId,
      gridClass: "GridItem",
      hp: 700,
    };
    const gi = createGridItemInstance(rec, { col, row, ...options });
    this.gridItems.push(gi);
    return gi;
  }

  spawnInfinutFiveRowHoloShield(col) {
    for (const g of this.gridItems) {
      if (g.isHoloShield && g.col === col) g.isDead = true;
    }
    const sharedPool = { hp: 20000, maxHp: 20000, segments: [] };
    const rec = this.findGridItemCatalogRecord("holoshield") || {
      id: "holoshield",
      name: "Holo Shield",
      gridClass: "GridItemInfinutShieldSegment",
      hp: 20000,
      hitRectOffsetX: 30,
    };
    for (let r = 0; r < 5; r++) {
      const seg = createGridItemInstance(rec, { col, row: r, linkedPool: sharedPool });
      sharedPool.segments.push(seg);
      this.gridItems.push(seg);
    }
  }

  spawnDinosaur(dinoType, row = 2, charmed = false) {
    const dino = new Dinosaur(dinoType, { row, charmed });
    this.activeDinos.push(dino);
    this._playSfx("Play_Dino_Enter");
    return dino;
  }

  spawnSunCollectable(boardX, boardY, sunAmount = 50, poppedFromPlant = true) {
    const item = new Collectable({
      kind: "sun",
      boardX,
      boardY,
      targetBoardY: boardY,
      sunAmount,
      poppedFromPlant,
    });
    this.collectables.push(item);
    return item;
  }

  spawnPlantFoodCollectable(boardX, boardY) {
    if (!this._plantFoodUnlocked) return null;
    const item = new Collectable({
      kind: "plantfood",
      boardX,
      boardY,
      targetBoardY: boardY,
      poppedFromPlant: true,
    });
    this.collectables.push(item);
    this._playSfx("Play_FoodDrop");
    return item;
  }

  spawnDroppedZombiePart(zombie, partKind, layerHint = "") {
    this.droppedParticles.push(new ZombieDroppedParticle(zombie, partKind, layerHint));
  }

  spawnOverheadLightningCloud(ownerPlant, targetZombie, maxKills = 1, boltDamage = 800) {
    this.overheadClouds.push(new OverheadLightningCloud(ownerPlant, targetZombie, maxKills, boltDamage));
  }

  spawnSplatEffect(popAnimId, clipName, boardX, boardY, durationSec = 0.48) {
    this.splatEffects.push(new PopAnimSplatEffect(popAnimId, clipName, boardX, boardY, durationSec));
  }

  findFrontHostileTargetInRow(row, minBoardX, includeGridObstacles = false) {
    let best = null;
    let bestX = Infinity;
    for (const z of this.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.row !== row) continue;
      if (z.boardX >= minBoardX && z.boardX <= 845 && z.boardX < bestX) {
        bestX = z.boardX;
        best = z;
      }
    }
    if (!best && includeGridObstacles) {
      for (const gi of this.gridItems) {
        if (!gi || gi.isDead || !gi.blocksStraightProjectiles || gi.row !== row) continue;
        if (gi.boardX >= minBoardX && gi.boardX < bestX) {
          bestX = gi.boardX;
          best = gi;
        }
      }
    }
    return best;
  }

  findFrontAttackablePlant(row, zombieAttackRect, canAttackGroundSpikes = false) {
    let best = null;
    let bestX = -Infinity;
    for (const pl of this.plants) {
      if (!pl || pl.isDead || pl.row !== row) continue;
      if (!canAttackGroundSpikes && /spikeweed|spikerock/.test(pl.id)) continue;
      if (boxesOverlap600p(zombieAttackRect, pl.getHitRect600p())) {
        if (pl.boardX >= bestX) {
          bestX = pl.boardX;
          best = pl;
        }
      }
    }
    return best;
  }

  findRightmostPlantInRow(row, maxBoardX) {
    let best = null;
    for (const pl of this.plants) {
      if (!pl || pl.isDead || pl.row !== row || pl.boardX >= maxBoardX) continue;
      if (!best || pl.boardX > best.boardX) best = pl;
    }
    return best;
  }

  findRandomUnsheepedPlant() {
    const pool = this.plants.filter((p) => !p.isDead && !p.isInstant && !p.isWizardSheep && p.id !== "lilypad");
    return pool.length > 0 ? pool[Math.floor(Math.random() * pool.length)] : null;
  }

  findRandomOpenGraveCell() {
    const candidates = [];
    for (let r = 0; r < 5; r++) {
      for (let c = 4; c <= 8; c++) {
        const occupied =
          this.plants.some((p) => !p.isDead && p.col === c && p.row === r) ||
          this.gridItems.some((g) => !g.isDead && g.col === c && g.row === r);
        if (!occupied) candidates.push({ col: c, row: r });
      }
    }
    return candidates.length > 0 ? candidates[Math.floor(Math.random() * candidates.length)] : null;
  }

  revertSheepOwnedByWizard(wizardUid) {
    for (const pl of this.plants) {
      if (pl.isWizardSheep && pl.wizardOwnerUid === wizardUid) {
        pl.isWizardSheep = false;
        pl.wizardOwnerUid = 0;
      }
    }
  }

  isPlantDisabledByTrapGridItem(col, row) {
    return this.gridItems.some(
      (g) => !g.isDead && g.isPlantTrapBlock && g.col === col && g.row === row
    );
  }

  applyWarmingAuraAround(col, row) {
    for (const pl of this.plants) {
      if (!pl.isDead && Math.abs(pl.col - col) <= 1 && Math.abs(pl.row - row) <= 1) {
        pl.chillStacks = 0;
      }
    }
    for (const gi of this.gridItems) {
      if (!gi.isDead && gi.isPlantTrapBlock && Math.abs(gi.col - col) <= 1 && Math.abs(gi.row - row) <= 1) {
        gi.takeDamage(120, 0, this);
      }
    }
  }

  triggerFrostWindOnRow(row) {
    const target = this.findRightmostPlantInRow(row, 999);
    if (target) {
      target.applyChillStack(this);
      this._playSfx("Play_IceAge_Wind");
    }
  }

  relocatePlantBackward(plant, deltaCols = 3) {
    for (let step = deltaCols; step >= 1; step--) {
      const destCol = Math.min(8, plant.col + step);
      if (!this.plants.some((p) => !p.isDead && p.col === destCol && p.row === plant.row)) {
        plant.col = destCol;
        plant.boardX = gridToBoardX(destCol);
        return;
      }
    }
  }

  countAdjacentShadowPlants(col, row) {
    let count = 0;
    for (const pl of this.plants) {
      if (pl.isDead) continue;
      if (Math.abs(pl.col - col) <= 1 && Math.abs(pl.row - row) <= 1) {
        if (/moonflower|nightshade|shadowshroom|dusklobber|grimrose|conceal|shadowpeashooter|murkadamia|gloomvine|noctarine/i.test(pl.id)) {
          count++;
        }
      }
    }
    return count;
  }

  checkMowerOrHouseBreach(zombie) {
    if (zombie.boardX <= BOARD_SPACE.LAWN_X - 8) {
      const mower = this.mowers.find((m) => m.row === zombie.row && !m.used);
      if (mower) {
        mower.trigger(this, { manualLaunch: false });
        return;
      }
    }
    if (zombie.boardX <= BOARD_SPACE.ZOMBIE_HOUSE_BREACH_X && !this.challengeFailedReason) {
      this.challengeFailedReason = `Zombie đã tràn vào nhà ở hàng ${zombie.row + 1}!`;
      this._playSfx("Play_Zomb_Win");
    }
  }

  // =========================================================================
  // Level Editor UI (app.js) Bridge Methods
  // =========================================================================

  _playSfx(eventName) {
    if (typeof window !== "undefined" && window.PvZ2Audio) {
      window.PvZ2Audio.postEvent(eventName);
    }
  }

  _getPam(kind, id) {
    return this.popAnim.getPam(kind, id);
  }

  _isPamAtlasReady(pamDoc) {
    return this.popAnim.isPamAtlasReady(pamDoc);
  }

  _getPamPlantVisualBounds(pamOrPlantId, cacheKey = "", filterFn = null, clipName = null) {
    const pamDoc =
      pamOrPlantId && typeof pamOrPlantId === "object"
        ? pamOrPlantId
        : this._getPam("plant", pamOrPlantId);
    return this.popAnim.computePlantVisualBounds(pamDoc, cacheKey, filterFn, clipName);
  }

  _drawPamRig(
    ctx,
    pamDoc,
    clipName,
    timeSec,
    ax,
    ay,
    scaleMul = 1.0,
    alpha = 1.0,
    filterFn = null,
    scaleXMul = 1.0,
    customAnchor = null,
    rotationRad = 0,
    tintSpec = null,
    options = null
  ) {
    return this.popAnim.drawPamRig(
      ctx,
      pamDoc,
      clipName,
      timeSec,
      ax,
      ay,
      scaleMul,
      alpha,
      filterFn,
      scaleXMul,
      customAnchor,
      rotationRad,
      tintSpec,
      options,
      this._renderOffsetX || 0
    );
  }

  _resolvePacketFrameUrl(plantOrWorld) {
    const spriteId = resolvePacketFrameSpriteId(plantOrWorld);
    return `/api/asset/ui/${spriteId}.png`;
  }

  _buildChooserPool(editorState) {
    return this.seedBankModule.buildChooserPool(editorState);
  }

  _autoFillChooserSlots() {
    this.seedBankModule.autoFillDefaultSlots();
  }

  _spawnStreetPreviewDinos(enabled = true) {
    this.streetPreviewDinos = [];
    if (!enabled) return;
    const waves = (this.state && this.state.waves) || [];
    const seen = new Set();
    for (const w of waves) {
      for (const act of (w && w.actions) || []) {
        if (String(act?.objclass || "").includes("DinoWaveAction")) {
          const dt = act.fields?.DinoType || "raptor";
          const dr = Number(act.fields?.DinoRow ?? 2);
          const key = `${dt}:${dr}`;
          if (!seen.has(key)) {
            seen.add(key);
            this.streetPreviewDinos.push(new Dinosaur(dt, { row: dr, isStreetPreview: true }));
          }
        }
      }
    }
  }

  _h3_resolveDinoSpec(dinoType) {
    return resolveDinoSpec(dinoType);
  }

  openAlmanac(categoryOrId = "plants", targetId = "") {
    if (categoryOrId === "plants" || categoryOrId === "zombies") {
      this.almanacCategory = categoryOrId;
      if (targetId) this.chooserInspectedId = targetId;
    } else if (categoryOrId) {
      this.almanacCategory = "plants";
      this.chooserInspectedId = categoryOrId;
    }
    this.chooserAlmanacOpen = true;
    this._playSfx("Play_UI_Menu_Almanac_Open_Release");
  }

  setLawnPlantTier(col, row, nextTier) {
    const pl = this.getPrimaryPlantAt(col, row);
    if (pl) pl.applyTier(nextTier);
  }

  getPlantCostumeOptions(plantId) {
    const rec = this.findPlantCatalogRecord(plantId);
    if (!rec) return [];
    if (Array.isArray(rec.costumeLayers) && rec.costumeLayers.length > 0) {
      return rec.costumeLayers;
    }
    const pamDoc = this._getPam("plant", rec.id);
    if (pamDoc && pamDoc.layerData && Array.isArray(pamDoc.layerData.costumes)) {
      return pamDoc.layerData.costumes.map((c) => c.name).filter(Boolean);
    }
    return [];
  }

  getEquippedPlantCostume(plantId) {
    if (!plantId) return null;
    return this.equippedCostumes.get(String(plantId).toLowerCase()) || null;
  }

  cyclePlantCostume(plantId) {
    const key = String(plantId || "").toLowerCase();
    const opts = this.getPlantCostumeOptions(key);
    if (opts.length === 0) return null;
    const cur = this.equippedCostumes.get(key) || "";
    const idx = cur ? opts.findIndex((x) => String(x).toLowerCase() === cur.toLowerCase()) : -1;
    const next = idx + 1 < opts.length ? opts[idx + 1] : null;
    if (next) this.equippedCostumes.set(key, next);
    else this.equippedCostumes.delete(key);

    for (const pl of this.plants) {
      if (pl.id.toLowerCase() === key) pl.equippedCostume = next;
    }
    return next;
  }

  getZombiePortraitDataUrl(zombieId, width = 88, height = 112) {
    const rec = this.findZombieCatalogRecord(zombieId);
    return this.popAnim.renderEntityPortraitDataUrl("zombie", zombieId, rec, width, height);
  }

  getGridItemPortraitDataUrl(gridId, width = 84, height = 84) {
    const rec = this.findGridItemCatalogRecord(gridId);
    return this.popAnim.renderEntityPortraitDataUrl("griditem", gridId, rec, width, height);
  }

  getTotalDps() {
    let total = 0;
    for (const pl of this.plants) {
      if (pl.isDead || pl.isInstant) continue;
      const dmg = pl.profile.actionDamage > 0 ? pl.profile.actionDamage : 0;
      if (dmg <= 0) continue;
      const cd = Math.max(0.2, pl.profile.fireCooldownMin || 1.4);
      const mult = pl.id === "repeater" ? 2 : pl.id === "threepeater" ? 3 : 1;
      total += (dmg * mult) / cd;
    }
    return total;
  }

  listTriggerableWaveEvents(editorState) {
    return this.waveManager.listTriggerableWaveEvents(editorState);
  }

  triggerLevelWaveEvent(waveIdx, actionIdx) {
    return this.waveManager.triggerLevelWaveEvent(waveIdx, actionIdx);
  }

  triggerNextWave() {
    return this.waveManager.triggerNextWave();
  }

  triggerTestAmbush(ambushKey) {
    return this.waveManager.triggerTestAmbush(ambushKey);
  }

  render() {
    this.renderer.render();
  }
}
