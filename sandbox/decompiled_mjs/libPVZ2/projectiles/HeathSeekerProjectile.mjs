/**
 * HeathSeekerProjectile extends Projectile
 * Hierarchy: HeathSeekerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class HeathSeekerProjectile extends Projectile {
    constructor() {
        super();
        this.targetsAlreadyHit = [];
        this.deflected = false;
        this.createTime = 0.0;
        this.numberOfTargetsHit = 0;
        this.finalDamage = null;
        this.maxTargets = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!HeathSeekerProjectile._cachedRtClass) {
            HeathSeekerProjectile._cachedRtClass = RtClass.create("HeathSeekerProjectile", Projectile.getStaticClass());
            HeathSeekerProjectile.registerReflection();
        }
        return HeathSeekerProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = HeathSeekerProjectile.ClassDescriptor;
        this.secondaryInterface = HeathSeekerProjectile.ClassDescriptor + 456;
        workItem = this.targetsAlreadyHit;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetsAlreadyHit;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.cachedHandle);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.cachedHandle);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = HeathSeekerProjectile.ClassDescriptor;
        this.secondaryInterface = HeathSeekerProjectile.ClassDescriptor + 456;
        workItem = this.targetsAlreadyHit;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetsAlreadyHit;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                WeakRef.clear(this.cachedHandle);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.cachedHandle);
        super.destroy();
        return Memory.release(this);
    }

    initializeTrajectory(duration) {
        let queryResultAlt = 0, targetY = 0, targetYNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false;
        let targetX = 0, vl9_5_x = 0, vl9_6_y = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, targetXNext = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0, elapsedDurationNext = 0.0, computedMetricNinth = 0.0;
        let localData = 0, localDataNext = 0;
        timeMgr = TimeManager.getInstance();
        let props = Projectile.getPropertySheet(this);
        if (timeMgr.curTime > (this.createTime + Memory.readFloat32(props, 644))) {
            Board.attachEffectToEntity(this);
        }
        timeMgr = WeakRef.resolve(this.cachedHandle);
        shouldJumpFirst = false;
        if (timeMgr != 0) {
            queryResultAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -15.0);
            targetY = simd_pack_f32x2((timeMgr.positionY + queryResultAlt), (timeMgr.positionZ + 0.0));
            targetYNext = simd_pack_f32x2(((timeMgr.positionY + queryResultAlt) - this.positionY), ((timeMgr.positionZ + 0.0) - this.positionZ));
            targetX = ((timeMgr.positionX + 0.0) - this.positionX) * ((timeMgr.positionX + 0.0) - this.positionX);
            vl9_5_x = ((timeMgr.positionY + queryResultAlt) - this.positionY) * ((timeMgr.positionY + queryResultAlt) - this.positionY);
            vl9_6_y = ((timeMgr.positionZ + 0.0) - this.positionZ) * ((timeMgr.positionZ + 0.0) - this.positionZ);
            computedMetric = Math.sqrt(vl9_6_y + (targetX + simd_pack_f32x2(vl9_5_x, vl9_6_y)));
            computedMetricNext = vl9_6_y + (targetX + simd_pack_f32x2(vl9_5_x, vl9_6_y));
            computedMetricEighth = targetYNext;
            targetXNext = (timeMgr.positionX + 0.0) - this.positionX;
            computedMetricExtra = this.velocityZ;
            computedMetricFifth = this.velocityX;
            computedMetricSixth = this.velocityY;
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                Memory.writeBlock128(localDataNext, computedMetricEighth);
                queryResult = Math.sqrt(elapsedDuration);
                computedMetric = queryResult;
                computedMetricEighth = Memory.readBlock128(localDataNext);
            }
            if (computedMetric != 0.0) {
                computedMetricAlt = (1.0 / computedMetric) * computedMetricAlt;
                targetXNext = targetXNext * (1.0 / computedMetric);
            }
            Memory.writeBlock128(localDataNext, this.rotation);
            computedMetricAux = this.rotation;
            if (Math.abs(targetXNext) >= 0.001) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                computedMetric = Memory.readFloat32(HeathSeekerProjectile.staticDescriptorPrimary + ((computedMetricAlt < 0.0) << 2));
            }
        } else {
            queryResultAux = super.initializeTrajectory(duration);
            return queryResultAux;
            queryResultExtra = Math.atan2((-computedMetricAlt), computedMetricNinth);
            elapsedDuration = simd_bit_16b(6.2831855, Memory.readBlock128(localDataNext), simd_splat_imm(9223372039002259456));
            computedMetric = (Math.abs(Memory.readBlock128(localDataNext) - queryResultExtra) < Math.abs(Memory.readBlock128(localDataNext) - (queryResultExtra + elapsedDuration))) ? queryResultExtra : (queryResultExtra + elapsedDuration);
            elapsedDurationNext = Memory.readBlock128(localDataNext);
        }
        Memory.writeBlock128(localData, (computedMetric - computedMetricAux));
        let propsNext = Projectile.getPropertySheet(this);
        computedMetricAlt = (((Memory.readFloat32(propsNext, 640) * 6.2831855) * duration) < Math.abs(Memory.readBlock128(localData))) ? ((Memory.readFloat32(propsNext, 640) * 6.2831855) * duration) : Math.abs(Memory.readBlock128(localData));
        computedMetricEighth = simd_bit_16b(computedMetricAlt, Memory.readBlock128(localData), simd_splat_imm(9223372039002259456));
        computedMetric = 6.2831855;
        elapsedDuration = simd_splat_imm(9223372039002259456);
        computedMetricAlt = Memory.readBlock128(localDataNext) + computedMetricEighth;
        if (Math.abs(computedMetricAlt) > 3.1415927) {
            computedMetricSeventh = simd_bit_16b(computedMetricSeventh, computedMetricEighth, elapsedDuration);
            computedMetricAlt = computedMetricAlt - computedMetricSeventh;
        }
        this.rotation = computedMetricAlt;
        computedMetricNext = ((computedMetricFifth * computedMetricFifth) + (computedMetricSixth * computedMetricSixth)) + (computedMetricExtra * computedMetricExtra);
        if (StreamRuntime.flushOverflow(Math.sqrt(computedMetricNext), Math.sqrt(computedMetricNext))) {
            Math.sqrt(elapsedDuration);
        }
        this.processDartichokeStepTertiary();
        let queryResultFifth = super.initializeTrajectory(duration);
        let queryResultSixth = HeathSeekerProjectile.processHeathSeekerStepTertiary(queryResultFifth, timeMgr);
        result = queryResultSixth;
        if ((result & 1) == 0) {
            queryResultNext = this.processHeathSeekerProjectileStep();
            result = queryResultNext;
        }
        return result;
    }

    checkCollisions(target) {
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.numberOfTargetsHit = this.numberOfTargetsHit + 1;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        workItem = target + 8;
        workItemNext = this.targetsAlreadyHit;
        workItemAlt = this.cachedHandleSecondary;
        do {
            shouldJumpSecond = false;
            if (workItemAlt != workItemNext) {
                isMatch = WeakRef.areEqual(workItemNext, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        WeakRef.clear(entityWeakRef);
        if (this.cachedHandleSecondary == workItemNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            result = this.cachedHandleSecondary;
            if (result < this.cachedHandleTertiary) {
                WeakRef.copyHandle(result, entityWeakRef);
                this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
            } else {
                Engine.executeHelperVariant169(this.targetsAlreadyHit, entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
        }
        let queryResult = this.processHeathSeekerProjectileStep();
        let queryResultNext = super.checkCollisions(target);
        result = queryResultNext;
        workItem = queryResult;
        return ((workItem) | (result)) & 1;
    }

    spawnImpactEffect(target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        this.processHeathSeekerProjectileStepSecondary(computedMetric);
        result = localData;
        workItem = (localDataNext - localData) >> 3;
        if (((localDataNext - result) >> 3) != 0) {
            if (workItem == 1) {
                if (Memory.readInt64(result) == target) {
                    computedMetricNext = simd_scvtf(this.finalDamage);
                    this.damageAmount = computedMetricNext;
                    this.numberOfTargetsHit = this.maxTargets - 1;
                }
            }
            super.spawnImpactEffect(target);
            result = localData;
        }
        if (result != 0) {
            localDataNext = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    onProjectileExpired() {
        let entityWeakRef = 0;
        this.rotation = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(this.cachedHandle, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        this.deflected = 1;
        return queryResult;
    }

    playImpactAudio(target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0;
        let queryResultAlt = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultAlt, this.cachedHandle, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResultAlt;
        workItemAlt = this;
        stepGuard: {
            if ((isMatchNext & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItemNext, queryResult);
                result = queryResultAux;
                if (result != 0) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultExtra;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItemNext != 0) {
            if (this.deflected == 0) {
                entityWeakRef = 0;
                queryResultFifth = super.playImpactAudio(entityWeakRef);
                result = queryResultFifth;
                if (this != workItemExtra) {
                    do {
                        workItemAux = Memory.readInt64(workItemAlt);
                        stepGuardSecond: {
                            shouldJumpFirst = false;
                            if (workItemAux != 0) {
                                rtClass = HeathSeekerProjectile.getStaticClass();
                                isMatch = workItemAux.isInstanceOf(rtClass);
                                result = isMatch;
                                if ((result & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    if (localData != workItemNext) break stepGuardSecond;
                                    shouldJumpFirst = true;
                                }
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (enterBranchSecond || (0 == workItemNext)) {
                                workItem = Memory.readInt64(target, 8);
                                if (workItem != Memory.readInt64(target, 16)) {
                                    Memory.writeInt64(workItem, localData);
                                    Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                                } else {
                                    queryResultSixth = Engine.executeHelperVariant196(target, localData);
                                    result = queryResultSixth;
                                }
                            }
                        }
                        workItemAlt = workItemAlt + 8;
                    } while (workItemExtra != workItemAlt);
                }
                if (workItemAlt == 0) return result;
                queryResultNext = Memory.release(workItemAlt);
                return queryResultNext;
            }
        }
        let queryResultSeventh = super.playImpactAudio(target);
        return queryResultSeventh;
    }

    static processStickybombRiceStepSecondary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        workItemNext = target;
        workItemAlt = Memory.readInt64(context);
        workItemExtra = Memory.readInt64(context, 8);
        if (workItemAlt != workItemExtra) {
            Memory.writeBlock128(localData, Memory.readBlock128(HeathSeekerProjectile.staticDescriptorPrimary));
            do {
                localDataAlt = 0;
                localDataAux = 0;
                queryResult = Board.queryEntitiesInGridRect(localDataAlt, (workItemNext), workItemAlt);
                result = queryResult;
                if (options != 0) {
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                    queryResultNext = HeathSeekerProjectile.processStickybombRiceStepFourth(localDataAlt, localDataAux, localDataNext);
                    result = queryResultNext;
                }
                if (workItemAux != workItemFifth) {
                    do {
                        workItem = Memory.readInt64(zombie, 8);
                        if (workItem != Memory.readInt64(zombie, 16)) {
                            Memory.writeInt64(workItem, Memory.readInt64(workItemAux));
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        } else {
                            queryResultAlt = Engine.executeHelperVariant196(zombie, workItemAux);
                            result = queryResultAlt;
                        }
                        workItemAux = workItemAux + 8;
                    } while (workItemFifth != workItemAux);
                }
                if (workItemAux != 0) {
                    queryResultAux = Memory.release(workItemAux);
                    result = queryResultAux;
                }
                workItemAlt = workItemAlt + 16;
            } while (workItemAlt != workItemExtra);
        }
        return result;
    }

    static processBlastberryStepFourth(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processStickybombRiceStepTertiary(zombie, target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        workItemAlt = target;
        workItemAux = context;
        workItemExtra = Memory.readInt64(zombie, 8);
        workItemFifth = Memory.readInt64(zombie);
        shouldJumpSecond = false;
        if (workItemAlt < 5) {
            workItemSixth = workItemExtra - workItemFifth;
            if (workItemSixth != 0) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            workItemSixth = -1;
        }
        do {
            if (!enterBranchThird) {
                workItemNinth = 0;
                if (((((workItemSixth) >= 0) | (workItemAux)) & 1) != 0) {
                    if (workItemExtra != workItemFifth) {
                        workItemSixth = 0;
                        workItemNinth = Memory.readInt64(workItemFifth + (workItemSixth << 3));
                        workItemTenth = workItemFifth + (workItemSixth << 3);
                        workItemSlot11 = (workItemExtra - ((workItemFifth + (workItemSixth << 3)) + 8)) >> 3;
                        if ((workItemExtra - (workItemTenth + 8)) != 0) {
                            Memory.move(workItemTenth);
                        }
                        Memory.writeInt64(zombie, 8, (workItemTenth + (workItemSlot11 << 3)));
                    }
                }
                return workItemNinth;
            }
            workItem = workItemSixth;
            workItemSixth = -1;
            workItemSeventh = 0;
            workItemEighth = workItem >> 3;
            computedMetric = -160.0;
            computedMetricNext = 76.0;
            do {
                workItemNext = ((Math.floor((Memory.readFloat32((Memory.readInt64(workItemFifth + (workItemSeventh << 3))) + 28) + computedMetric) / computedMetricNext)) == (workItemAlt)) ? (workItemSeventh) : (workItemSixth);
                workItemSixth = workItemNext;
                shouldJumpFirst = false;
                if ((workItemSixth & BitUtils.bitMask(31)) != 0) {
                    workItemSeventh = workItemSeventh + 1;
                    if (workItemEighth > workItemSeventh) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        } while (((workItemSixth) & BitUtils.bitMask(31)) != 0);
        workItemNinth = Memory.readInt64(workItemFifth + (workItemSixth << 3));
        workItemTenth = workItemFifth + (workItemSixth << 3);
        workItemSlot11 = (workItemExtra - ((workItemFifth + (workItemSixth << 3)) + 8)) >> 3;
        if ((workItemExtra - (workItemTenth + 8)) != 0) {
            Memory.move(workItemTenth);
        }
        Memory.writeInt64(zombie, 8, (workItemTenth + (workItemSlot11 << 3)));
        return workItemNinth;
    }

    static processStickybombRiceStepFourth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItemAux = target;
        workItemSixth = zombie;
        workItemSlot11 = 7993;
        do {
            workItemExtra = workItemSixth;
            workItemFifth = workItemAux - 8;
            workItemEighth = workItemAux - 16;
            shouldJumpStep40 = false;
            do {
                workItemNext = (workItemAux - workItemExtra) >> 3;
                workItemAlt = workItemAux - workItemExtra;
                shouldJumpStep31 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            if (enterBranchStep22 || (workItemNext > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemAlt <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSixth = workItemExtra + ((((workItemNext >= 0) ? workItemNext : (workItemNext + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemAlt >= workItemSlot11) {
                                        queryResult = Engine.executeHelperVariant198(workItemExtra, (workItemExtra + ((((workItemNext < 0) ? (workItemNext + 3) : workItemNext) << 1) & 18446744073709551608)), workItemSixth, (workItemSixth + ((((workItemNext < 0) ? (workItemNext + 3) : workItemNext) << 1) & 18446744073709551608)), workItemFifth, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = Engine.executeHelperVariant197(workItemExtra, workItemSixth, workItemFifth, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItem = result;
                                }
                                if (!skipSectionStep23) {
                                    result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                }
                                if (!skipSectionStep23) {
                                    workItemNext = Memory.readInt64(context);
                                }
                                if (!skipSectionStep23) {
                                    workItemSeventh = workItem;
                                }
                                if (!skipSectionStep23) {
                                    if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                        workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                    }
                                }
                                if (!skipSectionStep23) {
                                    queryResultAlt = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemSixth));
                                }
                                if (!skipSectionStep23) {
                                    if ((queryResultAlt & 1) != 0) {
                                        workItemTenth = workItemFifth;
                                    } else {
                                        workItemTenth = workItemEighth;
                                        if (workItemExtra == workItemTenth) break stepGuardSecond;
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultAux = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemTenth), Memory.readInt64(workItemSixth));
                                            shouldJumpStep24 = false;
                                            if ((queryResultAux & 1) == 0) {
                                                workItemTenth = workItemTenth - 8;
                                                if (workItemExtra != workItemTenth) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemExtra, Memory.readInt64(workItemTenth));
                                        Memory.writeInt64(workItemTenth, Memory.readInt64(workItemExtra));
                                        workItemSeventh = (workItemSeventh) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemNinth = workItemExtra + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemNinth >= workItemTenth) {
                                        if (workItemNinth != workItemSixth) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemEighth = workItemNinth - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultExtra = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemEighth, 8), Memory.readInt64(workItemSixth));
                                            workItemEighth = workItemEighth + 8;
                                        } while ((queryResultExtra & 1) != 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = workItemEighth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            workItemSlot11 = workItemTenth - 8;
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultFifth = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemTenth - 8), Memory.readInt64(workItemSixth));
                                            workItemTenth = workItemSlot11;
                                        } while ((queryResultFifth & 1) == 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemEighth <= workItemSlot11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItemNinth = workItemEighth;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemSlot11 = 7993;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (workItemNinth != workItemSixth)) {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultSixth = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemSixth), Memory.readInt64(workItemNinth));
                                            if ((queryResultSixth & 1) != 0) {
                                                Memory.writeInt64(workItemNinth, Memory.readInt64(workItemSixth));
                                                Memory.writeInt64(workItemSixth, Memory.readInt64(workItemNinth));
                                                workItemSeventh = (workItemSeventh) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((workItemSeventh) == 0) {
                                        queryResultSeventh = Engine.executeHelperVariant199(workItemExtra, workItemNinth, context);
                                        queryResultEighth = Engine.executeHelperVariant199((workItemNinth + 8), workItemAux, context);
                                        result = queryResultEighth;
                                        workItemSixth = workItemNinth + 8;
                                        workItemSeventh = queryResultSeventh;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemNext = (((workItemSeventh) & 1) != 0) ? 1 : (1 + 1);
                                            workItemAux = (((workItemSeventh) & 1) != 0) ? workItemAux : workItemNinth;
                                            workItemSixth = workItemExtra;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemSeventh) & 1) != 0) {
                                                workItemNext = 2;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemNinth - workItemExtra) < (workItemAux - workItemNinth)) {
                                            queryResultNinth = HeathSeekerProjectile.processStickybombRiceStepFourth(workItemExtra, workItemNinth, context);
                                            result = queryResultNinth;
                                            workItemExtra = workItemNinth + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            } else {
                                return (Memory.readInt32(HeathSeekerProjectile.staticDescriptorPrimary + (workItemNext << 2)) + HeathSeekerProjectile.staticDescriptorPrimary)(result);
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            shouldJumpStep33 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                shouldJumpStep32 = false;
                                if (!enterBranchStep13) {
                                    queryResultTenth = HeathSeekerProjectile.processStickybombRiceStepFourth((workItemNinth + 8), workItemAux, context);
                                    result = queryResultTenth;
                                    workItemAux = workItemNinth;
                                    workItemSixth = workItemExtra;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSlot11));
                                    Memory.writeInt64(workItemSlot11, Memory.readInt64(workItemEighth));
                                    workItemSixth = (workItemSixth == workItemEighth) ? workItemSlot11 : workItemSixth;
                                    workItemSeventh = (workItemSeventh) + 1;
                                    workItemTenth = workItemSlot11;
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                            }
                            if (!enterBranchSeventh) {
                                workItemNext = Memory.readInt64(context);
                            }
                            if (!enterBranchSeventh) {
                                workItemSeventh = workItemExtra + 8;
                            }
                            if (!enterBranchSeventh) {
                                if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                    workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                }
                            }
                            if (!enterBranchSeventh) {
                                queryResultSlot11 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemFifth));
                            }
                            if (!enterBranchSeventh) {
                                result = queryResultSlot11;
                            }
                            if (!enterBranchSeventh) {
                                if ((result & 1) == 0) {
                                    if (workItemSeventh == workItemFifth) {
                                        return result;
                                    }
                                    workItemSeventh = workItemExtra + 16;
                                    do {
                                        result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                        workItemNext = Memory.readInt64(context);
                                        if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                            workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                        }
                                        queryResultSlot12 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemSeventh - 8));
                                        result = queryResultSlot12;
                                        shouldJumpStep11 = false;
                                        if ((result & 1) == 0) {
                                            workItemSeventh = workItemSeventh + 8;
                                            if (workItemAux != workItemSeventh) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemSeventh - 8, Memory.readInt64(workItemFifth));
                                    Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSeventh - 8));
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!enterBranchSeventh && (workItemSeventh == workItemFifth)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSixth = workItemSeventh - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultSlot13 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemSixth, 8));
                                            workItemSixth = workItemSixth + 8;
                                        } while ((queryResultSlot13 & 1) == 0);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSeventh = workItemSixth + 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                                            workItemNext = Memory.readInt64(context);
                                            workItemEighth = workItemFifth - 8;
                                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                                            }
                                            queryResultSlot14 = FunctionPointer.invoke(workItemNext)(result, Memory.readInt64(workItemExtra), Memory.readInt64(workItemFifth - 8));
                                            result = queryResultSlot14;
                                            workItemFifth = workItemEighth;
                                        } while ((result & 1) != 0);
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSixth < workItemEighth) {
                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth));
                                            Memory.writeInt64(workItemEighth, Memory.readInt64(workItemSixth));
                                            workItemFifth = workItemEighth;
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemNext = 4;
                                }
                                skipSectionEighth = false;
                                workItemNext = (workItemNext) & 7;
                                shouldJumpStep36 = false;
                                if (workItemNext <= 4) {
                                    if (((1 << ((workItemNext) & 31)) & 21) != 0) {
                                        shouldJumpStep36 = true;
                                    }
                                }
                                if (shouldJumpStep36) {
                                    shouldJumpStep37 = true;
                                }
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                            }
                            if (!shouldJumpStep38) {
                                return result;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep40);
        let queryResultSlot15 = Engine.executeHelperVariant197(workItemExtra, (workItemExtra + 8), (workItemExtra + 16), context);
        result = queryResultSlot15;
        workItemNext = workItemExtra + 24;
        workItemFifth = workItemExtra + 16;
        if (workItemNext != workItemAux) {
            workItemSixth = 0;
            do {
                result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                workItemAlt = Memory.readInt64(context);
                workItemSeventh = workItemNext;
                if (((context.entityFlags) & 1) != 0) {
                    workItemAlt = Memory.readInt64((Memory.readInt64(result)) + workItemAlt);
                }
                queryResultSlot16 = FunctionPointer.invoke(workItemAlt)(result, Memory.readInt64(workItemSeventh), Memory.readInt64(workItemFifth));
                result = queryResultSlot16;
                if ((result & 1) != 0) {
                    workItemFifth = Memory.readInt64(workItemSeventh);
                    workItemEighth = workItemSixth;
                    do {
                        Memory.writeInt64((workItemExtra + workItemEighth) + 24, Memory.readInt64((workItemExtra + workItemEighth) + 16));
                        workItemNinth = workItemExtra + workItemEighth;
                        shouldJumpFirst = false;
                        if (workItemEighth != -16) {
                            result = Memory.readInt64(context, 16) + ((Memory.readInt64(context, 8)) >> 1);
                            workItemNext = Memory.readInt64(context);
                            if (((Memory.readInt64(context, 8)) & 1) != 0) {
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + workItemNext);
                            }
                            queryResultSlot17 = FunctionPointer.invoke(workItemNext)(result, workItemFifth, Memory.readInt64(workItemNinth, 8));
                            result = queryResultSlot17;
                            workItemEighth = workItemEighth - 8;
                            if ((result & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemNinth, 16, workItemFifth);
                }
                workItemNext = workItemSeventh + 8;
                workItemFifth = workItemSeventh;
                workItemSixth = workItemSixth + 8;
            } while (workItemNext != workItemAux);
        }
        return result;
    }

    static getStaticClass() {
        if (!GridItemProtectorShieldSegment._cachedRtClass) {
            GridItemProtectorShieldSegment._cachedRtClass = RtClass.create("GridItemProtectorShieldSegment", Projectile.getStaticClass());
            GridItemProtectorShieldSegment.registerReflection();
        }
        return GridItemProtectorShieldSegment._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemProtectorShieldSegment", 320);
        }
    }

    static processDartichokeStepTertiary(zombie, duration) {
        let queryResult = Math.cos(zombie, Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        let queryResultNext = Math.sin(Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        Memory.writeFloat32(zombie, 144, (queryResult * duration));
        Memory.writeFloat32(zombie, 148, (-(queryResultNext * duration)));
        Memory.writeInt32(zombie, 152, 0);
        return queryResultNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HeathSeekerProjectile", 432);
        }
    }

    static processHeathSeekerStepTertiary(target) {
        let isMatch = 0, rtClass = 0, isMatchNext = 0, queryResult = 0, isMatchAlt = 0, rtClassNext = 0, isMatchAux = 0, queryResultNext = 0;
        let workItem = 0;
        if (target != 0) {
            isMatch = WeakRef.isValid(target + 8);
            if ((isMatch & 1) != 0) {
                rtClass = Zombie.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClass);
                if ((isMatchNext & 1) != 0) {
                    queryResult = Zombie.hasMovementBlockingCondition(target, 13);
                    if ((queryResult & 1) != 0) {
                        workItem = 0;
                        return (workItem) & 1;
                    }
                    if (((target.entityFlags) & 1) != 0) {
                        workItem = 0;
                        return (workItem) & 1;
                    }
                    if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) != 0) {
                        workItem = 0;
                        return (workItem) & 1;
                    }
                    isMatchAlt = Zombie.hasCondition(target, "hypnotized");
                    workItem = isMatchAlt ^ 1;
                    return (workItem) & 1;
                }
                rtClassNext = GridItem.getStaticClass();
                isMatchAux = target.isInstanceOf(rtClassNext);
                if ((isMatchAux & 1) == 0) {
                    workItem = 1;
                    return (workItem) & 1;
                }
                if (((target.entityFlags) & 1) == 0) {
                    queryResultNext = target.populateDamagePayload(target);
                    if ((queryResultNext & 1) != 0) {
                        return target.setupAttachedPopAnimRig();
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    processHeathSeekerProjectileStep() {
        let queryResult = 0, queryResultNext = 0, workItemNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let result = 0, entityWeakRefNext = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        shouldJumpFourth = false;
        if (this.numberOfTargetsHit < this.maxTargets) {
            this.processHeathSeekerProjectileStepSecondary(entityWeakRefAux);
            shouldJumpThird = false;
            if (entityWeakRefAux != localData) {
                shouldJumpSecond = false;
                do {
                    queryResult = HeathSeekerProjectile.processStickybombRiceStepTertiary(entityWeakRefAux, -1, 1);
                    queryResultNext = HeathSeekerProjectile.processHeathSeekerStepTertiary(queryResult, queryResult);
                    result = queryResultNext;
                    workItem = queryResult;
                    shouldJumpFirst = false;
                    if (workItem != 0) {
                        if ((((result) ^ 1) & 1) == 0) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                        break;
                    }
                } while (localData != entityWeakRefAux);
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                WeakRef.initEmpty(entityWeakRef);
                entityWeakRefNext = entityWeakRef;
            }
        } else {
            if ((workItemNext & 4) != 0) {
                WeakRef.initFromObject(entityWeakRefAux, 0);
                WeakRef.assign(this.cachedHandle, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                Board.attachEffectToEntity(this);
            }
            return 1;
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 8));
            entityWeakRefNext = entityWeakRef;
        }
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.assign(this.cachedHandle, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        if (this.numberOfTargetsHit == (this.maxTargets - 1)) {
            computedMetric = simd_scvtf(this.finalDamage);
            this.damageAmount = computedMetric;
        }
        result = entityWeakRefAux;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        return 0;
    }

    processHeathSeekerProjectileStepSecondary(outResult) {
        let queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        localDataSixth = 0;
        localData = 0;
        localDataNext = 0;
        let allocatedBuffer = Memory.allocate(16);
        localDataSixth = allocatedBuffer;
        localData = allocatedBuffer + 16;
        let computedMetric = (this.maxTargets - this.numberOfTargetsHit) * 0.4;
        Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(HeathSeekerProjectile.staticDescriptorPrimary));
        let workItemAlt = std_function_func_HeathSeekerProjectile_getTargets_18_std_allocator_HeathSeekerProjectile_getTargets_18_bool_BoardEntity_const.ClassDescriptor;
        localDataNext = allocatedBuffer + 16;
        localDataAlt = workItemAlt + 16;
        HeathSeekerProjectile.processHeathSeekerProjectileStepTertiary(localDataExtra, this.targetsAlreadyHit, (this.numberOfTargetsHit == (this.maxTargets - 1)), localDataAlt, this.positionX, this.positionY, this.positionZ, 1.0);
        result = localDataAux;
        entityWeakRef = outResult;
        stepGuard: {
            if (localDataAlt != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        HeathSeekerProjectile.processStickybombRiceStepSecondary(outResult, 6, localDataSixth, localDataExtra);
        localDataExtra = EntityFinder_BoardEntitySorter_Closest_PreferNewTargets.ClassDescriptor;
        result = localDataSeventh;
        workItemNext = localDataExtra;
        stepGuardSecond: {
            if ((workItemNext + 64) != result) {
                if (result == 0) break stepGuardSecond;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        if (workItemNext != 0) {
            if (outResult != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localDataFifth;
                Memory.release(result);
                result = localDataSixth;
                if (result != 0) {
                localData = result;
                queryResult = Memory.release(result);
                result = queryResult;
                }
                return result;
            }
            result = workItemNext;
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            localData = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processHeathSeekerProjectileStepTertiary(zombie, context, options, duration, targetX, targetY, scaleFactor) {
        let queryResult = 0, computedMetric = 0, workItem = 0;
        let result = 0;
        Memory.writeFloat32(zombie, 8, duration);
        Memory.writeFloat32(zombie, 12, targetX);
        Memory.writeFloat32(zombie, 16, targetY);
        Memory.writeInt64(zombie, EntityFinder_BoardEntitySorter_Closest_PreferNewTargets.ClassDescriptor);
        HeathSeekerProjectile.processBlastberryStepFourth(zombie + 24);
        Memory.writeFloat32(zombie, 48, scaleFactor);
        Memory.writeFloat32(zombie, 52, workItem);
        Memory.writeUint8(zombie, 56, (context & 1));
        result = options.positionZ;
        if (result != 0) {
            if (options == result) {
                Memory.writeInt64(zombie, 96, (zombie + 64));
                queryResult = (options.positionZ).destroyAndFree(zombie + 64);
                return queryResult;
            }
            computedMetric = result.destroy();
            Memory.writeInt64(zombie, 96, computedMetric);
            return computedMetric;
        }
        Memory.writeInt64(zombie, 96, 0);
        return result;
    }

}
