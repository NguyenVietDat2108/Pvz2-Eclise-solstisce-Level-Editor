// PlantArmamint.mjs
// Pure ES6 implementation of libPVZ2.so PlantArmamint.
// RTTI Inheritance: PlantArmamint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x24730a8 (127 virtual slots)
// Bound Solstice Entities: bombardmint

import { installCppCores } from "../core/CppCores.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

function cppResolveArmamintPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetArmamintLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY };
}

function cppResolveArmamintProps(board, p, prof = null, tierProps = null) {
  // sub_f65730 (0xf65730): dynamic_cast<ArmamintProps>(m_plant->m_propertySheet)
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
  return { prof: resolvedProf, tierProps: props };
}

function cppLaunchArmamintVolley(self, board, prof, tierProps) {
  // sub_f64e54 (0xf64e54) -> ArmamintLauncherSubSystem (sub_f65b14 / sub_f65934): launches NumProjectiles (+0x20c) mortar/sky-drop rounds
  const p = cppResolveArmamintPlant(self);
  if (!board || !p) return 0;
  const { prof: resolvedProf, tierProps: props } = cppResolveArmamintProps(board, p, prof, tierProps);
  const { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY } = cppGetArmamintLayoutMetrics();
  const bpxY = cellH / 76.0;

  const mintAct = (resolvedProf && resolvedProf.primaryAction) || (p.actions && p.actions[0]) || null;
  const mintProj = (mintAct && mintAct.projSpec) || p.projectileSpec || null;
  const numProjectiles = Math.max(1, Math.round(Number(props.NumProjectiles ?? 1)));
  const launchInterval = Math.max(0.0, Number(props.TimeBetweenProjectiles ?? 0.15));
  const cx = lawnX + (Number(p.col || 0) + 0.5) * cellW;
  const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
  const soX = Number((mintAct && mintAct.SpawnOffset && mintAct.SpawnOffset.x) ?? 0);
  const soY = Number((mintAct && mintAct.SpawnOffset && mintAct.SpawnOffset.y) ?? -240);
  const flashCol = props.BoardFlashColor;
  const wantsIceFlash = Boolean(flashCol && Number(flashCol.mBlue || 0) > Number(flashCol.mRed || 0));

  const spawnOneDrop = (targetX, targetRow) => {
    if (!Array.isArray(board.plants)) return;
    if (mintProj && (soY <= -100 || Number(mintProj.velZ || 0) < 0) && typeof board._makeProjectileFromPlant === "function") {
      const useRow = Math.min(Math.max(0, Math.round(targetRow)), rows - 1);
      const rowFootY = lawnY + (useRow + plantCellY) * cellH;
      const startZ = Math.max(120.0, Math.abs(soY)) * bpxY;
      const dropSpec = Object.assign({}, mintProj, {
        _noAutoScatter: true,
        _zHeight: startZ,
        _groundY: rowFootY,
      });
      const pr = board._makeProjectileFromPlant(p, targetX + soX * boardToPx, rowFootY - startZ, useRow, 0, 0, 1.0, dropSpec);
      pr.lob = false;
      pr._isBallisticArc = true;
      pr._hasExplicitCFlags = true;
      pr._triggerIceFlash = wantsIceFlash;
      pr.vx = 0;
      pr.vy = 0;
      pr.vz = Number(mintProj.velZ || -120) * bpxY;
      pr.ax = 0;
      pr.ay = 0;
      pr.az = Number(mintProj.accZ || 0) * bpxY;
      pr.zHeight = startZ;
      pr.zHeightPx = startZ;
      pr.groundY = rowFootY;
      pr.y = rowFootY - startZ;
      if (Array.isArray(board.projectiles)) {
        board.projectiles.push(pr);
      }
      return;
    }

    // Fallback direct board splash when projectile spec has board-wide splash radius (IceshroomDefault SplashRadius = 1000)
    const brdDmg = Number((mintProj && (mintProj.splashDamage || mintProj.baseDamage)) || 20);
    const condSpecs = (mintProj && Array.isArray(mintProj.conditionSpecs)) ? mintProj.conditionSpecs : [];
    const zombies = Array.isArray(board.zombies) ? board.zombies : [];
    for (let zi = 0; zi < zombies.length; zi++) {
      const z = zombies[zi];
      if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
      if (brdDmg > 0 && typeof board._damageZombie === "function") {
        board._damageZombie(z, brdDmg, true, [], false, {
          damageFlags: ["bypass_shield"],
          condSpecs,
        });
      }
    }
  };

  const candidates = Array.isArray(board.zombies)
    ? board.zombies.filter((z) => z && Number(z.hp || 0) > 0 && !z.hypnotized && !z.isUnderDancerPiano)
    : [];

  for (let k = 0; k < numProjectiles; k++) {
    const tgt = candidates.length > 0 ? candidates[k % candidates.length] : null;
    const dropX = numProjectiles === 1 ? cx : (tgt ? Number(tgt.x || cx) : cx);
    const dropRow = numProjectiles === 1 ? Number(p.row || 0) : (tgt ? Number(tgt.row || p.row || 0) : Number(p.row || 0));
    if (k === 0 || launchInterval <= 0 || !Array.isArray(board.pendingAmbushActions)) {
      spawnOneDrop(dropX, dropRow);
    } else {
      board.pendingAmbushActions.push({
        rem: k * launchInterval,
        fn: () => spawnOneDrop(dropX, dropRow),
      });
    }
  }
  return numProjectiles;
}

export class PlantArmamint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24730a8",
    virtualSlotCount: 127,
    rttiChain: ["PlantArmamint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bombardmint"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantArmamint") {
    super(plantEntity, className);
    this.i32_10 = 0x1000;
  }

  // PlantArmamint::vfunc_7 @ 0xf64e14
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf64e14: sets i32_10 = 0x1000, delegates to PlantEmpowermint::initPlantFramework (slot 124 phase 10 + i32_2c = 0x7f7fffff)
    this.i32_10 = 0x1000;
    return super.initPlantFramework(board, prof, tierProps);
  }

  // PlantArmamint::vfunc_18 @ 0x1020b74
  onPlantDying(_board = null) {
    // 0x1020b74: mov w0, #0; ret
    return 0;
  }

  // PlantArmamint::vfunc_123 @ 0xf64e50
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    // 0xf64e50 -> sub_f64e54: invokes base hook and schedules ArmamintProps NumProjectiles sky-drop barrage
    super.triggerEmpowermintWaveAction(board, prof, tierProps);
    return cppLaunchArmamintVolley(this, board, prof, tierProps);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantArmamint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
