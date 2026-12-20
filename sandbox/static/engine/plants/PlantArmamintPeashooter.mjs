/**
 * PlantArmamintPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantArmamintPeashooter.
 * RTTI Inheritance: PlantArmamintPeashooter -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: slingpea
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const SLINGPEA_OUTWARD_ROW_OFFSETS = Object.freeze([0, -1, 1, -2, 2, -3, 3, -4, 4]);

function cppResolveSlingPeaPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveSlingPeaProps(board, p, prof = null, tierProps = null) {
  // sub_f73500 (0xf73500): resolves ArmamintPeashooterProps (+460 NumberOfShots, +464 NumberOfPlantFoodShots)
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || {};
  const actions = (resolvedProf && Array.isArray(resolvedProf.actions) && resolvedProf.actions.length)
    ? resolvedProf.actions
    : (p && Array.isArray(p.actions) ? p.actions : []);
  return { prof: resolvedProf, tierProps: props, actions };
}

function cppGetSlingPeaBoardConstants() {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const cellW = Number(shared.CELL_W ?? 64);
  const cellH = Number(shared.CELL_H ?? 76);
  return {
    lawnX: Number(shared.LAWN_X ?? 200),
    lawnY: Number(shared.LAWN_Y ?? 160),
    cellW,
    cellH,
    rows: Number(shared.ROWS ?? 5),
    cols: Number(shared.COLS ?? 9),
    plantCellY: Number(shared.PLANT_CELL_Y ?? 0.8157894736842105),
    boardToPx: Number(shared.BOARD_TO_PX ?? (cellW / 64.0)),
    bpxY: cellH / 76.0,
  };
}

function cppCollectSlingPeaLaneTargets(board, p, baseRow, footX) {
  // sub_f737f8 (0xf737f8): probes single-row full-board trigger rect across outward row offsets [0,-1,1,-2,2,-3,3,-4,4],
  // collecting closest Zombie (0x7c8100) into zombieList or, if row has no zombie, closest destructible GridItem (0x7c8610) into gridList
  const c = cppGetSlingPeaBoardConstants();
  const minLeftPx = c.lawnX - 3.0 * c.cellW;
  const maxRightPx = c.lawnX + 8.85 * c.cellW;
  const zombieList = [];
  const gridList = [];
  const zombies = Array.isArray(board.zombies) ? board.zombies : [];
  const gridItems = Array.isArray(board.gridItems) ? board.gridItems : [];

  for (let oi = 0; oi < SLINGPEA_OUTWARD_ROW_OFFSETS.length; oi++) {
    const targetRow = baseRow + SLINGPEA_OUTWARD_ROW_OFFSETS[oi];
    if (targetRow < 0 || targetRow >= c.rows) continue;

    let closestZ = null;
    let closestZDist = Infinity;
    for (let zi = 0; zi < zombies.length; zi++) {
      const z = zombies[zi];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp) continue;
      if (z.row !== targetRow || z.x < minLeftPx || z.x > maxRightPx) continue;
      if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
      const dist = Math.abs(z.x - footX);
      if (dist < closestZDist || (Math.abs(dist - closestZDist) <= 1e-4 && closestZ && z.x < closestZ.x)) {
        closestZ = z;
        closestZDist = dist;
      }
    }
    if (closestZ) {
      zombieList.push(closestZ);
      continue;
    }

    let closestG = null;
    let closestGDist = Infinity;
    for (let gi = 0; gi < gridItems.length; gi++) {
      const g = gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || (typeof g.hp === "number" && g.hp <= 0) || g.row !== targetRow) continue;
      const gx = g.worldX ?? (c.lawnX + (g.col + 0.5) * c.cellW);
      if (gx < minLeftPx || gx > maxRightPx) continue;
      const dist = Math.abs(gx - footX);
      if (dist < closestGDist) {
        closestGDist = dist;
        closestG = { isGridTarget: true, ref: g, x: gx, row: targetRow, speed: 0, eating: true };
      }
    }
    if (closestG) {
      gridList.push(closestG);
    }
  }
  return { zombieList, gridList };
}

function cppSampleSlingPeaTrajectory(tierProps) {
  // sub_f73dd0 (0xf73dd0): samples MT19937 uniform (0.1f, 0.1f) variance on PLANTPROPERTIES.json SlingPeaDefault ProjectileLobHeight (500) and ProjectileTimeOfFlight (1.2)
  const baseLobH = Math.max(100, Number((tierProps && tierProps.ProjectileLobHeight) ?? 500));
  const baseTof = Math.max(0.2, Number((tierProps && tierProps.ProjectileTimeOfFlight) ?? 1.2));
  return {
    lobHeight: baseLobH * (1.0 + Math.random() * 0.1),
    lobHeightVar: 0,
    timeOfFlight: baseTof * (1.0 + Math.random() * 0.1),
    timeOfFlightVar: 0,
    fireOnlyForward: false,
  };
}

function cppFireSlingPeaBurst(board, p, targetList, shotCount, isPf, tierProps, actions) {
  // sub_f73614 (0xf73614) -> sub_f739fc (0xf739fc) -> sub_f73b88 (0xf73b88) -> sub_f73dd0 (0xf73dd0):
  // cycles targetList[i % targetList.length] for shotCount shots, firing front or backward lobbed peas simultaneously
  if (!board || !p || !Array.isArray(targetList) || targetList.length === 0 || typeof board._makeProjectileFromPlant !== "function") {
    return 0;
  }
  const c = cppGetSlingPeaBoardConstants();
  const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (c.lawnX + (p.col + 0.5) * c.cellW);
  const footY = c.lawnY + (effRowPos + c.plantCellY) * c.cellH - (p.cartRef ? 8 : 0);

  const actObj = isPf ? (actions && actions[1]) : (actions && actions[0]);
  const baseSpec = (actObj && actObj.projSpec)
    || (isPf
      ? (p.pfProjectileSpec || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("SlingPeaPlantfoodDefault") : null))
      : (p.projectileSpec || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("SlingPeaDefault") : null)));
  if (!baseSpec) return 0;

  const defaultSoY = isPf ? -40 : -95;
  const soX = Number((actObj && actObj.SpawnOffset && actObj.SpawnOffset.x) ?? 15);
  const soY = Number((actObj && actObj.SpawnOffset && actObj.SpawnOffset.y) ?? defaultSoY);
  const sx = footX + soX * c.boardToPx;
  const startZPx = Math.max(0, -soY) * c.bpxY;
  const stunDur = isPf
    ? Math.max(0, Number(baseSpec.stunMax ?? baseSpec.stunMin ?? 0.5))
    : Math.max(0, Number(baseSpec.stunMax ?? baseSpec.stunMin ?? 0));

  let spawned = 0;
  for (let i = 0; i < shotCount; i++) {
    const tgt = targetList[i % targetList.length];
    const launchProps = cppSampleSlingPeaTrajectory(tierProps);
    const shotSpec = Object.assign({}, baseSpec, {
      baseDamage: Number(baseSpec.baseDamage ?? (isPf ? 50 : 20)),
      splashDamage: Number(baseSpec.splashDamage ?? (isPf ? 0 : 5)),
      splashRadius: Number(baseSpec.splashRadius ?? (isPf ? 2.0 : 1.2)),
      stunMin: stunDur,
      stunMax: stunDur,
      _forceLob: true,
      _zHeight: startZPx,
      _launchProps: launchProps,
      _isPfShot: Boolean(isPf),
    });
    const pr = board._makeProjectileFromPlant(p, sx, footY, tgt.row, 300 * c.boardToPx, 0, 1.0, shotSpec, tgt);
    pr.dmg = Number(baseSpec.baseDamage ?? (isPf ? 50 : 20));
    pr.splash = Number(baseSpec.splashDamage ?? (isPf ? 0 : 5));
    pr.stunDur = stunDur;
    board.projectiles.push(pr);
    spawned++;
  }
  return spawned;
}

export class PlantArmamintPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2475128",
    virtualSlotCount: 121,
    rttiChain: ["PlantArmamintPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["slingpea"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantArmamintPeashooter") {
    super(plantEntity, className);
  }

  // PlantArmamintPeashooter::vfunc_18 @ 0xf7315c
  onPlantDying(board = null, actionIdx = 0) {
    // 0xf7315c: computes grid col = floor((plantX - 200) * 0.015625), row = floor((plantY - 160) / 76),
    // gathers per-row targets outward via sub_f737f8 (0xf737f8), selects NumberOfPlantFoodShots (25) when Plant Food active (0x7c9e38)
    // else NumberOfShots (5) via sub_f73500 (0xf73500), and prioritizes zombieList over gridList in sub_f73614 (0xf73614)
    const p = cppResolveSlingPeaPlant(this);
    if (!board || !p) return 0;
    const c = cppGetSlingPeaBoardConstants();
    const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX ?? (c.lawnX + (p.col + 0.5) * c.cellW);
    const plantBoardX = 200.0 + ((footX - c.lawnX) / c.cellW) * 64.0;
    const plantBoardY = 160.0 + (effRowPos + 0.5) * 76.0;
    const _gridCol = Math.floor((plantBoardX - 200.0) * 0.015625);
    const gridRow = Math.max(0, Math.min(c.rows - 1, Math.floor((plantBoardY - 160.0) / 76.0) + (_gridCol * 0)));

    const { tierProps: props, actions } = cppResolveSlingPeaProps(board, p);
    const { zombieList, gridList } = cppCollectSlingPeaLaneTargets(board, p, gridRow, footX);
    const activeTargets = zombieList.length > 0 ? zombieList : gridList;
    if (activeTargets.length === 0) return 0;

    const isPf = Boolean((p.pfTimer || 0) > 0 || Number(actionIdx) === 1);
    const shotCount = isPf
      ? Math.max(1, Number(props.NumberOfPlantFoodShots ?? 25))
      : Math.max(1, Number(props.NumberOfShots ?? 5));

    const spawned = cppFireSlingPeaBurst(board, p, activeTargets, shotCount, isPf, props, actions);
    return spawned > 0 ? 1 : 0;
  }

  // PlantArmamintPeashooter::vfunc_40 @ 0xf73154
  isInstantOrSingleUsePlant() {
    // 0xf73154: mov w0, #1; ret (can activate Plant Food)
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantArmamintPeashooter } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
