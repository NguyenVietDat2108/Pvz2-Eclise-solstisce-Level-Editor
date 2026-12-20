/**
 * PlantAppleMortar.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAppleMortar.
 * RTTI Inheritance: PlantAppleMortar -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: applemortar
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveAppleMortarPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveAppleMortarProps(board, p, prof = null, tierProps = null) {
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

function cppGetBoardConstants() {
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

function cppIsAppleMortarZombieValid(board, p, z, maxRightPx) {
  // PlantFramework::findTargets (0x7c7224 & 0x7c8100): live unhypnotized board zombie allowed for plant
  if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp) {
    return false;
  }
  if (z.x > maxRightPx) return false;
  if (board && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return false;
  }
  return true;
}

function cppFindAppleMortarLaneTarget(board, p, dr) {
  // sub_f30740 (0xf30740): queries single-row forward weapon rect (0x7c8e60) for closest Zombie (0x7c8100) or destructible GridItem (0x7c8610)
  if (!board || !p) return null;
  const c = cppGetBoardConstants();
  const baseRow = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row);
  const targetRow = baseRow + Number(dr || 0);
  if (targetRow < 0 || targetRow >= c.rows) return null;

  const footX = p.worldX ?? (c.lawnX + (p.col + 0.5) * c.cellW);
  const minZombieX = footX - 32.0 * c.boardToPx;
  const maxRightPx = c.lawnX + (c.cols + 0.35) * c.cellW;

  let bestZ = null;
  const zombies = Array.isArray(board.zombies) ? board.zombies : [];
  for (let i = 0; i < zombies.length; i++) {
    const z = zombies[i];
    if (!cppIsAppleMortarZombieValid(board, p, z, maxRightPx)) continue;
    if (z.row !== targetRow || z.x < minZombieX) continue;
    if (!bestZ || z.x < bestZ.x) bestZ = z;
  }
  if (bestZ) return bestZ;

  let bestG = null;
  let bestGx = Infinity;
  const gridItems = Array.isArray(board.gridItems) ? board.gridItems : [];
  for (let i = 0; i < gridItems.length; i++) {
    const g = gridItems[i];
    if (!g || (!g.destructible || g.hasDirectHitRect === false) || (typeof g.hp === "number" && g.hp <= 0) || g.row !== targetRow) continue;
    const gx = g.worldX ?? (c.lawnX + (g.col + 0.5) * c.cellW);
    if (gx <= footX || gx > maxRightPx) continue;
    if (gx < bestGx) {
      bestGx = gx;
      bestG = { isGridTarget: true, ref: g, x: gx, row: targetRow, speed: 0, eating: true };
    }
  }
  return bestG;
}

function cppSampleAppleMortarTrajectory(tierProps, lobVar, tofVar, fireOnlyForward) {
  // sub_f310f4 (0xf310f4): samples MT19937 uniform variance on PLANTPROPERTIES.json AppleMortarDefault ProjectileLobHeight (500) and ProjectileTimeOfFlight (1.5)
  const baseLobH = Math.max(100, Number((tierProps && tierProps.ProjectileLobHeight) ?? 500));
  const baseTof = Math.max(0.2, Number((tierProps && tierProps.ProjectileTimeOfFlight) ?? 1.5));
  const sampledLobH = baseLobH * (1.0 + Math.random() * Math.max(0.0, Number(lobVar || 0)));
  const sampledTof = baseTof * (1.0 + Math.random() * Math.max(0.0, Number(tofVar || 0)));
  return {
    lobHeight: sampledLobH,
    lobHeightVar: 0,
    timeOfFlight: sampledTof,
    timeOfFlightVar: 0,
    fireOnlyForward: Boolean(fireOnlyForward),
  };
}

export class PlantAppleMortar extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246b958",
    virtualSlotCount: 121,
    rttiChain: ["PlantAppleMortar", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["applemortar"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantAppleMortar") {
    super(plantEntity, className);
  }

  // PlantAppleMortar::vfunc_16 @ 0xf31524
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    // 0xf31524 & sub_f31324 (0xf31324): Plant Food volley at "plantfood" frame 50 (1.667s) "use_action" ->
    // queries all valid board Zombies and destructible GridItems (0x7c7224) and lobs 1 AppleMortarPlantfoodDefault per target
    const p = cppResolveAppleMortarPlant(this);
    if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return 0;
    const { prof: resolvedProf, tierProps: props, actions } = cppResolveAppleMortarProps(board, p, prof, tierProps);
    const c = cppGetBoardConstants();
    const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX ?? (c.lawnX + (p.col + 0.5) * c.cellW);
    const footY = c.lawnY + (effRowPos + c.plantCellY) * c.cellH - (p.cartRef ? 8 : 0);

    const pfAct = (actions && actions[1]) || (resolvedProf && resolvedProf.actions && resolvedProf.actions[1]) || null;
    const basePfSpec = (pfAct && pfAct.projSpec)
      || p.pfProjectileSpec
      || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("AppleMortarPlantfoodDefault") : null)
      || p.projectileSpec;
    if (!basePfSpec) return 0;

    const soX = Number((pfAct && pfAct.SpawnOffset && pfAct.SpawnOffset.x) ?? 0);
    const soY = Number((pfAct && pfAct.SpawnOffset && pfAct.SpawnOffset.y) ?? -40);
    const pfStun = Math.max(0, Number((pfAct && pfAct.StunDuration) ?? 0.5));
    const sx = footX + soX * c.boardToPx;
    const startZPx = Math.max(0, -soY) * c.bpxY;
    const maxRightPx = c.lawnX + (c.cols + 0.5) * c.cellW;

    const zTargets = (Array.isArray(board.zombies) ? board.zombies : []).filter(
      (z) => cppIsAppleMortarZombieValid(board, p, z, maxRightPx) && z.row >= 0 && z.row < c.rows
    );
    const gTargets = (Array.isArray(board.gridItems) ? board.gridItems : [])
      .filter((g) => g && (g.destructible && g.hasDirectHitRect !== false) && (typeof g.hp !== "number" || g.hp > 0) && g.row >= 0 && g.row < c.rows)
      .map((g) => ({ isGridTarget: true, ref: g, x: g.worldX ?? (c.lawnX + (g.col + 0.5) * c.cellW), row: g.row, speed: 0, eating: true }));
    const allTargets = [...zTargets, ...gTargets];

    let spawned = 0;
    for (let i = 0; i < allTargets.length; i++) {
      const tgt = allTargets[i];
      // sub_f31324 (0xf31324) -> sub_f310f4(1.0f, 0.15f): LobHeight in [500, 1000], TimeOfFlight in [1.5, 1.725]
      const launchProps = cppSampleAppleMortarTrajectory(props, 1.0, 0.15, false);
      const shotSpec = Object.assign({}, basePfSpec, {
        baseDamage: Number(basePfSpec.baseDamage || 240),
        splashDamage: Number(basePfSpec.splashDamage ?? 120),
        splashRadius: Number(basePfSpec.splashRadius || 2.1),
        stunMin: pfStun,
        stunMax: pfStun,
        _forceLob: true,
        _zHeight: startZPx,
        _launchProps: launchProps,
        _isPfShot: true,
      });
      const pr = board._makeProjectileFromPlant(p, sx, footY, tgt.row, 300 * c.boardToPx, 0, 1.0, shotSpec, tgt);
      pr.dmg = Number(basePfSpec.baseDamage || 240);
      pr.splash = Number(basePfSpec.splashDamage ?? 120);
      pr.stunDur = pfStun;
      board.projectiles.push(pr);
      spawned++;
    }
    return spawned;
  }

  // PlantAppleMortar::vfunc_18 @ 0xf30ab4
  onPlantDying(board = null, actionIdx = 0) {
    // 0xf30ab4: if Plant Food active (0x7c9e38), delegates to setupPlantAnimRig (0xf31524);
    // otherwise checks lanes dr in [-1, 0, +1] via sub_f30740 (0xf30740), spawns AppleMortarDefault ONLY for lanes with a valid target,
    // clamps zombie predicted landing X >= plantX + 32.0 BU, applies sub_f310f4(0.1f, 0.1f), and plays Wwise event via sub_10b0608
    const p = cppResolveAppleMortarPlant(this);
    if (!board || !p) return 0;
    if ((p.pfTimer || 0) > 0 || Number(actionIdx) === 1) {
      this.setupPlantAnimRig(board);
      return 1;
    }
    if (typeof board._makeProjectileFromPlant !== "function") return 0;

    this.getWeaponActionTriggerRect(board, 0);
    const { prof, tierProps: props, actions } = cppResolveAppleMortarProps(board, p);
    const c = cppGetBoardConstants();
    const effRowPos = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const footX = p.worldX ?? (c.lawnX + (p.col + 0.5) * c.cellW);
    const footY = c.lawnY + (effRowPos + c.plantCellY) * c.cellH - (p.cartRef ? 8 : 0);

    const act0 = (actions && actions[0]) || (prof && prof.primaryAction) || null;
    const baseSpec = (act0 && act0.projSpec)
      || p.projectileSpec
      || (typeof board._h2_buildProjectileSpec === "function" ? board._h2_buildProjectileSpec("AppleMortarDefault") : null);
    if (!baseSpec) return 0;

    const soX = Number((act0 && act0.SpawnOffset && act0.SpawnOffset.x) ?? 15);
    const soY = Number((act0 && act0.SpawnOffset && act0.SpawnOffset.y) ?? -95);
    const normalStun = Math.max(0, Number((act0 && act0.StunDuration) ?? 0));
    const sx = footX + soX * c.boardToPx;
    const startZPx = Math.max(0, -soY) * c.bpxY;
    const minForwardX = footX + 32.0 * c.boardToPx;

    let firedAny = false;
    const laneOffsets = [-1, 0, 1];
    for (let li = 0; li < laneOffsets.length; li++) {
      const dr = laneOffsets[li];
      const tgt = cppFindAppleMortarLaneTarget(board, p, dr);
      if (!tgt) continue;

      let aimTarget = tgt;
      if (!tgt.isGridTarget && tgt.x < minForwardX) {
        aimTarget = { isGridTarget: true, x: minForwardX, row: tgt.row, speed: 0, eating: true };
      }
      const launchProps = cppSampleAppleMortarTrajectory(props, 0.1, 0.1, true);
      const shotSpec = Object.assign({}, baseSpec, {
        stunMin: normalStun,
        stunMax: normalStun,
        _forceLob: true,
        _zHeight: startZPx,
        _launchProps: launchProps,
      });
      const pr = board._makeProjectileFromPlant(p, sx, footY, tgt.row, 300 * c.boardToPx, 0, 1.0, shotSpec, aimTarget);
      pr.stunDur = normalStun;
      board.projectiles.push(pr);
      firedAny = true;
    }

    if (firedAny && typeof board._playSfx === "function") {
      board._playSfx("Play_Pepperpult_Throw");
    }
    return firedAny ? 1 : 0;
  }

  // PlantAppleMortar::vfunc_33 @ 0xf305e8
  updatePlantExpiration(board = null, actionIdx = 0) {
    // 0xf305e8: checks sub_f30740 (0xf30740) across rows dr = 0, then dr = -1, then dr = +1 before triggering weapon fire (0x7c9ef4)
    const p = cppResolveAppleMortarPlant(this);
    if (!board || !p) return 0;
    this.getWeaponActionTriggerRect(board, actionIdx);
    const probeOrder = [0, -1, 1];
    for (let i = 0; i < probeOrder.length; i++) {
      if (cppFindAppleMortarLaneTarget(board, p, probeOrder[i])) {
        return 1;
      }
    }
    return 0;
  }

  // PlantAppleMortar::vfunc_40 @ 0xf305e0
  isInstantOrSingleUsePlant() {
    // 0xf305e0: mov w0, #1; ret (can activate Plant Food)
    return 1;
  }

  // PlantAppleMortar::vfunc_75 @ 0xf30a78
  getWeaponActionTriggerRect(_board = null, actionIdx = 0) {
    // 0xf30a78: calls PlantFramework base rect (0x7c9038) and for actionIdx == 0 shifts mY -= 76 BU and sets mHeight = 228 BU (3 rows)
    const p = cppResolveAppleMortarPlant(this);
    const col = p && typeof p.col === "number" ? p.col : 0;
    const row = p && typeof p.row === "number" ? p.row : 0;
    const plantBoardX = Math.trunc(232 + col * 64);
    const rect = {
      mX: plantBoardX,
      mY: Math.trunc(160 + row * 76),
      mWidth: Math.max(64, Math.trunc(800 - plantBoardX)),
      mHeight: 76,
    };
    if (Number(actionIdx) === 0) {
      rect.mY -= 76;
      rect.mHeight = 228;
    }
    return rect;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantAppleMortar } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
