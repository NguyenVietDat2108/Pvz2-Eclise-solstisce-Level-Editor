/**
 * PlantCabbagepult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCabbagepult.
 * RTTI Inheritance: PlantCabbagepult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244c708 (121 virtual slots)
 * Bound Solstice Entities: cabbagepult
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantCabbagepult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244c708",
    virtualSlotCount: 121,
    rttiChain: ["PlantCabbagepult","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["cabbagepult"],
    referencedClipsAndEvents: ["Play_CabbagePult_Throw", "plantfood"],
  });

  constructor(plantEntity, className = "PlantCabbagepult") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    this.stepDefaultActionAttack(dt, board, { isLobber: true });
  }

  onPlantFoodStart(board) {
    this.firePlantFoodMortarBarrage(board, { startDelay: 16 / 30, damageOverride: 200, apexHeightBoard: 340 });
  }

  cppResolveCabbagepultProps(board, tierProps = null) {
    // sub_e25608 @ 0xe25608 -> sub_615ac8 @ 0x615ac8 (CabbagepultProps: NormalLaunchProps +456, PlantfoodLaunchProps +520)
    const p = this.m_plant || this.plant;
    const raw =
      tierProps ||
      (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) ||
      (p && p.profile && p.profile.rawProps) ||
      {};
    const normal = raw.NormalLaunchProps || {};
    const pf = raw.PlantfoodLaunchProps || {};
    return {
      normalLaunch: {
        lobHeight: Number(normal.LobHeight ?? 500),
        lobHeightVariance: Number(normal.LobHeightVariance ?? 0),
        timeOfFlight: Math.max(0.1, Number(normal.TimeOfFlight ?? 1.2)),
        timeOfFlightVariance: Number(normal.TimeOfFlightVariance ?? 0),
      },
      plantfoodLaunch: {
        lobHeight: Number(pf.LobHeight ?? 500),
        lobHeightVariance: Number(pf.LobHeightVariance ?? 0),
        timeOfFlight: Math.max(0.1, Number(pf.TimeOfFlight ?? 1.2)),
        timeOfFlightVariance: Number(pf.TimeOfFlightVariance ?? 0),
      },
    };
  }

  cppComputeParabolicTrajectory(startPos, targetPos, launchSpec) {
    // sub_ca2ae4 @ 0xca2ae4: solves 3D lobbed parabola (vx, vy, vz, az) with MT19937 (0x9908b0df) variance from LaunchProps
    const hBase = Number(launchSpec && launchSpec.lobHeight) || 500.0;
    const hVar = Number(launchSpec && launchSpec.lobHeightVariance) || 0.0;
    const tBase = Math.max(0.1, Number(launchSpec && launchSpec.timeOfFlight) || 1.2);
    const tVar = Number(launchSpec && launchSpec.timeOfFlightVariance) || 0.0;
    // Cites sub_ca2ae4 @ 0xca2ae4 MT19937 uniform variance around hBase*hVar and tBase*tVar (0 in CabbagepultDefault)
    const dh = hVar !== 0 ? (Math.min(hBase * hVar, 0) + Math.abs(hBase * hVar) * Math.random()) : 0.0;
    const dt = tVar !== 0 ? (Math.min(tBase * tVar, 0) + Math.abs(tBase * tVar) * Math.random()) : 0.0;
    const lobH = hBase + dh;
    const tof = Math.max(0.1, tBase + dt);
    const invT = 1.0 / tof;
    const vx = (targetPos.x - startPos.x) * invT;
    const vy = (targetPos.y - startPos.y) * invT;
    const vzLinear = (targetPos.z - startPos.z) * invT;
    const s1 = Math.min(lobH - targetPos.z, lobH - startPos.z);
    const denom = 0.5 * tof - 0.125 * tof * tof;
    const az = denom !== 0 ? (-s1 / denom) : -800.0;
    const vz = vzLinear - 0.5 * (tof * az);
    return { lobHeight: lobH, timeOfFlight: tof, vx, vy, vz, az };
  }

  cppLaunchSinglePfMegaCabbage(board, targetRec, zOffsetBoard, ctx = {}) {
    // sub_e2571c @ 0xe2571c: spawns action[1] MegaCabbageDefault (sub_1276144), sets 0x1000 (plantfood_effect), calls sub_ca2ae4 (+520)
    const p = this.m_plant || this.plant;
    if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return null;
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(L.LAWN_X ?? 457.0);
    const lawnY = Number(L.LAWN_Y ?? 107.36);
    const cellW = Number(L.CELL_W ?? 98.304);
    const cellH = Number(L.CELL_H ?? 116.736);
    const bpxX = Number(L.BOARD_TO_PX ?? (cellW / 64.0));
    const bpxY = Number(ctx.bpxY ?? (cellH / 76.0));
    const plantCellY = Number(L.PLANT_CELL_Y ?? (62.0 / 76.0));

    const pfSo = Array.isArray(ctx.pfSo) ? ctx.pfSo : [0, -40];
    const liveCx = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const footY = lawnY + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const sx = liveCx + Number(pfSo[0] || 0) * bpxX;
    const startZBoard = Math.max(0, -Number(pfSo[1] ?? -40));

    const cProps = this.cppResolveCabbagepultProps(board, ctx.tierProps || null);
    const startBoardX = 200.0 + ((sx - lawnX) / cellW) * 64.0;
    const startBoardY = 160.0 + p.row * 76.0 + 62.0;
    const tgtBoardX = 200.0 + (((targetRec.x ?? liveCx) - lawnX) / cellW) * 64.0;
    const tgtBoardY = 160.0 + Number(targetRec.row ?? p.row) * 76.0 + 62.0;
    const traj = this.cppComputeParabolicTrajectory(
      { x: startBoardX, y: startBoardY, z: startZBoard },
      { x: tgtBoardX, y: tgtBoardY, z: zOffsetBoard },
      cProps.plantfoodLaunch
    );

    const shotSpec = Object.assign({}, ctx.basePfSpec || p.pfProjectileSpec || p.projectileSpec || {}, {
      dmg: Number((ctx.basePfSpec && ctx.basePfSpec.dmg) || 200),
      _zHeight: startZBoard * bpxY,
      _targetZOffsetBoard: zOffsetBoard,
      _launchProps: {
        lobHeight: traj.lobHeight,
        timeOfFlight: traj.timeOfFlight,
        fireOnlyForward: false,
      },
      _isPfShot: true,
    });
    const pr = board._makeProjectileFromPlant(p, sx, footY, targetRec.row, 300 * bpxX, 0, 1.0, shotSpec, targetRec.entity || targetRec);
    if (pr) {
      pr._cabbageV18Applied = true;
      pr._pfDamageFlag0x1000 = true;
      board.projectiles.push(pr);
    }
    return pr;
  }

  cppSyncCabbagepultTick(board, _dt, pProps = null) {
    // Observes normal CabbageDefault projectile creation to invoke PlantCabbagepult::vfunc_18 (0xe252ac) trajectory & Play_CabbagePult_Throw
    const p = this.m_plant || this.plant;
    if (!board || !p || !Array.isArray(board.projectiles)) return false;
    if (Number(p.pfTimer) > 0) return false;
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(L.LAWN_X ?? 457.0);
    const cellW = Number(L.CELL_W ?? 98.304);
    const liveCx = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);

    for (let i = board.projectiles.length - 1; i >= 0; i--) {
      const pr = board.projectiles[i];
      if (!pr || pr._cabbageV18Applied || pr._isPfShot) continue;
      const ownedByThis =
        pr.sourcePlant === p ||
        pr.ownerPlant === p ||
        pr.plant === p ||
        (pr.row === p.row &&
          String(pr.pamId || pr.attachedPam || "").toUpperCase().includes("CABBAGE") &&
          Math.abs(Number(pr.x ?? liveCx) - liveCx) <= cellW * 0.9);
      if (ownedByThis) {
        pr._cabbageV18Applied = true;
        this.onPlantDying(board, 0, { existingProjectile: pr, tierProps: pProps });
      }
    }
    return false;
  }

  // PlantCabbagepult::vfunc_16 @ 0xe25848
  setupPlantAnimRig(board = null, ctx = {}) {
    // Queries all valid board targets via PlantFramework::vfunc_20(1, 0) and calls sub_e2571c (z=+50.0f for Zombie, +25.0f for GridItem)
    const p = this.m_plant || this.plant;
    if (!board || !p) return 0;
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(L.LAWN_X ?? 457.0);
    const cellW = Number(L.CELL_W ?? 98.304);
    const cols = Number(L.COLS ?? 9);
    const rows = Number(L.ROWS ?? 5);

    let spawnedCount = 0;
    const zombies = Array.isArray(board.zombies) ? board.zombies : [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || z.hp <= 0 || z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
      if (z.row < 0 || z.row >= rows || z.x > lawnX + (cols + 0.5) * cellW) continue;
      // Zombie RTTI check (sub_c36fe4 @ 0xe25978): passes s8 = 50.0f Z offset to sub_e2571c
      if (this.cppLaunchSinglePfMegaCabbage(board, { entity: z, x: z.x, row: z.row }, 50.0, ctx)) {
        spawnedCount++;
      }
    }

    const gridItems = Array.isArray(board.gridItems) ? board.gridItems : [];
    for (let i = 0; i < gridItems.length; i++) {
      const g = gridItems[i];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || !(g.hp > 0)) continue;
      const gx = g.worldX ?? (lawnX + (g.col + 0.5) * cellW);
      // Non-Zombie target branch (0xe259e0): passes s9 = 25.0f Z offset to sub_e2571c
      if (this.cppLaunchSinglePfMegaCabbage(board, { isGridTarget: true, x: gx, row: g.row, speed: 0, eating: true }, 25.0, ctx)) {
        spawnedCount++;
      }
    }
    return spawnedCount;
  }

  // PlantCabbagepult::vfunc_18 @ 0xe252ac
  onPlantDying(board = null, actionIdx = 0, ctx = {}) {
    // Dispatches PlantFood barrage via vfunc_16 (0xe25848) when vfunc_39 IsPlantFoodActive is true; else computes sub_ca2ae4 normal lob & plays Play_CabbagePult_Throw
    const p = this.m_plant || this.plant;
    if (!p) return null;
    const isPfActive = Boolean((ctx && ctx.isPfCallback) || Number(actionIdx) === 1 || Number(p.pfTimer) > 0);
    if (isPfActive) {
      this.setupPlantAnimRig(board, ctx || {});
      return null;
    }

    const cProps = this.cppResolveCabbagepultProps(board, ctx && ctx.tierProps ? ctx.tierProps : null);
    const pr = (ctx && ctx.existingProjectile) || null;
    const plantBoardX = 200.0 + Number(p.col || 0) * 64.0 + 32.0;
    const plantBoardY = 160.0 + Number(p.row || 0) * 76.0 + 62.0;
    let targetBoardX = plantBoardX + 600.0;
    if (pr && typeof pr.destX === "number" && typeof window !== "undefined" && window.PvZ2ApkShared) {
      const L = window.PvZ2ApkShared;
      targetBoardX = 200.0 + ((pr.destX - L.LAWN_X) / L.CELL_W) * 64.0;
    }
    // 0xe254c0..0xe254fc: clamps predicted target X to at least (m_plant.posX + 32.0f)
    if (targetBoardX < plantBoardX) {
      targetBoardX = plantBoardX + 32.0;
    }
    const traj = this.cppComputeParabolicTrajectory(
      { x: plantBoardX, y: plantBoardY, z: 32.0 },
      { x: targetBoardX, y: plantBoardY, z: 0.0 },
      cProps.normalLaunch
    );
    if (pr) {
      pr._cabbageTrajectory600p = traj;
    }
    // 0xe25514: sub_10b0608(this->m_plant, "Play_CabbagePult_Throw", 0.0f)
    if (board && typeof board._playSfx === "function") {
      const nowT = Number(board.time ?? board.simTime ?? -1);
      if (this._lastThrowSfxTime !== nowT) {
        this._lastThrowSfxTime = nowT;
        board._playSfx("Play_CabbagePult_Throw");
      }
    }
    return pr;
  }

  // PlantCabbagepult::vfunc_40 @ 0xe252a4
  isInstantOrSingleUsePlant() {
    // Returns constant 1 (Cabbage-pult is always eligible to receive Plant Food while active)
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantCabbagepult } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
