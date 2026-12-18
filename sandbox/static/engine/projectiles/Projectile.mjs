/**
 * Projectile.mjs
 * Pure ES6 base class for all 75 libPVZ2.so & libSnowie.so Projectile classes
 * (Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject).
 * Binary VTable: 0x2421040 (53 virtual slots)
 */
import { Projectile as _CoreProjectile, BoardEntity, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class Projectile extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2421040",
    virtualSlotCount: 53,
    rttiChain: ["Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PopAnimRig"],
  });

  constructor(...args) {
    super(...args);
    this.f32_18 = Number(this.f32_18 ?? 0);
    this.f32_1c = Number(this.f32_1c ?? 0);
    this.f32_20 = Number(this.f32_20 ?? 0);
    this.u8_28 = Number(this.u8_28 ?? 0);
    this.u8_50 = Number(this.u8_50 ?? 1);
    this.f32_80 = Number(this.f32_80 ?? -1.0);
    this.f32_84 = Number(this.f32_84 ?? 0);
    this.f32_88 = Number(this.f32_88 ?? 0);
    this.f32_8c = Number(this.f32_8c ?? 0);
    this.f32_90 = Number(this.f32_90 ?? 0);
    this.f32_94 = Number(this.f32_94 ?? 0);
    this.f32_98 = Number(this.f32_98 ?? 0);
    this.f32_9c = Number(this.f32_9c ?? 0);
    this.f32_a0 = Number(this.f32_a0 ?? 0);
    this.f32_a4 = Number(this.f32_a4 ?? 0);
    this.f32_a8 = Number(this.f32_a8 ?? 1.0);
    this.f32_ac = Number(this.f32_ac ?? 1.0);
    this.f32_b0 = Number(this.f32_b0 ?? 1.0);
    this.i32_b4 = Number(this.i32_b4 ?? 0);
    this.i32_b8 = Number(this.i32_b8 ?? 0);
    this.i32_c0 = Number(this.i32_c0 ?? -1);
    this.i32_d0 = Number(this.i32_d0 ?? 412000);
    this.f32_d4 = Number(this.f32_d4 ?? 1.0);
    this.f32_d8 = Number(this.f32_d8 ?? 0);
    this.f32_dc = Number(this.f32_dc ?? 0);
    this.f32_e0 = Number(this.f32_e0 ?? 0);
    this.f32_e4 = Number(this.f32_e4 ?? 0);
    this.u8_e8 = Number(this.u8_e8 ?? 0);
    this.u8_e9 = Number(this.u8_e9 ?? 0);
    this.i32_ec = Number(this.i32_ec ?? 20);
    this.f32_f0 = Number(this.f32_f0 ?? 0);
    this.f32_f4 = Number(this.f32_f4 ?? 0);
    this.ptr_f8 = Number(this.ptr_f8 ?? 0);
    this.i32_118 = Number(this.i32_118 ?? -1);
    this.i32_11c = Number(this.i32_11c ?? 0);
    this.f32_128 = Number(this.f32_128 ?? 0);
    this.f32_12c = Number(this.f32_12c ?? 0);
    this.u8_140 = Number(this.u8_140 ?? 0);
    this.i32_16c = Number(this.i32_16c ?? 0);
    this.m_damageTags = [];
  }

  // vfunc_13 @ 0x5fd958
  setPosition(posOrX, y = undefined, z = undefined) {
    if (posOrX && typeof posOrX === "object") {
      const px = Number(posOrX.x ?? posOrX.mX ?? this.f32_18 ?? 0);
      const py = Number(posOrX.y ?? posOrX.mY ?? this.f32_1c ?? 0);
      const pz = Number(posOrX.z ?? posOrX.mZ ?? this.f32_20 ?? 0);
      return this.applyProjectilePosition(px, py, pz);
    }
    return this.applyProjectilePosition(
      Number(posOrX ?? this.f32_18 ?? 0),
      Number(y ?? this.f32_1c ?? 0),
      Number(z ?? this.f32_20 ?? 0)
    );
  }

  // vfunc_16 @ 0xca12d8
  getGroundBaselineOrVisible() {
    if ((Number(this.u8_28 ?? 0) & 5) !== 0) {
      return false;
    }
    return (Number(this.i32_11c ?? 0) & 4) === 0;
  }

  // vfunc_17 @ 0xc9e554
  updateKinematics(board = null, dt = 1.0 / 60.0) {
    const activeBoard = this.getActiveBoard(board);
    const stepDt = Number.isFinite(dt) && dt > 0 ? Number(dt) : (1.0 / 60.0);
    let flags11c = Number(this.i32_11c ?? 0);
    if ((flags11c & 32) === 0) {
      this.spawnMuzzleFlashEffectOnFirstTick(activeBoard);
      flags11c = (Number(this.i32_11c ?? 0) | 32);
      this.i32_11c = flags11c;
    }
    if (Number(this.u8_140 ?? 0) === 0) {
      const overWater = this.isPositionOverBoardWater(activeBoard, this.f32_18, this.f32_1c);
      const hasShadowGround = typeof this.getShadowGroundY === "function" ? Boolean(this.getShadowGroundY(activeBoard)) : true;
      const waterRippleState = (overWater && hasShadowGround && Number(this.f32_20 ?? 0) <= Number(this.f32_e4 ?? 0)) ? 0 : -1;
      this.updateGroundWaterRippleComponent(activeBoard, waterRippleState);
      flags11c = Number(this.i32_11c ?? 0);
    }
    if ((flags11c & 1) === 0) {
      if (Number(this.f32_80 ?? -1.0) >= 0.0) {
        this.f32_80 = -1.0;
      }
      this.updateAngularRotation(stepDt, activeBoard);
      if (typeof super.updateEntity === "function") {
        super.updateEntity(activeBoard, stepDt);
      }
      this.stepSweptCollisionAndBounds(activeBoard);
      this.onBounceOrTrajectoryStep(activeBoard, stepDt);
    }
    const rig = this.resolveWeakPtr(this.m_popAnimRig || this.m_animRig || null);
    if (rig) {
      const curTime = Number(activeBoard?.time ?? this.age ?? 0);
      this.advanceAttachedPopAnimRig(rig, curTime, stepDt);
    }
    return this.syncPeaVineBoostEffect(activeBoard);
  }

  // vfunc_19 @ 0xca3020
  syncHeightAboveGround(onlyRaiseFlag = 0) {
    const groundZ = Number(this.syncGroundElevation(this.m_board || null) || 0);
    if ((Number(onlyRaiseFlag) & 1) !== 0 && Number(this.f32_20 ?? 0) >= groundZ) {
      return groundZ;
    }
    this.f32_20 = groundZ + Number(this.f32_e4 ?? 0);
    return groundZ;
  }

  // vfunc_20 @ 0xca2040
  getCollisionRect(outRect = null) {
    const props = this.getProjectileProps(this.m_board || null) || {};
    const cRect = props.CollisionRect || this.m_collisionRect || {};
    const rect = outRect && typeof outRect === "object" && !Array.isArray(outRect.plants) ? outRect : {};
    rect.mX = Math.trunc(Number(cRect.mX ?? cRect.x ?? -10));
    rect.mY = Math.trunc(Number(cRect.mY ?? cRect.y ?? -10));
    rect.mWidth = Math.trunc(Number(cRect.mWidth ?? cRect.w ?? 20));
    rect.mHeight = Math.trunc(Number(cRect.mHeight ?? cRect.h ?? 20));
    return rect;
  }

  // vfunc_21 @ 0xca30a4
  hasBoardCollision(flagMask = 0) {
    return (Number(this.getCollisionFlags()) & Number(flagMask)) !== 0;
  }

  // vfunc_22 @ 0xc9f438
  getCollisionFlags() {
    const overrideFlags = Number(this.i32_118 ?? -1);
    if (overrideFlags !== -1) {
      return overrideFlags;
    }
    const props = this.ptr_58 || this.resolveWeakPtr(this.m_propsWeak || null) || this.getProjectileProps(this.m_board || null);
    if (props && !this.ptr_58) {
      this.ptr_58 = props;
    }
    return Number(props?.CollisionFlags ?? this.collisionFlags ?? 0);
  }

  // vfunc_23 @ 0x5fd964
  getBaseRenderOrder() {
    return Number(this.i32_d0 ?? 412000);
  }

  // vfunc_27 @ 0xca0d00
  drawBody(graphics = null) {
    const props = this.ptr_58 || this.resolveWeakPtr(this.m_propsWeak || null) || this.getProjectileProps(this.m_board || null) || {};
    this.ptr_58 = props;
    const rig = this.resolveWeakPtr(this.m_popAnimRig || this.m_animRig || null);
    const activeBoard = this.getActiveBoard(this.m_board || null);
    const camX = this.resolveCameraScrollOffset(activeBoard, 0);
    const camY = this.resolveCameraScrollOffset(activeBoard, 1);
    this.pushGraphicsState(graphics);
    const whitePreset = this.initPresetColorStruct(1);
    const propColor = props.Color || whitePreset;
    const isTinted = this.colorsDiffer(propColor, whitePreset);
    if (isTinted) {
      if (graphics && typeof graphics === "object") {
        graphics.colorizeImages = true;
        graphics.color = propColor;
      }
      if (rig) {
        this.applyPopAnimRigColorTint(rig, propColor);
      }
    }
    const worldX = Number(this.f32_18 ?? this.posX ?? 0) + camX;
    const worldY = Number(this.f32_1c ?? this.posY ?? 0) - Number(this.f32_20 ?? 0) + camY;
    const imgObj = this.resolveWeakPtr(this.m_imageWeak || this.image || null);
    if (imgObj) {
      const celW = this.getImageCelWidth(imgObj);
      const celH = this.getImageCelHeight(imgObj);
      const screenX = activeBoard && typeof activeBoard.initBoardQueryRect === "function"
        ? Number(activeBoard.initBoardQueryRect(worldX)?.mX ?? worldX)
        : worldX;
      const screenY = activeBoard && typeof activeBoard.initBoardQueryRect === "function"
        ? Number(activeBoard.initBoardQueryRect(worldY)?.mY ?? worldY)
        : worldY;
      const mat = this.initSexyTransform2D();
      this.setIdentityTransform2D(mat);
      const flipSign = ((Number(this.f32_a8 ?? 1) < 0) !== (Number(this.u8_e8 ?? 0) !== 0)) ? -1.0 : 1.0;
      const gScaleX = Number(graphics?.scaleX ?? 1.0);
      this.buildRotatedScaledTransform(mat, screenX, screenY, Number(this.f32_d8 ?? 0), flipSign * Number(this.f32_d4 ?? 1.0) * gScaleX);
      const imgTint = this.initPresetColorStruct(1);
      this.drawTransformedCelImage(graphics, imgObj, mat, imgTint, celW, celH);
    }
    if (rig) {
      const dirSign = Number(this.u8_e8 ?? 0) === 0 ? 1.0 : -1.0;
      const offCamX = this.resolveCameraScrollOffset(activeBoard, 0);
      const offCamY = this.resolveCameraScrollOffset(activeBoard, 1);
      const rigX = worldX + Number(this.f32_128 ?? 0) * dirSign - offCamX;
      const rigY = worldY + Number(this.f32_12c ?? 0) - offCamY;
      const rigTransform = this.composePopAnimRenderTransform(
        rigX,
        rigY,
        dirSign * Number(this.f32_d4 ?? 1.0),
        Number(this.f32_d4 ?? 1.0),
        Number(this.f32_d8 ?? 0),
        Number(this.f32_128 ?? 0),
        Number(this.f32_12c ?? 0)
      );
      this.renderPopAnimRigWithTransform(rig, graphics, rigTransform);
    }
    if (isTinted && graphics && typeof graphics === "object") {
      graphics.colorizeImages = false;
    }
    return this.popGraphicsState(graphics);
  }

  // vfunc_28 @ 0xca1300
  drawShadow(graphics = null) {
    const props = this.ptr_58 || this.resolveWeakPtr(this.m_propsWeak || null) || this.getProjectileProps(this.m_board || null) || {};
    this.ptr_58 = props;
    const shadowImg = this.resolveProjectileShadowImage(props);
    if (!shadowImg) {
      return 0;
    }
    const altitude = Number(this.f32_20 ?? 0);
    let altitudeScale = 1.0;
    if (altitude > 200.0) {
      if (altitude >= 800.0) {
        return 0;
      }
      altitudeScale = ((altitude - 200.0) / -600.0) + 1.0;
      if (altitudeScale <= 0.01) {
        return 0;
      }
    }
    const celW = this.getImageCelWidth(shadowImg);
    const celH = this.getImageCelHeight(shadowImg);
    const activeBoard = this.getActiveBoard(this.m_board || null);
    const camX = this.resolveCameraScrollOffset(activeBoard, 0);
    const camY = this.resolveCameraScrollOffset(activeBoard, 1);
    const groundX = Number(this.f32_18 ?? this.posX ?? 0) + camX;
    const groundY = Number(this.f32_1c ?? this.posY ?? 0) + camY;
    const screenX = activeBoard && typeof activeBoard.initBoardQueryRect === "function"
      ? Number(activeBoard.initBoardQueryRect(groundX)?.mX ?? groundX)
      : groundX;
    const screenY = activeBoard && typeof activeBoard.initBoardQueryRect === "function"
      ? Number(activeBoard.initBoardQueryRect(groundY)?.mY ?? groundY)
      : groundY;
    const mat = this.initSexyTransform2D();
    this.setIdentityTransform2D(mat);
    const gScaleX = Number(graphics?.scaleX ?? 1.0);
    this.buildRotatedScaledTransform(mat, screenX, screenY, 0.0, altitudeScale * Number(this.f32_d4 ?? 1.0) * gScaleX);
    const shadowTint = this.initPresetColorStruct(1);
    return this.drawTransformedCelImage(graphics, shadowImg, mat, shadowTint, celW, celH);
  }

  // vfunc_35 @ 0xc9f50c
  onTargetImpact(targetEntity = null, _board = null) {
    this.selectHomingTarget(targetEntity);
    const shouldDie = this.onGroundOrTargetImpact(targetEntity);
    this.playTargetImpactAudio(targetEntity);
    this.clearPeaVineBoostEffect();
    return Number(shouldDie) & 1;
  }

  // vfunc_36 @ 0xc9fd7c
  onFlightComplete(_board = null) {
    this.stopSoundEvent(this.m_loopSoundEvent || "");
    const props = this.ptr_58 || this.getProjectileProps(this.m_board || null) || {};
    const impactSound = String(props.ImpactSoundEvent || "");
    if (impactSound && (Number(this.i32_11c ?? 0) & 8) === 0) {
      const minElapsed = Number(props.ImpactSoundThrottle ?? 0);
      this.playThrottledProjectileAudio(impactSound, minElapsed);
    }
    return Number(this.onGroundOrTargetImpact(null)) & 1;
  }

  // vfunc_37 @ 0xca1f18
  setInstigatorEntity(instigator = null) {
    this.m_instigator = this.wrapWeakPtr(instigator);
    if (instigator && (typeof instigator.isKindOf === "function" ? instigator.isKindOf("Plant") : Boolean(instigator.plantId || instigator.col !== undefined))) {
      const plantTags = instigator.damageTags || instigator.m_plantType?.damageTags || [];
      this.copyDamageTagList(this.m_damageTags, plantTags);
    }
    return this.m_instigator;
  }

  // vfunc_38 @ 0x5fd96c
  onBounceOrTrajectoryStep() {}

  // vfunc_39 @ 0x5fd970
  onPostImpact() {}

  // vfunc_40 @ 0xc9f010
  updateAngularRotation(dt = 1.0 / 60.0) {
    const stepDt = Number.isFinite(dt) ? Number(dt) : (1.0 / 60.0);
    const props = this.getProjectileProps(this.m_board || null) || {};
    const halfDtSq = 0.5 * stepDt * stepDt;
    const vx = Number(this.f32_90 ?? this.vx ?? 0);
    const vy = Number(this.f32_94 ?? this.vy ?? 0);
    const vz = Number(this.f32_98 ?? this.vz ?? 0);
    const ax = Number(this.f32_9c ?? 0);
    const ay = Number(this.f32_a0 ?? 0);
    const az = Number(this.f32_a4 ?? 0);
    const sx = Number(this.f32_a8 ?? 1.0);
    const sy = Number(this.f32_ac ?? 1.0);
    const sz = Number(this.f32_b0 ?? 1.0);
    const nextX = Number(this.f32_18 ?? 0) + (vx * sx * stepDt) + (ax * halfDtSq);
    const nextY = Number(this.f32_1c ?? 0) + (vy * sy * stepDt) + (ay * halfDtSq);
    const nextZ = Number(this.f32_20 ?? 0) + (vz * sz * stepDt) + (az * halfDtSq);
    this.setPosition(nextX, nextY, nextZ);
    this.f32_90 = vx + ax * stepDt;
    this.f32_94 = vy + ay * stepDt;
    this.f32_98 = vz + az * stepDt;
    if (props.RotateToMatchVelocity || this.rotateToVel) {
      const worldVy = this.f32_94 - this.f32_98;
      this.f32_d8 = Math.atan2(worldVy, this.f32_90 * sx) + Number(this.f32_dc ?? 0);
    } else {
      this.f32_d8 = Number(this.f32_d8 ?? 0) + Number(this.f32_e0 ?? 0) * stepDt;
    }
    this.rot = this.f32_d8;
    if ((Number(this.i32_11c ?? 0) & 16) !== 0) {
      this.syncHeightAboveGround(0);
    }
    return this.f32_d8;
  }

  // vfunc_41 @ 0xca065c
  onGroundOrTargetImpact(targetEntity = null) {
    this.applyAreaSplashDamage(targetEntity, this.m_board || null);
    this.spawnImpactPopAnimEffect(targetEntity);
    const props = this.ptr_58 || this.getProjectileProps(this.m_board || null) || {};
    const dieOnImpact = props.DieOnImpact !== undefined ? Boolean(props.DieOnImpact) : !this.pierce;
    if (dieOnImpact) {
      this.i32_11c = Number(this.i32_11c ?? 0) | 1;
      this.releaseEffectHandle(this);
      return 1;
    }
    return 0;
  }

  // vfunc_42 @ 0xc9ff2c
  applyAreaSplashDamage(primaryTarget = null, board = null) {
    const props = this.ptr_58 || this.getProjectileProps(board || this.m_board || null) || {};
    const splashRadius = Number(props.SplashRadius ?? this.splashRadius ?? 0);
    const splashDmg = Number(this.f32_f0 ?? props.SplashDamage ?? 0);
    if (splashRadius <= 0 && splashDmg <= 0) {
      return 0;
    }
    const activeBoard = this.getActiveBoard(board || this.m_board || null);
    if (props.ShakeBoardOnSplash && activeBoard) {
      activeBoard.activeBoardShakeEffect = "ShakeBoard";
    }
    const col = Math.floor((Number(this.f32_18 ?? this.posX ?? 200) - 200.0) / 64.0);
    const row = Math.max(0, Math.min(4, Math.floor((Number(this.f32_1c ?? this.posY ?? 160) - 160.0) / 76.0)));
    const cellRect = this.computeGridCellPixelRect(col, row, 1, 1);
    const queryRect = {
      mX: Math.floor((Number(this.f32_18 ?? cellRect.mX) - splashRadius)),
      mY: Math.floor((Number(this.f32_1c ?? cellRect.mY) - splashRadius)),
      mWidth: Math.ceil(splashRadius * 2),
      mHeight: Math.ceil(splashRadius * 2),
    };
    const damageInfo = {
      amount: splashDmg,
      instigator: this.resolveWeakPtr(this.m_instigator || null),
      projectile: this,
      flags: Number(this.ptr_f8 ?? 0),
      conditions: [],
    };
    if (Number(this.f32_f4 ?? 0) > 0) {
      this.appendDamageConditionEntry(damageInfo.conditions, 2, Number(this.f32_f4), 0);
    }
    const candidates = activeBoard && typeof activeBoard.queryEntitiesInRect === "function"
      ? activeBoard.queryEntitiesInRect(queryRect, 2)
      : (Array.isArray(activeBoard?.zombies) ? activeBoard.zombies : []);
    let hitCount = 0;
    for (let i = 0; i < candidates.length; i++) {
      const entity = candidates[i];
      if (!entity || entity === primaryTarget) continue;
      const zClass = typeof entity.getZombieRtClass === "function" ? entity.getZombieRtClass() : "Zombie";
      const isZombie = typeof entity.isKindOf === "function" ? entity.isKindOf(zClass) : (entity.hp > 0);
      if (!isZombie) continue;
      if (typeof entity.applyDamage === "function") {
        entity.applyDamage(damageInfo, activeBoard);
      } else if (typeof entity.hp === "number") {
        entity.hp = Math.max(0, entity.hp - splashDmg);
      }
      this.onProjectileDestroyed(entity);
      hitCount++;
    }
    return hitCount;
  }

  // vfunc_43 @ 0x5fd97c
  getProjectileRenderLayer() {
    return Number(this.i32_d0 ?? 412000);
  }

  // vfunc_44 @ 0xca2198
  drawDebugCollisionBox(graphics = null) {
    const props = this.getProjectileProps(this.m_board || null) || {};
    const cRect = this.getCollisionRect();
    const activeBoard = this.getActiveBoard(this.m_board || null);
    const baseOffset = activeBoard && typeof activeBoard.colToPixelOffset === "function"
      ? Number(activeBoard.colToPixelOffset(0) || 0)
      : 0;
    const curX = Number(this.f32_18 ?? 0) + cRect.mX + (baseOffset * 0);
    const curY = Number(this.f32_1c ?? 0) - Number(this.f32_20 ?? 0) + cRect.mY;
    const curScreen = activeBoard && typeof activeBoard.initBoardQueryRect === "function"
      ? activeBoard.initBoardQueryRect({ mX: curX, mY: curY, mWidth: cRect.mWidth, mHeight: cRect.mHeight })
      : { mX: curX, mY: curY, mWidth: cRect.mWidth, mHeight: cRect.mHeight };
    const cyanColor = this.setDebugRgbaColor(0, 255, 255, 96);
    this.fillDebugRect(graphics, curScreen, cyanColor);
    this.strokeDebugRect(graphics, curScreen, cyanColor);
    const prevX = Math.min(curX, Number(this.f32_84 ?? curX) + cRect.mX);
    const prevY = Math.min(curY, Number(this.f32_88 ?? curY) - Number(this.f32_8c ?? 0) + cRect.mY);
    const sweptRect = {
      mX: prevX,
      mY: prevY,
      mWidth: Math.max(cRect.mWidth, Math.abs(Number(this.f32_18 ?? 0) - Number(this.f32_84 ?? 0)) + cRect.mWidth),
      mHeight: Math.max(cRect.mHeight, cRect.mHeight),
    };
    const redColor = this.setDebugRgbaColor(255, 64, 64, props ? 128 : 96);
    this.strokeDebugRect(graphics, sweptRect, redColor);
    return sweptRect;
  }

  // vfunc_45 @ 0xca2f5c
  canCollideWithGround() {
    return false;
  }

  // vfunc_46 @ 0xc9f858
  applyDirectTargetDamage(targetEntity = null) {
    if (!targetEntity) return 0;
    const props = this.getProjectileProps(this.m_board || null) || {};
    const damageInfo = {
      amount: Number(this.i32_ec ?? this.dmg ?? props.ImpactDamage ?? 20),
      flags: Number(this.ptr_f8 ?? props.DamageFlags ?? 0),
      conditions: [],
      tags: [],
    };
    this.spawnImpactSplashEffects(damageInfo);
    if (typeof targetEntity.applyDamage === "function") {
      return targetEntity.applyDamage(damageInfo, this.m_board || null);
    }
    if (typeof targetEntity.hp === "number") {
      targetEntity.hp = Math.max(0, targetEntity.hp - damageInfo.amount);
    }
    return damageInfo.amount;
  }

  // vfunc_47 @ 0xc9fa14
  selectHomingTarget(targetEntity = null) {
    if (!targetEntity || !this.u8_50) {
      return 0;
    }
    const damageInfo = {
      amount: Number(this.i32_ec ?? this.dmg ?? 20),
      flags: Number(this.ptr_f8 ?? 0),
      conditions: [],
      tags: [],
    };
    this.spawnImpactSplashEffects(damageInfo);
    if (typeof targetEntity.applyDamage === "function") {
      return targetEntity.applyDamage(damageInfo, this.m_board || null);
    }
    return damageInfo.amount;
  }

  // vfunc_48 @ 0x5fd984
  onSpawnedFromWeapon() {}

  // vfunc_49 @ 0x5fd988
  onProjectileDestroyed() {}

  // vfunc_50 @ 0xc9fbc4
  spawnImpactSplashEffects(damageInfo = null) {
    const outInfo = damageInfo && typeof damageInfo === "object" ? damageInfo : {};
    const props = this.getProjectileProps(this.m_board || null) || {};
    outInfo.amount = Number(this.i32_ec ?? this.dmg ?? props.ImpactDamage ?? 20);
    outInfo.instigator = this.resolveWeakPtr(this.m_instigator || null);
    outInfo.projectile = this;
    outInfo.flags = Number(this.ptr_f8 ?? props.DamageFlags ?? 0);
    if (!Array.isArray(outInfo.tags)) outInfo.tags = [];
    if (!Array.isArray(outInfo.conditions)) outInfo.conditions = [];
    this.copyDamageTagList(outInfo.tags, this.m_damageTags || []);
    if (Number(this.f32_f4 ?? 0) > 0) {
      this.appendDamageConditionEntry(outInfo.conditions, 2, Number(this.f32_f4), 0);
    }
    this.sampleProjectileDamageConditions(outInfo.conditions, props.Conditions || []);
    return outInfo;
  }

  // vfunc_51 @ 0xca2dc8
  shouldCollideWithBoardEntity(outEntities = [], board = null) {
    const props = this.getProjectileProps(board || this.m_board || null) || {};
    const cRect = this.getCollisionRect();
    const curX = Number(this.f32_18 ?? this.posX ?? 0) + cRect.mX;
    const curY = Number(this.f32_1c ?? this.posY ?? 0) - Number(this.f32_20 ?? 0) + cRect.mY;
    const prevX = Number(this.f32_84 ?? curX - cRect.mX) + cRect.mX;
    const prevY = Number(this.f32_88 ?? curY - cRect.mY) - Number(this.f32_8c ?? 0) + cRect.mY;
    const sweptAabb = {
      mX: Math.floor(Math.min(curX, prevX)),
      mY: Math.floor(Math.min(curY, prevY)),
      mWidth: Math.ceil(Math.abs(curX - prevX) + (cRect.mWidth || Number(props.CollisionWidth ?? 20))),
      mHeight: Math.ceil(Math.abs(curY - prevY) + (cRect.mHeight || Number(props.CollisionHeight ?? 20))),
    };
    let queryMask = 0;
    if (this.hasBoardCollision(7)) queryMask |= 2;
    if (this.hasBoardCollision(8)) queryMask |= 1;
    if (this.hasBoardCollision(240)) queryMask |= 4;
    const activeBoard = this.getActiveBoard(board || this.m_board || null);
    const hits = activeBoard && typeof activeBoard.queryEntitiesInRect === "function"
      ? activeBoard.queryEntitiesInRect(sweptAabb, queryMask || 2)
      : [];
    const targetList = Array.isArray(outEntities) ? outEntities : [];
    for (let i = 0; i < hits.length; i++) {
      if (hits[i] && hits[i] !== this) targetList.push(hits[i]);
    }
    return this.sortCollidingTargetsAlongTrajectory(targetList, Boolean(this.u8_e9));
  }

  // vfunc_52 @ 0xca160c
  initProjectilePopAnimRig(pamResource = null, offsetX = 0, offsetY = 0) {
    const existingRig = this.resolveWeakPtr(this.m_popAnimRig || null);
    if (existingRig) {
      this.releaseEffectHandle(existingRig);
    }
    const emptyWeak = this.createWeakPtrHandle(null);
    this.m_popAnimRig = this.assignWeakPtr(this.m_popAnimRig, emptyWeak);
    this.f32_128 = Number(offsetX) || 0;
    this.f32_12c = Number(offsetY) || 0;
    if (!pamResource) {
      return null;
    }
    const props = this.ptr_58 || this.getProjectileProps(this.m_board || null) || {};
    const rigClassName = this.assignRigClassName(props.AttachedPAMRigClass || "PopAnimRig");
    const RigRtClass = this.findRegisteredRigRtClass(rigClassName);
    const newRig = this.instantiateAndBindPopAnimRig(RigRtClass, pamResource);
    const rigWeak = this.createWeakPtrHandle(newRig);
    this.m_popAnimRig = this.assignWeakPtr(this.m_popAnimRig, rigWeak);
    const clipList = Array.isArray(props.AttachedPAMAnimationToPlay) ? props.AttachedPAMAnimationToPlay : ["animation"];
    const tierIdx = Math.max(0, Math.min(clipList.length - 1, Number(this.i32_16c ?? 0)));
    const initialClip = String(clipList[tierIdx] || "animation");
    this.playAnimRigClipOnce(newRig, initialClip, 0);
    return newRig;
  }

  // sub_ca1d38 @ 0xca1d38
  applyProjectilePosition(x, y, z) {
    this.f32_84 = Number(this.f32_18 ?? x);
    this.f32_88 = Number(this.f32_1c ?? y);
    this.f32_8c = Number(this.f32_20 ?? z);
    this.f32_18 = Number(x);
    this.f32_1c = Number(y);
    this.f32_20 = Number(z);
    this.i32_b8 = Number(this.i32_b4 ?? 0);
    const computedRow = Math.max(0, Math.min(4, Math.floor((this.f32_1c - 160.0) / 76.0)));
    this.i32_b4 = computedRow;
    if (Number(this.i32_c0 ?? -1) === -1) {
      this.i32_c0 = computedRow;
    }
    this.i32_d0 = this.computeRowLayerRenderOrder(412000, computedRow, 0);
    return this.i32_d0;
  }

  // sub_c9ddbc @ 0xc9ddbc
  spawnMuzzleFlashEffectOnFirstTick(board = null) {
    const props = this.ptr_58 || this.getProjectileProps(board) || {};
    const muzzlePam = String(props.MuzzlePAM || "");
    if (!muzzlePam) return null;
    return this.spawnEffectPopAnim(board, muzzlePam, Number(this.f32_18 ?? 0), Number(this.f32_1c ?? 0));
  }

  // sub_10b0428 @ 0x10b0428
  isPositionOverBoardWater(board = null, boardX = 0, boardY = 0) {
    if (!board) return false;
    const col = Math.floor((Number(boardX) - 200.0) / 64.0);
    const row = Math.floor((Number(boardY) - 160.0) / 76.0);
    if (typeof board._isWaterCell === "function") {
      return Boolean(board._isWaterCell(row, col));
    }
    return false;
  }

  // sub_13eef00 @ 0x13eef00
  updateGroundWaterRippleComponent(_board = null, rippleState = -1) {
    this.m_waterRippleState = Number(rippleState);
    return this.m_waterRippleState;
  }

  // sub_c9e850 @ 0xc9e850
  stepSweptCollisionAndBounds(board = null) {
    const flags = this.getCollisionFlags();
    const candidates = [];
    this.shouldCollideWithBoardEntity(candidates, board);
    for (let i = 0; i < candidates.length; i++) {
      const target = candidates[i];
      if (!target || this.canCollideWithGround(target)) continue;
      if (this.onTargetImpact(target, board)) {
        return 1;
      }
    }
    const cRect = this.getCollisionRect();
    if ((flags & 256) !== 0 && Number(this.f32_98 ?? 0) < 0 && (Number(this.f32_20 ?? 0) - (cRect.mY + cRect.mHeight)) <= 0) {
      if (this.onFlightComplete(board)) {
        return 1;
      }
    }
    const bx = Number(this.f32_18 ?? 0);
    const by = Number(this.f32_1c ?? 0);
    if (bx > 830.0 || by > 800.0 || by < -200.0 || (bx + cRect.mX + cRect.mWidth) <= -201.0) {
      this.i32_11c = Number(this.i32_11c ?? 0) | 1;
      this.releaseEffectHandle(this);
      return 1;
    }
    return 0;
  }

  // sub_9dcc10 @ 0x9dcc10
  advanceAttachedPopAnimRig(rig, curTime, deltaTime) {
    if (!rig || typeof rig !== "object") return 0;
    rig.m_curTime = Number(curTime) || 0;
    if (typeof rig.stepRig === "function") {
      rig.stepRig(deltaTime, rig.m_pam || null, this.m_board || null, this);
    }
    return rig.m_curTime;
  }

  // sub_c9eb70 @ 0xc9eb70
  syncPeaVineBoostEffect(_board = null) {
    const instigator = this.getInstigatorEntity();
    const isBoosted = Boolean(instigator && (instigator._peaVineBoosted || instigator.boostMultiplier > 1));
    if (isBoosted && !this.m_peaVineBoostEffectActive) {
      this.m_peaVineBoostEffectActive = true;
      this.m_peaVineBoostTag = "pvine_boosted_projectile";
    }
    return this.m_peaVineBoostEffectActive ? 1 : 0;
  }

  // sub_14a4630 @ 0x14a4630
  buildRotatedScaledTransform(mat, tx, ty, angleRad, uniformScale) {
    const cosA = Math.cos(Number(angleRad) || 0) * Number(uniformScale || 1);
    const sinA = Math.sin(Number(angleRad) || 0) * Number(uniformScale || 1);
    mat.m00 = cosA;
    mat.m01 = -sinA;
    mat.m02 = Number(tx) || 0;
    mat.m10 = sinA;
    mat.m11 = cosA;
    mat.m12 = Number(ty) || 0;
    return mat;
  }

  // sub_14a46b4 @ 0x14a46b4
  drawTransformedCelImage(graphics, imageObj, transformMat, colorTint, celW = 0, celH = 0) {
    if (graphics && typeof graphics.drawImageMatrix === "function") {
      graphics.drawImageMatrix(imageObj, transformMat, colorTint, celW, celH);
      return 1;
    }
    return 0;
  }

  // sub_14ce714 @ 0x14ce714
  composePopAnimRenderTransform(tx, ty, scaleX, scaleY, rotationRad, pivotX = 0, pivotY = 0) {
    const cosA = Math.cos(Number(rotationRad) || 0);
    const sinA = Math.sin(Number(rotationRad) || 0);
    return {
      m00: cosA * Number(scaleX || 1),
      m01: -sinA * Number(scaleY || 1),
      m02: Number(tx || 0) - Number(pivotX || 0),
      m10: sinA * Number(scaleX || 1),
      m11: cosA * Number(scaleY || 1),
      m12: Number(ty || 0) - Number(pivotY || 0),
    };
  }

  // sub_1523640 @ 0x1523640
  getImageCelWidth(imageObj) {
    return Number(imageObj?.celWidth ?? imageObj?.width ?? 0);
  }

  // sub_1523634 @ 0x1523634
  getImageCelHeight(imageObj) {
    return Number(imageObj?.celHeight ?? imageObj?.height ?? 0);
  }

  // sub_153bc90 @ 0x153bc90
  initPresetColorStruct(presetId = 1) {
    if (Number(presetId) === 0) {
      return { r: 0, g: 0, b: 0, a: 255 };
    }
    return { r: 255, g: 255, b: 255, a: 255 };
  }

  // sub_153c114 @ 0x153c114
  colorsDiffer(colorA, colorB) {
    if (!colorA || !colorB) return false;
    return (
      Number(colorA.r ?? 255) !== Number(colorB.r ?? 255) ||
      Number(colorA.g ?? 255) !== Number(colorB.g ?? 255) ||
      Number(colorA.b ?? 255) !== Number(colorB.b ?? 255) ||
      Number(colorA.a ?? 255) !== Number(colorB.a ?? 255)
    );
  }

  // sub_6d0e18 @ 0x6d0e18
  resolveCameraScrollOffset(board = null, axis = 0) {
    if (!board) return 0;
    return axis === 0 ? Number(board.cameraOffsetX ?? 0) : Number(board.cameraOffsetY ?? 0);
  }

  // sub_9dd6b0 @ 0x9dd6b0
  renderPopAnimRigWithTransform(rig, graphics, transformMat) {
    if (rig && typeof rig.drawWithTransform === "function") {
      rig.drawWithTransform(graphics, transformMat);
      return 1;
    }
    return 0;
  }

  // sub_9e06dc @ 0x9e06dc
  applyPopAnimRigColorTint(rig, colorTint) {
    if (rig && typeof rig === "object") {
      rig.m_colorTint = colorTint;
    }
    return rig;
  }

  // sub_105cb38 @ 0x105cb38
  resolveProjectileShadowImage(props = null) {
    return props?.ShadowImage || this.m_shadowImage || null;
  }

  // sub_c9f570 @ 0xc9f570
  playTargetImpactAudio(_targetEntity = null) {
    const props = this.ptr_58 || this.getProjectileProps(this.m_board || null) || {};
    const sfx = String(props.ImpactSoundEvent || "");
    if (sfx && (Number(this.i32_11c ?? 0) & 8) === 0) {
      return this.playThrottledProjectileAudio(sfx, Number(props.ImpactSoundThrottle ?? 0));
    }
    return 0;
  }

  // sub_c9f678 @ 0xc9f678
  clearPeaVineBoostEffect() {
    this.m_peaVineBoostEffectActive = false;
    this.m_peaVineBoostTag = "";
    return 0;
  }

  // sub_a38a14 @ 0xa38a14
  playThrottledProjectileAudio(soundEvent, _minInterval = 0) {
    if (!soundEvent) return 0;
    return this.playSoundEvent(soundEvent, this.m_board || null);
  }

  // sub_644574 @ 0x644574
  copyDamageTagList(dstList, srcList) {
    if (!Array.isArray(dstList)) return [];
    dstList.length = 0;
    if (Array.isArray(srcList)) {
      for (let i = 0; i < srcList.length; i++) {
        dstList.push(String(srcList[i]));
      }
    }
    return dstList;
  }

  // sub_ca0760 @ 0xca0760
  spawnImpactPopAnimEffect(targetEntity = null) {
    const props = this.ptr_58 || this.getProjectileProps(this.m_board || null) || {};
    const impactPam = String(props.ImpactPAM || this.impactPam || "");
    if (!impactPam) return null;
    const fxX = Number(targetEntity?.posX ?? this.f32_18 ?? this.posX ?? 0);
    const fxY = Number(targetEntity?.posY ?? this.f32_1c ?? this.posY ?? 0);
    return this.spawnEffectPopAnim(this.m_board || null, impactPam, fxX, fxY);
  }

  // sub_764498 @ 0x764498
  appendDamageConditionEntry(conditionList, conditionId, duration, extraParam = 0) {
    if (!Array.isArray(conditionList)) return 0;
    conditionList.push({
      condition: Number(conditionId) | 0,
      duration: Number(duration) || 0,
      param: Number(extraParam) || 0,
    });
    return conditionList.length;
  }

  // sub_9b151c @ 0x9b151c
  computeGridCellPixelRect(col, row, colSpan = 1, rowSpan = 1) {
    return {
      mX: ((Number(col) | 0) * 64) + 200,
      mY: ((Number(row) | 0) * 76) + 160,
      mWidth: Math.max(1, Number(colSpan) | 0) * 64,
      mHeight: Math.max(1, Number(rowSpan) | 0) * 76,
    };
  }

  // sub_153bc10 @ 0x153bc10
  setDebugRgbaColor(r, g, b, a = 255) {
    return { r: r | 0, g: g | 0, b: b | 0, a: a | 0 };
  }

  // sub_154ee28 @ 0x154ee28
  fillDebugRect(graphics, rect, rgbaColor) {
    if (graphics && typeof graphics.fillRect === "function") {
      graphics.fillStyle = `rgba(${rgbaColor.r},${rgbaColor.g},${rgbaColor.b},${rgbaColor.a / 255})`;
      graphics.fillRect(rect.mX, rect.mY, rect.mWidth, rect.mHeight);
    }
    return rect;
  }

  // sub_154ef48 @ 0x154ef48
  strokeDebugRect(graphics, rect, rgbaColor) {
    if (graphics && typeof graphics.strokeRect === "function") {
      graphics.strokeStyle = `rgba(${rgbaColor.r},${rgbaColor.g},${rgbaColor.b},${rgbaColor.a / 255})`;
      graphics.strokeRect(rect.mX, rect.mY, rect.mWidth, rect.mHeight);
    }
    return rect;
  }

  // sub_764314 @ 0x764314
  sampleProjectileDamageConditions(outConditions, rawConditionSpecs) {
    if (!Array.isArray(rawConditionSpecs) || !Array.isArray(outConditions)) return 0;
    for (let i = 0; i < rawConditionSpecs.length; i++) {
      const entry = rawConditionSpecs[i];
      if (!entry) continue;
      const condId = Number(entry.Condition ?? entry.condition ?? 0);
      const durObj = entry.Duration ?? entry.duration ?? 0;
      const dur = typeof durObj === "object" && durObj !== null
        ? Number(durObj.Min ?? durObj.Max ?? 0)
        : Number(durObj || 0);
      if (condId > 0 && dur > 0) {
        this.appendDamageConditionEntry(outConditions, condId, dur, 0);
      }
    }
    return outConditions.length;
  }

  // sub_a0d26c @ 0xa0d26c
  sortCollidingTargetsAlongTrajectory(entities, reverseSort = false) {
    if (!Array.isArray(entities) || entities.length <= 1) return entities;
    entities.sort((a, b) => {
      const ax = Number(a?.posX ?? a?.x ?? 0);
      const bx = Number(b?.posX ?? b?.x ?? 0);
      return reverseSort ? (bx - ax) : (ax - bx);
    });
    return entities;
  }

  // sub_163a83c @ 0x163a83c
  findRegisteredRigRtClass(rigClassName) {
    return RtClassRegistry.getConstructor(rigClassName || "PopAnimRig") || RtClassRegistry.getConstructor("PopAnimRig");
  }

  // sub_5afa28 @ 0x5afa28
  assignRigClassName(nameHint) {
    return String(nameHint || "PopAnimRig");
  }

  // sub_9da144 @ 0x9da144
  instantiateAndBindPopAnimRig(RigCtor, pamResource) {
    const rigInstance = typeof RigCtor === "function" ? new RigCtor(this) : { m_owner: this };
    rigInstance.m_pam = pamResource;
    return rigInstance;
  }
}

for (const key of Object.getOwnPropertyNames(_CoreProjectile.prototype)) {
  if (key === "constructor") continue;
  if (!Object.prototype.hasOwnProperty.call(Projectile.prototype, key)) {
    const coreDesc = Object.getOwnPropertyDescriptor(_CoreProjectile.prototype, key);
    if (coreDesc) Object.defineProperty(Projectile.prototype, key, coreDesc);
  }
}

for (const key of Object.getOwnPropertyNames(Projectile.prototype)) {
  if (key === "constructor") continue;
  const desc = Object.getOwnPropertyDescriptor(Projectile.prototype, key);
  if (desc && !Object.prototype.hasOwnProperty.call(_CoreProjectile.prototype, key)) {
    Object.defineProperty(_CoreProjectile.prototype, key, desc);
  }
}

_CoreProjectile.binaryMetadata = Projectile.binaryMetadata;
RtClassRegistry.registerOopClass("Projectile", _CoreProjectile, "BoardEntity", Projectile.binaryMetadata);
void getApkShared;

export default Projectile;
