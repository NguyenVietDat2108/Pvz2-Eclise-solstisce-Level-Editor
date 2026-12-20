/**
 * BloomerangProjectile extends Projectile
 * Hierarchy: BloomerangProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BloomerangProjectile extends Projectile {
    constructor() {
        super();
        this.turnedAround = null;
        this.hitEntities = [];
        this.forbiddenEntities = [];
        this.boundaryPosition = {"x": 0.0, "y": 0.0};
        this.targetPosition = {"x": 0.0, "y": 0.0};
        this.startingPosition = {"x": 0.0, "y": 0.0};
        this.baseVelocity = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.pauseEndTime = null;
        this.maxHits = null;
        this.currentHitCount = null;
        this.slowdownRadius = null;
        this.minVelocityPercentage = null;
        this.pauseDuration = null;
        this.pauseStunsZombies = null;
        this.deflected = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!BloomerangProjectile._cachedRtClass) {
            BloomerangProjectile._cachedRtClass = RtClass.create("BloomerangProjectile", Projectile.getStaticClass());
            BloomerangProjectile.registerReflection();
        }
        return BloomerangProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = BloomerangProjectile.ClassDescriptor;
        this.secondaryInterface = BloomerangProjectile.ClassDescriptor + 456;
        workItem = this.forbiddenEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleTertiary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.forbiddenEntities;
            } else {
                result = workItem;
            }
            this.cachedHandleTertiary = workItem;
            Memory.release(result);
        }
        workItem = this.hitEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hitEntities;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = BloomerangProjectile.ClassDescriptor;
        this.secondaryInterface = BloomerangProjectile.ClassDescriptor + 456;
        workItem = this.forbiddenEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleTertiary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.forbiddenEntities;
            } else {
                result = workItem;
            }
            this.cachedHandleTertiary = workItem;
            Memory.release(result);
        }
        workItem = this.hitEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hitEntities;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepSecondary() {
        this.turnedAround = 0;
        this.pauseStunsZombies = 0;
        this.maxHits = 0;
        this.pauseDuration = 1048576000;
        return;
    }

    handleVirtualRealObjectStepVariant17() {
        let vl7_1_y = 0, computedMetricSlot12 = 0, isMatch = 0, isMatchNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false;
        let computedMetric = 0, queryResult = 0, vl7_2_x = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, computedMetricNext = 0, workItemNext = 0, resolvedEntity = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, targetX = 0.0, computedMetricSixth = 0.0, targetXNext = 0.0, targetY = 0.0, targetYNext = 0.0, targetXAlt = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, elapsedDuration = 0.0, targetXAux = 0.0, elapsedDurationNext = 0.0, computedMetricTenth = 0.0, elapsedDurationAlt = 0.0, computedMetricSlot11 = 0.0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0;
        result = this;
        shouldJumpSixth = false;
        shouldJumpStep13 = false;
        shouldJumpStep20 = false;
        enterBranchStep23 = false;
        shouldJumpStep38 = false;
        while (true) {
            shouldJumpStep37 = false;
            if (enterBranchStep23 || (result.deflected == 0)) {
                enterBranchStep24 = Boolean(enterBranchStep23);
                if (!enterBranchStep24) {
                }
                if (!enterBranchStep24) {
                    shouldJumpFifth = false;
                }
                if (!enterBranchStep24) {
                    shouldJumpStep12 = false;
                }
                if (!enterBranchStep24) {
                    shouldJumpStep19 = false;
                }
                shouldJumpStep36 = false;
                if (!enterBranchStep24) {
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFourth = false;
                        shouldJumpStep11 = false;
                        shouldJumpStep18 = false;
                        shouldJumpStep34 = false;
                        if (((this.targetPositionX * this.targetPositionX) + (this.targetPositionY * this.targetPositionY)) == 0.0) {
                            computedMetric = ((this.baseVelocityX * this.baseVelocityX) + (this.baseVelocityY * this.baseVelocityY)) + (this.baseVelocityZ * this.baseVelocityZ);
                            Memory.writeBlock128(localData, this.positionX);
                            computedMetricAlt = Math.sqrt(computedMetric);
                            computedMetricAux = computedMetric;
                            targetXAux = this.positionX;
                            elapsedDurationAlt = this.startingPositionX;
                            shouldJumpStep33 = false;
                            stepGuard: {
                                shouldJumpStep32 = false;
                                if (!StreamRuntime.flushOverflow(computedMetricAlt, computedMetricAlt)) {
                                    if (computedMetricAlt == 0.0) {
                                        shouldJumpStep32 = true;
                                    }
                                    if (!shouldJumpStep32) {
                                        computedMetricNinth = simd_pack_f32x2((this.baseVelocityX * (1.0 / computedMetricAlt)), (this.baseVelocityY * (1.0 / computedMetricAlt)));
                                    }
                                } else {
                                    queryResult = Math.sqrt(elapsedDuration);
                                    result = queryResult;
                                    computedMetricAlt = queryResult;
                                    targetXAux = Memory.readBlock128(localData);
                                    if (result != 0.0) {
                                        computedMetricNinth = simd_pack_f32x2((this.baseVelocityX * (1.0 / computedMetricAlt)), (this.baseVelocityY * (1.0 / computedMetricAlt)));
                                        break stepGuard;
                                    }
                                    computedMetricNinth = this.baseVelocityX;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                            }
                            if (!shouldJumpStep34) {
                                vl7_1_y = (simd_lane_f32(computedMetricNinth, 1) * this.slowdownRadius) + (simd_lane_f32(targetXAux, 1) - this.boundaryPositionY);
                                vl7_2_x = ((computedMetricAlt * this.slowdownRadius) + (computedMetricExtra - this.boundaryPositionX)) * ((computedMetricAlt * this.slowdownRadius) + (computedMetricExtra - this.boundaryPositionX));
                                workItem = computedMetricAlt;
                                computedMetricAlt = Math.sqrt(vl7_2_x + (vl7_1_y * vl7_1_y));
                                computedMetricAux = vl7_2_x + (vl7_1_y * vl7_1_y);
                                computedMetricTenth = simd_pack_f32x2((workItem * this.slowdownRadius), (simd_lane_f32(computedMetricNinth, 1) * this.slowdownRadius));
                                computedMetricSlot11 = simd_pack_f32x2(((workItem * this.slowdownRadius) + (computedMetricExtra - this.boundaryPositionX)), vl7_1_y);
                                if (StreamRuntime.flushOverflow(computedMetricAlt, computedMetricAlt)) {
                                    queryResultNext = Math.sqrt(elapsedDuration);
                                    result = queryResultNext;
                                    computedMetricAlt = queryResultNext;
                                    targetXAux = Memory.readBlock128(localData);
                                }
                                shouldJumpThird = false;
                                shouldJumpStep10 = false;
                                shouldJumpStep17 = false;
                                if (computedMetricAlt > 1.0) {
                                    computedMetricSlot12 = simd_pack_f32x2(((computedMetricExtra - computedMetricSixth) * targetXNext), ((simd_lane_f32(targetXAux, 1) - simd_lane_f32(elapsedDurationAlt, 1)) * simd_lane_f32(computedMetricSlot11, 1)));
                                    shouldJumpSecond = false;
                                    shouldJumpStep9 = false;
                                    shouldJumpStep16 = false;
                                    if ((((computedMetricExtra - computedMetricSixth) * targetXNext) + ((simd_lane_f32(targetXAux, 1) - simd_lane_f32(elapsedDurationAlt, 1)) * simd_lane_f32(computedMetricSlot11, 1))) < 0.0) {
                                        if (this.currentHitCount < 1) break stepGuardSecond;
                                        localDataAlt = 0;
                                        localDataAux = 0;
                                        localDataNext = computedMetricExtra;
                                        Engine.executeHelperVariant192(localDataAlt, 6, localDataNext, -1, -1, (simd_lane_f32(targetXAux, 1) - this.positionZ), (this.boundaryPositionX - computedMetricExtra));
                                        result = localDataAlt;
                                        computedMetricNext = localDataAux;
                                        if (this.currentHitCount >= this.maxHits) {
                                            shouldJumpStep16 = true;
                                        }
                                        if (!shouldJumpStep16) {
                                            if (computedMetricNext == result) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                entityWeakRef = 0;
                                                do {
                                                    WeakRef.initEmpty(entityWeakRefAlt);
                                                    WeakRef.copyAssign(entityWeakRefAlt, (Memory.readInt64(result + (entityWeakRef << 3)) + 8));
                                                    WeakRef.initEmpty(entityWeakRefNext);
                                                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                                                    WeakRef.clear(entityWeakRefAlt);
                                                    resolvedEntity = this.hitEntities;
                                                    workItemAlt = this.cachedHandle;
                                                    if (workItemAlt != resolvedEntity) {
                                                        do {
                                                            isMatch = WeakRef.areEqual(resolvedEntity, entityWeakRefNext);
                                                            shouldJumpStep30 = false;
                                                            if ((isMatch & 1) == 0) {
                                                                resolvedEntity = resolvedEntity + 8;
                                                                if (workItemAlt != resolvedEntity) {
                                                                    shouldJumpStep30 = true;
                                                                }
                                                            }
                                                        } while (shouldJumpStep30);
                                                        workItemAlt = this.cachedHandle;
                                                    }
                                                    if (workItemAlt != resolvedEntity) {
                                                        resolvedEntity = 0;
                                                    } else {
                                                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                                        computedMetricNext = resolvedEntity.entityFlags;
                                                        workItemNext = this.teamFlags;
                                                        shouldJumpStep27 = false;
                                                        if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                                            if (((computedMetricNext) & 1) != 0) {
                                                                shouldJumpStep27 = true;
                                                            }
                                                        }
                                                        enterBranchStep28 = Boolean(shouldJumpStep27);
                                                        if (!enterBranchStep28) {
                                                            resolvedEntity = 0;
                                                        }
                                                        if (enterBranchStep28 || (((workItemNext) & 1) != 0)) {
                                                            enterBranchStep29 = Boolean(enterBranchStep28);
                                                            if (enterBranchStep29 || (((computedMetricNext) & BitUtils.bitMask(1)) != 0)) {
                                                                resolvedEntity = 1;
                                                            }
                                                        }
                                                    }
                                                    WeakRef.clear(entityWeakRefNext);
                                                    result = localDataAlt;
                                                    shouldJumpStep31 = false;
                                                    if (((resolvedEntity) & 1) == 0) {
                                                        entityWeakRef = entityWeakRef + 1;
                                                        if (((localDataAux - result) >> 3) > entityWeakRef) {
                                                            shouldJumpStep31 = true;
                                                        }
                                                    }
                                                } while (shouldJumpStep31);
                                                if (((resolvedEntity) & 1) == 0) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    shouldJumpSecond = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                        if (!shouldJumpStep10) {
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                                if (!shouldJumpStep18) {
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            this.targetPositionX = this.boundaryPositionX;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                            }
                            if (!shouldJumpStep19) {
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
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                }
                if (shouldJumpStep36) {
                    shouldJumpStep37 = true;
                }
                if (!shouldJumpStep37) {
                    if (!enterBranchStep24) {
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                    }
                    if (enterBranchStep24 || (!shouldJumpStep20)) {
                        enterBranchStep25 = Boolean(enterBranchStep24);
                        if (!enterBranchStep25) {
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                        if (enterBranchStep25 || (!shouldJumpStep13)) {
                            enterBranchStep26 = Boolean(enterBranchStep25);
                            if (!enterBranchStep26) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (enterBranchStep26 || (!shouldJumpSixth)) {
                                enterBranchStep23 = false;
                                computedMetricAlt = this.targetPositionX;
                                computedMetricAux = this.targetPositionY;
                                if (((computedMetricAlt * computedMetricAlt) + (computedMetricAux * computedMetricAux)) > 0.0) {
                                    targetX = Math.sqrt(((this.positionX - computedMetricAlt) * (this.positionX - computedMetricAlt)) + ((this.positionY - computedMetricAux) * (this.positionY - computedMetricAux)));
                                    targetXNext = this.positionX;
                                    targetY = this.positionY;
                                    targetYNext = this.positionY - computedMetricAux;
                                    targetXAlt = this.positionX - computedMetricAlt;
                                    computedMetricSeventh = this.startingPositionX;
                                    computedMetricEighth = this.startingPositionY;
                                    if (StreamRuntime.flushOverflow(targetX, targetX)) {
                                        queryResultAlt = Math.sqrt();
                                        result = queryResultAlt;
                                        computedMetricTenth = queryResultAlt;
                                    }
                                    computedMetricFifth = -1.0;
                                    stepGuardThird: {
                                        if (this.turnedAround == 0) {
                                            computedMetricSixth = 1.0;
                                            if (targetX > computedMetricSixth) {
                                                if (((targetXAlt * (targetXNext - computedMetricSeventh)) + (targetYNext * (targetY - computedMetricEighth))) < 0.0) {
                                                    elapsedDurationNext = elapsedDurationAlt;
                                                    break stepGuardThird;
                                                }
                                            }
                                            this.turnedAround = 1;
                                            resolvedEntity = this.cachedHandle;
                                            entityWeakRef = this.hitEntities;
                                            if (resolvedEntity != entityWeakRef) {
                                                do {
                                                    queryResultAux = WeakRef.clear(resolvedEntity - 8);
                                                    result = queryResultAux;
                                                    resolvedEntity = resolvedEntity - 8;
                                                } while (entityWeakRef != resolvedEntity);
                                                this.cachedHandle = entityWeakRef;
                                                this.maxHits = 0;
                                                computedMetricFifth = -1.0;
                                                if (this.turnedAround != 0) break stepGuardThird;
                                                elapsedDurationNext = elapsedDurationAlt;
                                                break stepGuardThird;
                                            }
                                            this.cachedHandle = entityWeakRef;
                                            this.maxHits = 0;
                                        }
                                    }
                                    targetXNext = (targetX > this.slowdownRadius) ? 1.0 : (targetX / this.slowdownRadius);
                                    computedMetricAlt = 1.0 - targetXNext;
                                    computedMetricAux = 1.0;
                                    computedMetricTenth = simd_pack_f32x2((this.baseVelocityX * computedMetricFifth), (this.baseVelocityY * computedMetricFifth));
                                    computedMetricSixth = computedMetricFifth * this.baseVelocityZ;
                                    if (computedMetricAlt > 0.0) {
                                        targetY = 1.0;
                                        if (computedMetricAlt < targetY) {
                                            queryResultExtra = DamageInfo.setDamageFlags(1);
                                            result = queryResultExtra;
                                            computedMetricAux = (queryResultExtra * (this.minVelocityPercentage + -1.0)) + targetY;
                                        } else {
                                            computedMetricAux = this.minVelocityPercentage;
                                        }
                                    }
                                    computedMetricAlt = (targetXNext < computedMetricAux) ? computedMetricAux : targetXNext;
                                    this.velocityX = targetX * computedMetricAlt;
                                    this.velocityY = simd_lane_f32(computedMetricTenth, 1) * computedMetricAlt;
                                    this.velocityZ = computedMetricSixth * computedMetricAlt;
                                }
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep37) {
                shouldJumpStep38 = true;
                break;
            }
            if (!shouldJumpStep20) {
                enterBranchStep14 = Boolean(shouldJumpStep13);
                if (!enterBranchStep14) {
                    enterBranchSeventh = Boolean(shouldJumpSixth);
                }
                if (!enterBranchStep14) {
                    if (!enterBranchSeventh) {
                        return result;
                    }
                }
            }
            enterBranchStep15 = false;
            shouldJumpStep22 = false;
            while (true) {
                shouldJumpStep21 = false;
                if (enterBranchStep15 || (enterBranchStep14 || (enterBranchSeventh || (computedMetricNext == result)))) {
                    if (!enterBranchStep15) {
                        if (!enterBranchStep14) {
                            skipSectionEighth = Boolean(enterBranchSeventh);
                        }
                    }
                    enterBranchStep15 = false;
                    if (!skipSectionEighth) {
                        this.targetPositionX = Memory.readFloat32(localData) + targetX;
                    }
                    if (!skipSectionEighth) {
                        this.targetPositionY = Memory.readFloat32(localDataExtra) + simd_lane_f32(computedMetricTenth, 1);
                    }
                    skipSectionEighth = false;
                    if (result == 0) {
                        shouldJumpStep21 = true;
                    }
                    if (!shouldJumpStep21) {
                        localDataAux = result;
                        queryResultFifth = Memory.release(result);
                        result = queryResultFifth;
                        shouldJumpStep21 = true;
                    }
                }
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                    break;
                }
                resolvedEntity = this.forbiddenEntities;
                workItemAlt = 0;
                do {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(result + (workItemAlt << 3)) + 8));
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    entityWeakRef = this.hitEntities;
                    workItemAux = this.cachedHandle;
                    if (workItemAux != entityWeakRef) {
                        do {
                            isMatchNext = WeakRef.areEqual(entityWeakRef, entityWeakRefAlt);
                            shouldJumpFirst = false;
                            if ((isMatchNext & 1) == 0) {
                                entityWeakRef = entityWeakRef + 8;
                                if (workItemAux != entityWeakRef) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        workItemAux = this.cachedHandle;
                    }
                    if (workItemAux == entityWeakRef) {
                        entityWeakRef = this.cachedHandleTertiary;
                        if (entityWeakRef != this.cachedHandleFourth) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                            this.cachedHandleTertiary = this.cachedHandleTertiary + 8;
                        } else {
                            Engine.executeHelperVariant376(resolvedEntity, entityWeakRefAlt);
                        }
                    }
                    WeakRef.clear(entityWeakRefAlt);
                    result = localDataAlt;
                    workItemAlt = workItemAlt + 1;
                } while (((localDataAux - result) >> 3) > workItemAlt);
                enterBranchStep15 = true; continue;
                break;
            }
            if (shouldJumpStep22) {
                enterBranchStep23 = true;
                continue;
            }
            break;
        }
    }

    onImpactTarget(target) {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, isMatchFifth = 0, isMatchSixth = 0, queryResultNinth = 0, queryResultSlot11 = 0, isMatchSeventh = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, isMatchAlt = 0, queryResultAlt = 0, rtClassNext = 0, isMatchAux = 0, queryResultAux = 0, isMatchExtra = 0, queryResultExtra = 0, board = 0, rtClassAlt = 0, queryResultFifth = 0, allocatedBuffer = 0, randomUnit = 0, computedMetric = 0, randomUnitNext = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        resolvedEntity = target;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep11 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (resolvedEntity != 0)) {
                enterBranchStep19 = Boolean(enterBranchStep18);
                if (!enterBranchStep19) {
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = target.isInstanceOf(rtClass);
                    shouldJumpSecond = false;
                    shouldJumpSixth = false;
                    shouldJumpStep10 = false;
                }
                if (enterBranchStep19 || ((isMatch & 1) != 0)) {
                    enterBranchStep20 = Boolean(enterBranchStep19);
                    if (!enterBranchStep20) {
                        if (this.turnedAround != 0) {
                            queryResult = Engine.executeHelperVariant176(this);
                            queryResultSixth = BloomerangProjectile.processBloomerangProjectileStep(target, queryResult);
                            workItemNext = queryResultSixth;
                        } else {
                            workItemNext = 0;
                        }
                        BloomerangProjectile.processTypeLilyPadStepSixth(target, "PlantBloomerang", entityWeakRefAux);
                        isMatchNext = WeakRef.isValid(entityWeakRefAux);
                        shouldJumpFifth = false;
                        shouldJumpStep9 = false;
                        if ((isMatchNext & 1) != 0) {
                            queryResultNext = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRefAux, entityWeakRefNext);
                            isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                            entityWeakRef = queryResultNext;
                            if ((isMatchAlt & 1) != 0) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                                queryResultSeventh = ObjectIdManager.getTable(entityWeakRef, queryResultAlt);
                                result = queryResultSeventh;
                                if (result == 0) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                    entityWeakRef = queryResultEighth;
                                    shouldJumpFifth = true;
                                }
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                    }
                    if (enterBranchStep20 || (!shouldJumpStep10)) {
                        enterBranchStep21 = Boolean(enterBranchStep20);
                        if (!enterBranchStep21) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (enterBranchStep21 || (!shouldJumpSixth)) {
                            enterBranchStep22 = Boolean(enterBranchStep21);
                            if (!enterBranchStep22) {
                                workItem = 0;
                                shouldJumpFirst = false;
                            }
                            if (!enterBranchStep22 && (((workItemNext) & 1) != 0)) {
                            } else {
                                enterBranchStep18 = false;
                                if (((workItem) & (this.deflected != 0)) != 1) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                                BloomerangProjectile.processAttack02(Memory.readInt64(resolvedEntity, 128), this);
                                Board.attachEffectToEntity(this);
                                WeakRef.clear(entityWeakRefAux);
                                return 1;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
            }
            skipSectionStep12 = Boolean(shouldJumpStep11);
            if (!skipSectionStep12) {
                skipSectionEighth = Boolean(shouldJumpSeventh);
            }
            if (!skipSectionStep12) {
                if (!skipSectionEighth) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                }
            }
            shouldJumpStep17 = false;
            repeatStep15: while (true) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            workItem = this.maxHits;
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            if (workItem >= 1) {
                                if (this.currentHitCount >= (workItem)) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            stepGuard: {
                                if (target != 0) {
                                    rtClassNext = Zombie.getStaticClass();
                                    isMatchAux = target.isInstanceOf(rtClassNext);
                                    if ((isMatchAux & 1) != 0) {
                                        queryResultAux = Zombie.isDyingOrDead(target);
                                        if ((queryResultAux & 1) != 0) {
                                            return 0;
                                        }
                                        workItemNext = target;
                                        workItemAlt = 1;
                                        break stepGuard;
                                    }
                                }
                                workItemNext = 0;
                                workItemAlt = 0;
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            WeakRef.initEmpty(entityWeakRefNext);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            WeakRef.initEmpty(entityWeakRefAlt);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(entityWeakRefNext);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            entityWeakRef = this.hitEntities;
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            workItemAux = this.cachedHandle;
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            if (workItemAux != entityWeakRef) {
                                do {
                                    isMatchFifth = WeakRef.areEqual(entityWeakRef, entityWeakRefAlt);
                                    shouldJumpStep14 = false;
                                    if ((isMatchFifth & 1) == 0) {
                                        entityWeakRef = entityWeakRef + 8;
                                        if (workItemAux != entityWeakRef) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                } while (shouldJumpStep14);
                                workItemAux = this.cachedHandle;
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            if (workItemAux == entityWeakRef) {
                                entityWeakRef = this.forbiddenEntities;
                                workItemAux = this.cachedHandleTertiary;
                                if (workItemAux != entityWeakRef) {
                                    do {
                                        isMatchSixth = WeakRef.areEqual(entityWeakRef, entityWeakRefAlt);
                                        shouldJumpStep13 = false;
                                        if ((isMatchSixth & 1) == 0) {
                                            entityWeakRef = entityWeakRef + 8;
                                            if (workItemAux != entityWeakRef) {
                                                shouldJumpStep13 = true;
                                            }
                                        }
                                    } while (shouldJumpStep13);
                                    workItemAux = this.cachedHandleTertiary;
                                }
                                if (workItemAux == entityWeakRef) {
                                    entityWeakRef = this.cachedHandle;
                                    if (entityWeakRef != this.cachedHandleSecondary) {
                                        WeakRef.initEmpty(entityWeakRef);
                                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                                        this.cachedHandle = this.cachedHandle + 8;
                                    } else {
                                        Engine.executeHelperVariant376(this.hitEntities, entityWeakRefAlt);
                                    }
                                    this.spawnImpactEffect(target);
                                    this.checkCollisions(target);
                                    isMatchExtra = WeakRef.isValid(entityWeakRefAlt);
                                    if ((isMatchExtra & 1) != 0) {
                                        if (((Memory.readUint8(target, 104)) & BitUtils.bitMask(1)) == 0) {
                                            entityWeakRefNext = 0;
                                            localData = 0;
                                            localDataNext = 0;
                                            BoardEntity.playSound(target, entityWeakRefNext, 0.0);
                                        }
                                    }
                                    if (((workItemAlt) & (this.pauseStunsZombies != 0)) == 1) {
                                        queryResultExtra = Engine.executeHelperVariant176(this);
                                        Zombie.applyCondition(workItemNext, "stun", queryResultExtra, this.pauseDuration, 0.0);
                                    }
                                    this.currentHitCount = this.currentHitCount + 1;
                                    board = Board.getCurrent();
                                    rtClassAlt = Effect_PopAnim.getStaticClass();
                                    queryResultNinth = Board.spawnEffectPopAnim(board, rtClassAlt);
                                    entityWeakRefNext = this.positionX;
                                    localData = this.positionZ;
                                    queryResultFifth = this.handleVirtualRealObjectStepVariant11();
                                    EffectPopAnim.setPosition3D(queryResultNinth, entityWeakRefNext, (queryResultFifth - 1));
                                    entityWeakRefNext = 0;
                                    localData = 0;
                                    localDataNext = 0;
                                    allocatedBuffer = Memory.allocate(48);
                                    localDataNext = allocatedBuffer;
                                    Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128("1"));
                                    Engine.executeHelperVariant468(entityWeakRefNext, entityWeakRefExtra);
                                    workItemNext = queryResultTenth;
                                    resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                                    EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
                                    WeakRef.clear(entityWeakRefExtra);
                                    EffectPopAnim.setCentered(resolvedEntity, 1);
                                    localData = 0;
                                    localDataNext = 0;
                                    entityWeakRefNext = 0;
                                    if (this.turnedAround != 0) {
                                        randomUnit = RandomGenerator.nextUnitFloat();
                                        computedMetric = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) < 0.5) ? "animation3" : "animation4";
                                        StringUtils.assign(entityWeakRefNext, computedMetric, 10, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0), 0.5);
                                    } else {
                                        randomUnitNext = RandomGenerator.nextUnitFloat();
                                        computedMetricNext = ((((randomUnitNext ^ (randomUnitNext >> 18)) * 2.3283064e-10) + 0.0) < 0.5) ? "animation" : "animation2";
                                        computedMetricAlt = ((((randomUnitNext ^ (randomUnitNext >> 18)) * 2.3283064e-10) + 0.0) < 0.5) ? 9 : 10;
                                        StringUtils.assign(entityWeakRefNext, computedMetricNext, computedMetricAlt, (((randomUnitNext ^ (randomUnitNext >> 18)) * 2.3283064e-10) + 0.0), 0.5);
                                    }
                                    EffectPopAnim.playEffectClip(resolvedEntity, entityWeakRefNext, 0);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            WeakRef.clear(entityWeakRefAlt);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            result = 0;
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            return result;
                        }
                    }
                }
                skipSectionStep12 = false;
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        entityWeakRef = 0;
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFourth) {
                    WeakRef.clear(entityWeakRefNext);
                }
                if (!skipSectionFourth) {
                    queryResultSlot11 = BloomerangProjectile.processAloeStepVariant9(entityWeakRef);
                }
                if (!skipSectionFourth) {
                    workItem = queryResultSlot11 ^ 1;
                }
                if (!skipSectionFourth) {
                    if (((workItemNext) & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                        BloomerangProjectile.processAttack02(Memory.readInt64(resolvedEntity, 128), this);
                        Board.attachEffectToEntity(this);
                        WeakRef.clear(entityWeakRefAux);
                        return 1;
                    }
                }
                shouldJumpStep16 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                skipSectionFourth = false;
                isMatchSeventh = WeakRef.isValid(entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                if ((isMatchSeventh & 1) != 0) {
                    return 0;
                }
                continue repeatStep15;
                break;
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
    }

    canHitTargetEntity(target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let rtClass = 0, isMatch = 0, isMatchNext = 0;
        let workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItem = target;
        shouldJumpSecond = false;
        if (workItem != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            shouldJumpFirst = false;
            if ((isMatch & 1) != 0) {
                BloomerangProjectile.processTypeLilyPadStepSixth(target, "PlantBloomerang", entityWeakRef);
                isMatchNext = WeakRef.isValid(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                workItem = isMatchNext;
                if ((localDataNext & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    if (((workItem) & 1) != 0) {
                        return 1;
                    }
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        do {
            if (!enterBranchThird) {
                return 0;
            }
            Memory.release(localData);
        } while (((workItem) & 1) == 0);
        return 1;
    }

    onProjectileExpired() {
        this.deflected = 1;
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BloomerangProjectile", 488);
        }
    }

    static processAttack02(zombie, target) {
        let animRig = 0, animRigNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItem = target;
        if ((result.positionX) == 0) {
            if (((Memory.readUint8(workItem, 249)) & BitUtils.bitMask(4)) == 0) {
                animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
                localData = 0;
                localData = 18;
                localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
                PopAnimRig.playClip(animRig, "attack_02", 0, localDataNext);
                animRigNext = Plant.getAnimRig(Memory.readInt64(zombie, 8));
                result = animRigNext;
                if ((Memory.readInt32(result, 588)) != 1) {
                    Memory.writeFloat64((result + 588), 5e-324);
                }
            }
        }
        return result;
    }

    static processAloeStepVariant9(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 2)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 1)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 6)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 22)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 21)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 20)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 16)) != 0) {
            return 1;
        }
        return (workItem.positionX) != 0;
    }

    static processBloomerangProjectileStep(zombie, target) {
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity == target) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    static processTypeLilyPadStepSixth(zombie, target, outResult) {
        let isMatch = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        workItem = target;
        workItemAlt = zombie;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResult = Engine.executeHelperVariant819();
        workItemNext = Memory.readInt64(zombie, 136);
        workItemAlt = queryResult;
        workItemAux = Memory.readInt64(zombie, 144);
        if (workItemNext != workItemAux) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                isMatch = (Memory.readInt64(resolvedEntity, 128)).isInstanceOf(workItemAlt);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(outResult);
                    queryResultNext = WeakRef.copyAssign(outResult, workItemNext);
                    return queryResultNext;
                }
                workItemNext = workItemNext + 8;
            } while (workItemAux != workItemNext);
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

}
