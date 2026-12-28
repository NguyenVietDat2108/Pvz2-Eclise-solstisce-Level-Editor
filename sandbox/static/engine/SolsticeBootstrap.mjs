/**
 * SolsticeBootstrap.mjs (?v=288)
 * Pure ES6 Module Bootstrap for PvZ2 / ECLISE Solstice 1.0.2 60FPS Sandbox & Level Editor.
 * Deterministic binary load sequence matching libPVZ2.so & libSnowie.so RTTI hierarchy,
 * plus full registration of all per-entity & level-module ES6 .mjs classes (Plants, Zombies,
 * GridItems, Projectiles, ZombieActions, BoardEntities, LevelModules, ChallengeUI & JukeboxWidget).
 */
import { hydrateCompiledBinaryRigs } from "./anim/CompiledBinaryRigs.mjs";
import { installSexyRtObject } from "./core/SexyRtObject.mjs";
import { installPopAnimRig } from "./anim/PopAnimRig.mjs";
import { installBoard } from "./board/Board.mjs";
import { installBoardInput } from "./board/BoardInput.mjs";
import { installStageModule } from "./levelModules/StageModule.mjs";
import { installSeedBankModule } from "./levelModules/SeedBankModule.mjs";
import { installWaveManagerModule } from "./levelModules/WaveManagerModule.mjs";
import { installGridItemRuntime } from "./gridItems/GridItemRuntime.mjs";
import { installProjectileRuntime } from "./projectiles/ProjectileRuntime.mjs";
import { installPlantFrameworkRuntime } from "./plants/PlantFrameworkRuntime.mjs";
import { installPlantXShotRuntime } from "./plants/PlantXShotRuntime.mjs";
import { installPlantSunFamilyRuntime } from "./plants/PlantSunFamilyRuntime.mjs";
import { installZombieActionRuntime } from "./zombieActions/ZombieActionRuntime.mjs";
import { installZombieRuntime } from "./zombies/ZombieRuntime.mjs";
import { installCollectable } from "./collectables/Collectable.mjs";
import { installBoardUpdate } from "./board/BoardUpdate.mjs";
import { installBoardRender } from "./board/BoardRender.mjs";
import { installBoardHud } from "./ui/BoardHud.mjs";
import { installChallengeUI } from "./ui/ChallengeUI.mjs";
import { installJukeboxWidget } from "./ui/JukeboxWidget.mjs";
import { installMusicRoom } from "./ui/MusicRoom.mjs";

import * as PlantRegistry from "./plants/PlantRegistry.mjs";
import * as ZombieRegistry from "./zombies/ZombieRegistry.mjs";
import * as GridItemRegistry from "./gridItems/GridItemRegistry.mjs";
import * as ProjectileRegistry from "./projectiles/ProjectileRegistry.mjs";
import * as ZombieActionRegistry from "./zombieActions/ZombieActionRegistry.mjs";
import * as AnimRigRegistry from "./anim/rigs/AnimRigRegistry.mjs";
import * as BoardEntityRegistry from "./boardEntities/BoardEntityRegistry.mjs";
import * as LevelModuleRegistry from "./levelModules/LevelModuleRegistry.mjs";
import { installCppCores } from "./core/CppCores.mjs";
import { installVerifiedNativeConstants } from "./core/NativeSlotDispatch.mjs";

export function bootSolsticeEngine() {
  const g = typeof window !== "undefined" ? window : globalThis;
  if (g.__SOLSTICE_ENGINE_V209_BOOTED__) return g.PvZ2BoardSim;

  hydrateCompiledBinaryRigs(g);
  installSexyRtObject();
  installPopAnimRig();
  installBoard();
  installBoardInput();
  installStageModule();
  installSeedBankModule();
  installWaveManagerModule();
  installGridItemRuntime();
  installProjectileRuntime();
  installPlantFrameworkRuntime();
  installPlantXShotRuntime();
  installPlantSunFamilyRuntime();
  installZombieActionRuntime();
  installZombieRuntime();
  installCollectable();
  installBoardUpdate();
  installBoardRender();
  installBoardHud();
  installChallengeUI();
  installJukeboxWidget();
  installMusicRoom();

  // C++ class cores (core/CppCores.mjs): copy the vfunc_N / cpp* methods of the class modules onto the live classes
  if (g.PvZ2Apk && g.PvZ2Apk.RtClassRegistry) {
    installCppCores(g.PvZ2Apk.RtClassRegistry, [
      { classes: ZombieRegistry.CLASS_REGISTRY },
      { classes: GridItemRegistry.CLASS_REGISTRY },
      { classes: AnimRigRegistry.CLASS_REGISTRY },
      { classes: BoardEntityRegistry.CLASS_REGISTRY },
      { classes: LevelModuleRegistry.CLASS_REGISTRY },
    ]);
    installVerifiedNativeConstants(g.PvZ2Apk.RtClassRegistry);
  }

  g.PvZ2Es6Classes = Object.freeze({
    plants: PlantRegistry,
    zombies: ZombieRegistry,
    gridItems: GridItemRegistry,
    projectiles: ProjectileRegistry,
    zombieActions: ZombieActionRegistry,
    animRigs: AnimRigRegistry,
    boardEntities: BoardEntityRegistry,
    levelModules: LevelModuleRegistry,
  });

  g.__SOLSTICE_ENGINE_V209_BOOTED__ = true;
  return g.PvZ2BoardSim;
}

bootSolsticeEngine();
export default bootSolsticeEngine;
