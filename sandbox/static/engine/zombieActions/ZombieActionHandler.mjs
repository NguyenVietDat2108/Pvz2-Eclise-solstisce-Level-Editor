/**
 * ZombieActionHandler.mjs
 * Pure ES6 base class for all 43 libPVZ2.so ZombieActionHandler & Zomboss*ActionHandler classes
 * (ZombieActionHandler -> GameObject -> Sexy::RtObject).
 */
import { BOARD_SPACE } from "../core/BoardCoordinates.mjs";
import { ZOMBIE_ACTION_HANDLER_SLOT, callCoreSlot } from "../core/CppCores.mjs";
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
        // ProjectileSound is in the data but the engine's projectile handlers never read it
        board.projectiles.push(pr);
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

  // ---- C++ core (?engine=cpp): handlers created by ZombieWithActions.cppCreateActionHandler ----

  // sub_1485d4c @ 0x1485d4c: owner zombie (+0x10 weak pointer)
  cppZombie() {
    return this.m_zombie || null;
  }

  // sub_1485d04 @ 0x1485d04: the action definition ({ objclass, fields } from ZOMBIEACTIONS)
  cppDefinition() {
    return this.m_definition || null;
  }

  cppField(name) {
    const d = this.m_definition;
    return d && d.fields ? d.fields[name] : undefined;
  }

  // sub_1485e08 @ 0x1485e08: startAction
  cppStart() {
    callCoreSlot(this, ZOMBIE_ACTION_HANDLER_SLOT.startAction);
  }

  // sub_1485fcc @ 0x1485fcc: updateAction
  cppUpdate() {
    callCoreSlot(this, ZOMBIE_ACTION_HANDLER_SLOT.updateAction);
  }

  // sub_1485fd8 @ 0x1485fd8: endAction
  cppEnd() {
    callCoreSlot(this, ZOMBIE_ACTION_HANDLER_SLOT.endAction);
  }

  // sub_1485fe4 @ 0x1485fe4: done byte +0x20
  cppIsDone() {
    return Boolean(this.m_done);
  }

  // sub_1485fec @ 0x1485fec: done byte +0x20 = 1
  cppFinish() {
    this.m_done = true;
  }
}

export { createProjectileInstance, resolveProjectileSpecFromRtid };
