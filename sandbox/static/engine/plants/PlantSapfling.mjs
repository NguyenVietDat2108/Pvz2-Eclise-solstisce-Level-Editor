// PlantSapfling.mjs
// Pure ES6 implementation of libPVZ2.so PlantSapfling.
// RTTI Inheritance: PlantSapfling -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: sapfling, custom_sapfling

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { gridGroundEffectAllowed } from "../board/BoardTerrain.mjs";
import { gridToBoardY } from "../core/BoardCoordinates.mjs";

function cppResolvePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY };
}

function cppResolveSapflingProps(board, p, tierPropsHint = null) {
  // sub_ee4e10 (0xee4e10): resolves Plant::m_propertySheet and dynamic-casts to SapflingProps
  if (tierPropsHint && typeof tierPropsHint === "object") return tierPropsHint;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const t = board._h4_getPlantTierProps(p);
    if (t && typeof t === "object") return t;
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppShuffleArrayInPlace(arr) {
  for (let i = arr.length - 1; i > 0; i--) {
    // sub_7c7d94 (0x7c7d94) & sub_b043cc (0xb043cc) -> sub_5ff2b8 (0x5ff2b8): uniform integer swap in [0, i]
    const j = Math.floor(Math.random() * (i + 1));
    const tmp = arr[i];
    arr[i] = arr[j];
    arr[j] = tmp;
  }
  return arr;
}

function cppIsPlantFoodActive(self) {
  // PlantFramework::vfunc_39 (0x7c9e38): checks Plant::m_isPlantFoodActive (+0x128)
  const p = cppResolvePlant(self);
  return Boolean(p && Number(p.pfTimer || 0) > 0);
}

function cppLaunchSapflingPinecone(board, p, spec, sx, sy, startZPx, launchProps, targetObj, targetBoardX, targetBoardY, isPfShot) {
  // sub_ee52dc (0xee52dc) & 0xee4f6c: spawns SapflingProjectile via sub_1276144 (0x1276144), computes lobbed arc
  // via sub_ca2ae4 (0xca2ae4), and writes target coordinates (+0x174..+0x17c) onto SapflingProjectile.
  const shotSpec = Object.assign({}, spec || {}, {
    className: "SapflingProjectile",
    projectileClass: "SapflingProjectile",
    _zHeight: startZPx,
    _launchProps: launchProps,
    _isPfShot: Boolean(isPfShot),
  });
  const dstRow = targetObj && typeof targetObj.row === "number" ? targetObj.row : p.row;
  const pr = board._makeProjectileFromPlant(p, sx, sy, dstRow, 300, 0, 1.0, shotSpec, targetObj);
  pr.projClassName = "SapflingProjectile";
  pr.projectileClass = "SapflingProjectile";
  pr.sapTargetBoardX = targetBoardX;
  pr.sapTargetBoardY = targetBoardY;
  pr.sapTargetBoardZ = 0.0;
  if (isPfShot) {
    pr.isPfShot = true;
    pr.sapItemName = pr.sapItemName || "plantfoodsap";
  } else {
    pr.sapItemName = pr.sapItemName || "sap";
  }
  board.projectiles.push(pr);
  return pr;
}

export class PlantSapfling extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24647a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSapfling", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sapfling", "custom_sapfling"],
    referencedClipsAndEvents: ["SapflingProjectile", "plantfood_start", "plantfood_loop", "plantfood_end"],
  });

  constructor(plantEntity, className = "PlantSapfling") {
    super(plantEntity, className);
  }

  // PlantSapfling::vfunc_16 @ 0xee5480
  setupPlantAnimRig(board = null, ctx = null) {
    // 0xee5480: Plant Food pinecone volley! Collects valid board cells (sub_aa3074 @ 0xaa3074), filters and shuffles
    // candidate zombies (sub_7c7d94 @ 0x7c7d94), launches SapflingPlantFood (Actions[1], SapItemName = "plantfoodsap",
    // SplashDamage = 5, SplashRadius = 1.1) via sub_ee52dc (0xee52dc) at distinct zombie tiles first, then shuffles
    // remaining open cells (sub_b043cc @ 0xb043cc) to reach SapflingProps::PlantfoodPineconeCount (+0x1c4 = 20)
    // using PlantfoodLaunchProps (LobHeight = 500, TimeOfFlight = 1.5).
    const p = (ctx && ctx.p) || cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const props = cppResolveSapflingProps(b, p, ctx && ctx.tierProps);
    const { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    // PLANTPROPERTIES.json SapflingDefault PlantfoodPineconeCount (20), PlantfoodLaunchProps ({LobHeight: 500, TimeOfFlight: 1.5})
    const totalCount = Math.max(0, Math.trunc(Number(props.PlantfoodPineconeCount ?? 20)));
    const pfLpRaw = props.PlantfoodLaunchProps || {};
    const pfLaunchProps = {
      lobHeight: Number(pfLpRaw.LobHeight ?? 500),
      lobHeightVar: Number(pfLpRaw.LobHeightVariance ?? 0),
      timeOfFlight: Number(pfLpRaw.TimeOfFlight ?? 1.5),
      timeOfFlightVar: Number(pfLpRaw.TimeOfFlightVariance ?? 0),
      fireOnlyForward: false,
    };

    const pfAct = (p.actions && p.actions[1]) || null;
    const pfSpec = (ctx && ctx.pfSpecLob) || (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (!pfSpec) return 0;

    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
      : ((pfSpec && pfSpec.spawnOffset) || [0, -40]);
    const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (p.col + 0.5) * cellW);
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const sx = footX + pfSo[0] * boardToPx;
    const startZPx = Math.max(0, -pfSo[1]) * bpxY;

    const cellMap = new Map();
    for (let c = 0; c < cols; c++) {
      for (let r = 0; r < rows; r++) {
        // 0xee5528..0xee5540: reject native grid enum 0/3 and tide flag 2.
        if (!gridGroundEffectAllowed(b,c,r)) continue;
        cellMap.set(`${c},${r}`, { col: c, row: r });
      }
    }

    const zCands = [];
    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z) continue;
        if (!this.canTriggerAbilityNow(z, b, props)) continue;
        const x=b._screenToBoardX(z.x), y=gridToBoardY(typeof z.visualRow === "number" ? z.visualRow : z.row);
        const c=Math.floor((x-200)/64), r=Math.floor((y-160)/76);
        if (cellMap.has(`${c},${r}`)) zCands.push({z,c,r,x,y});
      }
    }
    cppShuffleArrayInPlace(zCands);

    let fired = 0;
    for (let i = 0; i < zCands.length && fired < totalCount; i++) {
      const {z,c,r,x,y}=zCands[i];
      const key = `${c},${r}`;
      if (!cellMap.has(key)) continue;
      cellMap.delete(key);
      // 0xee5604 loads the target zombie's actual board position before
      // converting to a grid cell for uniqueness; 0xee57b4 passes x/y to
      // the launcher (not the center of that cell).
      const targetBoardX = x;
      const targetBoardY = y;
      const tgt = {
        isGridTarget: true,
        x: z.x,
        row: r,
        speed: 0,
        eating: true,
      };
      cppLaunchSapflingPinecone(b, p, pfSpec, sx, footY, startZPx, pfLaunchProps, tgt, targetBoardX, targetBoardY, true);
      fired += 1;
    }

    const remCells = Array.from(cellMap.values());
    cppShuffleArrayInPlace(remCells);
    if (remCells.length > 0) {
      while (fired < totalCount && remCells.length > 0) {
        // Native removes the last shuffled cell and stops if none remain
        // (0xee5834..0xee5848); it does not repeat previously targeted cells.
        const cell = remCells.pop();
        const targetBoardX = cell.col * 64.0 + 232.0;
        const targetBoardY = cell.row * 76.0 + 222.0;
        const tgt = {
          isGridTarget: true,
          x: lawnX + (cell.col + 0.5) * cellW,
          row: cell.row,
          speed: 0,
          eating: true,
        };
        cppLaunchSapflingPinecone(b, p, pfSpec, sx, footY, startZPx, pfLaunchProps, tgt, targetBoardX, targetBoardY, true);
        fired += 1;
      }
    }

    return fired;
  }

  // PlantSapfling::vfunc_18 @ 0xee4f6c
  onPlantDying(board = null, _actionIndex = 0, ctx = null) {
    // 0xee4f6c: delegates to setupPlantAnimRig (PlantSapfling::vfunc_16 @ 0xee5480) and returns 0 while Plant Food
    // is active (PlantFramework::vfunc_39 @ 0x7c9e38); otherwise skips grid obstacles via executeWeaponActions
    // (PlantSapfling::vfunc_24 @ 0x101c0d4), acquires a lane zombie passing canTriggerAbilityNow (vfunc_110),
    // predicts position at NormalLaunchProps.TimeOfFlight (1.2s), shifts X left by AmountToAimLeftOfZombie * 64.0 BU
    // (clamped to plantX + 32.0 BU if behind plant), and launches SapflingDefault via sub_ca2ae4 (0xca2ae4).
    const p = (ctx && ctx.p) || cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return 0;

    if (cppIsPlantFoodActive(this)) {
      this.setupPlantAnimRig(b, ctx);
      return 0;
    }

    // 0x101c0d4: Sap-fling always resolves null grid target handle
    const gridTarget = this.executeWeaponActions(p.row, 0);
    if (gridTarget !== null) return 0;

    const props = cppResolveSapflingProps(b, p, ctx && ctx.tierProps);
    const { lawnX, lawnY, cellW, cellH, cols, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
    const footX = (ctx && typeof ctx.footX === "number")
      ? ctx.footX
      : (typeof p.worldX === "number" ? p.worldX : (lawnX + (p.col + 0.5) * cellW));
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footY = (ctx && typeof ctx.footY === "number")
      ? ctx.footY
      : (lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0));
    const minAimX = footX - 36.0;

    const gridIdx = (ctx && ctx.gridIdx) || (typeof b._h2_ensureGridIndex === "function" ? b._h2_ensureGridIndex() : null);
    const sapCands = (b.zombies || [])
      .filter((z) => {
        if (!this.canTriggerAbilityNow(z, b, props)) return false;
        return z.row === p.row && z.x > minAimX && z.x <= lawnX + 8.95 * cellW;
      })
      .sort((a, z2) => a.x - z2.x);

    const unsappedCand = sapCands.find((z) => {
      const zc = Math.max(0, Math.min(cols - 1, Math.floor((z.x - lawnX) / cellW)));
      return !(b.gridItems || []).some((g) => {
        if (!g || g.col !== zc || g.row !== p.row) return false;
        const gm = gridIdx && gridIdx.byId && gridIdx.byId.get(String(g.id || "").toLowerCase());
        const idLow = String(g.id || "").toLowerCase();
        return Boolean((gm && gm.isSap) || idLow === "sap" || idLow === "plantfoodsap");
      });
    });
    const targetZ = unsappedCand || sapCands[0] || null;
    if (!targetZ) return 0;

    const normLpRaw = props.NormalLaunchProps || {};
    const normTof = Number(normLpRaw.TimeOfFlight ?? 1.2);
    const normLaunchProps = {
      lobHeight: Number(normLpRaw.LobHeight ?? 500),
      lobHeightVar: Number(normLpRaw.LobHeightVariance ?? 0),
      timeOfFlight: normTof,
      timeOfFlightVar: Number(normLpRaw.TimeOfFlightVariance ?? 0),
    };
    const act0 = (p.actions && p.actions[0]) || null;
    const spec = (ctx && ctx.spec) || (act0 && act0.projSpec) || p.projectileSpec;
    if (!spec) return 0;

    const so = (act0 && act0.SpawnOffset)
      ? [Number(act0.SpawnOffset.x ?? 15), Number(act0.SpawnOffset.y ?? -95)]
      : ((spec && spec.spawnOffset) || [15, -95]);
    const plantScale = Number((ctx && ctx.plantScale) || p.baseScale || 1.0);
    const sx = footX + so[0] * plantScale * boardToPx;
    const sy = footY + so[1] * plantScale * bpxY;
    const startZPx = Math.max(0, -so[1] * plantScale) * bpxY;

    // PLANTPROPERTIES.json SapflingDefault AmountToAimLeftOfZombie (0.33) -> -0.33 * 64.0 = -21.12 BU
    const plantBoardX = 200.0 + ((footX - lawnX) / cellW) * 64.0;
    const leadSpeedPx = typeof b._estimateZombieLeadSpeedPx === "function" ? b._estimateZombieLeadSpeedPx(targetZ) : 0.0;
    const leadDir = (targetZ.hypnotized || targetZ.walkingRight) ? 1.0 : -1.0;
    const predictedBoardX = 200.0 + (((targetZ.x + leadDir * leadSpeedPx * normTof) - lawnX) / cellW) * 64.0;
    const aimLeftBu = Number(props.AmountToAimLeftOfZombie ?? 0.33) * 64.0;
    let targetBoardX = predictedBoardX - aimLeftBu;
    if (targetBoardX < plantBoardX) {
      targetBoardX = plantBoardX + 32.0;
    }
    const targetBoardY = 160.0 + p.row * 76.0 + 62.0;

    return cppLaunchSapflingPinecone(b, p, spec, sx, sy, startZPx, normLaunchProps, targetZ, targetBoardX, targetBoardY, false);
  }

  // PlantSapfling::vfunc_24 @ 0x101c0d4
  executeWeaponActions(_row = 0, _actionIndex = 0) {
    // 0x101c0d4: initializes null RtWeakPtr (0x14d90dc) so Sap-fling never targets destructible GridItems
    return null;
  }

  // PlantSapfling::vfunc_40 @ 0xee4dac
  isInstantOrSingleUsePlant() {
    // 0xee4dac: returns constant 1 (PlantSapfling accepts Plant Food activation)
    return 1;
  }

  // PlantSapfling::vfunc_110 @ 0xee4db4
  canTriggerAbilityNow(zombie = null, board = null, tierProps = null) {
    // 0xee4db4: rejects flying or airborne zombies (sub_c3e430 @ 0xc3e430 / sub_c4f7a0 @ 0xc4f7a0) and evaluates
    // SapflingProps::TargetableZombieTypes (+464 via sub_1366e28 @ 0x1366e28: excludelist ZombiePirateCannon, ZombieZombossMech, ZombieRomanBallista).
    if (!zombie || zombie.hp <= 0 || zombie.hypnotized || zombie.isUnderDancerPiano || zombie.bleedingOut || zombie.mowedDown) {
      return 0;
    }
    if (zombie.flying || zombie.isSpawnedFlying || zombie.isGumObstacle || zombie.isStatueObstacle) {
      return 0;
    }
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveSapflingProps(b, p, tierProps);
    const exclSpec = props && props.TargetableZombieTypes;
    if (exclSpec && b && typeof b._h2_evalListSpec === "function") {
      if (!b._h2_evalListSpec(exclSpec, [zombie.id, zombie.typeName], zombie.classChain)) {
        return 0;
      }
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSapfling } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
