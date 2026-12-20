// PlantSporeshroom.mjs
// Pure ES6 implementation of libPVZ2.so PlantSporeshroom.
// RTTI Inheritance: PlantSporeshroom -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x243a9e8 (121 virtual slots)
// Bound Solstice Entities: sporeshroom

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppIsSporeshroomFramework(p, fw) {
  if (!fw || typeof fw.fireAttack !== "function" || typeof fw.onPlantDying !== "function") {
    return false;
  }
  const chain = p && p.frameworkChain;
  return !Array.isArray(chain) || chain[0] === "PlantSporeshroom";
}

function cppResolveSporeshroomProps(board, p, tierProps) {
  // sub_e41700 (0xe41700): resolves Plant::m_propertySheet and dynamic-casts to SporeshroomProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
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

function cppIsTargetEntityAlive(board, targetRec) {
  // sub_5d8abc (0x5d8abc): verifies RtWeakPtr target still resolves to an active non-dying board entity
  if (!board || !targetRec) return false;
  if (targetRec.kind === "zombie") {
    const z = targetRec.entity;
    return Boolean(
      z &&
      Array.isArray(board.zombies) &&
      board.zombies.includes(z) &&
      z.hp > 0 &&
      !z.bleedingOut &&
      !z.mowedDown &&
      !z.hypnotized &&
      !z.isUnderDancerPiano
    );
  }
  if (targetRec.kind === "grid") {
    const g = targetRec.entity;
    return Boolean(
      g &&
      Array.isArray(board.gridItems) &&
      board.gridItems.includes(g) &&
      (g.destructible && g.hasDirectHitRect !== false) &&
      g.hp > 0
    );
  }
  return false;
}

function cppCollectEligibleBoardTargets(board, excludeSet = null) {
  // sub_e41a88 (0xe41a88) & sub_e41d58 (0xe41d58): first scans alive targetable non-Zomboss zombies not yet in
  // m_pfTargetedEntities, then scans targetable destructible GridItems not yet in m_pfTargetedEntities.
  if (!board) return { zombies: [], grids: [] };
  const { lawnX, cellW, cols, rows } = cppGetLayoutMetrics();
  const maxBoardX = lawnX + (cols + 0.5) * cellW;
  const zombies = [];
  const grids = [];

  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) continue;
      if (z.isZombossMech || z.row < 0 || z.row >= rows || z.x > maxBoardX) continue;
      if (excludeSet && excludeSet.has(z)) continue;
      zombies.push(z);
    }
  }
  if (Array.isArray(board.gridItems)) {
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0) continue;
      if (excludeSet && excludeSet.has(g)) continue;
      grids.push(g);
    }
  }
  return { zombies, grids };
}

function cppSelectNextPlantFoodTarget(self, board) {
  // sub_e40e40 (0xe40e40): selects next untargeted Zombie (sub_e41a88 @ 0xe41a88), falling back to untargeted
  // targetable GridItem (sub_e41d58 @ 0xe41d58), or null when no untargeted entity remains.
  if (!(self.m_pfTargetedEntities instanceof Set)) {
    self.m_pfTargetedEntities = new Set();
  }
  const { zombies, grids } = cppCollectEligibleBoardTargets(board, self.m_pfTargetedEntities);
  if (zombies.length > 0) {
    return { kind: "zombie", entity: zombies[0] };
  }
  if (grids.length > 0) {
    return { kind: "grid", entity: grids[0] };
  }
  return null;
}

