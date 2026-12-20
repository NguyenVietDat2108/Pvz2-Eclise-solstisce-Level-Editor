// PlantPowerVine.mjs
// Pure ES6 implementation of libPVZ2.so PlantPowerVine.
// RTTI Inheritance: PlantPowerVine -> PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2443588 (201 virtual slots)
// Bound Solstice Entities: powervine

import { installCppCores } from "../core/CppCores.mjs";
import { PlantStatefulFramework } from "./PlantStatefulFramework.mjs";

const STATE_IDLE = 4;
const STATE_POWERVINE_ATTACKING = 11;
const STATE_POWERVINE_PFATTACKING = 12;
const STATE_POWERVINE_NETWORK_IDLE = 13;
const STATE_POWERVINE_NETWORK_ATTACKING = 14;
const STATE_POWERVINE_NETWORK_PFATTACKING = 15;

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppEnsurePowerVineFields(self) {
  if (!Array.isArray(self.m_networkedPowerVines)) self.m_networkedPowerVines = [];
  if (typeof self.m_pfVolleyFired !== "number") self.m_pfVolleyFired = 0;
  if (typeof self.m_nextNetworkShotTime !== "number") self.m_nextNetworkShotTime = 0;
  if (typeof self.m_networkBurstCount !== "number") self.m_networkBurstCount = 0;
  if (typeof self.m_isNetworked !== "boolean") self.m_isNetworked = false;
  if (typeof self.m_networkInitialized !== "boolean") self.m_networkInitialized = false;
  if (typeof self.m_powerVineState !== "number") self.m_powerVineState = -1;
  if (typeof self.m_pendingAttackEventRem !== "number") self.m_pendingAttackEventRem = -1;
  if (typeof self.m_pendingAttackSfx !== "boolean") self.m_pendingAttackSfx = false;
  if (typeof self.m_wasPfActive !== "boolean") self.m_wasPfActive = false;
  if (typeof self.m_pfClipDuration !== "number") self.m_pfClipDuration = 25.0 / 30.0;
  if (typeof self.m_pfFireEventSec !== "number") self.m_pfFireEventSec = 13.0 / 30.0;
  if (typeof self.m_pfCurrentLoopIdx !== "number") self.m_pfCurrentLoopIdx = 0;
  if (typeof self.m_pfSfxPlayedForLoop !== "number") self.m_pfSfxPlayedForLoop = -1;
}

