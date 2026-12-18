// PlantButtercup.mjs
// Pure ES6 implementation of libPVZ2.so PlantButtercup.
// RTTI Inheritance: PlantButtercup -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: buttercup

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveButtercupPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetButtercupLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY };
}

function cppResolveButtercupProps(board, p, prof = null, tierProps = null) {
  // sub_1004090 (0x1004090): rt_dynamic_cast<ButtercupProps>(m_plant->m_propertySheet)
  let resolvedProf = prof;
  if (!resolvedProf && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = p.plantCat || board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || (p && p.obb && p.obb.props && p.obb.props.objdata)
    || {};
  return { prof: resolvedProf, tierProps: props };
}

function cppIsButtercupBoosted(p) {
  // sub_1271f48 (0x1271f48): checks active Plant Food or First-Strike boost state on Plant
  return Boolean(p && ((p.pfTimer || 0) > 0 || p._firstStrikeActive));
}

function cppIsCellBlockedForButtercup(board, col, row) {
  // sub_aa3074 (0xaa3074) & grid type check in 0x1004ac8: exclude unplantable open-water cells (tideCol without pad)
  if (!board) return false;
  if (typeof board.tideCol === "number" && col >= board.tideCol) {
    const hasPad = Array.isArray(board.plants) && board.plants.some((op) => op && op.col === col && op.row === row && op.isPad);
    if (!hasPad) return true;
  }
  return false;
}

function cppSampleLaunchTiming(launchSpec, defaultLobHeight = 350.0, defaultFlightTime = 1.2) {
  // sub_ca2ae4 (0xca2ae4): samples LobHeight +/- LobHeightVariance and TimeOfFlight +/- TimeOfFlightVariance
  const baseLob = Number((launchSpec && (launchSpec.LobHeight ?? launchSpec.lobHeight)) ?? defaultLobHeight);
  const lobVar = Number((launchSpec && (launchSpec.LobHeightVariance ?? launchSpec.lobHeightVariance)) ?? 0);
  const baseTof = Number((launchSpec && (launchSpec.TimeOfFlight ?? launchSpec.timeOfFlight)) ?? defaultFlightTime);
  const tofVar = Number((launchSpec && (launchSpec.TimeOfFlightVariance ?? launchSpec.timeOfFlightVariance)) ?? 0);
  // sub_ca2ae4 @ 0xca2ae4: RNG variance sampling for lob apex height and time of flight
  const lobMult = lobVar > 0 ? Math.max(0.25, 1.0 + (Math.random() * 2.0 - 1.0) * Math.min(0.75, lobVar * 0.5)) : 1.0;
  // sub_ca2ae4 @ 0xca2ae4: RNG variance sampling for time of flight
  const tofMult = tofVar > 0 ? Math.max(0.35, 1.0 + (Math.random() * 2.0 - 1.0) * tofVar) : 1.0;
  return {
    lobHeight: Math.max(80.0, baseLob * lobMult),
    timeOfFlight: Math.max(0.35, baseTof * tofMult),
    fireOnlyForward: false,
  };
}

function cppConfigureButtercupProjectile(self, board, pr, targetX, targetRow, lockedZombie, isPf, props) {
  // sub_100475c (0x100475c): configures ButtercupProjectile trajectory, m_butterLifetime (+0x180), m_butterConditionDuration (+0x184), and landing callback (+0x1b8)
  if (!pr) return null;
  pr.m_TargetPosition = { x: targetX, row: targetRow };
  pr.m_lockedZombie = lockedZombie || null;
  pr.m_butterLifetime = isPf
    ? Number(props.PFButterLifetime ?? 10.0)
    : Number(props.ButterLifetime ?? 5.0);
  pr.m_butterConditionDuration = isPf
    ? Number(props.PFButterConditionDuration ?? 10.0)
    : Number(props.ButterConditionDuration ?? 5.0);
  pr.m_ownerButtercup = self;
  self.ptr_30 = pr;
  self.ptr_38 = lockedZombie || null;
  self.ptr_40 = board || null;
  self.i32_48 = 1;
  return pr;
}

function cppSpawnButtercupPfShot(self, board, targetZ, dstX, dstRow, prof, tierProps) {
  // sub_10048fc (0x10048fc): spawns Actions[1] ButtercupPFProjectile with damage flag 0x1000 (plantfood_effect) and PlantfoodLaunchProps (+560)
  const p = cppResolveButtercupPlant(self);
  if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return null;
  const { prof: resolvedProf, tierProps: props } = cppResolveButtercupProps(board, p, prof, tierProps);
  const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY } = cppGetButtercupLayout();
  const bpxY = cellH / 76.0;
  const pfAct = (p.actions && p.actions[1]) || (resolvedProf && resolvedProf.actions && resolvedProf.actions[1]) || null;
  const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
  if (!pfSpec) return null;
  const pfDmg = Number((pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : 200));
  const pfSo = (pfAct && pfAct.SpawnOffset)
    ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
    : ((pfSpec && pfSpec.spawnOffset) || [0, -40]);
  const startZ = Math.max(0, -pfSo[1]) * bpxY;
  const cx = lawnX + (Number(p.col || 0) + 0.5) * cellW;
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  const launchProps = cppSampleLaunchTiming(props.PlantfoodLaunchProps || p.pfLaunchProps, 350.0, 1.2);
  const baseFlags = Array.isArray(pfSpec.damageFlags) ? [...pfSpec.damageFlags] : ["lobbed", "catapult"];
  if (!baseFlags.includes("plantfood_effect")) baseFlags.push("plantfood_effect");
  const shotSpec = Object.assign({}, pfSpec, {
    baseDamage: pfDmg,
    damageFlags: baseFlags,
    _forceLob: true,
    _zHeight: startZ,
    _launchProps: launchProps,
    _isPfShot: true,
  });
  const tgtObj = targetZ || { isGridTarget: true, x: dstX, row: dstRow, speed: 0, eating: true };
  const pr = board._makeProjectileFromPlant(p, cx + pfSo[0] * boardToPx, footY, dstRow, 300, 0, 1.0, shotSpec, tgtObj);
  pr.dmg = pfDmg;
  pr.isPfShot = true;
  pr.butterItemName = String(pfSpec.butterItemName || "plantfoodbutter");
  cppConfigureButtercupProjectile(self, board, pr, targetZ ? Number(targetZ.x || dstX) : dstX, dstRow, targetZ || null, true, props);
  if (Array.isArray(board.projectiles)) {
    board.projectiles.push(pr);
  }
  return pr;
}