function cppLaunchPlantFoodMegaSpore(self, board, p) {
  // sub_e410d4 (0xe410d4) -> sub_e41548 (0xe41548) & sub_ca2ae4 (0xca2ae4):
  // re-validates m_pfCurrentTarget (sub_5d8abc @ 0x5d8abc -> sub_e40e40 @ 0xe40e40), marks zombie PF flag (sub_e418ec @ 0xe418ec),
  // fires Actions[1] MegaSporeshroomDefault with PlantfoodLaunchProps, appends target to m_pfTargetedEntities,
  // and immediately advances m_pfCurrentTarget via sub_e40e40.
  if (!board || !p || !Array.isArray(board.plants) || !board.plants.includes(p)) return null;
  if (!cppIsTargetEntityAlive(board, self.m_pfCurrentTarget)) {
    self.m_pfCurrentTarget = cppSelectNextPlantFoodTarget(self, board);
  }
  const curTarget = self.m_pfCurrentTarget;
  if (!curTarget) {
    return null;
  }

  const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
  const pcat = board.plantMap ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const prof = (pcat && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1)
    : null;
  const props = cppResolveSporeshroomProps(board, p, prof && prof.tierProps);
  const pfAct = (prof && prof.actions && prof.actions[1]) || (p.actions && p.actions[1]) || null;
  const basePfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
  const pfSo = (pfAct && pfAct.SpawnOffset)
    ? [Number(pfAct.SpawnOffset.x ?? 15), Number(pfAct.SpawnOffset.y ?? -35)]
    : ((basePfSpec && basePfSpec.spawnOffset) || [15, -35]);

  const cx = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const effRow = Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  const sx = cx + pfSo[0] * boardToPx;
  const startZPx = Math.max(0, -pfSo[1]) * bpxY;

  const rawPfLp = props.PlantfoodLaunchProps || p.pfLaunchProps || (prof && prof.pfLaunchProps) || {};
  const pfLp = {
    lobHeight: Number(rawPfLp.LobHeight ?? rawPfLp.lobHeight ?? 300),
    lobHeightVar: Number(rawPfLp.LobHeightVariance ?? rawPfLp.lobHeightVar ?? 1.0),
    timeOfFlight: Number(rawPfLp.TimeOfFlight ?? rawPfLp.timeOfFlight ?? 1.2),
    timeOfFlightVar: Number(rawPfLp.TimeOfFlightVariance ?? rawPfLp.timeOfFlightVar ?? 0.15),
    fireOnlyForward: false,
  };
  const pfDmg = Number(
    (prof && prof.floatStats && prof.floatStats.ActionDamagePlantfood) ??
    (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
    (p.pfDamage > 0 ? p.pfDamage : Number((basePfSpec && basePfSpec.baseDamage) || 240))
  );

  let targetArg = null;
  if (curTarget.kind === "zombie") {
    // sub_e418ec (0xe418ec): tags targeted zombie with Sporeshroom PF marker bit
    curTarget.entity._sporePfTargeted = true;
    targetArg = curTarget.entity;
  } else {
    const g = curTarget.entity;
    targetArg = {
      isGridTarget: true,
      ref: g,
      x: g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW),
      row: g.row,
      speed: 0,
      eating: true,
    };
  }

  const shotSpec = Object.assign({}, basePfSpec || {}, {
    baseDamage: pfDmg,
    _zHeight: startZPx,
    _launchProps: pfLp,
    _isPfShot: true,
    _sporeshroomSpawnId: p.id,
  });

  let proj = null;
  if (typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
    proj = board._makeProjectileFromPlant(p, sx, footY, targetArg.row, 320 * boardToPx, 0, 1.0, shotSpec, targetArg);
    if (proj) {
      proj._cppSporeConfigured = true;
      board.projectiles.push(proj);
    }
  }

  self.m_pfTargetedEntities.add(curTarget.entity);
  self.m_pfCurrentTarget = cppSelectNextPlantFoodTarget(self, board);
  return proj;
}

function cppConfigureNormalSporeProjectile(board, p, explicitProj = null) {
  // sub_e41344 (0xe41344) -> sub_e41548 (0xe41548) & sub_ca2ae4 (0xca2ae4):
  // configures Actions[0] SporeshroomDefault with NormalLaunchProps (LobHeight=300, LobHeightVariance=0.1,
  // TimeOfFlight=1.2, TimeOfFlightVariance=0.1, FireOnlyForward=true -> minimum target X = plantX + 32.0 BU).
  if (!board || !p) return null;
  let proj = explicitProj;
  if (!proj && Array.isArray(board.projectiles)) {
    for (let i = board.projectiles.length - 1; i >= 0; i--) {
      const cand = board.projectiles[i];
      if (cand && cand.ownerPlant === p && !cand._isPfShot && !cand._cppSporeConfigured) {
        proj = cand;
        break;
      }
    }
  }
  if (!proj) return null;

  const { lawnX, cellW, boardToPx } = cppGetLayoutMetrics();
  const props = cppResolveSporeshroomProps(board, p, null);
  const rawNormLp = props.NormalLaunchProps || p.normalLaunchProps || {};
  proj._cppSporeConfigured = true;
  proj._sporeshroomSpawnId = proj._sporeshroomSpawnId || p.id;
  proj._normalLaunchProps = {
    lobHeight: Number(rawNormLp.LobHeight ?? rawNormLp.lobHeight ?? 300),
    lobHeightVar: Number(rawNormLp.LobHeightVariance ?? rawNormLp.lobHeightVar ?? 0.1),
    timeOfFlight: Number(rawNormLp.TimeOfFlight ?? rawNormLp.timeOfFlight ?? 1.2),
    timeOfFlightVar: Number(rawNormLp.TimeOfFlightVariance ?? rawNormLp.timeOfFlightVar ?? 0.1),
    fireOnlyForward: true,
  };
  const plantFootX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const minForwardX = plantFootX + 32.0 * boardToPx;
  if (typeof proj.targetX === "number" && proj.targetX < minForwardX) {
    proj.targetX = minForwardX;
  }
  return proj;
}

