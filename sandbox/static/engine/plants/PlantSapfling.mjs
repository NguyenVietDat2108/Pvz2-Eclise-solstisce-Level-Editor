/**
 * PlantSapfling.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSapfling.
 * RTTI Inheritance: PlantSapfling -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24647a8 (121 virtual slots)
 * Bound Solstice Entities: sapfling, custom_sapfling
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantSapfling extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24647a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSapfling", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sapfling", "custom_sapfling"],
    referencedClipsAndEvents: ["SapflingProjectile"],
  });

  constructor(plant) {
    super(plant);
    this._lastWeaponTarget = null;
  }

  // sub_ee4e10 @ 0xee4e10: resolve SapflingProps from m_plant (+0x110)
  resolveResolveSapflingPropsPlant(tierProps = null) {
    if (tierProps && typeof tierProps === "object") return tierProps;
    const p = this.m_plant || this;
    return (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_ee52dc @ 0xee52dc: spawn PlantFood SapflingProjectile via sub_1276144 and configure PlantfoodLaunchProps (+0x238) via sub_ca2ae4
  resolveSpawnPlantFoodSapflingProjectile(board, targetPos600) {
    const p = this.m_plant || this;
    const props = this.resolveResolveSapflingPropsPlant();
    const tx = Number((targetPos600 && targetPos600.x) ?? 520.0);
    const ty = Number((targetPos600 && targetPos600.y) ?? 222.0);
    const tz = Number((targetPos600 && targetPos600.z) ?? 0.0);
    const proj = this.firePlantProjectileAt(p, null, 1);
    proj.projFlags = 4096;
    this.invokeSetupLob(proj, props.PlantfoodLaunchProps || null);
    proj.targetX = tx;
    proj.targetY = ty;
    proj.targetZ = tz;
    if (board && Array.isArray(board._sapflingPfLog)) {
      board._sapflingPfLog.push(proj);
    }
    return proj;
  }

  // sub_ce4d8c @ 0xce4d8c: resolve global Board instance
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_aa3074 @ 0xaa3074: check if grid cell is plantable (not open plankless water)
  resolveCheckGridCell(board, col, _row) {
    return !(board && typeof board.tideCol === "number" && col >= board.tideCol);
  }

  // sub_9bcc84 @ 0x9bcc84: append cell entry to candidate cell vector
  resolveBccAppendUnique(list, cell) {
    list.push(cell);
    return list.length;
  }

  // sub_c36fe4 @ 0xc36fe4: return board zombie list
  isZombieEntityInstance(board) {
    return (board && Array.isArray(board.zombies)) ? board.zombies : [];
  }

  // sub_7c7d94 @ 0x7c7d94: MT19937 uniform Fisher-Yates shuffle on zombie candidates
  resolveMTUniformFisher(arr) {
    for (let i = arr.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = arr[i];
      arr[i] = arr[j];
      arr[j] = tmp;
    }
    return arr;
  }

  // sub_9b1718 @ 0x9b1718: convert 600p board coords to grid cell {col, row}
  resolveConvertWorldBoard(x, y) {
    return {
      col: Math.floor((Number(x) - 200.0) / 64.0),
      row: Math.floor((Number(y) - 160.0) / 76.0),
    };
  }

  // sub_b043cc @ 0xb043cc: MT19937 uniform Fisher-Yates shuffle on free lawn cells
  resolveUniformFisherYates(arr) {
    for (let i = arr.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = arr[i];
      arr[i] = arr[j];
      arr[j] = tmp;
    }
    return arr;
  }

  // sub_1276144 @ 0x1276144: spawn SapflingProjectile descriptor
  firePlantProjectileAt(plant, target = null, actionIdx = 0) {
    const p = plant || this.m_plant || this;
    return {
      objclass: "SapflingProjectile",
      plant: p,
      target: target || null,
      actionIndex: Number(actionIdx) || 0,
    };
  }

  // sub_5d8abc @ 0x5d8abc: resolve non-null target weak handle
  resolveWeakPtr(ref) {
    return ref !== null && ref !== undefined ? ref : null;
  }

  // sub_ca2ae4 @ 0xca2ae4: apply LaunchProps onto projectile
  invokeSetupLob(proj, launchProps) {
    if (proj && typeof proj === "object") {
      proj.launchProps = launchProps || null;
    }
    return proj;
  }

  // sub_c3e430 @ 0xc3e430: check elevated/flying zombie flag (bit 6 at +0x170)
  updateCactusInternal(z) {
    return Boolean(z && (z.flying || z.isSpawnedFlying));
  }

  // sub_c4f7a0 @ 0xc4f7a0: check swimming/water zombie
  resolveCheckSwimmingWater(z, board) {
    if (!z || !board || typeof board.tideCol !== "number") return false;
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    return board.tideCol < COLS && typeof z.x === "number" && z.x >= LAWN_X + board.tideCol * CELL_W;
  }

  // sub_1366e28 @ 0x1366e28: evaluate TargetableZombieTypes filter list
  evaluateClassRestrictionSetZombieTrapUseExcludelist(board, spec, zombie) {
    if (spec && board && typeof board._h2_evalListSpec === "function") {
      return Boolean(board._h2_evalListSpec(spec, [zombie.id, zombie.typeName], zombie.classChain));
    }
    return true;
  }

  // vfunc_16 @ 0xee5480 — LaunchPlantFoodPineconeVolley (slot 16 override invoked during PlantFood)
  setupPlantAnimRig(board = null) {
    const b = this.getActiveBoard(board);
    const props = this.resolveResolveSapflingPropsPlant();
    const pineconeCount = Math.max(1, Math.round(Number(props.PlantfoodPineconeCount ?? 4)));
    const freeCells = [];
    for (let col = 0; col < 9; col++) {
      for (let row = 0; row < 5; row++) {
        if (this.resolveCheckGridCell(b, col, row)) {
          this.resolveBccAppendUnique(freeCells, { col, row });
        }
      }
    }
    const candidates = this.isZombieEntityInstance(b).filter((z) => this.canTriggerAbilityNow(z, b)).slice();
    this.resolveMTUniformFisher(candidates);
    const spawned = [];
    for (let zi = 0; zi < candidates.length && spawned.length < pineconeCount; zi++) {
      const z = candidates[zi];
      const zx = typeof z.posX === "number" ? z.posX : 520.0;
      const zy = typeof z.posY === "number" ? z.posY : (222.0 + Number(z.row || 0) * 76.0);
      const cell = this.resolveConvertWorldBoard(zx, zy);
      const cellIdx = freeCells.findIndex((c) => c.col === cell.col && c.row === cell.row);
      if (cellIdx !== -1) {
        freeCells.splice(cellIdx, 1);
        spawned.push(this.resolveSpawnPlantFoodSapflingProjectile(b, { x: zx, y: zy, z: 0.0 }));
      }
    }
    this.resolveUniformFisherYates(freeCells);
    const remNeeded = pineconeCount - spawned.length;
    for (let k = 0; k < remNeeded && k < freeCells.length; k++) {
      const c = freeCells[k];
      spawned.push(this.resolveSpawnPlantFoodSapflingProjectile(b, { x: c.col * 64.0 + 232.0, y: c.row * 76.0 + 222.0, z: 0.0 }));
    }
    return spawned;
  }

  // vfunc_18 @ 0xee4f6c — SpawnSapflingProjectile (slot 18 override)
  // If PlantFood is active (vfunc_39), delegates to setupPlantAnimRig (vfunc_16) and returns null;
  // otherwise spawns "SapflingProjectile" via sub_1276144, resolves target via sub_5d8abc, shifts aim left by
  // AmountToAimLeftOfZombie (+0x1c8, sub_ee4e10) * -64.0 BU, and configures NormalLaunchProps (+0x1f8) via sub_ca2ae4.
  onPlantDying(target = null, actionIdx = 0) {
    const p = this.m_plant || this;
    const isPf = typeof this.isPlantFoodActive === "function"
      ? Boolean(this.isPlantFoodActive())
      : Boolean((p && p.pfTimer > 0) || (p && p.m_state === 5));
    if (isPf) {
      this.setupPlantAnimRig(p && p.m_board);
      return null;
    }
    const props = this.resolveResolveSapflingPropsPlant();
    const plantX = (p && typeof p.posX === "number") ? p.posX : (232.0 + Number((p && p.col) || 0) * 64.0);
    const plantY = (p && typeof p.posY === "number") ? p.posY : (222.0 + Number((p && p.row) || 0) * 76.0);
    let aimX = plantX + 600.0;
    let aimY = plantY;
    const tgt = this.resolveWeakPtr(target);
    if (tgt) {
      const aimLeft = Number(props.AmountToAimLeftOfZombie ?? 0.33);
      const tx = typeof tgt.posX === "number" ? tgt.posX : Number(tgt.x || (plantX + 256.0));
      const ty = typeof tgt.posY === "number" ? tgt.posY : plantY;
      aimX = tx + aimLeft * -64.0;
      if (aimX < plantX) aimX = plantX + 32.0;
      aimY = ty;
    }
    const proj = this.firePlantProjectileAt(p, tgt, actionIdx);
    this.invokeSetupLob(proj, props.NormalLaunchProps || null);
    proj.targetX = aimX;
    proj.targetY = aimY;
    proj.targetZ = 0.0;
    return proj;
  }

  // vfunc_24 @ 0x101c0d4 — ClearSecondaryWeaponTarget (initializes out RtWeakPtr to null)
  executeWeaponActions(sret = null) {
    this._lastWeaponTarget = null;
    if (sret && typeof sret === "object") {
      sret.ptr = null;
      return sret;
    }
    return this._lastWeaponTarget;
  }

  // vfunc_40 @ 0xee4dac — CanReceivePlantFood (returns constant 1)
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_110 @ 0xee4db4 — CanTargetZombieForSap
  // Rejects elevated/flying zombies (sub_c3e430) and swimming/water zombies (sub_c4f7a0),
  // then evaluates SapflingProps::TargetableZombieTypes (+0x1d0, sub_ee4e10) via sub_1366e28.
  canTriggerAbilityNow(zombie, board = null) {
    if (!zombie || zombie.hp <= 0 || zombie.hypnotized || zombie.bleedingOut) return false;
    if (this.updateCactusInternal(zombie)) return false;
    const b = this.getActiveBoard(board);
    if (this.resolveCheckSwimmingWater(zombie, b)) return false;
    const props = this.resolveResolveSapflingPropsPlant();
    return this.evaluateClassRestrictionSetZombieTrapUseExcludelist(b, props.TargetableZombieTypes, zombie);
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, fwChain, tierProps, cx } = ctx;
    const bpxYLob = CELL_H / 76.0;
    const lobFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfActLob = (p.actions && p.actions[1]) || null;
    const pfSpecLob = (pfActLob && pfActLob.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSoLob = (pfActLob && pfActLob.SpawnOffset)
      ? [Number(pfActLob.SpawnOffset.x ?? 0), Number(pfActLob.SpawnOffset.y ?? -40)]
      : ((pfSpecLob && pfSpecLob.spawnOffset) || [0, -40]);
    const sxLob = cx + pfSoLob[0] * BOARD_TO_PX;
    const startZLob = Math.max(0, -pfSoLob[1]) * bpxYLob;
    if (board._h2_hasItem(fwChain, "PlantPepperpult") && prof && prof.warmingPf) {
      p._warmPulseTimer = Math.max(0.05, Number(prof.warmingPf.PulseInitialDelay ?? 0.5));
    }
    const totalCntLob = Math.max(
      1,
      Math.round(Number(tierProps.PlantfoodProjectilesToFire || tierProps.PlantfoodPineconeCount || tierProps.PlantfoodTurkeysToLaunch || 6))
    );
    const hasStartLoopEnd = Boolean(pam && pam.clips && pam.clips.plantfood_start && pam.clips.plantfood_loop);
    let fireDelayBase = 0.4;
    if (hasStartLoopEnd && rigApi) {
      const stDurL = rigApi.getClipDuration(pam, "plantfood_start", 0.8);
      const lpDurL = Math.max(0.1, rigApi.getClipDuration(pam, "plantfood_loop", 0.35));
      const enDurL = rigApi.getClipDuration(pam, "plantfood_end", 0.9);
      const loopsL = board._h2_hasItem(fwChain, "PlantTurkeypult") ? totalCntLob : Math.max(1, Math.min(6, Math.ceil(totalCntLob / 4)));
      const loopTotalDurL = loopsL * lpDurL;
      p.pfTimer = stDurL + loopTotalDurL + enDurL;
      p.pfAnimClip = "plantfood_start";
      p.pfAnimTime = 0;
      p.lobStartLoopEndPfState = {
        startDur: stDurL,
        oneLoopDur: lpDurL,
        loopTotalDur: loopTotalDurL,
        endDur: enDurL,
        elapsed: 0,
      };
      fireDelayBase = stDurL;
    } else if (rigApi && pam) {
      const pfClipDurLob = rigApi.getClipDuration(pam, "plantfood", board._h2_hasItem(fwChain, "PlantPepperpult") ? (109.0 / 30.0) : 2.5);
      p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurLob, loop: false }];
      p.pfTimer = pfClipDurLob;
      p.pfElapsed = 0;
      fireDelayBase = rigApi.getClipEventTime ? (rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 0.6) || 0.6) : 0.6;
    }
    const pfSplashLob = (prof && prof.floatStats && typeof prof.floatStats.ActionSplashDamagePF === "number")
      ? Number(prof.floatStats.ActionSplashDamagePF)
      : ((pfActLob && typeof (pfActLob.SplashDamagePF ?? pfActLob.SplashDamage) === "number")
          ? Number(pfActLob.SplashDamagePF ?? pfActLob.SplashDamage)
          : (pfSpecLob && typeof pfSpecLob.splashDamage === "number" ? pfSpecLob.splashDamage : undefined));
    const pfBaseDmgLob = (pfActLob && typeof (pfActLob.DamagePF ?? pfActLob.Damage) === "number")
      ? Number(pfActLob.DamagePF ?? pfActLob.Damage)
      : (pfSpecLob && typeof pfSpecLob.baseDamage === "number" ? pfSpecLob.baseDamage : 0);
    const isPepperPf = board._h2_hasItem(fwChain, "PlantPepperpult");
    const pepperFireSlots = [35.0 / 30.0, 50.0 / 30.0, 67.0 / 30.0, 72.0 / 30.0];
    for (let k = 0; k < totalCntLob; k++) {
      const stepDelayL = isPepperPf
        ? (k < pepperFireSlots.length ? pepperFireSlots[k] : (67.0 / 30.0 + (k - 2) * 0.12))
        : (fireDelayBase + k * (board._h2_hasItem(fwChain, "PlantSapfling") ? 0.05 : 0.14));
      board.pendingAmbushActions.push({
        rem: stepDelayL,
        fn: () => {
          if (!board._h2_hasItem(board.plants, p) || !pfSpecLob) return;
          const isSapPf = board._h2_hasItem(fwChain, "PlantSapfling");
          const sapExclSpec = isSapPf ? (tierProps.TargetableZombieTypes || null) : null;
          const liveZ = board.zombies.filter((z) => {
            if (!z || z.hp <= 0 || z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.row < 0 || z.row >= ROWS) return false;
            if (isSapPf && (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle)) return false;
            if (sapExclSpec && !board._h2_evalListSpec(sapExclSpec, [z.id, z.typeName], z.classChain)) return false;
            return true;
          });
          const liveG = isSapPf
            ? []
            : board.gridItems
                .filter((g) => g && g.destructible && g.hp > 0)
                .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row, speed: 0, eating: true }));
          const sapLawnGrid = [];
          if (isSapPf) {
            for (let gc = 1; gc < COLS; gc++) {
              for (let gr = 0; gr < ROWS; gr++) {
                sapLawnGrid.push({ isGridTarget: true, x: LAWN_X + (gc + 0.5) * CELL_W, row: gr, speed: 0, eating: true });
              }
            }
          }
          const poolL = isSapPf
            ? (k < liveZ.length ? [liveZ[k]] : sapLawnGrid)
            : [...liveZ, ...liveG];
          const nextColPp = p.col + 1;
          const clampedNextCol = nextColPp < COLS ? nextColPp : (COLS - 1);
          const minForwardCol = board._h2_hasItem(fwChain, "PlantPepperpult") ? clampedNextCol : 1;
          const fallbackCol = minForwardCol + (k % Math.max(1, COLS - minForwardCol));
          const tgtL = poolL.length
            ? poolL[k % poolL.length]
            : { isGridTarget: true, x: LAWN_X + (fallbackCol + 0.5) * CELL_W, row: k % ROWS, speed: 0, eating: true };
          const pepperLpOverride = isPepperPf
            ? { lobHeight: 560, lobHeightVar: 0.06, timeOfFlight: 1.55, timeOfFlightVar: 0.06, fireOnlyForward: false, _isHighMortarPf: true }
            : (p.pfLaunchProps || (prof && prof.pfLaunchProps));
          const shotSpecL = Object.assign({}, pfSpecLob, {
            baseDamage: pfBaseDmgLob,
            _zHeight: isPepperPf ? Math.max(startZLob, 68.0 * bpxYLob) : startZLob,
            _launchProps: pepperLpOverride,
            _isPfShot: true,
          });
          if (typeof pfSplashLob === "number") shotSpecL.splashDamage = pfSplashLob;
          const prL = board._makeProjectileFromPlant(p, sxLob, lobFootY, tgtL.row, 300, 0, 1.0, shotSpecL, tgtL);
          board.projectiles.push(prL);
        },
      });
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantSapfling", PlantSapfling, "PlantFramework", PlantSapfling.binaryMetadata);
export default PlantSapfling;
