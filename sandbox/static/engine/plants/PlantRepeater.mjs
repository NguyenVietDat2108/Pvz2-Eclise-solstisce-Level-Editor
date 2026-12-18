/**
 * PlantRepeater.mjs
 * Pure ES6 implementation of libPVZ2.so PlantRepeater.
 * RTTI Inheritance: PlantRepeater -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244ded8 (121 virtual slots)
 * Bound Solstice Entities: repeater, custom_repeater
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class RepeaterProps extends PropertySheetBase {
  constructor() {
    super();
    this.PlantFoodProjectileCount = 200; // +0x1c4
  }
}

export class PlantRepeater extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ded8",
    virtualSlotCount: 121,
    rttiChain: ["PlantRepeater", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["repeater", "custom_repeater"],
    referencedClipsAndEvents: ["Play_Repeater_Cannon_Fire", "plantfood2", "onAnimStoppedCallback"],
  });

  constructor(plant) {
    super(plant);
    this.m_plantfood = {
      m_shotsPerSecond: 0.0,
      m_startTime: 0.0,
      m_shotsFired: 0,
      m_shotTotal: 0,
      m_backwardsProjectiles: false,
      m_startDelay: 0.0,
    };
  }

  // sub_7d7c80 @ 0x7d7c80: initialize PeashooterPlantfood stream state (+0x10) from RepeaterProps (sub_614fec)
  resolveInitializesPeashooterPlantfoodRapid(shotTotal, durationSec, startDelay = 0.0, curTime = 0.0) {
    const dur = Math.max(0.05, Number(durationSec) || 6.0);
    const total = Math.max(1, shotTotal | 0);
    this.m_plantfood.m_shotsPerSecond = total / dur;
    this.m_plantfood.m_startTime = Number(curTime) || 0.0;
    this.m_plantfood.m_shotsFired = 0;
    this.m_plantfood.m_shotTotal = total;
    this.m_plantfood.m_startDelay = Number(startDelay) || 0.0;
    return this.m_plantfood;
  }

  // sub_7d7d1c @ 0x7d7d1c: step PeashooterPlantfood stream, applying sin(shotsFired * 10) * 5.0 BU wave offset
  // and MT19937 sub_14ceebc uniform [1.0, 1.7] speed variance per pea.
  stepPeashooterPlantfoodStreamSin(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const pf = this.m_plantfood;
    if (!p || !pf || pf.m_shotsFired >= pf.m_shotTotal) return 0;
    const curTime = Number((b && b.elapsedTime) || 0);
    const elapsed = curTime - pf.m_startTime;
    if (elapsed < pf.m_startDelay) return 0;
    const dueTotal = Math.floor((elapsed - pf.m_startDelay) * pf.m_shotsPerSecond);
    const toFire = Math.min(pf.m_shotTotal - pf.m_shotsFired, dueTotal - pf.m_shotsFired);
    if (toFire <= 0) return 0;

    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const footY = LAWN_Y + (Number(p.row ?? 0) + PLANT_CELL_Y) * CELL_H;
    const bpxY = CELL_H / 76.0;
    for (let i = 0; i < toFire; i++) {
      const idx = pf.m_shotsFired;
      const waveOffBu = Math.sin(idx * 10.0) * 5.0;
      // MT19937 sub_14ceebc uniform speed multiplier in [1.0, 1.7]
      const spdMult = 1.0 + Math.random() * 0.7;
      if (b && typeof b._makeProjectileFromPlant === "function") {
        const pr = b._makeProjectileFromPlant(p, cx + 12 * BOARD_TO_PX, footY + (-32 + waveOffBu) * bpxY, p.row, 460 * spdMult, 0, 1.0, p.projectileSpec || null);
        if (pr && Array.isArray(b.projectiles)) {
          pr.isPfShot = true;
          b.projectiles.push(pr);
        }
      }
      pf.m_shotsFired++;
    }
    return toFire;
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(eventName, board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_ce4d8c @ 0xce4d8c: Board::GetInstance / current board accessor
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_aae5b4 @ 0xaae5b4: Board::SpawnProjectile helper
  invokeAddProjectileByType(board, sx, sy, row, spd, vy, scale, spec) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") return null;
    const pr = b._makeProjectileFromPlant(p, sx, sy, row, spd, vy, scale, spec);
    if (pr && Array.isArray(b.projectiles)) b.projectiles.push(pr);
    return pr;
  }

  // sub_1276144 @ 0x1276144: Plant::FireProjectileAt weapon spawn
  firePlantProjectileAt(board, sx, sy, row, spd, vy, scale, spec) {
    return this.invokeAddProjectileByType(board, sx, sy, row, spd, vy, scale, spec);
  }

  // sub_614fec @ 0x614fec: resolve RepeaterProps property sheet
  resolveFecResolveRepeaterProps(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    return (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 activate Plant Food
  invokeBaseActivatePlantFood() {
    if (this.m_plant) this.m_plant.m_state = 5;
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 end Plant Food
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 0;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init from source handle
  wrapWeakPtr(src = null) {
    const handle = src && typeof src === "object" ? (src.handle || 0) : (src ? 1 : 0);
    return { handle, target: src };
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1 callback descriptor initializer
  bindAnimCallbackDelegate(target = null, callbackName = "") {
    return {
      weakPtr: this.wrapWeakPtr(target),
      callbackName: String(callbackName || ""),
      active: Boolean(target && callbackName),
    };
  }

  // sub_9dbdb8 @ 0x9dbdb8: PlantAnimRig::PlayOneShot clip with callback
  playSinglePopAnimMarker(rig, clipName, callbackName = "") {
    if (!rig) return false;
    rig.m_activeClip = String(clipName || "");
    if (callbackName) {
      rig.m_onAnimStoppedCallback = String(callbackName);
      rig.m_onAnimStoppedDelegate = this.bindAnimCallbackDelegate(this, callbackName);
    }
    return true;
  }

  // vfunc_18 @ 0xe2f3e0
  // Branches on Plant::m_state (+0x9c): state 5 returns 0; state 10 spawns GiantPeaDefault via sub_ce4d8c / sub_aae5b4
  // and plays "Play_Repeater_Cannon_Fire" (sub_10b0608); normal attack fires 2 peas via sub_1276144 spaced -40.0f BU apart.
  onPlantDying(target = null, actionIdx = 0, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    const state = Number(p.m_state ?? (p._repeaterGiantPhase ? 10 : p.pfTimer > 0 ? 5 : 1));
    if (state === 5) {
      return 0;
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const footY = LAWN_Y + (Number(p.row ?? 0) + PLANT_CELL_Y) * CELL_H;
    const bpxY = CELL_H / 76.0;

    if (state === 10) {
      const giantAct = (p.actions && p.actions[1]) || null;
      const giantSpec = (giantAct && giantAct.projSpec) || p.pfProjectileSpec || p.projectileSpec || null;
      let giantProj = null;
      giantProj = this.invokeAddProjectileByType(this.getActiveBoard(b), cx + 55 * BOARD_TO_PX, footY - 32 * bpxY, p.row, 460, 0, 1.0, giantSpec);
      if (giantProj) giantProj.isPfShot = true;
      this.playSoundEvent("Play_Repeater_Cannon_Fire", b);
      return giantProj ? 1 : 0;
    }

    const spec = (p.actions && p.actions[actionIdx | 0] && p.actions[actionIdx | 0].projSpec) || p.projectileSpec || null;
    const pr1 = this.firePlantProjectileAt(b, cx + 12 * BOARD_TO_PX, footY - 32 * bpxY, p.row, 460, 0, 1.0, spec);
    const pr2 = this.firePlantProjectileAt(b, cx + (12 - 40) * BOARD_TO_PX, footY - 32 * bpxY, p.row, 460, 0, 1.0, spec);
    if (pr1 || pr2) {
      return pr2 ? 1 : 0;
    }
    return target ? 1 : 0;
  }

  // vfunc_38 @ 0xe2f0d4
  // Delegates live 60FPS combat shots to super.fireAttack(board, ctx) when ctx is supplied; otherwise ticks PeashooterPlantfood::Update (sub_7d7d1c).
  fireAttack(board = null, ctx = null) {
    if (ctx && typeof ctx === "object" && ctx.p) {
      return super.fireAttack(board, ctx);
    }
    return this.stepPeashooterPlantfoodStreamSin(board);
  }

  // vfunc_40 @ 0xe2eee8
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe2eef0
  // Calls base PlantFramework_vfunc_41_0x7c8834, enters state 5, resolves RepeaterProps (sub_614fec) PlantFoodProjectileCount (+0x1c4),
  // arms PeashooterPlantfood via sub_7d7c80 (MT19937 uniform [1.0, 1.7] speed variance), and transitions into "plantfood2" giant pea cannon.
  activatePlantFood(board = null, ctx = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (!ctx) {
      this.invokeBaseActivatePlantFood();
      const tierProps = this.resolveFecResolveRepeaterProps(b);
      const cnt = Math.max(1, Number(tierProps.PlantFoodProjectileCount ?? 200));
      const dur = Math.max(1.0, Number(tierProps.PlantFoodDurationSeconds ?? 6.0));
      this.resolveInitializesPeashooterPlantfoodRapid(cnt, dur, 0.0, Number((b && b.elapsedTime) || 0));
      return true;
    }

    const { LAWN_Y, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, tierProps, cx } = ctx;
    const streamDurRp = Math.max(1.0, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 6.0));
    const streamCntRp = Math.max(20, Math.round(Number(p.pfProjectileCount || tierProps.PlantFoodProjectileCount || 200)));
    this.resolveInitializesPeashooterPlantfoodRapid(streamCntRp, streamDurRp, 0.0, Number((b && b.elapsedTime) || 0));
    const loopOneRp = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 12.0 / 30.0) : (12.0 / 30.0);
    const hasPf2Rp = Boolean(pam && pam.clips && pam.clips.plantfood2);
    const pf2DurRp = (hasPf2Rp && rigApi && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood2", 73.0 / 30.0) : 0;
    const pf2FireAtRp = (hasPf2Rp && rigApi && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood2", ["use_action", "shoot"], 55.0 / 30.0)
      : (55.0 / 30.0);
    const pfStreamActRp = (p.actions && p.actions[2] && p.actions[2].projSpec) ? p.actions[2] : ((p.actions && p.actions[0]) || null);
    const normSpecBaseRp = (pfStreamActRp && pfStreamActRp.projSpec) || p.projectileSpec;
    const pfPeaDmgRp = Number((pfStreamActRp && (pfStreamActRp.DamagePF ?? pfStreamActRp.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : 20));
    const normSpecRp = normSpecBaseRp ? Object.assign({}, normSpecBaseRp, { baseDamage: pfPeaDmgRp, _isPfShot: true }) : { baseDamage: pfPeaDmgRp, _isPfShot: true };
    const giantActRp = (p.actions && p.actions[1]) || null;
    const giantSpecRp = (giantActRp && giantActRp.projSpec) || p.pfProjectileSpec || normSpecBaseRp;
    const bpxYRp = CELL_H / 76.0;
    const rpFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H - (p.cartRef ? 8 : 0);
    const normSoRp = (pfStreamActRp && pfStreamActRp.SpawnOffset)
      ? [Number(pfStreamActRp.SpawnOffset.x ?? 12), Number(pfStreamActRp.SpawnOffset.y ?? -32)]
      : [12, -32];
    const normSpdRp = ((normSpecBaseRp && normSpecBaseRp.speed) ? normSpecBaseRp.speed * BOARD_TO_PX : p.projSpeed) || 460;
    p.pfHelmet = true;
    p._pfClipSeq = hasPf2Rp
      ? [
          { clip: "plantfood", dur: streamDurRp, loop: true, oneLoopDur: loopOneRp },
          { clip: "plantfood2", dur: pf2DurRp, loop: false },
        ]
      : [{ clip: "plantfood", dur: streamDurRp, loop: true, oneLoopDur: loopOneRp }];
    p.pfTimer = streamDurRp + pf2DurRp;
    p.pfElapsed = 0;
    p.pfStreamRem = 0;
    if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
    for (let k = 0; k < streamCntRp; k++) {
      const depthOffBu = Math.sin(k * 10.0) * 5.0;
      // MT19937 sub_14ceebc uniform speed multiplier in [1.0, 1.7]
      const spdMult = 1.0 + Math.random() * 0.7;
      p.pendingBurstQueue.push({
        delay: (k * streamDurRp) / streamCntRp,
        dx: normSoRp[0] * BOARD_TO_PX,
        dy: (normSoRp[1] + depthOffBu) * bpxYRp,
        groundDy: depthOffBu * bpxYRp,
        row: p.row,
        vx: normSpdRp * spdMult,
        vy: 0,
        customSpec: normSpecRp,
      });
    }
    if (hasPf2Rp && giantSpecRp) {
      b.pendingAmbushActions.push({
        rem: streamDurRp,
        fn: () => { if (b.plants.includes(p)) p._repeaterGiantPhase = true; },
      });
      b.pendingAmbushActions.push({
        rem: streamDurRp + pf2FireAtRp,
        fn: () => {
          if (!b.plants.includes(p)) return;
          const gSo = (giantActRp && giantActRp.SpawnOffset)
            ? [Number(giantActRp.SpawnOffset.x ?? 55), Number(giantActRp.SpawnOffset.y ?? -32)]
            : ((giantSpecRp && giantSpecRp.spawnOffset) || [55, -32]);
          const gSx = cx + gSo[0] * BOARD_TO_PX;
          const gSy = rpFootY + gSo[1] * bpxYRp;
          const gSpd = ((giantSpecRp && giantSpecRp.speed) ? giantSpecRp.speed * BOARD_TO_PX : normSpdRp);
          const gDmg = Number((giantActRp && (giantActRp.DamagePF ?? giantActRp.Damage)) ?? (giantSpecRp.baseDamage || 600));
          const gPr = b._makeProjectileFromPlant(p, gSx, gSy, p.row, gSpd, 0, 1.0, Object.assign({}, giantSpecRp, { baseDamage: gDmg, _isPfShot: true }));
          gPr.groundY = rpFootY;
          gPr.zHeight = Math.max(0, rpFootY - gSy);
          gPr.zHeightPx = gPr.zHeight;
          gPr.dmg = gDmg;
          gPr.isPfShot = true;
          b.projectiles.push(gPr);
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xe2f1f8
  // When Plant::m_state == 5, stops loop anim, sets m_state = 10, binds "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc),
  // and plays "plantfood2" via PlantAnimRig::PlayOneShot sub_9dbdb8.
  onPlantFoodEnded(_board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    if ((p.m_state ?? 5) === 5) {
      p.m_state = 10;
      p._repeaterGiantPhase = true;
      const rig = typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig;
      this.playSinglePopAnimMarker(rig, "plantfood2", "onAnimStoppedCallback");
      return 1;
    }
    return 0;
  }

  // vfunc_96 @ 0xe2f658
  // Invoked on "plantfood2" completion ("onAnimStoppedCallback"): resets m_state = 1 and calls PlantFramework_vfunc_42_0x7c8cc4.
  syncPlantAnimRigClips(board = null) {
    const p = this.m_plant;
    if (p) {
      p.m_state = 1;
      p._repeaterGiantPhase = false;
    }
    this.invokeBaseOnPlantFoodEnded(board);
    return 1;
  }
}

RtClassRegistry.registerOopClass("PlantRepeater", PlantRepeater, "PlantFramework", PlantRepeater.binaryMetadata);
export default PlantRepeater;
