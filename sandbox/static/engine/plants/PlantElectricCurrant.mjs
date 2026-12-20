// PlantElectricCurrant.mjs
// Pure ES6 implementation of libPVZ2.so PlantElectricCurrant.
// RTTI Inheritance: PlantElectricCurrant -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x24533c8 (121 virtual slots)
// Bound Solstice Entities: electriccurrant

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const RECONNECT_CONDITION_MASK = 0x706000;

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetCurrantLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY, zombieCellY, bpxY };
}

function cppResolveCurrantProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object" && Object.keys(resolved).length > 0) {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppResolveCurrantActions(board, p) {
  if (p && Array.isArray(p.actions) && p.actions.length > 0) {
    return p.actions;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && Array.isArray(prof.actions)) {
      return prof.actions;
    }
  }
  return [];
}

function cppIsCurrantIncapacitated(board, p) {
  // sub_12718f0 (0x12718f0) & sub_1273874 (0x1273874): checks frozen solid, sheeped, or dead/off-board
  if (!p || Number(p.hp || 0) <= 0.1) {
    return true;
  }
  if (Number(p.frostStage || 0) >= 3 || p.sheepedBy) {
    return true;
  }
  if (board && typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) {
    return true;
  }
  return false;
}

function cppEnsureFenceSystem(board) {
  // ElectricCurrantFenceSystem (registered at 0xe5ddb4 -> sub_e59148 @ 0xe59148)
  if (!board || typeof board !== "object") {
    return null;
  }
  if (!board._electricCurrantFenceSystem) {
    board._electricCurrantFenceSystem = {
      listeners: new Set(),
      fences: [],
      loopPlaying: false,
      knockbackDetails: { KnockbackDistance: 0.01, KnockbackHeight: 0.01 },
    };
  }
  return board._electricCurrantFenceSystem;
}

function cppIsCurrantFramework(fw) {
  return Boolean(fw && typeof fw === "object" && cppResolvePlantEntity(fw));
}

function cppDestroyCenterGlow(self) {
  // sub_e59fc0 (0xe59fc0): clears ground center glow effect handle (+0x18)
  self.m_centerGlowPam = "";
  const p = cppResolvePlantEntity(self);
  if (p) {
    p._currantCenterGlowPam = "";
  }
  return 0;
}

function cppRefreshCenterGlow(self) {
  // sub_e5a474 (0xe5a474) & sub_9702b8 (0x9702b8): sets POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_PF_CENTER when powered else CENTER
  const p = cppResolvePlantEntity(self);
  const pamName = self.u8_14
    ? "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_PF_CENTER"
    : "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_CENTER";
  self.m_centerGlowPam = pamName;
  if (p) {
    p._currantCenterGlowPam = pamName;
  }
  return 1;
}

function cppCountActiveFencesFor(sys, self) {
  // sub_e5b8e0 (0xe5b8e0): counts active fences connected to this PlantElectricCurrant
  if (!sys || !Array.isArray(sys.fences)) {
    return 0;
  }
  let count = 0;
  for (let i = 0; i < sys.fences.length; i++) {
    const f = sys.fences[i];
    if (f && (f.a === self || f.b === self)) {
      count += 1;
    }
  }
  return count;
}

function cppSyncCurrantPartnerField(sys, self) {
  const p = cppResolvePlantEntity(self);
  if (!p) return;
  let partnerDown = null;
  let partnerRight = null;
  let anyPartner = null;
  if (sys && Array.isArray(sys.fences)) {
    for (let i = 0; i < sys.fences.length; i++) {
      const f = sys.fences[i];
      if (!f || (f.a !== self && f.b !== self)) continue;
      const otherFw = f.a === self ? f.b : f.a;
      const op = cppResolvePlantEntity(otherFw);
      if (!op) continue;
      if (op.col === p.col && op.row > p.row) partnerDown = op;
      else if (op.row === p.row && op.col > p.col) partnerRight = op;
      else if (!anyPartner) anyPartner = op;
    }
  }
  p.currantPartner = partnerDown || partnerRight || anyPartner || null;
}