function cppResolvePowerVineProps(board, p, tierProps) {
  // sub_fec4a4 (0xfec4a4): resolves Plant::m_propertySheet as PowerVineProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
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

function cppIsPowerVineEntity(board, op) {
  if (!op || op.hp <= 0) {
    return false;
  }
  if (String(op.id || "").toLowerCase() === "powervine") {
    return true;
  }
  const chain = Array.isArray(op.frameworkChain) ? op.frameworkChain : [];
  if (chain.includes("PlantPowerVine")) {
    return true;
  }
  if (board && typeof board._h4_getPlantMeta === "function") {
    const meta = board._h4_getPlantMeta(op);
    if (meta && Array.isArray(meta.frameworkChain) && meta.frameworkChain.includes("PlantPowerVine")) {
      return true;
    }
  }
  return false;
}

function cppScanOrthogonalPowerVines(self, board) {
  // sub_fec600 (0xfec600): probes the 5-cell orthogonal cross around m_plant:
  // (col, row - 1), (col, row + 1), (col, row), (col + 1, row), (col - 1, row)
  cppEnsurePowerVineFields(self);
  const p = cppResolvePlantEntity(self);
  self.m_networkedPowerVines = [];
  if (!p || !board || !Array.isArray(board.plants)) {
    return self.m_networkedPowerVines;
  }
  const cells = [
    [p.col, p.row - 1],
    [p.col, p.row + 1],
    [p.col, p.row],
    [p.col + 1, p.row],
    [p.col - 1, p.row],
  ];
  for (let ci = 0; ci < cells.length; ci++) {
    const [cc, cr] = cells[ci];
    for (let pi = 0; pi < board.plants.length; pi++) {
      const cand = board.plants[pi];
      if (!cand || cand.col !== cc || cand.row !== cr) continue;
      if (!cppIsPowerVineEntity(board, cand)) continue;
      if (!self.m_networkedPowerVines.includes(cand)) {
        self.m_networkedPowerVines.push(cand);
      }
    }
  }
  return self.m_networkedPowerVines;
}

function cppCallStateExit(self, prevState, board) {
  // sub_ca694c (0xca694c): invokes current state's Exit delegate before switching state
  switch (prevState) {
    case STATE_IDLE:
      self.exitStateIdleForStatefulFramework(board);
      break;
    case STATE_POWERVINE_ATTACKING:
      self.exitStatePowervineAttacking(board);
      break;
    case STATE_POWERVINE_PFATTACKING:
      self.exitStatePowervinePfattacking(board);
      break;
    case STATE_POWERVINE_NETWORK_IDLE:
      self.exitStatePowervineNetworkIdle(board);
      break;
    case STATE_POWERVINE_NETWORK_ATTACKING:
      self.exitStatePowervineNetworkAttacking(board);
      break;
    case STATE_POWERVINE_NETWORK_PFATTACKING:
      self.exitStatePowervineNetworkPfattacking(board);
      break;
    default:
      break;
  }
}

function cppCallStateEnter(self, nextState, prevState, board) {
  // sub_ca694c (0xca694c): invokes target state's Enter delegate on state transition
  switch (nextState) {
    case STATE_IDLE:
      self.enterStateIdleForStatefulFramework(prevState, board);
      break;
    case STATE_POWERVINE_ATTACKING:
      self.enterStatePowervineAttacking(prevState, board);
      break;
    case STATE_POWERVINE_PFATTACKING:
      self.enterStatePowervinePfattacking(prevState, board);
      break;
    case STATE_POWERVINE_NETWORK_IDLE:
      self.enterStatePowervineNetworkIdle(prevState, board);
      break;
    case STATE_POWERVINE_NETWORK_ATTACKING:
      self.enterStatePowervineNetworkAttacking(prevState, board);
      break;
    case STATE_POWERVINE_NETWORK_PFATTACKING:
      self.enterStatePowervineNetworkPfattacking(prevState, board);
      break;
    default:
      break;
  }
}

function cppTransitionPowerVineState(self, nextState, board = null, force = false) {
  // sub_ca66cc (0xca66cc) -> sub_ca694c (0xca694c): PlantStatefulFramework state transition
  cppEnsurePowerVineFields(self);
  const prevState = self.m_powerVineState;
  if (!force && prevState === nextState) {
    return 0;
  }
  if (prevState >= 0) {
    cppCallStateExit(self, prevState, board);
  }
  self.m_powerVineState = nextState;
  const p = cppResolvePlantEntity(self);
  if (p) {
    p._powerVineState = nextState;
  }
  cppCallStateEnter(self, nextState, prevState, board);
  return 1;
}

function cppSyncAnimRigLayerSet(self) {
  // sub_fec2f4 (0xfec2f4) -> sub_fed7e4 (0xfed7e4): switches PlantAnimRig_PowerVine between normal and *_network layers
  const p = cppResolvePlantEntity(self);
  if (p) {
    p.networkLinked = Boolean(self.m_isNetworked);
    p._powerVineLayerSet = self.m_isNetworked ? "network" : "default";
  }
  return self.m_isNetworked ? 1 : 0;
}

function cppApplyNetworkLinkState(self, board, shouldNetwork) {
  // sub_fec848 (0xfec848): updates m_isNetworked (+0x114), transitions between STATE_IDLE (4) and
  // POWERVINE_NETWORK_IDLE (13) when not mid-PF, and refreshes PlantAnimRig_PowerVine layer set via sub_fec2f4
  cppEnsurePowerVineFields(self);
  const wasNet = Boolean(self.m_isNetworked);
  const nextNet = Boolean(shouldNetwork);
  self.m_isNetworked = nextNet;
  const inPf = self.m_powerVineState === STATE_POWERVINE_PFATTACKING ||
    self.m_powerVineState === STATE_POWERVINE_NETWORK_PFATTACKING;
  if (nextNet) {
    if (!wasNet && !inPf) {
      cppTransitionPowerVineState(self, STATE_POWERVINE_NETWORK_IDLE, board);
    }
  } else if (wasNet && !inPf) {
    self.m_networkBurstCount = 0;
    cppTransitionPowerVineState(self, STATE_IDLE, board);
  }
  return cppSyncAnimRigLayerSet(self);
}

function cppRefreshPowerVineNetwork(self, board, tierProps = null) {
  // sub_fec180 (0xfec180) + sub_fec600 (0xfec600) + sub_fec848 (0xfec848):
  // checks orthogonal neighbor count >= NetworkPlantMin (+0x1c8, default 2) and updates linked Power Vines
  cppEnsurePowerVineFields(self);
  const p = cppResolvePlantEntity(self);
  if (!p || !board) {
    return false;
  }
  const props = cppResolvePowerVineProps(board, p, tierProps);
  const minNet = Math.max(2, Math.trunc(Number(props.NetworkPlantMin ?? 2)));
  const neighbors = cppScanOrthogonalPowerVines(self, board);
  const linked = neighbors.length >= minNet;
  cppApplyNetworkLinkState(self, board, linked);
  if (linked) {
    for (let i = 0; i < neighbors.length; i++) {
      const peer = neighbors[i];
      if (peer && peer !== p && peer.m_framework && typeof peer.m_framework.cppStepBoardTick === "function") {
        cppEnsurePowerVineFields(peer.m_framework);
        if (!peer.m_framework.m_isNetworked) {
          cppScanOrthogonalPowerVines(peer.m_framework, board);
          cppApplyNetworkLinkState(peer.m_framework, board, true);
        }
      }
    }
  }
  return linked;
}

function cppIsZombieUntargetableCond23(z) {
  // sub_c3e44c(zombie, 23) @ 0xc3e44c: checks untargetable condition 23
  if (!z || typeof z !== "object") {
    return false;
  }
  if (z.untargetable || z.notarget || z.phaseShifted || z.isUnderDancerPiano) {
    return true;
  }
  const conds = z.conditions || z._conditions || null;
  if (conds && typeof conds === "object") {
    if (Number(conds.notarget || conds.untargetable || conds[23] || 0) > 0) {
      return true;
    }
  }
  return false;
}

function cppFindLaneTarget(self, board) {
  // PlantFramework::vfunc_21 (0x7c8100): acquires closest valid lane target ahead of Power Vine
  const p = cppResolvePlantEntity(self);
  if (!p || !board || !Array.isArray(board.zombies)) {
    return null;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 80.0);
  const cols = Number((shared && shared.COLS) ?? 9);
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const maxX = lawnX + cols * cellW + 48;
  let best = null;
  let bestX = Infinity;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z._thymeWarp) continue;
    if (z.row !== p.row || z.x < footX - 8 || z.x > maxX) continue;
    if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
    if (!self.canTriggerAbilityNow(z)) continue;
    if (z.x < bestX) {
      best = z;
      bestX = z.x;
    }
  }
  if (!best && Array.isArray(board.gridItems)) {
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || g.row !== p.row) continue;
      const gx = g.worldX ?? (lawnX + (g.col + 0.5) * cellW);
      if (gx >= footX && gx <= maxX && gx < bestX) {
        best = g;
        bestX = gx;
      }
    }
  }
  return best;
}

