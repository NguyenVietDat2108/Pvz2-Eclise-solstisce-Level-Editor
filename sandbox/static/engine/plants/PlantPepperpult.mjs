/**
 * PlantPepperpult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPepperpult.
 * RTTI Inheritance: PlantPepperpult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2456a08 (121 virtual slots)
 * Bound Solstice Entities: pepperpult, pepperpult_1
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PepperpultProps {
  constructor() {
    this.ProjectileTimeOfFlight = 1.2;
    this.ProjectileLobHeight = 350.0;
    this.PlantfoodProjectilesToFire = 4;
  }
}

export class PlantPepperpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456a08",
    virtualSlotCount: 121,
    rttiChain: ["PlantPepperpult","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["pepperpult","pepperpult_1"],
    referencedClipsAndEvents: ["WarmingRadius","Play_Pepperpult_Throw"],
  });

  constructor(plant) {
    super(plant);
    this.m_warmingRadius = null;
    this.m_targetedBoardEntities = [];
    this.m_timesSpecialFired = 0;
  }

  // helper @ 0xe7273c: resolve PepperpultProps sheet from m_plant (+0x98)
  resolvePepperpultPropsPlant(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function"
      ? b._h4_getPlantTierProps(p)
      : ((p && p.props) || null);
    return Object.assign(new PepperpultProps(), tierProps || {});
  }

  // sub_e7231c @ 0xe7231c: attach ComponentWarmingRadius ("WarmingRadius") using PowerPropertySheet context 0 (Normal) or 1 (Plantfood)
  resolveAttachComponentWarmingRadiusWarmingRadius(contextIndex = 0) {
    const existing = this.resolveWeakPtr(this.m_warmingRadius);
    const comp = existing || this.allocatePlantRadiusComponent("WarmingRadius", this.m_plant, "WarmingRadius");
    const radProps = this.bindPlantPowerRadiusProps(this.resolvePepperpultPropsPlant(), contextIndex, 1);
    radProps.powerSheetClass = "PowerPropertySheet";
    this.applyPlantRadiusComponentProps(comp, radProps);
    comp.contextIndex = contextIndex;
    this.m_warmingRadius = comp;
    if (this.m_plant) {
      this.m_plant._warmingContext = contextIndex;
    }
    return comp;
  }

  // helper @ 0xe72898: configure lobbed PultProjectile flight time, apex height, and variance
  resolveConfigureLobbedPultProjectile(proj, props) {
    if (!proj) return null;
    const prProps = props || this.resolvePepperpultPropsPlant();
    proj.timeOfFlight = Number(prProps.ProjectileTimeOfFlight ?? 1.2);
    proj.lobHeight = Number(prProps.ProjectileLobHeight ?? 350.0);
    proj.timeOfFlightVar = 0.1;
    proj.lobHeightVar = 0.1;
    return proj;
  }

  // helper @ 0xe72ac8: spawn Plant Food Pepperpult projectile at target coordinates
  spawnPlantFoodPepperpult(board, worldPos, props) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const shot = this.resolveConfigureLobbedPultProjectile({ x: worldPos.x, y: worldPos.y, z: 0.0 }, props);
    if (b && p) {
      p._lastPepperPfTarget = worldPos;
    }
    return shot;
  }

  // helper @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target ?? null;
  }

  // helper @ 0x14d91c8: RtWeakPtr clear/reset handle
  assignWeakPtr(target) {
    return target ? null : null;
  }

  // helper @ 0x870fcc: copy active BoardEntity pointer list into candidate vector
  resolveCopyBoardEntityPointer(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!b || !Array.isArray(b.zombies)) return [];
    return b.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut);
  }

  // helper @ 0x7c7838: collect untargeted live hostile entities for lobbed PF volley
  resolveSelectsUpTo(board) {
    const all = this.resolveCopyBoardEntityPointer(board);
    return all.filter((z) => !this.m_targetedBoardEntities.includes(z));
  }

  // helper @ 0xc18990: append candidate entry into targeting vector
  resolveAppendCandidateEntry(vec, entry) {
    if (Array.isArray(vec) && entry) {
      vec.push(entry);
    }
    return vec;
  }

  // helper @ 0x7c7eac: choose random forward grid cell via MT19937 uniform range
  resolveChooseRandomForward(board) {
    const { COLS, ROWS } = getApkShared();
    const p = this.m_plant;
    const minCol = Math.min(COLS - 1, Math.max(1, (p ? Number(p.col || 0) : 0) + 1));
    const col = minCol + Math.floor(Math.random() * Math.max(1, COLS - minCol));
    const row = Math.floor(Math.random() * Math.max(1, ROWS));
    return { x: col * 64.0 + 232.0, y: row * 76.0 + 222.0 };
  }

  // helper @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._playSfx === "function" && eventName) {
      b._playSfx(String(eventName));
      return true;
    }
    return false;
  }

  // helper @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board, ctx) {
    return super.activatePlantFood(board, ctx);
  }

  // helper @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board) {
    if (this.m_plant) {
      this.m_plant.pfActive = false;
    }
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return board || null;
  }

  // vfunc_7 @ 0xe71fb0
  initPlantFramework(_board = null) {
    // Allocate ComponentWarmingRadius ("WarmingRadius") via 0x13bbb0c / 0x77d090 / 0xcb8138 / 0xb9285c / 0x14d90fc / 0x14d91c8
    const comp = this.wrapWeakPtr(this.resolveAttachComponentWarmingRadiusWarmingRadius(0));
    this.applyPlantRadiusComponentProps(this.resolveWeakPtr(comp), this.bindPlantPowerRadiusProps({ rtClass: "PowerPropertySheet" }, 0));
    if (!comp) this.assignWeakPtr(comp);
    return comp;
  }

  // vfunc_16 @ 0xe72c20
  setupPlantAnimRig(board = null) {
    const props = this.resolvePepperpultPropsPlant(board);
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    // Switch ComponentWarmingRadius (0x5d8abc / 0xc18990 / 0x13bbb0c / 0x77d090 / 0xcb8138) to Plantfood context (1) on first volley
    if ((this.m_timesSpecialFired | 0) === 0) {
      const c = this.resolveAttachComponentWarmingRadiusWarmingRadius(1);
      this.applyPlantRadiusComponentProps(this.resolveWeakPtr(c), this.bindPlantPowerRadiusProps({ rtClass: "PowerPropertySheet" }, 1));
    }
    const totalToFire = Math.max(1, Math.trunc(Number(props.PlantfoodProjectilesToFire ?? 4)));
    // Copy active board targets (0x870fcc / 0x7c7838) and fill remaining shots via MT19937 (0x14cee00 / 0x7c7eac) uniform grid roll
    const candidates = this.resolveSelectsUpTo(b);
    let fired = 0;
    for (let i = 0; i < candidates.length && fired < totalToFire; i++) {
      const z = candidates[i];
      if (this.m_targetedBoardEntities.includes(z)) continue;
      this.resolveAppendCandidateEntry(this.m_targetedBoardEntities, z);
      this.spawnPlantFoodPepperpult(b, { x: Number(z.x || 520.0), y: 222.0 + Number(z.row || 0) * 76.0 }, props);
      fired++;
    }
    if (fired < totalToFire) {
      this.m_targetedBoardEntities.length = 0;
      while (fired < totalToFire) {
        // MT19937 uniform grid coordinate fallback (0x7c7eac)
        const worldPos = this.resolveChooseRandomForward(b);
        this.spawnPlantFoodPepperpult(b, worldPos, props);
        fired++;
      }
    }
    this.m_timesSpecialFired = (this.m_timesSpecialFired | 0) + 1;
    return fired;
  }

  // vfunc_18 @ 0xe723d8
  onPlantDying(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (p && p.pfActive) {
      return this.setupPlantAnimRig(b);
    }
    const props = this.resolvePepperpultPropsPlant(b);
    // Spawn primary pepper projectile (0x1276144), resolve target (0x5d8abc), configure flight (_sub_e72898), and play "Play_Pepperpult_Throw" (0x10b0608)
    const target = this.resolveWeakPtr(p && p._currentTarget ? p._currentTarget : null);
    const spawned = this.firePlantProjectileAt(p, target ? (target.x || 520) : 520, 222) || { x: 520, y: 222 };
    const proj = this.resolveConfigureLobbedPultProjectile(spawned, props);
    this.playSoundEvent(b, "Play_Pepperpult_Throw");
    return proj;
  }

  // vfunc_40 @ 0xe71f58
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xe71f60
  activatePlantFood(board, ctx) {
    this.m_targetedBoardEntities.length = 0;
    this.m_timesSpecialFired = 0;
    // PlantFramework::vfunc_41 @ 0x7c8834 base initialization
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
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

  // vfunc_42 @ 0xe732c4
  onPlantFoodEnded(board = null) {
    // Restore ComponentWarmingRadius (0x5d8abc / 0x13bbb0c / 0x77d090 / 0xcb8138) back to Normal context (0) and run PlantFramework::vfunc_42 (0x7c8cc4)
    this.invokeBaseOnPlantFoodEnded(board);
    const c = this.resolveAttachComponentWarmingRadiusWarmingRadius(0);
    return this.applyPlantRadiusComponentProps(this.resolveWeakPtr(c), this.bindPlantPowerRadiusProps({ rtClass: "PowerPropertySheet" }, 0));
  }

  // vfunc_116 @ 0xe73504
  resetAttackAndReloadState(_board = null, isPfContext = false) {
    // Rebind ComponentWarmingRadius (0x5d8abc / 0x13bbb0c / 0x77d090 / 0xcb8138) after level/tier upgrade
    const c = this.resolveAttachComponentWarmingRadiusWarmingRadius(isPfContext ? 1 : 0);
    return this.applyPlantRadiusComponentProps(this.resolveWeakPtr(c), this.bindPlantPowerRadiusProps({ rtClass: "PowerPropertySheet" }, isPfContext ? 1 : 0));
  }
}

RtClassRegistry.registerOopClass("PlantPepperpult", PlantPepperpult, "PlantFramework", PlantPepperpult.binaryMetadata);
export default PlantPepperpult;
