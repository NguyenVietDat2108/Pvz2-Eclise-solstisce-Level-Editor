/**
 * PlantFramework.mjs
 * Pure ES6 base class for all 187 PvZ2 / ECLISE Solstice plant behavior classes
 * (libPVZ2.so PlantFramework -> Sexy::RtObject, VTable root for all Plant* subclasses).
 *
 * Each concrete Plant<Name>.mjs subclass overrides lifecycle hooks:
 *   - onInit(board)
 *   - onUpdate(dt, board)
 *   - canReceivePlantFood()
 *   - onPlantFoodStart(board)
 *   - onPlantFoodTick(dt, board)
 *   - onPlantFoodEnd(board)
 *   - onChewedByZombie(damageAmount, attackerZombie, board)
 *   - onGargantuarSmash(board)
 *   - onTapActivate(board, targetCol, targetRow)
 */
import { BOARD_SPACE, boxesOverlap600p, gridToBoardX, gridToBoardY } from "../core/BoardCoordinates.mjs";
import { DamageFlags, DamageInfo, ZombieCondition } from "../core/CombatTypes.mjs";
import { RtObject } from "../core/RtReflection.mjs";
import { createProjectileInstance, resolveProjectileSpecFromRtid } from "../projectiles/ProjectileRegistry.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";

const NON_PLANTFOOD_INSTANT_FRAMEWORKS = new Set([
  "PlantCherryBomb",
  "PlantJalapeno",
  "PlantGrapeshot",
  "PlantBombegranate",
  "PlantBlover",
  "PlantHurrikale",
  "PlantThymeWarp",
  "PlantSolarTomato",
  "PlantHotPotato",
  "PlantGraveBuster",
  "PlantGoldbloom",
  "PlantGoldLeaf",
  "PlantPowerLily",
  "PlantPowerPlant",
  "PlantIntensiveCarrot",
  "PlantImitater",
  "PlantPerfumeShroom",
  "PlantEmpowermint",
]);