function cppConnectCurrantFences(board, self) {
  // sub_e5a08c (0xe5a08c) -> sub_e5b3a4 (0xe5b3a4): links closest orthogonal same-row / same-column Electric Currants,
  // splits spanned segments when planted in between, and plays "Play_Plant_ElectricCurrant_Loop_Start" when loop starts.
  const sys = cppEnsureFenceSystem(board);
  const p = cppResolvePlantEntity(self);
  if (!sys || !p || !Array.isArray(board.plants) || !board.plants.includes(p) || cppIsCurrantIncapacitated(board, p)) {
    return 0;
  }

  let leftFw = null;
  let rightFw = null;
  let upFw = null;
  let downFw = null;
  for (let i = 0; i < board.plants.length; i++) {
    const op = board.plants[i];
    if (!op || op === p || cppIsCurrantIncapacitated(board, op)) continue;
    const fwChain = Array.isArray(op.frameworkChain) ? op.frameworkChain : [];
    if (!fwChain.includes("PlantElectricCurrant") || !op.m_framework) continue;
    const ofw = op.m_framework;
    if (op.row === p.row) {
      if (op.col < p.col && (!leftFw || op.col > cppResolvePlantEntity(leftFw).col)) leftFw = ofw;
      if (op.col > p.col && (!rightFw || op.col < cppResolvePlantEntity(rightFw).col)) rightFw = ofw;
    } else if (op.col === p.col) {
      if (op.row < p.row && (!upFw || op.row > cppResolvePlantEntity(upFw).row)) upFw = ofw;
      if (op.row > p.row && (!downFw || op.row < cppResolvePlantEntity(downFw).row)) downFw = ofw;
    }
  }

  // Remove direct fence spanned by a newly inserted middle currant
  const removePair = (fw1, fw2) => {
    if (!fw1 || !fw2) return;
    for (let i = sys.fences.length - 1; i >= 0; i--) {
      const f = sys.fences[i];
      if ((f.a === fw1 && f.b === fw2) || (f.a === fw2 && f.b === fw1)) {
        sys.fences.splice(i, 1);
      }
    }
  };
  if (leftFw && rightFw) removePair(leftFw, rightFw);
  if (upFw && downFw) removePair(upFw, downFw);

  const ensurePair = (fw1, fw2, orientation) => {
    if (!fw1 || !fw2) return false;
    const p1 = cppResolvePlantEntity(fw1);
    const p2 = cppResolvePlantEntity(fw2);
    if (!p1 || !p2) return false;
    const orderedA = (orientation === "H" ? p1.col <= p2.col : p1.row <= p2.row) ? fw1 : fw2;
    const orderedB = orderedA === fw1 ? fw2 : fw1;
    const exists = sys.fences.some((f) => f && f.a === orderedA && f.b === orderedB);
    if (!exists) {
      sys.fences.push({
        a: orderedA,
        b: orderedB,
        orientation,
        powered: Boolean(orderedA.u8_14 || orderedB.u8_14),
      });
      return true;
    }
    return false;
  };

  let addedAny = false;
  if (ensurePair(leftFw, self, "H")) addedAny = true;
  if (ensurePair(self, rightFw, "H")) addedAny = true;
  if (ensurePair(upFw, self, "V")) addedAny = true;
  if (ensurePair(self, downFw, "V")) addedAny = true;

  if (addedAny && !sys.loopPlaying) {
    sys.loopPlaying = true;
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_ElectricCurrant_Loop_Start");
    }
  }

  for (const lfw of sys.listeners) {
    if (cppIsCurrantFramework(lfw)) {
      if (cppCountActiveFencesFor(sys, lfw) > 0) {
        cppRefreshCenterGlow(lfw);
      }
      cppSyncCurrantPartnerField(sys, lfw);
    }
  }
  return addedAny ? 1 : 0;
}

function cppRemoveCurrantFences(board, self) {
  // sub_e5a5c8 (0xe5a5c8): removes all fences connected to self, plays "Play_Plant_ElectricCurrant_Loop_End"
  // when active fence count drops to 0, and attempts orthogonal bridge reconnection for surviving endpoints.
  const sys = cppEnsureFenceSystem(board);
  if (!sys) {
    return 0;
  }
  const neighbors = [];
  let removedAny = false;
  for (let i = sys.fences.length - 1; i >= 0; i--) {
    const f = sys.fences[i];
    if (f && (f.a === self || f.b === self)) {
      const other = f.a === self ? f.b : f.a;
      if (other && !neighbors.includes(other)) {
        neighbors.push(other);
      }
      sys.fences.splice(i, 1);
      removedAny = true;
    }
  }
  cppDestroyCenterGlow(self);
  cppSyncCurrantPartnerField(sys, self);

  // Re-bridge surviving outer currants if self was between two currants on the same row/col
  for (let i = 0; i < neighbors.length; i++) {
    const nfw = neighbors[i];
    const np = cppResolvePlantEntity(nfw);
    if (np && Array.isArray(board.plants) && board.plants.includes(np) && !cppIsCurrantIncapacitated(board, np)) {
      cppConnectCurrantFences(board, nfw);
    }
  }

  if (removedAny && sys.fences.length === 0 && sys.loopPlaying) {
    sys.loopPlaying = false;
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_ElectricCurrant_Loop_End");
    }
  }

  for (const nfw of neighbors) {
    if (cppCountActiveFencesFor(sys, nfw) === 0) {
      cppDestroyCenterGlow(nfw);
    }
    cppSyncCurrantPartnerField(sys, nfw);
  }
  return removedAny ? 1 : 0;
}

