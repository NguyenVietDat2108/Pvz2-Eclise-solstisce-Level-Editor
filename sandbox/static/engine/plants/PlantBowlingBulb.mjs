/**
 * PlantBowlingBulb.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBowlingBulb.
 * RTTI Inheritance: PlantBowlingBulb -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2445f78 (121 virtual slots)
 * Bound Solstice Entities: bowlingbulb
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class BowlingBulbProps {
  constructor() {
    this.MaxAmmo = 3;
    this.AmmoRefreshTime = 3.0;
    this.RegenOrder = "sml";
  }
}

export class PlantBowlingBulb extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2445f78",
    virtualSlotCount: 121,
    rttiChain: ["PlantBowlingBulb", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bowlingbulb"],
    referencedClipsAndEvents: [
      "PlantAnimRig_BowlingBulb",
      "onAnimStoppedCallback",
      "reload",
      "plantfood3",
      "reload2",
      "reload3",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_lastCoconutCreation = 0.0;
    this.m_coconutOwned = [1, 1, 1];
    this.m_currentRegenOrder = "sml";
  }

  // sub_df47d4 @ 0xdf47d4
  getBowlingBulbProps() {
    const sheet = this.m_plant?.m_propertySheet || this.m_plant?.tierProps || null;
    return {
      MaxAmmo: Math.max(1, Math.round(Number(sheet?.MaxAmmo ?? 3))),
      AmmoRefreshTime: Number(sheet?.AmmoRefreshTime ?? 3.0),
      RegenOrder: String(sheet?.RegenOrder ?? "sml"),
    };
  }

  // sub_1032bec @ 0x1032bec
  appendBowlingBulbEntry(maxAmmo = 3, fillVal = 1) {
    this.m_coconutOwned = new Array(maxAmmo).fill(fillVal);
    return this.m_coconutOwned;
  }

  // sub_df4930 @ 0xdf4930
  updateBowlingBulbInternal() {
    const rig = this.m_plant?.m_animRig;
    if (rig && typeof rig === "object") {
      rig.m_bulbStates = this.m_coconutOwned.slice();
      rig.m_hasPfBulbs = this.m_coconutOwned.some((v) => v === 2);
    }
    return this.m_coconutOwned.filter((v) => v > 0).length;
  }

  // sub_df4f9c @ 0xdf4f9c
  bindOnAnimStoppedCallback() {
    const orderMap = {
      sml: [0, 1, 2],
      slm: [0, 2, 1],
      msl: [1, 0, 2],
      mls: [1, 2, 0],
      lsm: [2, 0, 1],
      lms: [2, 1, 0],
    };
    const seq = orderMap[this.m_currentRegenOrder] || [0, 1, 2];
    for (const slot of seq) {
      if ((this.m_coconutOwned[slot] ?? 0) === 0) {
        this.m_coconutOwned[slot] = 1;
        const clip = slot === 0 ? "reload" : (slot === 1 ? "reload2" : "reload3");
        if (this.m_plant?.m_animRig) {
          this.m_plant.m_animRig.m_currentClip = clip;
        }
        this.updateBowlingBulbInternal();
        return slot;
      }
    }
    return -1;
  }

  // sub_1276144 @ 0x1276144
  firePlantProjectileAt(plant = null, actionType = 0, actionIdx = 0) {
    return {
      owner: plant || this.m_plant,
      actionType,
      actionIdx,
      bowlingBounce: true,
      damageFlags: 0,
      damageScale: 1.0,
    };
  }

  // sub_7d8838 @ 0x7d8838
  updateBowlingBulbInternalSecondary(plant = null) {
    return Number(plant?.m_damageMultiplier ?? 1.0);
  }

  // sub_7c71e0 @ 0x7c71e0
  invokeBaseUpdatePlantExpiration(arg1 = 0) {
    return super.updatePlantExpiration ? super.updatePlantExpiration(arg1) : 0;
  }

  // sub_7c8834 @ 0x7c8834
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    return super.activatePlantFood(board, ctx);
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return super.onPlantFoodEnded(board);
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(ref = null, callbackName = "onAnimStoppedCallback") {
    return { target: ref, callbackName };
  }

  // sub_df5d20 @ 0xdf5d20
  playBowlingBulbAnimClip(rig = null, slotIdx = 0, isPf = false, callback = null) {
    const clip = isPf
      ? (slotIdx === 0 ? "plantfood1" : (slotIdx === 1 ? "plantfood2" : "plantfood3"))
      : (slotIdx === 0 ? "special" : (slotIdx === 1 ? "special2" : "special3"));
    if (rig && typeof rig === "object") {
      rig.m_currentClip = clip;
      rig.m_onStopped = callback;
    }
    return clip;
  }

  // vfunc_7 @ 0xdf465c
  initPlantFramework(board = null) {
    const props = this.getBowlingBulbProps();
    this.m_currentRegenOrder = props.RegenOrder;
    this.appendBowlingBulbEntry(props.MaxAmmo, 1);
    this.updateBowlingBulbInternal();
    this.m_lastCoconutCreation = Number(board?.m_curTime ?? this.m_plant?.m_boardTime ?? 0);
    if (this.m_plant?.m_animRig) {
      this.m_plant.m_animRig.rigClass = "PlantAnimRig_BowlingBulb";
      this.m_plant.m_animRig.m_hasPfBulbs = false;
    }
    return 1;
  }

  // vfunc_16 @ 0xdf5878
  setupPlantAnimRig(board = null) {
    this.vfunc_112?.(1);
    const rect = this.getTriggerRangeRect?.(1) ?? null;
    const target = this.findTargetInRowOrRect?.(this.m_plant?.m_row ?? 0, 1, rect) ?? null;
    return this.onPlantDying(target, 1);
  }

  // vfunc_18 @ 0xdf54e4
  onPlantDying(target = null, actionIdx = 0) {
    let chosenIdx = this.m_coconutOwned.findIndex((v) => v === 2);
    if (chosenIdx < 0) {
      chosenIdx = this.m_coconutOwned.findIndex((v) => v === 1);
    }
    if (chosenIdx < 0) return null;
    const bulbType = this.m_coconutOwned[chosenIdx];
    this.m_coconutOwned[chosenIdx] = 0;
    const mappedAction = bulbType === 2 ? 1 : (chosenIdx === 0 ? 0 : (chosenIdx === 1 ? 2 : 3));
    const proj = this.firePlantProjectileAt(this.m_plant, 0, mappedAction);
    proj.damageScale = this.updateBowlingBulbInternalSecondary(this.m_plant);
    if (bulbType === 2) {
      proj.damageFlags |= 0x1000;
    }
    proj.target = target;
    return proj;
  }

  // vfunc_19 @ 0xdf5438
  vfunc_19() {
    const pfCount = this.m_coconutOwned.filter((v) => v === 2).length;
    return pfCount > 0 ? 0.3 : 1.0;
  }

  // vfunc_33 @ 0xdf520c
  updatePlantExpiration(arg1 = 0) {
    const props = this.getBowlingBulbProps();
    const state = Number(this.m_plant?.m_state ?? 4);
    const totalLoaded = this.m_coconutOwned.filter((v) => v > 0).length;
    const pfCount = this.m_coconutOwned.filter((v) => v === 2).length;
    if (state === 4 && totalLoaded >= 1 && pfCount >= 1 && pfCount < props.MaxAmmo) {
      this.removePlantEntity();
      return 1;
    }
    this.updateBowlingBulbInternal();
    return this.invokeBaseUpdatePlantExpiration(arg1);
  }

  // vfunc_36 @ 0xdf4c20
  updatePlantAbility(board = null, dt = 0) {
    const props = this.getBowlingBulbProps();
    const state = Number(this.m_plant?.m_state ?? 4);
    const rigState = Number(this.m_plant?.m_animRig?.m_state ?? 1);
    const pfCount = this.m_coconutOwned.filter((v) => v === 2).length;
    const loadedCount = this.m_coconutOwned.filter((v) => v > 0).length;
    const curTime = Number(board?.m_curTime ?? this.m_plant?.m_boardTime ?? 0);
    if (
      state === 4 &&
      rigState === 1 &&
      pfCount === 0 &&
      loadedCount < props.MaxAmmo &&
      this.m_lastCoconutCreation + props.AmmoRefreshTime < curTime
    ) {
      this.m_lastCoconutCreation = curTime;
      return this.bindOnAnimStoppedCallback();
    }
    return 0;
  }

  // vfunc_40 @ 0xdf6170
  isInstantOrSingleUsePlant() {
    const props = this.getBowlingBulbProps();
    const pfCount = this.m_coconutOwned.filter((v) => v === 2).length;
    return pfCount < props.MaxAmmo ? 1 : 0;
  }

  // vfunc_41 @ 0xdf6230
  activatePlantFood(board = null, ctx = null) {
    if (ctx) {
      const { LAWN_Y, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
      const { p, pam, rigApi, prof, tierProps, cx } = ctx;
      p.bulbAmmo = [true, true, true];
      p._bulbReloadTimer = 0;
      const onDurBb = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "plantfood_on", 37.0 / 30.0)
        : (37.0 / 30.0);
      const throwClipsBb = ["plantfood1", "plantfood2", "plantfood3"].map((ck) =>
        (pam && pam.clips && pam.clips[ck]) ? ck : ((pam && pam.clips && pam.clips.plantfood1) ? "plantfood1" : "special")
      );
      const seqBb = [{ clip: "plantfood_on", dur: onDurBb, loop: false }];
      let accBb = onDurBb;
      // PlantFoodPlayCount 0 (PlantFramework::vfunc_41 @ 0x7c8834): PF state lasts plantfood_on + PlantFoodDurationSeconds
      // in PlantAnimRig_BowlingBulb plantfood_idle loop before throwing the refilled PF bulbs (plantfood1..3).
      const idleDurBb = Math.max(0, Number(tierProps.PlantFoodDurationSeconds ?? 0.5));
      if (idleDurBb > 0 && pam && pam.clips && pam.clips.plantfood_idle) {
        const idleLoopBb = (rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_idle", 60.0 / 30.0) : (60.0 / 30.0);
        seqBb.push({ clip: "plantfood_idle", dur: idleDurBb, loop: true, oneLoopDur: idleLoopBb });
        accBb += idleDurBb;
      }
      const pfActBb = (p.actions && p.actions[1]) || null;
      const pfSpec = (pfActBb && pfActBb.projSpec) || p.pfProjectileSpec || p.projectileSpec;
      const pfSpd = ((pfSpec && pfSpec.speed) || 375) * BOARD_TO_PX;
      const pfDmgBb = Number(
        (prof && prof.floatStats && prof.floatStats.ActionDamagePF) ??
        (pfActBb && (pfActBb.DamagePF ?? pfActBb.Damage)) ??
        (p.pfDamage > 0 ? p.pfDamage : ((pfSpec && pfSpec.baseDamage) || 300))
      );
      const pfSplashBb = Number(
        (prof && prof.floatStats && prof.floatStats.ActionSplashDamagePF) ??
        (pfActBb && (pfActBb.SplashDamagePF ?? pfActBb.SplashDamage)) ??
        ((pfSpec && pfSpec.splashDamage) || 100)
      );
      for (let k = 0; k < 3; k++) {
        const cKeyBb = throwClipsBb[k];
        const cDurBb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, cKeyBb, 24.0 / 30.0) : (24.0 / 30.0);
        const cEvtBb = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, cKeyBb, ["use_special", "use_action"], 7.0 / 30.0)
          : (7.0 / 30.0);
        const fireAtBb = accBb + cEvtBb;
        seqBb.push({ clip: cKeyBb, dur: cDurBb, loop: false });
        accBb += cDurBb;
        const soBb = (pfActBb && pfActBb.SpawnOffset)
          ? [Number(pfActBb.SpawnOffset.x ?? 10), Number(pfActBb.SpawnOffset.y ?? -23)]
          : [10, -23];
        const footYBb = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
        board.pendingAmbushActions.push({
          rem: fireAtBb,
          fn: () => {
            if (!board.plants.includes(p)) return;
            const customBb = pfSpec ? Object.assign({}, pfSpec, { baseDamage: pfDmgBb, splashDamage: pfSplashBb, _isPfShot: true }) : null;
            const bpr = board._makeProjectileFromPlant(
              p,
              cx + soBb[0] * BOARD_TO_PX,
              footYBb + soBb[1] * (CELL_H / 76.0),
              p.row,
              pfSpd,
              0,
              1.0,
              customBb
            );
            bpr.bowlingBounce = true;
            bpr.bounces = 99;
            bpr.dmg = pfDmgBb;
            bpr.splash = pfSplashBb;
            const spRadBb = Number((pfSpec && pfSpec.splashRadius) || 1.1);
            bpr.splashRadius = spRadBb;
            bpr.rawSplashR = spRadBb;
            bpr.splashRadiusTiles = spRadBb;
            board.projectiles.push(bpr);
          },
        });
      }
      p._pfClipSeq = seqBb;
      p.pfTimer = accBb;
      p.pfElapsed = 0;
      p.fireTimer = 0.15;
      const props = this.getBowlingBulbProps();
      this.m_coconutOwned = new Array(props.MaxAmmo).fill(2);
      this.updateBowlingBulbInternal();
      return true;
    }
    this.invokeBaseActivatePlantFood(board, null);
    const props = this.getBowlingBulbProps();
    this.m_coconutOwned = new Array(props.MaxAmmo).fill(2);
    if (this.m_plant?.m_animRig) {
      this.m_plant.m_animRig.rigClass = "PlantAnimRig_BowlingBulb";
      this.m_plant.m_animRig.m_hasPfBulbs = true;
    }
    return this.updateBowlingBulbInternal();
  }

  // vfunc_42 @ 0xdf613c
  onPlantFoodEnded(board = null) {
    if (this.m_plant) {
      this.m_plant.m_state = 4;
    }
    const res = this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_plant) {
      this.m_plant.m_nextActionTime = 0;
    }
    return res;
  }

  // vfunc_59 @ 0xdf59b8
  removePlantEntity(board = null) {
    let slotIdx = this.m_coconutOwned.findIndex((v) => v === 2);
    let isPf = true;
    if (slotIdx < 0) {
      isPf = false;
      slotIdx = this.m_coconutOwned.findIndex((v) => v === 1);
    }
    if (slotIdx < 0) return 0;
    const rig = this.m_plant?.m_animRig || { rigClass: "PlantAnimRig_BowlingBulb" };
    const weakSelf = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback");
    const clip = this.playBowlingBulbAnimClip(rig, slotIdx, isPf, cb);
    rig.m_hasPfBulbs = this.m_coconutOwned.some((v) => v === 2);
    return clip;
  }

  // vfunc_76 @ 0x10122e0
  canFireWeaponAction() {
    return 1;
  }

  // vfunc_87 @ 0xdf5ff0
  isPlantUntargetableLow() {
    const props = this.getBowlingBulbProps();
    const pfCount = this.m_coconutOwned.filter((v) => v === 2).length;
    return pfCount >= 1 && pfCount < props.MaxAmmo ? 1 : 0;
  }

  // vfunc_96 @ 0xdf69a4
  syncPlantAnimRigClips(clipName = "") {
    const name = String(clipName || "");
    const props = this.getBowlingBulbProps();
    if (name === "plantfood3") {
      while (this.m_coconutOwned.filter((v) => v > 0).length < props.MaxAmmo) {
        if (this.bindOnAnimStoppedCallback() < 0) break;
      }
    } else if (name === "reload" || name === "reload2" || name === "reload3") {
      if (this.m_plant) {
        this.m_plant.m_state = 4;
      }
      if (this.m_plant?.m_animRig) {
        this.m_plant.m_animRig.rigClass = "PlantAnimRig_BowlingBulb";
        this.m_plant.m_animRig.vfunc_33?.();
      }
    }
    return this.updateBowlingBulbInternal();
  }

  // vfunc_110 @ 0xdf5fc8
  canTriggerAbilityNow(targetFw = null) {
    const blocked = Number(targetFw?.canFireWeaponAction?.() ?? 0);
    return (~blocked) & 1;
  }

  // vfunc_116 @ 0xdf4bf8
  resetAttackAndReloadState() {
    const props = this.getBowlingBulbProps();
    this.m_currentRegenOrder = props.RegenOrder;
    return this.m_currentRegenOrder;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { BOARD_TO_PX } = getApkShared();
    const { p, footX, footY, spec, prof, bpxYAttack, plantScale } = ctx;
    if (!Array.isArray(p.bulbAmmo)) p.bulbAmmo = [true, true, true];
    let fireSlot = (typeof p._nextBulbSlot === "number" && p.bulbAmmo[p._nextBulbSlot]) ? p._nextBulbSlot : -1;
    p._nextBulbSlot = -1;
    if (fireSlot === -1) {
      if (p.bulbAmmo[0]) fireSlot = 0;
      else if (p.bulbAmmo[1]) fireSlot = 1;
      else if (p.bulbAmmo[2]) fireSlot = 2;
    }
    if (fireSlot === -1) return false;
    p.bulbAmmo[fireSlot] = false;
    const bulbActionIndices = [0, 2, 3];
    const actSlot = bulbActionIndices[fireSlot];
    const actObjB = p.actions && p.actions[actSlot];
    const bSpec = (actObjB && actObjB.projSpec) || spec;
    const soB = (actObjB && actObjB.SpawnOffset)
      ? [Number(actObjB.SpawnOffset.x ?? 10), Number(actObjB.SpawnOffset.y ?? -16)]
      : [10, fireSlot === 0 ? -16 : (fireSlot === 1 ? -20 : -25)];
    const bPx = footX + soB[0] * plantScale * BOARD_TO_PX;
    const bPy = footY + soB[1] * plantScale * bpxYAttack;
    const rawBuSpd = Number((actObjB && actObjB.XVelocity) || (prof && prof.floatStats && prof.floatStats.ActionXVelocity) || (bSpec && bSpec.speed) || 375);
    const bulbSpd = rawBuSpd * BOARD_TO_PX;
    const pr = board._makeProjectileFromPlant(p, bPx, bPy, p.row, bulbSpd, 0, 1.0, bSpec);
    const slotDmg = Number((actObjB && actObjB.Damage) || (bSpec && bSpec.baseDamage) || (fireSlot === 0 ? 40 : (fireSlot === 1 ? 80 : 120)));
    if (slotDmg > 0) pr.dmg = slotDmg;
    board.projectiles.push(pr);
    return true;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const { p, tierProps, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantBowlingBulb") && Array.isArray(p.bulbAmmo)) {
      if ((p._bulbReloadTimer || 0) > 0) {
        p._bulbReloadElapsed = (p._bulbReloadElapsed || 0) + dt;
        p._bulbReloadTimer = Math.max(0, p._bulbReloadTimer - dt);
        if (p._bulbReloadTimer <= 0) p._bulbReloadClip = "";
      } else if (!p.bulbAmmo[0] || !p.bulbAmmo[1] || !p.bulbAmmo[2]) {
        const minCloseX = LAWN_X + p.col * CELL_W - 10;
        const maxCloseX = LAWN_X + (p.col + 3) * CELL_W;
        const hasCloseEnemy = (
          board.zombies.some((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && !z.mowedDown && z.hp > 0 && z.row === p.row && z.x >= minCloseX && z.x <= maxCloseX) ||
          board.gridItems.some((g) => g && g.destructible && g.hp > 0 && g.row === p.row && g.col >= p.col && g.col < p.col + 3)
        );
        if (!hasCloseEnemy || (!p.bulbAmmo[0] && !p.bulbAmmo[1] && !p.bulbAmmo[2])) {
          p.bulbRegenTimer = (typeof p.bulbRegenTimer === "number" ? p.bulbRegenTimer : Number(tierProps.AmmoRefreshTime || 2.7)) - dt;
          if (p.bulbRegenTimer <= 0) {
            p.bulbRegenTimer = Math.max(0.8, Number(tierProps.AmmoRefreshTime || 2.7));
            const order = (p.bulbRegenOrder === "lms" || p.bulbRegenOrder === "lsm") ? [2, 1, 0] : [0, 1, 2];
            for (let oi = 0; oi < order.length; oi++) {
              const slot = order[oi];
              if (!p.bulbAmmo[slot]) {
                p.bulbAmmo[slot] = true;
                p._bulbReloadClip = slot === 0 ? "reload" : (slot === 1 ? "reload2" : "reload3");
                p._bulbReloadTimer = (slot === 0 ? 25.0 : (slot === 1 ? 24.0 : 26.0)) / 30.0;
                p._bulbReloadElapsed = 0;
                break;
              }
            }
          }
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantBowlingBulb", PlantBowlingBulb, "PlantFramework", PlantBowlingBulb.binaryMetadata);
export default PlantBowlingBulb;
