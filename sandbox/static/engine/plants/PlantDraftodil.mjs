/**
 * PlantDraftodil.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDraftodil.
 * RTTI Inheritance: PlantDraftodil -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2481748 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantDraftodil extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2481748",
    virtualSlotCount: 121,
    rttiChain: ["PlantDraftodil", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PlantDraftodilProjectile", "use_special"],
  });

  constructor(plant) {
    super(plant);
    this.m_currPFLoopShotCount = 0;
    this.m_isBlowingZombiesToBack = false;
    this.m_shouldShootPFAirProjectiles = false;
    this.m_blowToBackStartTime = 0.0;
    this.m_lastShotTime = 0.0;
    this.m_plantfoodAlreadyHitZombies = [];
  }

  // Helper sub_fd7e84 (0xfd7e84): resolves DraftodilProps for this plant
  resolveResolvesDraftodilPropsThis(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    return {
      FlyingZombieBlowingSpeed: Number(tierProps.FlyingZombieBlowingSpeed ?? 100.0),
      FlyingZombieUpAccelerationFactor: Number(tierProps.FlyingZombieUpAccelerationFactor ?? 0.0),
      SlowdownPercentage: Number(tierProps.SlowdownPercentage ?? 0.5),
      SlowDuration: Number(tierProps.SlowDuration ?? 3.0),
      BlowDuration: Number(tierProps.BlowDuration ?? 3.0),
      WindGiveHelpLimit: Number(tierProps.WindGiveHelpLimit ?? 0),
      PFShots: Number(tierProps.PFShots ?? 0),
      LightweightZombieFlickChance: Number(tierProps.LightweightZombieFlickChance ?? 0.25),
      PFLightweightZombieFlickChance: Number(tierProps.PFLightweightZombieFlickChance ?? 0.5),
    };
  }

  // Helper sub_fd819c (0xfd819c): slows and blows back flying/shrunken zombies in lane
  resolveSlowsBlowsBack(board = null, dt = 0.016) {
    const p = this.m_plant || this;
    if (!board || !Array.isArray(board.zombies)) return 0;
    const props = this.resolveResolvesDraftodilPropsThis(board);
    const row = Number(p.m_row ?? p.row ?? 0);
    const px = Number(p.worldX ?? p.m_x ?? 0);
    let affected = 0;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.row !== row || z.x < px) continue;
      if (z.flying) {
        z.x += props.FlyingZombieBlowingSpeed * Number(dt || 0.016);
        affected += 1;
      }
    }
    return affected;
  }

  // Helper sub_fd830c (0xfd830c): pushes lane zombies toward the right edge during Plant Food blow window
  resolvePushesLaneZombies(board = null) {
    const p = this.m_plant || this;
    if (!board || !Array.isArray(board.zombies)) return 0;
    const props = this.resolveResolvesDraftodilPropsThis(board);
    const row = Number(p.m_row ?? p.row ?? 0);
    let pushed = 0;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.row !== row) continue;
      if (!this.m_plantfoodAlreadyHitZombies.includes(z)) {
        this.m_plantfoodAlreadyHitZombies.push(z);
      }
      if (z.flying) {
        z.x += props.FlyingZombieBlowingSpeed * 0.05;
      }
      pushed += 1;
    }
    return pushed;
  }

  // Helper sub_fd85a0 (0xfd85a0): fires Plant Food air-cannon projectiles up to PFShots
  resolveFiresPlantFood(board = null) {
    const props = this.resolveResolvesDraftodilPropsThis(board);
    const curTime = Number((board && board.elapsedTime) ?? 0);
    const maxShots = Math.max(0, props.PFShots);
    if (this.m_currPFLoopShotCount >= maxShots) {
      this.m_shouldShootPFAirProjectiles = false;
      this.m_plantfoodAlreadyHitZombies.length = 0;
      return 0;
    }
    if (curTime - this.m_lastShotTime >= 0.15) {
      this.m_lastShotTime = curTime;
      this.m_currPFLoopShotCount += 1;
      if (this.m_currPFLoopShotCount >= maxShots) {
        this.m_shouldShootPFAirProjectiles = false;
      }
    }
    return this.m_currPFLoopShotCount;
  }

  // Helper sub_127323c (0x127323c): checks Plant::IsOnBoard
  isOwningPlantOnBoard(plant) {
    return Boolean(plant && plant.onBoard !== false);
  }

  // Helper sub_10b035c (0x10b035c): resolves grid cell (col, row) for plant
  getGridCoords(plant) {
    return { col: Number((plant && plant.col) ?? 0), row: Number((plant && plant.row) ?? 0), radiusX: 1, radiusY: 1 };
  }

  // Helper sub_127c0a4 (0x127c0a4): notifies adjacent plants within wind-help radius up to WindGiveHelpLimit
  findBloverTargetPlant(plant, helpType, gridCell, limit, board = null) {
    if (!plant) return 0;
    plant._windHelpCell = gridCell;
    plant._windGiveHelpLimit = limit;
    let helped = 0;
    if (board && Array.isArray(board.plants) && limit > 0) {
      for (let i = 0; i < board.plants.length && helped < limit; i++) {
        const other = board.plants[i];
        if (!other || other === plant) continue;
        if (Math.abs(Number(other.col ?? 0) - gridCell.col) <= gridCell.radiusX && Math.abs(Number(other.row ?? 0) - gridCell.row) <= gridCell.radiusY) {
          other._isWindHelped = (helpType === 0);
          helped += 1;
        }
      }
    }
    return limit;
  }

  // Helper sub_1276144 (0x1276144): Plant::SpawnProjectile for weapon index
  firePlantProjectileAt(plant, target, weaponIndex, board = null) {
    if (board && typeof board._makeProjectileFromPlant === "function" && plant && plant.projectileSpec) {
      return board._makeProjectileFromPlant(
        plant,
        Number(plant.worldX || 0),
        Number(plant.worldY || 0),
        Number(plant.row || 0),
        Number(plant.projSpeed || 400),
        weaponIndex,
        1.0,
        plant.projectileSpec,
        target
      );
    }
    return { objclass: "PlantDraftodilProjectile", owner: plant, weaponIndex };
  }

  // vfunc_7 @ 0xfd7d48
  initPlantFramework(board = null) {
    const p = this.m_plant || this;
    // Checks Plant::IsOnBoard sub_127323c, resolves grid cell sub_10b035c, and triggers adjacent wind help sub_127c0a4
    if (this.isOwningPlantOnBoard(p)) {
      const props = this.resolveResolvesDraftodilPropsThis(board);
      const gridCell = this.getGridCoords(p);
      return this.findBloverTargetPlant(p, 0, gridCell, props.WindGiveHelpLimit, board);
    }
    return 0;
  }

  // vfunc_18 @ 0xfd7ff4
  onPlantDying(target = null, weaponIndex = 0, board = null) {
    const p = this.m_plant || this;
    const isPf = (typeof this.isPlantFoodActive === "function")
      ? Boolean(this.isPlantFoodActive())
      : Boolean(p && p.pfTimer > 0);
    if (isPf || this.m_shouldShootPFAirProjectiles) {
      return null;
    }
    // Spawns PlantDraftodilProjectile via sub_1276144 and assigns LightweightZombieFlickChance from _sub_fd7e84
    const props = this.resolveResolvesDraftodilPropsThis(board);
    const proj = this.firePlantProjectileAt(p, target, weaponIndex, board);
    if (proj) {
      proj.projClass = "PlantDraftodilProjectile";
      proj.m_lightweightZombieFlickChance = props.LightweightZombieFlickChance;
    }
    return proj;
  }

  // vfunc_36 @ 0xfd80d8
  updatePlantAbility(board = null, dt = undefined) {
    this.resolveSlowsBlowsBack(board, dt);
    if (this.m_isBlowingZombiesToBack) {
      const curTime = Number((board && board.elapsedTime) ?? 0);
      const props = this.resolveResolvesDraftodilPropsThis(board);
      if ((curTime - this.m_blowToBackStartTime) < props.BlowDuration) {
        this.resolvePushesLaneZombies(board);
        if (this.m_shouldShootPFAirProjectiles) {
          this.resolveFiresPlantFood(board);
        }
        if (dt !== undefined) return false;
        return true;
      }
    }
    this.m_isBlowingZombiesToBack = false;
    if (this.m_shouldShootPFAirProjectiles) {
      this.resolveFiresPlantFood(board);
    }
    if (dt !== undefined) return false;
    return this.m_shouldShootPFAirProjectiles;
  }

  // vfunc_40 @ 0x1025764
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_60 @ 0x102576c
  canBeTargetedByZombieEat() {
    return true;
  }

  // vfunc_61 @ 0x1025774
  canBeDamagedByZombies() {
    return true;
  }

  // vfunc_86 @ 0xfd8cb4
  onPlantAnimEvent(eventName, board = null) {
    if (String(eventName || "") === "use_special") {
      const curTime = Number((board && board.elapsedTime) ?? 0);
      this.m_isBlowingZombiesToBack = true;
      this.m_shouldShootPFAirProjectiles = true;
      this.m_blowToBackStartTime = curTime;
      this.m_currPFLoopShotCount = 0;
      this.m_lastShotTime = curTime;
    }
    return 0;
  }

  // vfunc_87 @ 0x102577c
  isPlantUntargetableLow() {
    return false;
  }

  // vfunc_115 @ 0xfd7fe0
  vfunc_115() {
    const p = this.m_plant || this;
    return ((Number(p.m_entityFlags ?? 0) & 4) === 0);
  }
}

RtClassRegistry.registerOopClass("PlantDraftodil", PlantDraftodil, "PlantFramework", PlantDraftodil.binaryMetadata);
export default PlantDraftodil;
