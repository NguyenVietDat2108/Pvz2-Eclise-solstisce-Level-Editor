/**
 * PlantSnowPea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSnowPea.
 * RTTI Inheritance: PlantSnowPea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243d8d0 (121 virtual slots)
 * Bound Solstice Entities: snowpea, unused_46, custom_snowpea
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantSnowPea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243d8d0",
    virtualSlotCount: 121,
    rttiChain: ["PlantSnowPea", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["snowpea", "unused_46", "custom_snowpea"],
    referencedClipsAndEvents: [
      "onPlantfoodStartedCallback",
      "Play_SnowPea_PF",
      "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD",
      "plantfood_on",
      "plantfood_off",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_plantfood = {
      m_shotsPerSecond: 0.0,
      m_startTime: 0.0,
      m_shotsFired: 0,
      m_shotTotal: 0,
      m_backwardsProjectiles: false,
    };
    this.m_plantfoodEffect = null;
  }

  // Helper sub_ec8174 (0xec8174): resolves SnowPeaProps for this plant
  resolveResolvesSnowPeaPropsThis(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    return {
      PlantFoodProjectileCount: Number(tierProps.PlantFoodProjectileCount ?? 60),
      PercentChanceOfFreezingPea: Number(tierProps.PercentChanceOfFreezingPea ?? 0.0),
      PlantFoodDurationSeconds: Number(tierProps.PlantFoodDurationSeconds ?? 3.0),
    };
  }

  // Helper sub_14a4318 (0x14a4318): MT19937 uniform integer roll in [minVal, maxVal)
  resolveSampleMTUniform(minVal, maxVal) {
    const lo = Math.ceil(Number(minVal));
    const hi = Math.floor(Number(maxVal));
    if (hi <= lo) return lo;
    // MT19937 uniform integer in [0..100)
    return lo + Math.floor(Math.random() * (hi - lo));
  }

  // Helper sub_1276144 (0x1276144): Plant::SpawnProjectile for active weapon index
  firePlantProjectileAt(plant, target, weaponIndex, isFreezingPea, board = null) {
    if (board && typeof board._makeProjectileFromPlant === "function" && plant && plant.projectileSpec) {
      return board._makeProjectileFromPlant(
        plant,
        Number(plant.worldX || 0),
        Number(plant.worldY || 0),
        Number(plant.row || 0),
        Number(plant.projSpeed || 400),
        weaponIndex,
        1.0,
        plant.projectileSpec,
        target
      );
    }
    return { owner: plant, weaponIndex: plant ? plant.m_activeWeaponIndex : weaponIndex, isFreezingPea };
  }

  // Helper sub_7d7d1c (0x7d7d1c): PeashooterPlantfood::Update stream step
  stepPeashooterPlantfoodStreamSin(board = null) {
    if (this.m_plantfood.m_shotTotal > 0 && this.m_plantfood.m_shotsFired < this.m_plantfood.m_shotTotal) {
      const curTime = Number((board && board.elapsedTime) ?? 0);
      const rate = Math.max(1.0, this.m_plantfood.m_shotsPerSecond);
      const targetFired = Math.min(
        this.m_plantfood.m_shotTotal,
        Math.floor(Math.max(0.0, curTime - this.m_plantfood.m_startTime) * rate)
      );
      if (targetFired > this.m_plantfood.m_shotsFired) {
        this.m_plantfood.m_shotsFired = targetFired;
      }
    }
    return this.m_plant || this;
  }

  // Helper sub_7d7c80 (0x7d7c80): PeashooterPlantfood::Start initialization
  resolveInitializesPeashooterPlantfoodRapid(shotTotal, durSec, curTime) {
    const dur = Math.max(0.1, Number(durSec));
    this.m_plantfood.m_shotTotal = Math.max(1, Number(shotTotal));
    this.m_plantfood.m_shotsFired = 0;
    this.m_plantfood.m_startTime = Number(curTime);
    this.m_plantfood.m_shotsPerSecond = this.m_plantfood.m_shotTotal / dur;
    this.m_plantfood.m_backwardsProjectiles = false;
    return this.m_plantfood;
  }

  // Helpers for SnowPea Plant Food callback, audio, lane chill, and POPANIM_EFFECTS_SNOWPEA_PLANTFOOD lifecycle
  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(target) {
    return { target: target || this };
  }

  // sub_68c408 @ 0x68c408
  invokeDelegate(weakPtr, callbackName) {
    return { target: weakPtr.target, callbackName };
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle(delegate) {
    return delegate;
  }

  // sub_1277aec @ 0x1277aec
  resolveAecBindPlantFood(plant, delegate) {
    if (plant) plant._pfStartedCallback = delegate.callbackName;
    return delegate.callbackName;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(board, plant, sfxEvent) {
    if (board && typeof board._playSound === "function") {
      board._playSound(sfxEvent, plant);
    } else if (plant) {
      plant._lastAudioEvent = sfxEvent;
    }
    return sfxEvent;
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(board) {
    const p = this.m_plant || this;
    return board || (p && p.m_board) || null;
  }

  // sub_86f180 @ 0x86f180
  invokeGetZombiesAlongFenceBeam(board, row, minX) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((sz) => sz && sz.hp > 0 && !sz.hypnotized && !sz.isUnderDancerPiano && !sz._thymeWarp && sz.row === row && sz.x >= minX);
  }

  // sub_c40cc0 @ 0xc40cc0
  applyZombieCondition(board, zombie, chillCond, chillDur) {
    if (board && chillCond && typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(zombie, chillCond, chillDur);
    }
  }

  // sub_1230edc @ 0x1230edc
  spawnEffectPopAnim(board) {
    return board || null;
  }

  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(board, pamName) {
    if (board && typeof board._getPam === "function") return board._getPam("popanim", pamName);
    return null;
  }

  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(pamName) {
    return { pam: pamName, clip: "plantfood_on", holdLastFrame: false };
  }

  // sub_123251c @ 0x123251c
  setEffectPopAnimRender(fxObj, x, y) {
    fxObj.x = x;
    fxObj.y = y;
    return fxObj;
  }

  // sub_ac46dc @ 0xac46dc
  resolveInternalStateHelper(fxObj, scale) {
    fxObj.scale = scale;
    return fxObj;
  }

  // sub_1232824 @ 0x1232824
  bindEffectPopAnimResource(fxObj, clipName) {
    if (fxObj) fxObj.clip = clipName;
    return fxObj;
  }

  // sub_ac5370 @ 0xac5370
  updateSnowPeaInternal(fxObj, holdFlag) {
    if (fxObj) fxObj.holdLastFrame = Boolean(holdFlag);
    return fxObj;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(fxObj) {
    this.m_plantfoodEffect = fxObj;
    return fxObj;
  }

  // sub_7c8cc4 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return null;
  }

  // vfunc_18 @ 0xec855c
  onPlantDying(target = null, weaponIndex = 0, board = null) {
    const p = this.m_plant || this;
    const isPf = (typeof this.isPlantFoodActive === "function")
      ? Boolean(this.isPlantFoodActive())
      : Boolean(p && p.pfTimer > 0);
    if (isPf) {
      return null;
    }
    // Rolls MT19937 uniform integer [0, 100) via sub_14a4318 against PercentChanceOfFreezingPea from _sub_ec8174,
    // selecting weapon index 2 (freezing pea) or 0 (chilling pea) before calling Plant::SpawnProjectile sub_1276144
    const props = this.resolveResolvesSnowPeaPropsThis(board);
    const roll = this.resolveSampleMTUniform(0, 100);
    const isFreezingPea = props.PercentChanceOfFreezingPea > roll;
    p.m_activeWeaponIndex = isFreezingPea ? 2 : 0;
    return this.firePlantProjectileAt(p, target, weaponIndex, isFreezingPea, board);
  }

  // vfunc_38 @ 0xec8288
  fireAttack(board = null, ctx = null) {
    if (ctx && typeof super.vfunc_38_FireAttack === "function") {
      return super.vfunc_38_FireAttack(board, ctx);
    }
    const p = this.m_plant || this;
    // Steps PeashooterPlantfood::Update sub_7d7d1c using Actions[3] (+360) stream parameters
    return this.stepPeashooterPlantfoodStreamSin(board);
  }

  // vfunc_40 @ 0xec79dc
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xec79e4
  activatePlantFood(board = null, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || this;
    // Binds RMethod callback "onPlantfoodStartedCallback" (sub_14d90fc, sub_68c408, sub_14d90e4, sub_1277aec),
    // plays "Play_SnowPea_PF" (sub_10b0608), chills lane zombies ahead (sub_ce4d8c, sub_86f180, sub_c40cc0),
    // and spawns persistent "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD" playing "plantfood_on" at (x - 110, y - 115)
    // via EffectMgr (sub_1230edc, sub_aa1efc, sub_105cef0, sub_123251c, sub_ac46dc, sub_1232824, sub_ac5370, sub_14d91c8)
    const bInst = this.getActiveBoard(board);
    const cbDel = this.createWeakPtrHandle(this.invokeDelegate(this.wrapWeakPtr(this), "onPlantfoodStartedCallback"));
    this.resolveAecBindPlantFood(p, cbDel);
    this.playSoundEvent(bInst, p, "Play_SnowPea_PF");
    if (!ctx) {
      const fxMgr = this.spawnEffectPopAnim(bInst);
      this.resolveEffectWorldPosition(fxMgr, "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD");
      const fx = this.playEffectPopAnimClip("POPANIM_EFFECTS_SNOWPEA_PLANTFOOD");
      this.setEffectPopAnimRender(fx, Number(p.x || 0) - 110, Number(p.y || 0) - 115);
      this.resolveInternalStateHelper(fx, 1.0);
      this.bindEffectPopAnimResource(fx, "plantfood_on");
      this.updateSnowPeaInternal(fx, 1);
      this.assignWeakPtr(fx);
      this.vfunc_98(bInst);
      return true;
    }

    const { LAWN_Y, CELL_H, BOARD_TO_PX } = getApkShared();
    const { pam, rigApi, prof, tierProps, cx } = ctx;
    const bpxYS = CELL_H / 76.0;
    const chillActS = (p.actions && p.actions[1]) || null;
    const chillDurS = Math.max(3.0, Number((chillActS && chillActS.ChillDuration) || 20.0));
    const chillCondS = board._h2_condName(0);
    if (chillCondS) {
      const laneZombies = this.invokeGetZombiesAlongFenceBeam(board, p.row, cx - 10);
      for (let zi = 0; zi < laneZombies.length; zi++) {
        this.applyZombieCondition(board, laneZombies[zi], chillCondS, chillDurS);
      }
    }
    board._getPam("popanim", "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD");
    const onDurS = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 33.0 / 30.0) : (33.0 / 30.0);
    const oneLoopS = (rigApi && pam && rigApi.getClipDuration) ? Math.max(0.1, rigApi.getClipDuration(pam, "plantfood", 13.0 / 30.0)) : (13.0 / 30.0);
    const offDurS = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 9.0 / 30.0) : (9.0 / 30.0);
    const pfDurS = Math.max(0.5, Number(p.pfDuration || (tierProps && tierProps.PlantFoodDurationSeconds) || 3.0));
    const fxOriginX = cx - 110.0 * BOARD_TO_PX;
    const fxOriginY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + 62.0 / 76.0) * CELL_H - 115.0 * bpxYS;
    const snowFxPam = board._getPam("popanim", "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD");
    const fxOffDurS = (rigApi && snowFxPam && rigApi.getClipDuration) ? rigApi.getClipDuration(snowFxPam, "plantfood_off", 9.0 / 30.0) : (9.0 / 30.0);
    const fxSplat = {
      pam: "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD",
      clip: "plantfood_on",
      pamAnchor: [0, 0],
      pamAnchorInPamUnits: true,
      x: fxOriginX,
      y: fxOriginY,
      scale: 1.0,
      elapsed: 0,
      clampToEnd: true,
      dur: onDurS + pfDurS,
      _fixedDuration: true,
    };
    this.m_plantfoodEffect = fxSplat;
    board.splats.push(fxSplat);
    board.pendingAmbushActions.push({
      rem: onDurS + pfDurS,
      fn: () => {
        if (!board._h2_hasItem(board.plants, p)) return;
        board.splats.push({
          pam: "POPANIM_EFFECTS_SNOWPEA_PLANTFOOD",
          clip: "plantfood_off",
          pamAnchor: [0, 0],
          pamAnchorInPamUnits: true,
          x: fxOriginX,
          y: fxOriginY,
          scale: 1.0,
          elapsed: 0,
          clampToEnd: true,
          dur: fxOffDurS,
          _fixedDuration: true,
        });
      },
    });
    const pfCntS = Math.max(1, Math.round(Number(p.pfProjectileCount || (tierProps && tierProps.PlantFoodProjectileCount) || 3)));
    const pfActS = (p.actions && p.actions[3]) || (p.actions && p.actions[1]) || null;
    const pfSpecS = (pfActS && pfActS.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSoS = (pfActS && pfActS.SpawnOffset)
      ? [Number(pfActS.SpawnOffset.x ?? 35), Number(pfActS.SpawnOffset.y ?? -32)]
      : ((pfSpecS && pfSpecS.spawnOffset) || [35, -32]);
    const pfSpdS = ((pfSpecS && pfSpecS.speed) ? pfSpecS.speed * BOARD_TO_PX : p.projSpeed) || 520 * BOARD_TO_PX;
    const pfDmgS = Number(
      (prof && prof.floatStats && prof.floatStats.ActionDamagePF) ??
      (pfActS && (pfActS.DamagePF ?? pfActS.Damage)) ??
      (p.pfDamage > 0 ? p.pfDamage : (pfSpecS ? pfSpecS.baseDamage : 10))
    );
    const customSpecS = pfSpecS ? Object.assign({}, pfSpecS, { baseDamage: pfDmgS, _isPfShot: true }) : null;
    p.pfTimer = onDurS + pfDurS + offDurS;
    p.pfAnimClip = "plantfood_on";
    p.pfAnimTime = 0;
    p.snowPeaPfState = {
      onDur: onDurS,
      loopDur: pfDurS,
      oneLoopDur: oneLoopS,
      offDur: offDurS,
      elapsed: 0,
      chillCond: chillCondS,
      chillDur: chillDurS,
    };
    p.pfStreamRem = 0;
    this.vfunc_98(board);
    if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
    for (let k = 0; k < pfCntS; k++) {
      const depthOffBuS = Math.sin(k * 10.0) * 5.0;
      // sub_7d7d1c MT19937 uniform speed multiplier U(1.0, 1.7)
      p.pendingBurstQueue.push({
        delay: onDurS + ((k + 1) * pfDurS) / pfCntS,
        dx: pfSoS[0] * BOARD_TO_PX,
        dy: (pfSoS[1] + depthOffBuS) * bpxYS,
        groundDy: depthOffBuS * bpxYS,
        row: p.row,
        vx: pfSpdS * (1.0 + Math.random() * 0.7),
        vy: 0,
        pierce: Boolean(customSpecS && (customSpecS.pierces || customSpecS.diesOnImpact === false)),
        customSpec: customSpecS,
      });
    }
    return true;
  }

  // vfunc_42 @ 0xec83ac
  onPlantFoodEnded(board = null) {
    // Delegates PlantFramework_vfunc_42_0x7c8cc4, plays "plantfood_off" on m_plantfoodEffect via sub_1232824,
    // clears hold flag via sub_ac5370(fx, 0), and resets weak handle via sub_14d91c8
    const res = this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_plantfoodEffect) {
      this.bindEffectPopAnimResource(this.m_plantfoodEffect, "plantfood_off");
      this.updateSnowPeaInternal(this.m_plantfoodEffect, 0);
      this.assignWeakPtr(null);
    }
    return res;
  }

  // vfunc_98 @ 0xec805c
  vfunc_98(board = null) {
    // onPlantfoodStartedCallback -> initializes PeashooterPlantfood::Start sub_7d7c80 using SnowPeaProps from _sub_ec8174
    const props = this.resolveResolvesSnowPeaPropsThis(board);
    const curTime = Number((board && board.elapsedTime) ?? 0);
    return this.resolveInitializesPeashooterPlantfoodRapid(props.PlantFoodProjectileCount, props.PlantFoodDurationSeconds, curTime);
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, footX } = ctx;
    if (p.snowPeaPfState) {
      const stSp = p.snowPeaPfState;
      stSp.elapsed += dt;
      if (stSp.elapsed < stSp.onDur) {
        p.pfAnimClip = "plantfood_on";
        p.pfAnimTime = stSp.elapsed;
      } else if (stSp.elapsed < stSp.onDur + stSp.loopDur) {
        p.pfAnimClip = "plantfood";
        p.pfAnimTime = (stSp.elapsed - stSp.onDur) % stSp.oneLoopDur;
        if (stSp.chillCond) {
          for (let zi = 0; zi < board.zombies.length; zi++) {
            const sz = board.zombies[zi];
            if (!sz || sz.hp <= 0 || sz.hypnotized || sz.isUnderDancerPiano || sz._thymeWarp) continue;
            if (sz.row === p.row && sz.x >= footX - 10) {
              board._applyZombieCondition(sz, stSp.chillCond, stSp.chillDur);
            }
          }
        }
      } else if (stSp.elapsed < stSp.onDur + stSp.loopDur + stSp.offDur) {
        p.pfAnimClip = "plantfood_off";
        p.pfAnimTime = stSp.elapsed - (stSp.onDur + stSp.loopDur);
      } else {
        p.snowPeaPfState = null;
        p.pfAnimClip = null;
        p.pfAnimTime = undefined;
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantSnowPea", PlantSnowPea, "PlantFramework", PlantSnowPea.binaryMetadata);
export default PlantSnowPea;