function cppSpawnPrimaryLaserBolt(self, board, props, target) {
  // sub_1276144 (0x1276144): spawns Action[0] PowerVineDefault projectile and sets m_damage (+0xec) from Action[0].Damage (+0x2c = 30)
  const p = cppResolvePlantEntity(self);
  if (!p || !board || typeof board._makeProjectileFromPlant !== "function") {
    return null;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 116.0);
  const cellW = Number((shared && shared.CELL_W) ?? 80.0);
  const cellH = Number((shared && shared.CELL_H) ?? 95.0);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.75);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;

  const act0 = (Array.isArray(p.actions) && p.actions[0]) || (Array.isArray(props.Actions) && props.Actions[0]) || null;
  const projSpec = (act0 && act0.projSpec) || p.projectileSpec || null;
  const so = (act0 && act0.SpawnOffset)
    ? [Number(act0.SpawnOffset.x ?? 10), Number(act0.SpawnOffset.y ?? 14)]
    : ((projSpec && projSpec.spawnOffset) || [10, 14]);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  const sx = footX + so[0] * boardToPx;
  const sy = footY + so[1] * bpxY;
  const spdPx = ((projSpec && projSpec.speed) ? Number(projSpec.speed) * boardToPx : Number(p.projSpeed || 750 * boardToPx));
  const dmg = Number((act0 && act0.Damage) ?? p.dmg ?? 30);

  p._activeWeaponActionIndex = 0;
  const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, spdPx, 0, 1.0, projSpec, target && target.row !== undefined ? target : null);
  p._activeWeaponActionIndex = -1;
  if (pr) {
    pr.dmg = dmg;
    board.projectiles.push(pr);
  }
  return pr;
}