function cppPruneInvalidFences(board) {
  // sub_e59d28 (0xe59d28): prunes fences whose endpoint plants left the board or became incapacitated
  const sys = cppEnsureFenceSystem(board);
  if (!sys) {
    return 0;
  }
  let removed = 0;
  for (let i = sys.fences.length - 1; i >= 0; i--) {
    const f = sys.fences[i];
    const pa = cppResolvePlantEntity(f && f.a);
    const pb = cppResolvePlantEntity(f && f.b);
    const validA = Boolean(pa && Array.isArray(board.plants) && board.plants.includes(pa) && !cppIsCurrantIncapacitated(board, pa));
    const validB = Boolean(pb && Array.isArray(board.plants) && board.plants.includes(pb) && !cppIsCurrantIncapacitated(board, pb));
    if (!validA || !validB) {
      sys.fences.splice(i, 1);
      removed += 1;
    }
  }
  if (removed > 0 && sys.fences.length === 0 && sys.loopPlaying) {
    sys.loopPlaying = false;
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_ElectricCurrant_Loop_End");
    }
  }
  return removed;
}

function cppCollectFenceTargets(board, fence) {
  // sub_e5c4ec (0xe5c4ec): collects hostile zombies and destructible griditems intersecting the fence segment
  const { lawnX, cellW, boardToPx } = cppGetCurrantLayout();
  const pa = cppResolvePlantEntity(fence.a);
  const pb = cppResolvePlantEntity(fence.b);
  if (!pa || !pb || !board) {
    return { zombies: [], gridIndices: [] };
  }
  const powered = Boolean(fence.powered || fence.a.u8_14 || fence.b.u8_14 || pa.currantPowered || pb.currantPowered);
  const zombies = [];
  const gridIndices = [];
  if (fence.orientation === "H") {
    const minCol = Math.min(pa.col, pb.col);
    const maxCol = Math.max(pa.col, pb.col);
    const minX = lawnX + minCol * cellW + 10.0;
    const maxX = lawnX + (maxCol + 1) * cellW - 10.0;
    for (let zi = 0; zi < (board.zombies || []).length; zi++) {
      const z = board.zombies[zi];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
      if (z.row === pa.row && z.x >= minX && z.x <= maxX) {
        zombies.push(z);
      }
    }
    for (let gi = (board.gridItems || []).length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (g && (g.destructible && g.hasDirectHitRect !== false) && g.hp > 0 && g.row === pa.row && g.col >= minCol && g.col <= maxCol) {
        gridIndices.push(gi);
      }
    }
  } else {
    const minRow = Math.min(pa.row, pb.row);
    const maxRow = Math.max(pa.row, pb.row);
    const colX = lawnX + (pa.col + 0.5) * cellW;
    const halfW = (powered ? 45.0 : 35.0) * boardToPx;
    for (let zi = 0; zi < (board.zombies || []).length; zi++) {
      const z = board.zombies[zi];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
      if (z.row >= minRow && z.row <= maxRow && Math.abs(z.x - colX) <= halfW) {
        zombies.push(z);
      }
    }
    for (let gi = (board.gridItems || []).length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (g && (g.destructible && g.hasDirectHitRect !== false) && g.hp > 0 && g.col === pa.col && g.row >= minRow && g.row <= maxRow) {
        gridIndices.push(gi);
      }
    }
  }
  return { zombies, gridIndices, powered };
}

function cppCollectSoloTargets(board, p, isPowered, acts) {
  // sub_86f180 (0x86f180) + sub_e5c3f8 (0xe5c3f8): orphaned currant RectTriggerRange (Actions[0] -30..+30 vs Actions[1] -40..+40)
  const { lawnX, cellW, boardToPx } = cppGetCurrantLayout();
  const act = isPowered ? (acts[1] || acts[0]) : acts[0];
  const rect = (act && act.RectTriggerRange) || { mX: isPowered ? -40 : -30, mWidth: isPowered ? 80 : 60 };
  const cx = Number(p.worldX ?? (lawnX + (p.col + 0.5) * cellW));
  const minX = cx + Number(rect.mX ?? (isPowered ? -40 : -30)) * boardToPx;
  const maxX = minX + Number(rect.mWidth ?? (isPowered ? 80 : 60)) * boardToPx;
  const out = [];
  for (let zi = 0; zi < (board.zombies || []).length; zi++) {
    const z = board.zombies[zi];
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
    if (z.row === p.row && z.x >= minX && z.x <= maxX) {
      out.push(z);
    }
  }
  return out;
}

