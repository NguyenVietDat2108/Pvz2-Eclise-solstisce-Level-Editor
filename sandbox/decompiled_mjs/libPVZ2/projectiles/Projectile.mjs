/**
 * Projectile extends ModularRealObject
 * Hierarchy: Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class Projectile extends ModularRealObject {
    constructor() {
        super();
        this.shouldAffectTarget = null;
        this.propertySheetPtr = null;
        this.instigator = null;
        this.instigatorLevel = 0;
        this.instigatorPowerUpFlags = 0;
        this.instigatorType = null;
        this.timeStepOverride = null;
        this.previousPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.velocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.acceleration = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.velocityScale = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.boardRow = null;
        this.previousBoardRow = null;
        this.boardRowHeight = null;
        this.boardRowFiredOrDeflectedFrom = null;
        this.renderImage = null;
        this.renderOrder = null;
        this.scale = null;
        this.rotation = null;
        this.baseRotation = 0.0;
        this.angularVelocity = null;
        this.mirrored = null;
        this.collideLeftToRight = true;
        this.damageAmount = null;
        this.splashDamageAmount = null;
        this.stunDurationAmount = null;
        this.damageFlags = 0;
        this.damageConditions = [];
        this.collisionFlagsOverride = null;
        this.propertyFlags = null;
        this.attachedAnimRig = null;
        this.attachedAnimRigOffset = {"x": 0.0, "y": 0.0};
        this.target = null;
        this.groundEffect = null;
        this.plantFamilies = [];
        this.resistancePiercingOverride = -1.0;
        this.plantTier = 0;
        this.effectTimer = 0.0;
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!Projectile._cachedRtClass) {
            Projectile._cachedRtClass = RtClass.create("Projectile", ModularRealObject.getStaticClass());
            Projectile.registerReflection();
        }
        return Projectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = {};
        let result = 0, audioMgr = 0, entityWeakRefNext = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = Projectile.ClassDescriptor;
        this.secondaryInterface = Projectile.ClassDescriptor + 456;
        let isMatch = WeakRef.isValid(this.attachedAnimRig);
        entityWeakRefNext = this.attachedAnimRig;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Projectile.processGraveBusterStepVariant13(this.groundEffect);
        audioMgr = Memory.readInt64(engine.audioManager);
        resolvedEntity = this.groundEffect;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        Projectile.processProjectileStepEighth(audioMgr, this);
        workItem = this.plantFamilies;
        if (workItem != 0) {
            audioMgr = this.cachedHandleTertiary;
            if (audioMgr != workItem) {
                workItemNext = audioMgr;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(audioMgr - 8));
                    }
                    audioMgr = workItemNext;
                } while (workItem != audioMgr);
                result = this.plantFamilies;
            } else {
                result = workItem;
            }
            this.cachedHandleTertiary = workItem;
            Memory.release(result);
        }
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.cachedHandleSecondary);
        Sexy_RtObject.prototype.destroy.call(resolvedEntity);
        WeakRef.clear(this.target);
        WeakRef.clear(entityWeakRefNext);
        result = this.damageConditions;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        WeakRef.clear(this.renderImage);
        WeakRef.clear(this.instigatorType);
        WeakRef.clear(this.instigator);
        WeakRef.clear(this.propertySheetPtr);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStep(target) {
        return this.processBloomerangStep(Memory.readFloat32(target), Memory.readFloat32(target, 4), Memory.readFloat32(target, 8));
    }

    handleVirtualRealObjectStepFourth() {
        let result = 0;
        result = this;
        if ((result.realObjectFlags & 5) != 0) {
            return 0;
        }
        return ((result.maxHealth) & 4) == 0;
    }

    handleVirtualRealObjectStepFifth() {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, timeMgr = 0, timeMgrNext = 0;
        let targetX = 0;
        workItemNext = this.propertyFlags;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            enterBranchFifth = false;
            while (true) {
                if (enterBranchFifth || ((workItemNext & BitUtils.bitMask(5)) == 0)) {
                    if (!enterBranchFifth) {
                        this.processPlantLevel();
                        this.propertyFlags = this.propertyFlags | 32;
                        workItemNext = this.propertyFlags | 32;
                        if (this.isStateFlagActive != 0) break stepGuard;
                    }
                    enterBranchFifth = false;
                    targetX = this.positionX;
                    queryResultAlt = this.processGumnutStepSeventh(targetX);
                    timeMgr = this.groundEffect;
                    stepGuardSecond: {
                        if ((queryResultAlt & 1) != 0) {
                            queryResult = this.handleVirtualRealObjectStepSixth();
                            if ((queryResult & 1) != 0) {
                                if (this.positionZ <= this.effectTimer) {
                                    workItem = 0;
                                    break stepGuardSecond;
                                }
                            }
                        }
                        workItem = -1;
                    }
                    Projectile.processGraveBusterStepVariant12(timeMgr, this, workItem, 0);
                    if ((this.propertyFlags & 1) != 0) {
                        timeMgr = WeakRef.resolve(this.attachedAnimRig);
                        if (timeMgr != 0) {
                            timeMgrNext = TimeManager.getInstance();
                            Engine.executeHelperVariant293(timeMgr, timeMgrNext.curTime, timeMgrNext.deltaTime);
                        }
                        queryResultNext = this.processPvineBoostedProjectile();
                        return queryResultNext;
                    }
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                shouldJumpFourth = false;
                if (!shouldJumpSecond) {
                    if (this.isStateFlagActive == 0) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (enterBranchThird || (((workItemNext) & 1) == 0)) {
            timeMgr = TimeManager.getInstance();
            if (this.timeStepOverride < 0.0) {
            } else {
                this.timeStepOverride = -1.0;
            }
            this.initializeTrajectory();
            this.handleVirtualRealObjectStepVariant17();
            this.processProjectileStepVariant10();
            this.onBounce();
        }
        timeMgr = WeakRef.resolve(this.attachedAnimRig);
        if (timeMgr != 0) {
            timeMgrNext = TimeManager.getInstance();
            Engine.executeHelperVariant293(timeMgr, timeMgrNext.curTime, timeMgrNext.deltaTime);
        }
        queryResultNext = this.processPvineBoostedProjectile();
        return queryResultNext;
    }

    handleVirtualRealObjectStepSeventh(target) {
        let result = 0;
        let computedMetric = 0.0;
        let targetX = 0;
        targetX = this.positionX;
        let queryResult = Engine.executeHelperVariant478(this, targetX);
        result = queryResult;
        computedMetric = queryResult;
        if ((target & 1) != 0) {
            if (this.positionZ >= computedMetric) return result;
        }
        this.positionZ = computedMetric + this.effectTimer;
        return result;
    }

    handleVirtualRealObjectStepEighth(outResult) {
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let props = Projectile.getPropertySheet();
        computedMetric = simd_fcvtzs_2s(Memory.readFloat64(props, 368));
        elapsedDuration = simd_fcvtzs_2s(Memory.readFloat64(props, 376));
        Memory.writeFloat64(outResult, computedMetric);
        Memory.writeFloat64(outResult, 8, elapsedDuration);
        return props;
    }

    handleVirtualRealObjectStepVariant9(target) {
        let queryResult = this.handleVirtualRealObjectStepVariant10();
        return (queryResult & target) != 0;
    }

    handleVirtualRealObjectStepVariant10() {
        let healthThreshold = 0, resolvedEntity = 0;
        healthThreshold = this.collisionFlagsOverride;
        if (healthThreshold == -1) {
            resolvedEntity = this.renderScale;
            if (resolvedEntity == 0) {
                resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
                this.renderScale = resolvedEntity;
            }
            healthThreshold = resolvedEntity.maxBaseHealth;
        }
        return healthThreshold;
    }

    handleVirtualRealObjectStepVariant11() {
        return this.renderOrder;
    }

    handleVirtualRealObjectStepVariant15(target) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, targetXNext = 0, targetYNext = 0, queryResultSeventh = 0, queryResultEighth = 0, computedMetricExtra = 0, queryResultNinth = 0, targetXAlt = 0;
        let targetYAlt = 0, targetYAux = 0, queryResultAux = 0;
        let resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, targetX = 0.0, targetY = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        workItem = this.renderScale;
        if (workItem == 0) {
            resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
            this.renderScale = workItem;
        }
        resolvedEntity = WeakRef.resolve(this.attachedAnimRig);
        let queryResult = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 68));
        let queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 72));
        Engine.executeHelperVariant799(target);
        this.handleVirtualRealObjectStepVariant18(target);
        Engine.executeHelperVariant776(localDataEighth, 1);
        let queryResultAlt = Projectile.processProjectileStepVariant20((workItem + 352), localDataEighth);
        workItem = workItem + 352;
        resolvedEntityNext = queryResult;
        workItemNext = queryResultNext;
        workItemAlt = EngineGlobals.sexyAppInstance;
        workItemExtra = engine.app;
        targetX = this.positionX;
        targetY = this.positionY;
        computedMetricNext = this.positionZ;
        if ((queryResultAlt & 1) != 0) {
            Memory.writeUint8(target, 84, 1);
            if (resolvedEntity != 0) {
                Engine.executeHelperVariant301(resolvedEntity, workItem);
            }
            Memory.writeBlock128(target + 56, Memory.readBlock128(workItem));
            workItemAux = 1;
        } else {
            workItemAux = 0;
        }
        let isMatch = WeakRef.isValid(this.renderImage);
        workItem = this.renderImage;
        let workItemFifth = targetY;
        targetY = targetX + resolvedEntityNext;
        computedMetricAlt = (workItemFifth - computedMetricNext) + workItemNext;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItem);
            Projectile.processProjectileStepVariant18(resolvedEntityNext);
            workItemNext = queryResultAux;
            resolvedEntityNext = WeakRef.resolve(workItem);
            queryResultExtra = Projectile.processProjectileStepVariant17(workItemNext);
            localDataSixth = 0;
            Memory.writeFloat32(localDataNext, computedMetricAlt);
            queryResultFifth = Coords.scaleFloatToScreen(Memory.readInt64(workItemAlt), computedMetricAux);
            Memory.writeFloat32(localData, targetY);
            queryResultSixth = Coords.scaleFloatToScreen(Memory.readInt64(workItemAlt), Memory.readFloat32(localDataNext));
            Engine.executeHelperVariant705(localDataEighth);
            Engine.executeHelperVariant706(localDataEighth);
            computedMetric = (((this.velocityScaleX < 0.0) ^ (this.mirrored != 0)) != 0) ? -1.0 : 1.0;
            targetXNext = target.positionZ + Math.floor((queryResultFifth - target.positionZ) * target.positionX);
            targetYNext = target.entityFlags + Math.floor((queryResultSixth - target.entityFlags) * target.positionY);
            Projectile.processProjectileStepVariant14(localDataEighth, targetXNext, targetYNext, this.rotation, (computedMetric * (this.scale * target.positionX)));
            targetY = Memory.readFloat32(localData);
            computedMetricAlt = Memory.readFloat32(localDataNext);
            resolvedEntityNext = WeakRef.resolve(workItem);
            Engine.executeHelperVariant776(localDataExtra, 1);
            Projectile.processProjectileStepVariant15(target, workItem, localDataEighth, (target + 40), localDataExtra, Memory.readInt32(target, 80), localDataSixth);
        }
        if (resolvedEntity != 0) {
            computedMetricNext = (this.mirrored == 0) ? 1.0 : -1.0;
            queryResultSeventh = Coords.unscaleFloatFromScreen(Memory.readInt64(workItemAlt), Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 68), -1.0, 1.0);
            queryResultEighth = Coords.unscaleFloatFromScreen(Memory.readInt64(workItemAlt), Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 72));
            computedMetricExtra = Coords.scaleFloatToScreen(Memory.readInt64(workItemAlt), ((targetY + (this.attachedAnimRigOffsetX * computedMetricNext)) - queryResultSeventh), queryResultSeventh);
            queryResultNinth = Coords.scaleFloatToScreen(Memory.readInt64(workItemAlt), ((computedMetricAlt + this.attachedAnimRigOffsetY) - queryResultEighth), queryResultEighth);
            targetXAlt = target.positionZ + Math.floor((computedMetricExtra - target.positionZ) * target.positionX);
            targetYAlt = target.entityFlags + Math.floor((queryResultNinth - target.entityFlags) * target.positionY);
            Memory.writeFloat32(localDataSixth, targetXAlt);
            Memory.writeFloat32(localDataSeventh, targetYAlt);
            Memory.writeFloat32(localDataExtra, (computedMetricNext * this.scale));
            Memory.writeFloat32(localDataFifth, this.scale);
            targetYAux = Coords.scaleFloatToScreen(Memory.readInt64(workItemAlt), -1.0, (computedMetricNext * this.scale), target.entityFlags, target.positionY);
            Memory.writeFloat32(localDataAlt, (this.attachedAnimRigOffsetX * targetYAux));
            Memory.writeFloat32(localDataAux, (this.attachedAnimRigOffsetY * targetYAux));
            Projectile.processMagnifyingGrassStepVariant10(localDataSixth, localDataExtra, localDataAlt, 0, this.rotation, this.attachedAnimRigOffsetX, localDataEighth);
            Engine.executeHelperVariant297(resolvedEntity, target, localDataEighth);
        }
        if ((workItemAux) != 0) {
            Memory.writeUint8(target, 84, 0);
        }
        let queryResultTenth = Engine.executeHelperVariant800(target);
        return queryResultTenth;
    }

    handleVirtualRealObjectStepVariant16(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, targetX = 0, targetXNext = 0, targetXAlt = 0, targetY = 0, queryResultFifth = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0;
        workItem = this;
        resolvedEntity = this.renderScale;
        if (workItem.renderScale == 0) {
            resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
            this.renderScale = resolvedEntity;
        }
        Projectile.processIMAGEMISSINGIMAGE((resolvedEntity + 304), entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (resolvedEntity != 0) {
            computedMetric = this.positionZ;
            stepGuard: {
                if (computedMetric > 200.0) {
                    if (computedMetric >= 800.0) return result;
                    computedMetricNext = ((computedMetric + -200.0) / -600.0) + 1.0;
                    if (computedMetricNext > 0.01) break stepGuard;
                    return result;
                }
                computedMetricNext = 1.0;
            }
            queryResultNext = Projectile.processProjectileStepVariant18(resolvedEntity);
            queryResultAlt = Projectile.processProjectileStepVariant17(resolvedEntity);
            entityWeakRef = 0;
            queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 68));
            queryResultExtra = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 72), queryResultAux);
            targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionX + queryResultAux));
            targetXNext = target.positionZ + Math.floor((targetX - target.positionZ) * target.positionX);
            targetXAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY + queryResultExtra), target.positionZ, target.positionX);
            targetY = target.entityFlags + Math.floor((targetXAlt - target.entityFlags) * target.positionY);
            Engine.executeHelperVariant705(localData, Math.floor((targetXAlt - target.entityFlags) * target.positionY), target.entityFlags, target.positionY);
            Engine.executeHelperVariant706(localData);
            Projectile.processProjectileStepVariant14(localData, targetXNext, targetY, 0.0, (computedMetricNext * (this.scale * target.positionX)));
            Engine.executeHelperVariant776(computedMetricAlt, 1);
            queryResultFifth = Projectile.processProjectileStepVariant15(target, resolvedEntity, localData, (target + 40), computedMetricAlt, Memory.readInt32(target, 80), entityWeakRef);
            result = queryResultFifth;
        }
        return result;
    }

    onImpactTarget(target) {
        this.spawnImpactEffect();
        let queryResult = this.checkCollisions(target);
        this.processBoulderProjectileStepVariant10(target);
        this.getPlant();
        return queryResult & 1;
    }

    applySplashDamage() {
        let enterBranchFirst = false;
        let queryResult = 0;
        let result = 0, audioMgr = 0, resolvedEntity = 0;
        resolvedEntity = this.renderScale;
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (resolvedEntity != 0)) {
                if (!enterBranchFirst) {
                    audioMgr = resolvedEntity.speedModifier;
                    if ((audioMgr & 1) != 0) {
                        if (resolvedEntity.chillTimer != 0) {
                            Engine.executeHelperVariant479(this);
                            audioMgr = Memory.readInt64(engine.audioManager);
                            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                            Engine.executeHelperVariant321(audioMgr, (resolvedEntity + 384), this, Memory.readFloat32(resolvedEntity, 408));
                        }
                        queryResult = this.checkCollisions(0);
                        result = queryResult;
                        return (result) & 1;
                    }
                }
                enterBranchFirst = false;
                if ((audioMgr >> 1) != 0) {
                    Engine.executeHelperVariant479(this);
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    Engine.executeHelperVariant321(audioMgr, (resolvedEntity + 384), this, Memory.readFloat32(resolvedEntity, 408));
                    queryResult = this.checkCollisions(0);
                    result = queryResult;
                    return (result) & 1;
                }
                queryResult = this.checkCollisions(0);
                result = queryResult;
                return (result) & 1;
            }
            resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
            this.renderScale = resolvedEntity;
            audioMgr = resolvedEntity.speedModifier;
            if ((audioMgr & 1) == 0) {
                enterBranchFirst = true;
                continue;
            }
            break;
        }
        if (resolvedEntity.chillTimer != 0) {
            Engine.executeHelperVariant479(this);
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            Engine.executeHelperVariant321(audioMgr, (resolvedEntity + 384), this, Memory.readFloat32(resolvedEntity, 408));
        }
        queryResult = this.checkCollisions(0);
        result = queryResult;
        return (result) & 1;
    }

    updateKinematics(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        result = this;
        resolvedEntity = target;
        if (resolvedEntity != 0) {
            rtClass = Plant.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(target + 272);
                result = this.plantFamilies;
                if (result != (resolvedEntity + 120)) {
                    Engine.executeHelperVariant85(result, Memory.readInt64(resolvedEntity, 120), Memory.readInt64(resolvedEntity, 128));
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
            }
        }
        return result;
    }

    onBounce() {
        return;
    }

    onReachedApex() {
        return;
    }

    initializeTrajectory(duration) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeBlock128(localData, duration);
        Memory.writeBlock128(localDataNext, this.velocityX);
        let targetX = simd_pack_f32x2((this.positionX + ((this.velocityX * this.velocityScaleX) * duration)), (this.positionY + ((this.velocityY * this.velocityScaleY) * duration)));
        let computedMetricAux = simd_pack_f32x2((((this.accelerationX * duration) * duration) * 4539628425446424576), (((this.accelerationY * duration) * duration) * 4539628425446424576));
        let vl0_3_x = (((this.accelerationX * duration) * duration) * 4539628425446424576) + (this.positionX + ((this.velocityX * this.velocityScaleX) * duration));
        let vl0_4_y = (((this.accelerationY * duration) * duration) * 4539628425446424576) + (this.positionY + ((this.velocityY * this.velocityScaleY) * duration));
        let computedMetricExtra = (((this.accelerationZ * duration) * duration) * 0.5) + (this.positionZ + ((this.velocityZ * this.velocityScaleZ) * duration));
        Memory.writeFloat32(localDataAux, vl0_3_x);
        Memory.writeFloat32(localDataExtra, vl0_4_y);
        Memory.writeFloat32(localDataFifth, computedMetricExtra);
        this.handleVirtualRealObjectStep(localDataAux, simd_pack_f32x2(vl0_3_x, vl0_4_y), computedMetricExtra, targetX, (this.positionZ + ((this.velocityZ * this.velocityScaleZ) * duration)));
        this.velocityZ = this.velocityZ + (this.accelerationZ * duration);
        let computedMetricFifth = simd_pack_f32x2((Memory.readFloat32(localDataNext) + (this.accelerationX * duration)), (Memory.readFloat32(localDataAlt) + (this.accelerationY * duration)));
        this.velocityX = Memory.readFloat32(localDataNext) + (this.accelerationX * duration);
        this.velocityY = Memory.readFloat32(localDataAlt) + (this.accelerationY * duration);
        let props = this.getPropertySheet();
        result = props;
        computedMetricNext = this.velocityZ;
        if ((Memory.readUint8(result, 108)) != 0) {
            queryResult = Math.atan2(computedMetricAlt, Memory.readBlock128(localDataNext));
            result = queryResult;
            computedMetric = queryResult + this.baseRotation;
        } else {
            computedMetric = this.rotation + (this.angularVelocity * Memory.readBlock128(localData));
        }
        this.rotation = computedMetric;
        if ((this.propertyFlags & BitUtils.bitMask(4)) != 0) {
            queryResultNext = this.handleVirtualRealObjectStepSeventh(0);
            result = queryResultNext;
        }
        return result;
    }

    checkCollisions(target) {
        let resolvedEntity = 0;
        this.findCollisionTargets();
        this.processPlantLevelVariant2(target);
        resolvedEntity = this.renderScale;
        if (resolvedEntity != 0) {
            if ((Memory.readUint8(resolvedEntity, 105)) == 0) {
                return 0;
            }
            Board.attachEffectToEntity(this);
            return 1;
        }
        resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
        this.renderScale = resolvedEntity;
        if ((Memory.readUint8(resolvedEntity, 105)) != 0) {
            Board.attachEffectToEntity(this);
            return 1;
        }
        return 0;
    }

    findCollisionTargets(target) {
        let queryResultFifth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, queryResultNext = 0, queryResultAlt = 0, workItemAlt = 0, workItemAux = 0, rtClass = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, resolvedEntity = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, targetX = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        result = this;
        workItemEighth = this;
        if (target != 0) {
            queryResult = target.updateKinematics();
            result = queryResult;
            if ((result & 1) != 0) return result;
        }
        resolvedEntity = this.renderScale;
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
            this.renderScale = resolvedEntity;
            result = queryResultFifth;
        }
        if (this.splashDamageAmount > 0.0) {
            if (resolvedEntity.facingDirection > 0.0) {
                localDataSeventh = 0;
                localDataEighth = 0;
                Memory.fill((localDataSeventh + 16), 0, 108, localDataSeventh);
                this.populateDamagePayload(localDataSeventh);
                localDataEighth = this.splashDamageAmount;
                Engine.executeHelperVariant151(localDataSeventh, 2, this.stunDurationAmount, 0.0);
                localDataNinth = localDataNinth & 18446744065119615999;
                targetX = this.positionX;
                Projectile.processBombardmintStep(0, this.boardRow, 1, 1, localDataAux);
                workItem = localDataExtra + (((localDataFifth >= 0) ? localDataFifth : (localDataFifth + 1)) >> 1);
                Memory.writeFloat32(localDataSixth, workItem);
                localDataNext = 0;
                localDataAlt = 0;
                workItemNext = ((resolvedEntity.facingDirection) >= 0) ? (resolvedEntity.facingDirection) : ((resolvedEntity.facingDirection) + 1);
                workItemNinth = (workItemNext >> 1) + this.boardRow;
                workItemTenth = this.boardRow - (workItemNext >> 1);
                computedMetricAlt = Math.sqrt(resolvedEntity.facingDirection);
                if (StreamRuntime.flushOverflow(computedMetricAlt, computedMetricAlt)) {
                    queryResultNext = Math.sqrt();
                    computedMetricExtra = queryResultNext;
                }
                Engine.executeHelperVariant193(localDataNext, 6, targetX, (workItemTenth), (workItemNinth), (computedMetricAlt * 64.0));
                localDataSlot12 = 0;
                localData = 0;
                computedMetricNext = resolvedEntity.teamFlags;
                computedMetricAux = 64.0;
                if (computedMetricNext > 0.0) {
                    computedMetricAlt = Math.sqrt(computedMetricNext);
                    if (StreamRuntime.flushOverflow(computedMetricAlt, computedMetricAlt)) {
                        queryResultAlt = Math.sqrt();
                        computedMetricExtra = queryResultAlt;
                    }
                    workItemAlt = ((resolvedEntity.teamFlags) >= 0) ? (resolvedEntity.teamFlags) : ((resolvedEntity.teamFlags) + 1);
                    Engine.executeHelperVariant193(computedMetric, 6, targetX, (this.boardRow - (workItemAlt >> 1)), ((workItemAlt >> 1) + this.boardRow), (computedMetricAlt * computedMetricAux), computedMetricAlt, resolvedEntity.teamFlags);
                }
                workItemExtra = localDataNext;
                if (localDataAlt != workItemExtra) {
                    workItemTenth = 0;
                    do {
                        localDataEighth = this.splashDamageAmount;
                        if (resolvedEntity.teamFlags > 0.0) {
                            workItemFifth = localData;
                            workItemSixth = localDataSlot12;
                            if (workItemSixth != workItemFifth) {
                                workItemSeventh = Memory.readInt64(workItemExtra + (workItemTenth << 3));
                                do {
                                    shouldJumpFourth = false;
                                    if (Memory.readInt64(workItemFifth) != workItemSeventh) {
                                        workItemFifth = workItemFifth + 8;
                                        if (workItemSixth != workItemFifth) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                } while (shouldJumpFourth);
                            }
                            if (workItemSixth == workItemFifth) {
                                localDataEighth = 0;
                            }
                        }
                        workItemAux = workItemExtra;
                        workItemExtra = Memory.readInt32((Memory.readInt64(workItemExtra + (workItemTenth << 3))) + 36);
                        workItemFifth = this.teamFlags;
                        workItemNinth = Memory.readInt64(workItemAux + (workItemTenth << 3));
                        stepGuard: {
                            shouldJumpFirst = false;
                            if ((workItemFifth & BitUtils.bitMask(1)) != 0) {
                                if (((workItemExtra) & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (enterBranchSecond || (((workItemFifth) & 1) != 0)) {
                                enterBranchThird = Boolean(enterBranchSecond);
                                if (enterBranchThird || (((workItemExtra) & BitUtils.bitMask(1)) != 0)) {
                                    if (workItemNinth != 0) {
                                        rtClass = Zombie.getStaticClass();
                                        isMatch = workItemNinth.isInstanceOf(rtClass);
                                        if ((isMatch & 1) != 0) {
                                            queryResultAux = workItemNinth.handleVirtualRealObjectStepVariant9(7);
                                            if ((queryResultAux & 1) == 0) break stepGuard;
                                        }
                                    }
                                    result = Memory.readInt64(localDataNext + (workItemTenth << 3));
                                    if (result != target) {
                                        result.onImpactTarget(localDataSeventh);
                                        this.onDeflectedOrReflected(Memory.readInt64(localDataNext + (workItemTenth << 3)));
                                    }
                                }
                            }
                        }
                        workItemExtra = localDataNext;
                        workItemTenth = workItemTenth + 1;
                    } while (((localDataAlt - workItemExtra) >> 3) > workItemTenth);
                }
                if ((Memory.readUint8(resolvedEntity, 104)) != 0) {
                    Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 3, 4294967292, 0.25);
                }
                result = localData;
                if (result != 0) {
                    localDataSlot12 = result;
                    Memory.release(result);
                }
                result = localDataNext;
                if (result != 0) {
                    localDataAlt = result;
                    Memory.release(result);
                }
                if (target != 0) {
                    workItemExtra = localDataSlot15;
                    if (workItemExtra != target) {
                        workItemEighth = workItemExtra;
                        do {
                            workItemEighth = workItemEighth - 24;
                            if (((Memory.readUint8(workItemEighth)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemExtra - 8));
                            }
                            workItemExtra = workItemEighth;
                        } while (target != workItemExtra);
                        result = localDataSlot14;
                    } else {
                        result = target;
                    }
                    Memory.release(result);
                }
                result = localDataSlot13;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataSlot11;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataTenth;
                if (result != 0) {
                    queryResultExtra = Memory.release(result);
                    result = queryResultExtra;
                }
            }
        }
        return result;
    }

    getCollisionFlags() {
        return this.renderOrder;
    }

    getProjectileProps(target) {
        let targetX = 0.0, targetY = 0.0, targetXNext = 0.0;
        let localData = 0;
        let props = this.getPropertySheet();
        let targetXAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(props, 368) + this.positionX), (Memory.readFloat32(props, 368) + this.positionX), (Memory.readFloat32(props, 372) + (this.positionY - this.positionZ)), (this.positionY - this.positionZ), this.positionZ);
        let targetXAux = (targetXAlt - target.positionZ) * target.positionX;
        let targetXExtra = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(props, 372) + (this.positionY - this.positionZ)), (target.positionZ + Math.floor(targetXAux)), target.positionX, targetXAlt);
        let targetYNext = (targetXExtra - target.entityFlags) * target.positionY;
        let targetYAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(props, 376)), (target.entityFlags + Math.floor(targetYNext)), target.positionY, targetXExtra);
        let targetXFifth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(props, 380)), (target.positionX * targetYAlt), targetYAlt);
        Engine.executeHelperVariant774(localData, 0, 255, 255, (target.positionY * targetXFifth), targetXFifth);
        let targetXSixth = target.positionX * targetYAlt;
        let targetYAux = target.positionY * targetXFifth;
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        Projectile.processProjectileStepVariant21(target, (target.positionZ + Math.floor(targetXAux)), (target.entityFlags + Math.floor(targetYNext)), targetXSixth, targetYAux);
        let propsNext = this.getPropertySheet();
        let propsAlt = this.getPropertySheet(Memory.readFloat32(propsNext, 368), this.positionX, (this.positionY - this.positionZ), this.positionZ);
        targetX = ((Memory.readFloat32(propsAlt, 368) + this.previousPositionX) < (Memory.readFloat32(propsNext, 368) + this.positionX)) ? (Memory.readFloat32(propsAlt, 368) + this.previousPositionX) : (Memory.readFloat32(propsNext, 368) + this.positionX);
        let targetYExtra = Memory.readFloat32(propsNext, 380) + (Memory.readFloat32(propsNext, 372) + (this.positionY - this.positionZ));
        let computedMetric = Memory.readFloat32(propsAlt, 380) + (Memory.readFloat32(propsAlt, 372) + (this.previousPositionY - this.previousPositionZ));
        targetXNext = ((Memory.readFloat32(propsNext, 376) + (Memory.readFloat32(propsNext, 368) + this.positionX)) < (Memory.readFloat32(propsAlt, 376) + (Memory.readFloat32(propsAlt, 368) + this.previousPositionX))) ? (Memory.readFloat32(propsAlt, 376) + (Memory.readFloat32(propsAlt, 368) + this.previousPositionX)) : (Memory.readFloat32(propsNext, 376) + (Memory.readFloat32(propsNext, 368) + this.positionX));
        targetY = ((Memory.readFloat32(propsAlt, 372) + (this.previousPositionY - this.previousPositionZ)) < (Memory.readFloat32(propsNext, 372) + (this.positionY - this.positionZ))) ? (Memory.readFloat32(propsAlt, 372) + (this.previousPositionY - this.previousPositionZ)) : (Memory.readFloat32(propsNext, 372) + (this.positionY - this.positionZ));
        let workItem = targetXNext;
        targetXNext = (targetYExtra < computedMetric) ? computedMetric : targetYExtra;
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), targetX, (workItem - targetX), (targetXNext - targetY), targetXNext, computedMetric);
        let targetXSeventh = (queryResult - target.positionZ) * target.positionX;
        let targetXEighth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), targetY, (target.positionZ + Math.floor(targetXSeventh)), target.positionX, queryResult);
        let targetYFifth = (targetXEighth - target.entityFlags) * target.positionY;
        let targetYSixth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItem - targetX), (target.entityFlags + Math.floor(targetYFifth)), target.positionY, targetXEighth);
        let targetXNinth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (targetXNext - targetY), (target.positionX * targetYSixth), targetYSixth);
        Engine.executeHelperVariant774(localData, 255, 0, 0, (target.positionY * targetXNinth), targetXNinth);
        let targetXTenth = target.positionX * targetYSixth;
        let targetYSeventh = target.positionY * targetXNinth;
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        Projectile.processProjectileStepVariant21(target, (target.positionZ + Math.floor(targetXSeventh)), (target.entityFlags + Math.floor(targetYFifth)), targetXTenth, targetYSeventh);
        Engine.executeHelperVariant774(localData, 255, 173, 0);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        let targetXSlot11 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        let targetYEighth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ));
        let queryResultNext = Engine.executeHelperVariant801(target, (targetXSlot11 + -4.0), (targetYEighth + -4.0), 8, 8, (targetYEighth + -4.0));
        return queryResultNext;
    }

    canHitTargetEntity() {
        return 0;
    }

    buildImpactDamageInfo(damageInfo) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataSixth = 0;
        localData = 0;
        Memory.fill((localDataSixth + 16), 0, 108);
        this.populateDamagePayload(localDataSixth);
        let props = this.getPropertySheet();
        Memory.writeFloat32(localData, (-Memory.readFloat32(props, 68)));
        damageInfo.onImpactTarget(localDataSixth);
        if (damageInfo != 0) {
            workItem = localDataFifth;
            if (workItem != damageInfo) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (damageInfo != workItem);
                result = localDataExtra;
            } else {
                result = damageInfo;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    spawnImpactEffect(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = this;
        workItemNext = this;
        if (result.shouldAffectTarget != 0) {
            localDataFifth = 0;
            Memory.fill((localDataFifth + 16), 0, 108, localDataFifth);
            this.populateDamagePayload(localDataFifth);
            target.onImpactTarget(localDataFifth);
            if (target != 0) {
                workItem = localDataExtra;
                if (workItem != target) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (target != workItem);
                    result = localDataAux;
                } else {
                    result = target;
                }
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataNext;
            if (result != 0) {
                Memory.release(result);
            }
            result = localData;
            if (result != 0) {
                queryResult = Memory.release(result);
                result = queryResult;
            }
        }
        return result;
    }

    onProjectileExpired() {
        return;
    }

    onDeflectedOrReflected() {
        return;
    }

    populateDamagePayload(damageInfo) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, props = 0, workItemNext = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        Memory.writeInt32(damageInfo, 8, this.damageAmount);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.instigator, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this.instigator;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64(damageInfo, resolvedEntity);
        Memory.writeInt64(damageInfo, 16, this.damageFlags);
        result = damageInfo + 96;
        if (result != this.plantFamilies) {
            Engine.executeHelperVariant85(result, this.plantFamilies, this.cachedHandleTertiary);
        }
        if (this.stunDurationAmount > 0.0) {
            props = this.getPropertySheet();
            workItemNext = ((Memory.readInt32(props, 112)) == -1) ? 2 : (Memory.readInt32(props, 112));
            Engine.executeHelperVariant151(damageInfo, workItemNext, this.stunDurationAmount, 0.0);
        }
        let isMatchNext = WeakRef.isValid(workItem);
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultExtra = workItem.spawnImpactEffect();
            Memory.writeFloat32(damageInfo, 120, queryResultExtra);
        }
        let queryResultFifth = Projectile.processProjectileStep(entityWeakRef, damageInfo);
        return queryResultFifth;
    }

    playImpactAudio(target) {
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        let props = this.getPropertySheet();
        let targetX = simd_pack_f32x2((Memory.readFloat32(props, 368) + this.positionX), (Memory.readFloat32(props, 372) + (this.positionY - this.positionZ)));
        let propsNext = this.getPropertySheet((this.positionY - this.positionZ), this.positionZ, simd_pack_f32x2(this.positionX, (this.positionY - this.positionZ)), Memory.readFloat64(props, 368));
        let vl0_4_x = Memory.readFloat32(props, 376) + (Memory.readFloat32(props, 368) + this.positionX);
        let vl0_5_y = Memory.readFloat32(props, 380) + (Memory.readFloat32(props, 372) + (this.positionY - this.positionZ));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(propsNext, 368) + this.previousPositionX), (Memory.readFloat32(propsNext, 372) + (this.previousPositionY - this.previousPositionZ)));
        elapsedDuration = simd_fcmgt_2s(targetX, computedMetricAlt);
        let vl0_7_x = Memory.readFloat32(propsNext, 376) + (Memory.readFloat32(propsNext, 368) + this.previousPositionX);
        let vl0_8_y = Memory.readFloat32(propsNext, 380) + (Memory.readFloat32(propsNext, 372) + (this.previousPositionY - this.previousPositionZ));
        elapsedDuration = simd_bsl_8b(elapsedDuration, computedMetricAlt, targetX);
        computedMetricNext = simd_fcmgt_2s(simd_pack_f32x2(vl0_7_x, vl0_8_y), simd_pack_f32x2(vl0_4_x, vl0_5_y));
        computedMetricNext = simd_bsl_8b(computedMetricNext, simd_pack_f32x2(vl0_7_x, vl0_8_y), simd_pack_f32x2(vl0_4_x, vl0_5_y));
        let computedMetricAux = simd_pack_f32x2((simd_lane_f32(computedMetricNext, 0) - simd_lane_f32(elapsedDuration, 0)), (simd_lane_f32(computedMetricNext, 1) - simd_lane_f32(elapsedDuration, 1)));
        computedMetricNext = simd_fcvtzs_2s(computedMetricAux);
        Memory.writeFloat64(localDataNext, computedMetricNext);
        let workItemAlt = (this.previousBoardRow < this.boardRow) ? this.previousBoardRow : this.boardRow;
        let workItemAux = (((this.boardRowHeight - 1) + this.boardRow) < ((this.boardRowHeight - 1) + this.previousBoardRow)) ? ((this.boardRowHeight - 1) + this.previousBoardRow) : ((this.boardRowHeight - 1) + this.boardRow);
        let queryResult = this.handleVirtualRealObjectStepVariant9(8, computedMetricNext, elapsedDuration, simd_lane_f32(elapsedDuration, 1), Memory.readFloat64(propsNext, 368));
        let queryResultNext = this.handleVirtualRealObjectStepVariant9(7);
        let workItemExtra = ((queryResultNext & 1) != 0) ? ((((queryResult & 1) != 0) ? 4 : 0) | 2) : (((queryResult & 1) != 0) ? 4 : 0);
        let queryResultAlt = this.handleVirtualRealObjectStepVariant9(240);
        Engine.executeHelperVariant192(target, (((queryResultAlt & 1) != 0) ? (workItemExtra | 32) : workItemExtra), computedMetric, workItemAlt, workItemAux);
        result = Memory.readInt64(target);
        workItem = Memory.readInt64(target, 8);
        if (this.collideLeftToRight != 0) {
            workItemNext = EngineGlobals.staticSlot65;
        } else {
            workItemNext = EngineGlobals.staticSlot219;
        }
        localData = workItemNext;
        let queryResultAux = Projectile.processProjectileStepTertiary(result, workItem, localData);
        return queryResultAux;
    }

    setupAttachedPopAnimRig(target, duration, targetX) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, skipSectionStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, healthThreshold = 0, workItem = 0, healthThresholdNext = 0, queryResultAux = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, entityWeakRefAlt = 0;
        let isMatchNext = WeakRef.isValid(this.attachedAnimRig);
        entityWeakRef = this.attachedAnimRig;
        workItemFifth = target;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefAlt);
        let queryResultExtra = WeakRef.clear(entityWeakRefAlt);
        result = queryResultExtra;
        workItemSixth = entityWeakRefAlt;
        if (target != 0) {
            resolvedEntity = this.renderScale;
            shouldJumpSecond = false;
            shouldJumpSeventh = false;
            shouldJumpStep12 = false;
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpSixth = false;
                shouldJumpStep11 = false;
                shouldJumpStep15 = false;
                enterBranchStep22 = false;
                while (true) {
                    enterBranchStep29 = false;
                    while (true) {
                        if (enterBranchStep29 || (enterBranchStep22 || (resolvedEntity != 0))) {
                            enterBranchStep30 = Boolean(enterBranchStep29);
                            if (!enterBranchStep30) {
                                enterBranchStep23 = Boolean(enterBranchStep22);
                                if (!enterBranchStep23) {
                                    workItemAux = Memory.readUint8(resolvedEntity, 248);
                                    if ((workItemAux & 1) != 0) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                            }
                            if (enterBranchStep30 || (enterBranchStep23 || (!shouldJumpStep15))) {
                                if (!enterBranchStep30) {
                                    skipSectionStep24 = Boolean(enterBranchStep23);
                                }
                                enterBranchStep29 = false;
                                if (!skipSectionStep24) {
                                    if ((workItemAux >> 1) == 0) break stepGuard;
                                }
                                skipSectionStep24 = false;
                                enterBranchStep22 = false;
                                if (resolvedEntity != 0) {
                                    shouldJumpFirst = true;
                                }
                                shouldJumpFifth = false;
                                shouldJumpStep10 = false;
                                if (!shouldJumpFirst) {
                                    queryResult = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResult, this.propertySheetPtr, entityWeakRefNext);
                                    isMatch = WeakRef.isNull(entityWeakRefNext);
                                    resolvedEntity = queryResult;
                                    if ((isMatch & 1) != 0) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                                        queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                        result = queryResultFifth;
                                        if (result == 0) {
                                            shouldJumpStep10 = true;
                                        }
                                        if (!shouldJumpStep10) {
                                            queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                            resolvedEntity = queryResultSixth;
                                            shouldJumpFifth = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                }
                            }
                        }
                        enterBranchStep16 = Boolean(shouldJumpStep15);
                        if (!enterBranchStep16) {
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        shouldJumpStep21 = false;
                        shouldJumpStep28 = false;
                        if (enterBranchStep16 || (!shouldJumpStep12)) {
                            enterBranchStep17 = Boolean(enterBranchStep16);
                            if (!enterBranchStep17) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                            shouldJumpStep20 = false;
                            shouldJumpStep27 = false;
                            if (enterBranchStep17 || (!shouldJumpSeventh)) {
                                enterBranchStep18 = Boolean(enterBranchStep17);
                                if (!enterBranchStep18) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                shouldJumpStep19 = false;
                                shouldJumpStep26 = false;
                                if (enterBranchStep18 || (!shouldJumpSecond)) {
                                    shouldJumpStep25 = false;
                                    if (!enterBranchStep18) {
                                        resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
                                        this.renderScale = resolvedEntity;
                                        workItemAux = Memory.readUint8(resolvedEntity, 248);
                                        if ((workItemAux & 1) == 0) {
                                            shouldJumpStep25 = true;
                                        }
                                    }
                                    if (shouldJumpStep25) {
                                        shouldJumpStep26 = true;
                                    }
                                    if (!shouldJumpStep26) {
                                        if (Memory.readInt64(resolvedEntity, 256) != 0) {
                                            shouldJumpStep19 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                }
                                if (!shouldJumpStep27) {
                                    if (shouldJumpStep19) {
                                        shouldJumpStep20 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                if (shouldJumpStep20) {
                                    shouldJumpStep21 = true;
                                }
                            }
                        }
                        if (shouldJumpStep28) {
                            enterBranchStep29 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep21) {
                        enterBranchStep22 = true;
                        continue;
                    }
                    break;
                }
            }
            enterBranchStep13 = Boolean(shouldJumpStep12);
            if (!enterBranchStep13) {
                enterBranchEighth = Boolean(shouldJumpSeventh);
            }
            if (!enterBranchStep13) {
                if (!enterBranchEighth) {
                    enterBranchThird = Boolean(shouldJumpSecond);
                }
            }
            do {
                if (!enterBranchStep13) {
                    if (!enterBranchEighth) {
                        if (!enterBranchThird) {
                            queryResultAlt = Engine.executeHelperVariant819(((entityWeakRefAlt & 1) == 0) ? (workItemSixth | 1) : localData);
                        }
                    }
                }
                if (!enterBranchStep13) {
                    if (!enterBranchEighth) {
                        if (!enterBranchThird) {
                            queryResultSeventh = Engine.executeHelperVariant289(target, queryResultAlt);
                        }
                    }
                }
                if (!enterBranchStep13) {
                    if (!enterBranchEighth) {
                        if (!enterBranchThird) {
                            workItemFifth = queryResultSeventh;
                        }
                    }
                }
                if (!enterBranchStep13) {
                    if (!enterBranchEighth) {
                        if (!enterBranchThird) {
                            resolvedEntity = this.renderScale;
                        }
                    }
                }
                if (!enterBranchStep13) {
                    if (!enterBranchEighth) {
                        if (!enterBranchThird) {
                            if (resolvedEntity == 0) {
                                resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
                                this.renderScale = resolvedEntity;
                            }
                        }
                    }
                }
                shouldJumpStep14 = false;
                if (enterBranchStep13 || (enterBranchEighth || (enterBranchThird || (resolvedEntity.pushStepCount != resolvedEntity.currentHealth)))) {
                    if (!enterBranchStep13) {
                        skipSectionStep9 = Boolean(enterBranchEighth);
                        if (!skipSectionStep9) {
                            skipSectionFourth = Boolean(enterBranchThird);
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                workItemSixth = this.plantTier;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                if (resolvedEntity == 0) {
                                    resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
                                    this.renderScale = resolvedEntity;
                                }
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                healthThreshold = ((resolvedEntity.pushStepCount - resolvedEntity.currentHealth) >> 3) * 2863311531;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                workItem = ((workItemSixth) < (healthThreshold - 1)) ? (workItemSixth) : (healthThreshold - 1);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                workItemSeventh = workItem;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                if (resolvedEntity == 0) {
                                    resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
                                    this.renderScale = resolvedEntity;
                                }
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                healthThresholdNext = Memory.readUint8((resolvedEntity.currentHealth) + ((((workItemSixth) > 0) ? workItemSeventh : 0) * 24));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                workItemAux = resolvedEntity.currentHealth;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                workItemExtra = healthThresholdNext;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                workItemSixth = ((workItemSixth) > 0) ? workItemSeventh : 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                if ((workItemExtra & 1) == 0) {
                                    if (resolvedEntity != 0) {
                                        localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                                        PopAnimRig.playClipWithCallback(workItemFifth, (resolvedEntity.currentHealth + (workItemSixth * 24)), 0, localDataNext);
                                    }
                                    resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
                                    queryResultAux = WeakRef.clear("PopAnimRig");
                                    this.attachedAnimRigOffsetX = duration;
                                    this.attachedAnimRigOffsetY = targetX;
                                    result = queryResultAux;
                                }
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                return result;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            resolvedEntity = 0;
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionFourth) {
                        WeakRef.clear(entityWeakRefNext);
                    }
                    if (!skipSectionFourth) {
                        this.renderScale = resolvedEntity;
                    }
                    skipSectionFourth = false;
                    workItemAux = resolvedEntity + 248;
                    if (entityWeakRefAlt != workItemAux) {
                        workItemNext = (((Memory.readUint8(resolvedEntity, 248)) & 1) != 0) ? resolvedEntity.gridCellX : (workItemAux + 1);
                        workItemAlt = (((Memory.readUint8(resolvedEntity, 248)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 248)) >> 1) : Memory.readInt64(resolvedEntity, 256);
                        StringUtils.assign(entityWeakRefAlt, workItemNext, workItemAlt);
                    }
                    shouldJumpStep14 = true;
                }
            } while (shouldJumpStep14);
        }
    }

    static processCitronStep(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        RtObjectIdMgr.getInstance(zombie, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                if (workItem != 0) {
                queryResultExtra = Engine.executeHelperVariant791();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.executeHelperVariant791();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processProjectileStep(zombie, target) {
        let queryResult = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64((Memory.readInt64(result)) + 8) != Memory.readInt64(Memory.readInt64(result))) {
            workItemNext = 0;
            workItemAlt = 0;
            workItemAux = 945986875574848801;
            workItemExtra = 624;
            workItemFifth = 12297829382473034411;
            workItemSixth = 4022730752;
            computedMetric = 2.3283064e-10;
            computedMetricNext = 0.0;
            do {
                queryResult = RandomGenerator.getGlobal();
                computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemAux) >> 64;
                computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricAlt >> 1) * workItemExtra)) << 3));
                computedMetricExtra = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemAux) >> 64;
                computedMetricFifth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricExtra >> 1) * workItemExtra)) << 3));
                workItemSeventh = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItemSeventh >> 1)));
                Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricAlt >> 1) * workItemExtra)));
                workItemEighth = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                workItemTenth = workItemSixth & ((workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                workItemSlot11 = workItemTenth ^ (workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                computedMetricSixth = Memory.readFloat32((Memory.readInt64(workItem) + workItemNext) + 8) - Memory.readFloat32((Memory.readInt64(workItem) + workItemNext) + 4);
                computedMetricSeventh = Memory.readFloat32((Memory.readInt64(workItem) + workItemNext) + 4) + (computedMetricSixth * (((workItemSlot11 ^ (workItemSlot11 >> 18)) * computedMetric) + computedMetricNext));
                computedMetricEighth = Engine.executeHelperVariant151(target, (Memory.readInt32(Memory.readInt64(workItem) + workItemNext)), computedMetricSeventh, 0.0, (((workItemSlot11 ^ (workItemSlot11 >> 18)) * computedMetric) + computedMetricNext));
                computedMetricNinth = ((Memory.readInt64((Memory.readInt64(zombie)) + 8) - Memory.readInt64(Memory.readInt64(zombie))) >> 2) * workItemFifth;
                result = computedMetricEighth;
                workItem = Memory.readInt64(zombie);
                workItemNext = workItemNext + 12;
                workItemAlt = workItemAlt + 1;
            } while (computedMetricNinth > workItemAlt);
        }
        return result;
    }

    static processProjectileStepSecondary(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant64();
        localDataNext = 0;
        localData = 0;
        workItem = queryResult + 464;
        stepGuard: {
            if (((Memory.readUint8(queryResult, 464)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResultNext = Engine.executeHelperVariant468(computedMetric, outResult);
                        result = queryResultNext;
                        if ((localData & 1) != 0) {
                        queryResultAlt = Memory.release(localDataNext);
                        result = queryResultAlt;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResultNext = Engine.executeHelperVariant468(computedMetric, outResult);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResultNext = Engine.executeHelperVariant468(computedMetric, outResult);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processEffectGroundEffectTide(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(Projectile.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(Projectile.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(Projectile.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = Projectile.processCitronStep(Projectile.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, Projectile.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideSecondary(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(Projectile.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(Projectile.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(Projectile.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = Projectile.processCitronStep(Projectile.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, Projectile.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideTertiary(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(Projectile.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(Projectile.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(Projectile.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = Projectile.processCitronStep(Projectile.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, Projectile.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static getEffect_PopAnim(zombie, outResult) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetX = 0.0, targetY = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        Engine.executeHelperVariant350(board);
        Projectile.processProjectileStepSecondary(entityWeakRef);
        workItem = queryResult;
        targetX = zombie.positionX;
        targetY = zombie.positionY;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        computedMetricNext = simd_scvtf(Memory.readFloat32(Projectile.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(Projectile.staticDescriptorPrimary));
        Memory.writeFloat32(localData, (targetX + computedMetric));
        Memory.writeFloat32(localDataNext, ((targetY + computedMetricNext) + -10.0));
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1, (targetX + computedMetric), ((targetY + computedMetricNext) + -10.0), -10.0);
        let computedMetricAlt = zombie.handleVirtualRealObjectStepVariant11();
        Memory.writeInt32(resolvedEntity, 28, (computedMetricAlt + 1));
        EffectPopAnim.playEffectClip(resolvedEntity, "tomb_dirt_anim", 0);
        let queryResultNext = WeakRef.initEmpty(outResult);
        return queryResultNext;
    }

    static processEffectGroundEffectSurf(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(Projectile.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(Projectile.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            Projectile.registerReflection();
            result = Memory.readInt64(Projectile.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = Projectile.processCitronStep(Projectile.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, Projectile.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        Projectile.processProjectileStepVariant13(resolvedEntity, 1.0, 1.0);
        resolvedEntity = WeakRef.resolve(outResult);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_GroundEffectSurf", 288);
        }
    }

    static processBombardmintStep(zombie, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((zombie << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static processExplodeONutStep(zombie, target) {
        Memory.writeUint8(zombie, 576, (target & 1));
        return;
    }

    static processProjectileStepTertiary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, skipSectionStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, skipSectionStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, skipSectionStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        result = zombie;
        workItemFifth = target;
        workItemEighth = zombie;
        workItemTenth = 7993;
        do {
            workItemSixth = workItemEighth;
            workItemSeventh = workItemFifth - 8;
            workItemSlot12 = workItemFifth - 16;
            shouldJumpStep91 = false;
            do {
                workItemAux = (workItemFifth - workItemSixth) >> 3;
                workItemExtra = workItemFifth - workItemSixth;
                shouldJumpSecond = false;
                shouldJumpStep36 = false;
                shouldJumpStep45 = false;
                enterBranchStep61 = false;
                enterBranchStep62 = false;
                shouldJumpStep69 = false;
                shouldJumpStep79 = false;
                shouldJumpStep90 = false;
                while (true) {
                    shouldJumpStep68 = false;
                    shouldJumpStep78 = false;
                    shouldJumpStep89 = false;
                    while (enterBranchStep62 || true) {
                        enterBranchStep63 = Boolean(enterBranchStep62);
                        shouldJumpStep67 = false;
                        if (enterBranchStep63 || (enterBranchStep61 || (workItemAux > 5))) {
                            enterBranchStep64 = Boolean(enterBranchStep63);
                            shouldJumpStep66 = false;
                            if (!enterBranchStep64) {
                                if (enterBranchStep61) {
                                    shouldJumpStep66 = true;
                                }
                                if (!shouldJumpStep66) {
                                    if (workItemExtra <= 247) return Projectile.processProjectileStepSixth(workItemSixth, workItemFifth, context);
                                    workItemEighth = workItemSixth + ((((workItemAux >= 0) ? workItemAux : (workItemAux + 1)) << 2) & 18446744073709551608);
                                    shouldJumpStep35 = false;
                                    shouldJumpStep44 = false;
                                }
                            }
                            if (shouldJumpStep66) {
                                shouldJumpStep67 = true;
                            }
                            if (!shouldJumpStep67) {
                                enterBranchStep65 = false;
                                while (true) {
                                    if (enterBranchStep65 || (enterBranchStep64 || (workItemExtra >= workItemTenth))) {
                                        if (!enterBranchStep65) {
                                            if (!enterBranchStep64) {
                                                queryResult = Projectile.processProjectileStepFifth(workItemSixth, (workItemSixth + ((((workItemAux < 0) ? (workItemAux + 3) : workItemAux) << 1) & 18446744073709551608)), workItemEighth, (workItemEighth + ((((workItemAux < 0) ? (workItemAux + 3) : workItemAux) << 1) & 18446744073709551608)), workItemSeventh, context);
                                                workItemNinth = queryResult;
                                            }
                                        }
                                        enterBranchStep65 = false;
                                        enterBranchStep62 = false;
                                        enterBranchStep61 = false;
                                        queryResultNext = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemEighth));
                                        if ((queryResultNext & 1) == 0) {
                                            shouldJumpStep44 = true;
                                        }
                                        if (!shouldJumpStep44) {
                                            workItemSlot13 = workItemSeventh;
                                            shouldJumpStep35 = true;
                                        }
                                    }
                                    if (shouldJumpStep44) {
                                        shouldJumpStep45 = true;
                                    }
                                    shouldJumpStep59 = false;
                                    if (!shouldJumpStep45) {
                                        if (shouldJumpStep35) {
                                            shouldJumpStep36 = true;
                                        }
                                        shouldJumpStep58 = false;
                                        if (!shouldJumpStep36) {
                                            queryResultAlt = (Memory.readInt64(context))(Memory.readInt64(workItemEighth), Memory.readInt64(workItemSixth));
                                            queryResultAux = (Memory.readInt64(context))(Memory.readInt64(workItemSeventh), Memory.readInt64(workItemEighth));
                                            result = queryResultAux;
                                            shouldJumpFirst = false;
                                            shouldJumpStep54 = false;
                                            if ((queryResultAlt & 1) != 0) {
                                                workItemAlt = Memory.readInt64(workItemSixth);
                                                if (((result) & 1) == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpStep53 = false;
                                                if (!shouldJumpFirst) {
                                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSeventh));
                                                    Memory.writeInt64(workItemSeventh, workItemAlt);
                                                    workItemNinth = 1;
                                                    shouldJumpStep53 = true;
                                                }
                                                if (shouldJumpStep53) {
                                                    shouldJumpStep54 = true;
                                                }
                                            }
                                            if (shouldJumpStep54) {
                                                shouldJumpStep58 = true;
                                            }
                                            if (!shouldJumpStep58) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                shouldJumpStep57 = false;
                                                if (!shouldJumpSecond) {
                                                    shouldJumpStep56 = false;
                                                    if (((result) & 1) != 0) {
                                                        Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSeventh));
                                                        Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemEighth));
                                                        queryResultExtra = (Memory.readInt64(context))(Memory.readInt64(workItemEighth), Memory.readInt64(workItemSixth));
                                                        shouldJumpStep55 = false;
                                                        if ((queryResultExtra & 1) == 0) {
                                                            workItemNinth = 1;
                                                            shouldJumpStep55 = true;
                                                        }
                                                        if (shouldJumpStep55) {
                                                            shouldJumpStep56 = true;
                                                        }
                                                        if (!shouldJumpStep56) {
                                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth));
                                                            Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSixth));
                                                            workItemNinth = 2;
                                                            shouldJumpStep56 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep56) {
                                                        shouldJumpStep57 = true;
                                                    }
                                                    if (!shouldJumpStep57) {
                                                        workItemNinth = 0;
                                                        shouldJumpStep57 = true;
                                                    }
                                                }
                                                if (shouldJumpStep57) {
                                                    shouldJumpStep58 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        enterBranchStep65 = true;
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                        if (shouldJumpStep67) {
                            shouldJumpStep68 = true;
                            break;
                        }
                        skipSectionStep46 = Boolean(shouldJumpStep45);
                        if (!skipSectionStep46) {
                            enterBranchStep37 = Boolean(shouldJumpStep36);
                        }
                        if (!skipSectionStep46) {
                            if (!enterBranchStep37) {
                                skipSectionThird = Boolean(shouldJumpSecond);
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!enterBranchStep37) {
                                if (!skipSectionThird) {
                                    return (Memory.readInt32(Projectile.staticDescriptorPrimary + (workItemAux << 2)) + Projectile.staticDescriptorPrimary)(result);
                                }
                            }
                        }
                        shouldJumpStep77 = false;
                        shouldJumpStep88 = false;
                        do {
                            if (!skipSectionStep46) {
                                if (!enterBranchStep37) {
                                    if (!skipSectionThird) {
                                        queryResultFifth = Projectile.processProjectileStepTertiary((workItemSlot11 + 8), workItemFifth, context);
                                    }
                                }
                            }
                            if (!skipSectionStep46) {
                                if (!enterBranchStep37) {
                                    if (!skipSectionThird) {
                                        result = queryResultFifth;
                                    }
                                }
                            }
                            if (!skipSectionStep46) {
                                if (!enterBranchStep37) {
                                    if (!skipSectionThird) {
                                        workItemFifth = workItemSlot11;
                                    }
                                }
                            }
                            if (!skipSectionStep46) {
                                if (!enterBranchStep37) {
                                    if (!skipSectionThird) {
                                        workItemEighth = workItemSixth;
                                    }
                                }
                            }
                            shouldJumpStep82 = false;
                            if (!skipSectionStep46) {
                                shouldJumpStep81 = false;
                                if (!enterBranchStep37) {
                                    shouldJumpStep80 = false;
                                    if (!skipSectionThird) {
                                        shouldJumpStep80 = true;
                                    }
                                    if (shouldJumpStep80) {
                                        shouldJumpStep81 = true;
                                    }
                                }
                                if (shouldJumpStep81) {
                                    shouldJumpStep82 = true;
                                }
                            }
                            if (shouldJumpStep82) {
                                shouldJumpStep88 = true;
                                break;
                            }
                            skipSectionStep46 = false;
                            if (!enterBranchStep37) {
                                if (!skipSectionThird) {
                                    workItemSlot13 = workItemSlot12;
                                }
                            }
                            if (!enterBranchStep37) {
                                shouldJumpFifth = false;
                            }
                            if (!enterBranchStep37) {
                                shouldJumpStep12 = false;
                            }
                            if (!enterBranchStep37) {
                                shouldJumpStep22 = false;
                            }
                            if (!enterBranchStep37) {
                                enterBranchStep31 = false;
                            }
                            shouldJumpStep52 = false;
                            shouldJumpStep76 = false;
                            shouldJumpStep87 = false;
                            while (enterBranchStep37 || true) {
                                enterBranchStep38 = Boolean(enterBranchStep37);
                                shouldJumpStep51 = false;
                                shouldJumpStep75 = false;
                                if (enterBranchStep38 || (enterBranchStep31 || (!skipSectionThird))) {
                                    enterBranchStep39 = Boolean(enterBranchStep38);
                                    if (!enterBranchStep39) {
                                        enterBranchStep32 = Boolean(enterBranchStep31);
                                        if (!enterBranchStep32) {
                                            shouldJumpFourth = false;
                                            shouldJumpStep11 = false;
                                            shouldJumpStep21 = false;
                                        }
                                    }
                                    shouldJumpStep50 = false;
                                    shouldJumpStep74 = false;
                                    if (enterBranchStep39 || (enterBranchStep32 || (workItemSixth != workItemSlot13))) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                        if (!enterBranchStep40) {
                                            enterBranchStep33 = Boolean(enterBranchStep32);
                                        }
                                        do {
                                            if (!enterBranchStep40) {
                                                if (!enterBranchStep33) {
                                                    queryResultSixth = (Memory.readInt64(context))(Memory.readInt64(workItemSlot13), Memory.readInt64(workItemEighth));
                                                }
                                            }
                                            if (!enterBranchStep40) {
                                                if (!enterBranchStep33) {
                                                    shouldJumpStep20 = false;
                                                }
                                            }
                                            shouldJumpStep43 = false;
                                            if (!enterBranchStep40) {
                                                shouldJumpStep42 = false;
                                                if (!enterBranchStep33) {
                                                    shouldJumpStep41 = false;
                                                    if ((queryResultSixth & 1) == 0) {
                                                        workItemSlot13 = workItemSlot13 - 8;
                                                        if (workItemSixth != workItemSlot13) {
                                                            shouldJumpStep41 = true;
                                                        }
                                                        if (!shouldJumpStep41) {
                                                            shouldJumpStep20 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep41) {
                                                        shouldJumpStep42 = true;
                                                    }
                                                }
                                                if (shouldJumpStep42) {
                                                    shouldJumpStep43 = true;
                                                }
                                            }
                                        } while (shouldJumpStep43);
                                        if (!enterBranchStep40) {
                                            if (!enterBranchStep33) {
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                }
                                            }
                                        }
                                        shouldJumpStep49 = false;
                                        shouldJumpStep73 = false;
                                        if (enterBranchStep40 || (enterBranchStep33 || (!shouldJumpStep21))) {
                                            if (!enterBranchStep40) {
                                                skipSectionStep34 = Boolean(enterBranchStep33);
                                                if (!skipSectionStep34) {
                                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSlot13));
                                                }
                                                if (!skipSectionStep34) {
                                                    Memory.writeInt64(workItemSlot13, Memory.readInt64(workItemSixth));
                                                }
                                                if (!skipSectionStep34) {
                                                    workItemNinth = (workItemNinth) + 1;
                                                }
                                            }
                                            if (!skipSectionStep34) {
                                                workItemSlot11 = workItemSixth + 8;
                                            }
                                            if (!skipSectionStep34) {
                                                shouldJumpStep23 = false;
                                            }
                                            if (!skipSectionStep34) {
                                                shouldJumpStep26 = false;
                                            }
                                            if (!skipSectionStep34) {
                                                if (workItemSlot11 >= workItemSlot13) {
                                                    if (workItemSlot11 != workItemEighth) {
                                                        shouldJumpStep26 = true;
                                                    }
                                                    if (!shouldJumpStep26) {
                                                        shouldJumpStep23 = true;
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep34) {
                                                enterBranchStep27 = Boolean(shouldJumpStep26);
                                            }
                                            if (!skipSectionStep34) {
                                                if (!enterBranchStep27) {
                                                    enterBranchStep24 = Boolean(shouldJumpStep23);
                                                }
                                            }
                                            skipSectionStep34 = false;
                                            enterBranchStep31 = false;
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    workItemTenth = workItemSlot11 - 8;
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    do {
                                                        queryResultSeventh = (Memory.readInt64(context))(Memory.readInt64(workItemTenth, 8), Memory.readInt64(workItemEighth));
                                                        workItemTenth = workItemTenth + 8;
                                                    } while ((queryResultSeventh & 1) != 0);
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    workItemSlot11 = workItemTenth + 8;
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    do {
                                                        queryResultEighth = (Memory.readInt64(context))(Memory.readInt64(workItemSlot13 - 8), Memory.readInt64(workItemEighth));
                                                        workItemSlot13 = workItemSlot13 - 8;
                                                    } while ((queryResultEighth & 1) == 0);
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    if (workItemTenth <= workItemSlot13) {
                                                        shouldJumpFourth = true;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep24) {
                                                    shouldJumpStep10 = false;
                                                }
                                            }
                                            shouldJumpStep48 = false;
                                            shouldJumpStep72 = false;
                                            if (enterBranchStep27 || (enterBranchStep24 || (!shouldJumpFourth))) {
                                                enterBranchStep28 = Boolean(enterBranchStep27);
                                                if (!enterBranchStep28) {
                                                    skipSectionStep25 = Boolean(enterBranchStep24);
                                                    if (!skipSectionStep25) {
                                                        workItem = workItemTenth == workItemEighth;
                                                    }
                                                    if (!skipSectionStep25) {
                                                        workItemNext = workItemTenth;
                                                    }
                                                    if (!skipSectionStep25) {
                                                        workItemTenth = 7993;
                                                    }
                                                    if (!skipSectionStep25) {
                                                        workItemSlot11 = workItemNext;
                                                    }
                                                }
                                                if (enterBranchStep28 || (!skipSectionStep25)) {
                                                    enterBranchStep29 = Boolean(enterBranchStep28);
                                                    if (enterBranchStep29 || (!workItem)) {
                                                        queryResultNinth = (Memory.readInt64(context))(Memory.readInt64(workItemEighth), Memory.readInt64(workItemSlot11));
                                                        if ((queryResultNinth & 1) != 0) {
                                                            Memory.writeInt64(workItemSlot11, Memory.readInt64(workItemEighth));
                                                            Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSlot11));
                                                            workItemNinth = (workItemNinth) + 1;
                                                        }
                                                    }
                                                }
                                                skipSectionStep25 = false;
                                                shouldJumpStep9 = false;
                                                if ((workItemNinth) == 0) {
                                                    queryResultTenth = Projectile.processProjectileStepSeventh(workItemSixth, workItemSlot11, context);
                                                    queryResultSlot11 = Projectile.processProjectileStepSeventh((workItemSlot11 + 8), workItemFifth, context);
                                                    result = queryResultSlot11;
                                                    workItemEighth = workItemSlot11 + 8;
                                                    workItemNinth = queryResultTenth;
                                                    shouldJumpSeventh = false;
                                                    if ((result & 1) != 0) {
                                                        workItemAux = (((workItemNinth) & 1) != 0) ? 1 : (1 + 1);
                                                        workItemFifth = (((workItemNinth) & 1) != 0) ? workItemFifth : workItemSlot11;
                                                        workItemEighth = workItemSixth;
                                                        shouldJumpSeventh = true;
                                                    }
                                                    if (shouldJumpSeventh) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    if (!shouldJumpStep9) {
                                                        shouldJumpEighth = false;
                                                        if (((workItemNinth) & 1) != 0) {
                                                            workItemAux = 2;
                                                            shouldJumpEighth = true;
                                                        }
                                                        if (shouldJumpEighth) {
                                                            shouldJumpStep9 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep9) {
                                                    shouldJumpStep10 = true;
                                                }
                                                shouldJumpStep47 = false;
                                                shouldJumpStep71 = false;
                                                if (!shouldJumpStep10) {
                                                    shouldJumpStep70 = false;
                                                    if ((workItemSlot11 - workItemSixth) < (workItemFifth - workItemSlot11)) {
                                                        queryResultSlot12 = Projectile.processProjectileStepTertiary(workItemSixth, workItemSlot11, context);
                                                        result = queryResultSlot12;
                                                        workItemSixth = workItemSlot11 + 8;
                                                        shouldJumpStep70 = true;
                                                    }
                                                    if (shouldJumpStep70) {
                                                        shouldJumpStep71 = true;
                                                    }
                                                    if (!shouldJumpStep71) {
                                                        shouldJumpStep47 = true;
                                                    }
                                                }
                                                if (shouldJumpStep71) {
                                                    shouldJumpStep72 = true;
                                                }
                                                if (!shouldJumpStep72) {
                                                    if (shouldJumpStep47) {
                                                        shouldJumpStep48 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep72) {
                                                shouldJumpStep73 = true;
                                            }
                                            if (!shouldJumpStep73) {
                                                if (shouldJumpStep48) {
                                                    shouldJumpStep49 = true;
                                                }
                                                if (!shouldJumpStep49) {
                                                    if (shouldJumpStep10) {
                                                        shouldJumpStep11 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep73) {
                                            shouldJumpStep74 = true;
                                        }
                                        if (!shouldJumpStep74) {
                                            if (shouldJumpStep49) {
                                                shouldJumpStep50 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep74) {
                                        shouldJumpStep75 = true;
                                    }
                                    if (!shouldJumpStep75) {
                                        if (shouldJumpStep50) {
                                            shouldJumpStep51 = true;
                                        }
                                        if (!shouldJumpStep51) {
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                if (shouldJumpStep11) {
                                                    shouldJumpStep12 = true;
                                                }
                                                if (!shouldJumpStep12) {
                                                    if (shouldJumpFourth) {
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep75) {
                                    shouldJumpStep76 = true;
                                    break;
                                }
                                if (shouldJumpStep51) {
                                    shouldJumpStep52 = true;
                                    break;
                                }
                                if (!shouldJumpStep22) {
                                    enterBranchStep13 = Boolean(shouldJumpStep12);
                                    if (!enterBranchStep13) {
                                        skipSectionSixth = Boolean(shouldJumpFifth);
                                    }
                                }
                                if (!enterBranchStep13) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            queryResultSlot13 = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemSeventh));
                                        }
                                    }
                                }
                                if (!enterBranchStep13) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            result = queryResultSlot13;
                                        }
                                    }
                                }
                                if (!enterBranchStep13) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            workItemNinth = workItemSixth + 8;
                                        }
                                    }
                                }
                                if (!enterBranchStep13) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionThird) {
                                            if ((result & 1) == 0) {
                                                if (workItemNinth == workItemSeventh) {
                                                    return result;
                                                }
                                                workItemNinth = workItemSixth + 16;
                                                do {
                                                    queryResultSlot14 = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemNinth - 8));
                                                    result = queryResultSlot14;
                                                    shouldJumpStep19 = false;
                                                    if ((result & 1) == 0) {
                                                        workItemNinth = workItemNinth + 8;
                                                        if (workItemFifth != workItemNinth) {
                                                            shouldJumpStep19 = true;
                                                        }
                                                        if (!shouldJumpStep19) {
                                                            return result;
                                                        }
                                                    }
                                                } while (shouldJumpStep19);
                                                Memory.writeInt64(workItemNinth - 8, Memory.readInt64(workItemSeventh));
                                                Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemNinth - 8));
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep86 = false;
                                if (enterBranchStep13 || (!skipSectionSixth)) {
                                    enterBranchStep14 = Boolean(enterBranchStep13);
                                    shouldJumpStep85 = false;
                                    if (enterBranchStep14 || (!skipSectionThird)) {
                                        enterBranchStep15 = Boolean(enterBranchStep14);
                                        shouldJumpStep84 = false;
                                        if (!enterBranchStep15 && (workItemNinth == workItemSeventh)) {
                                        } else {
                                            skipSectionStep16 = Boolean(enterBranchStep15);
                                            do {
                                                if (!skipSectionStep16) {
                                                    workItemEighth = workItemNinth - 8;
                                                }
                                                if (!skipSectionStep16) {
                                                    do {
                                                        queryResultSlot15 = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemEighth, 8));
                                                        workItemEighth = workItemEighth + 8;
                                                    } while ((queryResultSlot15 & 1) == 0);
                                                }
                                                if (!skipSectionStep16) {
                                                    workItemNinth = workItemEighth + 8;
                                                }
                                                if (!skipSectionStep16) {
                                                    do {
                                                        queryResultSlot16 = (Memory.readInt64(context))(Memory.readInt64(workItemSixth), Memory.readInt64(workItemSeventh - 8));
                                                        result = queryResultSlot16;
                                                        workItemSeventh = workItemSeventh - 8;
                                                    } while ((result & 1) != 0);
                                                }
                                                shouldJumpStep18 = false;
                                                if (!skipSectionStep16) {
                                                    shouldJumpStep17 = false;
                                                    if (workItemEighth < workItemSeventh) {
                                                        Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSeventh));
                                                        Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemEighth));
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (shouldJumpStep17) {
                                                        shouldJumpStep18 = true;
                                                    }
                                                }
                                            } while (shouldJumpStep18);
                                            if (!skipSectionStep16) {
                                                workItemAux = 4;
                                            }
                                            skipSectionStep16 = false;
                                            workItemAux = (workItemAux) & 7;
                                            shouldJumpStep83 = false;
                                            if (workItemAux <= 4) {
                                                if (((1 << ((workItemAux) & 31)) & 21) != 0) {
                                                    shouldJumpStep83 = true;
                                                }
                                            }
                                            if (shouldJumpStep83) {
                                                shouldJumpStep84 = true;
                                            }
                                        }
                                        if (shouldJumpStep84) {
                                            shouldJumpStep85 = true;
                                        }
                                    }
                                    if (shouldJumpStep85) {
                                        shouldJumpStep86 = true;
                                    }
                                }
                                if (shouldJumpStep86) {
                                    shouldJumpStep87 = true;
                                    break;
                                }
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        return result;
                                    }
                                }
                                skipSectionSixth = false;
                                if (!skipSectionThird) {
                                    Memory.writeInt64(workItemTenth, Memory.readInt64(workItemSlot13));
                                }
                                if (!skipSectionThird) {
                                    Memory.writeInt64(workItemSlot13, Memory.readInt64(workItemTenth));
                                }
                                if (!skipSectionThird) {
                                    workItemEighth = (workItemEighth == workItemTenth) ? workItemSlot13 : workItemEighth;
                                }
                                if (!skipSectionThird) {
                                    workItemNinth = (workItemNinth) + 1;
                                }
                                shouldJumpStep30 = false;
                                if (!skipSectionThird) {
                                    shouldJumpStep30 = true;
                                }
                                if (shouldJumpStep30) {
                                    enterBranchStep31 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep87) {
                                shouldJumpStep88 = true;
                                break;
                            }
                            if (shouldJumpStep76) {
                                shouldJumpStep77 = true;
                                break;
                            }
                        } while (shouldJumpStep52);
                        if (shouldJumpStep88) {
                            shouldJumpStep89 = true;
                            break;
                        }
                        if (shouldJumpStep77) {
                            shouldJumpStep78 = true;
                            break;
                        }
                        skipSectionThird = false;
                        Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth));
                        Memory.writeInt64(workItemEighth, workItemAlt);
                        queryResultSlot17 = (Memory.readInt64(context))(Memory.readInt64(workItemSeventh));
                        shouldJumpStep60 = false;
                        if ((queryResultSlot17 & 1) != 0) {
                            Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSeventh));
                            Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemEighth));
                            workItemNinth = 2;
                            shouldJumpStep60 = true;
                        }
                        if (shouldJumpStep60) {
                            enterBranchStep61 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep89) {
                        shouldJumpStep90 = true;
                        break;
                    }
                    if (shouldJumpStep78) {
                        shouldJumpStep79 = true;
                        break;
                    }
                    if (shouldJumpStep68) {
                        shouldJumpStep69 = true;
                        break;
                    }
                    workItemNinth = 1;
                    enterBranchStep62 = true; continue;
                    break;
                }
                if (shouldJumpStep90) {
                    shouldJumpStep91 = true;
                    break;
                }
            } while (shouldJumpStep79);
        } while (shouldJumpStep91);
    }

    static processProjectileStepFourth(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = (Memory.readInt64(workItemAlt))(Memory.readInt64(target), Memory.readInt64(zombie));
        let queryResultNext = (Memory.readInt64(workItemAlt))(Memory.readInt64(context), Memory.readInt64(target));
        result = queryResultNext;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                workItem = Memory.readInt64(zombie);
                if (((result) & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Memory.writeInt64(zombie, Memory.readInt64(context));
                    Memory.writeInt64(context, workItem);
                    workItemNext = 1;
                }
            } else {
                if (((result) & 1) != 0) {
                    Memory.writeInt64(target, Memory.readInt64(context));
                    Memory.writeInt64(context, Memory.readInt64(target));
                    queryResultAlt = (Memory.readInt64(workItemAlt))(Memory.readInt64(target), Memory.readInt64(zombie));
                    if ((queryResultAlt & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(target));
                        Memory.writeInt64(target, Memory.readInt64(zombie));
                        workItemNext = 2;
                        break stepGuard;
                    }
                    workItemNext = 1;
                    break stepGuard;
                }
                workItemNext = 0;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        repeatStep5: while (true) {
            if (!skipSectionThird) {
                queryResultAux = (Memory.readInt64(workItemAlt))(Memory.readInt64(options), Memory.readInt64(context));
            }
            if (!skipSectionThird) {
                if ((queryResultAux & 1) != 0) {
                    Memory.writeInt64(context, Memory.readInt64(options));
                    Memory.writeInt64(options, Memory.readInt64(context));
                    queryResultExtra = (Memory.readInt64(workItemAlt))(Memory.readInt64(context), Memory.readInt64(target));
                    if ((queryResultExtra & 1) != 0) {
                        Memory.writeInt64(target, Memory.readInt64(context));
                        Memory.writeInt64(context, Memory.readInt64(target));
                        queryResultFifth = (Memory.readInt64(workItemAlt))(Memory.readInt64(target), Memory.readInt64(zombie));
                        if ((queryResultFifth & 1) == 0) {
                            return (workItemNext) + 2;
                        }
                        Memory.writeInt64(zombie, Memory.readInt64(target));
                        Memory.writeInt64(target, Memory.readInt64(zombie));
                        return (workItemNext) + 3;
                    }
                    workItemNext = (workItemNext) + 1;
                }
            }
            if (!skipSectionThird) {
                return workItemNext;
            }
            skipSectionThird = false;
            Memory.writeInt64(zombie, Memory.readInt64(target));
            Memory.writeInt64(target, workItem);
            queryResultSixth = (Memory.readInt64(workItemAlt))(Memory.readInt64(context));
            shouldJumpFourth = false;
            if ((queryResultSixth & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                workItemNext = 2;
                shouldJumpFourth = true;
            }
            if (shouldJumpFourth) {
                continue repeatStep5;
            }
            workItemNext = 1;
            continue repeatStep5;
            break;
        }
    }

    static processProjectileStepFifth(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let queryResult = Projectile.processProjectileStepFourth(zombie, target, context, options, workItemNext);
        let queryResultNext = (Memory.readInt64(workItemNext))(Memory.readInt64(workItemAlt), Memory.readInt64(options));
        workItem = queryResult;
        if ((queryResultNext & 1) != 0) {
            Memory.writeInt64(options, Memory.readInt64(workItemAlt));
            Memory.writeInt64(workItemAlt, Memory.readInt64(options));
            queryResultAlt = (Memory.readInt64(workItemNext))(Memory.readInt64(options), Memory.readInt64(context));
            if ((queryResultAlt & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultAux = (Memory.readInt64(workItemNext))(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultAux & 1) == 0) {
                    return (workItem) + 2;
                }
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultExtra = (Memory.readInt64(workItemNext))(Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultExtra & 1) == 0) {
                    return (workItem) + 3;
                }
                Memory.writeInt64(zombie, Memory.readInt64(target));
                Memory.writeInt64(target, Memory.readInt64(zombie));
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processProjectileStepSixth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = (Memory.readInt64(context))(Memory.readInt64(zombie, 8), Memory.readInt64(zombie));
        let queryResultNext = (Memory.readInt64(context))(Memory.readInt64(zombie, 16), Memory.readInt64(zombie, 8));
        result = queryResultNext;
        workItemAux = zombie + 16;
        shouldJumpFirst = false;
        if ((queryResult & 1) != 0) {
            workItem = Memory.readInt64(zombie);
            if (((result) & 1) == 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt64(zombie, 16, workItem);
                Memory.writeInt64(zombie, Memory.readInt64(zombie, 16));
            }
        } else if (((result) & 1) != 0) {
            Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
            Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
            queryResultAlt = (Memory.readInt64(context))(Memory.readInt64(zombie, 16), Memory.readInt64(zombie));
            result = queryResultAlt;
            if ((result & 1) != 0) {
                Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
            }
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        repeatStep4: while (true) {
            if (!skipSectionSecond) {
                workItemNext = zombie + 24;
            }
            if (!skipSectionSecond) {
                if (workItemNext != target) {
                    workItemExtra = 0;
                    do {
                        queryResultAux = (Memory.readInt64(context))(Memory.readInt64(workItemNext), Memory.readInt64(workItemAux));
                        result = queryResultAux;
                        workItemAux = workItemNext;
                        if ((result & 1) != 0) {
                            workItemAlt = Memory.readInt64(workItemAux);
                            workItemFifth = workItemExtra;
                            do {
                                Memory.writeInt64((zombie + workItemFifth) + 24, Memory.readInt64((zombie + workItemFifth) + 16));
                                workItemSixth = zombie + workItemFifth;
                                shouldJumpThird = false;
                                if (workItemFifth != -16) {
                                    queryResultExtra = (Memory.readInt64(context))(workItemAlt, Memory.readInt64(workItemSixth, 8));
                                    result = queryResultExtra;
                                    workItemFifth = workItemFifth - 8;
                                    if ((result & 1) != 0) {
                                        shouldJumpThird = true;
                                    }
                                }
                            } while (shouldJumpThird);
                            Memory.writeInt64(workItemSixth, 16, workItemAlt);
                        }
                        workItemNext = workItemAux + 8;
                        workItemExtra = workItemExtra + 8;
                    } while (workItemNext != target);
                }
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 8, workItem);
            queryResultFifth = (Memory.readInt64(context))(Memory.readInt64(zombie, 16));
            result = queryResultFifth;
            if ((result & 1) != 0) {
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
                Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
            }
            continue repeatStep4;
            break;
        }
    }

    static processProjectileStepSeventh(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false;
        let computedMetric = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItemNext = (target - zombie) >> 3;
        shouldJumpThird = false;
        if (workItemNext <= 5) {
            result = 1;
            computedMetric = Memory.readInt32(Projectile.staticDescriptorPrimary + (workItemNext << 2)) + Projectile.staticDescriptorPrimary;
            if ((computedMetric == 0) || (computedMetric == 1)) return result;
            if (computedMetric == 2) {
                queryResultNext = (Memory.readInt64(context))(Memory.readInt64(target - 8), Memory.readInt64(zombie));
                if ((queryResultNext & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                    Memory.writeInt64(target - 8, Memory.readInt64(zombie));
                }
                return 1;
            }
            if (computedMetric == 3) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                if (computedMetric == 4) {
                    Projectile.processProjectileStepFourth(zombie, (zombie + 8), (zombie + 16), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 5) {
                    Projectile.processProjectileStepFifth(zombie, (zombie + 8), (zombie + 16), (zombie + 24), (target - 8), context);
                    return 1;
                }
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            queryResultAlt = (Memory.readInt64(context))(Memory.readInt64(zombie, 8), Memory.readInt64(zombie));
        }
        if (!skipSectionFourth) {
            queryResultAux = (Memory.readInt64(context))(Memory.readInt64(zombie, 16), Memory.readInt64(zombie, 8));
        }
        if (!skipSectionFourth) {
            result = queryResultAux;
        }
        if (!skipSectionFourth) {
            workItemAux = zombie + 16;
        }
        if (!skipSectionFourth) {
            shouldJumpFirst = false;
        }
        if (!skipSectionFourth) {
            if ((queryResultAlt & 1) != 0) {
                workItem = Memory.readInt64(zombie);
                if (((result) & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Memory.writeInt64(zombie, 16, workItem);
                    Memory.writeInt64(zombie, Memory.readInt64(zombie, 16));
                }
            } else if (((result) & 1) != 0) {
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
                Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
                queryResultExtra = (Memory.readInt64(context))(Memory.readInt64(zombie, 16), Memory.readInt64(zombie));
                if ((queryResultExtra & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
                }
            }
        }
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        repeatStep6: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemNext = zombie + 24;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (workItemNext != target) {
                        workItemExtra = 0;
                        workItemFifth = 0;
                        do {
                            queryResultFifth = (Memory.readInt64(context))(Memory.readInt64(workItemNext), Memory.readInt64(workItemAux));
                            workItemAux = workItemNext;
                            if ((queryResultFifth & 1) != 0) {
                                workItemAlt = Memory.readInt64(workItemAux);
                                workItemSeventh = workItemExtra;
                                do {
                                    Memory.writeInt64((zombie + workItemSeventh) + 24, Memory.readInt64((zombie + workItemSeventh) + 16));
                                    workItemSixth = zombie + workItemSeventh;
                                    shouldJumpFifth = false;
                                    if (workItemSeventh != -16) {
                                        queryResultSixth = (Memory.readInt64(context))(workItemAlt, Memory.readInt64(workItemSixth, 8));
                                        workItemSeventh = workItemSeventh - 8;
                                        if ((queryResultSixth & 1) != 0) {
                                            shouldJumpFifth = true;
                                        }
                                    }
                                } while (shouldJumpFifth);
                                Memory.writeInt64(workItemSixth, 16, workItemAlt);
                                result = (workItemAux + 8) == target;
                                workItemFifth = (workItemFifth) + 1;
                                if (workItemFifth == 8) return result;
                            }
                            workItemNext = workItemAux + 8;
                            workItemExtra = workItemExtra + 8;
                        } while (workItemNext != target);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = 1;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((queryResultNext & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                        Memory.writeInt64(target - 8, Memory.readInt64(zombie));
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = 1;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                queryResultSeventh = (Memory.readInt64(context))(Memory.readInt64(zombie, 8), Memory.readInt64(zombie));
            }
            if (!skipSectionSecond) {
                queryResultEighth = (Memory.readInt64(context))(Memory.readInt64(target - 8), Memory.readInt64(zombie, 8));
            }
            if (!skipSectionSecond) {
                result = queryResultEighth;
            }
            if (!skipSectionSecond) {
                if ((queryResultSeventh & 1) != 0) {
                    workItem = Memory.readInt64(zombie);
                    if (((result) & 1) == 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                        Memory.writeInt64(zombie, 8, workItem);
                        queryResult = (Memory.readInt64(context))(Memory.readInt64(target - 8));
                        if ((queryResult & 1) != 0) {
                            Memory.writeInt64(zombie, 8, Memory.readInt64(target - 8));
                            Memory.writeInt64(target - 8, Memory.readInt64(zombie, 8));
                        }
                        return 1;
                    }
                    Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                    Memory.writeInt64(target - 8, workItem);
                    return 1;
                }
            }
            if (!skipSectionSecond) {
                if (((result) & 1) != 0) {
                    Memory.writeInt64(zombie, 8, Memory.readInt64(target - 8));
                    Memory.writeInt64(target - 8, Memory.readInt64(zombie, 8));
                    queryResultNinth = (Memory.readInt64(context))(Memory.readInt64(zombie, 8), Memory.readInt64(zombie));
                    if ((queryResultNinth & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                        Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
                    }
                }
            }
            if (!skipSectionSecond) {
                result = 1;
            }
            if (!skipSectionSecond) {
                return result;
            }
            if (!skipSectionSecond) {
                if ((queryResult & 1) != 0) {
                    Memory.writeInt64(zombie, 8, Memory.readInt64(target - 8));
                    Memory.writeInt64(target - 8, Memory.readInt64(zombie, 8));
                }
            }
            if (!skipSectionSecond) {
                result = 1;
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 8, workItem);
            queryResultTenth = (Memory.readInt64(context))(Memory.readInt64(zombie, 16));
            if ((queryResultTenth & 1) != 0) {
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
                Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
            }
            continue repeatStep6;
            break;
        }
    }

    static processProjectileStepEighth(zombie, target) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        if (result != 0) {
            return result.handleVirtualRealObjectStepFifth();
        }
        return result;
    }

    static processBrambleBushStepSixth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processGumnutStepFourth(zombie) {
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = zombie;
        computedMetric = zombie.positionZ;
        if (result.positionZ <= 0.0) {
            if (((Memory.readUint8(result, 368)) & BitUtils.bitMask(6)) == 0) {
                Memory.writeFloat32(localData, computedMetric);
                targetX = result.positionX;
                queryResult = Projectile.processGumnutStepSeventh(result, targetX);
                result = queryResult;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processProjectileStepVariant9(zombie) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie);
        workItem = zombie;
        if (result != 0) {
            Memory.writeInt64(workItem, 8, result);
            return Memory.release(result);
        }
        return result;
    }

    processPlantLevel() {
        let queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, enterBranchSeventh = false;
        let isMatch = 0, queryResult = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItem = 0, queryResultNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemFifth = 0, computedMetricEighth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricNinth = 0, computedMetricTenth = 0, rtClass = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, workItemTenth = 0, computedMetricSlot13 = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItemSlot11 = 0, workItemSlot12 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0, targetY = 0.0, targetX = 0.0, computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        result = this;
        computedMetricSlot15 = this;
        resolvedEntity = this.renderScale;
        stepGuardSecond: {
            shouldJumpFourth = false;
            stepGuard: {
                shouldJumpThird = false;
                enterBranchSeventh = false;
                while (true) {
                    if (enterBranchSeventh || (result.renderScale != 0)) {
                        if (!enterBranchSeventh) {
                            workItemSlot11 = Memory.readUint8(resolvedEntity, 488);
                            if ((workItemSlot11 & 1) != 0) break stepGuard;
                        }
                        enterBranchSeventh = false;
                        if ((workItemSlot11 >> 1) != 0) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return result;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    shouldJumpSixth = false;
                    if (!shouldJumpFourth) {
                        resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
                        this.renderScale = resolvedEntity;
                        result = queryResultExtra;
                        workItemSlot11 = Memory.readUint8(resolvedEntity, 488);
                        if ((workItemSlot11 & 1) == 0) {
                            shouldJumpSixth = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        enterBranchSeventh = true;
                        continue;
                    }
                    break;
                }
            }
            enterBranchFifth = Boolean(shouldJumpFourth);
            if (enterBranchFifth || (Memory.readInt64(resolvedEntity, 496) != 0)) {
                Engine.executeHelperVariant468((resolvedEntity + 488), entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    workItemSlot13 = Memory.readInt64(resolvedEntity, 536);
                    computedMetricSlot16 = 0.0;
                    computedMetricSlot17 = 0.0;
                    if ((Memory.readInt64(resolvedEntity, 544) - workItemSlot13) == 16) {
                        queryResult = RandomGenerator.getGlobal();
                        computedMetric = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                        computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                        computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                        computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricNext >> 1) * 624)) << 3));
                        workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricAux) ^ (workItem >> 1)));
                        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetric >> 1) * 624)));
                        queryResultNext = RandomGenerator.getGlobal();
                        workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                        workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                        workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                        workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                        computedMetricExtra = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                        computedMetricFifth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                        computedMetricSixth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
                        computedMetricSeventh = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
                        workItemFifth = (computedMetricSixth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                        Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (workItemFifth >> 1)));
                        Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
                        computedMetricEighth = (Memory.readFloat32(workItemSlot13, 4) - Memory.readFloat32(workItemSlot13)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
                        workItemSixth = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                        workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
                        workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
                        workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
                        computedMetricNinth = Memory.readFloat32((Memory.readInt64(resolvedEntity, 536)) + 12) - Memory.readFloat32((Memory.readInt64(resolvedEntity, 536)) + 8);
                        computedMetricTenth = Memory.readFloat32((Memory.readInt64(resolvedEntity, 536)) + 8) + (computedMetricNinth * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0));
                        computedMetricSlot16 = Memory.readFloat32(workItemSlot13) + computedMetricEighth;
                        computedMetricSlot17 = computedMetricTenth;
                    }
                    rtClass = Effect_PopAnim.getStaticClass();
                    Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                    resolvedEntityAlt = queryResultFifth;
                    targetY = this.positionY;
                    targetX = this.positionX;
                    computedMetricSlot18 = this.positionZ;
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntityAlt, 0);
                    EffectPopAnim.setCentered(resolvedEntityNext, 1);
                    Memory.writeFloat32(localDataAlt, (computedMetricSlot16 + targetX));
                    Memory.writeFloat32(localDataAux, (computedMetricSlot17 + (targetY - computedMetricSlot18)));
                    localData = 0;
                    EffectPopAnim.setPosition3D(resolvedEntityNext, localDataAlt, -1);
                    Memory.writeInt32(resolvedEntityNext, 28, (this.renderOrder + 1));
                    Projectile.processExplodeONutStepSecondary(resolvedEntityNext);
                    Engine.executeHelperVariant725("Plant_Level_0%i", (this.plantTier + 1), localDataAlt);
                    Projectile.processPokraStepSixth(resolvedEntityNext, "Plant_Level", (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataNext));
                    resolvedEntityAlt = this.renderScale;
                    if (resolvedEntityAlt == 0) {
                        resolvedEntityAlt = WeakRef.resolve(this.propertySheetPtr);
                        this.renderScale = resolvedEntityAlt;
                    }
                    computedMetricSlot11 = ((Memory.readInt64(resolvedEntityAlt, 520) - Memory.readInt64(resolvedEntityAlt, 512)) >> 3) * 2863311531;
                    if (computedMetricSlot11 >= 1) {
                        workItemSlot13 = this.plantTier;
                        if (resolvedEntityAlt == 0) {
                            resolvedEntityAlt = WeakRef.resolve(this.propertySheetPtr);
                            this.renderScale = resolvedEntityAlt;
                        }
                        computedMetricSlot12 = ((Memory.readInt64(resolvedEntityAlt, 520) - Memory.readInt64(resolvedEntityAlt, 512)) >> 3) * 2863311531;
                        workItemTenth = ((workItemSlot13) < (computedMetricSlot12 - 1)) ? (workItemSlot13) : (computedMetricSlot12 - 1);
                        workItemSlot14 = workItemTenth;
                        if (resolvedEntityAlt == 0) {
                            resolvedEntityAlt = WeakRef.resolve(this.propertySheetPtr);
                            this.renderScale = resolvedEntityAlt;
                        }
                        computedMetricSlot13 = Memory.readUint8((Memory.readInt64(resolvedEntityAlt, 512)) + ((((workItemSlot13) > 0) ? workItemSlot14 : 0) * 24));
                        workItemSlot11 = ((workItemSlot13) > 0) ? workItemSlot14 : 0;
                        workItemSlot12 = Memory.readInt64(resolvedEntityAlt, 512);
                        computedMetricSlot14 = computedMetricSlot13;
                        shouldJumpFirst = false;
                        if ((computedMetricSlot14 & 1) == 0) {
                            if ((computedMetricSlot14 >> 1) != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultAlt = WeakRef.clear(entityWeakRef);
                                return queryResultAlt;
                            }
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        if (enterBranchSecond || (Memory.readInt64((workItemSlot12 + (workItemSlot11 * 24)) + 8) != 0)) {
                            workItemSlot12 = Memory.readInt64(resolvedEntity, 512);
                            computedMetricSlot14 = Memory.readInt64(resolvedEntity, 512) + (workItemSlot11 * 24);
                            if (((Memory.readUint8(workItemSlot12 + (workItemSlot11 * 24))) & 1) == 0) {
                                computedMetricSlot15 = computedMetricSlot14 + 1;
                            } else {
                                computedMetricSlot15 = Memory.readInt64((workItemSlot12 + (workItemSlot11 * 24)) + 16);
                            }
                            localDataAlt = 0;
                            localData = 0;
                            localDataNext = 0;
                            queryResultAux = StringUtils.byteLength(computedMetricSlot15);
                            resolvedEntity = queryResultAux;
                            if (resolvedEntity >= -16) break stepGuardSecond;
                            if (resolvedEntity < 23) {
                                localDataAlt = resolvedEntity << 1;
                                resolvedEntityAlt = localDataAlt | 1;
                                if (resolvedEntity != 0) {
                                    Memory.copy(resolvedEntityAlt, computedMetricSlot15, resolvedEntity);
                                    Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                    EffectPopAnim.playEffectClip(resolvedEntityNext, localDataAlt, 0);
                                    queryResultAlt = WeakRef.clear(entityWeakRef);
                                    return queryResultAlt;
                                }
                                Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                EffectPopAnim.playEffectClip(resolvedEntityNext, localDataAlt, 0);
                                queryResultAlt = WeakRef.clear(entityWeakRef);
                                return queryResultAlt;
                            }
                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            resolvedEntityAlt = allocatedBuffer;
                            Memory.copy(resolvedEntityAlt, computedMetricSlot15, resolvedEntity);
                            Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                            EffectPopAnim.playEffectClip(resolvedEntityNext, localDataAlt, 0);
                        }
                    }
                }
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    processProjectileStepVariant10() {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0, workItemNext = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, props = 0, queryResultNinth = 0, propsNext = 0, propsAlt = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let targetX = 0.0, healthThreshold = 0.0, targetXNext = 0.0, targetY = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        let queryResultTenth = this.handleVirtualRealObjectStepVariant10();
        result = queryResultTenth;
        shouldJumpSecond = false;
        if (result != 0) {
            localDataNext = 0;
            localData = 0;
            this.playImpactAudio(computedMetric);
            queryResult = this.handleVirtualRealObjectStepVariant10();
            queryResultNext = this.processProjectileStepVariant11();
            queryResultAlt = Engine.executeHelperVariant176(this);
            workItemAux = localData;
            workItemFifth = queryResult;
            workItemSixth = queryResultNext;
            workItemSeventh = queryResultAlt;
            if (localDataNext != workItemAux) {
                workItemNinth = 0;
                workItemSlot11 = CheatManager.ClassDescriptor;
                workItemSlot12 = 1;
                do {
                    workItem = (workItemSeventh != Memory.readInt64(workItemAux + (workItemNinth << 3))) | (((workItemFifth) & 512) >> 9);
                    workItemNext = workItemAux;
                    workItemAux = workItemSixth == 0;
                    workItemExtra = workItemSixth == Memory.readInt64(workItemNext + (workItemNinth << 3));
                    workItemEighth = Memory.readInt64(workItemNext + (workItemNinth << 3));
                    stepGuard: {
                        if (workItem == 1) {
                            if ((((workItemAux) | (workItemExtra)) & 1) != 0) {
                                queryResultAux = this.canHitTargetEntity(workItemEighth);
                                enterBranchFourth = false;
                                while (true) {
                                    if (enterBranchFourth || ((queryResultAux & 1) != 0)) {
                                        enterBranchFourth = false;
                                        queryResultExtra = this.onImpactTarget(workItemEighth);
                                        workItemEighth = queryResultExtra;
                                        if (Memory.readInt64(workItemTenth, 208) == 0) {
                                            allocatedBuffer = Memory.allocate(64);
                                            Memory.writeInt64((allocatedBuffer + 16), 0);
                                            Memory.writeInt64(allocatedBuffer, workItemSlot11);
                                            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                                            Memory.writeInt64((allocatedBuffer + 40), 0);
                                            Memory.writeInt64(workItemTenth, 208, allocatedBuffer);
                                            Memory.writeInt64(allocatedBuffer, 48, 0);
                                            Memory.writeInt32(allocatedBuffer, 56, (workItemSlot12));
                                            Memory.writeInt64(allocatedBuffer, 24, 0);
                                            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                                            Memory.writeUint8(allocatedBuffer, 60, 0);
                                        }
                                        if (((workItemEighth) & 1) == 0) break stepGuard;
                                        result = localData;
                                        if (result != 0) {
                                            localDataNext = result;
                                            queryResultFifth = Memory.release(result);
                                            result = queryResultFifth;
                                        }
                                        return result;
                                    }
                                    queryResultSixth = workItemEighth.handleVirtualRealObjectStepVariant9(workItemFifth);
                                    shouldJumpThird = false;
                                    if ((queryResultSixth & 1) != 0) {
                                        queryResultSeventh = workItemEighth.getCollisionFlags(this);
                                        if ((queryResultSeventh & 1) == 0) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                    if (shouldJumpThird) {
                                        enterBranchFourth = true;
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                    }
                    workItemAux = localData;
                    workItemNinth = workItemNinth + 1;
                } while (((localDataNext - workItemAux) >> 3) > workItemNinth);
            }
            queryResultEighth = this.handleVirtualRealObjectStepVariant9(256);
            targetY = this.positionY;
            computedMetricNext = this.positionZ;
            if ((queryResultEighth & 1) != 0) {
                props = this.getPropertySheet();
                if ((computedMetricNext - (Memory.readFloat32(props, 372) + Memory.readFloat32(props, 380))) <= 0.0) {
                    if (this.velocityZ < 0.0) {
                        queryResultNinth = this.applySplashDamage();
                        if ((queryResultNinth & 1) != 0) {
                            result = localData;
                            if (result != 0) {
                                localDataNext = result;
                                queryResultFifth = Memory.release(result);
                                result = queryResultFifth;
                            }
                            return result;
                        }
                    }
                }
            }
            propsNext = this.getPropertySheet();
            propsAlt = this.getPropertySheet();
            targetX = ((Memory.readFloat32(propsAlt, 368) + this.previousPositionX) < (Memory.readFloat32(propsNext, 368) + this.positionX)) ? (Memory.readFloat32(propsAlt, 368) + this.previousPositionX) : (Memory.readFloat32(propsNext, 368) + this.positionX);
            result = propsAlt;
            workItemAux = targetX;
            healthThreshold = Memory.readFloat32(propsAlt, 368) + this.previousPositionX;
            targetXNext = Memory.readFloat32(propsNext, 368) + this.positionX;
            computedMetricNext = Memory.readFloat32(propsNext, 376);
            shouldJumpFirst = false;
            if (workItemAux > 830) {
                Board.attachEffectToEntity(this);
            } else {
                workItemAlt = healthThreshold;
                healthThreshold = ((computedMetricNext + targetXNext) < (result.currentHealth + healthThreshold)) ? (result.currentHealth + healthThreshold) : (computedMetricNext + targetXNext);
                if (targetY > 800.0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    if (targetY < -200.0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        if (((healthThreshold - targetX) + (workItemAux)) <= -201) {
                            shouldJumpFirst = true;
                        }
                    }
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                result = localData;
                if (result != 0) {
                    localDataNext = result;
                    queryResultFifth = Memory.release(result);
                    result = queryResultFifth;
                }
            }
        }
        return result;
    }

    processPvineBoostedProjectile() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, computedMetric = 0, queryResultEighth = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false;
        let rtClass = 0, isMatch = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, props = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        resolvedEntity = this.renderScale;
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
            this.renderScale = resolvedEntity;
        }
        let isMatchNext = WeakRef.isValid(this.instigator);
        result = isMatchNext;
        resolvedEntityNext = this.instigator;
        shouldJumpFourth = false;
        enterBranchSixth = false;
        shouldJumpStep15 = false;
        enterBranchStep18 = false;
        shouldJumpStep31 = false;
        while (true) {
            shouldJumpStep30 = false;
            while (enterBranchStep18 || true) {
                enterBranchStep19 = Boolean(enterBranchStep18);
                if (!enterBranchStep19) {
                    shouldJumpStep14 = false;
                }
                shouldJumpStep29 = false;
                if (enterBranchStep19 || (enterBranchSixth || ((result & 1) != 0))) {
                    enterBranchStep20 = Boolean(enterBranchStep19);
                    if (!enterBranchStep20) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            resolvedEntity = WeakRef.resolve(resolvedEntityNext);
                            result = queryResultAlt;
                            shouldJumpThird = false;
                        }
                        shouldJumpStep13 = false;
                    }
                    shouldJumpStep28 = false;
                    if (enterBranchStep20 || (enterBranchSeventh || (resolvedEntityNext != 0))) {
                        enterBranchStep21 = Boolean(enterBranchStep20);
                        if (!enterBranchStep21) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                rtClass = Plant.getStaticClass();
                                isMatch = resolvedEntityNext.isInstanceOf(rtClass);
                                result = isMatch;
                                shouldJumpSecond = false;
                            }
                            shouldJumpStep12 = false;
                        }
                        shouldJumpStep27 = false;
                        if (enterBranchStep21 || (enterBranchEighth || ((result & 1) != 0))) {
                            enterBranchStep22 = Boolean(enterBranchStep21);
                            shouldJumpStep26 = false;
                            if (!enterBranchStep22) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                shouldJumpStep11 = false;
                                shouldJumpStep17 = false;
                                if (!enterBranchStep9) {
                                    allocatedBuffer = Memory.allocate(32);
                                    localDataSixth = allocatedBuffer;
                                    Memory.writeInt64(allocatedBuffer, 16, Memory.readInt64("pvine_boosted_projectile" + 16));
                                    Memory.writeBlock128(localData, Memory.readBlock128("pvine_boosted_projectile"));
                                    queryResult = this.attachedEffects.handleVirtualGameObjectStepFifth(localDataFifth);
                                    result = queryResult;
                                    resolvedEntity = this.attachedEffects;
                                    workItemNext = Memory.readInt64("pvine_boosted_projectile" + 16);
                                    shouldJumpFifth = false;
                                    shouldJumpStep16 = false;
                                    if (result != -1) {
                                        workItem = 0;
                                        if ((localDataFifth & 1) != 0) {
                                            shouldJumpStep16 = true;
                                        }
                                        if (!shouldJumpStep16) {
                                            shouldJumpFifth = true;
                                        }
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        if (shouldJumpFifth) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            queryResultAux = Projectile.processEscapeRootStepVariant19(resolvedEntityNext, 17);
                                            result = queryResultAux;
                                            shouldJumpFirst = false;
                                            if ((result & 1) == 0) {
                                                queryResultExtra = Projectile.processEscapeRootStepVariant19(resolvedEntityNext, 18);
                                                result = queryResultExtra;
                                                if ((result & 1) == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep26 = true;
                                }
                                if (!shouldJumpStep26) {
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep26) {
                                shouldJumpStep27 = true;
                            }
                            if (!shouldJumpStep27) {
                                if (enterBranchStep22 || (!shouldJumpStep12)) {
                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                    if (enterBranchStep23 || (enterBranchStep9 || (!shouldJumpSecond))) {
                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                        if (!enterBranchStep24) {
                                            skipSectionStep10 = Boolean(enterBranchStep9);
                                            if (!skipSectionStep10) {
                                                workItem = 1;
                                            }
                                        }
                                        if (enterBranchStep24 || (!skipSectionStep10)) {
                                            enterBranchStep25 = Boolean(enterBranchStep24);
                                            if (!enterBranchStep25 && ((localDataFifth & 1) == 0)) {
                                            } else {
                                                enterBranchStep18 = false;
                                                queryResultNext = Memory.release(localDataSixth);
                                                result = queryResultNext;
                                            }
                                        }
                                        skipSectionStep10 = false;
                                        enterBranchSixth = false;
                                        if (((workItem) & 1) != 0) {
                                            queryResultFifth = Projectile.processEscapeRootStepVariant19(resolvedEntityNext, 18);
                                            if ((queryResultFifth & 1) != 0) {
                                                StringUtils.assign("animation", "animation2", 10);
                                            } else {
                                                queryResultSixth = Projectile.processEscapeRootStepVariant19(resolvedEntityNext, 19);
                                                if ((queryResultSixth & 1) != 0) {
                                                    StringUtils.assign("animation", "animation3", 10);
                                                }
                                            }
                                            localDataAlt = 0;
                                            localDataAux = 0;
                                            localDataExtra = 0;
                                            allocatedBufferNext = Memory.allocate(32);
                                            localDataExtra = allocatedBufferNext;
                                            Memory.writeInt64(allocatedBufferNext, 16, workItemNext);
                                            Memory.writeUint8(allocatedBufferNext, 24, 0);
                                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataNext));
                                            Memory.writeBlock128(allocatedBufferNext, Memory.readBlock128(localData));
                                            queryResultSeventh = Engine.executeHelperVariant100(resolvedEntity, localDataAlt);
                                            resolvedEntity = queryResultSeventh;
                                            localDataAlt = 0;
                                            localDataAux = 0;
                                            localDataExtra = 0;
                                            allocatedBufferAlt = Memory.allocate(48);
                                            localDataExtra = allocatedBufferAlt;
                                            Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
                                            Engine.executeHelperVariant468(localDataAlt, entityWeakRef);
                                            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                            PropsResolver.getEffect_PopAnim(resolvedEntity, resolvedEntityNext);
                                            WeakRef.clear(entityWeakRef);
                                            Engine.executeHelperVariant98(resolvedEntity, "animation", 0);
                                            props = PropsResolver.getEffect_PopAnim(resolvedEntity);
                                            Memory.writeInt32(props, 28, 411000);
                                            localDataAux = 0;
                                            computedMetric = resolvedEntity.destroyAndFree(this, localDataAlt, 411000);
                                            result = computedMetric;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep27) {
                            shouldJumpStep28 = true;
                        }
                        if (!shouldJumpStep28) {
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep28) {
                        shouldJumpStep29 = true;
                    }
                    if (!shouldJumpStep29) {
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep29) {
                    shouldJumpStep30 = true;
                    break;
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                    break;
                }
                if (!shouldJumpFourth) {
                    return result;
                }
                queryResultEighth = Projectile.processEscapeRootStepVariant19(resolvedEntityNext, 19);
                result = queryResultEighth;
                workItem = queryResultEighth;
                if ((localDataFifth & 1) == 0) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep30) {
                shouldJumpStep31 = true;
                break;
            }
            enterBranchStep18 = true; continue;
            break;
        }
    }

    static processBloomingHeartsProjectileStepFourth(zombie, target) {
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        workItem = zombie;
        resolvedEntity = zombie.renderScale;
        if (workItem.renderScale == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 96);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        let randomRoll = RandomGenerator.nextUint32();
        let computedMetricAlt = Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 4) - Memory.readFloat32(Memory.readInt64(resolvedEntity, 464));
        let computedMetricAux = Memory.readFloat32(Memory.readInt64(resolvedEntity, 464)) + (computedMetricAlt * (((randomRoll ^ (randomRoll >> 18)) * 2.3283064e-10) + 0.0));
        Memory.writeFloat32(target, computedMetricAux);
        resolvedEntity = zombie.renderScale;
        workItemNext = 4022730752;
        workItemAlt = 2636928640;
        workItemAux = 2567483615;
        workItemExtra = 945986875574848801;
        computedMetric = 0.0;
        computedMetricNext = 2.3283064e-10;
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 96);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        let queryResult = RandomGenerator.getGlobal();
        let computedMetricExtra = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemExtra) >> 64;
        let computedMetricFifth = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemExtra) >> 64;
        let computedMetricSixth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSixth & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricSixth & 1)) & workItemAux) ^ computedMetricSeventh) ^ (workItemFifth >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = workItemAlt & ((workItemSixth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemEighth = workItemNext & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricEighth = Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 12) - Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 8);
        let computedMetricNinth = Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 8) + (computedMetricEighth * (((workItemNinth ^ (workItemNinth >> 18)) * computedMetricNext) + computedMetric));
        Memory.writeFloat32(target, 4, computedMetricNinth);
        return queryResult;
    }

    static processBoulderProjectileStepVariant10(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0, resolvedEntity = 0;
        result = zombie;
        workItem = target;
        if (((result.maxHealth) & BitUtils.bitMask(3)) == 0) {
            if (((Memory.readUint8(workItem, 104)) & BitUtils.bitMask(1)) != 0) return result;
        }
        resolvedEntity = zombie.renderScale;
        if (resolvedEntity != 0) {
            computedMetric = resolvedEntity.speedModifier;
            if ((computedMetric & 1) != 0) {
                if (resolvedEntity.chillTimer != 0) {
                queryResult = BoardEntity.playSound(zombie, (resolvedEntity + 384), Memory.readFloat32(resolvedEntity, 408));
                result = queryResult;
                }
                return result;
            }
            if ((computedMetric >> 1) != 0) {
                queryResult = BoardEntity.playSound(zombie, (resolvedEntity + 384), Memory.readFloat32(resolvedEntity, 408));
                return queryResult;
            }
            return result;
        }
        resolvedEntity = WeakRef.resolve(zombie + 96);
        Memory.writeInt64(zombie, 88, resolvedEntity);
        result = queryResultNext;
        computedMetric = resolvedEntity.speedModifier;
        if ((computedMetric & 1) == 0) {
            if ((computedMetric >> 1) != 0) {
            queryResult = BoardEntity.playSound(zombie, (resolvedEntity + 384), Memory.readFloat32(resolvedEntity, 408));
            return queryResult;
            }
            return result;
        }
        if (resolvedEntity.chillTimer != 0) {
            queryResult = BoardEntity.playSound(zombie, (resolvedEntity + 384), Memory.readFloat32(resolvedEntity, 408));
            result = queryResult;
        }
        return result;
    }

    getPlant() {
        let rtClass = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSixth = 0;
        let queryResultSeventh = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let isMatch = WeakRef.isValid(this.instigator);
        result = isMatch;
        workItem = this;
        workItemNext = this.instigator;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            result = queryResult;
            if (resolvedEntity != 0) {
                rtClass = Plant.getStaticClass();
                isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                result = isMatchNext;
                if ((result & 1) != 0) {
                    queryResultNext = Projectile.processEscapeRootStepVariant19(resolvedEntity, 17);
                    if ((queryResultNext & 1) == 0) {
                        queryResultAlt = Projectile.processEscapeRootStepVariant19(resolvedEntity, 18);
                        if ((queryResultAlt & 1) == 0) {
                            queryResultAux = Projectile.processEscapeRootStepVariant19(resolvedEntity, 19);
                            result = queryResultAux;
                            if ((result & 1) == 0) return result;
                        }
                    }
                    allocatedBuffer = Memory.allocate(32);
                    localDataAux = allocatedBuffer;
                    Memory.writeInt64(allocatedBuffer, 16, Memory.readInt64("pvine_boosted_projectile" + 16));
                    Memory.writeBlock128(localData, Memory.readBlock128("pvine_boosted_projectile"));
                    queryResultExtra = this.attachedEffects.handleVirtualGameObjectStepFifth(localDataAlt);
                    result = queryResultExtra;
                    workItem = this.attachedEffects;
                    resolvedEntity = queryResultExtra;
                    workItemNext = Memory.readInt64("pvine_boosted_projectile" + 16);
                    if ((localDataAlt & 1) != 0) {
                        queryResultFifth = Memory.release(localDataAux);
                        result = queryResultFifth;
                    }
                    if ((resolvedEntity) == -1) {
                        allocatedBufferNext = Memory.allocate(32);
                        localDataAux = allocatedBufferNext;
                        Memory.writeInt64(allocatedBufferNext, 16, workItemNext);
                        Memory.writeUint8(allocatedBufferNext, 24, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataNext));
                        Memory.writeBlock128(allocatedBufferNext, Memory.readBlock128(localData));
                        queryResultSixth = Engine.executeHelperVariant101(workItem, localDataAlt);
                        result = queryResultSixth;
                        if ((localDataAlt & 1) != 0) {
                            queryResultSeventh = Memory.release(localDataAux);
                            result = queryResultSeventh;
                        }
                    }
                }
            }
        }
        return result;
    }

    static processPlantLevelVariant2(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, enterBranchEighth = false;
        let isMatch = 0, rtClass = 0, isMatchNext = 0, queryResult = 0, rtClassNext = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, computedMetricAux = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, computedMetricExtra = 0, computedMetricFifth = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemAux = 0, workItemExtra = 0;
        let targetX = 0.0, targetY = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0;
        result = zombie;
        computedMetricFifth = zombie;
        resolvedEntity = zombie.renderScale;
        resolvedEntityNext = target;
        stepGuardFourth: {
            shouldJumpFifth = false;
            stepGuard: {
                shouldJumpFourth = false;
                enterBranchEighth = false;
                while (true) {
                    if (enterBranchEighth || (result.renderScale != 0)) {
                        if (!enterBranchEighth) {
                            workItemNext = Memory.readUint8(resolvedEntity, 416);
                            if ((workItemNext & 1) != 0) break stepGuard;
                        }
                        enterBranchEighth = false;
                        if ((workItemNext >> 1) != 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            return result;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    shouldJumpSeventh = false;
                    if (!shouldJumpFifth) {
                        resolvedEntity = WeakRef.resolve(zombie + 96);
                        Memory.writeInt64(zombie, 88, resolvedEntity);
                        result = queryResultAux;
                        workItemNext = Memory.readUint8(resolvedEntity, 416);
                        if ((workItemNext & 1) == 0) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        enterBranchEighth = true;
                        continue;
                    }
                    break;
                }
            }
            enterBranchSixth = Boolean(shouldJumpFifth);
            if (enterBranchSixth || (Memory.readInt64(resolvedEntity, 424) != 0)) {
                Engine.executeHelperVariant468((resolvedEntity + 416), entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    localDataAlt = 0;
                    Projectile.processBloomingHeartsProjectileStepFourth(zombie, localDataAlt);
                    stepGuardThird: {
                        stepGuardSecond: {
                            if (target != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatchNext = target.isInstanceOf(rtClass);
                                enterBranchThird = false;
                                while (true) {
                                    if (enterBranchThird || ((isMatchNext & 1) != 0)) {
                                        if (!enterBranchThird) {
                                            queryResult = Projectile.processGumnutStepFourth(target);
                                            if ((queryResult & 1) != 0) break stepGuardSecond;
                                        }
                                        enterBranchThird = false;
                                        if (target == 0) break stepGuardSecond;
                                        if ((Memory.readUint8(resolvedEntity, 107)) == 0) break stepGuardSecond;
                                        targetX = target.positionX + Memory.readFloat32(localDataAlt);
                                        targetY = target.positionY - target.positionZ;
                                        break stepGuardThird;
                                    }
                                    if ((0 & 1) == 0) {
                                        enterBranchThird = true;
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                        targetX = zombie.positionX + Memory.readFloat32(localDataAlt);
                        targetY = zombie.positionY - zombie.positionZ;
                    }
                    rtClassNext = Effect_PopAnim.getStaticClass();
                    Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassNext);
                    resolvedEntityAlt = queryResultExtra;
                    computedMetricSixth = Memory.readFloat32(localDataAux);
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntityAlt, 0);
                    EffectPopAnim.setCentered(resolvedEntityNext, 1);
                    Memory.writeFloat32(localData, targetX);
                    Memory.writeFloat32(localDataExtra, (targetY + computedMetricSixth));
                    localDataFifth = 0;
                    EffectPopAnim.setPosition3D(resolvedEntityNext, computedMetric, -1);
                    Memory.writeInt32(resolvedEntityNext, 28, ((Memory.readInt32(zombie, 208)) + 1));
                    Projectile.processExplodeONutStepSecondary(resolvedEntityNext);
                    Engine.executeHelperVariant725("Plant_Level_0%i", ((Memory.readInt32(zombie, 364)) + 1), computedMetric);
                    Projectile.processPokraStepSixth(resolvedEntityNext, "Plant_Level", (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext));
                    resolvedEntityAlt = zombie.renderScale;
                    if (resolvedEntityAlt == 0) {
                        resolvedEntityAlt = WeakRef.resolve(zombie + 96);
                        Memory.writeInt64(zombie, 88, resolvedEntityAlt);
                    }
                    computedMetricNext = ((Memory.readInt64(resolvedEntityAlt, 448) - Memory.readInt64(resolvedEntityAlt, 440)) >> 3) * 2863311531;
                    if (computedMetricNext >= 1) {
                        workItemAux = Memory.readInt32(zombie, 364);
                        if (resolvedEntityAlt == 0) {
                            resolvedEntityAlt = WeakRef.resolve(zombie + 96);
                            Memory.writeInt64(zombie, 88, resolvedEntityAlt);
                        }
                        computedMetricAlt = ((Memory.readInt64(resolvedEntityAlt, 448) - Memory.readInt64(resolvedEntityAlt, 440)) >> 3) * 2863311531;
                        workItem = ((workItemAux) < (computedMetricAlt - 1)) ? (workItemAux) : (computedMetricAlt - 1);
                        workItemExtra = workItem;
                        if (resolvedEntityAlt == 0) {
                            resolvedEntityAlt = WeakRef.resolve(zombie + 96);
                            Memory.writeInt64(zombie, 88, resolvedEntityAlt);
                        }
                        computedMetricAux = Memory.readUint8((Memory.readInt64(resolvedEntityAlt, 440)) + ((((workItemAux) > 0) ? workItemExtra : 0) * 24));
                        workItemNext = ((workItemAux) > 0) ? workItemExtra : 0;
                        workItemAlt = Memory.readInt64(resolvedEntityAlt, 440);
                        computedMetricExtra = computedMetricAux;
                        shouldJumpFirst = false;
                        if ((computedMetricExtra & 1) == 0) {
                            if ((computedMetricExtra >> 1) != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultNext = WeakRef.clear(entityWeakRef);
                                return queryResultNext;
                            }
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        if (enterBranchSecond || (Memory.readInt64((workItemAlt + (workItemNext * 24)) + 8) != 0)) {
                            workItemAlt = Memory.readInt64(resolvedEntity, 440);
                            computedMetricExtra = Memory.readInt64(resolvedEntity, 440) + (workItemNext * 24);
                            if (((Memory.readUint8(workItemAlt + (workItemNext * 24))) & 1) == 0) {
                                computedMetricFifth = computedMetricExtra + 1;
                            } else {
                                computedMetricFifth = Memory.readInt64((workItemAlt + (workItemNext * 24)) + 16);
                            }
                            localData = 0;
                            localDataFifth = 0;
                            localDataNext = 0;
                            queryResultAlt = StringUtils.byteLength(computedMetricFifth);
                            resolvedEntity = queryResultAlt;
                            if (resolvedEntity >= -16) break stepGuardFourth;
                            if (resolvedEntity < 23) {
                                localData = resolvedEntity << 1;
                                resolvedEntityAlt = computedMetric | 1;
                                if (resolvedEntity != 0) {
                                    Memory.copy(resolvedEntityAlt, computedMetricFifth, resolvedEntity);
                                    Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                    EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetric, 0);
                                    queryResultNext = WeakRef.clear(entityWeakRef);
                                    return queryResultNext;
                                }
                                Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetric, 0);
                                queryResultNext = WeakRef.clear(entityWeakRef);
                                return queryResultNext;
                            }
                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            resolvedEntityAlt = allocatedBuffer;
                            Memory.copy(resolvedEntityAlt, computedMetricFifth, resolvedEntity);
                            Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                            EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetric, 0);
                        }
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processBloomerangStep(zombie, duration, targetX, targetY) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 184, (Memory.readInt32(zombie, 180)));
        Memory.writeInt32(zombie, 132, (zombie.positionX));
        Memory.writeFloat64(zombie, 136, zombie.positionY);
        Memory.writeFloat32(zombie, 32, targetY);
        result = zombie;
        computedMetric = targetX;
        if (result.positionY != computedMetric) {
            queryResult = Engine.executeHelperVariant278(computedMetricNext);
            Memory.writeInt32(zombie, 180, queryResult);
            workItem = queryResult;
            if ((Memory.readInt32(zombie, 192)) == -1) {
                Memory.writeInt32(zombie, 192, (workItem));
            }
            queryResultNext = BoardEntity.computeRenderOrder(412000, (workItem), 0);
            Memory.writeInt32(zombie, 208, queryResultNext);
            result = queryResultNext;
        }
        return result;
    }

    static processProjectileStepVariant11(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 304), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processIMAGEMISSINGIMAGE(zombie, outResult) {
        let queryResult = 0;
        let result = 0;
        let entityWeakRef = 0;
        Projectile.processProjectileStepVariant12(zombie, 1, outResult);
        let isMatch = WeakRef.isValid(outResult);
        result = isMatch;
        if ((result & 1) == 0) {
            Projectile.processProjectileStepVariant12("IMAGE_MISSING_IMAGE", 0, entityWeakRef);
            WeakRef.assign(outResult, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
        }
        return result;
    }

    static processProjectileStepVariant12(zombie, target, outResult) {
        let entityWeakRef = 0;
        let queryResult = Engine.executeHelperVariant828(zombie);
        (Memory.readInt64(EngineGlobals.staticSlot11)).destroy(queryResult, zombie, (target & 1), entityWeakRef);
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RealObject", 48);
        }
    }

    static processGumnutStepSeventh(target) {
        let board = Board.getCurrent();
        return Engine.executeHelperVariant359(board, target);
    }

    static processProjectileStepVariant13(zombie, duration, targetX) {
        Memory.writeFloat32(zombie, 216, duration);
        Memory.writeFloat32(zombie, 220, targetX);
        return Engine.executeHelperVariant539(zombie);
    }

    static processExplodeONutStepSecondary(zombie) {
        let queryResult = 0;
        let audioMgr = 0, resolvedEntity = 0, workItem = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        resolvedEntity = zombie;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(zombie + 176);
        Engine.executeHelperVariant323(audioMgr, workItem);
        audioMgr = WeakRef.resolve(resolvedEntity);
        let queryResultNext = Projectile.processExplodeONutStep(audioMgr, 1);
        return queryResultNext;
    }

    static processPokraStepSixth(zombie, target, context) {
        let audioMgr = 0, workItem = 0, resolvedEntity = 0;
        Projectile.processExplodeONutStepSecondary(zombie);
        audioMgr = Memory.readInt64(engine.audioManager);
        workItem = zombie;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        resolvedEntity = WeakRef.resolve(zombie + 176);
        let queryResult = Engine.executeHelperVariant324(audioMgr, target, context, workItem);
        return queryResult;
    }

    static processEscapeRootStepVariant19(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 408)) + target)) != 0;
        return workItem;
    }

    static processGraveBusterStepVariant12(zombie, target, context, options) {
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = options;
        workItemAlt = context;
        if ((Memory.readInt32(result, 12)) != workItemAlt) {
            Memory.writeInt32(zombie, 12, -1);
            Memory.writeUint8(zombie, 8, 0);
            queryResult = Projectile.processGraveBusterStepVariant13(zombie);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(zombie, 12, (workItemAlt));
            Memory.writeUint8(zombie, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    Projectile.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    Projectile.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    Projectile.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    Projectile.getEffect_PopAnim(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 4) {
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 5) {
                    Projectile.processEffectGroundEffectSurf(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                return result;
            }
        }
        return result;
    }

    static processGraveBusterStepVariant13(zombie) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 16);
        result = resolvedEntityNext;
        workItem = zombie + 16;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = Board.attachEffectToEntity(workItem);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processProjectileStepVariant14(zombie, duration, targetX, targetY, scaleFactor) {
        let workItem = 0;
        let queryResult = Math.sin(zombie, targetY);
        let queryResultNext = Math.cos(targetY);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeFloat32(zombie, 8, duration);
        Memory.writeFloat32(zombie, 12, (-(queryResult * scaleFactor)));
        Memory.writeFloat32(zombie, (queryResultNext * scaleFactor));
        Memory.writeFloat32(zombie, 4, (queryResult * workItem));
        Memory.writeFloat32(zombie, 16, (queryResultNext * workItem));
        Memory.writeFloat32(zombie, 20, targetX);
        Memory.writeInt32(zombie, 32, 1.0);
        return queryResultNext;
    }

    static processProjectileStepVariant15(zombie, target, context, options) {
        let queryResultNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricFifth = 0;
        localDataNext = context;
        localDataAlt = workItemSixth;
        localData = target;
        let queryResult = Projectile.processProjectileStepVariant16(Memory.readInt64(EngineGlobals.staticSlot47));
        computedMetricNext = ((queryResult & 1) != 0) ? -0.5 : -0.0;
        computedMetricFifth = zombie.prevPositionX;
        StringUtils.copy(localDataExtra, (zombie + 56), computedMetricNext, -0.5);
        workItem = Memory.readInt32(options);
        workItemNext = EngineGlobals.staticSlot47;
        workItemAlt = Memory.readInt32(zombie, 80);
        workItemAux = Memory.readUint8(zombie, 84);
        workItemExtra = zombie + 56;
        workItemFifth = workItemSeventh;
        computedMetric = zombie.gridCol;
        computedMetricAlt = computedMetricNext - Memory.readFloat32(zombie, 20);
        computedMetricAux = computedMetricNext - Memory.readFloat32(zombie, 16);
        stepGuard: {
            stepGuardSecond: {
                if (workItem == 0) {
                    if ((Memory.readInt32(options, 4)) == 0) {
                        result = Memory.readInt64(workItemNext);
                        if ((Memory.readInt32(options, 8)) == (Memory.readInt32(result, 244))) {
                            if ((Memory.readInt32(options, 12)) == (Memory.readInt32(result, 248))) {
                                queryResultNext = Projectile.processProjectileStepVariant16();
                                if ((queryResultNext & 1) == 0) {
                                    Memory.writeInt64(zombie, 40, 0);
                                    Memory.writeInt32(zombie, 48, ((Memory.readInt32((Memory.readInt64(workItemNext)) + 244)) + 1));
                                    workItem = (Memory.readInt32((Memory.readInt64(workItemNext)) + 248)) + 1;
                                    break stepGuard;
                                }
                                workItem = Memory.readInt32(options);
                                break stepGuardSecond;
                            }
                        }
                    }
                    workItem = 0;
                }
            }
            Memory.writeInt32(zombie, 40, (workItem));
            Memory.writeInt64(zombie, 44, Memory.readInt64(options, 4));
            workItem = Memory.readInt32(options, 12);
        }
        Memory.writeInt32(zombie, 52, (workItem));
        Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItemEighth));
        Memory.writeInt32(zombie, 80, (workItemFifth));
        Engine.executeHelperVariant776(localDataAux, 1);
        let queryResultAlt = Projectile.processProjectileStepVariant19(workItemEighth, localDataAux);
        Memory.writeUint8(zombie, 84, ((~queryResultAlt) & 1));
        let queryResultAux = Projectile.processProjectileStepVariant22(zombie, localData, localDataNext, localDataAlt, elapsedDuration, computedMetricExtra);
        Memory.writeInt64(zombie, 40, computedMetric);
        Memory.writeInt64(zombie, 48, computedMetricFifth);
        Memory.writeBlock128(workItemExtra, Memory.readBlock128(localDataExtra));
        Memory.writeInt32(zombie, 80, (workItemAlt));
        Memory.writeUint8(zombie, 84, (workItemAux));
        return queryResultAux;
    }

    static processMagnifyingGrassStepVariant10(zombie, target, context, options, outResult, duration) {
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeBlock128(localDataNext, Memory.readFloat32(target));
        Memory.writeBlock128(localDataAlt, simd_pack_f32x2((0.0 * Memory.readFloat32(target)), ((0.0 - Memory.readFloat32(context)) * Memory.readFloat32(target))));
        Memory.writeBlock128(localDataExtra, Memory.readFloat32(target, 4));
        Memory.writeBlock128(localDataFifth, ((0.0 - Memory.readFloat32(context, 4)) * Memory.readFloat32(target, 4)));
        let computedMetricAux = Math.sin(zombie, duration, (0.0 - Memory.readFloat32(context, 4)), simd_pack_f32x2(0.0, (0.0 - Memory.readFloat32(context))), 0.0);
        Memory.writeFloat64(localData, computedMetricAux);
        let queryResult = Math.cos(duration);
        computedMetricAlt = simd_zip1_2s(Memory.readBlock128(localDataNext), Memory.readBlock128(localDataAlt));
        let computedMetricExtra = simd_pack_f32x2((simd_lane_f32(computedMetricAlt, 0) * (-Memory.readBlock128(localData))), (simd_lane_f32(computedMetricAlt, 1) * (-Memory.readBlock128(localData))));
        let computedMetricFifth = simd_pack_f32x2(((Memory.readFloat32(localDataAlt) * 0.0) + (Memory.readFloat32(localDataExtra) * 0.0)), ((Memory.readFloat32(localDataAux) * 0.0) + (Memory.readFloat32(localDataFifth) * 0.0)));
        let computedMetricSixth = simd_pack_f32x2(((Memory.readFloat32(localDataExtra) * 0.0) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localData)));
        let computedMetricSeventh = simd_pack_f32x2((((Memory.readFloat32(localDataAlt) * 0.0) + (Memory.readFloat32(localDataExtra) * 0.0)) + 0.0), (((Memory.readFloat32(localDataAux) * 0.0) + (Memory.readFloat32(localDataFifth) * 0.0)) + 1.0));
        let vl0_7_x = (simd_lane_f32(computedMetricAlt, 0) * queryResult) + ((Memory.readFloat32(localDataExtra) * 0.0) * Memory.readFloat32(localData));
        let vl0_8_y = (simd_lane_f32(computedMetricAlt, 1) * queryResult) + (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localData));
        let vl0_9_x = (simd_lane_f32(computedMetricAlt, 0) * (-Memory.readBlock128(localData))) + ((Memory.readFloat32(localDataExtra) * 0.0) * queryResult);
        let vl0_10_y = (simd_lane_f32(computedMetricAlt, 1) * (-Memory.readBlock128(localData))) + (Memory.readFloat32(localDataExtra) * queryResult);
        Memory.writeFloat32(outResult, 24, ((Memory.readBlock128(localDataAlt) + (0.0 * (Memory.readFloat32(localDataExtra) * 0.0))) + 0.0));
        Memory.writeFloat32(outResult, 28, (((Memory.readFloat32(localDataAlt) * 0.0) + (Memory.readFloat32(localDataExtra) * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 32, (((Memory.readFloat32(localDataAux) * 0.0) + (Memory.readFloat32(localDataFifth) * 0.0)) + 1.0));
        Memory.writeFloat32(outResult, (vl0_7_x + 0.0));
        Memory.writeFloat32(outResult, 4, (vl0_8_y + 0.0));
        Memory.writeFloat32(outResult, 12, (vl0_9_x + 0.0));
        Memory.writeFloat32(outResult, 16, (vl0_10_y + 0.0));
        let computedMetricEighth = (((queryResult * Memory.readFloat32(localDataAux)) + (Memory.readBlock128(localData) * Memory.readBlock128(localDataFifth))) + 0.0) + Memory.readFloat32(zombie);
        let computedMetricNinth = (((queryResult * Memory.readBlock128(localDataFifth)) - (Memory.readBlock128(localData) * Memory.readFloat32(localDataAux))) + 0.0) + Memory.readFloat32(zombie, 4);
        Memory.writeFloat32(outResult, 8, computedMetricEighth);
        Memory.writeFloat32(outResult, 20, computedMetricNinth);
        result = queryResult;
        computedMetric = computedMetricNinth;
        computedMetricNext = computedMetricEighth;
        if ((options & 1) == 0) {
            computedMetricAlt = simd_bit_16b(Memory.readFloat32(context), Memory.readFloat32(target), simd_splat_imm(9223372039002259456));
            elapsedDuration = simd_bit_16b(Memory.readFloat32(context, 4), Memory.readFloat32(target, 4), simd_splat_imm(9223372039002259456));
            Memory.writeFloat32(outResult, 8, (computedMetricNext + computedMetricAlt));
            Memory.writeFloat32(outResult, 20, (computedMetric + elapsedDuration));
        }
        return result;
    }

    static processProjectileStepVariant16(zombie) {
        return (Memory.readInt64(zombie, 16)).initializeTrajectory();
    }

    static processProjectileStepVariant17(zombie) {
        let workItem = (Memory.readInt32(zombie, 76)) / (Memory.readInt32(zombie, 80));
        return workItem;
    }

    static processProjectileStepVariant18(zombie) {
        let healthThreshold = (zombie.maxBaseHealth) / (Memory.readInt32(zombie, 84));
        return healthThreshold;
    }

    static processProjectileStepVariant19(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result)) == (Memory.readInt32(workItem))) {
            if ((Memory.readInt32(result, 4)) != (Memory.readInt32(workItem, 4))) {
                return 0;
            }
            if ((Memory.readInt32(result, 8)) != (Memory.readInt32(workItem, 8))) {
                return 0;
            }
            return (Memory.readInt32(result, 12)) == (Memory.readInt32(workItem, 12));
        }
        return 0;
    }

    static processProjectileStepVariant20(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result)) == (Memory.readInt32(workItem))) {
            if ((Memory.readInt32(result, 4)) != (Memory.readInt32(workItem, 4))) {
                return 1;
            }
            if ((Memory.readInt32(result, 8)) != (Memory.readInt32(workItem, 8))) {
                return 1;
            }
            return (Memory.readInt32(result, 12)) != (Memory.readInt32(workItem, 12));
        }
        return 1;
    }

    static processProjectileStepVariant21(zombie, target, context, options) {
        let workItemSlot17 = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemSlot18 = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let computedMetricTenth = 0, computedMetricSlot11 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0;
        let computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, workItemSlot22 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let computedMetricSlot26 = 0, workItemSlot16 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = workItemSlot16;
        workItemEighth = ThreadRuntime.getThreadLocalStorage();
        if ((Memory.readInt32(result, 68)) != 0) {
            localDataAlt = zombie + 56;
            localData = workItemNext;
            localDataNext = workItem;
            localDataAux = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemSlot17 = ((Memory.readFloat32(zombie, 16)) + (workItem)) + ((workItemAlt) + 1);
            computedMetricAlt = (((Memory.readFloat32(zombie, 16)) + (workItem)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItem));
            computedMetricAux = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot17) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot17;
            computedMetricExtra = (((Memory.readFloat32(zombie, 20)) + (workItemNext)) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + (workItemNext));
            localDataEighth = workItemAlt;
            localDataNinth = workItemAux;
            computedMetric = zombie.gridRow;
            workItemSeventh = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemEighth = (workItemAux) + 1;
            workItemNinth = computedMetricAux - computedMetricAlt;
            workItemSlot12 = computedMetricAlt;
            workItemSlot13 = computedMetricExtra;
            workItemSlot14 = (workItemAlt) + 1;
            workItemSlot15 = (Memory.readFloat32(zombie, 20)) + (workItemNext);
            stepGuard: {
                if (workItemNinth >= 0) {
                    computedMetricFifth = (((zombie.prevPositionY) + (computedMetric)) < ((workItemSlot15) + (workItemEighth))) ? ((zombie.prevPositionY) + (computedMetric)) : ((workItemSlot15) + (workItemEighth));
                    workItemSlot11 = computedMetricFifth - (workItemSlot13);
                    if (workItemSlot11 >= 0) break stepGuard;
                }
                workItemNinth = 0;
                workItemSlot11 = 0;
                workItemSlot12 = 0;
                workItemSlot13 = 0;
            }
            (zombie.facingDirection).onPostSerialize(zombie + 104);
            workItemTenth = zombie + 104;
            if ((workItemSeventh) == (workItemSlot12)) {
                if ((workItemSlot15) == (workItemSlot13)) {
                    if ((workItemSlot14) == (workItemNinth)) {
                        if ((workItemEighth) == (workItemSlot11)) {
                            computedMetricSixth = (zombie.facingDirection).handleVirtualRealObjectStepVariant12(localDataAux, localDataAlt, Memory.readInt32(zombie, 80));
                            return computedMetricSixth;
                        }
                    }
                }
            }
            computedMetricSeventh = (((Memory.readFloat32(zombie, 16)) + localDataNext) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + localDataNext);
            workItemSlot18 = ((Memory.readFloat32(zombie, 16)) + localDataNext) + (workItemSlot14);
            computedMetricEighth = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot18) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot18;
            computedMetricNinth = (((Memory.readFloat32(zombie, 20)) + localData) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + localData);
            computedMetric = computedMetricSeventh;
            workItemExtra = computedMetricNinth;
            workItemFifth = computedMetricEighth - computedMetricSeventh;
            computedMetricNext = zombie.gridRow;
            workItemSixth = (Memory.readFloat32(zombie, 20)) + localData;
            workItemSlot11 = localData;
            workItemSlot12 = localDataNext;
            stepGuardSecond: {
                if ((computedMetricEighth - computedMetric) >= 0) {
                    computedMetricTenth = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                    computedMetricNext = computedMetricTenth - (workItemExtra);
                    if (computedMetricNext >= 0) break stepGuardSecond;
                }
                computedMetric = 0;
                workItemExtra = 0;
                workItemFifth = 0;
                computedMetricNext = 0;
            }
            localDataExtra = computedMetric;
            localDataFifth = workItemExtra;
            localDataSixth = workItemFifth;
            localDataSeventh = computedMetricNext;
            computedMetricSlot11 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
            result = computedMetricSlot11;
            workItemSlot19 = workItemTenth;
            workItemTenth = localDataNinth;
            workItemSlot13 = workItemSlot19;
            if ((Memory.readInt32(zombie, 68)) != 0) {
                (zombie.facingDirection).onPostSerialize(workItemSlot13);
                workItemSlot20 = ((workItemTenth) + (workItemSlot11)) + (Memory.readFloat32(zombie, 20));
                workItemSlot21 = ((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + (workItemSlot14);
                computedMetricSlot12 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                computedMetricSlot13 = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot21) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot21;
                computedMetricSlot14 = (workItemSlot20 < (zombie.gridRow)) ? (zombie.gridRow) : workItemSlot20;
                computedMetric = computedMetricSlot12;
                workItemExtra = computedMetricSlot14;
                workItemFifth = computedMetricSlot13 - computedMetricSlot12;
                computedMetricNext = zombie.gridRow;
                workItemSixth = workItemSlot20;
                stepGuardThird: {
                    if ((computedMetricSlot13 - computedMetric) >= 0) {
                        computedMetricSlot15 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                        computedMetricNext = computedMetricSlot15 - (workItemExtra);
                        if (computedMetricNext >= 0) break stepGuardThird;
                    }
                    computedMetric = 0;
                    workItemExtra = 0;
                    workItemFifth = 0;
                    computedMetricNext = 0;
                }
                localDataExtra = computedMetric;
                localDataFifth = workItemExtra;
                localDataSixth = workItemFifth;
                localDataSeventh = computedMetricNext;
                computedMetricSlot16 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                result = computedMetricSlot16;
                if ((Memory.readInt32(zombie, 68)) != 0) {
                    (zombie.facingDirection).onPostSerialize(workItemSlot13);
                    computedMetricSlot17 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                    computedMetricSlot18 = (((zombie.prevPositionX) + (zombie.gridCol)) < (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1);
                    computedMetricSlot19 = ((((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : (((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20)));
                    computedMetric = computedMetricSlot17;
                    workItemExtra = computedMetricSlot19;
                    workItemFifth = computedMetricSlot18 - computedMetricSlot17;
                    computedMetricNext = zombie.gridRow;
                    workItemSixth = ((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20));
                    workItemTenth = (workItemTenth) - 1;
                    workItemSlot11 = (workItemSlot11) + 1;
                    stepGuardFourth: {
                        if ((computedMetricSlot18 - computedMetric) >= 0) {
                            computedMetricSlot20 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot20 - (workItemExtra);
                            if (computedMetricNext >= 0) break stepGuardFourth;
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                    }
                    localDataExtra = computedMetric;
                    localDataFifth = workItemExtra;
                    localDataSixth = workItemFifth;
                    localDataSeventh = computedMetricNext;
                    computedMetricSlot21 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                    result = computedMetricSlot21;
                    if ((Memory.readInt32(zombie, 68)) != 0) {
                        (zombie.facingDirection).onPostSerialize(zombie + 104);
                        workItemSlot22 = (localDataEighth + (workItemSlot12)) + (Memory.readFloat32(zombie, 16));
                        computedMetricSlot22 = (workItemSlot22 < (zombie.gridCol)) ? (zombie.gridCol) : workItemSlot22;
                        computedMetricSlot23 = (((zombie.prevPositionX) + (zombie.gridCol)) < (workItemSlot22 + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (workItemSlot22 + 1);
                        computedMetricSlot24 = (((workItemSlot11) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : ((workItemSlot11) + (Memory.readFloat32(zombie, 20)));
                        computedMetric = computedMetricSlot22;
                        workItemExtra = computedMetricSlot24;
                        workItemFifth = computedMetricSlot23 - computedMetricSlot22;
                        computedMetricNext = zombie.gridRow;
                        workItemSixth = (workItemSlot11) + (Memory.readFloat32(zombie, 20));
                        if ((computedMetricSlot23 - computedMetric) >= 0) {
                            computedMetricSlot25 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot25 - (workItemExtra);
                            if (computedMetricNext >= 0) {
                                localDataExtra = computedMetric;
                                localDataFifth = workItemExtra;
                                localDataSixth = workItemFifth;
                                localDataSeventh = computedMetricNext;
                                computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                                return computedMetricSlot26;
                            }
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                        localDataExtra = computedMetric;
                        localDataFifth = workItemExtra;
                        localDataSixth = workItemFifth;
                        localDataSeventh = computedMetricNext;
                        computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                        result = computedMetricSlot26;
                    }
                }
            }
        }
        return result;
    }

    static processProjectileStepVariant22(zombie, target, context, duration, targetX) {
        (zombie.facingDirection).onPostSerialize(zombie + 104);
        return (zombie.facingDirection).handleVirtualRealObjectStepSixth(target, context, (zombie + 40), (((Memory.readUint8(zombie, 84)) == 0) ? Projectile.staticDescriptorPrimary : (zombie + 56)), Memory.readInt32(zombie, 80), (Memory.readFloat32(zombie, 16) + duration), (Memory.readFloat32(zombie, 20) + targetX));
    }

}