function cppSpawnPlantFoodFanVolley(self, board, props) {
  // Shared fan emission body of PlantPowerVine::vfunc_182 (0xfedaf4) and PlantPowerVine::vfunc_197 (0xfee038):
  // loops offset index from PFProjectileRotationOffset.Max (+0x1d8 = 5) down to Min (+0x1d4 = -5),
  // sets projectile angle (+0xd8) = index * PFRotationAngleDegrees (+0x1d0 = 5) * pi / 180,
  // rotates velocity via sub_ca327c (0xca327c), and writes Action[1].Damage (+0xa4 = 100) to projectile (+0xec).
  cppEnsurePowerVineFields(self);
  const p = cppResolvePlantEntity(self);
  if (!p || !board || typeof board._makeProjectileFromPlant !== "function") {
    return 0;
  }
  if (self.m_pfVolleyFired !== 0) {
    return 0;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 116.0);
  const cellW = Number((shared && shared.CELL_W) ?? 80.0);
  const cellH = Number((shared && shared.CELL_H) ?? 95.0);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.75);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;

  const act1 = (Array.isArray(p.actions) && p.actions[1]) || (Array.isArray(props.Actions) && props.Actions[1]) || null;
  const pfSpec = (act1 && act1.projSpec) || p.pfProjectileSpec || p.projectileSpec || null;
  if (!pfSpec) {
    return 0;
  }
  const pfDmg = Number((act1 && (act1.DamagePF ?? act1.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : 100));
  const rotStepDeg = Number(props.PFRotationAngleDegrees ?? 5.0);
  const offSpec = props.PFProjectileRotationOffset || { Min: -5, Max: 5 };
  const minOff = Math.trunc(Number(offSpec.Min ?? -5));
  const maxOff = Math.trunc(Number(offSpec.Max ?? 5));
  if (maxOff - minOff < 0) {
    self.m_pfVolleyFired = 1;
    return 0;
  }

  const so = (act1 && act1.SpawnOffset)
    ? [Number(act1.SpawnOffset.x ?? 10), Number(act1.SpawnOffset.y ?? -10)]
    : ((pfSpec && pfSpec.spawnOffset) || [10, -10]);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  const spdBoard = Number(pfSpec.speed || 750);
  const shotSpec = Object.assign({}, pfSpec, { baseDamage: pfDmg, _isPfShot: true });

  let spawned = 0;
  for (let oi = maxOff; oi >= minOff; oi--) {
    const rad = (oi * rotStepDeg * 3.1415927) / 180.0;
    const vx = Math.cos(rad) * spdBoard * boardToPx;
    const vy = Math.sin(rad) * spdBoard * bpxY;
    p._activeWeaponActionIndex = 1;
    const pr = board._makeProjectileFromPlant(p, footX + so[0] * boardToPx, footY + so[1] * bpxY, p.row, vx, vy, 1.0, shotSpec);
    p._activeWeaponActionIndex = -1;
    if (pr) {
      pr.dmg = pfDmg;
      pr.multiRowDiag = oi !== 0;
      pr.groundY = footY;
      pr.zHeightPx = Math.max(0, -so[1] * bpxY);
      pr.rotateToVel = true;
      pr.rot = Math.atan2(vy, vx);
      board.projectiles.push(pr);
      spawned++;
    }
  }
  self.m_pfVolleyFired = 1;
  return spawned;
}

function cppTriggerEmpBurst(self, board, props, cxOverride = null, cyOverride = null) {
  // sub_fecb60 (0xfecb60): queries zombies within EmpBurstActivationRadius (+0x208 = 200 BU) via sub_86ee00 (0x86ee00),
  // skips allied zombies (sub_c56b90 @ 0xc56b90), matches PFEmpBurstIncludeList (+0x1e0) via sub_1365acc (0x1365acc),
  // applies EmpBurstStunTime (+0x20c = 5.0s) stun, spawns POPANIM_EFFECTS_EMPEACH_BLAST, and shakes board (sub_abb580 @ 0xabb580).
  const p = cppResolvePlantEntity(self);
  if (!p || !board) {
    return 0;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 116.0);
  const cellW = Number((shared && shared.CELL_W) ?? 80.0);
  const cellH = Number((shared && shared.CELL_H) ?? 95.0);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));

  const cx = typeof cxOverride === "number" ? cxOverride : (p.worldX ?? (lawnX + (p.col + 0.5) * cellW));
  const cy = typeof cyOverride === "number" ? cyOverride : (lawnY + (p.row + 0.5) * cellH);
  const empRadPx = Math.max(16, Number(props.EmpBurstActivationRadius ?? 200) * boardToPx);
  const empStunSec = Math.max(0, Number(props.EmpBurstStunTime ?? 5.0));
  const empList = props.PFEmpBurstIncludeList || null;
  const stunTok = typeof board._h2_condName === "function" ? (board._h2_condName(2) || "stun") : "stun";

  let stunned = 0;
  if (empStunSec > 0 && Array.isArray(board.zombies)) {
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const mz = board.zombies[zi];
      if (!mz || mz.hp <= 0 || mz.hypnotized || mz.isUnderDancerPiano) continue;
      const zy = lawnY + (mz.row + 0.5) * cellH;
      if (Math.hypot(mz.x - cx, zy - cy) <= empRadPx) {
        const matched = !empList ||
          (typeof board._h2_evalListSpec === "function"
            ? board._h2_evalListSpec(empList, [mz.id, mz.typeName], mz.classChain)
            : (Array.isArray(empList.List) && empList.List.includes(String(mz.id || "").toLowerCase())));
        if (matched && typeof board._applyZombieCondition === "function") {
          board._applyZombieCondition(mz, stunTok, empStunSec);
          stunned++;
        }
      }
    }
  }

  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_EMPEACH_BLAST");
  }
  if (Array.isArray(board.splats)) {
    board.splats.push({
      pam: "POPANIM_EFFECTS_EMPEACH_BLAST",
      clip: "animation",
      x: cx,
      y: cy,
      scale: 0.9,
      elapsed: 0,
      dur: 0.75,
    });
  }
  return stunned;
}