function cppDamageFenceTargets(self, board, p) {
  // sub_e5f2f4 (0xe5f2f4) -> sub_e5c8c4 (0xe5c8c4): applies CurrantWallDamage (Actions[2]) / CurrantWallDamagePF (Actions[3])
  const sys = cppEnsureFenceSystem(board);
  const acts = cppResolveCurrantActions(board, p);
  const dmgNorm = Number((acts[2] && acts[2].Damage) ?? (acts[0] && acts[0].Damage) ?? 10);
  const dmgPf = Number((acts[3] && acts[3].Damage) ?? (acts[1] && acts[1].Damage) ?? 20);
  const lFlag = (typeof board._h2_condName === "function" && board._h2_condName(5)) || "lightning";
  const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;

  let anyPoweredFence = Boolean(self.u8_14 || p.currantPowered);
  const hitZMap = new Map();

  for (let i = 0; i < (sys ? sys.fences.length : 0); i++) {
    const f = sys.fences[i];
    if (!f || f.a !== self) continue;
    const { zombies, gridIndices, powered } = cppCollectFenceTargets(board, f);
    if (powered) anyPoweredFence = true;
    const segDmg = powered ? dmgPf : dmgNorm;
    for (let k = 0; k < zombies.length; k++) {
      const z = zombies[k];
      hitZMap.set(z, Math.max(hitZMap.get(z) || 0, segDmg));
    }
    for (let k = 0; k < gridIndices.length; k++) {
      const gi = gridIndices[k];
      const g = board.gridItems[gi];
      if (!g) continue;
      g.hp -= segDmg;
      if (g.hp <= 0) {
        const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
        if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof board._shatterIceBlockItem === "function") {
          board._shatterIceBlockItem(gi, false);
        } else {
          if (typeof board._recordDestroyedGridItem === "function") board._recordDestroyedGridItem(g.id);
          board.gridItems.splice(gi, 1);
        }
      }
    }
  }

  hitZMap.forEach((dmgVal, z) => {
    if (z && z.hp > 0 && typeof board._damageZombie === "function") {
      board._damageZombie(z, dmgVal, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
      self.canPlantFlingZombieTarget(z, board);
    }
  });

  const cdAct = anyPoweredFence ? (acts[3] || acts[1] || acts[2] || acts[0]) : (acts[2] || acts[0]);
  const cdSec = Math.max(0.05, Number((cdAct && cdAct.CooldownTimeMin) ?? (anyPoweredFence ? 0.16 : 0.23)));
  self.f32_10 = Number(board.time || 0) + cdSec;
  return cppSetCurrantState(self, board, 4);
}