export function cppAttachSporeshroomHooks(board, p) {
  if (!p || p._cppSporeshroomHooksBound) return;
  Object.defineProperty(p, "_cppSporeshroomHooksBound", {
    value: true,
    configurable: true,
    enumerable: false,
    writable: true,
  });

  let pfElapsedVal = Number(p.pfElapsed || 0);
  Object.defineProperty(p, "pfElapsed", {
    configurable: true,
    enumerable: true,
    get() {
      return pfElapsedVal;
    },
    set(v) {
      pfElapsedVal = Number(v || 0);
      const fw = p.m_framework;
      if (!cppIsSporeshroomFramework(p, fw) || !fw._pfActive) return;
      const b = board || p.m_board || null;
      if (!b || Number(p.pfTimer || 0) <= 0) {
        fw._pfActive = false;
        return;
      }
      while (
        Array.isArray(fw._pfFireSchedule) &&
        fw._pfNextShotIdx < fw._pfFireSchedule.length &&
        pfElapsedVal >= fw._pfFireSchedule[fw._pfNextShotIdx] - 1e-6
      ) {
        fw._pfNextShotIdx += 1;
        fw.onPlantDying(b, true);
        if (!fw._pfActive || Number(p.pfTimer || 0) <= 0) {
          return;
        }
      }
      fw.fireAttack(b);
    },
  });

  let activeEvtVal = p._activeActionEvt || null;
  Object.defineProperty(p, "_activeActionEvt", {
    configurable: true,
    enumerable: true,
    get() {
      return activeEvtVal;
    },
    set(v) {
      const prev = activeEvtVal;
      activeEvtVal = v;
      const fw = p.m_framework;
      if (prev && v === null && cppIsSporeshroomFramework(p, fw) && !fw._pfActive) {
        const b = board || p.m_board || null;
        fw.onPlantDying(b, false);
      }
    },
  });

  let atkElapsedVal = Number(p.attackAnimElapsed || 0);
  Object.defineProperty(p, "attackAnimElapsed", {
    configurable: true,
    enumerable: true,
    get() {
      return atkElapsedVal;
    },
    set(v) {
      atkElapsedVal = Number(v || 0);
      const fw = p.m_framework;
      if (!cppIsSporeshroomFramework(p, fw) || fw._pfActive) return;
      const b = board || p.m_board || null;
      if (b && Array.isArray(b.projectiles)) {
        for (let i = b.projectiles.length - 1; i >= 0; i--) {
          const pr = b.projectiles[i];
          if (pr && pr.ownerPlant === p && !pr._isPfShot && !pr._cppSporeConfigured) {
            fw.onPlantDying(b, false, pr);
            break;
          }
        }
      }
    },
  });
}