function cppEnsurePlantButtercupState(self) {
  if (!self || (typeof self !== "object" && typeof self !== "function")) return;
  if (self.m_plant === undefined) self.m_plant = plantEntity || null;
  if (self._trackedZombies === undefined) self._trackedZombies = new Set();
  if (self.ptr_30 === undefined) self.ptr_30 = null;
  if (self.ptr_38 === undefined) self.ptr_38 = null;
  if (self.ptr_40 === undefined) self.ptr_40 = null;
  if (self.i32_48 === undefined) self.i32_48 = 0;
}

export class PlantButtercup extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486068",
    virtualSlotCount: 121,
    rttiChain: ["PlantButtercup", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["buttercup"],
    referencedClipsAndEvents: ["ButtercupProjectile"],
  });

  constructor(plantEntity, className = "PlantButtercup") {
    super(plantEntity, className);
    cppEnsurePlantButtercupState(this);
  }

  // PlantButtercup::vfunc_14 @ 0x10041ec
  cleanupPlantEffects(animRig = null) {
    cppEnsurePlantButtercupState(this);
    // 0x10041ec: invokes base PlantFramework::cleanupPlantEffects (0x7c9588) and binds PlantAnimRig_Buttercup event delegates via sub_5c70e8
    const p = cppResolveButtercupPlant(this);
    if (p) {
      p._buttercupRigBound = Boolean(animRig || true);
    }
    this.onPlantConditionChanged();
    return 0;
  }

  // PlantButtercup::vfunc_16 @ 0x1004ac8
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    cppEnsurePlantButtercupState(this);
    // 0x1004ac8: collects valid lawn cells at (p.col, p.row) and (col > p.col && |row - p.row| <= 1), shuffles via sub_b043cc, and lobs ButtercupPFProjectile via sub_10048fc
    const p = cppResolveButtercupPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!useBoard || !p) return 0;
    const { lawnX, cellW, cols, rows } = cppGetButtercupLayout();
    const pCol = Number(p.col || 0);
    const pRow = Math.round(Number((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : (p.row || 0)));

    const candidateCells = [];
    for (let col = 0; col < cols; col++) {
      for (let row = 0; row < rows; row++) {
        if (cppIsCellBlockedForButtercup(useBoard, col, row)) continue;
        const inCone = (col === pCol && row === pRow) || (col > pCol && Math.abs(row - pRow) <= 1);
        if (inCone) {
          candidateCells.push({ col, row });
        }
      }
    }

    // sub_b043cc @ 0xb043cc: Fisher-Yates shuffle over candidate target grid cells
    for (let i = candidateCells.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = candidateCells[i];
      candidateCells[i] = candidateCells[j];
      candidateCells[j] = tmp;
    }

    let launched = 0;
    const zombies = Array.isArray(useBoard.zombies) ? useBoard.zombies : [];
    for (let i = 0; i < candidateCells.length; i++) {
      const tc = candidateCells[i];
      const cellCenterX = lawnX + (tc.col + 0.5) * cellW;
      for (let zi = 0; zi < zombies.length; zi++) {
        const z = zombies[zi];
        if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
        if (Math.round(Number(z.row ?? -1)) !== tc.row) continue;
        const zCol = Math.floor((Number(z.x || 0) - lawnX) / cellW);
        if (zCol === tc.col) {
          if (cppSpawnButtercupPfShot(this, useBoard, z, Number(z.x || cellCenterX), tc.row, prof, tierProps)) {
            launched++;
          }
        }
      }
      if (cppSpawnButtercupPfShot(this, useBoard, null, cellCenterX, tc.row, prof, tierProps)) {
        launched++;
      }
    }
    return launched;
  }

  // PlantButtercup::vfunc_18 @ 0x1004490
  onPlantDying(targetZombie = null, actionIndex = 0, board = null) {
    cppEnsurePlantButtercupState(this);
    // 0x1004490: spawns Actions[actionIndex] ButtercupDefaultProjectile via sub_1276144, predicts zombie lead over TimeOfFlight shifted by AmountToAimLeftOfZombie * -64.0f, and configures lob via sub_100475c
    const p = cppResolveButtercupPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!p || !useBoard || !targetZombie) return null;
    if ((p.pfTimer || 0) > 0) return null;
    if (typeof useBoard._makeProjectileFromPlant !== "function") return null;

    const { prof, tierProps: props } = cppResolveButtercupProps(useBoard, p);
    const { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY } = cppGetButtercupLayout();
    const bpxY = cellH / 76.0;
    const useIdx = Math.max(0, Number(actionIndex || 0));
    const act = (p.actions && p.actions[useIdx]) || (prof && prof.actions && prof.actions[useIdx]) || (p.actions && p.actions[0]) || null;
    const spec = (act && act.projSpec) || p.projectileSpec;
    if (!spec) return null;

    const launchProps = cppSampleLaunchTiming(props.NormalLaunchProps || p.normalLaunchProps, 350.0, 1.2);
    const leadPxPerSec = typeof useBoard._estimateZombieLeadSpeedPx === "function"
      ? useBoard._estimateZombieLeadSpeedPx(targetZombie)
      : 0;
    const predictedX = Number(targetZombie.x || (lawnX + (Number(p.col || 0) + 0.5) * cellW)) - leadPxPerSec * launchProps.timeOfFlight;
    const aimLeftOffsetPx = Number(props.AmountToAimLeftOfZombie ?? 0.33) * cellW;
    let targetX = predictedX - aimLeftOffsetPx;
    let targetRow = Math.round(Number(targetZombie.row ?? p.row ?? 0));

    // sub_9b1718 (0x9b1718): if predicted aim cell falls off-grid (-1, -1), fall back to plant's own position
    const aimCol = Math.floor((targetX - lawnX) / cellW);
    if (aimCol < 0 || aimCol >= cols || targetRow < 0 || targetRow >= rows) {
      targetX = lawnX + (Number(p.col || 0) + 0.5) * cellW;
      targetRow = Math.round(Number(p.row || 0));
    }

    const so = (act && act.SpawnOffset)
      ? [Number(act.SpawnOffset.x ?? 15), Number(act.SpawnOffset.y ?? -95)]
      : ((spec && spec.spawnOffset) || [15, -95]);
    const footX = lawnX + (Number(p.col || 0) + 0.5) * cellW;
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const shotDmg = Number((act && act.Damage) ?? p.dmg ?? 100);
    const shotSpec = Object.assign({}, spec, {
      baseDamage: shotDmg,
      _forceLob: true,
      _zHeight: Math.max(0, -so[1]) * bpxY,
      _launchProps: launchProps,
    });
    const aimTarget = {
      isGridTarget: true,
      x: targetX,
      row: targetRow,
      visualRow: typeof targetZombie.visualRow === "number" ? targetZombie.visualRow : targetRow,
      speed: 0,
      eating: true,
    };
    const pr = useBoard._makeProjectileFromPlant(p, footX + so[0] * boardToPx, footY, targetRow, 0, 0, 1.0, shotSpec, aimTarget);
    pr.dmg = shotDmg;
    pr.butterItemName = String(spec.butterItemName || "butter");
    cppConfigureButtercupProjectile(this, useBoard, pr, targetX, targetRow, targetZombie, false, props);
    if (Array.isArray(useBoard.projectiles)) {
      useBoard.projectiles.push(pr);
    }
    return pr;
  }

  // PlantButtercup::vfunc_24 @ 0x102787c
  executeWeaponActions() {
    cppEnsurePlantButtercupState(this);
    // 0x102787c: initializes null RtWeakPtr (0x14d90dc) — Buttercup uses manual contact triggers rather than auto lane scanning
    return null;
  }

  // PlantButtercup::vfunc_30 @ 0x10048ec
  onPlantConditionChanged() {
    cppEnsurePlantButtercupState(this);
    // 0x10048ec: clears in-flight projectile callback fields (+0x30, +0x38, +0x40, +0x48)
    this.ptr_30 = null;
    this.ptr_38 = null;
    this.i32_48 = 0;
    this.ptr_40 = null;
  }

  // PlantButtercup::vfunc_31 @ 0x10053f8
  stopPlantLoopingAudio(_arg1 = null, attacker = null, board = null) {
    cppEnsurePlantButtercupState(this);
    // 0x10053f8: validates Zombie attacker via canTriggerAbilityNow and dispatches setupPlantAnimRig (if boosted) or onPlantDying(attacker, 0)
    const p = cppResolveButtercupPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (attacker && this.canTriggerAbilityNow(attacker, useBoard)) {
      if (p) p._activeActionIdx = 0;
      const res = cppIsButtercupBoosted(p)
        ? this.setupPlantAnimRig(useBoard)
        : this.onPlantDying(attacker, 0, useBoard);
      if (p) p._activeActionIdx = -1;
      return res;
    }
    return 0;
  }

  // PlantButtercup::vfunc_40 @ 0x1003f20
  isInstantOrSingleUsePlant() {
    cppEnsurePlantButtercupState(this);
    // 0x1003f20: mov w0, #1; ret (Buttercup accepts Plant Food)
    return 1;
  }

  // PlantButtercup::vfunc_77 @ 0x1004f78
  getWeaponSpawnOffset(damageInfo = null, board = null) {
    cppEnsurePlantButtercupState(this);
    // 0x1004f78: reacts to incoming Zombie DamageInfo (eat/crush mask 0x50000 -> track & trigger attack anim; crush bit 19 / fatal bit 0 -> launch butter)
    const p = cppResolveButtercupPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    let attacker = damageInfo && (damageInfo.attacker || damageInfo.instigator || null);
    const flags = Number((damageInfo && damageInfo.flags) || 0);
    if (attacker && this.canTriggerAbilityNow(attacker, useBoard)) {
      if ((flags & 0x50000) !== 0) {
        this._trackedZombies.add(attacker);
        if (useBoard && p && typeof useBoard._triggerPlantAttackAnim === "function") {
          useBoard._triggerPlantAttackAnim(p, 1.0, "attack");
        }
      }
      if ((flags & 0x80000) !== 0) {
        this._trackedZombies.add(attacker);
        // sub_bc1444 (0xbc1444): if crushed by ZombiePirateBarrel, redirect butter counterattack onto its barrel pusher (+1104)
        if (attacker.isBarrel && attacker.barrelPusher) {
          attacker = attacker.barrelPusher;
        }
        if (attacker) {
          if (p) p._activeActionIdx = 0;
          if (cppIsButtercupBoosted(p)) this.setupPlantAnimRig(useBoard);
          else this.onPlantDying(attacker, 0, useBoard);
          if (p) p._activeActionIdx = -1;
        }
      }
      if (attacker && (flags & 1) !== 0) {
        if (p) p._activeActionIdx = 0;
        if (cppIsButtercupBoosted(p)) this.setupPlantAnimRig(useBoard);
        else this.onPlantDying(attacker, 0, useBoard);
        if (p) p._activeActionIdx = -1;
      }
    }
    return { x: 15, y: -95 };
  }

  // PlantButtercup::vfunc_81 @ 0x100532c
  isPlantIncapacitated(attacker = null, board = null) {
    cppEnsurePlantButtercupState(this);
    // 0x100532c: fires reactive butter if Zombie attacker passes canTriggerAbilityNow, then delegates to PlantFramework::isPlantIncapacitated (0x7c8e18)
    const p = cppResolveButtercupPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (attacker && this.canTriggerAbilityNow(attacker, useBoard)) {
      if (p) p._activeActionIdx = 0;
      if (cppIsButtercupBoosted(p)) this.setupPlantAnimRig(useBoard);
      else this.onPlantDying(attacker, 0, useBoard);
      if (p) p._activeActionIdx = -1;
    }
    return Boolean(p && (p.sheepedBy || (p.frostStage || 0) >= 3));
  }

  // PlantButtercup::vfunc_84 @ 0x10054bc
  canPlantPerformAttackNow(attacker = null, board = null) {
    cppEnsurePlantButtercupState(this);
    // 0x10054bc: records eligible attacker into tracked vector (+0x10) and initiates attack animation
    const p = cppResolveButtercupPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (attacker && this.canTriggerAbilityNow(attacker, useBoard)) {
      this._trackedZombies.add(attacker);
      if (useBoard && p && typeof useBoard._triggerPlantAttackAnim === "function") {
        useBoard._triggerPlantAttackAnim(p, 1.0, "attack");
      }
    }
    return 0;
  }

  // PlantButtercup::vfunc_85 @ 0x10055d0
  onWeaponProjectileSpawned(attacker = null, board = null) {
    cppEnsurePlantButtercupState(this);
    // 0x10055d0: fires setupPlantAnimRig (if boosted) or onPlantDying(attacker, 0) when attacker passes canTriggerAbilityNow
    const p = cppResolveButtercupPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (attacker && this.canTriggerAbilityNow(attacker, useBoard)) {
      if (p) p._activeActionIdx = 0;
      if (cppIsButtercupBoosted(p)) this.setupPlantAnimRig(useBoard);
      else this.onPlantDying(attacker, 0, useBoard);
      if (p) p._activeActionIdx = -1;
    }
    return 0;
  }

  // PlantButtercup::vfunc_110 @ 0x1003f28
  canTriggerAbilityNow(zombie = null, board = null) {
    cppEnsurePlantButtercupState(this);
    // 0x1003f28: rejects tracked zombies, same-team/hypnotized, ZombiesExcludeList (+456), dead/dying, frozen (1), stunned/buttered (2), hypnotized (23), and flying zombies
    const p = cppResolveButtercupPlant(this);
    const useBoard = board || (p && p.m_board) || null;
    if (!zombie || !p) return 0;
    if (this._trackedZombies.has(zombie)) return 0;
    if (zombie.hypnotized || zombie.isUnderDancerPiano) return 0;
    if (Number(zombie.hp || 0) <= 0 || zombie.bleedingOut || zombie.mowedDown) return 0;
    if (zombie.flying || zombie.isSpawnedFlying) return 0;

    const ct = zombie.condTimers || {};
    if ((ct.freeze || 0) > 0 || (ct.stun || 0) > 0 || (ct.butter || 0) > 0) return 0;

    const { tierProps: props } = cppResolveButtercupProps(useBoard, p);
    const excl = props.ZombiesExcludeList || null;
    if (excl && useBoard) {
      const zm = typeof useBoard._h4_getZombieMeta === "function" ? useBoard._h4_getZombieMeta(zombie) : null;
      const zChain = (zm && zm.classChain) || zombie.classChain || [];
      if (typeof useBoard._h4_evalRestrictionSet === "function") {
        // _h4_evalRestrictionSet returns true if allowed by excludelist
        if (!useBoard._h4_evalRestrictionSet(excl, [zombie.id, zombie.typeName], zChain)) return 0;
      } else if (typeof useBoard._h2_evalListSpec === "function") {
        if (!useBoard._h2_evalListSpec(excl, [zombie.id, zombie.typeName], zChain)) return 0;
      }
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantButtercup } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
