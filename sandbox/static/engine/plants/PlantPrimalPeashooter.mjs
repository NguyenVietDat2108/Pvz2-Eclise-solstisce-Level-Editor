/**
 * PlantPrimalPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPrimalPeashooter.
 * RTTI Inheritance: PlantPrimalPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244afe8 (121 virtual slots)
 * Bound Solstice Entities: primalpeashooter, armamint, gloomvine
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPrimalPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244afe8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPrimalPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["primalpeashooter", "armamint", "gloomvine"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_1276144 @ 0x1276144 — SpawnWeaponProjectile using PlantWeaponAction[m_overrideWeaponIndex (+0x108)]
  firePlantProjectileAt(plant, target = null, actionIdx = 0) {
    const p = plant || this.m_plant || this;
    if (!p) return null;
    if (typeof p.spawnProjectile_1276144 === "function") {
      return p.spawnProjectile_1276144(target, actionIdx);
    }
    const weaponIndex = typeof p.m_overrideWeaponIndex === "number" && p.m_overrideWeaponIndex >= 0
      ? p.m_overrideWeaponIndex
      : (Number(actionIdx) || 0);
    const actions = (p.actions && Array.isArray(p.actions)) ? p.actions : null;
    const act = (actions && actions[weaponIndex]) || null;
    const rig = p.animRig || null;
    if (rig && typeof rig.getFireClipName === "function") {
      const fireClip = rig.getFireClipName();
      if (fireClip && typeof rig.playClip === "function") {
        rig.playClip(fireClip, 0.0);
      }
    }
    return {
      plant: p,
      target: target || null,
      actionIndex: weaponIndex,
      weaponDef: act,
      projFlags: 0,
      posX: Number(p.posX ?? p.x ?? 0),
      posY: Number(p.posY ?? p.y ?? 0),
      posZ: Number(p.posZ ?? p.z ?? 0),
    };
  }

  // vfunc_18 @ 0xe1cca8 — SpawnWeaponProjectile / OnPlantDying slot 18 override
  onPlantDying(target = null, actionIdx = 0) {
    const p = this.m_plant || this;
    const isPf = typeof this.isPlantFoodActive === "function"
      ? Boolean(this.isPlantFoodActive())
      : Boolean((p && p.pfTimer > 0) || (p && p.m_state === 5));
    if (isPf) {
      if (p) p.m_overrideWeaponIndex = 1;
      const proj = this.firePlantProjectileAt(p, null, 1);
      if (proj && typeof proj === "object") {
        proj.projFlags = (Number(proj.projFlags || 0) | 4096);
        proj._isPfShot = true;
      }
      if (p) p.m_overrideWeaponIndex = -1;
      return proj;
    }
    return this.firePlantProjectileAt(p, target, actionIdx);
  }

  // vfunc_40 @ 0x1013738 — CanReceivePlantFood (returns constant 1)
  isInstantOrSingleUsePlant() {
    return true;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, POWER_TILE_COLORS, clamp } = getApkShared();
    const { p, fromPowerTile, pam, rigApi, pfDurClip, pcat, prof, fwChain, tierProps, cx, cy } = ctx;
    const onDurPp = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 0)
      : 0;
    const pfClipPp = (rigApi && pam && rigApi.firstExistingClip)
      ? (rigApi.firstExistingClip(pam, ["plantfood", "special"]) || "plantfood")
      : "plantfood";
    const oneLoopPp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, pfClipPp, 28.0 / 30.0) : (28.0 / 30.0);
    const offDurPp = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_off", 0)
      : 0;
    const rawPfSecPp = Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 0);
    const playCntPp = Math.max(1, Number(tierProps.PlantFoodPlayCount || 1));
    const totalLoopPp = rawPfSecPp > 0 ? rawPfSecPp : (playCntPp * oneLoopPp);
    const rawEvtsPp = (rigApi && pam && rigApi.getClipCommandEvents) ? rigApi.getClipCommandEvents(pam, pfClipPp, p) : [];
    const loopFireOffsets = [];
    for (let ei = 0; ei < rawEvtsPp.length; ei++) {
      const ev = rawEvtsPp[ei];
      const cLow = String((ev && ev.cmd) || "").toLowerCase();
      if (cLow === "use_action" || cLow === "use_attack") {
        loopFireOffsets.push(Math.max(0, Number(ev.timeSec || 0)));
      }
    }
    if (loopFireOffsets.length === 0) {
      loopFireOffsets.push(oneLoopPp * 0.6);
    }
    const pfActPp = (p.actions && p.actions[1]) || null;
    const pfSpecPp = (pfActPp && pfActPp.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSoPp = (pfActPp && pfActPp.SpawnOffset)
      ? [Number(pfActPp.SpawnOffset.x ?? 21), Number(pfActPp.SpawnOffset.y ?? -50)]
      : ((pfSpecPp && pfSpecPp.spawnOffset) || [21, -50]);
    const bpxYPp = CELL_H / 76.0;
    const ppFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const pTrigPp = String((prof && prof.primaryAction && prof.primaryAction.TriggerType) || "").toLowerCase();
    p.pfTimer = onDurPp + totalLoopPp + offDurPp;
    p.pfStreamRem = 0;
    p.primalPfState = {
      onDur: onDurPp,
      pfClip: pfClipPp,
      oneLoopDur: Math.max(0.1, oneLoopPp),
      totalLoopDur: totalLoopPp,
      offDur: offDurPp,
      elapsed: 0,
    };
    const maxLoopsPp = Math.ceil(totalLoopPp / Math.max(0.08, oneLoopPp)) + 1;
    for (let li = 0; li < maxLoopsPp; li++) {
      for (let oi = 0; oi < loopFireOffsets.length; oi++) {
        const relLoopT = li * oneLoopPp + loopFireOffsets[oi];
        if (relLoopT > totalLoopPp + 1e-5) continue;
        const fireDelayPp = onDurPp + relLoopT;
        board.pendingAmbushActions.push({
          rem: fireDelayPp,
          fn: () => {
            if (!board._h2_hasItem(board.plants, p) || !pfSpecPp) return;
            const pfDmgPp = Number((pfActPp && (pfActPp.DamagePF ?? pfActPp.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : (pfSpecPp.baseDamage || 0)));
            const pfSplashPp = (pfActPp && typeof (pfActPp.SplashDamagePF ?? pfActPp.SplashDamage) === "number")
              ? Number(pfActPp.SplashDamagePF ?? pfActPp.SplashDamage)
              : pfSpecPp.splashDamage;
            const customPp = Object.assign({}, pfSpecPp, {
              baseDamage: pfDmgPp > 0 ? pfDmgPp : pfSpecPp.baseDamage,
              splashDamage: pfSplashPp,
              _isPfShot: true,
            });
            const baseSpdPp = ((customPp.speed || 450) * BOARD_TO_PX);
            let vyBoardPp = 0;
            const yVelSpecPp = customPp.initVelSpec && customPp.initVelSpec[1];
            if (yVelSpecPp && (Number(yVelSpecPp.Min || 0) !== 0 || Number(yVelSpecPp.Max || 0) !== 0)) {
              const vMinY = Number(yVelSpecPp.Min || 0);
              const vMaxY = Number(yVelSpecPp.Max ?? vMinY);
              // MT19937 uniform Y-velocity spread over InitialVelocity[1] {Min, Max}
              vyBoardPp = loopFireOffsets.length > 1
                ? (vMinY + ((oi + 0.5) / loopFireOffsets.length) * (vMaxY - vMinY) + (Math.random() - 0.5) * 14.0)
                : (vMinY + Math.random() * (vMaxY - vMinY));
            }
            const vyPxPp = vyBoardPp * bpxYPp;
            const prPp = board._makeProjectileFromPlant(p, cx + pfSoPp[0] * BOARD_TO_PX, ppFootY + pfSoPp[1] * bpxYPp, p.row, baseSpdPp, vyPxPp, 1.0, customPp);
            if (Math.abs(vyBoardPp) > 0.5) {
              prPp.multiRowDiag = true;
              prPp.groundY = ppFootY;
              prPp.zHeightPx = Math.max(0, -pfSoPp[1] * bpxYPp);
            }
            if (p.pfDamage > 0 && !(customPp.baseDamage > 0)) prPp.dmg = p.pfDamage;
            board.projectiles.push(prPp);
          },
        });
      }
    }
    void pTrigPp;
    void LAWN_X; void CELL_W; void COLS; void ROWS; void ZOMBIE_CELL_Y; void POWER_TILE_COLORS; void clamp;
    void fromPowerTile; void pfDurClip; void pcat; void cy;
    return true;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantPrimalPeashooter") && p.primalPfState) {
      const stPr = p.primalPfState;
      stPr.elapsed += dt;
      if (stPr.onDur > 0 && stPr.elapsed < stPr.onDur) {
        p.pfAnimClip = "plantfood_on";
        p.pfAnimTime = stPr.elapsed;
      } else if (stPr.elapsed < stPr.onDur + stPr.totalLoopDur) {
        p.pfAnimClip = stPr.pfClip;
        p.pfAnimTime = (stPr.elapsed - stPr.onDur) % stPr.oneLoopDur;
      } else if (stPr.offDur > 0 && stPr.elapsed < stPr.onDur + stPr.totalLoopDur + stPr.offDur) {
        p.pfAnimClip = "plantfood_off";
        p.pfAnimTime = stPr.elapsed - (stPr.onDur + stPr.totalLoopDur);
      } else {
        p.primalPfState = null;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantPrimalPeashooter", PlantPrimalPeashooter, "PlantFramework", PlantPrimalPeashooter.binaryMetadata);
export default PlantPrimalPeashooter;
