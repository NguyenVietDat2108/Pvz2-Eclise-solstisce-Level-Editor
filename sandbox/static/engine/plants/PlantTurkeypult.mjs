/**
 * PlantTurkeypult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTurkeypult.
 * RTTI Inheritance: PlantTurkeypult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247eaf8 (121 virtual slots)
 * Bound Solstice Entities: turkeypult
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class TurkeypultProps {
  constructor(init = null) {
    this.TurkeyTypeToSpawn = "turkeypult_basic";
    this.PlantfoodTurkeyTypeToSpawn = "turkeypult_turkzilla";
    this.TurkeyLevel = 1;
    this.NormalLaunchProps = null;
    this.PlantfoodLaunchProps = null;
    if (init && typeof init === "object") Object.assign(this, init);
  }
}

export class PlantTurkeypult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247eaf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTurkeypult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["turkeypult"],
    referencedClipsAndEvents: ["Play_CabbagePult_Throw"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_fc36b4 @ 0xfc36b4: resolve TurkeypultProps (+0x1c8..+0x240) from plant property sheet
  resolveResolveTurkeypultPropsPlant(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      const tp = b._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && (p.tierProps || p.props)) || new TurkeypultProps();
  }

  // sub_ca2ae4 @ 0xca2ae4: compute parabolic lob trajectory (vx, vy, vz, gravity) from PultProjectileProps
  invokeSetupLob(startX, startY, targetX, targetY, launchProps = null) {
    const tof = Math.max(0.25, Number((launchProps && launchProps.timeOfFlight) || 1.25));
    const lobHeight = Math.max(40.0, Number((launchProps && launchProps.lobHeight) || 220.0));
    const vx = (Number(targetX || startX) - Number(startX || 0)) / tof;
    const vy = (Number(targetY || startY) - Number(startY || 0)) / tof;
    const gravity = (8.0 * lobHeight) / (tof * tof);
    const vz = 0.5 * gravity * tof;
    return { vx, vy, vz, gravity, tof };
  }

  // sub_10b0608 @ 0x10b0608: dispatch Wwise audio event via AudioMgr
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_c36fe4 @ 0xc36fe4: lazy singleton RTTI descriptor accessor for Zombie
  isZombieEntityInstance() {
    if (typeof RtClassRegistry !== "undefined" && RtClassRegistry && typeof RtClassRegistry.getClass === "function") {
      return RtClassRegistry.getClass("Zombie") || "Zombie";
    }
    return "Zombie";
  }

  // sub_7c7d94 @ 0x7c7d94: MT19937 uniform shuffle of target list
  resolveMTUniformFisher(list) {
    const shuffled = Array.isArray(list) ? list.slice() : [];
    for (let i = shuffled.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = shuffled[i];
      shuffled[i] = shuffled[j];
      shuffled[j] = tmp;
    }
    return shuffled;
  }

  // sub_5afa28 @ 0x5afa28: std::string assign/copy helper (SSO threshold 22 bytes)
  resolveAfaAssignCopy(value, fallback = "") {
    return String(value ?? fallback);
  }

  // sub_5d8abc @ 0x5d8abc: verify RtWeakPtr resolves to a live entity
  resolveWeakPtr(entity) {
    return Boolean(entity && Number(entity.hp ?? 1) > 0);
  }

  // sub_1276144 @ 0x1276144: query plant vfunc_79 SFX name and dispatch sub_10b0608 if non-empty
  firePlantProjectileAt(board, sfxOverride = "") {
    const sfx = sfxOverride || (typeof this.spawnWeaponProjectile === "function" ? this.spawnWeaponProjectile() : "");
    if (sfx) {
      return this.playSoundEvent(board, sfx);
    }
    return false;
  }

  // vfunc_16 @ 0xfc3810
  // Launches PlantFood Turkzilla projectile volley across shuffled Zombie targets (0xc36fe4, sub_7c7d94 MT19937 uniform),
  // configuring PlantfoodTurkeyTypeToSpawn (sub_5afa28), TurkeyLevel (+0x1f8), and parabolic arc (sub_ca2ae4) via 0x1276144.
  setupPlantAnimRig(board, targetHint = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolveTurkeypultPropsPlant(b);
    const turkeyType = this.resolveAfaAssignCopy(props.PlantfoodTurkeyTypeToSpawn, "turkeypult_turkzilla");
    const turkeyLevel = Math.max(1, Number(props.TurkeyLevel ?? 1));
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS } = getApkShared();
    const zombieRtti = this.isZombieEntityInstance();
    const candidates = (b && Array.isArray(b.zombies) && zombieRtti)
      ? b.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isUnderDancerPiano)
      : [];
    // MT19937 uniform shuffle (sub_7c7d94) of board targets
    const shuffled = this.resolveMTUniformFisher(candidates);
    const chosen = targetHint || shuffled[0] || {
      x: LAWN_X + (Math.min(COLS - 1, Number(p?.col || 0) + 2) + 0.5) * CELL_W,
      row: Number(p?.row ?? 0) % ROWS,
    };
    const sx = Number(p?.x ?? (LAWN_X + (Number(p?.col || 0) + 0.5) * CELL_W));
    const sy = LAWN_Y + (Number(p?.row || 0) + 0.5) * CELL_H;
    const ty = LAWN_Y + (Number(chosen.row || 0) + 0.5) * CELL_H;
    const arc = this.invokeSetupLob(sx, sy, Number(chosen.x ?? sx + CELL_W * 2), ty, props.PlantfoodLaunchProps);
    this.firePlantProjectileAt(b);
    return {
      turkeyType,
      turkeyLevel,
      arc,
      target: chosen,
    };
  }

  // vfunc_18 @ 0xfc3260
  // Delegates to setupPlantAnimRig during PlantFood, otherwise spawns normal TurkeyProjectile (0x1276144, 0x5d8abc)
  // configured with TurkeyTypeToSpawn (sub_5afa28 / sub_fc36b4), parabolic arc (sub_ca2ae4), and "Play_CabbagePult_Throw" (0x10b0608).
  onPlantDying(board, targetEntity = null, isPf = false) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const pfActive = Boolean(isPf || (p && Number(p.pfTimer || 0) > 0));
    if (pfActive) {
      return this.setupPlantAnimRig(b, targetEntity);
    }
    const props = this.resolveResolveTurkeypultPropsPlant(b);
    const turkeyType = this.resolveAfaAssignCopy(props.TurkeyTypeToSpawn, "turkeypult_basic");
    if (targetEntity && !this.resolveWeakPtr(targetEntity)) targetEntity = null;
    const turkeyLevel = Math.max(1, Number(props.TurkeyLevel ?? 1));
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    const sx = Number(p?.x ?? (LAWN_X + (Number(p?.col || 0) + 0.5) * CELL_W));
    const sy = LAWN_Y + (Number(p?.row || 0) + 0.5) * CELL_H;
    const tx = Number((targetEntity && targetEntity.x) ?? sx + CELL_W * 3);
    const ty = LAWN_Y + (Number((targetEntity && targetEntity.row) ?? p?.row ?? 0) + 0.5) * CELL_H;
    const arc = this.invokeSetupLob(sx, sy, tx, ty, props.NormalLaunchProps);
    this.firePlantProjectileAt(b, "Play_CabbagePult_Throw");
    return {
      turkeyType,
      turkeyLevel,
      arc,
      target: targetEntity,
    };
  }

  // vfunc_40 @ 0x1024738
  isInstantOrSingleUsePlant() {
    return 1;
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

RtClassRegistry.registerOopClass("PlantTurkeypult", PlantTurkeypult, "PlantFramework", PlantTurkeypult.binaryMetadata);
export default PlantTurkeypult;