export class PlantPowerVine extends PlantStatefulFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2443588",
    virtualSlotCount: 201,
    rttiChain: ["PlantPowerVine", "PlantStatefulFramework", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["powervine"],
    referencedClipsAndEvents: ["attack", "plantfood", "idle", "idle2", "idle3", "idle4", "water"],
  });

  constructor(plantEntity, className = "PlantPowerVine") {
    super(plantEntity, className);
    cppEnsurePowerVineFields(this);
  }

  cppStepBoardTick(board, dt, chillRate = 1.0, tierProps = null) {
    // Drives PlantPowerVine state machine (sub_fea8bc @ 0xfea8bc, PlantStatefulFramework::vfunc_36 @ 0xca6674)
    // and PlantAnimRig_PowerVine use_action (0xfed3bc) / use_special (0xfed354) delegates at exact PopAnim frames.
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    if (!p || !board) {
      return;
    }
    const props = cppResolvePowerVineProps(board, p, tierProps);
    if (!this.m_networkInitialized) {
      this.initPlantFramework(board, null, props);
      this.cleanupPlantEffects(p, board);
    }
    cppRefreshPowerVineNetwork(this, board, props);

    const pfActiveNow = Number(p.pfTimer || 0) > 0;
    if (pfActiveNow) {
      this.m_wasPfActive = true;
      const oneClipDur = Number(this.m_pfClipDuration || (25.0 / 30.0));
      const fireAtSec = Number(this.m_pfFireEventSec || (13.0 / 30.0));
      const elapsedNow = Number(p.pfElapsed || 0);
      const loopIdx = Math.max(0, Math.floor(Math.max(0, elapsedNow - 1e-6) / Math.max(0.1, oneClipDur)));
      const inLoopTime = elapsedNow - loopIdx * oneClipDur;

      if (loopIdx > this.m_pfCurrentLoopIdx) {
        if (this.m_isNetworked) {
          this.exitStatePowervineNetworkPfattacking(board);
        } else {
          this.exitStatePowervinePfattacking(board);
        }
        this.m_pfCurrentLoopIdx = loopIdx;
      }

      // Emit frame-0 PlaySample once PopAnimRig has entered "plantfood" (elapsedNow > dt)
      if (this.m_pfSfxPlayedForLoop < loopIdx && inLoopTime >= dt * 1.5) {
        this.m_pfSfxPlayedForLoop = loopIdx;
        if (typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_Powervine_Plantfood");
        }
      }

      if (this.m_pfVolleyFired === 0 && inLoopTime >= fireAtSec) {
        const wantPfState = this.m_isNetworked
          ? STATE_POWERVINE_NETWORK_PFATTACKING
          : STATE_POWERVINE_PFATTACKING;
        if (this.m_powerVineState !== wantPfState) {
          cppTransitionPowerVineState(this, wantPfState, board);
        }
        if (this.m_powerVineState === STATE_POWERVINE_NETWORK_PFATTACKING) {
          this.updateStatePowervineNetworkPfattacking(board, props);
        } else {
          this.updateStatePowervinePfattacking(board, props);
        }
      }
      return;
    }

    if (this.m_wasPfActive) {
      this.m_wasPfActive = false;
      if (this.m_isNetworked) {
        this.exitStatePowervineNetworkPfattacking(board);
      } else {
        this.exitStatePowervinePfattacking(board);
      }
      this.onPlantFoodEnded(board);
    }

    const curTime = Number(board.time || 0);

    if (this.m_powerVineState === STATE_POWERVINE_NETWORK_ATTACKING) {
      this.updateStatePowervineNetworkAttacking(board, props);
      return;
    }
    if (this.m_powerVineState === STATE_POWERVINE_ATTACKING) {
      this.updateStatePowervineAttacking(board, props);
      return;
    }

    if (this.m_isNetworked) {
      if (this.m_powerVineState !== STATE_POWERVINE_NETWORK_IDLE) {
        cppTransitionPowerVineState(this, STATE_POWERVINE_NETWORK_IDLE, board);
      }
      this.updateStatePowervineNetworkIdle(board);
    } else {
      if (this.m_powerVineState !== STATE_IDLE) {
        cppTransitionPowerVineState(this, STATE_IDLE, board);
      }
      this.updateStateIdleForStatefulFramework(board);
    }

    if (this.m_pendingAttackEventRem > 0) {
      if (this.m_pendingAttackSfx && Number(p.attackAnimElapsed || 0) > 0) {
        this.m_pendingAttackSfx = false;
        if (typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_Powervine_Attack");
        }
      }
      this.m_pendingAttackEventRem -= dt * chillRate;
      if (this.m_pendingAttackEventRem <= 0) {
        this.m_pendingAttackEventRem = -1;
        const atkState = this.m_isNetworked ? STATE_POWERVINE_NETWORK_ATTACKING : STATE_POWERVINE_ATTACKING;
        cppTransitionPowerVineState(this, atkState, board);
        if (atkState === STATE_POWERVINE_NETWORK_ATTACKING) {
          this.m_nextNetworkShotTime = curTime - 1e-4;
          this.updateStatePowervineNetworkAttacking(board, props);
        } else {
          this.updateStatePowervineAttacking(board, props);
        }
      }
      return;
    }

    p.fireTimer = (typeof p.fireTimer === "number" ? p.fireTimer : 0.35) - dt * chillRate;
    if (p.fireTimer <= 0 && curTime >= this.m_nextNetworkShotTime - 1e-5) {
      const laneTarget = cppFindLaneTarget(this, board);
      if (laneTarget) {
        const act0 = (Array.isArray(p.actions) && p.actions[0]) || (Array.isArray(props.Actions) && props.Actions[0]) || null;
        const cdSec = Math.max(0.45, Number((act0 && act0.CooldownTimeMin) ?? p.fireInterval ?? 1.0));
        p.fireTimer = cdSec;
        const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
        const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const atkDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
          ? rigApi.getClipDuration(pam, "attack", 26.0 / 30.0)
          : (26.0 / 30.0);
        const useActionAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
          ? rigApi.getClipEventTime(pam, "attack", ["use_action"], 12.0 / 30.0)
          : (12.0 / 30.0);
        if (typeof board._triggerPlantAttackAnim === "function") {
          board._triggerPlantAttackAnim(p, atkDur, "attack");
        }
        this.m_pendingAttackSfx = true;
        this.m_pendingAttackEventRem = Math.max(2.0 / 60.0, useActionAt);
      } else {
        p.fireTimer = 0.2;
      }
    }
  }

  // PlantPowerVine::vfunc_7 @ 0xfec0ec
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xfec0ec: zeroes i32_108 (m_pfVolleyFired) and i32_110 (m_networkBurstCount), records TimeMgr::m_curTime
    // into f32_10c, enters STATE_IDLE (4) via sub_ca66cc (0xca66cc), scans orthogonal Power Vines via sub_fec180
    // (0xfec180), and syncs PlantAnimRig_PowerVine layer set via sub_fec2f4 (0xfec2f4).
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    this.m_pfVolleyFired = 0;
    this.m_networkBurstCount = 0;
    this.m_nextNetworkShotTime = Number((b && b.time) || 0);
    this.m_pendingAttackEventRem = -1;
    this.m_pendingAttackSfx = false;
    if (!this.m_networkInitialized) {
      cppTransitionPowerVineState(this, STATE_IDLE, b, true);
      if (b) {
        cppRefreshPowerVineNetwork(this, b, tierProps);
      }
      this.m_networkInitialized = true;
      this.cleanupPlantEffects(p, b);
    }
    if (p) {
      p._powerVineFwInit = true;
    }
    return cppSyncAnimRigLayerSet(this);
  }

  // PlantPowerVine::vfunc_14 @ 0xfed294
  cleanupPlantEffects(animRigOrPlant = null, board = null) {
    // 0xfed294: calls PlantFramework::vfunc_14 (0x7c9588) and registers PlantAnimRig action/special delegates
    // sub_fed3bc (0xfed3bc -> use_action) and sub_fed354 (0xfed354 -> use_special) via sub_5c70e8 (0x5c70e8).
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this) || animRigOrPlant;
    const b = board || (p && p.m_board) || null;
    this.m_useActionDelegate = () => {
      const atkState = this.m_isNetworked ? STATE_POWERVINE_NETWORK_ATTACKING : STATE_POWERVINE_ATTACKING;
      return cppTransitionPowerVineState(this, atkState, b);
    };
    this.m_useSpecialDelegate = () => {
      const pfState = this.m_isNetworked ? STATE_POWERVINE_NETWORK_PFATTACKING : STATE_POWERVINE_PFATTACKING;
      return cppTransitionPowerVineState(this, pfState, b);
    };
    return 1;
  }

  // PlantPowerVine::vfunc_28 @ 0xfed464
  getMaxPlantHealth(board = null, tierProps = null) {
    // 0xfed464: resolves PowerVineProps via sub_fec4a4 (0xfec4a4) and returns PlantFoodPlayCount (+0x58 = 1)
    // when unnetworked (u8_114 == 0), or NetworkedPlantFoodPlayCount (+0x1cc = 3) when networked (u8_114 != 0).
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolvePowerVineProps(b, p, tierProps);
    if (!this.m_isNetworked) {
      return Math.max(1, Math.trunc(Number(props.PlantFoodPlayCount ?? 1)));
    }
    return Math.max(1, Math.trunc(Number(props.NetworkedPlantFoodPlayCount ?? 3)));
  }

  // PlantPowerVine::vfunc_40 @ 0xfed1a0
  isInstantOrSingleUsePlant() {
    // 0xfed1a0: returns 1 (Power Vine accepts Plant Food activation)
    return 1;
  }

  // PlantPowerVine::vfunc_41 @ 0xfecb3c
  activatePlantFood(board = null, _prof = null, tierProps = null, cx = null, cy = null, pam = null, rigApi = null) {
    // 0xfecb3c: triggers EMP burst via sub_fecb60 (0xfecb60) and delegates to PlantFramework::vfunc_41 (0x7c8834),
    // playing PlantFoodPlayCount (1) or NetworkedPlantFoodPlayCount (3) loops of "plantfood" via vfunc_28 (0xfed464).
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolvePowerVineProps(b, p, tierProps);
    if (!this.m_networkInitialized) {
      this.initPlantFramework(b, null, props);
      this.cleanupPlantEffects(p, b);
    }
    cppRefreshPowerVineNetwork(this, b, props);
    cppTriggerEmpBurst(this, b, props, cx, cy);

    const playCnt = this.getMaxPlantHealth(b, props);
    const usePam = pam || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const api = rigApi || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const oneClip = (api && usePam && typeof api.getClipDuration === "function")
      ? api.getClipDuration(usePam, "plantfood", 25.0 / 30.0)
      : (25.0 / 30.0);
    const fireAt = (api && usePam && typeof api.getClipEventTime === "function")
      ? api.getClipEventTime(usePam, "plantfood", ["use_special", "use_action"], 13.0 / 30.0)
      : (13.0 / 30.0);

    this.m_pfClipDuration = oneClip;
    this.m_pfFireEventSec = fireAt > 0 ? fireAt : (13.0 / 30.0);
    this.m_pfVolleyFired = 0;
    this.m_pfCurrentLoopIdx = 0;
    this.m_pfSfxPlayedForLoop = -1;
    this.m_pendingAttackEventRem = -1;
    this.m_pendingAttackSfx = false;
    this.m_wasPfActive = true;

    p.pfTimer = playCnt * oneClip;
    p.pfElapsed = 0;
    p.pfAnimClip = "plantfood";

    const pfState = this.m_isNetworked ? STATE_POWERVINE_NETWORK_PFATTACKING : STATE_POWERVINE_PFATTACKING;
    cppTransitionPowerVineState(this, pfState, b);
    return 1;
  }

  // PlantPowerVine::vfunc_42 @ 0xfed0f4
  onPlantFoodEnded(board = null) {
    // 0xfed0f4: resets i32_108 (m_pfVolleyFired = 0), transitions via sub_ca66cc (0xca66cc) to state 13
    // (POWERVINE_NETWORK_IDLE) if u8_114 != 0 else state 4 (STATE_IDLE), and calls PlantFramework::vfunc_42 (0x7c8cc4).
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    this.m_pfVolleyFired = 0;
    this.m_pfCurrentLoopIdx = 0;
    this.m_pfSfxPlayedForLoop = -1;
    const nextState = this.m_isNetworked ? STATE_POWERVINE_NETWORK_IDLE : STATE_IDLE;
    cppTransitionPowerVineState(this, nextState, b);
    return 1;
  }

  // PlantPowerVine::vfunc_110 @ 0xfed138
  canTriggerAbilityNow(targetZombie = null) {
    // 0xfed138: returns 0 if targetZombie has condition 23 (sub_c3e44c @ 0xc3e44c), else 1
    if (targetZombie && cppIsZombieUntargetableCond23(targetZombie)) {
      return 0;
    }
    return 1;
  }

  // PlantPowerVine::vfunc_141 @ 0xfed958
  enterStateIdleForStatefulFramework() {
    return;
  }

  // PlantPowerVine::vfunc_142 @ 0xfed95c
  updateStateIdleForStatefulFramework() {
    return;
  }

  // PlantPowerVine::vfunc_143 @ 0xfed960
  exitStateIdleForStatefulFramework() {
    return;
  }

  // PlantPowerVine::vfunc_176 @ 0xfed964
  enterStatePowervineAttacking() {
    return;
  }

  // PlantPowerVine::vfunc_177 @ 0xfed968
  updateStatePowervineAttacking(board = null, tierProps = null) {
    // 0xfed968: acquires lane target via PlantFramework::vfunc_21 (0x7c8100), guards condition 23 via sub_c3e44c
    // (0xc3e44c), spawns Action[0] projectile via sub_1276144 (0x1276144), and returns to STATE_IDLE (4).
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolvePowerVineProps(b, p, tierProps);
    const target = cppFindLaneTarget(this, b);
    if (target && cppIsZombieUntargetableCond23(target)) {
      return 0;
    }
    cppSpawnPrimaryLaserBolt(this, b, props, target);
    return cppTransitionPowerVineState(this, STATE_IDLE, b);
  }

  // PlantPowerVine::vfunc_178 @ 0xfedae4
  exitStatePowervineAttacking() {
    return;
  }

  // PlantPowerVine::vfunc_179 @ 0xfedaec
  onStateGuardPowervineAttacking() {
    return;
  }

  // PlantPowerVine::vfunc_180 @ 0xfedae8
  onStateAnimDonePowervineAttacking() {
    return;
  }

  // PlantPowerVine::vfunc_181 @ 0xfedaf0
  enterStatePowervinePfattacking() {
    return;
  }

  // PlantPowerVine::vfunc_182 @ 0xfedaf4
  updateStatePowervinePfattacking(board = null, tierProps = null) {
    // 0xfedaf4: fires the 11-way Action[1] Plant Food spread fan once per clip when i32_108 == 0
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolvePowerVineProps(b, p, tierProps);
    return cppSpawnPlantFoodFanVolley(this, b, props);
  }

  // PlantPowerVine::vfunc_183 @ 0xfedd50
  exitStatePowervinePfattacking() {
    // 0xfedd50: clears i32_108 = 0
    this.m_pfVolleyFired = 0;
  }

  // PlantPowerVine::vfunc_184 @ 0xfedd5c
  onStateGuardPowervinePfattacking() {
    return;
  }

  // PlantPowerVine::vfunc_185 @ 0xfedd58
  onStateAnimDonePowervinePfattacking() {
    return;
  }

  // PlantPowerVine::vfunc_186 @ 0xfedd60
  enterStatePowervineNetworkIdle() {
    return;
  }

  // PlantPowerVine::vfunc_187 @ 0xfedd64
  updateStatePowervineNetworkIdle() {
    return;
  }

  // PlantPowerVine::vfunc_188 @ 0xfedd68
  exitStatePowervineNetworkIdle() {
    return;
  }

  // PlantPowerVine::vfunc_189 @ 0xfedd70
  onStateGuardPowervineNetworkIdle() {
    return;
  }

  // PlantPowerVine::vfunc_190 @ 0xfedd6c
  onStateAnimDonePowervineNetworkIdle() {
    return;
  }

  // PlantPowerVine::vfunc_191 @ 0xfedd74
  enterStatePowervineNetworkAttacking() {
    return;
  }

  // PlantPowerVine::vfunc_192 @ 0xfedd78
  updateStatePowervineNetworkAttacking(board = null, tierProps = null) {
    // 0xfedd78: whenever TimeMgr::m_curTime > f32_10c, fires one Action[0] bolt via sub_1276144 (0x1276144),
    // schedules f32_10c = m_curTime + NetworkShotCooldown (+0x1dc = 0.085s), increments i32_110, and when
    // i32_110 == NetworkShots (+0x1c4 = 3), resets i32_110 = 0 and returns to POWERVINE_NETWORK_IDLE (13).
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const curTime = Number(b.time || 0);
    if (curTime <= this.m_nextNetworkShotTime) {
      return 0;
    }
    const props = cppResolvePowerVineProps(b, p, tierProps);
    const netShots = Math.max(1, Math.trunc(Number(props.NetworkShots ?? 3)));
    const netCd = Math.max(0.01, Number(props.NetworkShotCooldown ?? 0.085));
    const target = cppFindLaneTarget(this, b);
    if (!target || !cppIsZombieUntargetableCond23(target)) {
      cppSpawnPrimaryLaserBolt(this, b, props, target);
      this.m_nextNetworkShotTime = curTime + netCd;
      this.m_networkBurstCount += 1;
    }
    if (this.m_networkBurstCount >= netShots) {
      this.m_networkBurstCount = 0;
      return cppTransitionPowerVineState(this, STATE_POWERVINE_NETWORK_IDLE, b);
    }
    return 1;
  }

  // PlantPowerVine::vfunc_193 @ 0xfedfb4
  exitStatePowervineNetworkAttacking(board = null) {
    // 0xfedfb4: sets f32_10c = TimeMgr::m_curTime + Action[0].CooldownTimeMin (+0x28 = 1.0s)
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolvePowerVineProps(b, p, null);
    const act0 = (p && Array.isArray(p.actions) && p.actions[0]) || (Array.isArray(props.Actions) && props.Actions[0]) || null;
    const cdMin = Math.max(0.1, Number((act0 && act0.CooldownTimeMin) ?? (p && p.fireInterval) ?? 1.0));
    const curTime = Number((b && b.time) || 0);
    this.m_nextNetworkShotTime = curTime + cdMin;
    return this.m_nextNetworkShotTime;
  }

  // PlantPowerVine::vfunc_194 @ 0xfee030
  onStateGuardPowervineNetworkAttacking() {
    return;
  }

  // PlantPowerVine::vfunc_195 @ 0xfee02c
  onStateAnimDonePowervineNetworkAttacking() {
    return;
  }

  // PlantPowerVine::vfunc_196 @ 0xfee034
  enterStatePowervineNetworkPfattacking() {
    return;
  }

  // PlantPowerVine::vfunc_197 @ 0xfee038
  updateStatePowervineNetworkPfattacking(board = null, tierProps = null) {
    // 0xfee038: fires the 11-way Action[1] Plant Food spread fan once per clip loop when i32_108 == 0
    cppEnsurePowerVineFields(this);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const props = cppResolvePowerVineProps(b, p, tierProps);
    return cppSpawnPlantFoodFanVolley(this, b, props);
  }

  // PlantPowerVine::vfunc_198 @ 0xfee294
  exitStatePowervineNetworkPfattacking() {
    // 0xfee294: clears i32_108 = 0
    this.m_pfVolleyFired = 0;
  }

  // PlantPowerVine::vfunc_199 @ 0xfee2a0
  onStateGuardPowervineNetworkPfattacking() {
    return;
  }

  // PlantPowerVine::vfunc_200 @ 0xfee29c
  onStateAnimDonePowervineNetworkPfattacking() {
    return;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPowerVine } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
