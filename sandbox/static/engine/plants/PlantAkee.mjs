/**
 * PlantAkee.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAkee.
 * RTTI Inheritance: PlantAkee -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2457e48 (121 virtual slots)
 * Bound Solstice Entities: akee
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class AkeeProps {
  constructor() {
    this.ProjectileTimeOfFlight = 1.2;
    this.ProjectileLobHeight = 350.0;
    this.NormalProjectileBounceCount = 4;
    this.PFProjectileBounceCount = 8;
  }
}

export class PlantAkee extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2457e48",
    virtualSlotCount: 121,
    rttiChain: ["PlantAkee", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["akee"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(handle = null) {
    return Boolean(handle && (typeof handle !== "object" || handle.hp === undefined || handle.hp > 0));
  }

  // sub_e80c20 @ 0xe80c20
  getAkeeProps() {
    const p = this.m_plant;
    const sheet = p?.m_propertySheet || p?.tierProps || null;
    return {
      ProjectileTimeOfFlight: Number(sheet?.ProjectileTimeOfFlight ?? 1.2),
      ProjectileLobHeight: Number(sheet?.ProjectileLobHeight ?? 350.0),
      NormalProjectileBounceCount: Math.max(1, Math.round(Number(sheet?.NormalProjectileBounceCount ?? 4))),
      PFProjectileBounceCount: Math.max(1, Math.round(Number(sheet?.PFProjectileBounceCount ?? 8))),
    };
  }

  // sub_e81010 @ 0xe81010
  findAkeeTargetZombie(row = 0, board = null) {
    const b = board || this.m_plant?.m_board || null;
    if (!b) return null;
    if (Array.isArray(b.zombies)) {
      const z = b.zombies
        .filter((cand) => cand && cand.hp > 0 && !cand.hypnotized && !cand.bleedingOut && !cand.mowedDown && cand.row === row)
        .sort((x, y) => (x.x ?? 0) - (y.x ?? 0))[0];
      if (z) return z;
    }
    if (Array.isArray(b.gridItems)) {
      const g = b.gridItems
        .filter((cand) => cand && cand.destructible && cand.hp > 0 && cand.row === row)
        .sort((x, y) => (x.col ?? 0) - (y.col ?? 0))[0];
      if (g) return g;
    }
    return null;
  }

  // sub_1276144 @ 0x1276144
  firePlantProjectileAt(plant = null, actionType = 0, actionIdx = 0) {
    const p = plant || this.m_plant;
    return {
      owner: p,
      actionType,
      actionIdx,
      x: Number(p?.m_x ?? p?.worldX ?? 0),
      y: Number(p?.m_y ?? p?.worldY ?? 0),
      row: Number(p?.m_row ?? p?.row ?? 0),
      akeeBounce: true,
    };
  }

  // sub_e80d7c @ 0xe80d7c
  updateAkeeInternal(proj = null, targetPos = null, lobHeight = 350.0, timeOfFlight = 1.2, bounceCount = 4, lobVar = 0.1, tofVar = 0.1) {
    if (!proj) return null;
    proj.targetX = Number(targetPos?.x ?? (proj.x + 600.0));
    proj.targetY = Number(targetPos?.y ?? proj.y);
    proj.lobHeight = Number(lobHeight);
    proj.timeOfFlight = Number(timeOfFlight);
    proj.bounces = Math.max(1, Number(bounceCount));
    proj.lobHeightVar = Number(lobVar);
    proj.timeOfFlightVar = Number(tofVar);
    return proj;
  }

  // sub_e814ec @ 0xe814ec
  updateAkeeInternalSecondary(target = null, row = 0) {
    const props = this.getAkeeProps();
    const proj = this.firePlantProjectileAt(this.m_plant, 0, 1);
    const tx = Number(target?.x ?? target?.m_x ?? ((this.m_plant?.m_x ?? 0) + 600.0));
    const ty = Number(target?.y ?? target?.m_y ?? (this.m_plant?.m_y ?? 0));
    proj.row = row;
    proj.isPfShot = true;
    return this.updateAkeeInternal(
      proj,
      { x: tx, y: ty },
      props.ProjectileLobHeight,
      props.ProjectileTimeOfFlight,
      props.PFProjectileBounceCount,
      0.0,
      0.0
    );
  }

  // vfunc_16 @ 0xe81378
  setupPlantAnimRig(board = null) {
    const b = board || this.m_plant?.m_board || null;
    const rowCount = Number(b?.m_rowCount ?? 5);
    const spawned = [];
    for (let row = 0; row < rowCount; row++) {
      const tgt = this.findAkeeTargetZombie(row, b);
      if (this.resolveWeakPtr(tgt)) {
        const pr = this.updateAkeeInternalSecondary(tgt, row);
        if (pr) spawned.push(pr);
      }
    }
    return spawned.length;
  }

  // vfunc_18 @ 0xe80920
  onPlantDying(target = null, actionIdx = 0) {
    if (this.isPerformingPlantFood?.()) {
      this.setupPlantAnimRig();
      return 0;
    }
    const p = this.m_plant;
    const proj = this.firePlantProjectileAt(p, 0, actionIdx);
    const props = this.getAkeeProps();
    const plantX = Number(p?.m_x ?? p?.worldX ?? 0);
    const plantY = Number(p?.m_y ?? p?.worldY ?? 0);
    let impactX = plantX + 600.0;
    let impactY = plantY;
    const resolvedTarget = this.resolveWeakPtr(target) ? target : this.findAkeeTargetZombie(Number(p?.m_row ?? p?.row ?? 0));
    if (this.resolveWeakPtr(resolvedTarget)) {
      const rawX = Number(resolvedTarget.x ?? resolvedTarget.m_x ?? impactX);
      impactX = rawX < plantX ? plantX + 32.0 : rawX;
      impactY = Number(resolvedTarget.y ?? resolvedTarget.m_y ?? plantY);
    }
    this.updateAkeeInternal(
      proj,
      { x: impactX, y: impactY },
      props.ProjectileLobHeight,
      props.ProjectileTimeOfFlight,
      props.NormalProjectileBounceCount,
      0.1,
      0.1
    );
    return proj;
  }

  // vfunc_40 @ 0xe80918
  isInstantOrSingleUsePlant() {
    return 1;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, tierProps, cx } = ctx;
    const bpxYA = CELL_H / 76.0;
    const aFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfActA = (p.actions && p.actions[1]) || null;
    const pfSpecA = (pfActA && pfActA.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSoA = (pfActA && pfActA.SpawnOffset)
      ? [Number(pfActA.SpawnOffset.x ?? 15), Number(pfActA.SpawnOffset.y ?? -60)]
      : ((pfSpecA && pfSpecA.spawnOffset) || [15, -60]);
    const startZA = Math.max(0, -pfSoA[1]) * bpxYA;
    const playCntA = Math.max(1, Math.round(Number((prof && prof.suffixStats.PlantFoodPlayCount) ?? tierProps.PlantFoodPlayCount ?? 2)));
    const pfBouncesA = Math.max(1, Math.round(Number((prof && prof.suffixStats.PFProjectileBounceCount) ?? tierProps.PFProjectileBounceCount ?? 3)));
    const oneClipA = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 3.50) : 3.50;
    const useSpecSecA = (rigApi && pam && rigApi.getClipEventTime)
      ? (rigApi.getClipEventTime(pam, "plantfood", ["use_special", "use_action"], 51.0 / 30.0) || (51.0 / 30.0))
      : (51.0 / 30.0);
    const pfBaseDmgA = Number((pfActA && (pfActA.DamagePF ?? pfActA.Damage)) ?? (pfSpecA && pfSpecA.baseDamage) ?? 400);
    const pfSplashDmgA = Number((pfActA && (pfActA.SplashDamagePF ?? pfActA.SplashDamage)) ?? (pfSpecA && pfSpecA.splashDamage) ?? 200);
    p.pfTimer = playCntA * oneClipA;
    p.pfAnimClip = "plantfood";
    p.pfAnimTime = 0;
    p.akeePfState = {
      oneClipDur: oneClipA,
      totalDur: playCntA * oneClipA,
      elapsed: 0,
    };
    const fireAkeeVolley = () => {
      if (!board._h2_hasItem(board.plants, p) || !pfSpecA) return;
      let launchedAny = false;
      for (let rr = 0; rr < ROWS; rr++) {
        const laneZ = board.zombies
          .filter((z) => z && z.hp > 0 && !z._thymeWarp && !z._citronTossed && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && z.row === rr && z.x >= LAWN_X)
          .sort((a, b) => a.x - b.x)[0];
        const laneG = !laneZ
          ? board.gridItems
            .filter((g) => g && g.destructible && g.hp > 0 && g.row === rr)
            .map((g) => ({ isGridTarget: true, x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: rr, speed: 0, eating: true }))
            .sort((a, b) => a.x - b.x)[0]
          : null;
        const rowTgt = laneZ || laneG;
        if (!rowTgt) continue;
        launchedAny = true;
        const shotSpecA = Object.assign({}, pfSpecA, {
          baseDamage: pfBaseDmgA,
          splashDamage: pfSplashDmgA,
          _bounces: pfBouncesA,
          _zHeight: startZA,
          _launchProps: Object.assign({}, p.pfLaunchProps || { lobHeight: 350, timeOfFlight: 1.0 }, { fireOnlyForward: false }),
          _isPfShot: true,
        });
        const prA = board._makeProjectileFromPlant(p, cx + pfSoA[0] * BOARD_TO_PX, aFootY, rr, 300, 0, 1.0, shotSpecA, rowTgt);
        prA.akeeBounce = true;
        prA.bounces = pfBouncesA;
        prA.shakeBoardOnSplash = false;
        board.projectiles.push(prA);
      }
      if (!launchedAny) {
        const fbTgt = { isGridTarget: true, x: LAWN_X + 5.5 * CELL_W, row: p.row, speed: 0, eating: true };
        const shotSpecA = Object.assign({}, pfSpecA, {
          baseDamage: pfBaseDmgA,
          splashDamage: pfSplashDmgA,
          _bounces: pfBouncesA,
          _zHeight: startZA,
          _isPfShot: true,
        });
        const prA = board._makeProjectileFromPlant(p, cx + pfSoA[0] * BOARD_TO_PX, aFootY, p.row, 300, 0, 1.0, shotSpecA, fbTgt);
        prA.akeeBounce = true;
        prA.bounces = pfBouncesA;
        prA.shakeBoardOnSplash = false;
        board.projectiles.push(prA);
      }
    };
    for (let v = 0; v < playCntA; v++) {
      board.pendingAmbushActions.push({ rem: v * oneClipA + useSpecSecA, fn: fireAkeeVolley });
    }
    return true;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p } = ctx;
    if (p.akeePfState) {
      const stAk = p.akeePfState;
      stAk.elapsed += dt;
      if (stAk.elapsed < stAk.totalDur) {
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = stAk.elapsed % stAk.oneClipDur;
      } else {
        p.akeePfState = null;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantAkee", PlantAkee, "PlantFramework", PlantAkee.binaryMetadata);
export default PlantAkee;