export class PlantFramework extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["PlantFramework", "Sexy::RtObject"],
  });

  constructor(plantEntity, className = "PlantFramework") {
    super(className);
    this.plant = plantEntity;
    this.props = new PlantPropertySheet(
      plantEntity?.profile?.rawProps || {},
      plantEntity?.profile || null
    );
  }

  refreshPropertySheet() {
    this.props = new PlantPropertySheet(
      this.plant?.profile?.rawProps || {},
      this.plant?.profile || null
    );
  }

  onInit(_board) {}

  canReceivePlantFood() {
    const p = this.plant;
    if (!p || p.isDead || p.pfActive || p.isWizardSheep) return false;
    if (NON_PLANTFOOD_INSTANT_FRAMEWORKS.has(this.rtClassName)) return false;
    return true;
  }

  onUpdate(dt, board) {
    this.stepDefaultActionAttack(dt, board);
  }

  onPlantFoodStart(board) {
    this.firePlantFoodProjectileStream(board);
  }

  onPlantFoodTick(_dt, _board) {}

  onPlantFoodEnd(_board) {}

  onChewedByZombie(damageAmount, _attackerZombie, board) {
    this.plant.takeDamage(damageAmount, board);
  }

  onGargantuarSmash(board) {
    this.plant.takeDamage(3500, board);
  }

  onTapActivate(_board, _targetCol, _targetRow) {
    return false;
  }

  // ---------------------------------------------------------------------------
  // Shared Programmer-Readable Combat & Projectile Helpers (from libPVZ2.so)
  // ---------------------------------------------------------------------------

  findLaneTarget(board, { includeGridObstacles = true, maxRangeBoard = 845 } = {}) {
    const p = this.plant;
    const minX = p.boardX - 10;
    let best = null;
    let bestX = Infinity;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.row !== p.row) continue;
      if (z.boardX >= minX && z.boardX <= maxRangeBoard && z.boardX < bestX) {
        bestX = z.boardX;
        best = z;
      }
    }
    if (!best && includeGridObstacles) {
      for (const gi of board.gridItems) {
        if (!gi || gi.isDead || !gi.blocksStraightProjectiles || gi.row !== p.row) continue;
        if (gi.boardX >= minX && gi.boardX <= maxRangeBoard && gi.boardX < bestX) {
          bestX = gi.boardX;
          best = gi;
        }
      }
    }
    return best;
  }

  selectPrimaryProjectileAction() {
    const actions = this.plant.profile.actions || [];
    const tierIdx = Math.max(0, Math.min(actions.length - 1, this.plant.tier - 1));
    if (actions.length >= 3 && actions[tierIdx] && actions[tierIdx].Projectile && actions[0]?.Type === actions[tierIdx]?.Type) {
      return actions[tierIdx];
    }
    return actions.find((a) => a && a.Projectile) || actions[0] || {};
  }

  spawnActionProjectile(board, {
    action = null,
    row = this.plant.row,
    directionSign = 1,
    targetEntity = null,
    isLobbed = false,
    damageOverride = null,
    velocityScale = 1.0,
    extraOffsetX = 0,
    extraOffsetY = 0,
    fromPlantFood = false,
  } = {}) {
    const p = this.plant;
    if (!board || p.isDead) return null;
    const chosenAction = action || this.selectPrimaryProjectileAction();
    const projRtid = chosenAction.Projectile || "PeaDefault";
    const projSpec =
      resolveProjectileSpecFromRtid(board.catalog, projRtid) ||
      (board.catalog && board.catalog.projectiles && board.catalog.projectiles.PeaDefault);
    if (!projSpec) return null;

    const spawnOff = chosenAction.SpawnOffset || { x: 26, y: -26 };
    const dmg =
      damageOverride !== null
        ? damageOverride
        : fromPlantFood && p.profile.actionDamagePf > 0
          ? p.profile.actionDamagePf
          : p.profile.actionDamage > 0
            ? p.profile.actionDamage
            : null;

    const pr = createProjectileInstance(projSpec, {
      col: p.col,
      row,
      boardX: p.boardX + directionSign * Number(spawnOff.x || 24) + extraOffsetX,
      boardY: gridToBoardY(row) + extraOffsetY,
      boardZ: Math.max(8, -Number(spawnOff.y || -24)),
      targetBoardX: isLobbed && targetEntity ? targetEntity.boardX : null,
      targetBoardY: isLobbed ? gridToBoardY(row) : null,
      damageOverride: dmg,
      splashDamageOverride: p.profile.actionSplashDamage > 0 ? p.profile.actionSplashDamage : null,
      fromPlantFood,
      directionSign,
      ownerEntity: p,
    });

    if (p.profile.projectileVelocityX > 0 && pr.trajectoryKind === "straight") {
      pr.vx = p.profile.projectileVelocityX * directionSign * velocityScale;
    } else if (velocityScale !== 1.0) {
      pr.vx *= velocityScale;
    }

    board.projectiles.push(pr);
    board._playSfx(chosenAction.ProjectileLaunchSound || "Play_Throw");
    return pr;
  }

  stepDefaultActionAttack(dt, board, { isLobber = false } = {}) {
    const p = this.plant;
    const actions = p.profile.actions || [];
    if (actions.length === 0) return;

    const sunAction = actions.find((a) => a && a.Type === "sun");
    if (sunAction && !actions.some((a) => a && a.Projectile)) {
      this.stepPeriodicSunProduction(dt, board, 50);
      return;
    }

    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;

    const target = this.findLaneTarget(board, { includeGridObstacles: !isLobber });
    if (!target) {
      p.fireTimer = 0.12;
      return;
    }

    const minCd = p.profile.fireCooldownMin;
    const maxCd = p.profile.fireCooldownMax;
    p.fireTimer = minCd + Math.random() * (maxCd - minCd);
    p.playTransientClip("attack", 0.55);
    this.spawnActionProjectile(board, { targetEntity: target, isLobbed: isLobber });
  }

  stepPeriodicSunProduction(dt, board, sunValue = 50, orbCount = 1) {
    const p = this.plant;
    p.sunCooldownTimer -= dt;
    if (p.sunCooldownTimer > 0) return;

    const sunAction = (p.profile.actions || []).find((a) => a && a.Type === "sun") || {};
    const minCd = Number(sunAction.CooldownTimeMin ?? p.profile.fireCooldownMin ?? 24.0);
    const maxCd = Number(sunAction.CooldownTimeMax ?? Math.max(minCd, p.profile.fireCooldownMax ?? minCd));
    p.sunCooldownTimer = Math.max(3.0, minCd + Math.random() * Math.max(0, maxCd - minCd));

    for (let i = 0; i < orbCount; i++) {
      const spreadX = orbCount > 1 ? (i - (orbCount - 1) * 0.5) * 24 : 0;
      board.spawnSunCollectable(p.boardX + spreadX, p.boardY - 36, sunValue, true);
    }
    board._playSfx("Play_Sun_Spawn");
  }

  /**
   * Binary projectile stream helper (libPVZ2.so sub_7d7c80 / sub_7d7d1c):
   * shot k fires at (k + 1) * duration / count, depth jitter 5 * sin(10k) BU, velocity * U(1.0, 1.7).
   */
  firePlantFoodProjectileStream(board, {
    projectileCount = null,
    directionSign = 1,
    actionIndex = -1,
    spreadAcrossThreeLanes = false,
  } = {}) {
    const p = this.plant;
    const count = Math.max(
      8,
      Math.min(220, Number(projectileCount ?? p.profile.plantFoodProjectileCount ?? 60))
    );
    const duration = Math.max(1.0, p.pfTotalDuration || 2.0);
    const actions = p.profile.actions || [];
    const pfAction =
      actionIndex >= 0 && actions[actionIndex]
        ? actions[actionIndex]
        : actions[actions.length - 1] || actions[0] || {};

    for (let k = 0; k < count; k++) {
      const delaySec = ((k + 1) * duration) / count;
      board.scheduleDelayedCallback(delaySec, () => {
        if (p.isDead) return;
        const depthJitter = 5.0 * Math.sin(10.0 * k);
        const speedMul = 1.0 + Math.random() * 0.7;
        const row = spreadAcrossThreeLanes
          ? Math.max(0, Math.min(BOARD_SPACE.GRID_ROWS - 1, p.row + ((k % 3) - 1)))
          : p.row;
        this.spawnActionProjectile(board, {
          action: pfAction,
          row,
          directionSign,
          velocityScale: speedMul,
          extraOffsetY: depthJitter,
          fromPlantFood: true,
        });
      });
    }
  }

  firePlantFoodMortarBarrage(board, {
    startDelay = 0.45,
    minVolleys = 6,
    damageOverride = 180,
    apexHeightBoard = 260,
  } = {}) {
    const p = this.plant;
    const targets = board.zombies.filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && z.boardX <= 850);
    const actions = p.profile.actions || [];
    const lobAction = actions[actions.length - 1] || actions[0] || {};
    const projSpec =
      resolveProjectileSpecFromRtid(board.catalog, lobAction.Projectile || "CabbageDefault") ||
      (board.catalog && board.catalog.projectiles && board.catalog.projectiles.PeaDefault);
    if (!projSpec) return;

    const volleyCount = Math.max(minVolleys, targets.length || minVolleys);
    for (let k = 0; k < volleyCount; k++) {
      board.scheduleDelayedCallback(startDelay + k * 0.11, () => {
        if (p.isDead) return;
        const tgt = targets[k % Math.max(1, targets.length)];
        const destX = tgt ? tgt.boardX : gridToBoardX(4 + (k % 5));
        const destRow = tgt ? tgt.row : k % 5;
        const pr = createProjectileInstance(projSpec, {
          col: p.col,
          row: destRow,
          boardX: p.boardX,
          boardY: p.boardY,
          boardZ: 36,
          targetBoardX: destX,
          targetBoardY: gridToBoardY(destRow),
          damageOverride,
          fromPlantFood: true,
          ownerEntity: p,
        });
        pr.trajectoryKind = "lobbed";
        pr.startBoardX = p.boardX;
        pr.startBoardY = p.boardY;
        pr.startBoardZ = 36;
        pr.targetBoardX = destX;
        pr.targetBoardY = gridToBoardY(destRow);
        pr.apexHeightBoard = apexHeightBoard;
        pr.flightDuration = 1.05;
        board.projectiles.push(pr);
      });
    }
  }

  grantPlantFoodArmor(armorHitpoints = 8000) {
    const p = this.plant;
    p.hp = p.maxHp;
    p.pfArmorMaxHp = armorHitpoints;
    p.pfArmorHp = armorHitpoints;
  }

  dealAreaDamage(board, {
    rowRadius = 1,
    halfWidthBoard = 115,
    damage = 1800,
    flags = DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD,
    conditions = [],
    includeFlying = true,
  } = {}) {
    const p = this.plant;
    let hitCount = 0;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
      if (!includeFlying && z.isFlying) continue;
      if (Math.abs(z.row - p.row) <= rowRadius && Math.abs(z.boardX - p.boardX) <= halfWidthBoard) {
        z.takeDamage(new DamageInfo({ amount: damage, flags, conditions }), board);
        hitCount++;
      }
    }
    return hitCount;
  }

  launchParabolicCloneMines(board, clonePlantId, count = 2) {
    const p = this.plant;
    const openCells = [];
    for (let r = 0; r < 5; r++) {
      for (let c = 0; c < 8; c++) {
        if (board.canPlantAt(c, r, clonePlantId)) {
          openCells.push({ col: c, row: r });
        }
      }
    }
    for (let i = 0; i < count && openCells.length > 0; i++) {
      const pickIdx = Math.floor(Math.random() * openCells.length);
      const cell = openCells.splice(pickIdx, 1)[0];
      const dist = Math.hypot(cell.col - p.col, cell.row - p.row);
      const flightDur = Math.max(0.9, Math.min(1.08, 0.86 + dist * 0.03));
      board.scheduleDelayedCallback(flightDur, () => {
        const clone = board.placePlant(clonePlantId, cell.col, cell.row, p.tier, {
          isPreplacedSetup: true,
          silent: true,
        });
        if (clone) {
          clone.isUnarmedMine = false;
          clone.armingTimer = 0;
          clone.playTransientClip("plantfood2", 0.65);
        }
      });
    }
  }
}

export { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