function cppDealSoloMeleeDamage(self, board, p) {
  // sub_e5ed58 (0xe5ed58): applies Actions[0] (orphaned normal) or Actions[1] (orphaned powered) damage and spawns hit VFX
  const acts = cppResolveCurrantActions(board, p);
  const isPowered = Boolean(self.u8_14 || p.currantPowered);
  const targets = cppCollectSoloTargets(board, p, isPowered, acts);
  const act = isPowered ? (acts[1] || acts[0]) : acts[0];
  const dmg = Number((act && act.Damage) ?? (isPowered ? 20 : 10));
  const lFlag = (typeof board._h2_condName === "function" && board._h2_condName(5)) || "lightning";
  for (let i = 0; i < targets.length; i++) {
    const z = targets[i];
    if (z && z.hp > 0 && typeof board._damageZombie === "function") {
      board._damageZombie(z, dmg, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
      self.canPlantFlingZombieTarget(z, board);
    }
  }
  const cdSec = Math.max(0.05, Number((act && act.CooldownTimeMin) ?? (isPowered ? 0.16 : 0.23)));
  self.f32_10 = Number(board.time || 0) + cdSec;
  return targets.length;
}

function cppSetCurrantState(self, board, nextState) {
  // sub_e5e994 (0xe5e994): transitions m_plant state (+0x9c) across 4 (idle/plantfood_loop), 10 (attack_start),
  // 11 (attack_loop), 12 (attack_end), and 13 (fence zap).
  const p = cppResolvePlantEntity(self);
  self.m_state = nextState;
  self.m_stateElapsed = 0.0;
  self.m_firedLoopAction = false;
  if (!p) {
    return 0;
  }
  if (nextState === 10) {
    p._pokraState = null;
    p._endurianPhase = "start";
    p._endurianPhaseElapsed = 0.0;
  } else if (nextState === 11) {
    p._pokraState = null;
    p._endurianPhase = "loop";
    p._endurianPhaseElapsed = 0.0;
  } else if (nextState === 12) {
    p._pokraState = null;
    p._endurianPhase = "end";
    p._endurianPhaseElapsed = 0.0;
  } else if (nextState === 13) {
    p._endurianPhase = "idle";
    p._endurianPhaseElapsed = 0.0;
    return cppDamageFenceTargets(self, board, p);
  } else {
    p._endurianPhase = "idle";
    p._endurianPhaseElapsed = 0.0;
    if (self.u8_14 && Number(p.pfTimer || 0) <= 0) {
      // PlantAnimRig_ElectricCurrant::vfunc_37 (0xe60e2c): permanent powered "plantfood_loop" idle
      if (!p._pokraState || p._pokraState.clip !== "plantfood_loop") {
        p._pokraState = { clip: "plantfood_loop", animTime: 0.0 };
      }
    } else {
      p._pokraState = null;
    }
  }
  return 1;
}

export class PlantElectricCurrant extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24533c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricCurrant", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["electriccurrant"],
    referencedClipsAndEvents: [
      "ElectricCurrantFenceSystem",
      "GarlicEat Absolute",
      "Play_Plant_ElectricCurrant_Loop_Start",
      "Play_Plant_ElectricCurrant_Loop_End",
      "use_action",
      "attack_start",
      "attack_end",
      "attack_loop",
    ],
  });

  constructor(plantEntity, className = "PlantElectricCurrant") {
    super(plantEntity, className);
    this.f32_10 = 0.0;
    this.u8_14 = 0;
    this.m_state = 4;
    this.m_stateElapsed = 0.0;
    this.m_firedLoopAction = false;
    this.m_wasIncapacitated = false;
    this.m_centerGlowPam = "";
    this.m_lastStepBoardTime = -1.0;
  }

  // PlantElectricCurrant::vfunc_7 @ 0xe5ddb4
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xe5ddb4: initializes u8_14 = 0, f32_10 = TimeMgr::m_curTime, state = 4, registers in ElectricCurrantFenceSystem
    // via sub_e5a08c (0xe5a08c), runs updatePlantAbility (0xe5e670), and copies KnockbackDetails (+0x258) to KnockbackSubsystem.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    this.u8_14 = 0;
    this.f32_10 = Number((b && b.time) ?? 0.0);
    this.m_state = 4;
    this.m_stateElapsed = 0.0;
    this.m_wasIncapacitated = false;
    if (b) {
      const sys = cppEnsureFenceSystem(b);
      const props = cppResolveCurrantProps(b, p, tierProps);
      if (sys && props && props.KnockbackDetails) {
        sys.knockbackDetails = {
          KnockbackDistance: Number(props.KnockbackDetails.KnockbackDistance ?? 0.01),
          KnockbackHeight: Number(props.KnockbackDetails.KnockbackHeight ?? 0.01),
        };
      }
      this.onAttackCycleStart(b);
      this.onShadowOrNetworkDepowered(b);
      this.updatePlantAbility(b, 0.0, props, 1.0);
    }
    return 0;
  }

  // PlantElectricCurrant::vfunc_31 @ 0xe60130
  stopPlantLoopingAudio(board = null) {
    // 0xe60130: disconnects all fences attached to this currant via sub_e5a5c8 (0xe5a5c8) and destroys center glow sub_e59fc0 (0xe59fc0)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!b) {
      return 0;
    }
    return cppRemoveCurrantFences(b, this);
  }

  // PlantElectricCurrant::vfunc_36 @ 0xe5e670
  updatePlantAbility(board = null, dt = 0, tierProps = null, chillRate = 1.0) {
    // 0xe5e670: updates ElectricCurrantFenceSystem links, drives fence beam zap (state 13 -> sub_e5f2f4 @ 0xe5f2f4)
    // when linked, or enters solo melee state machine (state 10 attack_start -> 11 attack_loop -> 12 attack_end -> 4) when unlinked.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const nowT = Number(b.time || 0);
    if (dt > 0 && Math.abs(this.m_lastStepBoardTime - nowT) < 1e-7) {
      return 0;
    }
    if (dt > 0) {
      this.m_lastStepBoardTime = nowT;
    }

    const sys = cppEnsureFenceSystem(b);
    if (sys && Array.isArray(b.plants)) {
      let topologyChanged = false;
      for (const lfw of Array.from(sys.listeners)) {
        const lp = cppResolvePlantEntity(lfw);
        if (!lp || !b.plants.includes(lp) || Number(lp.hp || 0) <= 0) {
          lfw.stopPlantLoopingAudio(b);
          lfw.onAttackCycleComplete(b);
          topologyChanged = true;
        }
      }
      if (topologyChanged) {
        this.onShadowOrNetworkPowered(b);
        this.refreshNeighborLinks(13, b);
      }
    }

    const incapNow = cppIsCurrantIncapacitated(b, p);
    if (incapNow) {
      if (!this.m_wasIncapacitated) {
        this.m_wasIncapacitated = true;
        this.onBoardGridChanged(13, b);
      }
      return 0;
    }
    if (this.m_wasIncapacitated) {
      this.m_wasIncapacitated = false;
      this.refreshNeighborLinks(13, b);
    }

    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1.0));
    if (Number(p.pfTimer || 0) > 0) {
      p._pokraState = null;
      p._endurianPhase = "idle";
      return 0;
    }

    if (this.m_state === 4 && this.u8_14) {
      const lpDur = 24.0 / 30.0;
      if (!p._pokraState || p._pokraState.clip !== "plantfood_loop") {
        p._pokraState = { clip: "plantfood_loop", animTime: 0.0 };
      } else {
        p._pokraState.animTime = (Number(p._pokraState.animTime || 0) + stepDt) % lpDur;
      }
    }

    const props = cppResolveCurrantProps(b, p, tierProps);
    const acts = cppResolveCurrantActions(b, p);
    const linkCount = cppCountActiveFencesFor(sys, this);
    cppSyncCurrantPartnerField(sys, this);

    if (this.m_state === 4) {
      if (nowT >= this.f32_10) {
        if (linkCount >= 1 && sys) {
          const ownedFences = sys.fences.filter((f) => f && f.a === this);
          let hasFenceTargets = false;
          for (let i = 0; i < ownedFences.length; i++) {
            const { zombies, gridIndices } = cppCollectFenceTargets(b, ownedFences[i]);
            if (zombies.length > 0 || gridIndices.length > 0) {
              hasFenceTargets = true;
              break;
            }
          }
          if (hasFenceTargets) {
            cppSetCurrantState(this, b, 13);
            return 0;
          }
        }

        const isPowered = Boolean(this.u8_14 || p.currantPowered);
        const soloTargets = cppCollectSoloTargets(b, p, isPowered, acts);
        if (soloTargets.length >= 1) {
          if (linkCount !== 0) {
            cppDealSoloMeleeDamage(this, b, p);
            cppSetCurrantState(this, b, 4);
          } else {
            cppSetCurrantState(this, b, 10);
          }
        }
      }
      return 0;
    }

    // Advance solo melee clip states: 10 ("attack_start" 1f) -> 11 ("attack_loop" 3f, "use_action" @ 1f) -> 12 ("attack_end" 1f) -> 4
    this.m_stateElapsed += stepDt;
    p._endurianPhaseElapsed = this.m_stateElapsed;
    if (this.m_state === 10) {
      if (this.m_stateElapsed >= 1.0 / 30.0 - 1e-6) {
        this.syncPlantAnimRigClips("attack_start", b, props);
      }
    } else if (this.m_state === 11) {
      if (!this.m_firedLoopAction && this.m_stateElapsed >= 1.0 / 30.0 - 1e-6) {
        this.m_firedLoopAction = true;
        this.onPlantAnimEvent("use_action", b, props);
      }
      if (this.m_stateElapsed >= 3.0 / 30.0 - 1e-6) {
        this.syncPlantAnimRigClips("attack_loop", b, props);
      }
    } else if (this.m_state === 12) {
      if (this.m_stateElapsed >= 1.0 / 30.0 - 1e-6) {
        this.syncPlantAnimRigClips("attack_end", b, props);
      }
    }
    return 0;
  }

  // PlantElectricCurrant::vfunc_40 @ 0xe5fae0
  isInstantOrSingleUsePlant() {
    // 0xe5fae0: returns (this->u8_14 == 0) — accepts Plant Food only once before permanent power-up
    return this.u8_14 === 0 ? 1 : 0;
  }

  // PlantElectricCurrant::vfunc_41 @ 0xe5faf0
  activatePlantFood(board = null, _prof = null, tierProps = null) {
    // 0xe5faf0: sets u8_14 = 1, upgrades connected fences via sub_e5ad08 (0xe5ad08) and center glow via sub_9702b8 (0x9702b8),
    // and plays plantfood_start (15f) -> plantfood_loop (24f x PlantFoodPlayCount=1) -> plantfood_end (11f) via 0x7c8834.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    const props = cppResolveCurrantProps(b, p, tierProps);
    this.u8_14 = 1;
    p.hp = Math.max(Number(p.hp || 0), Number(p.maxHp || 600));
    p.currantPowered = true;
    p.pfArmor = true;
    p._pokraState = null;
    p._endurianPhase = "idle";
    this.m_state = 4;

    const sys = cppEnsureFenceSystem(b);
    if (sys) {
      for (let i = 0; i < sys.fences.length; i++) {
        const f = sys.fences[i];
        if (f && (f.a === this || f.b === this)) {
          f.powered = true;
        }
      }
      if (cppCountActiveFencesFor(sys, this) >= 1) {
        cppRefreshCenterGlow(this);
      }
    }

    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const stDur = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_start", 15.0 / 30.0)
      : (15.0 / 30.0);
    const lpDur = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_loop", 24.0 / 30.0)
      : (24.0 / 30.0);
    const enDur = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_end", 11.0 / 30.0)
      : (11.0 / 30.0);
    const playCount = Math.max(1, Math.trunc(Number(props.PlantFoodPlayCount ?? 1)));

    p._pfClipSeq = [
      { clip: "plantfood_start", dur: stDur, loop: false },
      { clip: "plantfood_loop", dur: playCount * lpDur, loop: true, oneLoopDur: lpDur },
      { clip: "plantfood_end", dur: enDur, loop: false },
    ];
    p.pfTimer = stDur + playCount * lpDur + enDur;
    p.pfElapsed = 0;
    return 1;
  }

  // PlantElectricCurrant::vfunc_77 @ 0xe5e290
  getWeaponSpawnOffset(attackerZombie = null, board = null, tierProps = null) {
    // 0xe5e290: on-eaten damage callback; checks ZombiesAffectedByEating (+560) via sub_1365acc (0x1365acc)
    // and "GarlicEat Absolute" immunity via sub_c4677c (0xc4677c), diverting matching zombies to an adjacent lane via sub_e3af54 (0xe3af54).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !attackerZombie) {
      return 0;
    }
    const props = cppResolveCurrantProps(b, p, tierProps);
    const listSpec = props.ZombiesAffectedByEating;
    if (!listSpec || typeof b._h2_evalListSpec !== "function") {
      return 0;
    }
    if (attackerZombie.hypnotized || attackerZombie.flying || Number(attackerZombie.hp || 0) <= 0 || Number(attackerZombie.slideCooldown || 0) > 0) {
      return 0;
    }
    if (!b._h2_evalListSpec(listSpec, [attackerZombie.id, attackerZombie.typeName], attackerZombie.classChain)) {
      return 0;
    }
    const { rows } = cppGetCurrantLayout();
    let nextRow;
    if (p.row <= 0) {
      nextRow = 1;
    } else if (p.row >= rows - 1) {
      nextRow = rows - 2;
    } else {
      // sub_e3af54 (0xe3af54) / sub_14ceebc (0x14ceebc): uniform 50/50 up/down lane diversion for middle rows
      nextRow = Math.random() < 0.5 ? p.row - 1 : p.row + 1;
    }
    const fromEat = props.FromEating || {};
    attackerZombie.row = nextRow;
    attackerZombie.visualRow = nextRow;
    attackerZombie.eating = false;
    attackerZombie.slideCooldown = Math.max(0.5, Number(fromEat.IndifferenceDuration ?? 1.5));
    return 1;
  }

  // PlantElectricCurrant::vfunc_86 @ 0xe603c8
  onPlantAnimEvent(eventName = "", board = null, _tierProps = null) {
    // 0xe603c8: when event is "use_action" while in state 11 (attack_loop), invokes sub_e5ed58 (0xe5ed58) and returns 1
    if (String(eventName || "") === "use_action" && this.m_state === 11) {
      const p = cppResolvePlantEntity(this);
      const b = board || (p && p.m_board) || null;
      if (p && b) {
        cppDealSoloMeleeDamage(this, b, p);
      }
      return 1;
    }
    return 0;
  }

  // PlantElectricCurrant::vfunc_92 @ 0xe5ff78
  onShadowOrNetworkPowered(board = null) {
    // 0xe5ff78: prunes invalidated fences via sub_e59d28 (0xe59d28) and clears center glow sub_e59fc0 (0xe59fc0) if unlinked
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!b) {
      return 0;
    }
    cppPruneInvalidFences(b);
    const sys = cppEnsureFenceSystem(b);
    if (cppCountActiveFencesFor(sys, this) === 0) {
      cppDestroyCenterGlow(this);
    }
    cppSyncCurrantPartnerField(sys, this);
    return 0;
  }

  // PlantElectricCurrant::vfunc_93 @ 0xe60050
  onShadowOrNetworkDepowered(board = null) {
    // 0xe60050: verifies plant is active on board via sub_1273874 (0x1273874) and connects orthogonal fences via sub_e5a08c (0xe5a08c)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || cppIsCurrantIncapacitated(b, p)) {
      return 0;
    }
    return cppConnectCurrantFences(b, this);
  }

  // PlantElectricCurrant::vfunc_96 @ 0xe602d0
  syncPlantAnimRigClips(clipName = "", board = null, _tierProps = null) {
    // 0xe602d0: advances state 10 ("attack_start") -> 11 ("attack_loop") -> 12 ("attack_end") -> 4 (idle / powered "plantfood_loop")
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const name = String(clipName || "");
    if (name === "attack_start") {
      return cppSetCurrantState(this, b, 11);
    }
    if (name === "attack_loop") {
      return cppSetCurrantState(this, b, 12);
    }
    if (name === "attack_end") {
      return cppSetCurrantState(this, b, 4);
    }
    return 0;
  }

  // PlantElectricCurrant::vfunc_102 @ 0xe5fccc
  onBoardGridChanged(conditionId = 0, board = null) {
    // 0xe5fccc: disconnects fences via sub_e5a5c8 (0xe5a5c8) when incapacitated, conditionId == 13, or Hitpoints <= 0.1f
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const cond = Math.trunc(Number(conditionId || 0));
    if (cppIsCurrantIncapacitated(b, p) || cond === 13 || Number(p.hp || 0) <= 0.1) {
      return cppRemoveCurrantFences(b, this);
    }
    return 0;
  }

  // PlantElectricCurrant::vfunc_103 @ 0xe5fde0
  refreshNeighborLinks(conditionId = 0, board = null) {
    // 0xe5fde0: reconnects fences via sub_e5a08c (0xe5a08c) when alive (hp > 0.1f) and cleared condition matches mask 0x706000
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || cppIsCurrantIncapacitated(b, p) || Number(p.hp || 0) <= 0.1) {
      return 0;
    }
    const cond = Math.trunc(Number(conditionId || 0));
    if (cond >= 0 && cond <= 22 && ((1 << cond) & RECONNECT_CONDITION_MASK) !== 0) {
      return cppConnectCurrantFences(b, this);
    }
    return 0;
  }

  // PlantElectricCurrant::vfunc_107 @ 0xe5e0f0
  onAttackCycleStart(board = null) {
    // 0xe5e0f0: registers board event listener delegate via sub_96c3ec (0x96c3ec)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const sys = cppEnsureFenceSystem(b);
    if (sys) {
      sys.listeners.add(this);
      return 1;
    }
    return 0;
  }

  // PlantElectricCurrant::vfunc_108 @ 0xe5e274
  onAttackCycleComplete(board = null) {
    // 0xe5e274: unregisters board event listener delegate via sub_96cad4 (0x96cad4)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const sys = cppEnsureFenceSystem(b);
    if (sys) {
      sys.listeners.delete(this);
      return 1;
    }
    return 0;
  }

  // PlantElectricCurrant::vfunc_120 @ 0xe6020c
  canPlantFlingZombieTarget(targetEntity = null, board = null) {
    // 0xe6020c: spawns POPANIM_EFFECTS_ELECTRICCURRANT_HIT at (target.x, target.y - 35.0f) via sub_e5bc1c (0xe5bc1c)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!b || !targetEntity || !Array.isArray(b.splats)) {
      return 0;
    }
    const { lawnY, cellH, zombieCellY, bpxY } = cppGetCurrantLayout();
    const pamName = "POPANIM_EFFECTS_ELECTRICCURRANT_HIT";
    if (typeof b._getPam === "function") {
      b._getPam("popanim", pamName);
    }
    const visRow = typeof targetEntity.visualRow === "number" ? targetEntity.visualRow : Number(targetEntity.row || 0);
    const hitY = lawnY + (visRow + zombieCellY) * cellH - 35.0 * bpxY;
    b.splats.push({
      pam: pamName,
      clip: "animation",
      x: Number(targetEntity.x || 0),
      y: hitY,
      scale: 0.95,
      elapsed: 0,
      dur: 0.25,
    });
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantElectricCurrant } }]);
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