export class PlantSporeshroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243a9e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSporeshroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sporeshroom"],
    referencedClipsAndEvents: [
      "plantfood",
      "grow",
    ],
  });

  constructor(plantEntity, className = "PlantSporeshroom") {
    super(plantEntity, className);
    this.m_pfTargetedEntities = new Set();
    this.m_pfCurrentTarget = null;
    this._pfActive = false;
    this._pfFireSchedule = [];
    this._pfNextShotIdx = 0;
    if (plantEntity) {
      cppAttachSporeshroomHooks(plantEntity.m_board || null, plantEntity);
    }
  }

  // PlantSporeshroom::vfunc_18 @ 0xe41094
  onPlantDying(board = null, forcePf = null, explicitProj = null) {
    // 0xe41094: checks PlantFramework::vfunc_39 (is Plant Food active); dispatches to sub_e410d4 (0xe410d4) during Plant Food
    // to launch MegaSporeshroomDefault at m_pfCurrentTarget, or sub_e41344 (0xe41344) for normal SporeshroomDefault lobbed attack.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return null;

    cppAttachSporeshroomHooks(b, p);
    const isPf = forcePf !== null ? Boolean(forcePf) : Boolean(this._pfActive || Number(p.pfTimer || 0) > 0);
    if (isPf) {
      return cppLaunchPlantFoodMegaSpore(this, b, p);
    }
    return cppConfigureNormalSporeProjectile(b, p, explicitProj);
  }

  // PlantSporeshroom::vfunc_38 @ 0xe41054
  fireAttack(board = null) {
    // 0xe41054: checks sub_5d8abc(this + 40) on m_pfCurrentTarget each Plant Food tick; if m_pfCurrentTarget is null or dead,
    // invokes PlantFramework::vfunc_42 (0x7c8cc4) to terminate Plant Food immediately.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    if (cppIsTargetEntityAlive(b, this.m_pfCurrentTarget)) {
      return 1;
    }

    this._pfActive = false;
    this._pfFireSchedule = [];
    this._pfNextShotIdx = 0;
    this.m_pfCurrentTarget = null;
    p.pfTimer = 0;
    p._pfClipSeq = null;
    return 0;
  }

  // PlantSporeshroom::vfunc_40 @ 0xe40cf4
  isInstantOrSingleUsePlant(board = null) {
    // 0xe40cf4: queries board targets via PlantFramework::vfunc_20(1, 0) and returns true iff at least one target exists.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!b) return 0;
    const { zombies, grids } = cppCollectEligibleBoardTargets(b, null);
    return (zombies.length > 0 || grids.length > 0) ? 1 : 0;
  }

  // PlantSporeshroom::vfunc_41 @ 0xe40d98
  activatePlantFood(board = null, ctx = {}) {
    // 0xe40d98: calls base PlantFramework::vfunc_41 (0x7c8834 -> PlantAnimRig::vfunc_22 @ 0x5c7744 with PlantFoodPlayCount = 2
    // on 82-frame "plantfood" clip), clears m_pfTargetedEntities, and acquires initial m_pfCurrentTarget via sub_e40e40 (0xe40e40).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    cppAttachSporeshroomHooks(b, p);
    if (!this.isInstantOrSingleUsePlant(b)) {
      return false;
    }

    const props = cppResolveSporeshroomProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    this.m_pfTargetedEntities = new Set();
    this.m_pfCurrentTarget = cppSelectNextPlantFoodTarget(this, b);
    if (!this.m_pfCurrentTarget) {
      return false;
    }

    // PLANTPROPERTIES.json SporeshroomDefault PlantFoodPlayCount = 2 on 82f "plantfood" clip (use_action @ frames 29, 42, 55)
    const playCount = Math.max(1, Math.round(Number(props.PlantFoodPlayCount ?? 2)));
    const oneLoopDur = (rigApi && pam && pam.clips && pam.clips.plantfood && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 82.0 / 30.0)
      : (82.0 / 30.0);

    const rawEvts = (rigApi && pam && typeof rigApi.getClipCommandEvents === "function")
      ? (rigApi.getClipCommandEvents(pam, "plantfood", p) || [])
          .filter((e) => String((e && e.cmd) || "").toLowerCase() === "use_action")
          .map((e) => Math.max(0, Number(e.timeSec || 0)))
          .sort((a, b) => a - b)
      : [];
    const dedupTimes = [];
    for (let i = 0; i < rawEvts.length; i++) {
      if (dedupTimes.length === 0 || Math.abs(rawEvts[i] - dedupTimes[dedupTimes.length - 1]) > 0.03) {
        dedupTimes.push(rawEvts[i]);
      }
    }
    const loopSwingTimes = dedupTimes.length >= 3
      ? [dedupTimes[0], dedupTimes[1], dedupTimes[2]]
      : [29.0 / 30.0, 42.0 / 30.0, 55.0 / 30.0];

    const schedule = [];
    for (let lp = 0; lp < playCount; lp++) {
      const baseOff = lp * oneLoopDur;
      for (let si = 0; si < loopSwingTimes.length; si++) {
        schedule.push(baseOff + loopSwingTimes[si]);
      }
    }

    const totalDur = playCount * oneLoopDur;
    this._pfFireSchedule = schedule;
    this._pfNextShotIdx = 0;
    this._pfActive = true;

    p._threePhasePfSeq = null;
    p._pfClipSeq = [{ clip: "plantfood", dur: totalDur, oneLoopDur, loop: true }];
    p.pfElapsed = 0;
    p.pfTimer = totalDur;
    p.pendingShotTimer = -1;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    return true;
  }

  // PlantSporeshroom::vfunc_96 @ 0xe41ee8
  syncPlantAnimRigClips(clipName = "", board = null) {
    // 0xe41ee8: compares finished clip name against "grow" (0x256a130); when a spore-spawned Sporeshroom finishes "grow",
    // invokes PlantAnimRig::vfunc_33 (0x5c5b08) to transition into resting idle.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p) return 0;
    cppAttachSporeshroomHooks(b, p);
    if (String(clipName || "").toLowerCase() === "grow") {
      p.spawnAnimClip = null;
      p.spawnAnimTimer = 0;
      p.spawnAnimElapsed = 0;
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSporeshroom } }]);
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
