/**
 * PlantBloomingHearts.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBloomingHearts.
 * RTTI Inheritance: PlantBloomingHearts -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2469d58 (121 virtual slots)
 * Bound Solstice Entities: bloominghearts
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantBloomingHearts extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2469d58",
    virtualSlotCount: 121,
    rttiChain: ["PlantBloomingHearts", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bloominghearts"],
    referencedClipsAndEvents: ["Play_Cabbagepult_Throw"],
  });

  constructor(plant) {
    super(plant);
    this.m_targetedBoardEntities = []; // +0x10..+0x20: std::vector<RtWeakPtr<BoardEntity>>
    this.m_timesSpecialFired = 0; // +0x28: special volley counter
  }

  // sub_f1b344 @ 0xf1b344: resolve BloomingHeartsProps from m_plant->m_propertySheet
  resolveResolveBloomingHeartsPropsPlant(board) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    return {
      ProjectileTimeOfFlight: Number(tierProps.ProjectileTimeOfFlight ?? 1.2),
      ProjectileLobHeight: Number(tierProps.ProjectileLobHeight ?? 350.0),
      PlantfoodProjectilesToFire: Math.max(1, Number(tierProps.PlantfoodProjectilesToFire ?? 4)),
    };
  }

  // sub_5d8abc @ 0x5d8abc: check whether a resolved BoardEntity target reference is alive/valid
  resolveWeakPtr(target) {
    return Boolean(target && (target.isGridTarget || (typeof target.hp === "number" ? target.hp > 0 : true)));
  }

  // sub_f1b4a0 @ 0xf1b4a0: roll MT19937 uniform variance on ProjectileLobHeight (+0x1c8) and ProjectileTimeOfFlight (+0x1c4)
  resolveRollUniformVariance(board, proj, targetPos, lobVarFrac = 0.1, tofVarFrac = 0.1) {
    const props = this.resolveResolveBloomingHeartsPropsPlant(board);
    const baseLob = props.ProjectileLobHeight;
    const baseTof = props.ProjectileTimeOfFlight;
    // MT19937 sub_14ceebc uniform roll in [0, baseLob * lobVarFrac] and [0, baseTof * tofVarFrac]
    const lobDelta = Math.max(0, baseLob * lobVarFrac) * Math.random();
    const tofDelta = Math.max(0, baseTof * tofVarFrac) * Math.random();
    const finalLob = baseLob + lobDelta;
    const finalTof = Math.max(0.2, baseTof + tofDelta);
    if (proj && typeof proj === "object") {
      proj.lobHeight = finalLob;
      proj.flightTime = finalTof;
      if (targetPos) {
        proj.targetBoardX = targetPos.x;
        proj.targetBoardY = targetPos.y;
        proj.targetBoardZ = targetPos.z || 0;
      }
    }
    return { lobHeight: finalLob, timeOfFlight: finalTof };
  }

  // sub_1276144 @ 0x1276144: instantiate Plant projectile for weapon action index (0 = normal, 1 = Plant Food)
  firePlantProjectileAt(board, targetEntity, weaponIdx = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || typeof b._makeProjectileFromPlant !== "function") return null;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const footY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const act = (p.actions && p.actions[weaponIdx]) || null;
    const spec = weaponIdx === 1
      ? ((act && act.projSpec) || p.pfProjectileSpec || p.projectileSpec)
      : ((act && act.projSpec) || p.projectileSpec);
    if (!spec) return null;
    const so = (act && act.SpawnOffset)
      ? [Number(act.SpawnOffset.x ?? 0), Number(act.SpawnOffset.y ?? -40)]
      : (spec.spawnOffset || [0, -40]);
    const shotSpec = Object.assign({}, spec, {
      _zHeight: Math.max(0, -so[1]) * (CELL_H / 76.0),
      _isPfShot: weaponIdx === 1,
    });
    const tgtRow = targetEntity && typeof targetEntity.row === "number" ? targetEntity.row : p.row;
    const pr = b._makeProjectileFromPlant(p, cx + so[0] * BOARD_TO_PX, footY, tgtRow, 300, 0, 1.0, shotSpec, targetEntity || null);
    if (pr && Array.isArray(b.projectiles)) {
      b.projectiles.push(pr);
    }
    return pr;
  }

  // sub_10b0608 @ 0x10b0608: trigger Wwise audio event on m_plant
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_7c8834 @ 0x7c8834: delegate base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_f1b6b0 @ 0xf1b6b0: fire one Plant Food heart projectile (weaponIdx=1, flag 0x1000) toward a resolved target entity
  resolveFireOnePlant(board, targetEntity, targetPos = null) {
    const p = this.m_plant;
    if (!p) return null;
    p._activeWeaponIndex = 1;
    const isZombieTarget = Boolean(targetEntity && !targetEntity.isGridTarget);
    const pr = this.firePlantProjectileAt(board, isZombieTarget ? targetEntity : targetEntity, 1);
    const pos = targetPos || {
      x: Number(targetEntity && (targetEntity.posX ?? targetEntity.x) || 500),
      y: Number(targetEntity && (targetEntity.posY ?? targetEntity.y) || 200),
      z: Number(targetEntity && (targetEntity.posZ ?? targetEntity.zHeightBoard) || 0),
    };
    this.resolveRollUniformVariance(board, pr, pos, 1.0, 0.15);
    p._activeWeaponIndex = -1;
    return pr;
  }

  // vfunc_16 @ 0xf1b808
  // Queries Plant Food targets via vfunc_20(1, 0) and launches a heart volley via sub_f1b6b0 (0xf1b6b0).
  setupPlantAnimRig(board, targetsOverride = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p) return 0;
    const props = this.resolveResolveBloomingHeartsPropsPlant(b);
    const candidates = Array.isArray(targetsOverride)
      ? targetsOverride
      : (Array.isArray(b.zombies)
        ? b.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !z.mowedDown).slice(0, props.PlantfoodProjectilesToFire)
        : []);
    let fired = 0;
    for (let i = 0; i < candidates.length; i++) {
      const tgt = candidates[i];
      if (!this.resolveWeakPtr(tgt)) continue;
      this.m_targetedBoardEntities.push(tgt);
      this.resolveFireOnePlant(b, tgt);
      fired++;
    }
    this.m_timesSpecialFired += 1;
    return fired;
  }

  // vfunc_18 @ 0xf1afe8
  // Routes Plant Food active shots to setupPlantAnimRig (slot 16); otherwise spawns normal heart via sub_1276144,
  // predicts target lead over ProjectileTimeOfFlight (sub_5d8abc, sub_f1b344, sub_f1b4a0), and plays "Play_Cabbagepult_Throw" (sub_10b0608).
  onPlantDying(board, targetArg = null, weaponIdx = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    if ((p.pfTimer || 0) > 0) {
      this.setupPlantAnimRig(b);
      return null;
    }
    const props = this.resolveResolveBloomingHeartsPropsPlant(b);
    const tgt = this.resolveWeakPtr(targetArg)
      ? targetArg
      : (b && Array.isArray(b.zombies)
        ? b.zombies.find((z) => z && z.hp > 0 && !z.hypnotized && z.row === p.row)
        : null);
    const pr = this.firePlantProjectileAt(b, tgt, weaponIdx);
    const plantBoardX = Number(p.posX ?? (232.0 + (p.col || 0) * 64.0));
    const plantBoardY = Number(p.posY ?? (222.0 + (p.row || 0) * 76.0));
    let targetPos;
    if (this.resolveWeakPtr(tgt)) {
      const rawX = Number(tgt.posX ?? plantBoardX + 200.0);
      const leadX = Math.max(plantBoardX, rawX - Number(tgt.speed || 0) * 64.0 * props.ProjectileTimeOfFlight);
      targetPos = { x: leadX, y: Number(tgt.posY ?? plantBoardY), z: Number(tgt.posZ ?? 0) };
    } else {
      targetPos = { x: plantBoardX + 600.0, y: plantBoardY, z: 0 };
    }
    this.resolveRollUniformVariance(b, pr, targetPos, 0.1, 0.1);
    this.playSoundEvent(b, "Play_Cabbagepult_Throw");
    return pr;
  }

  // vfunc_40 @ 0xf1af90
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xf1af98
  // Clears m_targetedBoardEntities, resets m_timesSpecialFired = 0, delegates base PlantFramework_vfunc_41_0x7c8834 (0x7c8834),
  // and runs the 60FPS PlantfoodProjectilesToFire shuffled heart volley (MT19937 uniform Fisher-Yates shuffle).
  activatePlantFood(board, ctx = null) {
    this.m_targetedBoardEntities.length = 0;
    this.m_timesSpecialFired = 0;
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, prof, tierProps, cx } = ctx;
    const bpxYBh = CELL_H / 76.0;
    const bhFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pfDurBh = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 2.0) : 2.0;
    const fireAtBh = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 16.0 / 30.0)
      : (16.0 / 30.0);
    const maxHeartsBh = Math.max(
      1,
      Math.round(Number((prof && prof.suffixStats && prof.suffixStats.PlantfoodProjectilesToFire) ?? (tierProps && tierProps.PlantfoodProjectilesToFire) ?? 4)),
    );
    const pfActBh = (p.actions && p.actions[1]) || null;
    const pfSpecBh = (pfActBh && pfActBh.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSoBh = (pfActBh && pfActBh.SpawnOffset)
      ? [Number(pfActBh.SpawnOffset.x ?? 0), Number(pfActBh.SpawnOffset.y ?? -40)]
      : ((pfSpecBh && pfSpecBh.spawnOffset) || [0, -40]);
    const startZBh = Math.max(0, -pfSoBh[1]) * bpxYBh;
    const pfLpBh = Object.assign(
      {},
      p.pfLaunchProps || (prof && prof.pfLaunchProps) || { lobHeight: 500, lobHeightVar: 1.0, timeOfFlight: 1.2, timeOfFlightVar: 0.15 },
      { fireOnlyForward: false },
    );
    p.pfTimer = pfDurBh;
    p.pfAnimClip = "plantfood";
    board.pendingAmbushActions.push({
      rem: fireAtBh > 0 ? fireAtBh : (16.0 / 30.0),
      fn: () => {
        if (!board._h2_hasItem(board.plants, p) || !pfSpecBh) return;
        const zPool = board.zombies.filter(
          (z) =>
            z &&
            z.hp > 0 &&
            !z._citronTossed &&
            !z.isUnderDancerPiano &&
            !z.hypnotized &&
            !z.bleedingOut &&
            !z.mowedDown &&
            z.row >= 0 &&
            z.row < ROWS &&
            z.x <= LAWN_X + (COLS + 0.5) * CELL_W,
        );
        const gPool = board.gridItems
          .filter((g) => g && g.destructible && g.hp > 0)
          .map((g) => ({
            isGridTarget: true,
            x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W),
            row: g.row,
            speed: 0,
            eating: true,
          }));
        const pool = [...zPool, ...gPool];
        for (let si = pool.length - 1; si > 0; si--) {
          // MT19937 uniform target shuffle across [0..si]
          const sj = Math.floor(Math.random() * (si + 1));
          const tmp = pool[si];
          pool[si] = pool[sj];
          pool[sj] = tmp;
        }
        const fireCountBh = Math.min(maxHeartsBh, pool.length);
        const pfDmgBh = Number(
          (pfActBh && (pfActBh.DamagePF ?? pfActBh.Damage)) ??
            (p.pfDamage > 0 ? p.pfDamage : ((pfSpecBh && pfSpecBh.baseDamage) || 160)),
        );
        for (let k = 0; k < fireCountBh; k++) {
          const tgt = pool[k];
          this.m_targetedBoardEntities.push(tgt);
          const shotSpecBh = Object.assign({}, pfSpecBh, {
            baseDamage: pfDmgBh,
            _zHeight: startZBh,
            _launchProps: pfLpBh,
            _isPfShot: true,
          });
          const prBh = board._makeProjectileFromPlant(p, cx + pfSoBh[0] * BOARD_TO_PX, bhFootY, tgt.row, 300, 0, 1.0, shotSpecBh, tgt);
          board.projectiles.push(prBh);
        }
        this.m_timesSpecialFired += 1;
      },
    });
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantBloomingHearts", PlantBloomingHearts, "PlantFramework", PlantBloomingHearts.binaryMetadata);
export default PlantBloomingHearts;
