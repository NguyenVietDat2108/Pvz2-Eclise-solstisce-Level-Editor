/**
 * SolsticeBootstrap.mjs
 * Unified Pure ES6 Module Bootstrap for PvZ2 / ECLISE Solstice 1.0.2 60FPS Engine.
 * Registers all 508 concrete ES6 entity classes (189 Plants incl. BlueberryZapCloud, 132 Zombies,
 * 62 GridItems, 75 Projectiles, 43 ZombieActionHandlers, 7 Creatures/Dinosaurs, LawnMower) directly onto SexyRtObject's RtClassRegistry
 * BEFORE Board & subsystem runtimes initialize so 100% of live entities execute as
 * genuine instances of their concrete .mjs classes.
 */
import { hydrateCompiledBinaryRigs } from "./anim/CompiledBinaryRigs.mjs";
import { installSexyRtObject, RtClassRegistry } from "./core/SexyRtObject.mjs";

import * as PlantRegistry from "./plants/PlantRegistry.mjs";
import * as ZombieRegistry from "./zombies/ZombieRegistry.mjs";
import * as GridItemRegistry from "./gridItems/GridItemRegistry.mjs";
import * as ProjectileRegistry from "./projectiles/ProjectileRegistry.mjs";
import * as ZombieActionRegistry from "./zombieActions/ZombieActionRegistry.mjs";
import * as CreatureRegistry from "./creatures/CreatureRegistry.mjs";
import { LawnMower } from "./board/LawnMower.mjs";

import { installPopAnimRig } from "./anim/PopAnimRig.mjs";
import { installBoard } from "./board/Board.mjs";
import { installBoardInput } from "./board/BoardInput.mjs";
import { installStageModule } from "./levelModules/StageModule.mjs";
import { installSeedBankModule } from "./levelModules/SeedBankModule.mjs";
import { installWaveManagerModule } from "./levelModules/WaveManagerModule.mjs";
import { installGridItemRuntime } from "./gridItems/GridItemRuntime.mjs";
import { installProjectileRuntime } from "./projectiles/ProjectileRuntime.mjs";
import { installPlantFrameworkRuntime } from "./plants/PlantFrameworkRuntime.mjs";
import { installZombieActionRuntime } from "./zombieActions/ZombieActionRuntime.mjs";
import { installZombieRuntime } from "./zombies/ZombieRuntime.mjs";
import { installCollectable } from "./collectables/Collectable.mjs";
import { installDinosaurRuntime } from "./creatures/DinosaurRuntime.mjs";
import { installLawnMowerRuntime } from "./board/LawnMowerRuntime.mjs";
import { installProjectileSimulation } from "./projectiles/ProjectileSimulation.mjs";
import { installPlantSimulation } from "./plants/PlantSimulation.mjs";
import { installZombieSimulation } from "./zombies/ZombieSimulation.mjs";
import { installBoardUpdate } from "./board/BoardUpdate.mjs";
import { installBoardRender } from "./board/BoardRender.mjs";
import { installBoardHud } from "./ui/BoardHud.mjs";

export function bootSolsticeEngine() {
  const g = typeof window !== "undefined" ? window : globalThis;
  if (g.__SOLSTICE_ENGINE_V212_BOOTED__) return g.PvZ2BoardSim;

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
  installZombieActionRuntime();
  installZombieRuntime();
  installCollectable();
  installDinosaurRuntime();
  installLawnMowerRuntime();
  installProjectileSimulation();
  installPlantSimulation();
  installZombieSimulation();
  installBoardUpdate();
  installBoardRender();
  installBoardHud();

  g.PvZ2Es6Classes = Object.freeze({
    registry: RtClassRegistry,
    plants: PlantRegistry,
    zombies: ZombieRegistry,
    gridItems: GridItemRegistry,
    projectiles: ProjectileRegistry,
    zombieActions: ZombieActionRegistry,
    creatures: CreatureRegistry,
    LawnMower,
  });

  g.__SOLSTICE_ENGINE_V212_BOOTED__ = true;
  return g.PvZ2BoardSim;
}

bootSolsticeEngine();
export default bootSolsticeEngine;
