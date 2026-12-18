/**
 * PlantBlastberry.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBlastberry.
 * RTTI Inheritance: PlantBlastberry -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2478ea8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class BlastberryProps {
  constructor() {
    this.ProjectileTimeOfFlight = 1.2;
    this.ProjectileLobHeight = 350.0;
    this.PlantfoodProjectilesToFire = 4;
    this.ChildProjectileNum = 1;
    this.ChildDamage = 20.0;
    this.ChildSplashRadius = 0.75;
    this.PFChildProjectileNum = 1;
    this.PFChildDamage = 20.0;
    this.PFChildSplashRadius = 0.75;
  }
}

export class PlantBlastberry extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478ea8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBlastberry","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Pepperpult_Throw"],
  });

  constructor(plant) {
    super(plant);
    this.m_targetedBoardEntities = [];
    this.m_timesSpecialFired = 0;
  }

  // helper @ 0xf8e510: resolve BlastberryProps sheet from m_plant (+0x98)
  resolveBlastberryPropsPlant(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function"
      ? b._h4_getPlantTierProps(p)
      : ((p && p.props) || null);
    return Object.assign(new BlastberryProps(), tierProps || {});
  }

  // helper @ 0xf8e66c: configure BlastberryMainProjectile child cluster stats and lob variance
  resolveConfigureBlastberryMainProjectileChild(proj, isPfShot, props) {
    if (!proj) return null;
    const prProps = props || this.resolveBlastberryPropsPlant();
    proj.childCount = isPfShot
      ? Number(prProps.PFChildProjectileNum ?? 1)
      : Number(prProps.ChildProjectileNum ?? 1);
    proj.childDamage = isPfShot
      ? Number(prProps.PFChildDamage ?? 20.0)
      : Number(prProps.ChildDamage ?? 20.0);
    proj.childSplashRadius = isPfShot
      ? Number(prProps.PFChildSplashRadius ?? 0.75)
      : Number(prProps.ChildSplashRadius ?? 0.75);
    proj.timeOfFlight = Number(prProps.ProjectileTimeOfFlight ?? 1.2);
    proj.lobHeight = Number(prProps.ProjectileLobHeight ?? 350.0);
    proj.timeOfFlightVar = 0.1;
    proj.lobHeightVar = 0.1;
    return proj;
  }

  // helper @ 0x870fcc: copy BoardEntity pointer list into working candidate vector
  resolveCopyBoardEntityPointer(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b) return [];
    const out = [];
    const zombies = Array.isArray(b.zombies) ? b.zombies : [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (z && z.hp > 0 && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut) {
        out.push(z);
      }
    }
    const gridItems = Array.isArray(b.gridItems) ? b.gridItems : [];
    for (let i = 0; i < gridItems.length; i++) {
      const g = gridItems[i];
      if (g && g.destructible && g.hp > 0) {
        out.push(g);
      }
    }
    return out;
  }

  // helper @ 0x7c7eac: choose random forward grid cell (col, row) via MT19937 (0x14cee00) uniform distribution
  resolveChooseRandomForward(board) {
    const { COLS, ROWS } = getApkShared();
    const p = this.m_plant;
    const minCol = Math.min(COLS - 1, Math.max(1, (p ? Number(p.col || 0) : 0) + 1));
    const spanCols = Math.max(1, COLS - minCol);
    // MT19937 (0x14cee00) uniform integer roll over forward lawn columns [minCol..COLS-1] and rows [0..ROWS-1]
    const col = minCol + Math.floor(Math.random() * spanCols);
    const row = Math.floor(Math.random() * Math.max(1, ROWS));
    return { col, row };
  }

  // helper @ 0xf8e960: launch Plant Food BlastberryMainProjectile at world target (x, y, z)
  launchPlantFoodBlastberryMainProjectile(board, targetPos, props, targetEntity = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const p = this.m_plant;
    if (!b || !p) return null;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y, BOARD_TO_PX } = getApkShared();
    const prProps = props || this.resolveBlastberryPropsPlant(b);
    const pfAct = (p.actions && p.actions[1]) || (p.actions && p.actions[0]) || null;
    const baseSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (!baseSpec || typeof b._makeProjectileFromPlant !== "function") return null;
    const cx = LAWN_X + (p.col + 0.5) * CELL_W;
    const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
    const so = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
      : ((baseSpec && baseSpec.spawnOffset) || [0, -40]);
    const sx = cx + so[0] * BOARD_TO_PX;
    const targetRow = targetEntity && typeof targetEntity.row === "number"
      ? targetEntity.row
      : Math.max(0, Math.min(4, Math.floor((Number(targetPos.y ?? 222.0) - 160.0) / 76.0)));
    const targetScreenX = targetEntity && typeof targetEntity.x === "number"
      ? targetEntity.x
      : (typeof b._boardToScreenX === "function"
          ? b._boardToScreenX(Number(targetPos.x ?? 520.0))
          : (LAWN_X + ((Number(targetPos.x ?? 520.0) - 200.0) / 64.0) * CELL_W));
    const shotSpec = Object.assign({}, baseSpec, {
      _isPfShot: true,
      _launchProps: {
        lobHeight: Number(prProps.ProjectileLobHeight ?? 350.0),
        lobHeightVar: 0.1,
        timeOfFlight: Number(prProps.ProjectileTimeOfFlight ?? 1.2),
        timeOfFlightVar: 0.1,
      },
    });
    const tgtDesc = targetEntity || { isGridTarget: true, x: targetScreenX, row: targetRow, speed: 0, eating: true };
    const proj = b._makeProjectileFromPlant(p, sx, footY, targetRow, 300, 0, 1.0, shotSpec, tgtDesc);
    this.resolveConfigureBlastberryMainProjectileChild(proj, true, prProps);
    if (Array.isArray(b.projectiles)) b.projectiles.push(proj);
    return proj;
  }

  // helper @ 0xf8eef8: fire up to maxToFire PF shots at untargeted board entities (0x7c7838 / 0x870fcc)
  fireUpToMaxToFire(board, candidates, maxToFire, props) {
    let fired = 0;
    if (!Array.isArray(candidates) || maxToFire <= 0) return 0;
    for (let i = 0; i < candidates.length && fired < maxToFire; i++) {
      const ent = candidates[i];
      if (!ent || this.m_targetedBoardEntities.includes(ent)) continue;
      this.m_targetedBoardEntities.push(ent);
      const bx = typeof ent.m_position === "object" && ent.m_position
        ? Number(ent.m_position.x ?? 520.0)
        : (232.0 + Number(ent.col ?? 4) * 64.0);
      const by = typeof ent.m_position === "object" && ent.m_position
        ? Number(ent.m_position.y ?? (222.0 + Number(ent.row ?? 0) * 76.0))
        : (222.0 + Number(ent.row ?? 0) * 76.0);
      this.launchPlantFoodBlastberryMainProjectile(board, { x: bx, y: by, z: 0.0 }, props, ent);
      fired++;
    }
    return fired;
  }

  // helper @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._playSfx === "function" && eventName) {
      b._playSfx(String(eventName));
      return true;
    }
    return false;
  }

  // helper @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board, ctx) {
    if (ctx) {
      return super.activatePlantFood(board, ctx);
    }
    if (this.m_plant) {
      this.m_plant.pfActive = true;
    }
    return true;
  }

  // helper @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board) {
    if (this.m_plant) {
      this.m_plant.pfActive = false;
    }
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return board || null;
  }

  // vfunc_7 @ 0xf8e1a0
  initPlantFramework() {}

  // vfunc_16 @ 0xf8eca4
  setupPlantAnimRig(board = null) {
    const props = this.resolveBlastberryPropsPlant(board);
    const totalToFire = Math.max(1, Math.trunc(Number(props.PlantfoodProjectilesToFire ?? 4)));
    const candidates = this.resolveCopyBoardEntityPointer(board);
    let fired = this.fireUpToMaxToFire(board, candidates, totalToFire, props);
    if (fired < totalToFire) {
      this.m_targetedBoardEntities.length = 0;
      fired += this.fireUpToMaxToFire(board, candidates, totalToFire - fired, props);
      while (fired < totalToFire) {
        const cell = this.resolveChooseRandomForward(board);
        const worldPos = {
          x: cell.col * 64.0 + 232.0,
          y: cell.row * 76.0 + 222.0,
          z: 0.0,
        };
        this.launchPlantFoodBlastberryMainProjectile(board, worldPos, props, null);
        fired++;
      }
    }
    this.m_timesSpecialFired = (this.m_timesSpecialFired | 0) + 1;
    return fired;
  }

  // vfunc_18 @ 0xf8e1a4
  onPlantDying(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (p && p.pfActive) {
      this.setupPlantAnimRig(b);
      return null;
    }
    const props = this.resolveBlastberryPropsPlant(b);
    const tof = Number(props.ProjectileTimeOfFlight ?? 1.2);
    // 0x5d8abc resolves current weapon target; 0x1276144 spawns primary lobbed projectile
    const target = this.resolveWeakPtr(p && p._currentTarget ? p._currentTarget : null);
    const plantBx = p ? (232.0 + Number(p.col || 0) * 64.0) : 232.0;
    const plantBy = p ? (222.0 + Number(p.row || 0) * 76.0) : 222.0;
    let aimX = plantBx + 600.0;
    let aimY = plantBy;
    if (target) {
      const tx = typeof target.boardX === "number" ? target.boardX : (plantBx + 256.0);
      const vx = typeof target.velX === "number" ? target.velX : 0.0;
      aimX = Math.max(plantBx, tx + vx * tof);
      aimY = 222.0 + Number(target.row ?? (p ? p.row : 0)) * 76.0;
    }
    const spawned = this.firePlantProjectileAt(p, aimX, aimY) || { aimX, aimY, tof };
    const proj = this.resolveConfigureBlastberryMainProjectileChild(spawned, false, props);
    // 0x10b0608 plays lob throw audio event
    this.playSoundEvent(b, "Play_Pepperpult_Throw");
    return proj;
  }

  // vfunc_25 @ 0xf8eacc
  vfunc_25(zombieTarget) {
    const p = this.m_plant;
    if (!p || !zombieTarget) return false;
    const targetRow = typeof zombieTarget.row === "number"
      ? zombieTarget.row
      : Math.floor((Number((zombieTarget.m_position && zombieTarget.m_position.y) ?? 160.0) - 160.0) / 76.0);
    return p.row === targetRow;
  }

  // vfunc_26 @ 0xf8ebb8
  vfunc_26(gridItemTarget) {
    const p = this.m_plant;
    if (!p || !gridItemTarget) return false;
    const targetRow = typeof gridItemTarget.row === "number"
      ? gridItemTarget.row
      : Math.floor((Number((gridItemTarget.m_position && gridItemTarget.m_position.y) ?? 160.0) - 160.0) / 76.0);
    return p.row === targetRow;
  }

  // vfunc_40 @ 0xf8e148
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xf8e150
  activatePlantFood(board, ctx) {
    this.m_targetedBoardEntities.length = 0;
    this.m_timesSpecialFired = 0;
    // Delegate to PlantFramework::vfunc_41 (0x7c8834) for live 60FPS Plant Food handling
    return this.invokeBaseActivatePlantFood(board, ctx);
  }

  // vfunc_42 @ 0xf8f1f4
  onPlantFoodEnded(board) {
    // PlantFramework::vfunc_42 @ 0x7c8cc4
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_76 @ 0x1022330
  canFireWeaponAction() {
    return false;
  }

  // vfunc_111 @ 0xf8eab8
  getPlantGridCell(col, row) {
    const r = typeof row === "number" ? row : Number(col);
    return Boolean(this.m_plant && this.m_plant.row === r);
  }

  // vfunc_116 @ 0xf8f1f8
  resetAttackAndReloadState() {}
}

RtClassRegistry.registerOopClass("PlantBlastberry", PlantBlastberry, "PlantFramework", PlantBlastberry.binaryMetadata);
export default PlantBlastberry;
