/**
 * PlantArmamintPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantArmamintPeashooter.
 * RTTI Inheritance: PlantArmamintPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2475128 (121 virtual slots)
 * Bound Solstice Entities: slingpea
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantArmamintPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2475128",
    virtualSlotCount: 121,
    rttiChain: ["PlantArmamintPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["slingpea"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_f73500 @ 0xf73500: resolve ArmamintPeashooterProps property sheet
  resolveResolveArmamintPeashooterPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      return b._h4_getPlantTierProps(p) || {};
    }
    return (p && (p.tierProps || p.props)) || {};
  }

  // sub_f737f8 @ 0xf737f8: scan target lane `row` (0 <= col <= 8, 0 <= row <= 4) and push primary zombie / secondary grid targets
  resolveScanTargetLane(board, primaryTargets, secondaryTargets, col, row, _weaponIdx = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || col < 0 || col > 8 || row < 0 || row > 4) return;
    const { LAWN_X, CELL_W } = getApkShared();
    if (Array.isArray(b.zombies)) {
      const laneZombies = b.zombies
        .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row === row && z.x <= LAWN_X + 8.85 * CELL_W)
        .sort((z1, z2) => z1.x - z2.x);
      if (laneZombies.length > 0) {
        primaryTargets.push(laneZombies[0]);
        return;
      }
    }
    if (Array.isArray(b.gridItems)) {
      const laneGrid = b.gridItems
        .filter((g) => g && g.row === row && g.destructible && g.hp > 0)
        .sort((g1, g2) => (g1.col ?? 0) - (g2.col ?? 0));
      if (laneGrid.length > 0) {
        secondaryTargets.push(laneGrid[0]);
      }
    }
  }

  // sub_f73614 @ 0xf73614: fire `shotCount` lobbed projectiles cycling across primaryTargets (or secondaryTargets) via sub_f739fc / sub_f73dd0
  // (MT19937 sub_14ceebc uniform jitter +-10% on ProjectileLobHeight and ProjectileTimeOfFlight)
  resolveUniformJitterOn(board, primaryTargets, secondaryTargets, shotCount, _actionIdx = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || shotCount < 1) return null;
    const pool = primaryTargets.length > 0 ? primaryTargets : secondaryTargets;
    if (!pool.length) return null;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
    const props = this.resolveResolveArmamintPeashooterPropsProperty(b);
    const isPf = Boolean(p.pfTimer > 0 || p.isPlantFoodActive);
    const baseLobH = Number(props.ProjectileLobHeight ?? 350.0);
    const baseTof = Math.max(0.25, Number(props.ProjectileTimeOfFlight ?? 1.2));
    const footX = p.x ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const bpxY = CELL_H / 76.0;
    const spec = isPf
      ? ((p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec)
      : p.projectileSpec;
    let lastProj = null;
    for (let i = 0; i < shotCount; i++) {
      const tgt = pool[i % pool.length];
      // MT19937 sub_14ceebc uniform [0..0.1] jitter on ProjectileLobHeight & ProjectileTimeOfFlight
      const lobJitter = Math.random() * (baseLobH * 0.1);
      const tofJitter = Math.random() * (baseTof * 0.1);
      const shotSpec = Object.assign({}, spec || {}, {
        _zHeight: 40 * bpxY,
        _launchProps: {
          lobHeight: baseLobH + lobJitter,
          timeOfFlight: baseTof + tofJitter,
          fireOnlyForward: false,
        },
        _isPfShot: isPf,
      });
      if (typeof b._makeProjectileFromPlant === "function") {
        lastProj = b._makeProjectileFromPlant(p, footX + 18, footY, tgt.row, 320, 0, 1.0, shotSpec, tgt);
        if (Array.isArray(b.projectiles)) {
          b.projectiles.push(lastProj);
        }
      }
    }
    return lastProj;
  }

  // vfunc_18 @ 0xf7315c
  // Computes plant grid col/row from board coordinates ((x - 200)*0.015625, (y - 160)/76),
  // probes lanes [row, row-1, row+1, row-2, row+2, row-3, row+3, row-4, row+4] via sub_f737f8,
  // selects NumberOfPlantFoodShots (+0x1d0) or NumberOfShots (+0x1cc) from ArmamintPeashooterProps (sub_f73500),
  // and launches lobbed volley via sub_f73614.
  onPlantDying(board = null, actionIdx = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    const boardX = typeof p.boardX === "number" ? p.boardX : (200.0 + Number(p.col ?? 0) * 64.0 + 32.0);
    const boardY = typeof p.boardY === "number" ? p.boardY : (160.0 + Number(p.row ?? 0) * 76.0 + 38.0);
    const col = Math.floor((boardX - 200.0) * 0.015625);
    const row = Math.floor((boardY - 160.0) / 76.0);
    const primaryTargets = [];
    const secondaryTargets = [];
    const rowOffsets = [0, -1, 1, -2, 2, -3, 3, -4, 4];
    for (let i = 0; i < rowOffsets.length; i++) {
      this.resolveScanTargetLane(b, primaryTargets, secondaryTargets, col, row + rowOffsets[i], actionIdx);
    }
    const props = this.resolveResolveArmamintPeashooterPropsProperty(b);
    const isPf = Boolean(p.pfTimer > 0 || p.isPlantFoodActive);
    const shotCount = Math.max(1, Math.trunc(Number(isPf ? (props.NumberOfPlantFoodShots ?? 5) : (props.NumberOfShots ?? 5))));
    return this.resolveUniformJitterOn(b, primaryTargets, secondaryTargets, shotCount, actionIdx);
  }

  // vfunc_40 @ 0xf73154
  isInstantOrSingleUsePlant() {
    return 1;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, ROWS, PLANT_CELL_Y } = getApkShared();
    const { p, tierProps, cx } = ctx;
    const bpxYWs = CELL_H / 76.0;
    const wsFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const shotCnt = Math.max(10, Number(tierProps.NumberOfPlantFoodShots || 25));
    const liveTargets = board.zombies.filter((z) => z.hp > 0 && !z.isUnderDancerPiano && !z.hypnotized && z.row >= 0 && z.row < ROWS);
    for (let k = 0; k < shotCnt; k++) {
      const tgt = liveTargets.length
        ? liveTargets[k % liveTargets.length]
        : { isGridTarget: true, x: LAWN_X + (2.5 + (k % 6)) * CELL_W, row: k % ROWS, speed: 0, eating: true };
      const shotSpecWs = Object.assign({}, pfSpec || {}, {
        _zHeight: 40 * bpxYWs,
        _launchProps: {
          lobHeight: 420,
          timeOfFlight: 1.15 + (k % 8) * 0.07,
          fireOnlyForward: false,
        },
        _isPfShot: true,
      });
      const spr = board._makeProjectileFromPlant(p, cx + 18, wsFootY, tgt.row, 320, 0, 1.0, shotSpecWs, tgt);
      board.projectiles.push(spr);
    }
    return true;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { LAWN_X, CELL_W, ROWS } = getApkShared();
    const { p, footX, footY, tierProps, px, py, projSpd } = ctx;
    const liveTargets = board.zombies
      .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row >= 0 && z.row < ROWS && z.x <= LAWN_X + 8.85 * CELL_W)
      .sort((a, b) => a.x - b.x);
    if (!liveTargets.length) return false;
    const shotCnt = Math.max(1, Number(tierProps.NumberOfShots || 5));
    if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
    for (let s = 0; s < shotCnt; s++) {
      const tgt = liveTargets[s % liveTargets.length];
      if (s === 0) {
        board.projectiles.push(board._makeProjectileFromPlant(p, px, py, tgt.row, projSpd, 0, 1.0, null, tgt));
      } else {
        p.pendingBurstQueue.push({
          delay: s * 0.12,
          dx: px - footX,
          dy: py - footY,
          row: tgt.row,
          vx: projSpd,
          vy: 0,
          targetZ: tgt,
        });
      }
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantArmamintPeashooter", PlantArmamintPeashooter, "PlantFramework", PlantArmamintPeashooter.binaryMetadata);
export default PlantArmamintPeashooter;
