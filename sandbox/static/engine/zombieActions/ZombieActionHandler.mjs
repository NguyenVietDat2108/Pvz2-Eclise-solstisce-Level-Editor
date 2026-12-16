/**
 * ZombieActionHandler.mjs
 * Pure ES6 base class for all 43 libPVZ2.so ZombieActionHandler & Zomboss*ActionHandler classes
 * (ZombieActionHandler -> GameObject -> Sexy::RtObject).
 */
import { BOARD_SPACE } from "../core/BoardCoordinates.mjs";
import { RtObject } from "../core/RtReflection.mjs";
import { createProjectileInstance, resolveProjectileSpecFromRtid } from "../projectiles/ProjectileRegistry.mjs";

export class ZombieActionHandler extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["ZombieActionHandler", "GameObject", "Sexy::RtObject"],
  });

  constructor(actionSpec, className = "ZombieActionHandler") {
    super(className);
    this.spec = actionSpec || {};
    this.id = (actionSpec && actionSpec.id) || "";
    this.objclass = (actionSpec && actionSpec.objclass) || className;
    this.rawData = (actionSpec && actionSpec.obb && actionSpec.obb.objdata) || actionSpec || {};

    const minCd = Number(
      this.rawData.CooldownTimeMin ??
        this.rawData.InitialMinCooldown ??
        this.rawData.TimeBetweenActions?.Min ??
        this.rawData.TimeBetweenHeal?.Min ??
        4.5
    );
    const maxCd = Number(
      this.rawData.CooldownTimeMax ??
        this.rawData.TimeBetweenActions?.Max ??
        this.rawData.TimeBetweenHeal?.Max ??
        minCd + 1.5
    );
    this.cooldownMin = Math.max(1.0, minCd);
    this.cooldownMax = Math.max(this.cooldownMin, maxCd);

    const firstMin = Number(
      this.rawData.TimeBeforeFirst?.Min ??
        this.rawData.TimeBeforeFirstHeal?.Min ??
        this.cooldownMin * 0.55
    );
    const firstMax = Number(
      this.rawData.TimeBeforeFirst?.Max ??
        this.rawData.TimeBeforeFirstHeal?.Max ??
        Math.max(firstMin, this.cooldownMin)
    );
    this.timer = firstMin + Math.random() * Math.max(0, firstMax - firstMin);
    this.remainingAmmo = Number.isFinite(Number(this.rawData.Ammo)) ? Number(this.rawData.Ammo) : 9999;
  }

  resetCooldown(customMin = null, customMax = null) {
    const lo = customMin !== null ? customMin : this.cooldownMin;
    const hi = customMax !== null ? customMax : Math.max(lo, this.cooldownMax);
    this.timer = lo + Math.random() * (hi - lo);
  }

  canExecute(zombie, board) {
    if (!board || !zombie || zombie.isDead || zombie.isDying || zombie.isHypnotized) return false;
    if (this.remainingAmmo <= 0) return false;
    if (zombie.boardX > BOARD_SPACE.LAWN_X + BOARD_SPACE.GRID_COLS * BOARD_SPACE.CELL_W - 8) return false;
    if (zombie.isEating || zombie.pendingWindupEvent) return false;
    return true;
  }

  executeAction(zombie, board) {
    if (this.rawData.Projectile) {
      const target = board.findRightmostPlantInRow(zombie.row, zombie.boardX);
      if (!target) {
        this.timer = 0.85;
        return false;
      }
      this.remainingAmmo--;
      this.resetCooldown();
      const projSpec = resolveProjectileSpecFromRtid(board.catalog, this.rawData.Projectile);
      if (projSpec) {
        const pr = createProjectileInstance(projSpec, {
          col: zombie.col,
          row: zombie.row,
          boardX: zombie.boardX - 24,
          boardY: zombie.boardY,
          boardZ: 34,
          targetBoardX: target.boardX,
          targetBoardY: target.boardY,
          isHostileToPlants: true,
          directionSign: -1,
          ownerEntity: zombie,
        });
        board.projectiles.push(pr);
        if (this.rawData.ProjectileSound) {
          board._playSfx(this.rawData.ProjectileSound);
        }
      }
      return true;
    }
    this.timer = 3.0;
    return false;
  }

  step(dt, zombie, board) {
    if (!this.canExecute(zombie, board)) return;
    this.timer -= dt;
    if (this.timer > 0) return;
    this.executeAction(zombie, board);
  }
}

export { createProjectileInstance, resolveProjectileSpecFromRtid };
